def ft_harvest_total():
    i = 1
    tot = 0
    nb = [1, 2, 3]
    while i <= 3:
        print("Day", i, "harvest: ", end="")
        nb[i - 1] = int(input())
        tot += nb[i - 1]
        i += 1
    print("Total harvest:", tot)


ft_harvest_total()
