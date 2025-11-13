#include <stdio.h>
#include <sys/socket.h>

int main()
{
  printf("Hello World !");
  // Step one : create a socket :
  int newSocket;
  newSocket = socket(AF_INET, SOCK_STREAM, 0);
  if (newSocket < 0)
  {
    exit(EXIT_FAILURE);
  }
  return 0;
}