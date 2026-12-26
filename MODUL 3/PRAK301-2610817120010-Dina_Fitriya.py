data = list(map(int, input().split()))

if len(data) == 2:
    a, b = data
    if a > b: 
        a, b = b, a
    print(a, b)
else:
    a, b, c = data[:3]
    if a > b :
        a, b = b, a
    if a > c :
        a, c = c, a
    if b > c :
        b, c = c, b
    print(a, b, c)