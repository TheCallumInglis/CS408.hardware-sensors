# Receiver Module
- Gather data from field sensors using LoRa
- Upload gathered data to API

Internet connection not strictly required, though does require access to network hosting the API, with functional DNS resolution. 

### Secrets
Create & Populate the following `secrets.h` file in the same directory as `Lora_Receriver.ino`:
```c++
#define SECRET_SSID "Your_Wifi_SSID"
#define SECRET_PASS "Your_WiFi_PASS" 
#define SECRET_HOSTNAME "EnvironmentSensor01"

#define SECRET_API_HOST "api.yourhost.com"
#define SECRET_API_PORT 443
```