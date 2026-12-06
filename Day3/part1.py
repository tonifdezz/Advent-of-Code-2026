def dist_tree(i: int, j: int, matriz: list[list[str]]) -> list[int]:
    distancias = []
    for k in range(j + 1, len(matriz[0])):
        if matriz[i][k] == "#":
            distancias.append(k - j)
    return distancias


def square(i, j, matriz, puntos):
    if (i + puntos) >= len(matriz) or (j + puntos) >= len(matriz[0]):
        return False
    return matriz[i + puntos][j] == "#" and matriz[i + puntos][j + puntos] == "#"


def main():
    with open("Day3/input.txt", "r") as f:
        matriz = [list(linea.strip()) for linea in f if linea.strip()]
    contador_squares = 0
    for i, linea in enumerate(matriz):
        for j, c in enumerate(linea):
            if c == "#":
                puntos = dist_tree(i, j, matriz)
                for p in puntos:
                    if square(i, j, matriz, p):
                        contador_squares += 1
    print(contador_squares)


if __name__ == "__main__":
    main()
