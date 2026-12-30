/**
 * Config.h - Marlin Firmware distilled configuration
 * Usage: Place this file in the 'Marlin' folder with the name 'Config.h'.
 *
 * Exported by Marlin build on 2026-12-30 at 21:55:01.
 */

//
// Info
//
#define STRING_CONFIG_H_AUTHOR                   "(m4cias, Zortrax M200 V1/V3/V4)"

//
// Machine
//
#define MOTHERBOARD                              BOARD_ZORTRAX_M200

//
// EEPROM
//
#define EEPROM_BOOT_SILENT
#define EEPROM_CHITCHAT

//
// Stepper Drivers
//
#define X_DRIVER_TYPE                            A4988
#define Y_DRIVER_TYPE                            A4988
#define Z_DRIVER_TYPE                            A4988
#define E0_DRIVER_TYPE                           A4988
#define X_ENABLE_ON                              HIGH
#define Y_ENABLE_ON                              HIGH
#define Z_ENABLE_ON                              HIGH
#define E_ENABLE_ON                              HIGH
#define INVERT_X_DIR                             true
#define INVERT_Y_DIR                             false
#define INVERT_Z_DIR                             true
#define INVERT_E0_DIR                            false

//
// Extruder
//
#define EXTRUDERS                                1
#define DEFAULT_NOMINAL_FILAMENT_DIA             1.75
#define ADVANCE_K                                0.22

//
// Geometry
//
#define X_BED_SIZE                               200
#define X_MIN_POS                                0
#define X_MAX_POS                                X_BED_SIZE
#define Y_BED_SIZE                               200
#define Y_MIN_POS                                0
#define Y_MAX_POS                                Y_BED_SIZE
#define Z_MIN_POS                                0
#define Z_MAX_POS                                180
#define MIN_SOFTWARE_ENDSTOPS
#define MAX_SOFTWARE_ENDSTOPS
#define MIN_SOFTWARE_ENDSTOP_X
#define MIN_SOFTWARE_ENDSTOP_Y
#define MIN_SOFTWARE_ENDSTOP_Z
#define MAX_SOFTWARE_ENDSTOP_X
#define MAX_SOFTWARE_ENDSTOP_Y
#define MAX_SOFTWARE_ENDSTOP_Z

//
// Homing
//
#define X_HOME_DIR                               -1
#define Y_HOME_DIR                               -1
#define Z_HOME_DIR                               -1
#define HOMING_FEEDRATE_MM_M                     { (50*60), (50*60), (4*60) }
#define HOMING_BUMP_DIVISOR                      { 2, 2, 4 }
#define VALIDATE_HOMING_ENDSTOPS
#define HOMING_BUMP_MM                           { 5, 5, 2 }
#define Z_SAFE_HOMING_X_POINT                    X_CENTER
#define Z_SAFE_HOMING
#define Z_IDLE_HEIGHT                            (Z_MAX_POS / 2)
#define Z_SAFE_HOMING_Y_POINT                    Y_CENTER

//
// Motion
//
#define DEFAULT_AXIS_STEPS_PER_UNIT              { 640, 640, 800, 960 }
#define AXIS_RELATIVE_MODES                      { false, false, false, false }
#define DEFAULT_MAX_FEEDRATE                     { 300, 300, 25, 45 }
#define DEFAULT_MAX_ACCELERATION                 { 3000, 3000, 50, 4000 }
#define STEP_STATE_E                             HIGH
#define STEP_STATE_X                             HIGH
#define STEP_STATE_Y                             HIGH
#define STEP_STATE_Z                             HIGH
#define JUNCTION_DEVIATION_MM                    0.013
#define DEFAULT_ACCELERATION                     2000
#define DEFAULT_TRAVEL_ACCELERATION              2000
#define DEFAULT_RETRACT_ACCELERATION             2000
#define DEFAULT_MINIMUMFEEDRATE                  0.0
#define DEFAULT_MINTRAVELFEEDRATE                0.0
#define MIN_STEPS_PER_SEGMENT                    6
#define DEFAULT_MINSEGMENTTIME                   20000
#define JD_HANDLE_SMALL_SEGMENTS
#define ARC_SUPPORT
#define DEFAULT_STEPPER_TIMEOUT_SEC              120
#define DISABLE_IDLE_X
#define DISABLE_IDLE_Y
#define DISABLE_IDLE_Z
#define DISABLE_IDLE_E
#define MAX_ARC_SEGMENT_MM                       1.0
#define MIN_ARC_SEGMENT_MM                       0.1
#define MIN_CIRCLE_SEGMENTS                      72
#define N_ARC_CORRECTION                         25
#define SLOWDOWN
#define SLOWDOWN_DIVISOR                         2
#define EDITABLE_STEPS_PER_UNIT
#define MICROSTEP32                              HIGH,LOW,HIGH
#define MICROSTEP64                              LOW,HIGH,HIGH
#define MULTISTEPPING_LIMIT                      16
#define MICROSTEP_MODES                          { 128, 128, 16, 128, 128 }
#define MICROSTEP128                             HIGH,HIGH,HIGH
#define MICROSTEP16                              LOW,LOW,HIGH

//
// Motion Control
//
#define FTM_TRAJECTORY_TYPE                      TRAPEZOIDAL
#define FTM_SHAPING_DEFAULT_FREQ_Z               21.0f
#define FTM_SHAPING_V_TOL_E                      0.05f
#define FTM_SHAPING_V_TOL_X                      0.05f
#define FTM_SHAPING_V_TOL_Y                      0.05f
#define FTM_SHAPING_V_TOL_Z                      0.05f
#define FTM_POLY6_ACCELERATION_OVERSHOOT         1.875f
#define FTM_SHAPER_2HEI
#define FTM_DEFAULT_SHAPER_E                     ftMotionShaper_NONE
#define FTM_DEFAULT_SHAPER_Z                     ftMotionShaper_NONE
#define FTM_SHAPER_ZVDD
#define FTM_SHAPER_EI
#define FTM_SHAPER_ZV
#define FTM_SHAPER_3HEI
#define FTM_SHAPING_ZETA_E                       0.03f
#define FTM_SHAPING_ZETA_X                       0.1f
#define FTM_SHAPING_ZETA_Y                       0.1f
#define FTM_SHAPING_ZETA_Z                       0.03f
#define FTM_SHAPING_DEFAULT_FREQ_E               21.0f
#define FTM_SHAPING_DEFAULT_FREQ_X               37.0f
#define FTM_SHAPING_DEFAULT_FREQ_Y               37.0f
#define FTM_BUFFER_SIZE                          128
#define FTM_POLYS
#define FTM_FS                                   1000
#define FT_MOTION
#define FTM_SHAPER_ZVD
#define FT_MOTION_MENU
#define FTM_MINIMUM_CRUISE_RATIO                 0.5f
#define FTM_SHAPER_ZVDDD
#define FTM_MIN_SHAPE_FREQ                       20
#define FTM_SHAPER_MZV
#define FTM_DEFAULT_SHAPER_X                     ftMotionShaper_NONE
#define FTM_DEFAULT_SHAPER_Y                     ftMotionShaper_NONE

//
// Endstops
//
#define X_MIN_ENDSTOP_HIT_STATE                  LOW
#define Y_MIN_ENDSTOP_HIT_STATE                  LOW
#define ENDSTOPPULLUPS
#define Z_MIN_PROBE_ENDSTOP_HIT_STATE            LOW

//
// Probes
//
#define PROBING_MARGIN                           10
#define XY_PROBE_FEEDRATE                        (133*60)
#define Z_CLEARANCE_BETWEEN_PROBES               5
#define Z_CLEARANCE_DEPLOY_PROBE                 10
#define Z_PROBE_ERROR_TOLERANCE                  3
#define PROBING_NOZZLE_TEMP                      180
#define Z_PROBE_LOW_POINT                        -2
#define Z_PROBE_FEEDRATE_SLOW                    (Z_PROBE_FEEDRATE_FAST / 2)
#define NOZZLE_TO_PROBE_OFFSET                   { 0, 0, 0 }
#define NOZZLE_AS_PROBE
#define USE_PROBE_FOR_Z_HOMING
#define Z_PROBE_FEEDRATE_FAST                    (4*60)
#define PROBING_BED_TEMP                         30
#define PREHEAT_BEFORE_PROBING

//
// Temperature
//
#define THERMAL_PROTECTION_HYSTERESIS            4
#define THERMAL_PROTECTION_PERIOD                40
#define HEATER_0_MINTEMP                         5
#define HEATER_0_MAXTEMP                         300
#define BED_OVERSHOOT                            10
#define HOTEND_OVERSHOOT                         15
#define AUTOTEMP
#define AUTOTEMP_OLDWEIGHT                       0.98
#define BED_CHECK_INTERVAL                       5000
#define THERMAL_PROTECTION_BED_HYSTERESIS        2
#define WATCH_BED_TEMP_INCREASE                  2
#define WATCH_BED_TEMP_PERIOD                    60
#define WATCH_TEMP_INCREASE                      2
#define WATCH_TEMP_PERIOD                        40
#define BED_MINTEMP                              5
#define BED_MAXTEMP                              120
#define TEMP_SENSOR_AD8495_GAIN                  1.0
#define AUTOTEMP_MIN                             210
#define AUTOTEMP_MAX                             250
#define AUTOTEMP_FACTOR                          0.1f
#define TEMP_SENSOR_AD8495_OFFSET                0.0
#define THERMAL_PROTECTION_BED_PERIOD            20

//
// Hotend Temp
//
#define PIDTEMP
#define PID_K1                                   0.95
#define PID_MAX                                  255
#define DEFAULT_KP                               15.0
#define DEFAULT_KI                               0.4
#define DEFAULT_KD                               60.0

//
// PID Temp
//
#define PID_FUNCTIONAL_RANGE                     20

//
// Bed Temp
//
#define MAX_BED_POWER                            255

//
// Fans
//
#define E0_AUTO_FAN_PIN                          FAN1_PIN
#define EXTRUDER_AUTO_FAN_SPEED                  150
#define EXTRUDER_AUTO_FAN_TEMPERATURE            50

//
// Calibrate
//
#define GRID_MAX_POINTS_X                        2
#define LEVELING_BED_TEMP                        PROBING_BED_TEMP
#define AUTO_BED_LEVELING_LINEAR
#define LEVELING_NOZZLE_TEMP                     PROBING_NOZZLE_TEMP
#define GRID_MAX_POINTS_Y                        GRID_MAX_POINTS_X

//
// Media
//
#define SD_CHECK_AND_RETRY
#define SDSUPPORT

//
// LCD
//
#define SHOW_BOOTSCREEN
#define ENCODER_100X_STEPS_PER_SEC               80
#define ENCODER_10X_STEPS_PER_SEC                30
#define ENCODER_RATE_MULTIPLIER
#define ZORTRAX_M200_OLED_PANEL
#define SPEED_EDIT_MAX                           999
#define SPEED_EDIT_MIN                           10
#define STATUS_HOTEND_ANIM
#define ULTIPANEL_FEEDMULTIPLY
#define MENU_HOLLOW_FRAME
#define SCROLL_LONG_FILENAMES
#define BOOT_MARLIN_LOGO_SMALL
#define FINE_MANUAL_MOVE                         0.025
#define SD_MAX_READ_ERRORS                       5
#define MANUAL_E_MOVES_RELATIVE
#define BOOTSCREEN_TIMEOUT                       3000
#define SD_MENU_CONFIRM_START
#define SHOW_PROGRESS_PERCENT
#define EVENT_GCODE_SD_ABORT                     "G28XY"
#define SHOW_ELAPSED_TIME
#define SOUND_ON_DEFAULT
#define SD_PROCEDURE_DEPTH                       1
#define FLOW_EDIT_MAX                            999
#define STATUS_CHAMBER_ANIM
#define FLOW_EDIT_MIN                            10
#define STATUS_HOTEND_INVERTED
#define MANUAL_FEEDRATE                          { 50*60, 50*60, 4*60, 2*60 }
#define LONG_FILENAME_HOST_SUPPORT
#define MANUAL_MOVE_DISTANCE_MM                  10, 1.0, 0.1
#define PE_LEDS_COMPLETED_TIME                   (30*60)
#define MEDIA_MENU_AT_TOP
#define XYZ_HOLLOW_FRAME
#define STATUS_BED_ANIM
#define SD_FINISHED_STEPPERRELEASE               true
#define SD_FINISHED_RELEASECOMMAND               "M84"
#define SDCARD_RATHERRECENTFIRST

//
// Lights
//
#define RGB_LED
#define RGB_STARTUP_TEST
#define RGB_STARTUP_TEST_INNER_MS                10
#define PRINTER_EVENT_LEDS

//
// Caselight
//
#define CASE_LIGHT_NO_BRIGHTNESS
#define CASE_LIGHT_USE_RGB_LED
#define INVERT_CASE_LIGHT                        false
#define CASE_LIGHT_DEFAULT_BRIGHTNESS            105
#define CASE_LIGHT_DEFAULT_COLOR                 { 255, 255, 255, 255 }
#define CASE_LIGHT_DEFAULT_ON                    true
#define CASE_LIGHT_MENU
#define CASE_LIGHT_ENABLE

//
// Interface
//
#define LCD_LANGUAGE                             en
#define ENCODER_DEBOUNCE                         SIMPLE
#define INDIVIDUAL_AXIS_HOMING_MENU
#define INDIVIDUAL_AXIS_HOMING_SUBMENU

//
// Develop
//
#define PINS_DEBUGGING
#define DIRECT_PIN_CONTROL

//
// G-code
//
#define BLOCK_BUFFER_SIZE                        16
#define FASTER_GCODE_PARSER
#define DEBUG_FLAGS_GCODE

//
// Serial
//
#define SERIAL_PORT                              1
#define BAUDRATE                                 250000
#define BUFSIZE                                  4
#define MAX_CMD_SIZE                             96
#define PROPORTIONAL_FONT_RATIO                  1.0
#define SERIAL_OVERRUN_PROTECTION
#define TX_BUFFER_SIZE                           0
#define SERIAL_PORT_2                            2
#define CUSTOM_MACHINE_NAME                      "Zortrax M200 V1/V3/V4"

//
// Host
//
#define BUSY_WHILE_HEATING
#define DEFAULT_KEEPALIVE_INTERVAL               2
#define HOST_KEEPALIVE_FEATURE
#define PRINTJOB_TIMER_AUTOSTART
#define HOST_PROMPT_SUPPORT
#define HOST_ACTION_COMMANDS
#define HOST_STATUS_NOTIFICATIONS

//
// Reporting
//
#define AUTO_REPORT_TEMPERATURES
#define EXTENDED_CAPABILITIES_REPORT
#define CAPABILITIES_REPORT

//
// Safety
//
#define USE_WATCHDOG
#define THERMAL_PROTECTION_HOTENDS
#define EXTRUDE_MAXLENGTH                        200
#define EXTRUDE_MINTEMP                          170
#define PREVENT_COLD_EXTRUSION
#define PREVENT_LENGTHY_EXTRUDE
#define THERMAL_PROTECTION_BED

//
// Temperature Sensors
//
#define TEMP_SENSOR_0                            -4
#define TEMP_HYSTERESIS                          3
#define TEMP_BED_HYSTERESIS                      3
#define TEMP_BED_RESIDENCY_TIME                  10
#define TEMP_BED_WINDOW                          1
#define TEMP_RESIDENCY_TIME                      10
#define TEMP_WINDOW                              1
#define TEMP_SENSOR_BED                          8

//
// Temperature Presets
//
#define PREHEAT_1_TEMP_HOTEND                    180
#define PREHEAT_1_FAN_SPEED                      0
#define PREHEAT_1_LABEL                          "PLA"
#define PREHEAT_1_TEMP_BED                       70
#define PREHEAT_2_FAN_SPEED                      0
#define PREHEAT_2_TEMP_HOTEND                    240
#define PREHEAT_2_LABEL                          "ABS"
#define PREHEAT_2_TEMP_BED                       110
