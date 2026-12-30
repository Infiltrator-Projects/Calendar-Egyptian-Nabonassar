// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "core.hpp"

namespace calendar {
// A complete civil year is 12 months of 30 days and five epagomenal days.
// Separate the last quotient near INT64_MIN from its unrepresentable product.
constexpr Day epoch=1448638;
constexpr Day low=epoch+(INT64_MIN/365)*365, high=INT64_MAX-1;
constexpr bool valid(Day j) { return j>=low && j<=high; }
inline bool readDate(Day j, Date& d) {
    const Day n=j-epoch;
    const int r=wrap(n,365);
    d={1+quotient(n,365),r/30+1,r%30+1,0,r>=360};
    return true;
}
inline bool move(Day j, Day amount, bool years, Day& out) {
    Date d{};
    readDate(j,d);
    if (years) d.year+=amount; else shift(d.year,d.month,13,amount);
    const Day extra=30*(d.month-1)+lesser(d.day,d.month==13?5:30)-1;
    Day base;
    return !__builtin_mul_overflow(d.year-1,Day(365),&base) &&
           !__builtin_add_overflow(base,epoch+extra,&out);
}

inline bool first(Day j, Day& out) {
    Date d{};
    if (!readDate(j,d)) return false;
    out = j - (d.day-1);
    return true;
}
} // namespace calendar
