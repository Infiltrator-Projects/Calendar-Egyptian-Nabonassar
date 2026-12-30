// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Compatibility observations from the release preceding this rewrite.
// Keep fixed evidence separate from the independent mathematical model.
namespace observations {
struct Date { I j; bool ok; I year; int month, day, aux; bool special; };
struct Move { I j; int action, amount; bool ok; I target; };
struct Label { const char *language; I j; int part; const char *expected; };
}
void regression(const API *p) {
    using namespace observations;
    static constexpr Date dates[] = {
        {2408761, true, 2631, 6, 24, 0, false},
        {2408762, true, 2631, 6, 25, 0, false},
        {2440588, true, 2718, 9, 6, 0, false},
        {2451545, true, 2748, 9, 13, 0, false},
        {2460311, true, 2772, 9, 19, 0, false},
        {2518000, true, 2930, 10, 8, 0, false},
        {2518001, true, 2930, 10, 9, 0, false},
        {260090, true, -3256, 9, 18, 0, false},
        {594571, true, -2339, 2, 4, 0, false},
        {1244983, true, -557, 1, 16, 0, false},
        {1721269, true, 747, 12, 12, 0, false},
        {2073154, true, 1712, 1, 2, 0, false},
        {2337169, true, 2435, 5, 2, 0, false},
        {2415084, true, 2648, 10, 22, 0, false},
        {2416293, true, 2652, 2, 11, 0, false},
        {2417556, true, 2655, 7, 29, 0, false},
        {2418189, true, 2657, 4, 22, 0, false},
        {2419449, true, 2660, 10, 7, 0, false},
        {2420712, true, 2664, 3, 20, 0, false},
        {2421975, true, 2667, 9, 8, 0, false},
        {2422608, true, 2669, 6, 1, 0, false},
        {2423871, true, 2672, 11, 19, 0, false},
        {2425131, true, 2676, 4, 29, 0, false},
        {2426391, true, 2679, 10, 14, 0, false},
        {2427021, true, 2681, 7, 4, 0, false},
        {2428278, true, 2684, 12, 16, 0, false},
        {2429541, true, 2688, 5, 29, 0, false},
        {2430801, true, 2691, 11, 14, 0, false},
        {2431431, true, 2693, 8, 4, 0, false},
        {2432694, true, 2697, 1, 17, 0, false},
        {2433957, true, 2700, 7, 5, 0, false},
        {2435220, true, 2703, 12, 23, 0, false},
        {2435853, true, 2705, 9, 16, 0, false},
        {2437116, true, 2709, 2, 29, 0, false},
        {2438373, true, 2712, 8, 11, 0, false},
        {2439636, true, 2716, 1, 24, 0, false},
        {2440896, true, 2719, 7, 9, 0, false},
        {2441526, true, 2721, 3, 29, 0, false},
        {2442789, true, 2724, 9, 17, 0, false},
        {2444049, true, 2728, 2, 27, 0, false},
        {2445309, true, 2731, 8, 12, 0, false},
        {2445939, true, 2733, 5, 2, 0, false},
        {2447202, true, 2736, 10, 20, 0, false},
        {2448465, true, 2740, 4, 3, 0, false},
        {2449725, true, 2743, 9, 18, 0, false},
        {2450349, true, 2745, 6, 2, 0, false},
        {2451323, true, 2748, 2, 1, 0, false},
        {2451744, true, 2749, 3, 27, 0, false},
        {2452165, true, 2750, 5, 23, 0, false},
        {2452578, true, 2751, 7, 11, 0, false},
        {2453838, true, 2754, 12, 26, 0, false},
        {2455101, true, 2758, 6, 9, 0, false},
        {2456361, true, 2761, 11, 24, 0, false},
        {2456994, true, 2763, 8, 17, 0, false},
        {2458257, true, 2767, 1, 30, 0, false},
        {2459517, true, 2770, 7, 15, 0, false},
        {2460780, true, 2773, 13, 3, 0, true},
        {2461410, true, 2775, 9, 23, 0, false},
        {2462670, true, 2779, 3, 3, 0, false},
        {2463933, true, 2782, 8, 21, 0, false},
        {2465193, true, 2786, 2, 1, 0, false},
        {2466456, true, 2789, 7, 19, 0, false},
        {2467083, true, 2791, 4, 6, 0, false},
        {2468343, true, 2794, 9, 21, 0, false},
        {2469603, true, 2798, 3, 1, 0, false},
        {2470863, true, 2801, 8, 16, 0, false},
        {2471496, true, 2803, 5, 9, 0, false},
        {2472759, true, 2806, 10, 27, 0, false},
        {2474007, true, 2810, 3, 25, 0, false},
        {2475267, true, 2813, 9, 10, 0, false},
        {2475900, true, 2815, 6, 3, 0, false},
        {2477160, true, 2818, 11, 18, 0, false},
        {2478423, true, 2822, 5, 1, 0, false},
        {2479686, true, 2825, 10, 19, 0, false},
        {2480313, true, 2827, 7, 6, 0, false},
        {2481576, true, 2830, 12, 24, 0, false},
        {2482839, true, 2834, 6, 7, 0, false},
        {2484102, true, 2837, 11, 25, 0, false},
        {2484732, true, 2839, 8, 15, 0, false},
        {2485992, true, 2843, 1, 25, 0, false},
        {2487255, true, 2846, 7, 13, 0, false},
        {2494723, true, 2866, 13, 1, 0, true},
        {2742006, true, 3544, 6, 24, 0, false},
        {3236475, true, 4899, 3, 8, 0, false},
        {3949153, true, 6851, 9, 26, 0, false},
        {4678466, true, 8849, 11, 9, 0, false},
        {5373481, true, 10753, 13, 4, 0, true},
        {0, true, -3968, 2, 18, 0, false},
        {2415080, true, 2648, 10, 18, 0, false},
        {2451604, true, 2748, 11, 12, 0, false},
        {2460676, true, 2773, 9, 19, 0, false},
    };
    static constexpr Move moves[] = {
        {2408761, 0, 0, true, 2408738},
        {2408761, 1, -25, true, 2408061},
        {2408761, 1, -1, true, 2408731},
        {2408761, 1, 0, true, 2408761},
        {2408761, 1, 1, true, 2408791},
        {2408761, 1, 25, true, 2409461},
        {2408761, 2, -25, true, 2399636},
        {2408761, 2, -1, true, 2408396},
        {2408761, 2, 0, true, 2408761},
        {2408761, 2, 1, true, 2409126},
        {2408761, 2, 25, true, 2417886},
        {2408762, 0, 0, true, 2408738},
        {2408762, 1, -25, true, 2408062},
        {2408762, 1, -1, true, 2408732},
        {2408762, 1, 0, true, 2408762},
        {2408762, 1, 1, true, 2408792},
        {2408762, 1, 25, true, 2409462},
        {2408762, 2, -25, true, 2399637},
        {2408762, 2, -1, true, 2408397},
        {2408762, 2, 0, true, 2408762},
        {2408762, 2, 1, true, 2409127},
        {2408762, 2, 25, true, 2417887},
        {2440588, 0, 0, true, 2440583},
        {2440588, 1, -25, true, 2439888},
        {2440588, 1, -1, true, 2440558},
        {2440588, 1, 0, true, 2440588},
        {2440588, 1, 1, true, 2440618},
        {2440588, 1, 25, true, 2441288},
        {2440588, 2, -25, true, 2431463},
        {2440588, 2, -1, true, 2440223},
        {2440588, 2, 0, true, 2440588},
        {2440588, 2, 1, true, 2440953},
        {2440588, 2, 25, true, 2449713},
        {2451545, 0, 0, true, 2451533},
        {2451545, 1, -25, true, 2450845},
        {2451545, 1, -1, true, 2451515},
        {2451545, 1, 0, true, 2451545},
        {2451545, 1, 1, true, 2451575},
        {2451545, 1, 25, true, 2452245},
        {2451545, 2, -25, true, 2442420},
        {2451545, 2, -1, true, 2451180},
        {2451545, 2, 0, true, 2451545},
        {2451545, 2, 1, true, 2451910},
        {2451545, 2, 25, true, 2460670},
        {2460311, 0, 0, true, 2460293},
        {2460311, 1, -25, true, 2459611},
        {2460311, 1, -1, true, 2460281},
        {2460311, 1, 0, true, 2460311},
        {2460311, 1, 1, true, 2460341},
        {2460311, 1, 25, true, 2461011},
        {2460311, 2, -25, true, 2451186},
        {2460311, 2, -1, true, 2459946},
        {2460311, 2, 0, true, 2460311},
        {2460311, 2, 1, true, 2460676},
        {2460311, 2, 25, true, 2469436},
        {2518000, 0, 0, true, 2517993},
        {2518000, 1, -25, true, 2517300},
        {2518000, 1, -1, true, 2517970},
        {2518000, 1, 0, true, 2518000},
        {2518000, 1, 1, true, 2518030},
        {2518000, 1, 25, true, 2518700},
        {2518000, 2, -25, true, 2508875},
        {2518000, 2, -1, true, 2517635},
        {2518000, 2, 0, true, 2518000},
        {2518000, 2, 1, true, 2518365},
        {2518000, 2, 25, true, 2527125},
        {2518001, 0, 0, true, 2517993},
        {2518001, 1, -25, true, 2517301},
        {2518001, 1, -1, true, 2517971},
        {2518001, 1, 0, true, 2518001},
        {2518001, 1, 1, true, 2518031},
        {2518001, 1, 25, true, 2518701},
        {2518001, 2, -25, true, 2508876},
        {2518001, 2, -1, true, 2517636},
        {2518001, 2, 0, true, 2518001},
        {2518001, 2, 1, true, 2518366},
        {2518001, 2, 25, true, 2527126},
        {2460311, 1, -1, true, 2460281},
        {2460345, 0, 0, true, 2460323},
        {2460379, 2, 1, true, 2460744},
        {2460430, 1, 1, true, 2460460},
        {2460464, 2, 1, true, 2460829},
        {2460515, 1, 1, true, 2460545},
        {2460549, 2, -1, true, 2460184},
        {2460600, 1, -1, true, 2460570},
        {2460634, 2, -1, true, 2460269},
        {2460685, 1, -1, true, 2460655},
        {2460719, 0, 0, true, 2460718},
        {2460753, 2, 1, true, 2461118},
        {2460804, 0, 0, true, 2460783},
        {2460838, 2, 1, true, 2461203},
        {2460889, 1, 1, true, 2460919},
        {2460923, 2, -1, true, 2460558},
        {2460974, 1, 1, true, 2461004},
        {2461008, 2, -1, true, 2460643},
        {2461059, 1, -1, true, 2461029},
        {2461093, 0, 0, true, 2461083},
        {2461144, 1, -1, true, 2461114},
        {2461178, 0, 0, true, 2461178},
        {2461212, 2, 1, true, 2461577},
        {2461263, 1, 1, true, 2461293},
        {2461297, 2, 1, true, 2461662},
        {2461348, 1, 1, true, 2461378},
        {2461382, 2, -1, true, 2461017},
        {2461433, 1, -1, true, 2461403},
        {2461467, 2, -1, true, 2461102},
        {2461518, 1, -1, true, 2461512},
        {2461552, 0, 0, true, 2461543},
        {2461586, 2, 1, true, 2461951},
        {2461637, 0, 0, true, 2461633},
        {2461671, 2, 1, true, 2462036},
        {2461722, 1, 1, true, 2461752},
        {2461756, 2, 1, true, 2462121},
    };
    for (const auto &r : dates) {
        context=r.j;
        F f{12345,12,23,4,true};
        REQUIRE(p->fields_from_jdn(p,r.j,&f)==r.ok);
        REQUIRE(f.year==r.year && f.month==r.month && f.day==r.day);
        REQUIRE(f.auxiliary==r.aux && f.special==r.special);
    }
    for (const auto &r : moves) {
        context=r.j;
        I target=1234567890;
        bool ok = r.action==0 ? p->period_start(p,r.j,&target)
            : (r.action==1 ? p->add_periods : p->add_years)(p,r.j,r.amount,&target);
        REQUIRE(ok==r.ok && target==r.target);
    }
    static constexpr Label texts[] = {
        {"en_AU", 0, 5, "18 Phaophi -3968"},
        {"en_AU", 2415080, 5, "18 Payni 2648"},
        {"en_AU", 2451604, 5, "12 Epiphi 2748"},
        {"en_AU", 2460676, 5, "19 Pachons 2773"},
    };
    for (const auto &r : texts) {
        REQUIRE(setenv("LANGUAGE",r.language,1)==0);
        REQUIRE(label(p,r.j,r.part)==r.expected);
    }
    REQUIRE(setenv("LANGUAGE","en",1)==0);
    for (auto move : {p->add_periods,p->add_years}) {
        I answer=882;
        REQUIRE(!move(p,low,INT32_MIN,&answer) && answer==882);
        REQUIRE(!move(p,high,INT32_MAX,&answer) && answer==882);
        REQUIRE(!move(p,2451545,1,nullptr));
    }
    char mark='?';
    size_t bytes=97;
    REQUIRE(!p->format(p,2451545,Part(0),&mark,1,&bytes));
    REQUIRE(!p->format(p,2451545,Part(2),&mark,0,&bytes));
    REQUIRE(!p->format(p,2451545,Part(1),nullptr,512,&bytes));
    REQUIRE(!p->format(p,2451545,Part(6),&mark,1,&bytes));
    REQUIRE(bytes==97 && mark=='?');
    // Walk the post-epoch years even where the independent almanac ends earlier.
    I first=0;
    REQUIRE(p->period_start(p,2440588,&first));
    while (first<2473826) {
        context=first;
        I after=0,back=0;
        REQUIRE(p->add_periods(p,first,1,&after) && after>first && after-first<=31);
        REQUIRE(p->add_periods(p,after,-1,&back) && back==first);
        for (I j=first; j<after; ++j) {
            context=j;
            F f{};
            REQUIRE(p->fields_from_jdn(p,j,&f) && f.day==j-first+base);
            REQUIRE(p->period_start(p,j,&back) && back==first);
            REQUIRE(p->add_years(p,j,0,&back) && back==j);
        }
        for(int part=1;part<=5;++part) label(p,after-1,part);
        first=after;
    }
    std::puts("Matched 200 fixed cases and calendar boundary checks");
}
