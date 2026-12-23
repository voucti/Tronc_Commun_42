def input_temperature(temp_str):
    try:
        return int(temp_str)
    except (TypeError, ValueError) as e:
        print("Caught input_temperature error:", e)
    

def test_temperature():
    print ("=== Garden Temperature ===\n")
    list = ["25", "abc"]
    for i in list:
        print("Input data is '" + i + "'")
        if input_temperature(i) != (TypeError, ValueError):
            print("Temperature is now ", input_temperature(i), "°C\n", sep="")

if __name__ == "__main__":
    test_temperature()