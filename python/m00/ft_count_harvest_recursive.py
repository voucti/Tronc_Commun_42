def ft_count_harvest_iterative():
    stop = int(input("Days until harvest: "))
    i = 1
    iter(i, stop)


def iter(i: int, stop: int) -> None:
    if i <= stop:
        print("Day", i)
        iter(i + 1, stop)
    else:
        print("Harvest time!")


ft_count_harvest_iterative()
