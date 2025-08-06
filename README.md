# Smart Thermometer (C Simulation)

A simple simulation of a smart thermometer written in C. This project mimics temperature readings and logs alerts when the temperature exceeds a user-defined threshold. It's designed to showcase structured C programming, logging of data, and embedded systems concepts in a simulated environment.

## Author

**Drew Roberds**  
BS in Computer Engineering, Cal Poly SLO — Class of 2024  
GitHub: [github.com/drewroberds](https://github.com/drewroberds)  
LinkedIn: [linkedin.com/in/drew-roberds](https://linkedin.com/in/drew-roberds)

---

## Features

- Simulated temperature readings (randomly generated)
- Temperature threshold alerting system
- Console logging and optional file logging
- Modular C code structure with header files
- Makefile-based build system
- Unit testing (basic)

---

## Project Structure

smart-thermometer/
├── main.c # Program entry point
├── thermometer.c/.h # Temperature simulation logic
├── logger.c/.h # Logging functions
├── test/ # Unit tests
├── Makefile # Build system
├── .gitignore
└── README.md

---

## Future Plans

- Integrate with microcontroller with temperature monitoring software
- Use wireless module to send temperature data

## Getting Started

### Prerequisites
- C compiler (`gcc`)
- `make`

### Build Instructions

```bash
git clone https://github.com/drewroberds/smart-thermometer.git
cd smart-thermometer
make
./smart-thermometer