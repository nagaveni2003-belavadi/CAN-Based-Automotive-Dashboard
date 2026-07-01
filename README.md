# CAN-Based Automotive Dashboard

A CAN (Controller Area Network) based Automotive Dashboard developed using MPLAB X IDE and Microchip PIC microcontroller. This project demonstrates real-time communication between Electronic Control Units (ECUs) using the CAN protocol to display vehicle parameters such as speed, engine temperature, fuel level, and warning indicators.

## 📌 Features

- Real-time CAN communication
- Vehicle speed monitoring
- Engine temperature display
- Fuel level indication
- Warning and status indicators
- LCD-based dashboard display
- Modular and scalable embedded firmware

## 🛠️ Technologies Used

- MPLAB X IDE
- Embedded C
- PIC Microcontroller
- CAN Protocol
- MPLAB XC8 Compiler
- LCD Display

## 📂 Project Structure

```
CAN-Based-Automotive-Dashboard/
│
├── firmware/
├── source/
├── headers/
├── simulation/
├── images/
├── README.md
└── LICENSE
```

> *Note:* The folder structure may vary depending on your MPLAB X project organization.

## ⚙️ Hardware Requirements

- PIC Microcontroller (with CAN support)
- CAN Transceiver (MCP2551 / MCP2562 or equivalent)
- LCD Display (16x2 or compatible)
- Crystal Oscillator
- Power Supply
- Connecting Wires
- Development Board

## 💻 Software Requirements

- MPLAB X IDE
- XC8 Compiler
- MPLAB Code Configurator (optional)
- PIC Programmer (PICkit 3 / PICkit 4)

## 🚀 Getting Started

### Clone the Repository

```bash
git clone https://github.com/nagaveni2003-belavadi/CAN-Based-Automotive-Dashboard.git
```

### Open the Project

1. Launch MPLAB X IDE.
2. Select **File → Open Project**.
3. Navigate to the project folder.
4. Build the project using the XC8 compiler.
5. Program the PIC microcontroller using PICkit.

## 🔄 Working Principle

1. The CAN controller initializes the communication bus.
2. Sensor or ECU data is transmitted as CAN frames.
3. The dashboard receives CAN messages.
4. Data is decoded and displayed on the LCD.
5. Warning indicators are activated when threshold values are exceeded.

## 📖 CAN Protocol Overview

The Controller Area Network (CAN) protocol is a robust vehicle bus standard designed to allow microcontrollers and devices to communicate without a host computer. It provides:

- High reliability
- Error detection and correction
- Real-time communication
- Multi-master architecture
- Low wiring complexity

## 📷 Project Images

Add screenshots or hardware setup images here.

```
images/dashboard.jpg
images/hardware_setup.jpg
images/circuit_diagram.png
```

## 📈 Future Enhancements

- OLED/TFT graphical display
- Wireless CAN monitoring
- GPS integration
- Data logging using SD card
- Mobile application interface
- Bluetooth/Wi-Fi connectivity
- Diagnostic Trouble Code (DTC) monitoring

## 👩‍💻 Author

**Nagaveni Belavadi**

- GitHub: https://github.com/nagaveni2003-belavadi

## 📄 License

This project is licensed under the MIT License.

## ⭐ Support

If you found this project useful, consider giving it a ⭐ on GitHub.
