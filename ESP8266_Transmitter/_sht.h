/**
 * Setup Humidity / Temperature Sensor
 * Accuracy of SHT can be set here
 * 
 * @return True on succesful initialisation
 */
bool setupSHT(SHTSensor sht) {
  Wire.begin();

  if (!sht.init()) {
    Serial.println("[-] SHT Init Failed");
    return false;
  }
  
  sht.setAccuracy(SHTSensor::SHT_ACCURACY_MEDIUM);
  return true;
}

/**
 * Get temperature from SHT
 *
 * @param sht SHT Sensor
 * @return temperature, -300 on read error
 */
double getTemperature(SHTSensor sht) {
  double t = -300;

  if (sht.readSample()) {
    t = sht.getTemperature();
  }

  return t; // -300 on error
}

/**
 * Get humidity from SHT
 *
 * @param sht SHT Sensor
 * @return humidity, -1 on read error
 */
double getHumidity(SHTSensor sht) {
  double h = -1;

  if (sht.readSample()) {
    h = sht.getHumidity();
  }

  return h; // -1 on error
}
