#!/usr/bin/env python3

class Plant:
    def __init__(self, name, height, age):
        self._name = name
        if height < 0:
            print("Error, height can't be negative. Default value added.")
            self._height = 15
        else:
            self._height = height
        if age < 0:
            print("Error, age can't be negative. Default value added.")
            self._day = 5
        else:
            self._day = age
        print("Plant created: ", end="")
        self.show()

    def show(self):
        print(self._name + ":", self._height, "cm,", self._day, "days old\n")

    def get_height(self):
        return self._height

    def get_age(self):
        return self._day

    def set_height(self, new):
        if new < 0:
            print(self._name + ": Error, height can't be negative")
            print("Height update rejected\n")
        else:
            self._height = new
            print("Height updated:", self._height, "cm")

    def set_age(self, new):
        if new < 0:
            print(self._name + ": Error, age can't be negative")
            print("Age update rejected\n")
        else:
            self._height = new
            print("Age updated:", self._day, "days")


if __name__ == "__main__":
    print("=== Garden Security System ===")
    temp = Plant("Rose", -1, 5)
    temp.set_age(-9)
    temp.set_height(-8)
    a = temp.get_age()
    h = temp.get_height()
    print(a, h)
