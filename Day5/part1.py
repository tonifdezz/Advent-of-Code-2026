import re

def convert_base(n:int, base:int):
    if(n < base):
        return str(n)
    result = convert_base(n // base, base)
    result += str(n % base)
    return result

def resolve(element: str, number: int) -> int:
    if element[0] == '*':
        n = int(element[1:])
        number *= n
    elif element[0] == '/':
            n = int(element[1:])
            number //= n
    elif "->" in element:
        pos_arrow = element.index('-')
        first_num = element[:pos_arrow]
        second_num = element[pos_arrow+2:]
        
        str_number = str(number)
        str_number = str_number.replace(first_num,second_num)
        number = int(str_number)
    elif element == "oct":
        number = int(convert_base(int(number),8))
    elif element == "bksp":
        number //= 10
    else:
        str_number = str(number)
        str_number += element
        number = int(str_number)
    return number

def backtracking(linea:str,suma_acumulada:int,lista_numeros, depth:int = 0):
    if depth == 3:
        return suma_acumulada if suma_acumulada not in lista_numeros else 0
    elements = re.findall(r"\[([^\]]*)\]", linea)
    suma_total = 0
    for element in elements:
        resolve_element=resolve(element,suma_acumulada)
        if resolve_element not in lista_numeros:
            lista_numeros.append(resolve_element)
            suma_total += resolve_element
        suma_total += backtracking(linea,resolve_element,lista_numeros,depth+1)
    return suma_total
def main():
    with open("Day5/input.txt","r") as f:
        input = [linea.strip() for linea in f]
    for linea in input:
        lista_numeros = []
        print(backtracking(linea,0,lista_numeros))

if __name__ == "__main__":
    main()