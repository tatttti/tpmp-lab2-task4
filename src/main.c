/* Author: Tanya Golovkova */

/*
 * Client module: reads input file, processes products,
 * and writes results to output file.
 */

#include <stdio.h>
#include <time.h>
#include "product.h"

int
main(int argc, char *argv[])
{
        if (argc < 3) {
                fprintf(stderr, "Usage: %s input.txt output.txt\n", argv[0]);
                return 1;
        }

        Product arr[1024];
        int count = 0;

        if (read_products(argv[1], arr, 1024, &count) != 0) {
                fprintf(stderr, "Error: cannot read input file\n");
                return 1;
        }

        time_t t = time(NULL);
        struct tm *tm = localtime(&t);
        int current_year = tm->tm_year + 1900;

        double avg_price = 0.0;
        double min_price = 0.0;

        compute_stats_last_year(arr, count, current_year,
                                &avg_price, &min_price);

        if (write_results(argv[2], arr, count,
                          avg_price, min_price, current_year) != 0) {
                fprintf(stderr, "Error: cannot write output file\n");
                return 1;
        }

        return 0;
}

