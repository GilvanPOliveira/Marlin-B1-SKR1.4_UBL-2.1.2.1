#pragma once

#define CONFIG_EXAMPLES_DIR "config/examples/BIQU/B1 - SKR 1.4"

#define CONFIGURATION_ADV_H_VERSION 02010201

#define THERMOCOUPLE_MAX_ERRORS 15

#if TEMP_SENSOR_0 == 1000
  #define HOTEND0_PULLUP_RESISTOR_OHMS 4700   // Pullup resistor
  #define HOTEND0_RESISTANCE_25C_OHMS 100000  // Resistance at 25C
  #define HOTEND0_BETA 3950                   // Beta value
  #define HOTEND0_SH_C_COEFF 0                // Steinhart-Hart C coefficient
#endif

#if TEMP_SENSOR_1 == 1000
  #define HOTEND1_PULLUP_RESISTOR_OHMS 4700   // Pullup resistor
  #define HOTEND1_RESISTANCE_25C_OHMS 100000  // Resistance at 25C
  #define HOTEND1_BETA 3950                   // Beta value
  #define HOTEND1_SH_C_COEFF 0                // Steinhart-Hart C coefficient
#endif

#if TEMP_SENSOR_2 == 1000
  #define HOTEND2_PULLUP_RESISTOR_OHMS 4700   // Pullup resistor
  #define HOTEND2_RESISTANCE_25C_OHMS 100000  // Resistance at 25C
  #define HOTEND2_BETA 3950                   // Beta value
  #define HOTEND2_SH_C_COEFF 0                // Steinhart-Hart C coefficient
#endif

#if TEMP_SENSOR_3 == 1000
  #define HOTEND3_PULLUP_RESISTOR_OHMS 4700   // Pullup resistor
  #define HOTEND3_RESISTANCE_25C_OHMS 100000  // Resistance at 25C
  #define HOTEND3_BETA 3950                   // Beta value
  #define HOTEND3_SH_C_COEFF 0                // Steinhart-Hart C coefficient
#endif

#if TEMP_SENSOR_4 == 1000
  #define HOTEND4_PULLUP_RESISTOR_OHMS 4700   // Pullup resistor
  #define HOTEND4_RESISTANCE_25C_OHMS 100000  // Resistance at 25C
  #define HOTEND4_BETA 3950                   // Beta value
  #define HOTEND4_SH_C_COEFF 0                // Steinhart-Hart C coefficient
#endif

#if TEMP_SENSOR_5 == 1000
  #define HOTEND5_PULLUP_RESISTOR_OHMS 4700   // Pullup resistor
  #define HOTEND5_RESISTANCE_25C_OHMS 100000  // Resistance at 25C
  #define HOTEND5_BETA 3950                   // Beta value
  #define HOTEND5_SH_C_COEFF 0                // Steinhart-Hart C coefficient
#endif

#if TEMP_SENSOR_BED == 1000
  #define BED_PULLUP_RESISTOR_OHMS 4700   // Pullup resistor
  #define BED_RESISTANCE_25C_OHMS 100000  // Resistance at 25C
  #define BED_BETA 3950                   // Beta value
  #define BED_SH_C_COEFF 0                // Steinhart-Hart C coefficient
#endif

#if TEMP_SENSOR_CHAMBER == 1000
  #define CHAMBER_PULLUP_RESISTOR_OHMS 4700   // Pullup resistor
  #define CHAMBER_RESISTANCE_25C_OHMS 100000  // Resistance at 25C
  #define CHAMBER_BETA 3950                   // Beta value
  #define CHAMBER_SH_C_COEFF 0                // Steinhart-Hart C coefficient
#endif

#if TEMP_SENSOR_PROBE == 1000
  #define PROBE_PULLUP_RESISTOR_OHMS 4700   // Pullup resistor
  #define PROBE_RESISTANCE_25C_OHMS 100000  // Resistance at 25C
  #define PROBE_BETA 3950                   // Beta value
  #define PROBE_SH_C_COEFF 0                // Steinhart-Hart C coefficient
#endif

#if TEMP_SENSOR_COOLER == 1000
  #define COOLER_PULLUP_RESISTOR_OHMS 4700   // Pullup resistor
  #define COOLER_RESISTANCE_25C_OHMS 100000  // Resistance at 25C
  #define COOLER_BETA 3950                   // Beta value
  #define COOLER_SH_C_COEFF 0                // Steinhart-Hart C coefficient
#endif

#if TEMP_SENSOR_BOARD == 1000
  #define BOARD_PULLUP_RESISTOR_OHMS 4700   // Pullup resistor
  #define BOARD_RESISTANCE_25C_OHMS 100000  // Resistance at 25C
  #define BOARD_BETA 3950                   // Beta value
  #define BOARD_SH_C_COEFF 0                // Steinhart-Hart C coefficient
#endif

#if TEMP_SENSOR_REDUNDANT == 1000
  #define REDUNDANT_PULLUP_RESISTOR_OHMS 4700   // Pullup resistor
  #define REDUNDANT_RESISTANCE_25C_OHMS 100000  // Resistance at 25C
  #define REDUNDANT_BETA 3950                   // Beta value
  #define REDUNDANT_SH_C_COEFF 0                // Steinhart-Hart C coefficient
#endif

#if ENABLED(HEPHESTOS2_HEATED_BED_KIT)
  #undef TEMP_SENSOR_BED
  #define TEMP_SENSOR_BED 70
  #define HEATER_BED_INVERTING true
#endif

#if DISABLED(PIDTEMPBED)
  #define BED_CHECK_INTERVAL 5000  // (ms) Interval between checks in bang-bang control
  #if ENABLED(BED_LIMIT_SWITCHING)
    #define BED_HYSTERESIS 2  // (°C) Bed temperature variance in bang-bang control
    #define BED_BANG_MAX 255
  #endif
#endif

// IMPORTANTE: precisa ter valor (1) porque o Marlin usa "#if HEATER_IDLE_HANDLER"
#define HEATER_IDLE_HANDLER 1
#if ENABLED(HEATER_IDLE_HANDLER)
  #define HEATER_IDLE_TIMEOUT 60  // (seconds) Time to keep heaters on after last command
  #define HEATER_IDLE_DRIFT 2     // (°C) Allow temperature to drift before turning heaters back on
#endif

#define THERMAL_PROTECTION_PERIOD 40
#define THERMAL_PROTECTION_HYSTERESIS 4

// FALTAVAM (obrigatórios no temperature.cpp quando há BED)
#define THERMAL_PROTECTION_BED_PERIOD 180
#define THERMAL_PROTECTION_BED_HYSTERESIS 2

#define WATCH_TEMP_PERIOD 20
#define WATCH_TEMP_INCREASE 2

// FALTAVAM (obrigatórios no PID_autotune / seleção GTV)
#define WATCH_BED_TEMP_PERIOD 20
#define WATCH_BED_TEMP_INCREASE 2

#define TEMP_SENSOR_AD595_OFFSET 0.0
#define TEMP_SENSOR_AD595_GAIN 1.0
#define TEMP_SENSOR_AD8495_OFFSET 0.0
#define TEMP_SENSOR_AD8495_GAIN 1.0

#define TEMP_CHAMBER_PIN 0
#define THERMISTOR_CHAMBER_TEMP 25
#define THERMISTOR_CHAMBER_RESISTANCE 100000

#if ENABLED(PIDTEMP)
  #define PID_FUNCTIONAL_RANGE 10
  #define PID_EDIT_MENU
  #define PID_AUTOTUNE_MENU

  #if ENABLED(PID_EXTRUSION_SCALING)
    #define DEFAULT_Kc (100)  // heating power = Kc * e_speed
    #define LPQ_MAX_LEN 50
  #endif

  #if ENABLED(PID_FAN_SCALING)
    #if ENABLED(PID_FAN_SCALING_ALTERNATIVE_DEFINITION)
      #define PID_FAN_SCALING_AT_FULL_SPEED 13.0  //=PID_FAN_SCALING_LIN_FACTOR*255+DEFAULT_Kf
      #define PID_FAN_SCALING_AT_MIN_SPEED 6.0    //=PID_FAN_SCALING_LIN_FACTOR*PID_FAN_SCALING_MIN_SPEED+DEFAULT_Kf
      #define PID_FAN_SCALING_MIN_SPEED 10.0      // Minimum fan speed at which to enable PID_FAN_SCALING

      #define DEFAULT_Kf (255.0 * PID_FAN_SCALING_AT_MIN_SPEED - PID_FAN_SCALING_AT_FULL_SPEED * PID_FAN_SCALING_MIN_SPEED) / (255.0 - PID_FAN_SCALING_MIN_SPEED)
      #define PID_FAN_SCALING_LIN_FACTOR (PID_FAN_SCALING_AT_FULL_SPEED - DEFAULT_Kf) / 255.0
    #else
      #define PID_FAN_SCALING_LIN_FACTOR (0)  // Power loss due to cooling = Kf * (fan_speed)
      #define DEFAULT_Kf 10                   // A constant value added to the PID-tuner
      #define PID_FAN_SCALING_MIN_SPEED 10    // Minimum fan speed at which to enable PID_FAN_SCALING
    #endif
  #endif

#endif  // PIDTEMP

#define AUTOTEMP
#if ENABLED(AUTOTEMP)
  #define AUTOTEMP_OLDWEIGHT 0.98  // Factor used to weight previous readings (0.0 < value < 1.0)

  #if ENABLED(AUTOTEMP_PROPORTIONAL)
    #define AUTOTEMP_MIN_P 0     // (°C) Added to the target temperature
    #define AUTOTEMP_MAX_P 5     // (°C) Added to the target temperature
    #define AUTOTEMP_FACTOR_P 1  // Apply this F parameter by default (overridden by M104/M109 F)
  #endif
#endif

#if ENABLED(EXTRUDER_RUNOUT_PREVENT)
  #define EXTRUDER_RUNOUT_MINTEMP 190
  #define EXTRUDER_RUNOUT_EXTRUDE 5
  #define EXTRUDER_RUNOUT_SPEED 1500
#endif

#if ENABLED(USE_CONTROLLER_FAN)
  #define CONTROLLERFAN_SPEED_MIN 0       // (0-255) Minimum speed. (If set below this value the fan is turned off.)
  #define CONTROLLERFAN_SPEED_ACTIVE 255  // (0-255) Active speed, used when any motor is enabled
  #define CONTROLLERFAN_SPEED_IDLE 0      // (0-255) Idle speed, used when motors are disabled
  #define CONTROLLERFAN_IDLE_TIME 60      // (seconds) Extra time to keep the fan running after disabling motors

  #if ENABLED(CONTROLLER_FAN_EDITABLE)
    #define CONTROLLER_FAN_MENU  // Enable the Controller Fan submenu
  #endif
#endif

// Some coolers may require a non-zero "off" state.
#define FAN_MIN_PWM 80

#if ENABLED(FAST_PWM_FAN)
  #ifndef FAST_PWM_FAN_FREQUENCY
    #ifdef __AVR__
      #define FAST_PWM_FAN_FREQUENCY ((F_CPU) / (2 * 255 * 1))
    #else
      #define FAST_PWM_FAN_FREQUENCY 1000U
    #endif
  #endif
#endif

#define E0_AUTO_FAN_PIN -1
#define E1_AUTO_FAN_PIN -1
#define E2_AUTO_FAN_PIN -1
#define E3_AUTO_FAN_PIN -1
#define E4_AUTO_FAN_PIN -1
#define E5_AUTO_FAN_PIN -1
#define E6_AUTO_FAN_PIN -1
#define E7_AUTO_FAN_PIN -1
#define CHAMBER_AUTO_FAN_PIN -1
#define COOLER_AUTO_FAN_PIN -1

#define EXTRUDER_AUTO_FAN_TEMPERATURE 50
#define EXTRUDER_AUTO_FAN_SPEED 255  // 255 == full speed
#define CHAMBER_AUTO_FAN_TEMPERATURE 30
#define CHAMBER_AUTO_FAN_SPEED 255
#define COOLER_AUTO_FAN_TEMPERATURE 18
#define COOLER_AUTO_FAN_SPEED 255

#define FANMUX0_PIN -1
#define FANMUX1_PIN -1
#define FANMUX2_PIN -1

#if ENABLED(CASE_LIGHT_ENABLE)
  #define INVERT_CASE_LIGHT false            // Set true if Case Light is ON when pin is LOW
  #define CASE_LIGHT_DEFAULT_ON true         // Set default power-up state on
  #define CASE_LIGHT_DEFAULT_BRIGHTNESS 105  // Set default power-up brightness (0-255, requires PWM pin)
  #if EITHER(CASE_LIGHT_USE_NEOPIXEL, CASE_LIGHT_USE_RGB_LED)
    #define CASE_LIGHT_DEFAULT_COLOR {255, 255, 255, 255}  // { Red, Green, Blue, White }
  #endif
#endif

#if ENABLED(DUAL_X_CARRIAGE)
  #define X1_MIN_POS X_MIN_POS    // Set to X_MIN_POS
  #define X1_MAX_POS X_BED_SIZE   // A max coordinate so the X1 carriage can't hit the parked X2 carriage
  #define X2_MIN_POS 80           // A min coordinate so the X2 carriage can't hit the parked X1 carriage
  #define X2_MAX_POS 353          // A max coordinate so the X2 carriage can go to the parked X1 carriage
  #define X2_HOME_DIR 1           // Set to 1. The X2 carriage always homes to the max endstop.
  #define X2_HOME_POS X2_MAX_POS  // Default X2 home position. Set to X2_MAX_POS.
  #define X2_LIMITS X2_MAX_POS    // X2 travel limits. Set to X2_MAX_POS.

  #define X_DUAL_ENDSTOPS
  #if ENABLED(X_DUAL_ENDSTOPS)
    #define X2_USE_ENDSTOP _XMAX_    // X2 endstop board plug. Don't forget to enable USE_*_PLUG.
    #define X2_ENDSTOP_ADJUSTMENT 0  // X2 offset relative to X endstop
  #endif
#endif

#if HAS_X2_STEPPER && DISABLED(DUAL_X_CARRIAGE)
  #if ENABLED(X_DUAL_ENDSTOPS)
    #define X2_USE_ENDSTOP _XMAX_    // X2 endstop board plug. Don't forget to enable USE_*_PLUG.
    #define X2_ENDSTOP_ADJUSTMENT 0  // X2 offset relative to X endstop
  #endif
#endif

#if HAS_DUAL_Y_STEPPERS
  #if ENABLED(Y_DUAL_ENDSTOPS)
    #define Y2_USE_ENDSTOP _YMAX_    // Y2 endstop board plug. Don't forget to enable USE_*_PLUG.
    #define Y2_ENDSTOP_ADJUSTMENT 0  // Y2 offset relative to Y endstop
  #endif
#endif

#ifdef Z2_DRIVER_TYPE

  #if ENABLED(Z_MULTI_ENDSTOPS)
    #define Z2_USE_ENDSTOP _XMAX_    // Z2 endstop board plug. Don't forget to enable USE_*_PLUG.
    #define Z2_ENDSTOP_ADJUSTMENT 0  // Z2 offset relative to Z endstop
  #endif
  #ifdef Z3_DRIVER_TYPE
    #if ENABLED(Z_MULTI_ENDSTOPS)
      #define Z3_USE_ENDSTOP _YMAX_    // Z3 endstop board plug. Don't forget to enable USE_*_PLUG.
      #define Z3_ENDSTOP_ADJUSTMENT 0  // Z3 offset relative to Z endstop
    #endif
  #endif
  #ifdef Z4_DRIVER_TYPE
    #if ENABLED(Z_MULTI_ENDSTOPS)
      #define Z4_USE_ENDSTOP _ZMAX_    // Z4 endstop board plug. Don't forget to enable USE_*_PLUG.
      #define Z4_ENDSTOP_ADJUSTMENT 0  // Z4 offset relative to Z endstop
    #endif
  #endif
#endif

// Drive the E axis with two synchronized steppers
#if ENABLED(E_DUAL_STEPPER_DRIVERS)
  #define INVERT_E1_VS_E0_DIR false  // E1 direction signal is the opposite of E0
#endif

// Additional command to set the home offsets
#define SET_HOME_OFFSETS

#if ENABLED(Z_STEPPER_AUTO_ALIGN)
  #define Z_STEPPER_ALIGN_AMP 1.0  // Use a value > 1.0 NOTE: This may cause instability!

  #define G34_MAX_GRADE 5               // (%) Maximum incline that G34 will handle
  #define Z_STEPPER_ALIGN_ITERATIONS 5  // Number of iterations to apply during alignment
  #define Z_STEPPER_ALIGN_ACC 0.02      // Stop iterating early if the accuracy is better than this
  #define RESTORE_LEVELING_AFTER_G34    // Restore leveling after G34 is done?

  #define HOME_AFTER_G34
#endif

#if ENABLED(ASSISTED_TRAMMING)

  // Define positions for probe points.
  #define TRAMMING_POINT_XY {{20, 20}, {180, 20}, {180, 180}, {20, 180}}

  // Define position names for probe points.
  #define TRAMMING_POINT_NAME_1 "Front-Left"
  #define TRAMMING_POINT_NAME_2 "Front-Right"
  #define TRAMMING_POINT_NAME_3 "Back-Right"
  #define TRAMMING_POINT_NAME_4 "Back-Left"

  #define RESTORE_LEVELING_AFTER_G35  // Enable to restore leveling setup after operation

  #define TRAMMING_SCREW_THREAD 30

#endif

// Input Shaping
#define INPUT_SHAPING_X
#define INPUT_SHAPING_Y

#if EITHER(INPUT_SHAPING_X, INPUT_SHAPING_Y)

  #if ENABLED(INPUT_SHAPING_X)
    #define SHAPING_FREQ_X 40     // (Hz) Default dominant resonant frequency on the X axis
    #define SHAPING_ZETA_X 0.15f  // Damping ratio (0.0 = no damping, 1.0 = critical damping)
  #endif

  #if ENABLED(INPUT_SHAPING_Y)
    #define SHAPING_FREQ_Y 40     // (Hz) Default dominant resonant frequency on the Y axis
    #define SHAPING_ZETA_Y 0.15f  // Damping ratio (0.0 = no damping, 1.0 = critical damping)
  #endif

#endif

// Motion / Steppers
#define AXIS_RELATIVE_MODES {false, false, false, false}

#define INVERT_X_STEP_PIN false
#define INVERT_Y_STEP_PIN false
#define INVERT_Z_STEP_PIN false
#define INVERT_I_STEP_PIN false
#define INVERT_J_STEP_PIN false
#define INVERT_K_STEP_PIN false
#define INVERT_U_STEP_PIN false
#define INVERT_V_STEP_PIN false
#define INVERT_W_STEP_PIN false
#define INVERT_E_STEP_PIN false

#define DEFAULT_STEPPER_DEACTIVE_TIME 120

#define DISABLE_INACTIVE_X true
#define DISABLE_INACTIVE_Y true
#define DISABLE_INACTIVE_Z true  // Set 'false' if the nozzle could fall onto your printed part!
#define DISABLE_INACTIVE_I true
#define DISABLE_INACTIVE_J true
#define DISABLE_INACTIVE_K true
#define DISABLE_INACTIVE_U true
#define DISABLE_INACTIVE_V true
#define DISABLE_INACTIVE_W true
#define DISABLE_INACTIVE_E true

// Default Minimum Feedrates for printing and travel moves
#define DEFAULT_MINIMUMFEEDRATE 0.0    // (mm/s, °/s for rotational-only moves) Set with M205 S
#define DEFAULT_MINTRAVELFEEDRATE 0.0  // (mm/s, °/s for rotational-only moves) Set with M205 T

#define DEFAULT_MINSEGMENTTIME 20000  // (µs) Set with M205 B

#define SLOWDOWN
#if ENABLED(SLOWDOWN)
  #define SLOWDOWN_DIVISOR 4
#endif

#ifdef XY_FREQUENCY_LIMIT
  #define XY_FREQUENCY_MIN_PERCENT 5  // (percent) Minimum FR percentage to apply. Set with M201 G<min%>.
#endif

#define MINIMUM_PLANNER_SPEED 0.05  // (mm/s)

#if ENABLED(BACKLASH_COMPENSATION)

  #define BACKLASH_DISTANCE_MM {0, 0, 0}  // (linear=mm, rotational=°) One value for each linear axis
  #define BACKLASH_CORRECTION 0.0         // 0.0 = no correction; 1.0 = full correction

  #if ENABLED(BACKLASH_GCODE)
    #define MEASURE_BACKLASH_WHEN_PROBING  // Measure Z backlash when probing (G29) and set with "M425 Z"

    #if ENABLED(MEASURE_BACKLASH_WHEN_PROBING)
      #define BACKLASH_MEASUREMENT_LIMIT 0.5                       // (mm)
      #define BACKLASH_MEASUREMENT_RESOLUTION 0.005                // (mm)
      #define BACKLASH_MEASUREMENT_FEEDRATE Z_PROBE_FEEDRATE_SLOW  // (mm/min)
    #endif
  #endif

#endif

#if ENABLED(CALIBRATION_GCODE)

  #define CALIBRATION_MEASUREMENT_RESOLUTION 0.01  // mm

  #define CALIBRATION_FEEDRATE_SLOW 60      // mm/min
  #define CALIBRATION_FEEDRATE_FAST 1200    // mm/min
  #define CALIBRATION_FEEDRATE_TRAVEL 3000  // mm/min

  #define CALIBRATION_NOZZLE_TIP_HEIGHT 1.0      // mm
  #define CALIBRATION_NOZZLE_OUTER_DIAMETER 2.0  // mm

  #define CALIBRATION_OBJECT_CENTER {264.0, -22.0, -2.0}    // mm
  #define CALIBRATION_OBJECT_DIMENSIONS {10.0, 10.0, 10.0}  // mm

  #define CALIBRATION_MEASURE_RIGHT
  #define CALIBRATION_MEASURE_FRONT
  #define CALIBRATION_MEASURE_LEFT
  #define CALIBRATION_MEASURE_BACK

  // Define the pin to read during calibration
  #ifndef CALIBRATION_PIN
    #define CALIBRATION_PIN_INVERTING false  // Set to true to invert the custom pin
    #define CALIBRATION_PIN_PULLUP
  #endif

#endif

#define ADAPTIVE_STEP_SMOOTHING

#define MICROSTEP_MODES {16, 16, 16, 16, 16, 16}  // [1,2,4,8,16]

#if EITHER(DIGIPOT_MCP4018, DIGIPOT_MCP4451)
  #define DIGIPOT_I2C_NUM_CHANNELS 8                                           // 5DPRINT:4  AZTEEG_X3_PRO:8  MKS_SBASE:5  MIGHTYBOARD_REVE:5
  #define DIGIPOT_I2C_MOTOR_CURRENTS {1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0}  // AZTEEG_X3_PRO
#endif

#if HAS_MANUAL_MOVE_MENU
  #define MANUAL_FEEDRATE {50 * 60, 50 * 60, 4 * 60, 2 * 60}  // (mm/min) X, Y, Z, E
  #define FINE_MANUAL_MOVE 0.025                              // (mm) Smallest move (<0.1mm), usually for Z

  #if IS_ULTIPANEL
    #define MANUAL_E_MOVES_RELATIVE  // Display extruder move distance rather than "position"
    #define ULTIPANEL_FEEDMULTIPLY   // Encoder sets feedrate multiplier on the Status Screen
  #endif
#endif

// Change values more rapidly when the encoder is rotated faster
#define ENCODER_RATE_MULTIPLIER
#if ENABLED(ENCODER_RATE_MULTIPLIER)
  #define ENCODER_10X_STEPS_PER_SEC 30   // (steps/s) Encoder rate for 10x speed
  #define ENCODER_100X_STEPS_PER_SEC 80  // (steps/s) Encoder rate for 100x speed
#endif

// Play a beep when the feedrate is changed from the Status Screen
#if ENABLED(BEEP_ON_FEEDRATE_CHANGE)
  #define FEEDRATE_CHANGE_BEEP_DURATION 10
  #define FEEDRATE_CHANGE_BEEP_FREQUENCY 440
#endif

#if HAS_MARLINUI_MENU

  #if HAS_BED_PROBE

    #if ENABLED(X_AXIS_TWIST_COMPENSATION)
      #define XATC_START_Z 0.0
      #define XATC_MAX_POINTS 3         // Number of points to probe in the wizard
      #define XATC_Y_POSITION Y_CENTER  // (mm) Y position to probe
      #define XATC_Z_OFFSETS {0, 0, 0}  // Z offsets for X axis sample points
    #endif

    // Show Deploy / Stow Probe options in the Motion menu
    #define PROBE_DEPLOY_STOW_MENU
  #endif

  // Include a page of printer information in the LCD Main Menu
  #define LCD_INFO_MENU

#endif  // HAS_MARLINUI_MENU

#if ANY(HAS_DISPLAY, DWIN_LCD_PROUI, DWIN_CREALITY_LCD_JYERSUI)
  #define SOUND_ON_DEFAULT  // Buzzer/speaker default enabled state
#endif

#if EITHER(HAS_DISPLAY, DWIN_LCD_PROUI)

  #if ENABLED(SHOW_BOOTSCREEN)
    #define BOOTSCREEN_TIMEOUT 4000  // (ms) Total duration to display the boot screen(s)

    #if EITHER(HAS_MARLINUI_U8GLIB, TFT_COLOR_UI)
      #define BOOT_MARLIN_LOGO_SMALL  // Smaller Marlin logo (saves flash)
    #endif
  #endif

  // Scroll a longer status message into view
  #define STATUS_MESSAGE_SCROLLING

  #define LED_CONTROL_MENU
  #if ENABLED(LED_CONTROL_MENU)
    #define LED_COLOR_PRESETS

    #if ENABLED(LED_COLOR_PRESETS)
      #define LED_USER_PRESET_RED 255
      #define LED_USER_PRESET_GREEN 128
      #define LED_USER_PRESET_BLUE 0
      #define LED_USER_PRESET_WHITE 255
      #define LED_USER_PRESET_BRIGHTNESS 255
    #endif
  #endif

#endif  // HAS_DISPLAY || DWIN_LCD_PROUI

// Add 'M73' to set print job progress (overrides built-in estimate)
#define SET_PROGRESS_MANUALLY
#if ENABLED(SET_PROGRESS_MANUALLY)
  #define SET_PROGRESS_PERCENT  // Add 'P' parameter to set percentage done
  #if BOTH(M73_REPORT, SDSUPPORT)
    #define M73_REPORT_SD_ONLY  // Report only when printing from SD
  #endif
#endif

// LCD Print Progress options
#if HAS_DISPLAY && EITHER(SDSUPPORT, SET_PROGRESS_MANUALLY)
  #define SHOW_PROGRESS_PERCENT
  #define SHOW_ELAPSED_TIME
  #define SHOW_REMAINING_TIME

  #if ENABLED(SET_INTERACTION_TIME)
    #define SHOW_INTERACTION_TIME
  #endif

  #if EITHER(HAS_MARLINUI_HD44780, IS_TFTGLCD_PANEL)
    #if ENABLED(LCD_PROGRESS_BAR)
      #define PROGRESS_BAR_BAR_TIME 2000  // (ms)
      #define PROGRESS_BAR_MSG_TIME 3000  // (ms)
      #define PROGRESS_MSG_EXPIRE 0       // (ms) 0=forever
    #endif
  #endif
#endif

#if ENABLED(SDSUPPORT)

  #define SD_PROCEDURE_DEPTH 1  // Increase if you need more nested M32 calls

  #define SD_FINISHED_STEPPERRELEASE true   // Disable steppers when SD Print is finished
  #define SD_FINISHED_RELEASECOMMAND "M84"  // Use "M84XYE" to keep Z enabled

  #define SDCARD_RATHERRECENTFIRST
  #define SD_MENU_CONFIRM_START

  #define EVENT_GCODE_SD_ABORT "G28XY\nM84"

  #if ENABLED(PRINTER_EVENT_LEDS)
    #define PE_LEDS_COMPLETED_TIME (30 * 60)  // (seconds)
  #endif

  #if ENABLED(POWER_LOSS_RECOVERY)
    #define PLR_ENABLED_DEFAULT false
    #define POWER_LOSS_MIN_Z_CHANGE 0.05  // (mm)
  #endif

  #define SDCARD_SORT_ALPHA

  #if ENABLED(SDCARD_SORT_ALPHA)
    #define SDSORT_LIMIT 40
    #define FOLDER_SORTING -1
    #define SDSORT_GCODE false
    #define SDSORT_USES_RAM true
    #define SDSORT_USES_STACK false
    #define SDSORT_CACHE_NAMES true
    #define SDSORT_DYNAMIC_RAM true
    #define SDSORT_CACHE_VFATS 2
  #endif

  #define LONG_FILENAME_HOST_SUPPORT
  #define SCROLL_LONG_FILENAMES
  #define AUTO_REPORT_SD_STATUS

  #if ENABLED(USB_FLASH_DRIVE_SUPPORT)
    #define DISABLE_DUE_SD_MMC

    #if DISABLED(USE_OTG_USB_HOST)
      #define USB_CS_PIN SDSS
      #define USB_INTR_PIN SD_DETECT_PIN
    #endif
  #endif

  #if ENABLED(SD_FIRMWARE_UPDATE)
    #define SD_FIRMWARE_UPDATE_EEPROM_ADDR 0x1FF
    #define SD_FIRMWARE_UPDATE_ACTIVE_VALUE 0xF0
    #define SD_FIRMWARE_UPDATE_INACTIVE_VALUE 0xFF
  #endif

  #define SDCARD_CONNECTION ONBOARD

  #if ENABLED(MULTI_VOLUME)
    #define VOLUME_SD_ONBOARD
    #define VOLUME_USB_FLASH_DRIVE
    #define DEFAULT_SHARED_VOLUME SV_SD_ONBOARD
  #endif

#endif  // SDSUPPORT

// LCD / UI
#if HAS_MARLINUI_U8GLIB
  #define XYZ_HOLLOW_FRAME
  #if IS_U8GLIB_ST7920
    #if ENABLED(LIGHTWEIGHT_UI)
      #define STATUS_EXPIRE_SECONDS 20
    #endif
  #endif
  #define STATUS_HOTEND_INVERTED
  #define STATUS_HOTEND_ANIM   // Use a second bitmap to indicate hotend heating
  #define STATUS_BED_ANIM      // Use a second bitmap to indicate bed heating
  #define STATUS_CHAMBER_ANIM  // Use a second bitmap to indicate chamber heating
  #define STATUS_HEAT_PERCENT  // Show heating in a progress bar
#endif

#if HAS_MARLINUI_U8GLIB || IS_DWIN_MARLINUI
  #define MENU_HOLLOW_FRAME  // Hollow frame on Menu Screens (saves cycles)
#endif

// Safety
#define USE_WATCHDOG

// LCD / Babystepping
#define BABYSTEPPING
#if ENABLED(BABYSTEPPING)

  #define BABYSTEP_INVERT_Z false
  #define BABYSTEP_MULTIPLICATOR_Z 5
  #define BABYSTEP_MULTIPLICATOR_XY 1

  #define DOUBLECLICK_FOR_Z_BABYSTEPPING
  #if ENABLED(DOUBLECLICK_FOR_Z_BABYSTEPPING)
    #define DOUBLECLICK_MAX_INTERVAL 1250
    #define MOVE_Z_WHEN_IDLE
    #if ENABLED(MOVE_Z_WHEN_IDLE)
      #define MOVE_Z_IDLE_MULTIPLICATOR 2
    #endif
  #endif

#endif  // BABYSTEPPING

// Extruder / LA
#define LIN_ADVANCE
#if ENABLED(LIN_ADVANCE)

  #if ENABLED(DISTINCT_E_FACTORS)
    #define ADVANCE_K {0.0}  // (mm) per extruder
  #else
    #define ADVANCE_K 0.0  // (mm) all extruders
  #endif

  #define EXPERIMENTAL_SCURVE  // Allow S-Curve Acceleration to be used with LA

#endif  // LIN_ADVANCE

// Leveling
#if PROBE_SELECTED && !IS_KINEMATIC
  #define PROBING_MARGIN_BACK 60
#endif

#define ARC_SUPPORT
#if ENABLED(ARC_SUPPORT)
  #define MIN_ARC_SEGMENT_MM 0.1
  #define MAX_ARC_SEGMENT_MM 1.0
  #define MIN_CIRCLE_SEGMENTS 72
  #define N_ARC_CORRECTION 25
#endif

#define MIN_STEPS_PER_SEGMENT 6

// Buffers
#if BOTH(SDSUPPORT, DIRECT_STEPPING)
  #define BLOCK_BUFFER_SIZE 8
#elif ENABLED(SDSUPPORT)
  #define BLOCK_BUFFER_SIZE 32
#else
  #define BLOCK_BUFFER_SIZE 16
#endif

// The ASCII buffer for serial input
#define MAX_CMD_SIZE 96
#define BUFSIZE 32

// Transmission to Host Buffer Size
#define TX_BUFFER_SIZE 32
#define EMERGENCY_PARSER
#define SERIAL_OVERRUN_PROTECTION

// For serial echo, the number of digits after the decimal point
#define SERIAL_FLOAT_PRECISION 4

#define PROPORTIONAL_FONT_RATIO 1.0

#define FWRETRACT
#if ENABLED(FWRETRACT)
  #define RETRACT_LENGTH 5                 // (mm) Default retract length (positive value)
  #define RETRACT_LENGTH_SWAP 13           // (mm) Default swap retract length (positive value)
  #define RETRACT_FEEDRATE 40              // (mm/s) Default feedrate for retracting
  #define RETRACT_ZRAISE 0                 // (mm) Default retract Z-raise
  #define RETRACT_RECOVER_LENGTH 0         // (mm) Default additional recover length
  #define RETRACT_RECOVER_LENGTH_SWAP 0    // (mm) Default additional swap recover length
  #define RETRACT_RECOVER_FEEDRATE 8       // (mm/s) Default recover feedrate
  #define RETRACT_RECOVER_FEEDRATE_SWAP 8  // (mm/s) Default swap recover feedrate
#endif

#if HAS_MULTI_EXTRUDER
  // Z raise distance for tool-change, as needed for some extruders
  #define TOOLCHANGE_ZRAISE 2  // (mm)
#endif                       // HAS_MULTI_EXTRUDER

// Trinamic Drivers
#if HAS_TRINAMIC_CONFIG || HAS_TMC26X

  #define HOLD_MULTIPLIER 0.5  // Scales down the holding current from run current
  #define INTERPOLATE true

  #if AXIS_IS_TMC_CONFIG(X)
    #define X_CURRENT 800
    #define X_CURRENT_HOME X_CURRENT
    #define X_MICROSTEPS 16
    #define X_RSENSE 0.11
    #define X_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(X2)
    #define X2_CURRENT 800
    #define X2_CURRENT_HOME X2_CURRENT
    #define X2_MICROSTEPS X_MICROSTEPS
    #define X2_RSENSE 0.11
    #define X2_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(Y)
    #define Y_CURRENT 800
    #define Y_CURRENT_HOME Y_CURRENT
    #define Y_MICROSTEPS 16
    #define Y_RSENSE 0.11
    #define Y_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(Y2)
    #define Y2_CURRENT 800
    #define Y2_CURRENT_HOME Y2_CURRENT
    #define Y2_MICROSTEPS Y_MICROSTEPS
    #define Y2_RSENSE 0.11
    #define Y2_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(Z)
    #define Z_CURRENT 800
    #define Z_CURRENT_HOME Z_CURRENT
    #define Z_MICROSTEPS 16
    #define Z_RSENSE 0.11
    #define Z_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(Z2)
    #define Z2_CURRENT 800
    #define Z2_CURRENT_HOME Z2_CURRENT
    #define Z2_MICROSTEPS Z_MICROSTEPS
    #define Z2_RSENSE 0.11
    #define Z2_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(Z3)
    #define Z3_CURRENT 800
    #define Z3_CURRENT_HOME Z3_CURRENT
    #define Z3_MICROSTEPS Z_MICROSTEPS
    #define Z3_RSENSE 0.11
    #define Z3_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(Z4)
    #define Z4_CURRENT 800
    #define Z4_CURRENT_HOME Z4_CURRENT
    #define Z4_MICROSTEPS Z_MICROSTEPS
    #define Z4_RSENSE 0.11
    #define Z4_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(I)
    #define I_CURRENT 800
    #define I_CURRENT_HOME I_CURRENT
    #define I_MICROSTEPS 16
    #define I_RSENSE 0.11
    #define I_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(J)
    #define J_CURRENT 800
    #define J_CURRENT_HOME J_CURRENT
    #define J_MICROSTEPS 16
    #define J_RSENSE 0.11
    #define J_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(K)
    #define K_CURRENT 800
    #define K_CURRENT_HOME K_CURRENT
    #define K_MICROSTEPS 16
    #define K_RSENSE 0.11
    #define K_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(U)
    #define U_CURRENT 800
    #define U_CURRENT_HOME U_CURRENT
    #define U_MICROSTEPS 8
    #define U_RSENSE 0.11
    #define U_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(V)
    #define V_CURRENT 800
    #define V_CURRENT_HOME V_CURRENT
    #define V_MICROSTEPS 8
    #define V_RSENSE 0.11
    #define V_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(W)
    #define W_CURRENT 800
    #define W_CURRENT_HOME W_CURRENT
    #define W_MICROSTEPS 8
    #define W_RSENSE 0.11
    #define W_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(E0)
    #define E0_CURRENT 950
    #define E0_MICROSTEPS 16
    #define E0_RSENSE 0.11
    #define E0_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(E1)
    #define E1_CURRENT 800
    #define E1_MICROSTEPS E0_MICROSTEPS
    #define E1_RSENSE 0.11
    #define E1_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(E2)
    #define E2_CURRENT 800
    #define E2_MICROSTEPS E0_MICROSTEPS
    #define E2_RSENSE 0.11
    #define E2_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(E3)
    #define E3_CURRENT 800
    #define E3_MICROSTEPS E0_MICROSTEPS
    #define E3_RSENSE 0.11
    #define E3_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(E4)
    #define E4_CURRENT 800
    #define E4_MICROSTEPS E0_MICROSTEPS
    #define E4_RSENSE 0.11
    #define E4_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(E5)
    #define E5_CURRENT 800
    #define E5_MICROSTEPS E0_MICROSTEPS
    #define E5_RSENSE 0.11
    #define E5_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(E6)
    #define E6_CURRENT 800
    #define E6_MICROSTEPS E0_MICROSTEPS
    #define E6_RSENSE 0.11
    #define E6_CHAIN_POS -1
  #endif

  #if AXIS_IS_TMC_CONFIG(E7)
    #define E7_CURRENT 800
    #define E7_MICROSTEPS E0_MICROSTEPS
    #define E7_RSENSE 0.11
    #define E7_CHAIN_POS -1
  #endif

  #if HAS_STEALTHCHOP
    #define STEALTHCHOP_XY
    #define STEALTHCHOP_Z
    #define STEALTHCHOP_I
    #define STEALTHCHOP_J
    #define STEALTHCHOP_K
    #define STEALTHCHOP_U
    #define STEALTHCHOP_V
    #define STEALTHCHOP_W
    #define STEALTHCHOP_E
  #endif

  #define CHOPPER_TIMING CHOPPER_DEFAULT_24V  // All axes (override below)

  #define X_HYBRID_THRESHOLD 100  // [mm/s]
  #define X2_HYBRID_THRESHOLD 100
  #define Y_HYBRID_THRESHOLD 100
  #define Y2_HYBRID_THRESHOLD 100
  #define Z_HYBRID_THRESHOLD 3
  #define Z2_HYBRID_THRESHOLD 3
  #define Z3_HYBRID_THRESHOLD 3
  #define Z4_HYBRID_THRESHOLD 3
  #define I_HYBRID_THRESHOLD 3  // [linear=mm/s, rotational=°/s]
  #define J_HYBRID_THRESHOLD 3
  #define K_HYBRID_THRESHOLD 3
  #define U_HYBRID_THRESHOLD 3  // [mm/s]
  #define V_HYBRID_THRESHOLD 3
  #define W_HYBRID_THRESHOLD 3
  #define E0_HYBRID_THRESHOLD 30
  #define E1_HYBRID_THRESHOLD 30
  #define E2_HYBRID_THRESHOLD 30
  #define E3_HYBRID_THRESHOLD 30
  #define E4_HYBRID_THRESHOLD 30
  #define E5_HYBRID_THRESHOLD 30
  #define E6_HYBRID_THRESHOLD 30
  #define E7_HYBRID_THRESHOLD 30

  #if EITHER(SENSORLESS_HOMING, SENSORLESS_PROBING)
    // TMC2209: 0...255. TMC2130: -64...63
    #define X_STALL_SENSITIVITY 8
    #define X2_STALL_SENSITIVITY X_STALL_SENSITIVITY
    #define Y_STALL_SENSITIVITY 8
    #define Y2_STALL_SENSITIVITY Y_STALL_SENSITIVITY
  #endif

  #define TMC_ADV() \
    {               \
    }

#endif  // HAS_TRINAMIC_CONFIG || HAS_TMC26X

// Reporting
// Auto-report temperatures with M155 S<seconds>
#define AUTO_REPORT_TEMPERATURES

// Include capabilities in M115 output
#define EXTENDED_CAPABILITIES_REPORT
#if ENABLED(EXTENDED_CAPABILITIES_REPORT)
  #define M115_GEOMETRY_REPORT
#endif

// Extra options for the M114 "Current Position" report
#define M114_DETAIL  // Use 'M114` for details to check planner calculations

#define REPORT_FAN_CHANGE  // Report the new fan speed when changed by M106 (and others)

// G-code Parser
#define FASTER_GCODE_PARSER

// Host
#define HOST_ACTION_COMMANDS
#if ENABLED(HOST_ACTION_COMMANDS)
  #define HOST_PROMPT_SUPPORT
#endif

// Network
#if HAS_ETHERNET
  #define MAC_ADDRESS {0xDE, 0xAD, 0xBE, 0xEF, 0xF0, 0x0D}  // A MAC address unique to your network
#endif

// Print Counter
#if ENABLED(PRINTCOUNTER)
  #define SERVICE_WARNING_BUZZES 3
#endif
