#include "threadpool.h"
#include <stdio.h>
#include <stdlib.h>

static void do_in_background(void *);


int main(void)
{
  printf("Library Examples:\n");

  struct ThreadPool *pool = threadpool_new();
  if (pool == NULL)
  {
    return(1);
  }

  int               loops    = 100;
  int               parallel = 100;
  for (int loop = 0; loop < loops; loop++)
  {
    for (int index = 0; index < parallel; index++)
    {
      char *args = (char *)malloc(sizeof(char) * 100);
      if (args == NULL)
      {
        threadpool_release(pool);
        return(1);
      }
      snprintf(args, 100, "loop: %d sub loop: %d", loop, index);

      // invoke function in the background
      if (!threadpool_invoke(pool, do_in_background, args))
      {
        free(args);
      }
    }

    // block until all threads finished processing all requests
    threadpool_block(pool);
  }

  // Once done, release the pool.
  // This will block until all threads are done.
  threadpool_release(pool);

  return(0);
}


static void do_in_background(void *args)
{
  printf("In thread, args: %s\n", (char *)args);
  free(args);
}

