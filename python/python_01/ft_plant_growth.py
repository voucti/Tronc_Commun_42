#!/usr/bin/env python3

if __name__ == "__main__":
    class Plant:
        def __init__(self, name, height, age):
            self.name = name
            self.height = height
            self.age = age

    def grow(temp):
        if temp.name == "Rose":
            temp.height += 1.44
        elif temp.name == "Sunflower":
            temp.height *= 1.05
        elif temp.name == "Cactus":
            temp.height = (temp.height + 1.22) * 0.95

    def age(temp):
        temp.age += 1
        grow(temp)

    temps = ["Rose", "Sunflower", "Cactus"]
    heights = [25, 80, 15]
    ages = [30, 45, 120]
    i = 1
    choice = 2
    start = 0

    temp = Plant(temps[choice], heights[choice], ages[choice])
    start = temp.height
    print("=== Garden temp Growth ===")
    print(temp.name, ":", round(temp.height, 1), "cm,", temp.age, "days old")
    while i <= 7:
        age(temp)
        print("=== Day", i, "===")
        print(temp.name, ":", round(temp.height, 1), "cm,",
              temp.age, "days old")
        i += 1
    print("Growth this week:", round(temp.height - start, 1), "cm")
