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

    def show(self):
        print(self._name + ":", self._height, "cm,", self._day, "days old")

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

    def grow(self):
        if self._name == "Rose":
            self._height += 1.44
        elif self._name == "Sunflower":
            self._height *= 1.05
        elif self._name == "Cactus":
            self._height = (self.height + 1.22) * 0.95
        else:
            self._height += 1

    def age(self):
        self._day += 1


class Flower(Plant):
    def __init__(self, name, height, age, color):
        print("=== Flower")
        super().__init__(name, height, age)
        self.color = color
        self.state = 0
        self.show()

    def show(self):
        super().show()
        print(" Color:", self.color)
        if self.state == 0:
            print("", self._name, "has not bloomed yet")
        else:
            print("", self._name, "is blooming beautifully!")

    def bloom(self):
        print("[asking the", self._name, "to bloom]")
        if self.state == 0:
            self.state = 1


class Tree(Plant):
    def __init__(self, name, height, age, trunk):
        print("=== Tree")
        super().__init__(name, height, age)
        self.trunk_diameter = trunk
        self.show()

    def show(self):
        super().show()
        print(" Trunk dimeter:", round(self.trunk_diameter, 1), "cm")

    def produce_shade(self):
        print("[asking the", self._name, "to produce shade]")
        print("Tree", self._name, "now produces a shade of",
              round(super().get_height(), 1), "cm long and",
              round(self.trunk_diameter, 1), "cm wide.\n")


class Vegetable(Plant):
    def __init__(self, name, height, age, harvest):
        print("=== Vegetable")
        super().__init__(name, height, age)
        self.harvest_season = harvest
        self.nutritional_value = 0
        self.show()

    def show(self):
        super().show()
        print(" Harest season:", self.harvest_season)
        print(" Nutritional value:", self.nutritional_value)

    def grow(self, time):
        print("[make tomato grow and age for", time, "days]")
        while time > 0:
            super().age()
            super().grow()
            self.nutritional_value += 1
            time -= 1


if __name__ == "__main__":
    fleur = Flower("Rose", 15, 10, "red")
    fleur.bloom()
    fleur.show()
    print("\n")
    arbre = Tree("Oak", 200, 365, 5)
    arbre.produce_shade()
    arbre.show()
    print("\n")
    legume = Vegetable("Tomato", 5, 10, "April")
    legume.grow(20)
    legume.show()
