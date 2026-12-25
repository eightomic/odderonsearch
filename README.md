# OdderonSearch

[![OdderonSearch](odderonsearch.jpg)](https://github.com/eightomic/odderonsearch)

OdderonSearch (as a [proprietary](mailto:eightomic@proton.me) product of [Eightomic](https://eightomic.github.io)) is the evolved linear search that has low-footprint implementation (efficient memory usage and small code size), no division/modulus/multiplication operators, no sentinel and ultra-fast speed (relative to the aforementioned constraints).

Each mention of OdderonSearch refers to both of the following variants individually (`odderonsearch_first` and `odderonsearch_last`) [implemented in C](odderonsearch.c).

The integral type of each element in `haystack` must match the integral type of `needle`.

Each of the following speed benchmark results (with `gcc -O0` from an AMD A4-9120C) log the fastest process execution speed among several repetitions of searching for 10 million pseudorandom `needle` elements in pseudorandom `haystack` arrays (with varying `haystack` array lengths `1 2 3 4 5 6 7 8 12 16 32 64 128 256`) in a blocking loop.

The `odderonsearch_first` function searches in a `haystack` array (of `haystack_length` elements) for the first occurrence (left-to-right) of a `needle`. When `needle` is found, `1` is returned and the index position (of `needle`) is assigned as the value pointed to by `position`. When `needle` isn't found, `0` is returned.

```
                               Elapsed Milliseconds

odderonsearch_first            71  106 128 178 193 194 205 243 350 378 662  1272 2342 4520
naive_linear_search_first      77  131 224 195 243 249 269 386 479 686 1013 1802 3412 6948
sentinel_linear_search_first   165 150 185 194 218 234 268 284 385 496 977  1939 4651 9544
```

`odderonsearch_last` isn't developed yet.
