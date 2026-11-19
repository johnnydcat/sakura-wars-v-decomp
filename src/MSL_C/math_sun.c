/* MSL_C math_sun.c from the Skyward Sword decomp (zeldaret/ss, CC0): its code is the game's (0x80220964-0x802209A4,
   built with the MSL flags cflags_ss_msl). The game's names for its functions: */
#define frexp fn_80224240
#define ldexp fn_802242C8

#include <cmath>

double scalbn(double x, int n) {
    double mant;
    int exp;
    double result;
     
    mant = frexp(x, &exp);
    exp += n;
    result = ldexp(mant, exp);
    
    return result;
}
