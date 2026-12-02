#include <WiFi.h>

// Wi-Fi network details (Wokwi simulated network)
const char* ssid = "MMM";
const char* password = "12345678";

// Static IP settings (must be in the same subnet as the router)
IPAddress local_IP(10, 13, 37, 200);   // IP address for the ESP32
IPAddress gateway(10, 13, 37, 1);      // Router / Gateway address
IPAddress subnet(255, 255, 255, 0);    // Subnet mask
IPAddress primaryDNS(8, 8, 8, 8);      // Primary DNS (Google DNS)

void setup() {
    Serial.begin(115200);

    // Set ESP32 to Station mode
    WiFi.mode(WIFI_STA);

    // Set the Static IP settings BEFORE WiFi.begin()
    if (!WiFi.config(local_IP, gateway, subnet, primaryDNS)) {
        Serial.println("Static IP configuration failed!");
    }

    Serial.println("Connecting to WiFi...");
    WiFi.begin(ssid, password);

    // Wait until the ESP32 is connected
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.println("Connecting...");
    }

    Serial.println("WiFi Connected Successfully!");
    Serial.println("Network Configuration:");

    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());

    Serial.print("Gateway: ");
    Serial.println(WiFi.gatewayIP());

    Serial.print("Subnet Mask: ");
    Serial.println(WiFi.subnetMask());

    Serial.print("Primary DNS: ");
    Serial.println(WiFi.dnsIP());
}

void loop() {
    // Nothing to do here
}