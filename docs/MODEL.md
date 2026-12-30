# Egyptian Nabonassar Era Calendar · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

The Egyptian civil year consisted of three seasons, Akhet, Peret and Shemu, each containing four months. Five additional days completed the year. The era of Nabonassar gives astronomers a continuous count independent of changes of ruler. Its starting alignment is Julian 26 February 747 BCE, astronomical year −746.

Epoch E is day 1448638, the first day of year 1 on the underlying count. There are exactly five epagomenal days. Every year is 365 days. Use A(Y)=E+365(Y−1). For inversion take Y=1+floor((J−E)/365). This wandering cycle shifts against the seasons by roughly a day in four years.

Form twelve 30-day months and a thirteenth short period. The offset of a valid date is 30(M−1)+D−1. For decoding, find A(Y)≤J<A(Y+1) then divide J−A(Y) by 30. Add one to quotient and remainder to obtain month and day. Use signed era years and mark period 13 special.
