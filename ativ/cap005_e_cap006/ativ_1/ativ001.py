x = 10

def f(): print("Valor de x em:", x)

def g():
    x = 20
    f()

g() # Saída: 10