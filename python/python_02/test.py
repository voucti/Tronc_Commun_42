def test(str):
    if type(int(str)) is int:
        return int(str)

if __name__ == "__main__":
    print(test("25"))
    print(test("abc"))