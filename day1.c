#include <stdio.h>

int main() {
  FILE *fp;
  fp = fopen("day1-input.txt", "r");

  char *line = NULL;
  size_t len = 0;

  size_t linelen;
  int countOfZero = 0;
  int start = 50;

  while ((linelen = getline(&line, &len, fp)) != -1) {
    while (line[linelen - 1] == '\n' || line[linelen - 1] == '\r')
      linelen--;

    int num = 0;

    sscanf(line + 1, "%d", &num);

    if (line[0] == 'L') {
      printf("L -> %d", num);
      while (num != 0) {
        num--;
        if (start == 0) {
          start = 99;
          continue;
        }
        start--;
      }
      if (start == 0)
        countOfZero++;
    }

    if (line[0] == 'R') {
      printf("L -> %d", num);
      while (num != 0) {
        num--;
        if (start == 99) {
          start = 0;
          continue;
        }
        start++;
      }
      if (start == 0)
        countOfZero++;
    }
  };

  printf("Count of zero: %d", countOfZero);

  return 0;
}
