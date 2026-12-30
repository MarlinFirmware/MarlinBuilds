/**
 * Config.h - Marlin Firmware distilled configuration
 * Usage: Place this file in the 'Marlin' folder with the name 'Config.h'.
 *
 * Exported by Marlin build on 2026-12-30 at 21:37:14.
 */

//
// Info
//
#define STRING_CONFIG_H_AUTHOR                   "(ccrobot-online, MEEB_3DP)"

//
// Machine
//
#define MOTHERBOARD                              BOARD_CCROBOT_MEEB_3DP

//
// EEPROM
//
#define EEPROM_CHITCHAT
#define EEPROM_SETTINGS

//
// Stepper Drivers
//
#define X_DRIVER_TYPE                            TMC2208
#define Y_DRIVER_TYPE                            TMC2208
#define Z_DRIVER_TYPE                            TMC2208
#define E0_DRIVER_TYPE                           TMC2208
#define X_ENABLE_ON                              LOW
#define Y_ENABLE_ON                              LOW
#define Z_ENABLE_ON                              LOW
#define E_ENABLE_ON                              LOW
#define INVERT_X_DIR                             true
#define INVERT_Y_DIR                             true
#define INVERT_Z_DIR                             false
#define INVERT_E0_DIR                            true

//
// Extruder
//
#define EXTRUDERS                                1
#define DEFAULT_NOMINAL_FILAMENT_DIA             1.75
#define HOTEND_IDLE_TIMEOUT_SEC                  (3*60)
#define HOTEND_IDLE_MIN_TRIGGER                  100
#define HOTEND_IDLE_NOZZLE_TARGET                0
#define HOTEND_IDLE_TIMEOUT
#define ADVANCE_K                                0.22
#define HOTEND_IDLE_BED_TARGET                   0

//
// Geometry
//
#define X_BED_SIZE                               235
#define X_MIN_POS                                0
#define X_MAX_POS                                X_BED_SIZE
#define Y_BED_SIZE                               235
#define Y_MIN_POS                                0
#define Y_MAX_POS                                Y_BED_SIZE
#define Z_MIN_POS                                0
#define Z_MAX_POS                                240
#define MIN_SOFTWARE_ENDSTOPS
#define MAX_SOFTWARE_ENDSTOPS
#define MIN_SOFTWARE_ENDSTOP_X
#define MIN_SOFTWARE_ENDSTOP_Y
#define MIN_SOFTWARE_ENDSTOP_Z
#define MAX_SOFTWARE_ENDSTOP_X
#define MAX_SOFTWARE_ENDSTOP_Y
#define MAX_SOFTWARE_ENDSTOP_Z
#define SOFT_ENDSTOPS_MENU_ITEM

//
// Homing
//
#define X_HOME_DIR                               -1
#define Y_HOME_DIR                               -1
#define Z_HOME_DIR                               -1
#define HOMING_FEEDRATE_MM_M                     { (50*60), (50*60), (25*60) }
#define HOMING_BUMP_DIVISOR                      { 2, 2, 4 }
#define VALIDATE_HOMING_ENDSTOPS
#define HOMING_BUMP_MM                           { 5, 5, 2 }
#define Z_SAFE_HOMING_X_POINT                    X_CENTER
#define NO_MOTION_BEFORE_HOMING
#define Z_SAFE_HOMING
#define Z_IDLE_HEIGHT                            Z_MAX_POS
#define Z_CLEARANCE_FOR_HOMING                   0
#define Z_SAFE_HOMING_Y_POINT                    Y_CENTER
#define QUICK_HOME

//
// Motion
//
#define DEFAULT_AXIS_STEPS_PER_UNIT              { 80, 80, 100, 97.5 }
#define AXIS_RELATIVE_MODES                      { false, false, false, false }
#define DEFAULT_MAX_FEEDRATE                     { 300, 300, 75, 300 }
#define DEFAULT_MAX_ACCELERATION                 { 3000, 3000, 100, 10000 }
#define STEP_STATE_E                             HIGH
#define STEP_STATE_X                             HIGH
#define STEP_STATE_Y                             HIGH
#define STEP_STATE_Z                             HIGH
#define JUNCTION_DEVIATION_MM                    0.013
#define DEFAULT_ACCELERATION                     3000
#define DEFAULT_TRAVEL_ACCELERATION              3000
#define DEFAULT_RETRACT_ACCELERATION             3000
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
#define SLOWDOWN_DIVISOR                         8
#define EDITABLE_STEPS_PER_UNIT
#define S_CURVE_ACCELERATION
#define MULTISTEPPING_LIMIT                      16
#define BEZIER_CURVE_SUPPORT
#define ADAPTIVE_STEP_SMOOTHING

//
// Motion Control
//
#define FTM_TRAJECTORY_TYPE                      TRAPEZOIDAL
#define FTM_SHAPING_V_TOL_E                      0.05f
#define FTM_SHAPING_V_TOL_X                      0.05f
#define FTM_SHAPING_V_TOL_Y                      0.05f
#define FTM_SHAPING_V_TOL_Z                      0.05f
#define FTM_DIR_CHANGE_HOLD_E
#define FTM_DIR_CHANGE_HOLD_Y
#define FTM_DIR_CHANGE_HOLD_Z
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
#define FTM_DIR_CHANGE_HOLD_X
#define FTM_BUFFER_SIZE                          128
#define FTM_POLYS
#define FTM_FS                                   1000
#define FT_MOTION
#define FTM_SHAPING_DEFAULT_FREQ_Z               21.0f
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
#define X_MIN_ENDSTOP_HIT_STATE                  HIGH
#define Y_MIN_ENDSTOP_HIT_STATE                  HIGH
#define Z_MIN_ENDSTOP_HIT_STATE                  HIGH
#define ENDSTOPPULLUPS
#define ENDSTOP_INTERRUPTS_FEATURE

//
// Temperature
//
#define THERMAL_PROTECTION_HYSTERESIS            4
#define THERMAL_PROTECTION_PERIOD                40
#define HEATER_0_MINTEMP                         5
#define HEATER_0_MAXTEMP                         275
#define BED_OVERSHOOT                            10
#define HOTEND_OVERSHOOT                         15
#define AUTOTEMP
#define AUTOTEMP_OLDWEIGHT                       0.98
#define THERMAL_PROTECTION_BED_HYSTERESIS        2
#define WATCH_BED_TEMP_INCREASE                  2
#define WATCH_BED_TEMP_PERIOD                    60
#define WATCH_TEMP_INCREASE                      2
#define WATCH_TEMP_PERIOD                        40
#define BED_MINTEMP                              5
#define BED_MAXTEMP                              125
#define AUTOTEMP_MIN                             210
#define AUTOTEMP_MAX                             250
#define AUTOTEMP_FACTOR                          0.1f
#define THERMAL_PROTECTION_BED_PERIOD            20

//
// Hotend Temp
//
#define PIDTEMP
#define PID_K1                                   0.95
#define PID_MAX                                  255
#define DEFAULT_KP                               25.20
#define DEFAULT_KI                               2.11
#define DEFAULT_KD                               75.35

//
// PID Temp
//
#define PID_FUNCTIONAL_RANGE                     20
#define PID_AUTOTUNE_MENU
#define PID_EDIT_MENU

//
// Bed Temp
//
#define MAX_BED_POWER                            255
#define PIDTEMPBED
#define DEFAULT_BED_KD                           452.51
#define DEFAULT_BED_KI                           70.15
#define DEFAULT_BED_KP                           356.34

//
// Fans
//
#define E0_AUTO_FAN_PIN                          FAN1_PIN
#define EXTRUDER_AUTO_FAN_SPEED                  255
#define EXTRUDER_AUTO_FAN_TEMPERATURE            50
#define CONTROLLERFAN_SPEED_MIN                  0
#define CONTROLLERFAN_SPEED_ACTIVE               255
#define CONTROLLER_FAN_EDITABLE
#define CONTROLLER_FAN_BED_HEATING
#define CONTROLLERFAN_IDLE_TIME                  60
#define USE_CONTROLLER_FAN
#define CONTROLLER_FAN_MENU
#define FAN_KICKSTART_TIME                       200
#define CONTROLLER_FAN_PIN                       FAN2_PIN
#define CONTROLLERFAN_SPEED_IDLE                 127

//
// Advanced Pause
//
#define PAUSE_PARK_RETRACT_LENGTH                2
#define ADVANCED_PAUSE_FEATURE
#define FILAMENT_CHANGE_FAST_LOAD_LENGTH         200
#define FILAMENT_UNLOAD_PURGE_FEEDRATE           25
#define FILAMENT_UNLOAD_ALL_EXTRUDERS
#define PAUSE_PARK_NOZZLE_TIMEOUT                45
#define PAUSE_PARK_RETRACT_FEEDRATE              60
#define HOME_BEFORE_FILAMENT_CHANGE
#define PAUSE_PARK_NO_STEPPER_TIMEOUT
#define PARK_HEAD_ON_PAUSE
#define FILAMENT_CHANGE_ALERT_BEEPS              10
#define FILAMENT_CHANGE_UNLOAD_ACCEL             25
#define FILAMENT_CHANGE_SLOW_LOAD_LENGTH         0
#define FILAMENT_CHANGE_FAST_LOAD_FEEDRATE       6
#define ADVANCED_PAUSE_PURGE_FEEDRATE            3
#define FILAMENT_CHANGE_SLOW_LOAD_FEEDRATE       6
#define FILAMENT_CHANGE_UNLOAD_FEEDRATE          30
#define ADVANCED_PAUSE_PURGE_LENGTH              50
#define FILAMENT_CHANGE_UNLOAD_LENGTH            450
#define ADVANCED_PAUSE_FANS_PAUSE
#define CONFIGURE_FILAMENT_CHANGE
#define FILAMENT_LOAD_UNLOAD_GCODES
#define ADVANCED_PAUSE_CONTINUOUS_PURGE
#define FILAMENT_UNLOAD_PURGE_RETRACT            13
#define FILAMENT_UNLOAD_PURGE_LENGTH             8
#define FILAMENT_CHANGE_FAST_LOAD_ACCEL          25
#define ADVANCED_PAUSE_RESUME_PRIME              0
#define FILAMENT_UNLOAD_PURGE_DELAY              5000

//
// Calibrate
//
#define LCD_BED_TRAMMING
#define BED_TRAMMING_INCLUDE_CENTER
#define BED_TRAMMING_Z_HOP                       4.0
#define BED_TRAMMING_HEIGHT                      0.0
#define BED_TRAMMING_INSET_LFRB                  { 30, 30, 30, 30 }
#define BED_TRAMMING_LEVELING_ORDER              { LF, RF, RB, LB }

//
// LCD
//
#define SHOW_BOOTSCREEN
#define ENCODER_100X_STEPS_PER_SEC               80
#define ENCODER_10X_STEPS_PER_SEC                30
#define ENCODER_RATE_MULTIPLIER
#define CR10_STOCKDISPLAY
#define SPEED_EDIT_MAX                           999
#define SPEED_EDIT_MIN                           10
#define USE_BIG_EDIT_FONT
#define STATUS_HOTEND_ANIM
#define SHOW_CUSTOM_BOOTSCREEN
#define ULTIPANEL_FEEDMULTIPLY
#define STATUS_MESSAGE_SCROLLING
#define MENU_HOLLOW_FRAME
#define BOOT_MARLIN_LOGO_ANIMATED
#define MARLIN_SNAKE
#define BOOT_MARLIN_LOGO_SMALL
#define BEEP_ON_FEEDRATE_CHANGE
#define FEEDRATE_CHANGE_BEEP_FREQUENCY           440
#define LCD_DECIMAL_SMALL_XY
#define FINE_MANUAL_MOVE                         0.025
#define MANUAL_E_MOVES_RELATIVE
#define BOOTSCREEN_TIMEOUT                       500
#define SHOW_PROGRESS_PERCENT
#define STATUS_HEAT_PERCENT
#define MARLIN_INVADERS
#define SHOW_ELAPSED_TIME
#define SOUND_ON_DEFAULT
#define SHOW_REMAINING_TIME
#define SET_REMAINING_TIME
#define FLOW_EDIT_MAX                            999
#define STATUS_CHAMBER_ANIM
#define FLOW_EDIT_MIN                            10
#define STATUS_HOTEND_INVERTED
#define PRINT_PROGRESS_SHOW_DECIMALS
#define MANUAL_FEEDRATE                          { 50*60, 50*60, 4*60, 2*60 }
#define CUSTOM_STATUS_SCREEN_IMAGE
#define MANUAL_MOVE_DISTANCE_MM                  10, 1.0, 0.1
#define SET_PROGRESS_MANUALLY
#define MARLIN_BRICKOUT
#define XYZ_HOLLOW_FRAME
#define STATUS_BED_ANIM
#define LCD_INFO_MENU
#define LCD_TIMEOUT_TO_STATUS                    15000
#define SET_PROGRESS_PERCENT
#define STATUS_FAN_FRAMES                        4
#define FEEDRATE_CHANGE_BEEP_DURATION            10
#define LCD_SHOW_E_TOTAL
#define TURBO_BACK_MENU_ITEM

//
// Interface
//
#define LCD_LANGUAGE                             en
#define ENCODER_DEBOUNCE                         SIMPLE
#define INDIVIDUAL_AXIS_HOMING_MENU

//
// Custom Main Menu
//
#define MAIN_MENU_ITEM_2_DESC                    "Preheat for " PREHEAT_1_LABEL
#define MAIN_MENU_ITEM_3_DESC                    "Preheat for " PREHEAT_2_LABEL
#define CUSTOM_MENU_MAIN
#define MAIN_MENU_ITEM_5_DESC                    "Home & Info"
#define CUSTOM_MENU_MAIN_SCRIPT_DONE             "M117 User Script Done"
#define MAIN_MENU_ITEM_2_GCODE                   "M140 S" STRINGIFY(PREHEAT_1_TEMP_BED) "\nM104 S" STRINGIFY(PREHEAT_1_TEMP_HOTEND)
#define MAIN_MENU_ITEM_3_GCODE                   "M140 S" STRINGIFY(PREHEAT_2_TEMP_BED) "\nM104 S" STRINGIFY(PREHEAT_2_TEMP_HOTEND)
#define MAIN_MENU_ITEM_4_DESC                    "Heat Bed/Home/Level"
#define MAIN_MENU_ITEM_5_GCODE                   "G28\nM503"
#define MAIN_MENU_ITEM_1_GCODE                   "G28\nG29 W"
#define CUSTOM_MENU_MAIN_SCRIPT_AUDIBLE_FEEDBACK
#define MAIN_MENU_ITEM_1_DESC                    "Home & UBL Info"
#define CUSTOM_MENU_MAIN_ONLY_IDLE
#define MAIN_MENU_ITEM_4_GCODE                   "M140 S" STRINGIFY(PREHEAT_2_TEMP_BED) "\nG28\nG29"

//
// Nozzle Park
//
#define NOZZLE_PARK_MOVE                         0
#define NOZZLE_PARK_FEATURE
#define NOZZLE_PARK_POINT                        { (X_MIN_POS + 0), (Y_MIN_POS + 0), 40 }
#define NOZZLE_PARK_Z_RAISE_MIN                  2
#define NOZZLE_PARK_XY_FEEDRATE                  100
#define NOZZLE_PARK_Z_FEEDRATE                   25

//
// G-code
//
#define BLOCK_BUFFER_SIZE                        16
#define FASTER_GCODE_PARSER
#define GCODE_MACROS_SLOTS                       5
#define STARTUP_COMMANDS                         "M300 S5000 P300"
#define GCODE_MACROS_SLOT_SIZE                   50
#define SAVED_POSITIONS                          12
#define GCODE_MACROS
#define DEBUG_FLAGS_GCODE

//
// Serial
//
#define SERIAL_PORT                              -1
#define BAUDRATE                                 115200
#define BUFSIZE                                  32
#define MAX_CMD_SIZE                             96
#define PROPORTIONAL_FONT_RATIO                  1.0
#define SERIAL_OVERRUN_PROTECTION
#define TX_BUFFER_SIZE                           32
#define SERIAL_PORT_2                            1
#define MACHINE_UUID                             "21d7a8c6-d587-4189-9e5c-414d6990b363"
#define CUSTOM_MACHINE_NAME                      "Ender-3"
#define BAUD_RATE_GCODE
#define RX_BUFFER_SIZE                           32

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
// Photo
//
#define PHOTO_SWITCH_MS                          50
#define PHOTO_GCODE

//
// Reporting
//
#define AUTO_REPORT_TEMPERATURES
#define EXTENDED_CAPABILITIES_REPORT
#define CAPABILITIES_REPORT
#define M115_GEOMETRY_REPORT

//
// Safety
//
#define USE_WATCHDOG
#define THERMAL_PROTECTION_HOTENDS
#define EXTRUDE_MAXLENGTH                        450
#define EXTRUDE_MINTEMP                          170
#define PREVENT_COLD_EXTRUSION
#define PREVENT_LENGTHY_EXTRUDE
#define THERMAL_PROTECTION_BED

//
// Security
//
#define EXPECTED_PRINTER_CHECK

//
// Stats
//
#define PRINTCOUNTER
#define PRINTCOUNTER_SAVE_INTERVAL               60
#define SERVICE_WARNING_BUZZES                   3

//
// Extras
//
#define CANCEL_OBJECTS

//
// Temperature Sensors
//
#define TEMP_SENSOR_0                            1
#define TEMP_HYSTERESIS                          3
#define TEMP_BED_HYSTERESIS                      3
#define TEMP_BED_RESIDENCY_TIME                  10
#define TEMP_BED_WINDOW                          1
#define TEMP_RESIDENCY_TIME                      10
#define TEMP_WINDOW                              1
#define TEMP_SENSOR_BED                          1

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

//
// TMC_Smart
//
#define CHOPPER_TIMING                           CHOPPER_PRUSAMK3_24V
#define INTERPOLATE                              true
#define E0_HYBRID_THRESHOLD                      35
#define Z_RSENSE                                 0.1
#define HOLD_MULTIPLIER                          0.5
#define K_HYBRID_THRESHOLD                       3
#define X_CHAIN_POS                              -1
#define Y_RSENSE                                 0.1
#define U_HYBRID_THRESHOLD                       3
#define E3_HYBRID_THRESHOLD                      30
#define Z_MICROSTEPS                             4
#define TMC_DEBUG
#define STEALTHCHOP_Z
#define REPORT_CURRENT_CHANGE
#define X_RSENSE                                 0.1
#define Y_CHAIN_POS                              -1
#define X_HYBRID_THRESHOLD                       130
#define E6_HYBRID_THRESHOLD                      30
#define X_CURRENT_HOME                           X_CURRENT
#define Z4_HYBRID_THRESHOLD                      3
#define HYBRID_THRESHOLD
#define Z_CURRENT_HOME                           Z_CURRENT
#define STOP_ON_ERROR
#define Z_CHAIN_POS                              -1
#define J_HYBRID_THRESHOLD                       3
#define MONITOR_DRIVER_STATUS
#define Z_CURRENT                                1000
#define E2_HYBRID_THRESHOLD                      30
#define Y_MICROSTEPS                             16
#define W_HYBRID_THRESHOLD                       3
#define E5_HYBRID_THRESHOLD                      30
#define E0_CHAIN_POS                             -1
#define Z3_HYBRID_THRESHOLD                      3
#define CURRENT_STEP_DOWN                        50
#define X2_HYBRID_THRESHOLD                      100
#define Z_HYBRID_THRESHOLD                       35
#define X_CURRENT                                1000
#define I_HYBRID_THRESHOLD                       3
#define EDGE_STEPPING
#define Y_CURRENT                                1000
#define E1_HYBRID_THRESHOLD                      30
#define STEALTHCHOP_XY
#define Y2_HYBRID_THRESHOLD                      100
#define TMC_HOME_PHASE                           { 896, 896, 896 }
#define E0_MICROSTEPS                            16
#define Y_CURRENT_HOME                           Y_CURRENT
#define E0_RSENSE                                0.1
#define X_MICROSTEPS                             16
#define V_HYBRID_THRESHOLD                       3
#define E4_HYBRID_THRESHOLD                      30
#define Z2_HYBRID_THRESHOLD                      3
#define E0_CURRENT                               1000
#define Y_HYBRID_THRESHOLD                       130
#define E7_HYBRID_THRESHOLD                      30

//
// Baby-Stepping
//
#define DOUBLECLICK_MAX_INTERVAL                 1250
#define BABYSTEPPING
#define BABYSTEP_DISPLAY_TOTAL
#define MOVE_Z_WHEN_IDLE
#define BABYSTEP_MULTIPLICATOR_Z                 10
#define MOVE_Z_IDLE_MULTIPLICATOR                10
#define BABYSTEP_MULTIPLICATOR_XY                1
#define DOUBLECLICK_FOR_Z_BABYSTEPPING
