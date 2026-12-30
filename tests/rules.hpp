// SPDX-License-Identifier: GPL-3.0-or-later
// Independent forward enumeration. See docs/reference for epochs and sources.

template<class Append> void construct(Append add) {
    I j=1448638;
    for(int y=1;y<=2100;++y){
        for(int m=1;m<=12;++m){ add(j,y,m,30); j+=30; }
        int tail=5+(0);
        add(j,y,13,tail,0,true);
        j+=tail;
    }
}
F fields(Period a,int d) {
    F f{a.year,a.month,d+base,a.aux,a.special};

    return f;
}
I year_target([[maybe_unused]] const std::vector<Period>& v,I i,int delta) {
    return i+delta*13;
}
