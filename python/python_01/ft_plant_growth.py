#!/usr/bin/env python3

class Plant:
    def __init__(self, name, height, age):
        self.name = name
        self.height = height
        self.day = age

    def grow(self):
        if self.name == "Rose":
            self.height += 1.44
        elif self.name == "Sunflower":
            self.height *= 1.05
        elif self.name == "Cactus":
            self.height = (self.height + 1.22) * 0.95
        else:
            self.height += 1

    def age(self):
        self.day += 1


if __name__ == "__main__":
    plants = ["Rose", "Sunflower", "Cactus"]
    heights = [25, 80, 15]
    ages = [30, 45, 120]
    i = 1
    choice = 2
    start = 0

    temp = Plant(plants[choice], heights[choice], ages[choice])
    start = temp.height
    print("=== Garden temp Growth ===")
    print(temp.name + ":", round(temp.height, 1), "cm,", temp.day, "days old")
    while i <= 7:
        temp.age()
        temp.grow()
        print("=== Day", i, "===")
        print(temp.name, ":", round(temp.height, 1), "cm,",
              temp.day, "days old")
        i += 1
    print("Growth this week:", round(temp.height - start, 1), "cm")
