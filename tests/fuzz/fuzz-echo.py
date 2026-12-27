#!/usr/bin/env python3

"""Differentual fuzzer for gh0stutils echo."""

__author__ = "0xgh0stbyte"
__version__ = "0.1.0"

import random
import string
import subprocess 

data = "Hello World"

reference = subprocess.run(["/usr/bin/echo", data], capture_output = True)
target = subprocess.run(["./bin/echo", data], capture_output = True)

print(reference.stdout)
print(target.stdout)
