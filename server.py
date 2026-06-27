from flask import Flask
import serial

app = Flask(__name__)

arduino = serial.Serial('COM8', 9600, timeout=1)

@app.route('/on')
def turn_on():
    arduino.write(b'ON\n')
    return "ON"

@app.route('/off')
def turn_off():
    arduino.write(b'BRUH\n')
    return "OFF"

app.run(host="0.0.0.0", port=5000)