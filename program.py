import serial
import sys

print(len(sys.argv))

if len(sys.argv) != 2:
    print("USAGE: program.py [port]")
    exit()

try:
    with serial.Serial(sys.argv[1]) as ser:
        while ser.is_open:
            l = ser.readline().decode().strip()
            print(l)
except Exception as e:
    print(e)

