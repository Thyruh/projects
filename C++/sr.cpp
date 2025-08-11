// task: Find and censor every f-word in a string
#include<cstdio>
#include<string>

void searchAndReplace(std::string& str) {
   const std::string FWORD = "fuck";
   if (str.find(FWORD) == std::string::npos) return;
   str.replace(str.find(FWORD), FWORD.size(), std::string(FWORD.size(), '*')); 
   // FWORD.size amount of asterisks ^^^^

   searchAndReplace(str);
}

int main() {
   std::string str = "What fuck the fuck?";
   searchAndReplace(str);
   printf("%s\n", str.data());
   str = "fuck what damn whatever, haha";
   searchAndReplace(str);
   printf("%s\n", str.data());
   str = "fuckwn knfuckkwndn w";
   searchAndReplace(str);
   printf("%s\n", str.data());
}




