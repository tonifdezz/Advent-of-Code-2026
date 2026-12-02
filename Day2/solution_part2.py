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
    first = True
    for letter in optim:
        letter_count = input.count(letter)
        if letter_count > 0:
            if not first:
                letter_count -= 1
            distance += distance_between(last_letter, letter)
            distance += letter_count * len(PATRON)
            last_letter = letter
            first = False
    print(distance)


if __name__ == "__main__":
    main()
