#include "kernel/types.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  if (argc != 2) {
    fprintf(2, "Usage: sleep <ticks>\n");
    exit(1);
  }
  int n = positiveint(argv[1]);
  if (n < 1) {
    fprintf(2, "Error: Invalid tick count.\n");
    exit(1);
  }
  exit(sleep(n) < 0);
}
