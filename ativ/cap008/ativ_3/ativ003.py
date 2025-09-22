def percorrer_list(num):
    for n in num:
        if n == 0:
            break
        if n < 0:
            continue
        if n % 2 == 0:
            return n * 2
    return None

lista = [3, -5, 7, -2, 9, 4, 458, 911]
result = percorrer_list(lista)
print(result)