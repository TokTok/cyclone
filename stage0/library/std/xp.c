#include <cyc_include.h>

# 29 "cyclone/library/std/assert.h"
 extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);
# 280 "cyclone/library/std/cycboot.h"
extern int isalnum(int);
# 298
extern int isspace(int);
# 84 "cyclone/library/std/string.h"
extern struct _fat_ptr Cyc__memcpy(struct _fat_ptr,struct _fat_ptr,unsigned long,unsigned);
# 89
extern struct _fat_ptr Cyc_memset(struct _fat_ptr,char,unsigned long);
# 15 "cyclone/library/std/xp.h"
int Cyc_XP_quotient(int,struct _fat_ptr,struct _fat_ptr,int);static char _TmpG0[37U]="0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
# 7 "cyclone/library/std/xp.cyc"
static struct _fat_ptr Cyc_digits={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 37U};
static char Cyc_map[75U]={'\000','\001','\002','\003','\004','\005','\006','\a','\b','\t','$','$','$','$','$','$','$','\n','\v','\f','\r','\016','\017','\020','\021','\022','\023','\024','\025','\026','\027','\030','\031','\032','\033','\034','\035','\036','\037',' ','!','"','#','$','$','$','$','$','$','\n','\v','\f','\r','\016','\017','\020','\021','\022','\023','\024','\025','\026','\027','\030','\031','\032','\033','\034','\035','\036','\037',' ','!','"','#'};
# 12
unsigned long Cyc_XP_fromint(int n,struct _fat_ptr z,unsigned long u){struct _fat_ptr _T0;int _T1;int _T2;unsigned char*_T3;unsigned char*_T4;unsigned long _T5;unsigned long _T6;struct _fat_ptr _T7;int _T8;unsigned char*_T9;unsigned char*_TA;unsigned long _TB;
int i=0;
# 15
_TL0: _T0= z;_T1= i;i= _T1 + 1;_T2= _T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= u % 256UL;*_T4= (unsigned char)_T5;
u= u / 256UL;_T6= u;
# 14
if(_T6 > 0UL)goto _TL2;else{goto _TL1;}_TL2: if(i < n)goto _TL0;else{goto _TL1;}_TL1:
# 17
 _TL6: if(i < n)goto _TL4;else{goto _TL5;}
_TL4: _T7= z;_T8= i;_T9= _check_fat_subscript(_T7,sizeof(unsigned char),_T8);_TA= (unsigned char*)_T9;*_TA= '\000';
# 17
i= i + 1;goto _TL6;_TL5: _TB= u;
# 19
return _TB;}
# 21
unsigned long Cyc_XP_toint(int n,struct _fat_ptr x){unsigned _T0;int _T1;unsigned long _T2;struct _fat_ptr _T3;int _T4;unsigned char*_T5;unsigned char*_T6;unsigned char _T7;unsigned long _T8;unsigned long _T9;
unsigned long u=0UL;_T0= sizeof(u);{
int i=(int)_T0;
if(i <= n)goto _TL7;
i= n;goto _TL8;_TL7: _TL8:
 _TL9: i= i + -1;_T1= i;if(_T1 >= 0)goto _TLA;else{goto _TLB;}
_TLA: _T2= 256UL * u;_T3= x;_T4= i;_T5= _check_fat_subscript(_T3,sizeof(unsigned char),_T4);_T6= (unsigned char*)_T5;_T7= *_T6;_T8= (unsigned long)_T7;u= _T2 + _T8;goto _TL9;_TLB: _T9= u;
return _T9;}}
# 30
int Cyc_XP_length(int n,struct _fat_ptr x){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned char*_T3;unsigned char _T4;int _T5;int _T6;
_TLC: if(n > 1)goto _TLF;else{goto _TLE;}_TLF: _T0= x;_T1= n - 1;_T2= _check_fat_subscript(_T0,sizeof(unsigned char),_T1);_T3= (unsigned char*)_T2;_T4= *_T3;_T5= (int)_T4;if(_T5==0)goto _TLD;else{goto _TLE;}
_TLD: n= n + -1;goto _TLC;_TLE: _T6= n;
return _T6;}
# 35
int Cyc_XP_add(int n,struct _fat_ptr z,struct _fat_ptr x,struct _fat_ptr y,int carry){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned char*_T3;unsigned char _T4;int _T5;struct _fat_ptr _T6;int _T7;unsigned char*_T8;unsigned char*_T9;unsigned char _TA;int _TB;int _TC;struct _fat_ptr _TD;int _TE;unsigned char*_TF;unsigned char*_T10;int _T11;unsigned _T12;unsigned _T13;unsigned _T14;unsigned _T15;int _T16;
int i;
i= 0;_TL13: if(i < n)goto _TL11;else{goto _TL12;}
_TL11: _T0= x;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(unsigned char),_T1);_T3= (unsigned char*)_T2;_T4= *_T3;_T5= (int)_T4;_T6= y;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(unsigned char),_T7);_T9= (unsigned char*)_T8;_TA= *_T9;_TB= (int)_TA;_TC= _T5 + _TB;carry= carry + _TC;_TD= z;_TE= i;_TF= _check_fat_subscript(_TD,sizeof(unsigned char),_TE);_T10= (unsigned char*)_TF;_T11= carry;_T12= (unsigned)_T11;_T13= 1U << 8;_T14= _T12 % _T13;
*_T10= (unsigned char)_T14;_T15= 1U << 8;
carry= carry / _T15;
# 37
i= i + 1;goto _TL13;_TL12: _T16= carry;
# 42
return _T16;}
# 44
int Cyc_XP_sub(int n,struct _fat_ptr z,struct _fat_ptr x,struct _fat_ptr y,int borrow){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned char*_T3;unsigned char _T4;unsigned _T5;unsigned _T6;unsigned _T7;int _T8;unsigned _T9;unsigned _TA;struct _fat_ptr _TB;int _TC;unsigned char*_TD;unsigned char*_TE;unsigned char _TF;unsigned _T10;unsigned _T11;struct _fat_ptr _T12;int _T13;unsigned char*_T14;unsigned char*_T15;int _T16;unsigned _T17;unsigned _T18;unsigned _T19;int _T1A;unsigned _T1B;unsigned _T1C;unsigned _T1D;unsigned _T1E;int _T1F;
int i;
i= 0;_TL17: if(i < n)goto _TL15;else{goto _TL16;}
_TL15: _T0= x;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(unsigned char),_T1);_T3= (unsigned char*)_T2;_T4= *_T3;_T5= (unsigned)_T4;_T6= 1U << 8;_T7= _T5 + _T6;_T8= borrow;_T9= (unsigned)_T8;_TA= _T7 - _T9;_TB= y;_TC= i;_TD= _check_fat_subscript(_TB,sizeof(unsigned char),_TC);_TE= (unsigned char*)_TD;_TF= *_TE;_T10= (unsigned)_TF;_T11= _TA - _T10;{int d=(int)_T11;_T12= z;_T13= i;_T14= _check_fat_subscript(_T12,sizeof(unsigned char),_T13);_T15= (unsigned char*)_T14;_T16= d;_T17= (unsigned)_T16;_T18= 1U << 8;_T19= _T17 % _T18;
*_T15= (unsigned char)_T19;_T1A= d;_T1B= (unsigned)_T1A;_T1C= 1U << 8;_T1D= _T1B / _T1C;_T1E= 1U - _T1D;
borrow= (int)_T1E;}
# 46
i= i + 1;goto _TL17;_TL16: _T1F= borrow;
# 51
return _T1F;}
# 53
int Cyc_XP_sum(int n,struct _fat_ptr z,struct _fat_ptr x,int y){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned char*_T3;unsigned char _T4;int _T5;struct _fat_ptr _T6;int _T7;unsigned char*_T8;unsigned char*_T9;int _TA;unsigned _TB;unsigned _TC;unsigned _TD;unsigned _TE;int _TF;
int i;
i= 0;_TL1B: if(i < n)goto _TL19;else{goto _TL1A;}
_TL19: _T0= x;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(unsigned char),_T1);_T3= (unsigned char*)_T2;_T4= *_T3;_T5= (int)_T4;y= y + _T5;_T6= z;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(unsigned char),_T7);_T9= (unsigned char*)_T8;_TA= y;_TB= (unsigned)_TA;_TC= 1U << 8;_TD= _TB % _TC;
*_T9= (unsigned char)_TD;_TE= 1U << 8;
y= y / _TE;
# 55
i= i + 1;goto _TL1B;_TL1A: _TF= y;
# 60
return _TF;}
# 62
int Cyc_XP_diff(int n,struct _fat_ptr z,struct _fat_ptr x,int y){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned char*_T3;unsigned char _T4;unsigned _T5;unsigned _T6;unsigned _T7;int _T8;unsigned _T9;unsigned _TA;struct _fat_ptr _TB;int _TC;unsigned char*_TD;unsigned char*_TE;int _TF;unsigned _T10;unsigned _T11;unsigned _T12;int _T13;unsigned _T14;unsigned _T15;unsigned _T16;unsigned _T17;int _T18;
int i;
i= 0;_TL1F: if(i < n)goto _TL1D;else{goto _TL1E;}
_TL1D: _T0= x;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(unsigned char),_T1);_T3= (unsigned char*)_T2;_T4= *_T3;_T5= (unsigned)_T4;_T6= 1U << 8;_T7= _T5 + _T6;_T8= y;_T9= (unsigned)_T8;_TA= _T7 - _T9;{int d=(int)_TA;_TB= z;_TC= i;_TD= _check_fat_subscript(_TB,sizeof(unsigned char),_TC);_TE= (unsigned char*)_TD;_TF= d;_T10= (unsigned)_TF;_T11= 1U << 8;_T12= _T10 % _T11;
*_TE= (unsigned char)_T12;_T13= d;_T14= (unsigned)_T13;_T15= 1U << 8;_T16= _T14 / _T15;_T17= 1U - _T16;
y= (int)_T17;}
# 64
i= i + 1;goto _TL1F;_TL1E: _T18= y;
# 69
return _T18;}
# 71
int Cyc_XP_neg(int n,struct _fat_ptr z,struct _fat_ptr x,int carry){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned char*_T3;unsigned char _T4;unsigned char _T5;int _T6;struct _fat_ptr _T7;int _T8;unsigned char*_T9;unsigned char*_TA;int _TB;unsigned _TC;unsigned _TD;unsigned _TE;unsigned _TF;int _T10;
int i;
i= 0;_TL23: if(i < n)goto _TL21;else{goto _TL22;}
_TL21: _T0= x;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(unsigned char),_T1);_T3= (unsigned char*)_T2;_T4= *_T3;_T5= ~ _T4;_T6= (int)_T5;carry= carry + _T6;_T7= z;_T8= i;_T9= _check_fat_subscript(_T7,sizeof(unsigned char),_T8);_TA= (unsigned char*)_T9;_TB= carry;_TC= (unsigned)_TB;_TD= 1U << 8;_TE= _TC % _TD;
*_TA= (unsigned char)_TE;_TF= 1U << 8;
carry= carry / _TF;
# 73
i= i + 1;goto _TL23;_TL22: _T10= carry;
# 78
return _T10;}
# 80
int Cyc_XP_mul(struct _fat_ptr z,int n,struct _fat_ptr x,int m,struct _fat_ptr y){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned char*_T3;unsigned char _T4;int _T5;struct _fat_ptr _T6;int _T7;unsigned char*_T8;unsigned char*_T9;unsigned char _TA;int _TB;int _TC;struct _fat_ptr _TD;int _TE;unsigned char*_TF;unsigned char*_T10;unsigned char _T11;int _T12;int _T13;unsigned _T14;struct _fat_ptr _T15;unsigned char*_T16;unsigned char*_T17;int _T18;unsigned _T19;unsigned _T1A;unsigned _T1B;unsigned _T1C;int _T1D;int _T1E;int _T1F;int _T20;struct _fat_ptr _T21;int _T22;unsigned char*_T23;unsigned char*_T24;unsigned char _T25;unsigned _T26;struct _fat_ptr _T27;unsigned char*_T28;unsigned char*_T29;int _T2A;unsigned _T2B;unsigned _T2C;unsigned _T2D;unsigned _T2E;unsigned _T2F;int _T30;
int i;int j;int carryout=0;
i= 0;_TL27: if(i < n)goto _TL25;else{goto _TL26;}
_TL25:{unsigned carry=0U;
j= 0;_TL2B: if(j < m)goto _TL29;else{goto _TL2A;}
_TL29: _T0= x;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(unsigned char),_T1);_T3= (unsigned char*)_T2;_T4= *_T3;_T5= (int)_T4;_T6= y;_T7= j;_T8= _check_fat_subscript(_T6,sizeof(unsigned char),_T7);_T9= (unsigned char*)_T8;_TA= *_T9;_TB= (int)_TA;_TC= _T5 * _TB;_TD= z;_TE= i + j;_TF= _check_fat_subscript(_TD,sizeof(unsigned char),_TE);_T10= (unsigned char*)_TF;_T11= *_T10;_T12= (int)_T11;_T13= _TC + _T12;_T14= (unsigned)_T13;carry= carry + _T14;_T15= z;_T16= _T15.curr;_T17= (unsigned char*)_T16;_T18= i + j;_T19= carry;_T1A= 1U << 8;_T1B= _T19 % _T1A;
_T17[_T18]= (unsigned char)_T1B;_T1C= 1U << 8;
carry= carry / _T1C;
# 84
j= j + 1;goto _TL2B;_TL2A:
# 89
 _TL2F: _T1D= j;_T1E= n + m;_T1F= i;_T20= _T1E - _T1F;if(_T1D < _T20)goto _TL2D;else{goto _TL2E;}
_TL2D: _T21= z;_T22= i + j;_T23= _check_fat_subscript(_T21,sizeof(unsigned char),_T22);_T24= (unsigned char*)_T23;_T25= *_T24;_T26= (unsigned)_T25;carry= carry + _T26;_T27= z;_T28= _T27.curr;_T29= (unsigned char*)_T28;_T2A= i + j;_T2B= carry;_T2C= 1U << 8;_T2D= _T2B % _T2C;
_T29[_T2A]= (unsigned char)_T2D;_T2E= 1U << 8;
carry= carry / _T2E;
# 89
j= j + 1;goto _TL2F;_TL2E: _T2F= carry;
# 94
carryout= carryout | _T2F;}
# 82
i= i + 1;goto _TL27;_TL26: _T30= carryout;
# 96
return _T30;}
# 98
int Cyc_XP_product(int n,struct _fat_ptr z,struct _fat_ptr x,int y){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned char*_T3;unsigned char _T4;int _T5;int _T6;int _T7;unsigned _T8;struct _fat_ptr _T9;int _TA;unsigned char*_TB;unsigned char*_TC;unsigned _TD;unsigned _TE;unsigned _TF;unsigned _T10;unsigned _T11;int _T12;
int i;
unsigned carry=0U;
i= 0;_TL33: if(i < n)goto _TL31;else{goto _TL32;}
_TL31: _T0= x;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(unsigned char),_T1);_T3= (unsigned char*)_T2;_T4= *_T3;_T5= (int)_T4;_T6= y;_T7= _T5 * _T6;_T8= (unsigned)_T7;carry= carry + _T8;_T9= z;_TA= i;_TB= _check_fat_subscript(_T9,sizeof(unsigned char),_TA);_TC= (unsigned char*)_TB;_TD= carry;_TE= 1U << 8;_TF= _TD % _TE;
*_TC= (unsigned char)_TF;_T10= 1U << 8;
carry= carry / _T10;
# 101
i= i + 1;goto _TL33;_TL32: _T11= carry;_T12= (int)_T11;
# 106
return _T12;}
# 108
int Cyc_XP_div(int n,struct _fat_ptr q,struct _fat_ptr x,int m,struct _fat_ptr y,struct _fat_ptr r,struct _fat_ptr tmp){struct _fat_ptr _T0;unsigned char*_T1;unsigned char*_T2;unsigned char _T3;int _T4;struct _fat_ptr _T5;unsigned char*_T6;unsigned char*_T7;int _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;unsigned char*_TC;unsigned char*_TD;unsigned char _TE;int _TF;int _T10;struct _fat_ptr _T11;unsigned _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;int _T16;unsigned long _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;int _T1A;unsigned long _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;int _T1E;unsigned _T1F;unsigned _T20;unsigned _T21;int _T22;int _T23;unsigned _T24;unsigned _T25;unsigned _T26;unsigned _T27;unsigned _T28;unsigned long _T29;unsigned _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;int _T2D;struct _fat_ptr _T2E;int _T2F;unsigned long _T30;struct _fat_ptr _T31;int _T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;int _T38;unsigned _T39;unsigned _T3A;unsigned _T3B;int _T3C;int _T3D;unsigned _T3E;unsigned _T3F;unsigned _T40;unsigned _T41;unsigned _T42;unsigned long _T43;unsigned _T44;struct _fat_ptr _T45;int _T46;unsigned char*_T47;unsigned char*_T48;int _T49;int _T4A;int _T4B;int _T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;int _T50;unsigned char*_T51;unsigned char*_T52;unsigned char _T53;unsigned _T54;unsigned _T55;unsigned _T56;struct _fat_ptr _T57;unsigned char*_T58;unsigned char*_T59;int _T5A;unsigned char _T5B;unsigned _T5C;unsigned _T5D;struct _fat_ptr _T5E;unsigned char*_T5F;unsigned char*_T60;int _T61;unsigned char _T62;unsigned _T63;unsigned _T64;unsigned _T65;unsigned _T66;unsigned _T67;struct _fat_ptr _T68;int _T69;unsigned char*_T6A;unsigned char*_T6B;unsigned char _T6C;unsigned _T6D;unsigned _T6E;unsigned _T6F;unsigned _T70;struct _fat_ptr _T71;int _T72;unsigned char*_T73;unsigned char*_T74;unsigned char _T75;unsigned _T76;unsigned _T77;unsigned long _T78;int _T79;unsigned _T7A;unsigned _T7B;struct _fat_ptr _T7C;int _T7D;unsigned char*_T7E;unsigned char*_T7F;int _T80;struct _fat_ptr _T81;int _T82;unsigned char*_T83;unsigned char*_T84;unsigned char _T85;int _T86;struct _fat_ptr _T87;unsigned char*_T88;unsigned char*_T89;int _T8A;unsigned char _T8B;int _T8C;struct _fat_ptr _T8D;int _T8E;unsigned char*_T8F;unsigned char*_T90;unsigned char _T91;int _T92;struct _fat_ptr _T93;unsigned char*_T94;unsigned char*_T95;int _T96;unsigned char _T97;int _T98;struct _fat_ptr _T99;unsigned char*_T9A;unsigned char*_T9B;int _T9C;int _T9D;struct _fat_ptr _T9E;struct _fat_ptr _T9F;int _TA0;int _TA1;struct _fat_ptr _TA2;int _TA3;unsigned char*_TA4;unsigned char*_TA5;int _TA6;int _TA7;int _TA8;struct _fat_ptr _TA9;struct _fat_ptr _TAA;int _TAB;struct _fat_ptr _TAC;int _TAD;struct _fat_ptr _TAE;struct _fat_ptr _TAF;int _TB0;struct _fat_ptr _TB1;struct _fat_ptr _TB2;struct _fat_ptr _TB3;struct _fat_ptr _TB4;struct _fat_ptr _TB5;struct _fat_ptr _TB6;int _TB7;unsigned _TB8;unsigned _TB9;unsigned _TBA;int _TBB;int _TBC;unsigned _TBD;unsigned _TBE;unsigned _TBF;unsigned _TC0;unsigned _TC1;unsigned long _TC2;unsigned _TC3;int _TC4;struct _fat_ptr _TC5;int _TC6;unsigned char*_TC7;unsigned char*_TC8;struct _fat_ptr _TC9;int _TCA;unsigned char*_TCB;unsigned char*_TCC;
int nx=n;int my=m;
n= Cyc_XP_length(n,x);
m= Cyc_XP_length(m,y);
if(m!=1)goto _TL34;_T0= y;_T1= _check_fat_subscript(_T0,sizeof(unsigned char),0);_T2= (unsigned char*)_T1;_T3= *_T2;_T4= (int)_T3;
if(_T4!=0)goto _TL36;
return 0;_TL36: _T5= r;_T6= _check_fat_subscript(_T5,sizeof(unsigned char),0);_T7= (unsigned char*)_T6;_T8= nx;_T9= q;_TA= x;_TB= y;_TC= _TB.curr;_TD= (unsigned char*)_TC;_TE= _TD[0];_TF= (int)_TE;_T10= 
Cyc_XP_quotient(_T8,_T9,_TA,_TF);*_T7= (unsigned char)_T10;_T11= r;_T12= 
_get_fat_size(_T11,sizeof(unsigned char));if(_T12 <= 1U)goto _TL38;_T13= r;_T14= _T13;_T15= 
_fat_ptr_plus(_T14,sizeof(char),1);_T16= my - 1;_T17= (unsigned long)_T16;Cyc_memset(_T15,'\000',_T17);goto _TL39;_TL38: _TL39: goto _TL35;
_TL34: if(m <= n)goto _TL3A;_T18= q;_T19= _T18;_T1A= nx;_T1B= (unsigned long)_T1A;
Cyc_memset(_T19,'\000',_T1B);_T1C= r;_T1D= x;_T1E= n;_T1F= (unsigned)_T1E;_T20= sizeof(*((unsigned char*)x.curr));_T21= _T1F / _T20;_T23= n;_T24= (unsigned)_T23;_T25= sizeof(*((unsigned char*)x.curr));_T26= _T24 % _T25;
if(_T26!=0U)goto _TL3C;_T22= 0;goto _TL3D;_TL3C: _T22= 1;_TL3D: _T27= (unsigned)_T22;_T28= _T21 + _T27;_T29= (unsigned long)_T28;_T2A= sizeof(*((unsigned char*)x.curr));Cyc__memcpy(_T1C,_T1D,_T29,_T2A);_T2B= r;_T2C= _T2B;_T2D= n;_T2E= 
_fat_ptr_plus(_T2C,sizeof(char),_T2D);_T2F= my - n;_T30= (unsigned long)_T2F;Cyc_memset(_T2E,'\000',_T30);goto _TL3B;
# 123
_TL3A:{int k;
struct _fat_ptr rem=tmp;_T31= tmp;_T32= n;_T33= _fat_ptr_plus(_T31,sizeof(unsigned char),_T32);{struct _fat_ptr dq=_fat_ptr_plus(_T33,sizeof(unsigned char),1);
if(2 > m)goto _TL3E;if(m > n)goto _TL3E;goto _TL3F;_TL3E: _T34= _tag_fat("2 <= m && m <= n",sizeof(char),17U);_T35= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T34,_T35,125U);_TL3F: _T36= rem;_T37= x;_T38= n;_T39= (unsigned)_T38;_T3A= sizeof(*((unsigned char*)x.curr));_T3B= _T39 / _T3A;_T3D= n;_T3E= (unsigned)_T3D;_T3F= sizeof(*((unsigned char*)x.curr));_T40= _T3E % _T3F;
if(_T40!=0U)goto _TL40;_T3C= 0;goto _TL41;_TL40: _T3C= 1;_TL41: _T41= (unsigned)_T3C;_T42= _T3B + _T41;_T43= (unsigned long)_T42;_T44= sizeof(*((unsigned char*)x.curr));Cyc__memcpy(_T36,_T37,_T43,_T44);_T45= rem;_T46= n;_T47= _check_fat_subscript(_T45,sizeof(unsigned char),_T46);_T48= (unsigned char*)_T47;
*_T48= '\000';
k= n - m;_TL45: if(k >= 0)goto _TL43;else{goto _TL44;}
_TL43:{int qk;{
# 131
int i;
if(2 > m)goto _TL46;_T49= m;_T4A= k + m;if(_T49 > _T4A)goto _TL46;_T4B= k + m;_T4C= n;if(_T4B > _T4C)goto _TL46;goto _TL47;_TL46: _T4D= _tag_fat("2 <= m && m <= k + m && k + m <= n",sizeof(char),35U);_T4E= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T4D,_T4E,132U);_TL47:{
# 134
int km=k + m;_T4F= y;_T50= m - 1;_T51= _check_fat_subscript(_T4F,sizeof(unsigned char),_T50);_T52= (unsigned char*)_T51;_T53= *_T52;_T54= (unsigned)_T53;_T55= 1U << 8;_T56= _T54 * _T55;_T57= y;_T58= _T57.curr;_T59= (unsigned char*)_T58;_T5A= m - 2;_T5B= _T59[_T5A];_T5C= (unsigned)_T5B;_T5D= _T56 + _T5C;{
unsigned long y2=(unsigned long)_T5D;_T5E= rem;_T5F= _T5E.curr;_T60= (unsigned char*)_T5F;_T61= km;_T62= _T60[_T61];_T63= (unsigned)_T62;_T64= 1U << 8;_T65= 1U << 8;_T66= _T64 * _T65;_T67= _T63 * _T66;_T68= rem;_T69= km - 1;_T6A= _check_fat_subscript(_T68,sizeof(unsigned char),_T69);_T6B= (unsigned char*)_T6A;_T6C= *_T6B;_T6D= (unsigned)_T6C;_T6E= 1U << 8;_T6F= _T6D * _T6E;_T70= _T67 + _T6F;_T71= rem;_T72= km - 2;_T73= _check_fat_subscript(_T71,sizeof(unsigned char),_T72);_T74= (unsigned char*)_T73;_T75= *_T74;_T76= (unsigned)_T75;_T77= _T70 + _T76;{
unsigned long r3=(unsigned long)_T77;_T78= r3 / y2;
qk= (int)_T78;_T79= qk;_T7A= (unsigned)_T79;_T7B= 1U << 8;
if(_T7A < _T7B)goto _TL48;
qk= 255;goto _TL49;_TL48: _TL49:;}}}_T7C= dq;_T7D= m;_T7E= _check_fat_subscript(_T7C,sizeof(unsigned char),_T7D);_T7F= (unsigned char*)_T7E;_T80= 
# 141
Cyc_XP_product(m,dq,y,qk);*_T7F= (unsigned char)_T80;
i= m;_TL4D: if(i > 0)goto _TL4B;else{goto _TL4C;}
_TL4B: _T81= rem;_T82= i + k;_T83= _check_fat_subscript(_T81,sizeof(unsigned char),_T82);_T84= (unsigned char*)_T83;_T85= *_T84;_T86= (int)_T85;_T87= dq;_T88= _T87.curr;_T89= (unsigned char*)_T88;_T8A= i;_T8B= _T89[_T8A];_T8C= (int)_T8B;if(_T86==_T8C)goto _TL4E;goto _TL4C;_TL4E:
# 142
 i= i + -1;goto _TL4D;_TL4C: _T8D= rem;_T8E= i + k;_T8F= _check_fat_subscript(_T8D,sizeof(unsigned char),_T8E);_T90= (unsigned char*)_T8F;_T91= *_T90;_T92= (int)_T91;_T93= dq;_T94= _T93.curr;_T95= (unsigned char*)_T94;_T96= i;_T97= _T95[_T96];_T98= (int)_T97;
# 145
if(_T92 >= _T98)goto _TL50;_T99= dq;_T9A= _T99.curr;_T9B= (unsigned char*)_T9A;_T9C= m;_T9D= m;_T9E= dq;_T9F= y;
qk= qk + -1;_TA0= qk;_TA1= Cyc_XP_product(_T9D,_T9E,_T9F,_TA0);_T9B[_T9C]= (unsigned char)_TA1;goto _TL51;_TL50: _TL51:;}_TA2= q;_TA3= k;_TA4= _check_fat_subscript(_TA2,sizeof(unsigned char),_TA3);_TA5= (unsigned char*)_TA4;_TA6= qk;
# 148
*_TA5= (unsigned char)_TA6;{
# 150
int borrow;
if(0 > k)goto _TL52;_TA7= k;_TA8= k + m;if(_TA7 > _TA8)goto _TL52;goto _TL53;_TL52: _TA9= _tag_fat("0 <= k && k <= k + m",sizeof(char),21U);_TAA= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_TA9,_TAA,151U);_TL53: _TAB= m + 1;_TAC= rem;_TAD= k;_TAE= 
_fat_ptr_plus(_TAC,sizeof(unsigned char),_TAD);_TAF= rem;_TB0= k;_TB1= _fat_ptr_plus(_TAF,sizeof(unsigned char),_TB0);_TB2= dq;borrow= Cyc_XP_sub(_TAB,_TAE,_TB1,_TB2,0);
if(borrow!=0)goto _TL54;goto _TL55;_TL54: _TB3= _tag_fat("borrow == 0",sizeof(char),12U);_TB4= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_TB3,_TB4,153U);_TL55:;}}
# 128
k= k + -1;goto _TL45;_TL44: _TB5= r;_TB6= rem;_TB7= m;_TB8= (unsigned)_TB7;_TB9= sizeof(*((unsigned char*)rem.curr));_TBA= _TB8 / _TB9;_TBC= m;_TBD= (unsigned)_TBC;_TBE= sizeof(*((unsigned char*)rem.curr));_TBF= _TBD % _TBE;
# 156
if(_TBF!=0U)goto _TL56;_TBB= 0;goto _TL57;_TL56: _TBB= 1;_TL57: _TC0= (unsigned)_TBB;_TC1= _TBA + _TC0;_TC2= (unsigned long)_TC1;_TC3= sizeof(*((unsigned char*)rem.curr));Cyc__memcpy(_TB5,_TB6,_TC2,_TC3);{
# 158
int i;_TC4= n - m;
i= _TC4 + 1;_TL5B: if(i < nx)goto _TL59;else{goto _TL5A;}
_TL59: _TC5= q;_TC6= i;_TC7= _check_fat_subscript(_TC5,sizeof(unsigned char),_TC6);_TC8= (unsigned char*)_TC7;*_TC8= '\000';
# 159
i= i + 1;goto _TL5B;_TL5A:
# 161
 i= m;_TL5F: if(i < my)goto _TL5D;else{goto _TL5E;}
_TL5D: _TC9= r;_TCA= i;_TCB= _check_fat_subscript(_TC9,sizeof(unsigned char),_TCA);_TCC= (unsigned char*)_TCB;*_TCC= '\000';
# 161
i= i + 1;goto _TL5F;_TL5E:;}}}_TL3B: _TL35:
# 165
 return 1;}
# 167
int Cyc_XP_quotient(int n,struct _fat_ptr z,struct _fat_ptr x,int y){unsigned _T0;unsigned _T1;unsigned _T2;struct _fat_ptr _T3;int _T4;unsigned char*_T5;unsigned char*_T6;unsigned char _T7;unsigned _T8;struct _fat_ptr _T9;int _TA;unsigned char*_TB;unsigned char*_TC;unsigned _TD;int _TE;unsigned _TF;unsigned _T10;int _T11;unsigned _T12;unsigned _T13;int _T14;
int i;
unsigned carry=0U;
i= n - 1;_TL63: if(i >= 0)goto _TL61;else{goto _TL62;}
_TL61: _T0= carry;_T1= 1U << 8;_T2= _T0 * _T1;_T3= x;_T4= i;_T5= _check_fat_subscript(_T3,sizeof(unsigned char),_T4);_T6= (unsigned char*)_T5;_T7= *_T6;_T8= (unsigned)_T7;carry= _T2 + _T8;_T9= z;_TA= i;_TB= _check_fat_subscript(_T9,sizeof(unsigned char),_TA);_TC= (unsigned char*)_TB;_TD= carry;_TE= y;_TF= (unsigned)_TE;_T10= _TD / _TF;
*_TC= (unsigned char)_T10;_T11= y;_T12= (unsigned)_T11;
carry= carry % _T12;
# 170
i= i + -1;goto _TL63;_TL62: _T13= carry;_T14= (int)_T13;
# 175
return _T14;}
# 177
int Cyc_XP_cmp(int n,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned char*_T3;unsigned char _T4;int _T5;struct _fat_ptr _T6;int _T7;unsigned char*_T8;unsigned char*_T9;unsigned char _TA;int _TB;struct _fat_ptr _TC;int _TD;unsigned char*_TE;unsigned char*_TF;unsigned char _T10;int _T11;struct _fat_ptr _T12;int _T13;unsigned char*_T14;unsigned char*_T15;unsigned char _T16;int _T17;int _T18;
int i=n - 1;
_TL64: if(i > 0)goto _TL67;else{goto _TL66;}_TL67: _T0= x;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(unsigned char),_T1);_T3= (unsigned char*)_T2;_T4= *_T3;_T5= (int)_T4;_T6= y;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(unsigned char),_T7);_T9= (unsigned char*)_T8;_TA= *_T9;_TB= (int)_TA;if(_T5==_TB)goto _TL65;else{goto _TL66;}
_TL65: i= i + -1;goto _TL64;_TL66: _TC= x;_TD= i;_TE= _check_fat_subscript(_TC,sizeof(unsigned char),_TD);_TF= (unsigned char*)_TE;_T10= *_TF;_T11= (int)_T10;_T12= y;_T13= i;_T14= _check_fat_subscript(_T12,sizeof(unsigned char),_T13);_T15= (unsigned char*)_T14;_T16= *_T15;_T17= (int)_T16;_T18= _T11 - _T17;
return _T18;}
# 183
void Cyc_XP_lshift(int n,struct _fat_ptr z,int m,struct _fat_ptr x,int s,int fill){int _T0;int _T1;int _T2;int _T3;int _T4;int _T5;int _T6;int _T7;int _T8;struct _fat_ptr _T9;int _TA;unsigned char*_TB;unsigned char*_TC;struct _fat_ptr _TD;int _TE;unsigned char*_TF;unsigned char*_T10;struct _fat_ptr _T11;int _T12;unsigned char*_T13;unsigned char*_T14;struct _fat_ptr _T15;int _T16;unsigned char*_T17;unsigned char*_T18;int _T19;int _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;unsigned _T1D;int _T1E;struct _fat_ptr _T1F;unsigned char*_T20;unsigned char*_T21;int _T22;int _T23;int _T24;_T1= fill;
if(!_T1)goto _TL68;_T0= 255;goto _TL69;_TL68: _T0= 0;_TL69: fill= _T0;{
# 186
int i;int j=n - 1;
if(n <= m)goto _TL6A;
i= m - 1;goto _TL6B;
# 190
_TL6A: _T2= n;_T3= s / 8;_T4= _T2 - _T3;i= _T4 - 1;_TL6B:
 _TL6F: _T5= j;_T6= m;_T7= s / 8;_T8= _T6 + _T7;if(_T5 >= _T8)goto _TL6D;else{goto _TL6E;}
_TL6D: _T9= z;_TA= j;_TB= _check_fat_subscript(_T9,sizeof(unsigned char),_TA);_TC= (unsigned char*)_TB;*_TC= '\000';
# 191
j= j + -1;goto _TL6F;_TL6E:
# 193
 _TL73: if(i >= 0)goto _TL71;else{goto _TL72;}
_TL71: _TD= z;_TE= j;_TF= _check_fat_subscript(_TD,sizeof(unsigned char),_TE);_T10= (unsigned char*)_TF;_T11= x;_T12= i;_T13= _check_fat_subscript(_T11,sizeof(unsigned char),_T12);_T14= (unsigned char*)_T13;*_T10= *_T14;
# 193
i= i + -1;j= j + -1;goto _TL73;_TL72:
# 195
 _TL77: if(j >= 0)goto _TL75;else{goto _TL76;}
_TL75: _T15= z;_T16= j;_T17= _check_fat_subscript(_T15,sizeof(unsigned char),_T16);_T18= (unsigned char*)_T17;_T19= fill;*_T18= (unsigned char)_T19;
# 195
j= j + -1;goto _TL77;_TL76:;}
# 198
s= s % 8;
if(s <= 0)goto _TL78;_T1A= n;_T1B= z;_T1C= z;_T1D= 1U << s;_T1E= (int)_T1D;
Cyc_XP_product(_T1A,_T1B,_T1C,_T1E);_T1F= z;_T20= _check_fat_subscript(_T1F,sizeof(unsigned char),0);_T21= (unsigned char*)_T20;_T22= fill;_T23= 8 - s;_T24= _T22 >> _T23;
*_T21= *_T21 | _T24;goto _TL79;_TL78: _TL79:;}
# 204
void Cyc_XP_rshift(int n,struct _fat_ptr z,int m,struct _fat_ptr x,int s,int fill){int _T0;int _T1;struct _fat_ptr _T2;int _T3;unsigned char*_T4;unsigned char*_T5;struct _fat_ptr _T6;int _T7;unsigned char*_T8;unsigned char*_T9;struct _fat_ptr _TA;int _TB;unsigned char*_TC;unsigned char*_TD;int _TE;int _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;unsigned _T12;int _T13;struct _fat_ptr _T14;int _T15;unsigned char*_T16;unsigned char*_T17;int _T18;int _T19;int _T1A;_T1= fill;
if(!_T1)goto _TL7A;_T0= 255;goto _TL7B;_TL7A: _T0= 0;_TL7B: fill= _T0;{
# 207
int i;int j=0;
i= s / 8;_TL7F: if(i < m)goto _TL80;else{goto _TL7E;}_TL80: if(j < n)goto _TL7D;else{goto _TL7E;}
_TL7D: _T2= z;_T3= j;_T4= _check_fat_subscript(_T2,sizeof(unsigned char),_T3);_T5= (unsigned char*)_T4;_T6= x;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(unsigned char),_T7);_T9= (unsigned char*)_T8;*_T5= *_T9;
# 208
i= i + 1;j= j + 1;goto _TL7F;_TL7E:
# 210
 _TL84: if(j < n)goto _TL82;else{goto _TL83;}
_TL82: _TA= z;_TB= j;_TC= _check_fat_subscript(_TA,sizeof(unsigned char),_TB);_TD= (unsigned char*)_TC;_TE= fill;*_TD= (unsigned char)_TE;
# 210
j= j + 1;goto _TL84;_TL83:;}
# 213
s= s % 8;
if(s <= 0)goto _TL85;_TF= n;_T10= z;_T11= z;_T12= 1U << s;_T13= (int)_T12;
Cyc_XP_quotient(_TF,_T10,_T11,_T13);_T14= z;_T15= n - 1;_T16= _check_fat_subscript(_T14,sizeof(unsigned char),_T15);_T17= (unsigned char*)_T16;_T18= fill;_T19= 8 - s;_T1A= _T18 << _T19;
*_T17= *_T17 | _T1A;goto _TL86;_TL85: _TL86:;}
# 219
void Cyc_XP_and(int n,struct _fat_ptr z,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned char*_T3;struct _fat_ptr _T4;int _T5;unsigned char*_T6;unsigned char*_T7;unsigned char _T8;int _T9;struct _fat_ptr _TA;int _TB;unsigned char*_TC;unsigned char*_TD;unsigned char _TE;int _TF;int _T10;
int i;
i= 0;_TL8A: if(i < n)goto _TL88;else{goto _TL89;}
_TL88: _T0= z;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(unsigned char),_T1);_T3= (unsigned char*)_T2;_T4= x;_T5= i;_T6= _check_fat_subscript(_T4,sizeof(unsigned char),_T5);_T7= (unsigned char*)_T6;_T8= *_T7;_T9= (int)_T8;_TA= y;_TB= i;_TC= _check_fat_subscript(_TA,sizeof(unsigned char),_TB);_TD= (unsigned char*)_TC;_TE= *_TD;_TF= (int)_TE;_T10= _T9 & _TF;*_T3= (unsigned char)_T10;
# 221
i= i + 1;goto _TL8A;_TL89:;}
# 224
void Cyc_XP_or(int n,struct _fat_ptr z,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned char*_T3;struct _fat_ptr _T4;int _T5;unsigned char*_T6;unsigned char*_T7;unsigned char _T8;int _T9;struct _fat_ptr _TA;int _TB;unsigned char*_TC;unsigned char*_TD;unsigned char _TE;int _TF;int _T10;
int i;
i= 0;_TL8E: if(i < n)goto _TL8C;else{goto _TL8D;}
_TL8C: _T0= z;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(unsigned char),_T1);_T3= (unsigned char*)_T2;_T4= x;_T5= i;_T6= _check_fat_subscript(_T4,sizeof(unsigned char),_T5);_T7= (unsigned char*)_T6;_T8= *_T7;_T9= (int)_T8;_TA= y;_TB= i;_TC= _check_fat_subscript(_TA,sizeof(unsigned char),_TB);_TD= (unsigned char*)_TC;_TE= *_TD;_TF= (int)_TE;_T10= _T9 | _TF;*_T3= (unsigned char)_T10;
# 226
i= i + 1;goto _TL8E;_TL8D:;}
# 229
void Cyc_XP_xor(int n,struct _fat_ptr z,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned char*_T3;struct _fat_ptr _T4;int _T5;unsigned char*_T6;unsigned char*_T7;unsigned char _T8;int _T9;struct _fat_ptr _TA;int _TB;unsigned char*_TC;unsigned char*_TD;unsigned char _TE;int _TF;int _T10;
int i;
i= 0;_TL92: if(i < n)goto _TL90;else{goto _TL91;}
_TL90: _T0= z;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(unsigned char),_T1);_T3= (unsigned char*)_T2;_T4= x;_T5= i;_T6= _check_fat_subscript(_T4,sizeof(unsigned char),_T5);_T7= (unsigned char*)_T6;_T8= *_T7;_T9= (int)_T8;_TA= y;_TB= i;_TC= _check_fat_subscript(_TA,sizeof(unsigned char),_TB);_TD= (unsigned char*)_TC;_TE= *_TD;_TF= (int)_TE;_T10= _T9 ^ _TF;*_T3= (unsigned char)_T10;
# 231
i= i + 1;goto _TL92;_TL91:;}
# 234
void Cyc_XP_not(int n,struct _fat_ptr z,struct _fat_ptr x){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned char*_T3;struct _fat_ptr _T4;int _T5;unsigned char*_T6;unsigned char*_T7;unsigned char _T8;
int i;
i= 0;_TL96: if(i < n)goto _TL94;else{goto _TL95;}
_TL94: _T0= z;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(unsigned char),_T1);_T3= (unsigned char*)_T2;_T4= x;_T5= i;_T6= _check_fat_subscript(_T4,sizeof(unsigned char),_T5);_T7= (unsigned char*)_T6;_T8= *_T7;*_T3= ~ _T8;
# 236
i= i + 1;goto _TL96;_TL95:;}
# 239
int Cyc_XP_fromstr(int n,struct _fat_ptr z,const char*str,int base){const char*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;const char*_T6;char _T7;const char*_T8;char _T9;int _TA;int _TB;const char*_TC;int _TD;const char*_TE;char _TF;const char*_T10;char _T11;int _T12;int _T13;char*_T14;const char*_T15;char _T16;int _T17;int _T18;char*_T19;char*_T1A;char _T1B;int _T1C;int _T1D;const char*_T1E;char _T1F;const char*_T20;char _T21;int _T22;int _T23;char*_T24;const char*_T25;char _T26;int _T27;int _T28;char*_T29;char*_T2A;char _T2B;int _T2C;int _T2D;int _T2E;int _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;char*_T32;const char*_T33;char _T34;int _T35;int _T36;char*_T37;char*_T38;char _T39;int _T3A;const char*_T3B;int _T3C;int _T3D;
const char*p=str;_T0= p;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL97;goto _TL98;_TL97: _T2= _tag_fat("p",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,241U);_TL98:
 if(base < 2)goto _TL99;if(base > 36)goto _TL99;goto _TL9A;_TL99: _T4= _tag_fat("base >= 2 && base <= 36",sizeof(char),24U);_T5= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T4,_T5,242U);_TL9A:
 _TL9B: _T6= _check_null(p);_T7= *_T6;if(_T7)goto _TL9E;else{goto _TL9D;}_TL9E: _T8= p;_T9= *_T8;_TA= (int)_T9;_TB= isspace(_TA);if(_TB)goto _TL9C;else{goto _TL9D;}
_TL9C:{const char**_T3E=& p;_TC= *_T3E;_TD= *_TC;if(_TD==0)goto _TL9F;*_T3E= *_T3E + 1;goto _TLA0;_TL9F: _throw_arraybounds();_TLA0:;}goto _TL9B;_TL9D: _TE= p;_TF= *_TE;
if(!_TF)goto _TLA1;_T10= p;_T11= *_T10;_T12= (int)_T11;_T13= isalnum(_T12);if(!_T13)goto _TLA1;_T14= Cyc_map;_T15= p;_T16= *_T15;_T17= (int)_T16;_T18= _T17 - 48;_T19= _check_known_subscript_notnull(_T14,75U,sizeof(char),_T18);_T1A= (char*)_T19;_T1B= *_T1A;_T1C= (int)_T1B;_T1D= base;if(_T1C >= _T1D)goto _TLA1;{
int carry;
_TLA6: _T1E= _check_null(p);_T1F= *_T1E;if(_T1F)goto _TLA8;else{goto _TLA5;}_TLA8: _T20= p;_T21= *_T20;_T22= (int)_T21;_T23= isalnum(_T22);if(_T23)goto _TLA7;else{goto _TLA5;}_TLA7: _T24= Cyc_map;_T25= p;_T26= *_T25;_T27= (int)_T26;_T28= _T27 - 48;_T29= _check_known_subscript_notnull(_T24,75U,sizeof(char),_T28);_T2A= (char*)_T29;_T2B= *_T2A;_T2C= (int)_T2B;_T2D= base;if(_T2C < _T2D)goto _TLA4;else{goto _TLA5;}
_TLA4: carry= Cyc_XP_product(n,z,z,base);_T2E= carry;
if(!_T2E)goto _TLA9;goto _TLA5;_TLA9: _T2F= n;_T30= z;_T31= z;_T32= Cyc_map;_T33= p;_T34= *_T33;_T35= (int)_T34;_T36= _T35 - 48;_T37= _check_known_subscript_notnull(_T32,75U,sizeof(char),_T36);_T38= (char*)_T37;_T39= *_T38;_T3A= (int)_T39;
# 251
Cyc_XP_sum(_T2F,_T30,_T31,_T3A);{const char**_T3E=& p;_T3B= *_T3E;_T3C= *_T3B;if(_T3C==0)goto _TLAB;*_T3E= *_T3E + 1;goto _TLAC;_TLAB: _throw_arraybounds();_TLAC:;}goto _TLA6;_TLA5: _T3D= carry;
# 253
return _T3D;}
# 255
_TLA1: return 0;}
# 258
struct _fat_ptr Cyc_XP_tostr(struct _fat_ptr str,int size,int base,int n,struct _fat_ptr x){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;int _TB;unsigned char*_TC;char*_TD;struct _fat_ptr _TE;int _TF;unsigned char*_T10;const char*_T11;unsigned _T12;unsigned char*_T13;char*_T14;struct _fat_ptr _T15;int _T16;unsigned char*_T17;unsigned char*_T18;unsigned char _T19;int _T1A;struct _fat_ptr _T1B;unsigned char*_T1C;unsigned char*_T1D;unsigned char _T1E;int _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;int _T23;unsigned char*_T24;char*_T25;unsigned _T26;unsigned char*_T27;char*_T28;int _T29;int _T2A;struct _fat_ptr _T2B;int _T2C;unsigned char*_T2D;char*_T2E;struct _fat_ptr _T2F;int _T30;unsigned char*_T31;char*_T32;struct _fat_ptr _T33;int _T34;unsigned char*_T35;char*_T36;unsigned _T37;unsigned char*_T38;char*_T39;struct _fat_ptr _T3A;int _T3B;unsigned char*_T3C;char*_T3D;unsigned _T3E;unsigned char*_T3F;char*_T40;struct _fat_ptr _T41;
int i=0;_T0= str;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(!_T2)goto _TLAD;goto _TLAE;_TLAD: _T3= _tag_fat("str",sizeof(char),4U);_T4= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T3,_T4,260U);_TLAE:
 if(base < 2)goto _TLAF;if(base > 36)goto _TLAF;goto _TLB0;_TLAF: _T5= _tag_fat("base >= 2 && base <= 36",sizeof(char),24U);_T6= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T5,_T6,261U);_TLB0:
# 263
 _TLB1:{int r=Cyc_XP_quotient(n,x,x,base);
if(i >= size)goto _TLB3;goto _TLB4;_TLB3: _T7= _tag_fat("i < size",sizeof(char),9U);_T8= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T7,_T8,264U);_TLB4: _T9= str;_TA= i;
i= _TA + 1;_TB= _TA;{struct _fat_ptr _T42=_fat_ptr_plus(_T9,sizeof(char),_TB);_TC= _check_fat_subscript(_T42,sizeof(char),0U);_TD= (char*)_TC;{char _T43=*_TD;_TE= Cyc_digits;_TF= r;_T10= _check_fat_subscript(_TE,sizeof(char),_TF);_T11= (const char*)_T10;{char _T44=*_T11;_T12= _get_fat_size(_T42,sizeof(char));if(_T12!=1U)goto _TLB5;if(_T43!=0)goto _TLB5;if(_T44==0)goto _TLB5;_throw_arraybounds();goto _TLB6;_TLB5: _TLB6: _T13= _T42.curr;_T14= (char*)_T13;*_T14= _T44;}}}
_TLB7: if(n > 1)goto _TLBA;else{goto _TLB9;}_TLBA: _T15= x;_T16= n - 1;_T17= _check_fat_subscript(_T15,sizeof(unsigned char),_T16);_T18= (unsigned char*)_T17;_T19= *_T18;_T1A= (int)_T19;if(_T1A==0)goto _TLB8;else{goto _TLB9;}
_TLB8: n= n + -1;goto _TLB7;_TLB9:;}
# 262
if(n > 1)goto _TLB1;else{goto _TLBB;}_TLBB: _T1B= x;_T1C= _check_fat_subscript(_T1B,sizeof(unsigned char),0);_T1D= (unsigned char*)_T1C;_T1E= *_T1D;_T1F= (int)_T1E;if(_T1F!=0)goto _TLB1;else{goto _TLB2;}_TLB2:
# 269
 if(i >= size)goto _TLBC;goto _TLBD;_TLBC: _T20= _tag_fat("i < size",sizeof(char),9U);_T21= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T20,_T21,269U);_TLBD: _T22= str;_T23= i;{struct _fat_ptr _T42=_fat_ptr_plus(_T22,sizeof(char),_T23);_T24= _check_fat_subscript(_T42,sizeof(char),0U);_T25= (char*)_T24;{char _T43=*_T25;char _T44='\000';_T26= _get_fat_size(_T42,sizeof(char));if(_T26!=1U)goto _TLBE;if(_T43!=0)goto _TLBE;if(_T44==0)goto _TLBE;_throw_arraybounds();goto _TLBF;_TLBE: _TLBF: _T27= _T42.curr;_T28= (char*)_T27;*_T28= _T44;}}{
# 272
int j;
j= 0;_TLC3: _T29= j;i= i + -1;_T2A= i;if(_T29 < _T2A)goto _TLC1;else{goto _TLC2;}
_TLC1: _T2B= str;_T2C= j;_T2D= _check_fat_subscript(_T2B,sizeof(char),_T2C);_T2E= (char*)_T2D;{char c=*_T2E;_T2F= str;_T30= j;{struct _fat_ptr _T42=_fat_ptr_plus(_T2F,sizeof(char),_T30);_T31= _T42.curr;_T32= (char*)_T31;{char _T43=*_T32;_T33= str;_T34= i;_T35= _check_fat_subscript(_T33,sizeof(char),_T34);_T36= (char*)_T35;{char _T44=*_T36;_T37= _get_fat_size(_T42,sizeof(char));if(_T37!=1U)goto _TLC4;if(_T43!=0)goto _TLC4;if(_T44==0)goto _TLC4;_throw_arraybounds();goto _TLC5;_TLC4: _TLC5: _T38= _T42.curr;_T39= (char*)_T38;*_T39= _T44;}}}_T3A= str;_T3B= i;{struct _fat_ptr _T42=_fat_ptr_plus(_T3A,sizeof(char),_T3B);_T3C= _T42.curr;_T3D= (char*)_T3C;{char _T43=*_T3D;char _T44=c;_T3E= _get_fat_size(_T42,sizeof(char));if(_T3E!=1U)goto _TLC6;if(_T43!=0)goto _TLC6;if(_T44==0)goto _TLC6;_throw_arraybounds();goto _TLC7;_TLC6: _TLC7: _T3F= _T42.curr;_T40= (char*)_T3F;*_T40= _T44;}}}
# 273
j= j + 1;goto _TLC3;_TLC2:;}_T41= str;
# 279
return _T41;}
