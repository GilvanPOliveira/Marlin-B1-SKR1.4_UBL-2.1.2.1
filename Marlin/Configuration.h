#pragma once

#define CONFIG_EXAMPLES_DIR "config/examples/BIQU/B1 - SKR 1.4"

#define B1_USE_BLTOUCH  // Ativar o BLTouch

#define CONFIGURATION_H_VERSION 02010201

#define STRING_CONFIG_H_AUTHOR "(BIQU B1, SKR 1.4 + TMC2225)"  // Nome do projeto/criador/etc
#define SHOW_BOOTSCREEN

#ifndef MOTHERBOARD
#define MOTHERBOARD BOARD_BTT_SKR_V1_4  // Definir a placa utilizada
#endif

// Portas de Comunicação: USB - Serial - Segunda Serial
#define SERIAL_PORT 0
#define BAUDRATE 115200
#define SERIAL_PORT_2 -1

// Nome mostrado no LCD - Nome para impressora
#define CUSTOM_MACHINE_NAME "BIQU B1"

// Drivers existentes: TMC2225 - por padrão Marlin, utilizar TMC2208
#define X_DRIVER_TYPE TMC2208   // TMC2225
#define Y_DRIVER_TYPE TMC2208   // TMC2225
#define Z_DRIVER_TYPE TMC2208   // TMC2225
#define E0_DRIVER_TYPE TMC2208  // TMC2225

#define DIAG_PINS_REMOVED

// Quantidade de Extrusores
#define EXTRUDERS 1

// Diâmetro do filamento utilizado
#define DEFAULT_NOMINAL_FILAMENT_DIA 1.75

// Sensores de temperatura ativos
#define TEMP_SENSOR_0 1
#define TEMP_SENSOR_BED 1

// Sensores de temperatura inativos
#define TEMP_SENSOR_1 0
#define TEMP_SENSOR_2 0
#define TEMP_SENSOR_3 0
#define TEMP_SENSOR_4 0
#define TEMP_SENSOR_5 0
#define TEMP_SENSOR_6 0
#define TEMP_SENSOR_7 0
#define TEMP_SENSOR_PROBE 0
#define TEMP_SENSOR_CHAMBER 0
#define TEMP_SENSOR_COOLER 0
#define TEMP_SENSOR_BOARD 0
#define TEMP_SENSOR_REDUNDANT 0

// Configuração do hotend, define o comportamento do M109
#if HAS_E_TEMP_SENSOR
#define TEMP_RESIDENCY_TIME 10
#define TEMP_WINDOW 1
#define TEMP_HYSTERESIS 3
#endif

// Define como o M190 quando chegou na temperatura
#if TEMP_SENSOR_BED
#define TEMP_BED_RESIDENCY_TIME 10
#define TEMP_BED_WINDOW 1
#define TEMP_BED_HYSTERESIS 3
#endif

// Proteção, desligando aquecimento e travando em caso de falha para leituras muito baixas
#define HEATER_0_MINTEMP 5
#define HEATER_1_MINTEMP 5
#define HEATER_2_MINTEMP 5
#define HEATER_3_MINTEMP 5
#define HEATER_4_MINTEMP 5
#define HEATER_5_MINTEMP 5
#define HEATER_6_MINTEMP 5
#define HEATER_7_MINTEMP 5
#define BED_MINTEMP 5
#define CHAMBER_MINTEMP 5

// Proteção, desligando e travando em caso de erros para leitura muito alta
#define HEATER_0_MAXTEMP 275
#define HEATER_1_MAXTEMP 275
#define HEATER_2_MAXTEMP 275
#define HEATER_3_MAXTEMP 275
#define HEATER_4_MAXTEMP 275
#define HEATER_5_MAXTEMP 275
#define HEATER_6_MAXTEMP 275
#define HEATER_7_MAXTEMP 275
#define BED_MAXTEMP 120
#define CHAMBER_MAXTEMP 60

// Impede temperaturas muito altas, como proteção
#define HOTEND_OVERSHOOT 15
#define BED_OVERSHOOT 10
#define COOLER_OVERSHOOT 2

// PID do hotend
#define PIDTEMP
#define BANG_MAX 255
#define PID_MAX BANG_MAX
#define PID_K1 0.95

// PID padrão do hotend - BiquB1
#if ENABLED(PIDTEMP)
#define DEFAULT_Kp 23.34
#define DEFAULT_Ki 1.85
#define DEFAULT_Kd 73.55
#endif

// PID da mesa
#define PIDTEMPBED
#define MAX_BED_POWER 255
#define MIN_BED_POWER 0

// PID padrão da mesa - BiquB1
#if ENABLED(PIDTEMPBED)
#define DEFAULT_bedKp 100.65
#define DEFAULT_bedKi 14.82
#define DEFAULT_bedKd 455.69
#endif

// Para compor a build devido ao PIDTEMP e PIDTEMPBED
#define MAX_CHAMBER_POWER 255
#if ANY(PIDTEMP, PIDTEMPBED, PIDTEMPCHAMBER)
#define PID_FUNCTIONAL_RANGE 10
#define PID_EDIT_MENU
#define PID_AUTOTUNE_MENU
#endif

// Evitar extrusão fria
#define PREVENT_COLD_EXTRUSION
#define EXTRUDE_MINTEMP 170
// Limita extrusão longa
#define PREVENT_LENGTHY_EXTRUDE
#define EXTRUDE_MAXLENGTH 500

// Proteção térmica (Hotend/Mesa)
#define THERMAL_PROTECTION_HOTENDS
#define THERMAL_PROTECTION_BED
#define THERMAL_PROTECTION_CHAMBER
#define THERMAL_PROTECTION_COOLER

// Definir onde será o endstop
#define USE_XMIN_PLUG
#define USE_YMAX_PLUG  // alterado - para ir para parte de trás da mesa
#define USE_ZMIN_PLUG
// #define USE_XMAX_PLUG
// #define USE_YMIN_PLUG // alterado - ia para parte da frente da mesa
// #define USE_ZMAX_PLUG

// Pullups (Inversão)
#define ENDSTOPPULLUPS

// Para inverter a lógica, caso esteja "mexendo" para o lado contrário
#define X_MIN_ENDSTOP_INVERTING true
#define X_MAX_ENDSTOP_INVERTING false
#define Y_MIN_ENDSTOP_INVERTING true
#define Y_MAX_ENDSTOP_INVERTING true  // Alterado para true, era false

// Lógica mantida, caso remova o uso do BLTouch, não precisar alterar aqui
#ifdef B1_USE_BLTOUCH
#define Z_MIN_ENDSTOP_INVERTING false
#else
#define Z_MIN_ENDSTOP_INVERTING true
#endif

#define Z_MIN_PROBE_ENDSTOP_INVERTING false

#define Z_MAX_ENDSTOP_INVERTING false
#define I_MIN_ENDSTOP_INVERTING false
#define I_MAX_ENDSTOP_INVERTING false
#define J_MIN_ENDSTOP_INVERTING false
#define J_MAX_ENDSTOP_INVERTING false
#define K_MIN_ENDSTOP_INVERTING false
#define K_MAX_ENDSTOP_INVERTING false
#define U_MIN_ENDSTOP_INVERTING false
#define U_MAX_ENDSTOP_INVERTING false
#define V_MIN_ENDSTOP_INVERTING false
#define V_MAX_ENDSTOP_INVERTING false
#define W_MIN_ENDSTOP_INVERTING false
#define W_MAX_ENDSTOP_INVERTING false

// Filtro contra ruído no endstop
#define ENDSTOP_NOISE_THRESHOLD 4

// Movimentos dos eixos
#define DEFAULT_AXIS_STEPS_PER_UNIT {80, 80, 400, 96}
#define DEFAULT_MAX_FEEDRATE {500, 500, 5, 35}
#define DEFAULT_MAX_ACCELERATION {1000, 1000, 100, 5000}
#define DEFAULT_ACCELERATION 500
#define DEFAULT_RETRACT_ACCELERATION 500
#define DEFAULT_TRAVEL_ACCELERATION 500
#define DEFAULT_EJERK 5.0
#define S_CURVE_ACCELERATION

// CLASSIC_JERK está desativado, pois está sendo utilizado o Junction Deviation
#if DISABLED(CLASSIC_JERK)
#define JUNCTION_DEVIATION_MM 0.08
#define JD_HANDLE_SMALL_SEGMENTS
#endif

// Probe Homig
#define USE_PROBE_FOR_Z_HOMING

// BLTouch utilizado para o probe Z homing
#ifdef B1_USE_BLTOUCH
#define BLTOUCH
#endif

// OFFSET PROBE {x, y, z} (Offset inicial)
#define NOZZLE_TO_PROBE_OFFSET {24, -47, -1.5}

// Margem para ficar dentro da mesa
#define PROBING_MARGIN 10

// Velocidade do probe
#define XY_PROBE_FEEDRATE (150 * 60)
#define Z_PROBE_FEEDRATE_FAST (4 * 60)
#define Z_PROBE_FEEDRATE_SLOW (Z_PROBE_FEEDRATE_FAST / 2)

// Faz duas leituras por ponto
#ifdef B1_USE_BLTOUCH
#define MULTIPLE_PROBING 2
#endif

// Para evitar bater o bico/bltouch na peça/mesa durante a impressão
#define Z_CLEARANCE_DEPLOY_PROBE 10
#define Z_CLEARANCE_BETWEEN_PROBES 7
#define Z_CLEARANCE_MULTI_PROBE 5

// Limites e segurança do Z-offset do probe
#define Z_PROBE_LOW_POINT -3
#define Z_PROBE_OFFSET_RANGE_MIN -20
#define Z_PROBE_OFFSET_RANGE_MAX 20

// Ativar pins
#define X_ENABLE_ON 0
#define Y_ENABLE_ON 0
#define Z_ENABLE_ON 0
#define E_ENABLE_ON 0

// Desligar motores
#define DISABLE_X false
#define DISABLE_Y false
#define DISABLE_Z false
#define DISABLE_E false
#define DISABLE_INACTIVE_EXTRUDER

// Inverter a direção dos eixos
#define INVERT_X_DIR true
#define INVERT_Y_DIR false
#define INVERT_Z_DIR false

// Ao mudar a direção, também mudar aqui, de true para false, ou false para true
#define INVERT_E0_DIR true
#define INVERT_E1_DIR false
#define INVERT_E2_DIR false
#define INVERT_E3_DIR false
#define INVERT_E4_DIR false
#define INVERT_E5_DIR false
#define INVERT_E6_DIR false
#define INVERT_E7_DIR false

// Definição para onde a Home irá, negatido para (esquerda, frente e para baixo), positivo para (direita, parte de trás e para cima)
#define X_HOME_DIR -1
#define Y_HOME_DIR 1  // alterado de -1 para 1, endstop na parte de trás
#define Z_HOME_DIR -1

// Tamanho da mesa (X e Y)
#define X_BED_SIZE 235
#define Y_BED_SIZE 235

// Limites da mesa, incluindo altura
#define X_MIN_POS 0
#define X_MAX_POS X_BED_SIZE
#define Y_MIN_POS 0
#define Y_MAX_POS Y_BED_SIZE + 5  // Totalizando 240 (Eixo Y)
#define Z_MIN_POS 0
#define Z_MAX_POS 270  // Altura máxima

// Min - configurações para o endstop
#define MIN_SOFTWARE_ENDSTOPS
#if ENABLED(MIN_SOFTWARE_ENDSTOPS)
#define MIN_SOFTWARE_ENDSTOP_X
#define MIN_SOFTWARE_ENDSTOP_Y
#ifndef B1_USE_BLTOUCH
#define MIN_SOFTWARE_ENDSTOP_Z
#endif
#define MIN_SOFTWARE_ENDSTOP_I
#define MIN_SOFTWARE_ENDSTOP_J
#define MIN_SOFTWARE_ENDSTOP_K
#define MIN_SOFTWARE_ENDSTOP_U
#define MIN_SOFTWARE_ENDSTOP_V
#define MIN_SOFTWARE_ENDSTOP_W
#endif

// Max - configurações para o endstop
#define MAX_SOFTWARE_ENDSTOPS
#if ENABLED(MAX_SOFTWARE_ENDSTOPS)
#define MAX_SOFTWARE_ENDSTOP_X
#define MAX_SOFTWARE_ENDSTOP_Y
#define MAX_SOFTWARE_ENDSTOP_Z
#define MAX_SOFTWARE_ENDSTOP_I
#define MAX_SOFTWARE_ENDSTOP_J
#define MAX_SOFTWARE_ENDSTOP_K
#define MAX_SOFTWARE_ENDSTOP_U
#define MAX_SOFTWARE_ENDSTOP_V
#define MAX_SOFTWARE_ENDSTOP_W
#endif

/**
 * Seletor de método de leveling (escolha 1 e recompile):
 *
 * OBS: O Marlin compila com APENAS 1 sistema de nivelamento por vez.
 * Mude B1_LEVELING_METHOD e faça um novo build para trocar.
 *
 * 0 = Nenhum                         (sem leveling)
 * 1 = AUTO_BED_LEVELING_3POINT       (3 pontos -> plano)
 * 2 = AUTO_BED_LEVELING_LINEAR       (grade -> plano)
 * 3 = AUTO_BED_LEVELING_BILINEAR     (grade -> malha/mesh)
 * 4 = AUTO_BED_LEVELING_UBL          (UBL -> malha avançada) [recomendado c/ BLTouch]
 * 5 = MESH_BED_LEVELING              (malha manual, sem probe)
 *
 */

// Defina aqui o método escolhido
#define B1_LEVELING_METHOD 4

// Proteção: evita defines duplicados
#undef AUTO_BED_LEVELING_3POINT
#undef AUTO_BED_LEVELING_LINEAR
#undef AUTO_BED_LEVELING_BILINEAR
#undef AUTO_BED_LEVELING_UBL
#undef MESH_BED_LEVELING

// Seleção do método escolhido (1..4)
#if B1_LEVELING_METHOD == 1
#define AUTO_BED_LEVELING_3POINT
#elif B1_LEVELING_METHOD == 2
#define AUTO_BED_LEVELING_LINEAR
#elif B1_LEVELING_METHOD == 3
#define AUTO_BED_LEVELING_BILINEAR
#elif B1_LEVELING_METHOD == 4
#define AUTO_BED_LEVELING_UBL
#elif B1_LEVELING_METHOD == 5
#define MESH_BED_LEVELING
#endif

// Se escolher método que usa probe (1..4) mas BLTouch estiver desligado, usa probing manual.
#if (B1_LEVELING_METHOD >= 1 && B1_LEVELING_METHOD <= 4) && !defined(B1_USE_BLTOUCH)
#define PROBE_MANUALLY
#endif

// Restaurar nivelamento - G28
#define RESTORE_LEVELING_AFTER_G28

// Pré-aquecer antes de nivelar
#define PREHEAT_BEFORE_LEVELING
#if ENABLED(PREHEAT_BEFORE_LEVELING)
#define LEVELING_BED_TEMP 50
#endif

// Manual probe start Z
#if ANY(MESH_BED_LEVELING, AUTO_BED_LEVELING_UBL, PROBE_MANUALLY)
#define MANUAL_PROBE_START_Z 0.2
#endif

// Fade Height - Segmenteção - G26
#if ANY(MESH_BED_LEVELING, AUTO_BED_LEVELING_BILINEAR, AUTO_BED_LEVELING_UBL)
#define ENABLE_LEVELING_FADE_HEIGHT
#if ENABLED(ENABLE_LEVELING_FADE_HEIGHT)
#define DEFAULT_LEVELING_FADE_HEIGHT 10.0
#endif
#define SEGMENT_LEVELED_MOVES
#define LEVELED_SEGMENT_LENGTH 5.0
#define G26_MESH_VALIDATION
#if ENABLED(G26_MESH_VALIDATION)
#define MESH_TEST_NOZZLE_SIZE 0.4
#define MESH_TEST_LAYER_HEIGHT 0.2
#define MESH_TEST_HOTEND_TEMP 205
#define MESH_TEST_BED_TEMP 60
#define G26_XY_FEEDRATE 20
#define G26_XY_FEEDRATE_TRAVEL 100
#define G26_RETRACT_MULTIPLIER 1.0
#endif
#endif

// Bloco de nivelamento -  UBL
#if ENABLED(AUTO_BED_LEVELING_UBL)
#define MESH_INSET 1
#define GRID_MAX_POINTS_X 10
#define GRID_MAX_POINTS_Y GRID_MAX_POINTS_X

#define UBL_MESH_EDIT_MOVES_Z
#define UBL_SAVE_ACTIVE_ON_M500
#endif

// LCD - Nivelamento da mesa - Edição de malha
#define LCD_BED_LEVELING
#define MESH_EDIT_Z_STEP 0.025
#define LCD_PROBE_Z_RANGE 4
#define MESH_EDIT_MENU

// Assistente de nivelamento por parafusos
#define LCD_BED_TRAMMING
#define BED_TRAMMING_INSET_LFRB {30, 30, 30, 30}
#define BED_TRAMMING_HEIGHT 0.0
#define BED_TRAMMING_Z_HOP 4.0
#define BED_TRAMMING_LEVELING_ORDER {LF, RF, RB, LB}

// Homing Z seguro
#define Z_SAFE_HOMING
#define Z_SAFE_HOMING_X_POINT X_CENTER
#define Z_SAFE_HOMING_Y_POINT Y_CENTER

// Validação de endstops para Homing
#define HOMING_FEEDRATE_MM_M {(50 * 60), (50 * 60), (4 * 60)}
#define VALIDATE_HOMING_ENDSTOPS

#define HOMING_BUMP_DIVISOR {2, 2, 4}

// EEPROM - M500/M501
#define EEPROM_SETTINGS
#define EEPROM_CHITCHAT
#define EEPROM_BOOT_SILENT
#if ENABLED(EEPROM_SETTINGS)
#define EEPROM_AUTO_INIT
// #define EEPROM_INIT_NOW
#endif
#define HOST_KEEPALIVE_FEATURE
#define DEFAULT_KEEPALIVE_INTERVAL 2
#define BUSY_WHILE_HEATING

// Preheat Padronizado (Aquecimento: Bico + Mesa)
#define PREHEAT_1_LABEL "PLA"
#define PREHEAT_1_TEMP_HOTEND 200
#define PREHEAT_1_TEMP_BED 90
#define PREHEAT_1_TEMP_CHAMBER 35
#define PREHEAT_1_FAN_SPEED 0  // Valor de 0 à 255

#define PREHEAT_2_LABEL "ABS"
#define PREHEAT_2_TEMP_HOTEND 240
#define PREHEAT_2_TEMP_BED 90
#define PREHEAT_2_TEMP_CHAMBER 35
#define PREHEAT_2_FAN_SPEED 0  // Valor de 0 à 255

#define PREHEAT_3_LABEL "CONFIG"
#define PREHEAT_3_TEMP_HOTEND 180
#define PREHEAT_3_TEMP_BED 60
#define PREHEAT_3_TEMP_CHAMBER 35
#define PREHEAT_3_FAN_SPEED 0  // Valor de 0 à 255

// Habilitação do recurso: Nozzle Park
#define NOZZLE_PARK_FEATURE
#if ENABLED(NOZZLE_PARK_FEATURE)
// Posição Final
#define NOZZLE_PARK_POINT {(X_MAX_POS - 10), (Y_MIN_POS + 10), 20}
// Movimentação
#define NOZZLE_PARK_MOVE 0
// Evita que o bico raspe a mesa durante o deslocamento
#define NOZZLE_PARK_Z_RAISE_MIN 2
// Velocidade
#define NOZZLE_PARK_XY_FEEDRATE 100
#define NOZZLE_PARK_Z_FEEDRATE 5
#endif

// Inicia o timer quando começa a impressão
#define PRINTJOB_TIMER_AUTOSTART

// Interface
#define LCD_LANGUAGE en                   // Idioma do LCD
#define DISPLAY_CHARSET_HD44780 JAPANESE  // Tipo do LCD HD44780 com 12864 gráfico neutro
#define LCD_INFO_SCREEN_STYLE 0           // Muda layout/estilo da tema de início

// SD Card
#define SDSUPPORT
#define SD_CHECK_AND_RETRY

// Menu
#define INDIVIDUAL_AXIS_HOMING_MENU                    // homing por eixo no menu
#define SPEAKER                                        // Ativa bipes
#define REPRAP_DISCOUNT_FULL_GRAPHIC_SMART_CONTROLLER  // Estilo de display

// Habilita Led's
#define NEOPIXEL_LED

#if ENABLED(NEOPIXEL_LED)
// Ordem de cores
#define NEOPIXEL_TYPE NEO_GRB
// Quantidade de Led's na placa
#define NEOPIXEL_PIXELS 2
// Brilho inicial
#define NEOPIXEL_BRIGHTNESS 127
// Testa o LED ao iniciar
#define NEOPIXEL_STARTUP_TEST
#endif
// Led's ativos em eventos do firmware
#if ANY(BLINKM, RGB_LED, RGBW_LED, PCA9632, PCA9533, NEOPIXEL_LED)
#define PRINTER_EVENT_LEDS
#endif
#define SERVO_DELAY {300}
