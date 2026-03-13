import serial
import time
import os

arduino = serial.Serial("COM3", 9600, timeout=1)

print("System Ready...")

while True:
    if arduino.in_waiting > 0:

        msg = arduino.readline().decode(errors='ignore').strip()

        if msg != "":
            print("Received:", msg)

            command = f'powershell -Command "Add-Type –AssemblyName System.Speech; ' \
                      f'(New-Object System.Speech.Synthesis.SpeechSynthesizer).Speak(\'{msg}\');"'

            os.system(command)

            time.sleep(0.3)
