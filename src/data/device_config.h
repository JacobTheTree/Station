#ifndef DEFAULT_CONFIG_H
#define DEFAULT_CONFIG_H

#include <Arduino.h>
#include <Preferences.h>

struct DeviceConfig {
  char wifi_ssid[32];
  char wifi_password[64];
  char deviceID[32];
  char areaID[32];
  char serialNumber[32];
  char version[16];
  char serverURL[64];

  char deviceUnits[16];
  bool deviceInitialized;
};

extern DeviceConfig config;
extern const DeviceConfig DEFAULT_CONFIG;
extern const Preferences prefs;

void initializeConfigSystem();
bool isFirstRun();
void setupDefaultConfig();
void loadConfig();
void saveConfig();
void resetConfigToDefaults();
void printConfig();
void generateUniqueSerial();
void validateConfig();
bool needsWiFiSetup();
bool isConfigurationComplete();

#endif