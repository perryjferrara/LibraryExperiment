#include <Arduino.h>
#include "mylib.h"

void mylib_function() {
    Serial.println("mylib_function called from git v3");
}

void mylibClass::mylib_method() {
    Serial.println("mylib_method called from git v3");
}