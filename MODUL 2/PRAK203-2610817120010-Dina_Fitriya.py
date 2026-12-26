import sys

Data_Entry = sys.stdin.read().split()

if Data_Entry :
    a = float(Data_Entry[0])
    b = float(Data_Entry[1])
    i = float(Data_Entry[2])
    j = float(Data_Entry[3])
    x = float(Data_Entry[4])
    y = float(Data_Entry[5])

    hasil = (a - b) * i / j - (x + y)
    print(f"{hasil:.3f}")