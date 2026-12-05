#import re
   
def convert_base(n:int, base:int):
    if(n < base):
        return str(n)
    else:
        result = str(n%base)
        result += convert_base(n/base,base)

def resolve(sequence: str) -> int:
    #elements = re.findall(r"\[([^\]]*)\]", sequence)
    number = 0
    for element in elements:
        if element[0] == '*':
            n = int(element[1:])
            number *= n
        elif element[0] == '/':
             n = int(element[1:])
             number /= n
        elif "->" in element:
            pos_arrow = element.index('-')
            first_num = element[:pos_arrow - 1]
            second_num = element[pos_arrow+2:]
            
            str_number = str(number)
            str_number.replace(first_num,second_num)
            number = int(str_number)
        elif element == "oct":
            convert_base(number,8)
        elif element == "bksp":
            number /= 10
        else:
            str_number = str(number)
            str_number += element
            number = int(str_number)

def main():
    """with open("input.txt","r") as f:
        input = [linea.srip() for linea in f]
    sum = 0
    for squence in input:
        sum += resolve(squence)"""
    print(convert_base(20,2))
if __name__ == "__main__":
    main()