/* Author: Tanya Golovkova */

#ifndef PRODUCT_H
#define PRODUCT_H

/*
 * This header defines the Product structure and public functions
 * for reading product data, filtering products manufactured in the
 * previous year, computing statistics, and writing results.
 */

#include <stdio.h>

#define NAME_LEN        64
#define MANUF_LEN       64
#define PHONE_LEN       32
#define POSTCODE_LEN    16
#define COUNTRY_LEN     64
#define REGION_LEN      64
#define DISTRICT_LEN    64
#define CITY_LEN        64
#define STREET_LEN      64
#define HOUSE_LEN       16
#define OFFICE_LEN      16

typedef struct {
        char    name[NAME_LEN];
        int     quantity;
        double  price;

        int     year;
        int     month;
        int     day;

        char    manufacturer[MANUF_LEN];
        char    phone[PHONE_LEN];

        char    postcode[POSTCODE_LEN];
        char    country[COUNTRY_LEN];
        char    region[REGION_LEN];
        char    district[DISTRICT_LEN];
        char    city[CITY_LEN];
        char    street[STREET_LEN];
        char    house[HOUSE_LEN];
        char    office[OFFICE_LEN];
} Product;

int     read_products(const char *filename,
                      Product *arr,
                      int max_count,
                      int *out_count);

int     write_results(const char *filename,
                      const Product *arr,
                      int count,
                      double avg_price,
                      double min_price,
                      int current_year);

int     is_from_last_year(const Product *p,
                          int current_year);

void    compute_stats_last_year(const Product *arr,
                                int count,
                                int current_year,
                                double *avg_price,
                                double *min_price);

#endif /* PRODUCT_H */

