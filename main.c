#include <stdio.h>

typedef enum {
  TYPE_NONE = 0,
  TYPE_VOWEL,
  TYPE_CONSONANT,
  TYPE_SPACE,
  TYPE_DIGIT
} CharType;

unsigned char CharMap[256] = {['0' ... '9'] = TYPE_DIGIT,
                              ['a' ... 'z'] = TYPE_CONSONANT,
                              ['A' ... 'Z'] = TYPE_CONSONANT,
// overriding cuz easier. eff warns
                              ['a'] = TYPE_VOWEL,
                              ['e'] = TYPE_VOWEL,
                              ['i'] = TYPE_VOWEL,
                              ['o'] = TYPE_VOWEL,
                              ['u'] = TYPE_VOWEL,
                              ['A'] = TYPE_VOWEL,
                              ['E'] = TYPE_VOWEL,
                              ['I'] = TYPE_VOWEL,
                              ['O'] = TYPE_VOWEL,
                              ['U'] = TYPE_VOWEL,

                              [' '] = TYPE_SPACE,
                              ['\t'] = TYPE_SPACE,
                              ['\n'] = TYPE_SPACE,
                              ['\r'] = TYPE_SPACE};
int c = 0;
int count[5] = {0}; // unhinged, vowel, consonant, space, digit

void give_verdict(int total) {
  printf("Verdict Time!!!\n");
  if (total == 0) {
    printf("You didn't say anything! DON'T WASTE MY TIME!\n");
    return;
  }

  if (count[TYPE_NONE] > total / 2) {
    printf("Verdict: GUILTY OF GIBBERISH.\n");
    printf("Get this punctuation out of my courtroom! It looks like a "
           "password!\n");
  } else if (count[TYPE_DIGIT] > total / 2) {
    printf("Verdict: YOU ARE NOT A CALCULATOR.\n");
    printf("Do I look like a bank? Stop counting and start making sense.\n");
  } else if (count[TYPE_SPACE] > total / 2) {
    printf("Verdict: TOO MUCH EMPTY AIR.\n");
    printf("There's no 'there' there! Speak up!\n");
  } else if (count[TYPE_VOWEL] > count[TYPE_CONSONANT]) {
    printf("Verdict: STOP SCREAMING.\n");
    printf("Beauty fades, dumb is forever. Use more consonants.\n");
  } else {
    printf("Verdict: DISMISSED.\n");
    printf("This is actually a readable sentence. I'm bored. Goodbye!\n");
  }
}
int main() {
  printf("This is judge Judy, and I'm here to judge-ya!!!\n");
  while ((c = getchar()) != '\n' && c != EOF)
    count[CharMap[c]]++;
  printf("Digits:\t\t%d\n"
         "Vowels:\t\t%d\n"
         "Consonants:\t\t%d\n"
         "Spaces:\t\t%d\n"
         "Unhinged:\t\t%d\n",
         count[1], count[2], count[3], count[4], count[0]);
  give_verdict(count[0] + count[1] + count[2] + count[3] + count[4]);

  return 0;
}
