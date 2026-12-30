/*
 * Since upstream private.example.h is regularly updated,
 * avoid creating private.h from a copy.
 * Instead, include and override upstream private.example.h,
 * and keep secrets out of commits.
 * Then simply include this header from private.h.
 */

/* Override pre-include */
//#define WIFI_SERIAL_MONITOR_ENABLED	1

#include "private.example.h"

/* Override secrets */
#undef  SECRET_WIFI_SSID
#undef  SECRET_WIFI_PASSWORD
#undef  SECRET_MQTT_SERVER
//#undef  SECRET_MQTT_CLIENT_ID
#undef  SECRET_MQTT_USERNAME
#undef  SECRET_MQTT_PASSWORD
//#undef  SECRET_NTP_SERVER
#undef  METER_CODE

#include "secrets.h"

/* Override post-include */
//#undef  ENABLE_MQTT_DEBUGGING
//#define ENABLE_MQTT_DEBUGGING	1
//#undef  CLEAR_EEPROM_ON_BOOT
//#define CLEAR_EEPROM_ON_BOOT	1
//#undef  AUTO_SCAN_ENABLED
//#define AUTO_SCAN_ENABLED	1
#undef  DEBUG_CC1101
#define DEBUG_CC1101		1

/* Adjust for ESP32-PICO-KIT v4.1 */
#undef  GDO0
#define GDO0		4
#undef  GDO2
#define GDO2		27
#define CUSTOM_SPI_SS	25
#define LED_BUILTIN	2	/* on breadboard */

/* Tests for AnyQuest Cyble Basic V1.1 meters */
#undef  WAKEUP_DURATION_MS
#define WAKEUP_DURATION_MS	3000
//#undef  TX_STOP_BITS
//#define TX_STOP_BITS		2

