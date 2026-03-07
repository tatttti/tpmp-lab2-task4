/* Author: Tanya Golovkova */

/*
 * Implements reading, filtering and processing product data.
 */

#include <stdio.h>
#include <string.h>
#include "product.h"

int
read_products(const char *filename,
              Product *arr,
              int max_count,
              int *out_count)
{
        FILE *f = fopen(filename, "r");
        if (!f)
                return -1;

        char line[512];
        int count = 0;

        while (fgets(line, sizeof(line), f) && count < max_count) {
                Product p;

                if (sscanf(line,
                           "%63[^;];%d;%lf;%d;%d;%d;%63[^;];%31[^;];%15[^;];%63[^;];%63[^;];%63[^;];%63[^;];%63[^;];%15[^;];%15[^\n]",
                           p.name,
                           &p.quantity,
                           &p.price,
                           &p.year,
                           &p.month,
                           &p.day,
                           p.manufacturer,
                           p.phone,
                           p.postcode,
                           p.country,
                           p.region,
                           p.district,
                           p.city,
                           p.street,
                           p.house,
                           p.office) == 16)
                {
                        arr[count++] = p;
                }
        }

        fclose(f);
        *out_count = count;
        return 0;
}

int
is_from_last_year(const Product *p,
                  int current_year)
{
        return p->year == current_year - 1;
}

void
compute_stats_last_year(const Product *arr,
                        int count,
                        int current_year,
                        double *avg_price,
                        double *min_price)
{
        double sum = 0.0;
        int n = 0;
        double min = 0.0;

        for (int i = 0; i < count; i++) {
                if (is_from_last_year(&arr[i], current_year)) {
                        double price = arr[i].price;
                        sum += price;

                        if (n == 0 || price < min)
                                min = price;

                        n++;
                }
        }

        if (n == 0) {
                *avg_price = 0.0;
                *min_price = 0.0;
        } else {
                *avg_price = sum / n;
                *min_price = min;
        }
}

int
write_results(const char *filename,
              const Product *arr,
              int count,
              double avg_price,
              double min_price,
              int current_year)
{
        FILE *f = fopen(filename, "w");
        if (!f)
                return -1;

        fprintf(f, "Products from last year:\n\n");

        for (int i = 0; i < count; i++) {
                if (is_from_last_year(&arr[i], current_year)) {
                        fprintf(f,
                                "%s; %d; %.2f; %d-%02d-%02d; %s; %s; %s, %s, %s, %s, %s, %s, %s, %s\n",
                                arr[i].name,
                                arr[i].quantity,
                                arr[i].price,
                                arr[i].year,
                                arr[i].month,
                                arr[i].day,
                                arr[i].manufacturer,
                                arr[i].phone,
                                arr[i].postcode,
                                arr[i].country,
                                arr[i].region,
                                arr[i].district,
                                arr[i].city,
                                arr[i].street,
                                arr[i].house,
                                arr[i].office);
                }
        }

        fprintf(f, "\nAverage price: %.2f\n", avg_price);
        fprintf(f, "Minimum price: %.2f\n", min_price);

        fclose(f);
        return 0;
}

