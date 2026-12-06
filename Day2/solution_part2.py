PATRON = "roygbv"
INITIAL_WAYPOINT = "r"


def distance_between(actual: str, target: str) -> int:
    pos_actual = PATRON.find(actual)
    pos_target = PATRON.find(target)
    distance = pos_target - pos_actual
    return distance if distance >= 0 else distance + len(PATRON)


def main():
    with open("Day2/input.txt", "r") as f:
        input = f.read()
    distance = 0
    optim = PATRON[0] + PATRON[:0:-1]
    last_letter = INITIAL_WAYPOINT
    distance += input.count(optim[0]) * 6
    for letter in optim[1:]:
        letter_count = input.count(letter) - 1
        if letter_count > 0:
            distance += distance_between(last_letter, letter)
            distance += letter_count * len(PATRON)
            last_letter = letter

    print(distance)


if __name__ == "__main__":
    main()
