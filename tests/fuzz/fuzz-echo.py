#!/usr/bin/env python3

"""Differential fuzzer for gh0stutils echo."""

__author__ = "0xgh0stbyte"
__version__ = "0.1.0"

import random
import string
import subprocess 



def test_strings():
    length = random.randint(0, 2000) 
    random_string = ''.join(random.choices(string.ascii_letters + string.digits, k=length))
    return random_string

def test_number():
    pass

def test_bytes():
    pass


if __name__ == "__main__":

    passed = 0
    failed = 0

    for i in range(1000):
        data = test_strings()
        reference = subprocess.run(["/usr/bin/echo", data], capture_output = True, timeout = 2)
        target = subprocess.run(["./bin/echo", data], capture_output = True, timeout = 2)

        if reference.stdout == target.stdout and reference.returncode == target.returncode:
            passed+=1

        else:
            print("FAIL")
            print("Input: ", repr(data))
            print("Expected: ", reference.returncode)
            print("Received: ", target.returncode)
            failed+=1

    print(f"Passed: {passed}")
    print(f"Failed {failed}")
    print(f"Success rate: {passed / (passed + failed) * 100:.2f}%")
