// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "model.hpp"
#include "language.hpp"
#include "labels.hpp"

namespace calendar {
inline const char* translated(unsigned index) {
    const auto row=language(labels::lookup,labels::fallback);
    return labels::pool+labels::offsets[row][index];
}
inline void render(Text& t,Day ,const Date& d,Part part) {
    if (part==dayPart) { t.number(d.day); return; }
    auto year=[&] { t.number(d.year); };
    if (part==yearPart) { year(); return; }
    const char* month=translated(d.month-1);
    if (part==monthPart) { t.write(month); return; }
    t.number(d.day); t.put(' '); t.write(month);
    t.put(' '); year();
}
} // namespace calendar
