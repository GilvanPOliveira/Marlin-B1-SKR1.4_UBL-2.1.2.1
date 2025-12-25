<p align="center"><img src="buildroot/share/pixmaps/logo/marlin-outrun-nf-500.png" height="250" alt="MarlinFirmware's logo" /></p>

<h1 align="center">Marlin 3D Printer Firmware</h1>

<h3 align="center">Firmware BIQU B1 — Marlin (SKR 1.4 / LPC1768) + BLTouch + UBL </h3>

---

Firmware **Marlin** configurado para a **BIQU B1** usando a placa **BTT SKR 1.4** (MCU **LPC1768**), com **BLTouch** e **UBL (Unified Bed Leveling)** como método recomendado de nivelamento.

> Objetivo do repositório: manter um firmware **compilável, organizado e enxuto**, com recursos selecionados e build via **PlatformIO**.

## Hardware Utilizado

- Impressora: **BIQU B1**
- Placa: **BTT SKR V1.4**
- Ambiente de build padrão: **LPC1768**
- Probe: **BLTouch** (habilitado)
- Nivelamento: **UBL**
- LCD: **RepRap Discount Full Graphic Smart Controller**
- LEDs: **NeoPixel** (2 pixels)


## Configurações principais 

### Comunicação
- `SERIAL_PORT = 0`
- `BAUDRATE = 115200`
- `monitor_speed = 250000` (PlatformIO monitor)

### Mesa / Volume
- `X_BED_SIZE = 235`
- `Y_BED_SIZE = 235`
- `PROBING_MARGIN = 10`

### BLTouch / Probe
- `NOZZLE_TO_PROBE_OFFSET = { 24, -47, -1.5 }`
- `Z_SAFE_HOMING` habilitado
- Faixa de Z-offset (mínimo): `Z_PROBE_OFFSET_RANGE_MIN = -20`

### Malha (UBL)
- Método selecionado no projeto: `B1_LEVELING_METHOD = 4` (**AUTO_BED_LEVELING_UBL**)
- `MESH_INSET = 1`
- `GRID_MAX_POINTS_X = 10`
- `RESTORE_LEVELING_AFTER_G28` habilitado (restaura o leveling após `G28`)

### Motores / Movimento
- Drivers configurados: `TMC2208` (X/Y/Z/E0)
- Steps padrão:
  - `DEFAULT_AXIS_STEPS_PER_UNIT = { 80, 80, 400, 96 }`
- `S_CURVE_ACCELERATION` habilitado

### EEPROM
- `EEPROM_SETTINGS` habilitado (suporta `M500`, `M501`, `M503`)
- `EEPROM_AUTO_INIT` habilitado

### NeoPixel
- `NEOPIXEL_TYPE = NEO_GRB`
- `NEOPIXEL_PIXELS = 2`
- `NEOPIXEL_BRIGHTNESS = 127`
- `NEOPIXEL_STARTUP_TEST` habilitado
- `PRINTER_EVENT_LEDS` habilitado
- `SERVO_DELAY = { 300 }`

## Estrutura do projeto

- `platformio.ini` — ambientes, libs e filtros de build
- `Marlin/` — fonte do Marlin
- `Marlin/Configuration.h` — configuração principal
- `Marlin/Configuration_adv.h` — configurações avançadas
- `Marlin/src/pins/` — mapeamento de pinos (SKR)


## Como compilar (PlatformIO)

### Requisitos
- VSCode + extensão **PlatformIO IDE**

### Build
No terminal do projeto:

```bash
platformio run -e LPC1768
```

### Monitor serial
```bash
platformio device monitor -b 250000
```

### Binário gerado
Normalmente em:

```
.pio/build/LPC1768/firmware.bin
```

##  Como gravar na placa (SD Card)

1. Copie `firmware.bin` para o microSD
2. Insira o microSD na SKR 1.4 e ligue a impressora
3. Se o flash ocorrer corretamente, o arquivo costuma ser renomeado para `FIRMWARE.CUR`

> Dica: microSD **FAT32** e de baixa capacidade (8–16GB) costuma dar menos dor de cabeça.

---

## Fluxo recomendado (UBL + BLTouch)

### Criar e salvar uma malha UBL (exemplo de rotina)
1) Home:
```gcode
G28
```

2) Gerar malha UBL (rotina típica):
```gcode
G29 P1
G29 P3
G29 S1
```

3) Salvar EEPROM:
```gcode
M500
```

4) Ativar leveling (se necessário):
```gcode
M420 S1
```

### Start G-code recomendado (para não “refazer a malha” a cada impressão)
Se você **já tem malha salva**, o normal é **não** usar `G29` no start gcode.
Exemplo:

```gcode
G28
M420 S1
```

> Se o seu fatiador estiver com `G29` no Start G-code, ele vai sondar novamente a mesa em toda impressão.



## Importante: filtro de build (por que alguns comandos podem “não existir”)

Este projeto usa um `default_src_filter` bem restritivo no `platformio.ini`, removendo vários módulos do Marlin para manter a build enxuta.

Exemplo: o comando **M48** (teste de repetibilidade do probe) pode não aparecer porque o arquivo foi excluído pelo filtro:

- `src/gcode/calibrate/M48.cpp`

 Para habilitar o `M48`, remova a linha que exclui esse arquivo no `default_src_filter` do `platformio.ini` e recompile.

---

##  Comandos úteis (atalhos)

- Status dos endstops:
```gcode
M119
```

- Ver configurações atuais (EEPROM):
```gcode
M503
```

- Resetar para defaults e salvar:
```gcode
M502
M500
```

- Ver / ajustar Z-offset (quando aplicável):
```gcode
M851
```

##  Observações

- Este firmware está orientado ao uso do **UBL**. Caso você troque o método de leveling, revise:
  - Start G-code
  - Comandos de malha
  - Menus do LCD (se habilitados)

