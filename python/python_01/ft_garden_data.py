#!/usr/bin/env python3

if __name__ == "__main__":
    class Plant:
        def __init__(self, name, height, age):
            self.name = name
            self.height = height
            self.age = age

    def show():
        print("=== Garden Plant Registry ===")
        for i in range(len(plants)):
            temp = Plant(plants[i], heights[i], ages[i])
            print(temp.name, ": ", temp.height, "cm, ",
                  temp.age, " days old")

    plants = ["Rose", "Sunflower", "Cactus"]
    heights = [25, 80, 15]
    ages = [30, 45, 120]
    show()
