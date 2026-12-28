#include "test.h"
#include "threadpool.h"


static void test_impl(void)
{
  struct ThreadPoolOptions options = threadpool_new_default_options();

  options.max_size = 0;
  struct ThreadPool *pool = threadpool_new_with_options(options, NULL);
  assert_true_with_description(pool == NULL, "pool created with invalid options");
}


int main(void)
{
  test_run(test_impl);
}

