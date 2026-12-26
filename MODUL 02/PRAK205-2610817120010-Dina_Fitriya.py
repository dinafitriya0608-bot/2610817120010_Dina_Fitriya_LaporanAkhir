import math
import sys

Data_Entry = sys.stdin.read().split()

if Data_Entry :
    A = float(Data_Entry[0])
    B = float(Data_Entry[1])

    C = math.sqrt(B**2 - A**2)

    Base = C
    Height = A
    Perimeter = A + B + C
    Area = 0.5 * C * A

    print(f"Alas = {Base:.0f} cm")
    print(f"Tinggi = {Height:.0f} cm")
    print(f"Keliling = {Perimeter:.0f} cm")
    print(f"Luas = {Area:.0f} cm^2")
