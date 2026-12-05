# Crie um programa que leia o tamanho de três segmentos de reta.
# Analise seus comprimentos e diga se é possível formar um triângulo com essas
# retas. Matematicamente, para três segmentos formarem um triângulo, o comprimento
# de cada lado deve ser menor que a soma dos outros dois.

#  Refaça o algoritmo 25, acrescentando o recurso de mostrar que tipo
# de triângulo será formado:
# - EQUILÁTERO: todos os lados iguais
# - ISÓSCELES: dois lados iguais
# - ESCALENO: todos os lados diferente

a = float(input("insira o tamanho do primeiro seguimento: "))
b = float(input("insira o tamanho do segundo seguimento: "))
c = float(input("insira o tamanho do terceiro seguimento: "))

if a + b > c and b + c >a and a + c > b:
    print("e possivel formar um triangulo")

    if a == b == c:
        print("e um triângulo equilatero")
    elif a == b or a == c or c == b:
        print("e um triangulo isóceles")
    else:
        print("e um triângulo escaleno")
else:
    print("não e possivel formar um triângulo")

