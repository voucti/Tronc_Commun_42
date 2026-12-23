#!/usr/bin/env python3

class Plant:
    def __init__(self, name, height, age):
        self._name = name
        self.data = self.Data()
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
            self._day = new
            print("Age updated:", self._day, "days")

    def grow(self):
        self.add_grow()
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
        self.add_age()

    @staticmethod
    def check_age(age):
        if age > 365:
            print("Is", age, "days more than a year ? -> True")
            return 1
        else:
            print("Is", age, "days more than a year ? -> False")
            return 0

    @classmethod
    def anonymous(cls):
        print("=== Anonymous")
        cls = Plant("Unknown plant", 0, 0)
        cls.show()
        return cls

    class Data():
        def __init__(self):
            self._grow = 0
            self._age = 0
            self._show = 0
            self._shade = 0

        def add_grow(self):
            self._grow += 1

        def add_age(self):
            self._age += 1

        def add_shade(self):
            self._shade += 1

        def data_show(self):
            self._show += 1
            print("Stats:", self._grow, "grow,", self._age, "age,",
                  self._show, "show")
            if isinstance(self, Tree):
                print(" shade", self.trunk)


class Flower(Plant):
    def __init__(self, name, height, age, color):
        print("=== Flower")
        super().__init__(name, height, age)
        self.color = color
        self.state = 0
        self.seed = Seed()
        self.show()

    def show(self):
        super().show()
        print(" Color:", self.color)
        if self.state == 0:
            print("", self._name, "has not bloomed yet")
        else:
            print("", self._name, "is blooming beautifully!")
        Seed.show(self)

    def bloom(self):
        if self.state == 0:
            Seed.seed_add(self)
            self.state = 1


class Seed(Flower):
    def __init__(self):
        self.seed = 0

    def seed_add(self):
        self.seed = 42

    def show(self):
        print(" Seeds:", self.seed)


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
        self.add_shade()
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


def data_display(self):
    print("[Statistics for", self._name, "]")
    Plant.Data.data_show(self)


if __name__ == "__main__":
    print("=== Garden Statistics ===")
    print("=== Check year-old")
    Plant.check_age(30)
    Plant.check_age(400)
    print("\n")
# Fleur
    fleur = Flower("Rose", 15, 10, "red")
    data_display(fleur)
    print("[Asking the Rose to grow and bloom]")
    fleur.bloom()
    fleur.grow()
    data_display(fleur)
    print("\n")
# Arbre
    arbre = Tree("Oak", 200, 365, 5)
    data_display(arbre)
    print("[Asking the oak to produce shade]")
    arbre.produce_shade()
    data_display(fleur)
    print("\n")
# Seed
    graine = Flower("Sunflower", 80, 45, "yellow")
    print("[Make sunflower grow, age and bloom]")
    graine.age()
    graine.grow()
    graine.bloom()
    data_display(graine)
    print("\n")
# Anonymous
    test = Plant.anonymous()
    data_display(test)
