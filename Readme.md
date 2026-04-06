# 🌡️ ESP32 Weather Station (NTP + DHT22)

Este projeto consiste em uma estação meteorológica inteligente utilizando um **ESP32**. O dispositivo se conecta ao WiFi para obter o horário preciso via **NTP (Network Time Protocol)** e realiza a leitura de temperatura e umidade em tempo real através de um sensor **DHT22**, exibindo todas as informações em um **Display LCD 16x2 I2C**.

## 📸 Screens

![Systema](./assets/system.png)
![Systema](./assets/esp.png)

## 🚀 Funcionalidades

- **Sincronização de Horário**: Conexão automática com servidores NTP para exibir hora e data atualizadas.
- **Monitoramento Ambiental**: Leitura precisa de temperatura (°C) e umidade (%).
- **Interface Visual**: Exibição organizada em um display LCD de duas linhas.
- **Logs via Serial**: Monitoramento de dados também através do Monitor Serial (115200 baud).

## 🛠️ Hardware Utilizado

- **Microcontrolador**: ESP32 (DevKit V1)
- **Sensor**: DHT22 (Temperatura e Umidade)
- **Display**: LCD 16x2 com Módulo I2C
- **Resistor**: 10kΩ (Pull-up para o DHT22)
- **Simulador**: [Wokwi](https://wokwi.com/)

## 🔌 Pinagem (Wiring)

| Componente        | Pino no ESP32 |
| :---------------- | :------------ |
| **DHT22 (SDA)**   | GPIO 2        |
| **LCD I2C (SDA)** | GPIO 21       |
| **LCD I2C (SCL)** | GPIO 22       |
| **VCC**           | 3.3V / 5V     |
| **GND**           | GND           |

## 💻 Tecnologias do Ecossistema

Embora o firmware seja em **C++/Arduino**, este projeto faz parte de um ecossistema que utiliza:

- **Backend**: Java com Spring Boot (API de telemetria)
- **Frontend**: React (Dashboard de visualização)
- **Mobile**: React Native (Monitoramento via smartphone)

## 🔧 Como rodar o projeto

1.  Instale a **Arduino IDE** ou use o **VS Code com PlatformIO**.
2.  Instale as bibliotecas necessárias:
    - `DHT sensor library` (Adafruit)
    - `LiquidCrystal I2C`
3.  Clone este repositório:
    ```bash
    git clone https://github.com/davidsouzaxz/nome-do-repositorio.git
    ```
4.  No código, ajuste as credenciais do WiFi (se não estiver usando o Wokwi):
    ```cpp
    WiFi.begin("NOME_DA_REDE", "SENHA");
    ```
5.  Faça o Upload para o seu ESP32.

## 📝 Licença

Este projeto está sob a licença MIT. Veja o arquivo [LICENSE](https://www.google.com/search?q=LICENSE) para mais detalhes.

---
