// Work on acceping user input and navigating in an editor
#include<ncurses.h>
#include<string>
#include<iostream>

bool insertMode() {
   return 1; // False
}

bool normalMode() {
   return 0; // True
}

void runtime() {
   int ch;
   bool evil_mode = false;
   while (ch != 81) {

      ch = getch(); // TODO: need something that will not output by default

      switch (ch) {
         case 13:                      // return
            move(2, 1);

         case 105:                     // i
               evil_mode = insertMode();


         case 38:                      // up 
            evil_mode = normalMode();  // TODO: track the cursor position
            move(-1,1);
      }
      if (ch != 27) addch(ch);
   } 
}

int main() {
   initscr();
   noecho();

   runtime();

   endwin();

   return 0;
}
