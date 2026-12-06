PATRON = "roygbv"
INITIAL_WAYPOINT = "r"


def distance_between(actual: str, target: str) -> int:
    pos_actual = PATRON.find(actual)
    pos_target = PATRON.find(target)
    distance = pos_target - pos_actual
    return distance if distance > 0 else distance + len(PATRON)


def main():
    distance = 0
    with open("Day2/input.txt", "r") as f:
        input = f.read()

    pos_act = INITIAL_WAYPOINT
    for move in input:
        distance += distance_between(pos_act, move)
        pos_act = move
    print(distance)


if __name__ == "__main__":
    main()
