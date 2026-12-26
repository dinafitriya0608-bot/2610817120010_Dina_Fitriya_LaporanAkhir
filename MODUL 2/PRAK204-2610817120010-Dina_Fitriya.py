import sys

Data_Entry = sys.stdin.read().split()

if Data_Entry :
    r = float(Data_Entry[0])
    t = float(Data_Entry[1])

    pi = 22 / 7

    Volume = pi * (r ** 2) * t
    Area = 2 * pi * r * (r + t)
    Perimeter = 2 * pi * r

    print(f"Volume = {Volume:.2f}")
    print(f"Luas = {Area:.2f}")
    print(f"Keliling = {Perimeter:.2f}")
