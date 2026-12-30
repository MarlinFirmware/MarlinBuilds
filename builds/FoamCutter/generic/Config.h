/**
 * Config.h - Marlin Firmware distilled configuration
 * Usage: Place this file in the 'Marlin' folder with the name 'Config.h'.
 *
 * Exported by Marlin build on 2026-12-30 at 21:35:07.
 */

//
// Info
//
#define STRING_CONFIG_H_AUTHOR                   "(@DerAndere)"

//
// Machine
//
#define MOTHERBOARD                              BOARD_RAMPS_14_EFB

//
// EEPROM
//
#define EEPROM_BOOT_SILENT
#define EEPROM_CHITCHAT
#define EEPROM_SETTINGS

//
// Stepper Drivers
//
#define X_DRIVER_TYPE                            A4988
#define Y_DRIVER_TYPE                            A4988
#define Z_DRIVER_TYPE                            A4988
#define X_ENABLE_ON                              LOW
#define Y_ENABLE_ON                              LOW
#define Z_ENABLE_ON                              LOW
#define E_ENABLE_ON                              LOW
#define INVERT_X_DIR                             true
#define INVERT_Y_DIR                             false
#define INVERT_Z_DIR                             false
#define INVERT_J_DIR                             false
#define I_ENABLE_ON                              LOW
#define AXIS4_NAME                               'A'
#define AXIS5_NAME                               'B'
#define J_DRIVER_TYPE                            A4988
#define AXIS5_ROTATES
#define INVERT_I_DIR                             true
#define AXIS4_ROTATES
#define I_DRIVER_TYPE                            A4988
#define J_ENABLE_ON                              LOW

//
// Extruder
//
#define EXTRUDERS                                0
#define DEFAULT_NOMINAL_FILAMENT_DIA             1.75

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
#define Z_MAX_POS                                200
#define MIN_SOFTWARE_ENDSTOPS
#define MAX_SOFTWARE_ENDSTOPS
#define MIN_SOFTWARE_ENDSTOP_X
#define MIN_SOFTWARE_ENDSTOP_Y
#define MIN_SOFTWARE_ENDSTOP_Z
#define MAX_SOFTWARE_ENDSTOP_X
#define MAX_SOFTWARE_ENDSTOP_Y
#define MAX_SOFTWARE_ENDSTOP_Z
#define MAX_SOFTWARE_ENDSTOP_I
#define J_MAX_POS                                Y_BED_SIZE
#define MAX_SOFTWARE_ENDSTOP_J
#define I_MAX_POS                                X_BED_SIZE
#define J_MIN_POS                                0
#define MIN_SOFTWARE_ENDSTOP_J
#define MIN_SOFTWARE_ENDSTOP_I
#define I_MIN_POS                                0

//
// Homing
//
#define X_HOME_DIR                               -1
#define Y_HOME_DIR                               -1
#define Z_HOME_DIR                               0
#define HOMING_FEEDRATE_MM_M                     { (5*60), (5*60), (5*60), (5*60), (5*60)}
#define HOMING_BUMP_DIVISOR                      { 2, 2, 2, 2, 2 }
#define VALIDATE_HOMING_ENDSTOPS
#define HOMING_BUMP_MM                           { 5, 5, 5, 5, 5 }
#define MANUAL_Z_HOME_POS                        0
#define I_HOME_DIR                               -1
#define J_HOME_DIR                               -1
#define HOMING_BACKOFF_POST_MM                   { 5, 5, 5, 5, 5 }

//
// Kinematics
//
#define FOAMCUTTER_XYUV

//
// Motion
//
#define DEFAULT_AXIS_STEPS_PER_UNIT              { 1066, 1066, 1066, 1066, 1066 }
#define AXIS_RELATIVE_MODES                      { false, false, false, false, false }
#define DEFAULT_MAX_FEEDRATE                     { 5, 5, 5, 5, 5 }
#define DEFAULT_MAX_ACCELERATION                 { 16, 16, 16, 16, 16 }
#define STEP_STATE_E                             HIGH
#define STEP_STATE_X                             HIGH
#define STEP_STATE_Y                             HIGH
#define STEP_STATE_Z                             HIGH
#define JUNCTION_DEVIATION_MM                    0.013
#define DEFAULT_ACCELERATION                     16
#define DEFAULT_TRAVEL_ACCELERATION              400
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
#define MAX_ARC_SEGMENT_MM                       1.0
#define MIN_ARC_SEGMENT_MM                       0.1
#define MIN_CIRCLE_SEGMENTS                      72
#define N_ARC_CORRECTION                         25
#define SLOWDOWN
#define SLOWDOWN_DIVISOR                         2
#define EDITABLE_STEPS_PER_UNIT
#define MULTISTEPPING_LIMIT                      16
#define DISABLE_IDLE_I
#define DISABLE_IDLE_J
#define STEP_STATE_J                             HIGH
#define STEP_STATE_I                             HIGH

//
// Endstops
//
#define X_MIN_ENDSTOP_HIT_STATE                  HIGH
#define Y_MIN_ENDSTOP_HIT_STATE                  HIGH
#define ENDSTOPPULLUPS
#define I_MIN_ENDSTOP_HIT_STATE                  HIGH
#define J_MIN_ENDSTOP_HIT_STATE                  HIGH

//
// Temperature
//
#define AUTOTEMP_OLDWEIGHT                       0.98
#define BED_CHECK_INTERVAL                       5000
#define AUTOTEMP_MIN                             210
#define AUTOTEMP_FACTOR                          0.1f
#define AUTOTEMP_MAX                             250

//
// Hotend Temp
//
#define PID_K1                                   0.95
#define PID_MAX                                  255
#define DEFAULT_KP                               22.20
#define DEFAULT_KI                               1.08
#define DEFAULT_KD                               114.00

//
// PID Temp
//
#define PID_FUNCTIONAL_RANGE                     20

//
// Media
//
#define SDSUPPORT

//
// LCD
//
#define SHOW_BOOTSCREEN
#define ENCODER_100X_STEPS_PER_SEC               80
#define ENCODER_10X_STEPS_PER_SEC                30
#define ENCODER_RATE_MULTIPLIER
#define REPRAP_DISCOUNT_FULL_GRAPHIC_SMART_CONTROLLER
#define SPEED_EDIT_MAX                           999
#define SPEED_EDIT_MIN                           10
#define SOUND_ON_DEFAULT
#define FINE_MANUAL_MOVE                         0.025
#define SD_PROCEDURE_DEPTH                       1
#define ULTIPANEL_FEEDMULTIPLY
#define MENU_HOLLOW_FRAME
#define FLOW_EDIT_MAX                            999
#define STATUS_CHAMBER_ANIM
#define FLOW_EDIT_MIN                            10
#define BOOT_MARLIN_LOGO_SMALL
#define STATUS_BED_ANIM
#define STATUS_HOTEND_INVERTED
#define SHOW_ELAPSED_TIME
#define MANUAL_FEEDRATE                          { 50*60, 50*60, 50*60, 50*60, 50*60 }
#define MANUAL_MOVE_DISTANCE_MM                  10, 1.0, 0.1
#define SD_MAX_READ_ERRORS                       5
#define XYZ_HOLLOW_FRAME
#define REINIT_NOISY_LCD
#define SD_FINISHED_STEPPERRELEASE               true
#define SD_FINISHED_RELEASECOMMAND               "M84"
#define BOOTSCREEN_TIMEOUT                       3000
#define SD_MENU_CONFIRM_START
#define SHOW_PROGRESS_PERCENT
#define STATUS_HOTEND_ANIM
#define EVENT_GCODE_SD_ABORT                     "G28XY"
#define MANUAL_MOVE_DISTANCE_DEG                 90, 45, 22.5, 5, 1
#define SDCARD_RATHERRECENTFIRST

//
// Interface
//
#define LCD_LANGUAGE                             en
#define ENCODER_DEBOUNCE                         SIMPLE
#define REVERSE_ENCODER_DIRECTION
#define INDIVIDUAL_AXIS_HOMING_MENU

//
// Custom Main Menu
//
#define MAIN_MENU_ITEM_1_CONFIRM
#define MAIN_MENU_ITEM_2_GCODE                   "G92 Y0 V0"
#define MAIN_MENU_ITEM_3_CONFIRM
#define MAIN_MENU_ITEM_2_DESC                    "Zero Vert Axes"
#define CUSTOM_MENU_MAIN_SCRIPT_RETURN
#define MAIN_MENU_ITEM_3_DESC                    "Zero Horiz Axes"
#define CUSTOM_MENU_MAIN_TITLE                   "Set/Move Axes to Zero"
#define CUSTOM_MENU_MAIN
#define MAIN_MENU_ITEM_1_DESC                    "Zero All"
#define MAIN_MENU_ITEM_5_DESC                    "Move All Axes to 0"
#define MAIN_MENU_ITEM_6_DESC                    "Move Vert Axes to 0"
#define MAIN_MENU_ITEM_4_CONFIRM
#define MAIN_MENU_ITEM_7_GCODE                   "G0 X0 U0"
#define MAIN_MENU_ITEM_7_CONFIRM
#define MAIN_MENU_ITEM_3_GCODE                   "G92 X0 U0"
#define MAIN_MENU_ITEM_4_DESC                    "Reset to Mach. Zero"
#define MAIN_MENU_ITEM_1_GCODE                   "G92 X0 Y0 V0 U0"
#define MAIN_MENU_ITEM_2_CONFIRM
#define MAIN_MENU_ITEM_6_CONFIRM
#define MAIN_MENU_ITEM_7_DESC                    "Move Horiz Axes to 0"
#define MAIN_MENU_ITEM_5_GCODE                   "G0 X0 Y0 U0 V0"
#define MAIN_MENU_ITEM_5_CONFIRM
#define CUSTOM_MENU_MAIN_ONLY_IDLE
#define MAIN_MENU_ITEM_4_GCODE                   "G92.1"
#define CUSTOM_MENU_MAIN_SCRIPT_DONE             "Done"
#define MAIN_MENU_ITEM_6_GCODE                   "G0 Y0 V0"

//
// Cnc
//
#define SPINDLE_INVERT_DIR                       false
#define SPINDLE_LASER_POWERDOWN_DELAY            5000
#define SPEED_POWER_MAX                          30000
#define SPEED_POWER_MIN                          5000
#define SPINDLE_LASER_ACTIVE_STATE               LOW
#define SPINDLE_CHANGE_DIR_STOP
#define SPINDLE_FEATURE
#define SPINDLE_LASER_POWERUP_DELAY              5000
#define CUTTER_POWER_UNIT                        PERCENT
#define SPINDLE_LASER_USE_PWM
#define SPINDLE_LASER_FREQUENCY                  2500
#define SPEED_POWER_INTERCEPT                    0
#define SPINDLE_LASER_PWM_INVERT                 false
#define SPEED_POWER_STARTUP                      25000

//
// G-code
//
#define BLOCK_BUFFER_SIZE                        16
#define FASTER_GCODE_PARSER
#define NO_WORKSPACE_OFFSETS
#define DEBUG_FLAGS_GCODE

//
// Serial
//
#define SERIAL_PORT                              0
#define BAUDRATE                                 250000
#define BUFSIZE                                  4
#define MAX_CMD_SIZE                             96
#define PROPORTIONAL_FONT_RATIO                  1.0
#define SERIAL_OVERRUN_PROTECTION
#define TX_BUFFER_SIZE                           0
#define CUSTOM_MACHINE_NAME                      "Foam Cutter"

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
#define EXTENDED_CAPABILITIES_REPORT
#define CAPABILITIES_REPORT

//
// Safety
//
#define USE_WATCHDOG
#define EXTRUDE_MAXLENGTH                        200
#define EXTRUDE_MINTEMP                          170

//
// Temperature Presets
//
#define PREHEAT_1_FAN_SPEED                      0
#define PREHEAT_1_LABEL                          "PLA"
#define PREHEAT_2_LABEL                          "ABS"
#define PREHEAT_2_FAN_SPEED                      0

//
// Temperature Sensors
//
#define TEMP_HYSTERESIS                          3
#define TEMP_RESIDENCY_TIME                      10
#define TEMP_WINDOW                              1
