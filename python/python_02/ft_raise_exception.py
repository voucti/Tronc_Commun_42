def input_temperature(temp_str):
    out = 0
    try:
        out =  int(temp_str)
    except:
        return None
    else:
        if out < 0 or out > 40
            raise 
    

def test_temperature():
    print ("=== Garden Temperature ===\n")
    list = ["25", "abc"]
    for i in list:
        print("Input data is '" + i + "'")
        if input_temperature(i) == None:
            print("Caught input_temperature error: invalid literal for int() with base 10: '" + i + "'\n")
        else:
            print("Temperature is now ", input_temperature(i), "°C\n", sep="")

if __name__ == "__main__":
    test_temperature()