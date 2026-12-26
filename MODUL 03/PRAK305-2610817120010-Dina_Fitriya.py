Total = int(input())

Day = Total // 86400
Remaining = Total % 86400
Hour = Remaining // 3600
Minute = (Remaining % 3600) // 60
Second = Remaining % 60

if Day > 0:
    print(f"{Day} hari {Hour:02d}:{Minute:02d}:{Second:02d}")
else:
    print(f"{Hour:02d}:{Minute:02d}:{Second:02d}")