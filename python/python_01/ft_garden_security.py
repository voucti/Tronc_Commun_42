#!/usr/bin/env python3

class Plant:
    def __init__(self, name, height, age):
        self._name = name
        if height < 0:
            self._height = 15
        else:
            self._height = height
        if age < 0:
            self._day = 5
        else:
            self._day = age
        print("Plant created: ", end="")
        self.show()

    def show(self):
        print(self._name + ":", self._height, "cm,", self._day, "days old\n")

#    def get_height():

# def get_age()
# def set_height()
# def set_age()


if __name__ == "__main__":
    print("=== Garden Security System ===")
    temp = Plant("weve", -1, 5)
    temp.show()

