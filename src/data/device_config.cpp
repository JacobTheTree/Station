#include "device_config.h"

DeviceConfig config;
Preferences prefs;

/**
 * @brief Default configuration values
 * This structure defines the default values for the device configuration.
  char wifi_ssid[32];
  char wifi_password[64];
  char deviceID[32];
  char areaID[32];
  char serialNumber[32];
  char version[16];
  char serverURL[64];

  char deviceUnits[16];
  bool deviceInitialized;
  These values are used to initialize the configuration system and can be modified as needed.
 */
const DeviceConfig DEFAULT_CONFIG = {
    "default_ssid",
    "default_password",
    "default_deviceID",
    "default_areaID",
    "default_serialNumber",
    "1.0.0",
    "http://default.server.url",
    "Celsius",
    false
};

void initializeConfigSystem() {
    prefs.begin("device_config", false);
}

bool isFirstRun() {
    return !prefs.isKey("deviceInitialized");
}

void setupDefaultConfig() {
    initializeConfigSystem();
    prefs.putString("ssid", DEFAULT_CONFIG.wifi_ssid);
    prefs.putString("password", DEFAULT_CONFIG.wifi_password);
    prefs.putString("deviceID", DEFAULT_CONFIG.deviceID);
    prefs.putString("areaID", DEFAULT_CONFIG.areaID);
    prefs.putString("serialNumber", DEFAULT_CONFIG.serialNumber);
    prefs.putString("version", DEFAULT_CONFIG.version);
    prefs.putString("serverURL", DEFAULT_CONFIG.serverURL);
    prefs.putString("deviceUnits", DEFAULT_CONFIG.deviceUnits);
    prefs.putBool("deviceInitialized", DEFAULT_CONFIG.deviceInitialized);
}

/// Load the configuration from persistent storage
void loadConfig() {
    initializeConfigSystem();
    prefs.getString("ssid", config.wifi_ssid, sizeof(config.wifi_ssid));
    prefs.getString("password", config.wifi_password, sizeof(config.wifi_password));
    prefs.getString("deviceID", config.deviceID, sizeof(config.deviceID));
    prefs.getString("areaID", config.areaID, sizeof(config.areaID));
    prefs.getString("serialNumber", config.serialNumber, sizeof(config.serialNumber));
    prefs.getString("version", config.version, sizeof(config.version));
    prefs.getString("serverURL", config.serverURL, sizeof(config.serverURL));
    prefs.getString("deviceUnits", config.deviceUnits, sizeof(config.deviceUnits));
    prefs.getBool("deviceInitialized", config.deviceInitialized);
}
/// Save the current configuration to persistent storage
void saveConfig() {
    initializeConfigSystem();
    prefs.putString("ssid", config.wifi_ssid);
    prefs.putString("password", config.wifi_password);
    prefs.putString("deviceID", config.deviceID);
    prefs.putString("areaID", config.areaID);
    prefs.putString("serialNumber", config.serialNumber);
    prefs.putString("version", config.version);
    prefs.putString("serverURL", config.serverURL);
    prefs.putString("deviceUnits", config.deviceUnits);
    prefs.putBool("deviceInitialized", config.deviceInitialized);
}


void resetConfigToDefaults() {
    config = DEFAULT_CONFIG;
    saveConfig();
}

void printConfig() {
    Serial.println("Current Device Configuration:");
    Serial.print("SSID: "); Serial.println(config.wifi_ssid);
    Serial.print("Password: "); Serial.println(config.wifi_password);
    Serial.print("Device ID: "); Serial.println(config.deviceID);
    Serial.print("Area ID: "); Serial.println(config.areaID);
    Serial.print("Serial Number: "); Serial.println(config.serialNumber);
    Serial.print("Version: "); Serial.println(config.version);
    Serial.print("Server URL: "); Serial.println(config.serverURL);
    Serial.print("Device Units: "); Serial.println(config.deviceUnits);
    Serial.print("Device Initialized: "); Serial.println(config.deviceInitialized);
}

void validateConfig() {
    // Validate the current configuration
}