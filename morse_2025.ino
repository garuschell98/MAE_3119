int pinsList[4] = {12, 11, 10, 9};

void morseTranslator(char x);

void setup() {
  Serial.begin(9600);
  for (const auto& element : pinsList) {
    pinMode(element, OUTPUT);
  }
}

void loop() {
  Serial.println("Enter a string: ");
// wait for input
  while (Serial.available() == 0) {
  }

  String userMsg = Serial.readString();
// remove accidental newlines
  userMsg.trim(); 

// add 1 to length of user message because in C strings must end with the null terminator '/0'
  char userChars[userMsg.length() + 1];
  userMsg.toCharArray(userChars, userMsg.length() + 1);

  for (int i = 0; i < userMsg.length(); i++) {
    char c = userChars[i];

    if (c == ' ') {
// flash 4 lights for a new word
      for (int j = 0; j < 4; j++){
        digitalWrite(pinsList[j], HIGH);
      } 
      delay(250);
      for (int j = 0; j < 4; j++){
        digitalWrite(pinsList[j], LOW);
      }
      delay(250);
// skip morseTranslator for spaces (continue function breaks you out of current while loop iteration and places you at the start of the next )
      continue; 
    }

// flash 3 lights for a new letter only if not the first one or right after space
    if (i > 0 && userChars[i - 1] != ' ') {
      for (int j = 0; j < 3; j++){
        digitalWrite(pinsList[j], HIGH);
      }
      delay(250);
      for (int j = 0; j < 3; j++){
        digitalWrite(pinsList[j], LOW);
      }
      delay(250);
    }

// translate the actual character
    morseTranslator(c);
  }

// add a final pause between messages
  delay(1000);
}



void morseTranslator(char x) {
  int a = static_cast<int>(x);
  if (a >= 65 && a <= 90) {
// convert uppercase to lowercase
    a += 32; 
  }

// starts with a dot
  if (a == 97 || a == 101 || a == 102 || a == 104 || a == 105 || a == 106 || 
      a == 108 || a == 112 || a == 114 || a == 115 || a == 117 || a == 118 || a == 119) {
    // dot
    digitalWrite(pinsList[0], HIGH);
    delay(250);
    digitalWrite(pinsList[0], LOW);
    delay(250);

    if (a == 102 || a == 104 || a == 105 || a == 115 || a == 117 || a == 118) {
      // second dot
      digitalWrite(pinsList[0], HIGH);
      delay(250);
      digitalWrite(pinsList[0], LOW);
      delay(250);

      if (a == 104 || a == 115 || a == 118) {
        // third dot
        digitalWrite(pinsList[0], HIGH);
        delay(250);
        digitalWrite(pinsList[0], LOW);
        delay(250);

        if (a == 104) {
          // fourth dot
          digitalWrite(pinsList[0], HIGH);
          delay(250);
          digitalWrite(pinsList[0], LOW);
          delay(250);
        } 
        else if (a == 118) {
          // dash
          digitalWrite(pinsList[0], HIGH);
          digitalWrite(pinsList[1], HIGH);
          delay(250);
          digitalWrite(pinsList[0], LOW);
          digitalWrite(pinsList[1], LOW);
          delay(250);
        }
      } 
      else if (a == 102 || a == 117) {
        // dash
        digitalWrite(pinsList[0], HIGH);
        digitalWrite(pinsList[1], HIGH);
        delay(250);
        digitalWrite(pinsList[0], LOW);
        digitalWrite(pinsList[1], LOW);
        delay(250);

        if (a == 102) {
          // dot
          digitalWrite(pinsList[0], HIGH);
          delay(250);
          digitalWrite(pinsList[0], LOW);
          delay(250);
          }
        }
    } 
    else if (a == 97 || a == 106 || a == 108 || a == 112 || a == 114 || a == 119) {
      // dash
      digitalWrite(pinsList[0], HIGH);
      digitalWrite(pinsList[1], HIGH);
      delay(250);
      digitalWrite(pinsList[0], LOW);
      digitalWrite(pinsList[1], LOW);
      delay(250);

      if (a == 108 || a == 114) {
        // dot
        digitalWrite(pinsList[0], HIGH);
        delay(250);
        digitalWrite(pinsList[0], LOW);
        delay(250);

        if (a == 108) {
          // another dot
          digitalWrite(pinsList[0], HIGH);
          delay(250);
          digitalWrite(pinsList[0], LOW);
          delay(250);
        }
      } 
      else if (a == 106 || a == 112 || a == 119) {
        // dash
        digitalWrite(pinsList[0], HIGH);
        digitalWrite(pinsList[1], HIGH);
        delay(250);
        digitalWrite(pinsList[0], LOW);
        digitalWrite(pinsList[1], LOW);
        delay(250);

        if (a == 112) {
          // dot
          digitalWrite(pinsList[0], HIGH);
          delay(250);
          digitalWrite(pinsList[0], LOW);
        delay(250);
        
        } else if (a == 106) {
          // dash
          digitalWrite(pinsList[0], HIGH);
          digitalWrite(pinsList[1], HIGH);
          delay(250);
          digitalWrite(pinsList[0], LOW);
          digitalWrite(pinsList[1], LOW);
          delay(250);
        }
      }
    }

  } 
  else { // starts with dash
    // dash
    digitalWrite(pinsList[0], HIGH);
    digitalWrite(pinsList[1], HIGH);
    delay(250);
    digitalWrite(pinsList[0], LOW);
    digitalWrite(pinsList[1], LOW);
    delay(250);

    if (a == 98 || a == 99 || a == 100 || a == 107 || a == 110 || a == 120 || a == 121) {
      // dot
      digitalWrite(pinsList[0], HIGH);
      delay(250);
      digitalWrite(pinsList[0], LOW);
      delay(250);

      if (a == 98 || a == 100 || a == 120) {
        // second dot
        digitalWrite(pinsList[0], HIGH);
        delay(250);
        digitalWrite(pinsList[0], LOW);
        delay(250);

        if (a == 98) {
          // third dot
          digitalWrite(pinsList[0], HIGH);
          delay(250);
          digitalWrite(pinsList[0], LOW);
        delay(250);
        } else if (a == 120) {
          // dash
          digitalWrite(pinsList[0], HIGH);
          digitalWrite(pinsList[1], HIGH);
          delay(250);
          digitalWrite(pinsList[0], LOW);
          digitalWrite(pinsList[1], LOW);
          delay(250);
        }
      } 
      else if (a == 99 || a == 107 || a == 121) {
        // dash
        digitalWrite(pinsList[0], HIGH);
        digitalWrite(pinsList[1], HIGH);
        delay(250);
        digitalWrite(pinsList[0], LOW);
        digitalWrite(pinsList[1], LOW);
        delay(250);

        if (a == 99) {
          // dot
          digitalWrite(pinsList[0], HIGH);
          delay(250);
          digitalWrite(pinsList[0], LOW);
          delay(250);
        } 
        else if (a == 121) {
          // dash
          digitalWrite(pinsList[0], HIGH);
          digitalWrite(pinsList[1], HIGH);
          delay(250);
          digitalWrite(pinsList[0], LOW);
          digitalWrite(pinsList[1], LOW);
          delay(250);
        }
      }
    } 
    else if (a == 109 || a == 111 || a == 113 || a == 122) {
      // dash
      digitalWrite(pinsList[0], HIGH);
      digitalWrite(pinsList[1], HIGH);
      delay(250);
      digitalWrite(pinsList[0], LOW);
      digitalWrite(pinsList[1], LOW);
      delay(250);

      if (a == 113 || a == 122) {
        // dot
        digitalWrite(pinsList[0], HIGH);
        delay(250);
        digitalWrite(pinsList[0], LOW);
        delay(250);

        if (a == 122) {
          // dot
          digitalWrite(pinsList[0], HIGH);
          delay(250);
          digitalWrite(pinsList[0], LOW);
          delay(250);
        } 
        else if (a == 113) {
          // dash
          digitalWrite(pinsList[0], HIGH);
          digitalWrite(pinsList[1], HIGH);
          delay(250);
          digitalWrite(pinsList[0], LOW);
          digitalWrite(pinsList[1], LOW);
          delay(250);
        }
      } 
      else if (a == 111) {
        // dash
        digitalWrite(pinsList[0], HIGH);
        digitalWrite(pinsList[1], HIGH);
        delay(250);
        digitalWrite(pinsList[0], LOW);
        digitalWrite(pinsList[1], LOW);
        delay(250);
      }
    }
  }
}
