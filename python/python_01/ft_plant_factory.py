#!/usr/bin/env python3

if __name__ == "__main__":
    class Plant:
        def __init__(self, name, height, age):
            self.name = name
            self.height = height
            self.age = age

    def show(temp):
        print(temp.name, ":", temp.height, "cm,",
              temp.age, "days old")

    plants = ["Rose", "Oak", "Sunflower", "Cactus", "Fern"]
    heights = [25, 200, 80, 15, 30]
    ages = [30, 45, 120, 5, 70]
    i = 0
    data = []

    print("=== Garden Factory Output ===")
    while i < len(plants):
        data.append(Plant(plants[i], heights[i], ages[i]))
        show(data[i])
        i += 1
