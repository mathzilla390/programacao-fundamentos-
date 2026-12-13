#  Escreva um programa para aprovar ou não o empréstimo bancário para a compra
# de uma casa. O programa vai perguntar o valor da casa, o salário do comprador e
# em quantos anos ele vai pagar. Calcule o valor da prestação mensal, sabendo que
# ela não pode exceder 30% do salário ou então o empréstimo será negado

salario = float(input("digite seu salario: "))
valor = float(input("digite o valor da casa: "))
anos= int(input("em quantos anos vai pagar?: "))

if salario > 0 and valor > 0 and anos > 0:
    parcelas = anos*12

    prestação = valor/parcelas

    if (salario*30)/100 >= prestação:
        print("emprestimo aprovado")
    else:
        print("emprestimo negado")
else:
    print("digite valores positivos")