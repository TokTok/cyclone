#include <cyc_include.h>

# 101 "cyclone/library/std/core.h"
 struct _fat_ptr Cyc_Core_new_string(unsigned);
# 105
struct _fat_ptr Cyc_Core_rnew_string(struct _RegionHandle*,unsigned);
# 109
struct _fat_ptr Cyc_Core_rqnew_string(struct _RegionHandle*,unsigned,unsigned);extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Impossible[11U];struct Cyc_Core_Impossible_exn_struct{char*tag;struct _fat_ptr f1;};
# 179
extern struct _RegionHandle*Cyc_Core_heap_region;
# 185
extern unsigned Cyc_Core_aliasable_qual;
# 356 "cyclone/library/std/core.h"
struct _fat_ptr Cyc_Core_mkfat(void*,unsigned,unsigned);
# 308 "cyclone/library/std/cycboot.h"
extern int toupper(int);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 74 "cyclone/library/std/string.h"
struct _fat_ptr Cyc_strncpy(struct _fat_ptr,struct _fat_ptr,unsigned long);
# 108
struct _fat_ptr Cyc_rstrdup(struct _RegionHandle*,struct _fat_ptr);
# 37 "cyclone/library/std/string.cyc"
unsigned long Cyc_strlen(struct _fat_ptr s){struct _fat_ptr _T0;unsigned long _T1;unsigned _T2;unsigned long _T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;const char*_T7;unsigned long _T8;int _T9;char _TA;int _TB;unsigned long _TC;unsigned long _TD;
unsigned long i;_T0= s;{
unsigned sz=_get_fat_size(_T0,sizeof(char));
i= 0UL;_TL3: if(1)goto _TL4;else{goto _TL2;}_TL4: _T1= i;_T2= sz;_T3= (unsigned long)_T2;if(_T1 < _T3)goto _TL1;else{goto _TL2;}
_TL1: _T4= s;_T5= _T4.curr;_T6= (const char*)_T5;_T7= _check_null(_T6);_T8= i;_T9= (int)_T8;_TA= _T7[_T9];_TB= (int)_TA;if(_TB!=0)goto _TL5;_TC= i;
return _TC;_TL5:
# 40
 i= i + 1;goto _TL3;_TL2: _TD= i;
# 43
return _TD;}}
# 46
inline static unsigned Cyc_umin(unsigned i,unsigned j){unsigned _T0;unsigned _T1;
# 48
if(i >= j)goto _TL7;_T0= i;
return _T0;
# 51
_TL7: _T1= j;return _T1;}
# 53
inline static unsigned Cyc_umax(unsigned i,unsigned j){unsigned _T0;unsigned _T1;
# 55
if(i <= j)goto _TL9;_T0= i;
return _T0;
# 58
_TL9: _T1= j;return _T1;}
# 64
int Cyc_strcmp(struct _fat_ptr s1,struct _fat_ptr s2){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;int _T8;unsigned _T9;unsigned _TA;struct _fat_ptr _TB;unsigned char*_TC;const char*_TD;const char*_TE;int _TF;struct _fat_ptr _T10;unsigned char*_T11;const char*_T12;const char*_T13;int _T14;char _T15;int _T16;int _T17;char _T18;int _T19;char _T1A;int _T1B;char _T1C;int _T1D;char _T1E;int _T1F;int _T20;int _T21;struct _fat_ptr _T22;unsigned char*_T23;const char*_T24;const char*_T25;int _T26;char _T27;int _T28;int _T29;struct _fat_ptr _T2A;unsigned char*_T2B;const char*_T2C;const char*_T2D;int _T2E;char _T2F;int _T30;_T0= s1;_T1= _T0.curr;_T2= (char*)_T1;_T3= s2;_T4= _T3.curr;_T5= (char*)_T4;
if(_T2!=_T5)goto _TLB;
return 0;_TLB: {
int i=0;_T6= s1;{
unsigned sz1=_get_fat_size(_T6,sizeof(char));_T7= s2;{
unsigned sz2=_get_fat_size(_T7,sizeof(char));
unsigned minsz=Cyc_umin(sz1,sz2);
# 72
_TL10: if(1)goto _TL11;else{goto _TLF;}_TL11: _T8= i;_T9= (unsigned)_T8;_TA= minsz;if(_T9 < _TA)goto _TLE;else{goto _TLF;}
_TLE: _TB= s1;_TC= _TB.curr;_TD= (const char*)_TC;_TE= _check_null(_TD);_TF= i;{char c1=_TE[_TF];_T10= s2;_T11= _T10.curr;_T12= (const char*)_T11;_T13= 
_check_null(_T12);_T14= i;{char c2=_T13[_T14];_T15= c1;_T16= (int)_T15;
if(_T16!=0)goto _TL12;_T18= c2;_T19= (int)_T18;
if(_T19!=0)goto _TL14;_T17= 0;goto _TL15;_TL14: _T17= - 1;_TL15: return _T17;_TL12: _T1A= c2;_T1B= (int)_T1A;
if(_T1B!=0)goto _TL16;
return 1;_TL16: _T1C= c1;_T1D= (int)_T1C;_T1E= c2;_T1F= (int)_T1E;{
int diff=_T1D - _T1F;
if(diff==0)goto _TL18;_T20= diff;
return _T20;_TL18:;}}}
# 72
i= i + 1;goto _TL10;_TLF:
# 83
 if(sz1!=sz2)goto _TL1A;
return 0;_TL1A:
 if(sz1 >= sz2)goto _TL1C;_T22= s2;_T23= _T22.curr;_T24= (const char*)_T23;_T25= 
_check_null(_T24);_T26= i;_T27= _T25[_T26];_T28= (int)_T27;if(_T28!=0)goto _TL1E;_T21= 0;goto _TL1F;_TL1E: _T21= - 1;_TL1F: return _T21;_TL1C: _T2A= s1;_T2B= _T2A.curr;_T2C= (const char*)_T2B;_T2D= 
# 88
_check_null(_T2C);_T2E= i;_T2F= _T2D[_T2E];_T30= (int)_T2F;if(_T30!=0)goto _TL20;_T29= 0;goto _TL21;_TL20: _T29= 1;_TL21: return _T29;}}}}
# 91
int Cyc_strptrcmp(struct _fat_ptr*s1,struct _fat_ptr*s2){struct _fat_ptr*_T0;struct _fat_ptr _T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;int _T4;_T0= s1;_T1= *_T0;_T2= s2;_T3= *_T2;_T4= Cyc_strcmp(_T1,_T3);return _T4;}
# 93
inline static int Cyc_ncmp(struct _fat_ptr s1,unsigned long len1,struct _fat_ptr s2,unsigned long len2,unsigned long n){unsigned long _T0;unsigned _T1;unsigned long _T2;unsigned _T3;unsigned _T4;unsigned long _T5;unsigned _T6;unsigned long _T7;unsigned _T8;unsigned _T9;unsigned _TA;unsigned long _TB;unsigned long _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;const char*_T10;unsigned _T11;int _T12;char _T13;int _T14;struct _fat_ptr _T15;unsigned char*_T16;const char*_T17;const char*_T18;unsigned _T19;int _T1A;char _T1B;int _T1C;int _T1D;int _T1E;unsigned long _T1F;int _T20;unsigned long _T21;int _T22;int _T23;
# 95
if(n > 0UL)goto _TL22;
return 0;_TL22: _T0= len1;_T1= (unsigned)_T0;_T2= len2;_T3= (unsigned)_T2;_T4= 
# 98
Cyc_umin(_T1,_T3);{unsigned long min_len=(unsigned long)_T4;_T5= min_len;_T6= (unsigned)_T5;_T7= n;_T8= (unsigned)_T7;_T9= 
Cyc_umin(_T6,_T8);{unsigned long bound=(unsigned long)_T9;{
# 101
unsigned i=0U;_TL27: _TA= i;_TB= (unsigned long)_TA;_TC= bound;if(_TB < _TC)goto _TL25;else{goto _TL26;}
_TL25:{int retc;_TD= s1;_TE= _TD.curr;_TF= (const char*)_TE;_T10= 
_check_null(_TF);_T11= i;_T12= (int)_T11;_T13= _T10[_T12];_T14= (int)_T13;_T15= s2;_T16= _T15.curr;_T17= (const char*)_T16;_T18= _check_null(_T17);_T19= i;_T1A= (int)_T19;_T1B= _T18[_T1A];_T1C= (int)_T1B;retc= _T14 - _T1C;_T1D= retc;if(_T1D==0)goto _TL28;_T1E= retc;
return _T1E;_TL28:;}
# 101
i= i + 1;goto _TL27;_TL26:;}
# 106
if(len1 < n)goto _TL2C;else{goto _TL2D;}_TL2D: if(len2 < n)goto _TL2C;else{goto _TL2A;}
_TL2C: _T1F= len1;_T20= (int)_T1F;_T21= len2;_T22= (int)_T21;_T23= _T20 - _T22;return _T23;_TL2A:
 return 0;}}}
# 113
int Cyc_strncmp(struct _fat_ptr s1,struct _fat_ptr s2,unsigned long n){int _T0;
unsigned long len1=Cyc_strlen(s1);
unsigned long len2=Cyc_strlen(s2);_T0= 
# 117
Cyc_ncmp(s1,len1,s2,len2,n);return _T0;}
# 124
int Cyc_zstrcmp(struct _fat_ptr a,struct _fat_ptr b){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;struct _fat_ptr _T6;unsigned _T7;struct _fat_ptr _T8;unsigned _T9;unsigned long _TA;unsigned _TB;unsigned long _TC;unsigned _TD;unsigned _TE;int _TF;unsigned long _T10;unsigned long _T11;int _T12;int _T13;struct _fat_ptr _T14;unsigned char*_T15;const char*_T16;const char*_T17;int _T18;char _T19;int _T1A;struct _fat_ptr _T1B;unsigned char*_T1C;const char*_T1D;const char*_T1E;int _T1F;char _T20;int _T21;int _T22;unsigned long _T23;int _T24;unsigned long _T25;int _T26;int _T27;_T0= a;_T1= _T0.curr;_T2= (char*)_T1;_T3= b;_T4= _T3.curr;_T5= (char*)_T4;
if(_T2!=_T5)goto _TL2E;
return 0;_TL2E: _T6= a;_T7= 
_get_fat_size(_T6,sizeof(char));{unsigned long as=(unsigned long)_T7;_T8= b;_T9= 
_get_fat_size(_T8,sizeof(char));{unsigned long bs=(unsigned long)_T9;_TA= as;_TB= (unsigned)_TA;_TC= bs;_TD= (unsigned)_TC;_TE= 
Cyc_umin(_TB,_TD);{unsigned long min_length=(unsigned long)_TE;
int i=- 1;
# 134
_TL30: i= i + 1;_TF= i;_T10= (unsigned long)_TF;_T11= min_length;_T12= _T10 < _T11;_T13= _T12;if(_T13)goto _TL31;else{goto _TL32;}
_TL31: _T14= a;_T15= _T14.curr;_T16= (const char*)_T15;_T17= _check_null(_T16);_T18= i;_T19= _T17[_T18];_T1A= (int)_T19;_T1B= b;_T1C= _T1B.curr;_T1D= (const char*)_T1C;_T1E= _check_null(_T1D);_T1F= i;_T20= _T1E[_T1F];_T21= (int)_T20;{int diff=_T1A - _T21;
if(diff==0)goto _TL33;_T22= diff;
return _T22;_TL33:;}goto _TL30;_TL32: _T23= as;_T24= (int)_T23;_T25= bs;_T26= (int)_T25;_T27= _T24 - _T26;
# 139
return _T27;}}}}
# 142
int Cyc_zstrncmp(struct _fat_ptr s1,struct _fat_ptr s2,unsigned long n){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;unsigned long _T4;unsigned _T5;unsigned long _T6;unsigned _T7;unsigned _T8;unsigned long _T9;unsigned _TA;unsigned long _TB;unsigned _TC;unsigned _TD;int _TE;unsigned long _TF;unsigned long _T10;struct _fat_ptr _T11;unsigned char*_T12;const char*_T13;const char*_T14;int _T15;char _T16;int _T17;struct _fat_ptr _T18;unsigned char*_T19;const char*_T1A;const char*_T1B;int _T1C;char _T1D;int _T1E;int _T1F;struct _fat_ptr _T20;unsigned char*_T21;const char*_T22;int _T23;char _T24;int _T25;struct _fat_ptr _T26;unsigned char*_T27;const char*_T28;int _T29;char _T2A;int _T2B;int _T2C;
if(n > 0UL)goto _TL35;
return 0;_TL35: _T0= s1;_T1= 
# 146
_get_fat_size(_T0,sizeof(char));{unsigned long s1size=(unsigned long)_T1;_T2= s2;_T3= 
_get_fat_size(_T2,sizeof(char));{unsigned long s2size=(unsigned long)_T3;_T4= s1size;_T5= (unsigned)_T4;_T6= s2size;_T7= (unsigned)_T6;_T8= 
Cyc_umin(_T5,_T7);{unsigned long min_size=(unsigned long)_T8;_T9= n;_TA= (unsigned)_T9;_TB= min_size;_TC= (unsigned)_TB;_TD= 
Cyc_umin(_TA,_TC);{unsigned long bound=(unsigned long)_TD;{
# 153
int i=0;_TL3A: _TE= i;_TF= (unsigned long)_TE;_T10= bound;if(_TF < _T10)goto _TL38;else{goto _TL39;}
_TL38: _T11= s1;_T12= _T11.curr;_T13= (const char*)_T12;_T14= _check_null(_T13);_T15= i;_T16= _T14[_T15];_T17= (int)_T16;_T18= s2;_T19= _T18.curr;_T1A= (const char*)_T19;_T1B= _check_null(_T1A);_T1C= i;_T1D= _T1B[_T1C];_T1E= (int)_T1D;if(_T17 >= _T1E)goto _TL3B;_T1F= - 1;
return _T1F;_TL3B: _T20= s2;_T21= _T20.curr;_T22= (const char*)_T21;_T23= i;_T24= _T22[_T23];_T25= (int)_T24;_T26= s1;_T27= _T26.curr;_T28= (const char*)_T27;_T29= i;_T2A= _T28[_T29];_T2B= (int)_T2A;
if(_T25 >= _T2B)goto _TL3D;
return 1;_TL3D:
# 153
 i= i + 1;goto _TL3A;_TL39:;}
# 159
if(min_size > bound)goto _TL3F;
return 0;_TL3F:
 if(s1size >= s2size)goto _TL41;_T2C= - 1;
return _T2C;_TL41:
 return 1;}}}}}
# 167
int Cyc_zstrptrcmp(struct _fat_ptr*a,struct _fat_ptr*b){struct _fat_ptr*_T0;int _T1;struct _fat_ptr*_T2;int _T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;int _T8;_T0= a;_T1= (int)_T0;_T2= b;_T3= (int)_T2;
if(_T1!=_T3)goto _TL43;
return 0;_TL43: _T4= a;_T5= *_T4;_T6= b;_T7= *_T6;_T8= 
Cyc_zstrcmp(_T5,_T7);return _T8;}
# 177
inline static struct _fat_ptr Cyc_int_strcato(struct _fat_ptr dest,struct _fat_ptr src){struct _fat_ptr _T0;unsigned long _T1;int _T2;struct _fat_ptr _T3;unsigned _T4;int _T5;unsigned long _T6;unsigned long _T7;struct _fat_ptr _T8;int _T9;unsigned char*_TA;char*_TB;char*_TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;const char*_T10;int _T11;unsigned _T12;unsigned char*_T13;char*_T14;int _T15;unsigned long _T16;unsigned long _T17;struct _fat_ptr _T18;int _T19;unsigned char*_T1A;char*_T1B;char*_T1C;unsigned _T1D;unsigned char*_T1E;char*_T1F;struct Cyc_Core_Invalid_argument_exn_struct*_T20;void*_T21;struct _fat_ptr _T22;
int i;
unsigned long dsize;unsigned long slen;unsigned long dlen;unsigned long dplen;
# 181
dlen= Cyc_strlen(dest);_T0= dest;_T1= dlen;_T2= (int)_T1;{
struct _fat_ptr dp=_fat_ptr_plus(_T0,sizeof(char),_T2);_T3= dp;_T4= 
_get_fat_size(_T3,sizeof(char));dplen= (unsigned long)_T4;
slen= Cyc_strlen(src);
# 186
if(slen > dplen)goto _TL45;
# 188
i= 0;_TL4A: _T5= i;_T6= (unsigned long)_T5;_T7= slen;if(_T6 < _T7)goto _TL48;else{goto _TL49;}
_TL48: _T8= dp;_T9= i;{struct _fat_ptr _T23=_fat_ptr_plus(_T8,sizeof(char),_T9);_TA= _T23.curr;_TB= (char*)_TA;_TC= _check_null(_TB);{char _T24=*_TC;_TD= src;_TE= _TD.curr;_TF= (const char*)_TE;_T10= _check_null(_TF);_T11= i;{char _T25=_T10[_T11];_T12= _get_fat_size(_T23,sizeof(char));if(_T12!=1U)goto _TL4B;if(_T24!=0)goto _TL4B;if(_T25==0)goto _TL4B;_throw_arraybounds();goto _TL4C;_TL4B: _TL4C: _T13= _T23.curr;_T14= (char*)_T13;*_T14= _T25;}}}
# 188
i= i + 1;goto _TL4A;_TL49: _T15= i;_T16= (unsigned long)_T15;_T17= dplen;
# 191
if(_T16 >= _T17)goto _TL4D;_T18= dp;_T19= i;{struct _fat_ptr _T23=_fat_ptr_plus(_T18,sizeof(char),_T19);_T1A= _T23.curr;_T1B= (char*)_T1A;_T1C= _check_null(_T1B);{char _T24=*_T1C;char _T25='\000';_T1D= _get_fat_size(_T23,sizeof(char));if(_T1D!=1U)goto _TL4F;if(_T24!=0)goto _TL4F;if(_T25==0)goto _TL4F;_throw_arraybounds();goto _TL50;_TL4F: _TL50: _T1E= _T23.curr;_T1F= (char*)_T1E;*_T1F= _T25;}}goto _TL4E;_TL4D: _TL4E: goto _TL46;
# 194
_TL45:{struct Cyc_Core_Invalid_argument_exn_struct*_T23=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T23->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("strcat",sizeof(char),7U))_T24=_tag_fat("strcat",sizeof(char),7U);_T23->f1= _T24;});_T20= (struct Cyc_Core_Invalid_argument_exn_struct*)_T23;}_T21= (void*)_T20;_rethrow(_T21);_TL46: _T22= dest;
return _T22;}}
# 200
struct _fat_ptr Cyc_strcat(struct _fat_ptr dest,struct _fat_ptr src){struct _fat_ptr _T0;_T0= Cyc_int_strcato(dest,src);return _T0;}
# 203
struct _fat_ptr Cyc_rstrconcat(struct _RegionHandle*r,struct _fat_ptr a,struct _fat_ptr b){unsigned long _T0;unsigned long _T1;struct _RegionHandle*_T2;unsigned _T3;unsigned _T4;struct _fat_ptr _T5;unsigned _T6;int _T7;unsigned _T8;struct _fat_ptr _T9;unsigned _TA;struct Cyc_Core_Impossible_exn_struct*_TB;void*_TC;struct _fat_ptr _TD;unsigned _TE;int _TF;unsigned char*_T10;char*_T11;char*_T12;struct _fat_ptr _T13;unsigned char*_T14;const char*_T15;const char*_T16;unsigned _T17;int _T18;unsigned _T19;unsigned char*_T1A;char*_T1B;unsigned _T1C;struct _fat_ptr _T1D;unsigned _T1E;struct Cyc_Core_Impossible_exn_struct*_T1F;void*_T20;struct _fat_ptr _T21;unsigned _T22;int _T23;unsigned char*_T24;char*_T25;char*_T26;struct _fat_ptr _T27;unsigned char*_T28;const char*_T29;const char*_T2A;unsigned _T2B;int _T2C;unsigned _T2D;unsigned char*_T2E;char*_T2F;struct _fat_ptr _T30;_T0= 
Cyc_strlen(a);{unsigned alen=(unsigned)_T0;_T1= 
Cyc_strlen(b);{unsigned blen=(unsigned)_T1;_T2= r;_T3= alen + blen;_T4= _T3 + 1U;{
struct _fat_ptr ans=Cyc_Core_rnew_string(_T2,_T4);_T5= ans;_T6= alen;_T7= (int)_T6;{
struct _fat_ptr ansb=_fat_ptr_plus(_T5,sizeof(char),_T7);
unsigned i;unsigned j;_T8= alen;_T9= ans;_TA= 
_get_fat_size(_T9,sizeof(char));if(_T8 <= _TA)goto _TL51;{struct Cyc_Core_Impossible_exn_struct*_T31=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T31->tag= Cyc_Core_Impossible;
({__typeof__(_tag_fat("rstrconcat 1",sizeof(char),13U))_T32=_tag_fat("rstrconcat 1",sizeof(char),13U);_T31->f1= _T32;});_TB= (struct Cyc_Core_Impossible_exn_struct*)_T31;}_TC= (void*)_TB;_rethrow(_TC);goto _TL52;_TL51: _TL52:
 i= 0U;_TL56: if(i < alen)goto _TL54;else{goto _TL55;}
_TL54: _TD= ans;_TE= i;_TF= (int)_TE;{struct _fat_ptr _T31=_fat_ptr_plus(_TD,sizeof(char),_TF);_T10= _T31.curr;_T11= (char*)_T10;_T12= _check_null(_T11);{char _T32=*_T12;_T13= a;_T14= _T13.curr;_T15= (const char*)_T14;_T16= _check_null(_T15);_T17= i;_T18= (int)_T17;{char _T33=_T16[_T18];_T19= _get_fat_size(_T31,sizeof(char));if(_T19!=1U)goto _TL57;if(_T32!=0)goto _TL57;if(_T33==0)goto _TL57;_throw_arraybounds();goto _TL58;_TL57: _TL58: _T1A= _T31.curr;_T1B= (char*)_T1A;*_T1B= _T33;}}}
# 211
i= i + 1;goto _TL56;_TL55: _T1C= blen;_T1D= ansb;_T1E= 
# 213
_get_fat_size(_T1D,sizeof(char));if(_T1C <= _T1E)goto _TL59;{struct Cyc_Core_Impossible_exn_struct*_T31=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T31->tag= Cyc_Core_Impossible;
({__typeof__(_tag_fat("rstrconcat 1",sizeof(char),13U))_T32=_tag_fat("rstrconcat 1",sizeof(char),13U);_T31->f1= _T32;});_T1F= (struct Cyc_Core_Impossible_exn_struct*)_T31;}_T20= (void*)_T1F;_rethrow(_T20);goto _TL5A;_TL59: _TL5A:
 j= 0U;_TL5E: if(j < blen)goto _TL5C;else{goto _TL5D;}
_TL5C: _T21= ansb;_T22= j;_T23= (int)_T22;{struct _fat_ptr _T31=_fat_ptr_plus(_T21,sizeof(char),_T23);_T24= _T31.curr;_T25= (char*)_T24;_T26= _check_null(_T25);{char _T32=*_T26;_T27= b;_T28= _T27.curr;_T29= (const char*)_T28;_T2A= _check_null(_T29);_T2B= j;_T2C= (int)_T2B;{char _T33=_T2A[_T2C];_T2D= _get_fat_size(_T31,sizeof(char));if(_T2D!=1U)goto _TL5F;if(_T32!=0)goto _TL5F;if(_T33==0)goto _TL5F;_throw_arraybounds();goto _TL60;_TL5F: _TL60: _T2E= _T31.curr;_T2F= (char*)_T2E;*_T2F= _T33;}}}
# 215
j= j + 1;goto _TL5E;_TL5D: _T30= ans;
# 217
return _T30;}}}}}
# 220
struct _fat_ptr Cyc_strconcat(struct _fat_ptr a,struct _fat_ptr b){struct _fat_ptr _T0;_T0= Cyc_rstrconcat(Cyc_Core_heap_region,a,b);return _T0;}
# 223
struct _fat_ptr Cyc_rstrconcat_l(struct _RegionHandle*r,struct Cyc_List_List*strs){struct _RegionHandle*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;unsigned long _T7;struct _RegionHandle*_T8;struct Cyc_List_List*_T9;unsigned long _TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct _RegionHandle*_TF;unsigned long _T10;unsigned _T11;struct Cyc_List_List*_T12;void*_T13;struct _fat_ptr*_T14;struct Cyc_List_List*_T15;void*_T16;uintptr_t _T17;struct _fat_ptr _T18;unsigned long _T19;int _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;unsigned long _T1E;unsigned long _T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;
unsigned long len;
unsigned long total_len=0UL;
struct _fat_ptr ans;struct _RegionHandle _T22=_new_region(0U,"temp");struct _RegionHandle*temp=& _T22;_push_region(temp);{
# 229
struct Cyc_List_List*lens;_T0= temp;lens= _region_malloc(_T0,0U,sizeof(struct Cyc_List_List));_T1= lens;_T1->hd= (void*)0U;_T2= lens;
_T2->tl= 0;{
struct Cyc_List_List*end=lens;{
struct Cyc_List_List*p=strs;_TL64: if(p!=0)goto _TL62;else{goto _TL63;}
_TL62: _T3= p;_T4= _T3->hd;_T5= (struct _fat_ptr*)_T4;_T6= *_T5;len= Cyc_strlen(_T6);_T7= len;
total_len= total_len + _T7;{
struct Cyc_List_List*q;_T8= temp;q= _region_malloc(_T8,0U,sizeof(struct Cyc_List_List));_T9= q;_TA= len;_T9->hd= (void*)_TA;_TB= q;_TB->tl= 0;_TC= end;
_TC->tl= q;
end= q;}_TD= p;
# 232
p= _TD->tl;goto _TL64;_TL63:;}_TE= lens;
# 239
lens= _TE->tl;_TF= r;_T10= total_len + 1UL;_T11= (unsigned)_T10;
ans= Cyc_Core_rnew_string(_TF,_T11);{
unsigned long i=0UL;
_TL65: if(strs!=0)goto _TL66;else{goto _TL67;}
_TL66: _T12= strs;_T13= _T12->hd;_T14= (struct _fat_ptr*)_T13;{struct _fat_ptr next=*_T14;_T15= 
_check_null(lens);_T16= _T15->hd;_T17= (uintptr_t)_T16;len= (unsigned long)_T17;_T18= ans;_T19= i;_T1A= (int)_T19;_T1B= 
_fat_ptr_plus(_T18,sizeof(char),_T1A);_T1C= _fat_ptr_decrease_size(_T1B,sizeof(char),1U);_T1D= next;_T1E= len;Cyc_strncpy(_T1C,_T1D,_T1E);_T1F= len;
i= i + _T1F;_T20= strs;
strs= _T20->tl;_T21= lens;
lens= _T21->tl;}goto _TL65;_TL67:;}}}{struct _fat_ptr _T23=ans;_npop_handler(0);return _T23;}_pop_region();}
# 254
struct _fat_ptr Cyc_strconcat_l(struct Cyc_List_List*strs){struct _fat_ptr _T0;_T0= Cyc_rstrconcat_l(Cyc_Core_heap_region,strs);return _T0;}
# 258
struct _fat_ptr Cyc_rstr_sepstr(struct _RegionHandle*r,struct Cyc_List_List*strs,struct _fat_ptr separator){struct _fat_ptr _T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct _RegionHandle*_T3;struct Cyc_List_List*_T4;void*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _RegionHandle*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;void*_TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;unsigned long _T10;struct _RegionHandle*_T11;struct Cyc_List_List*_T12;unsigned long _T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;unsigned long _T18;unsigned long _T19;unsigned long _T1A;struct _RegionHandle*_T1B;unsigned long _T1C;unsigned _T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;void*_T21;struct _fat_ptr*_T22;struct Cyc_List_List*_T23;void*_T24;uintptr_t _T25;struct _fat_ptr _T26;unsigned long _T27;int _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;unsigned long _T2C;unsigned long _T2D;struct _fat_ptr _T2E;unsigned long _T2F;int _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;unsigned long _T34;unsigned long _T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct _fat_ptr _T38;unsigned long _T39;int _T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;struct Cyc_List_List*_T3D;void*_T3E;struct _fat_ptr*_T3F;struct _fat_ptr _T40;struct Cyc_List_List*_T41;void*_T42;uintptr_t _T43;unsigned long _T44;
if(strs!=0)goto _TL68;_T0= 
Cyc_Core_rnew_string(r,0U);return _T0;_TL68: _T1= strs;_T2= _T1->tl;
if(_T2!=0)goto _TL6A;_T3= r;_T4= strs;_T5= _T4->hd;_T6= (struct _fat_ptr*)_T5;_T7= *_T6;_T8= 
Cyc_rstrdup(_T3,_T7);return _T8;_TL6A: {
struct Cyc_List_List*p=strs;struct _RegionHandle _T45=_new_region(0U,"temp");struct _RegionHandle*temp=& _T45;_push_region(temp);{
# 266
struct Cyc_List_List*lens;_T9= temp;lens= _region_malloc(_T9,0U,sizeof(struct Cyc_List_List));_TA= lens;_TA->hd= (void*)0U;_TB= lens;_TB->tl= 0;{
struct Cyc_List_List*end=lens;
unsigned long len;
unsigned long total_len=0UL;
unsigned long list_len=0UL;
_TL6F: if(p!=0)goto _TL6D;else{goto _TL6E;}
_TL6D: _TC= p;_TD= _TC->hd;_TE= (struct _fat_ptr*)_TD;_TF= *_TE;len= Cyc_strlen(_TF);_T10= len;
total_len= total_len + _T10;{
struct Cyc_List_List*q;_T11= temp;q= _region_malloc(_T11,0U,sizeof(struct Cyc_List_List));_T12= q;_T13= len;_T12->hd= (void*)_T13;_T14= q;_T14->tl= 0;_T15= end;
_T15->tl= q;
end= q;
list_len= list_len + 1;}_T16= p;
# 271
p= _T16->tl;goto _TL6F;_TL6E: _T17= lens;
# 279
lens= _T17->tl;{
unsigned long seplen=Cyc_strlen(separator);_T18= list_len - 1UL;_T19= seplen;_T1A= _T18 * _T19;
total_len= total_len + _T1A;_T1B= r;_T1C= total_len + 1UL;_T1D= (unsigned)_T1C;{
struct _fat_ptr ans=Cyc_Core_rnew_string(_T1B,_T1D);
unsigned long i=0UL;
_TL70: _T1E= _check_null(strs);_T1F= _T1E->tl;if(_T1F!=0)goto _TL71;else{goto _TL72;}
_TL71: _T20= strs;_T21= _T20->hd;_T22= (struct _fat_ptr*)_T21;{struct _fat_ptr next=*_T22;_T23= 
_check_null(lens);_T24= _T23->hd;_T25= (uintptr_t)_T24;len= (unsigned long)_T25;_T26= ans;_T27= i;_T28= (int)_T27;_T29= 
_fat_ptr_plus(_T26,sizeof(char),_T28);_T2A= _fat_ptr_decrease_size(_T29,sizeof(char),1U);_T2B= next;_T2C= len;Cyc_strncpy(_T2A,_T2B,_T2C);_T2D= len;
i= i + _T2D;_T2E= ans;_T2F= i;_T30= (int)_T2F;_T31= 
_fat_ptr_plus(_T2E,sizeof(char),_T30);_T32= _fat_ptr_decrease_size(_T31,sizeof(char),1U);_T33= separator;_T34= seplen;Cyc_strncpy(_T32,_T33,_T34);_T35= seplen;
i= i + _T35;_T36= strs;
strs= _T36->tl;_T37= lens;
lens= _T37->tl;}goto _TL70;_TL72: _T38= ans;_T39= i;_T3A= (int)_T39;_T3B= 
# 294
_fat_ptr_plus(_T38,sizeof(char),_T3A);_T3C= _fat_ptr_decrease_size(_T3B,sizeof(char),1U);_T3D= strs;_T3E= _T3D->hd;_T3F= (struct _fat_ptr*)_T3E;_T40= *_T3F;_T41= _check_null(lens);_T42= _T41->hd;_T43= (uintptr_t)_T42;_T44= (unsigned long)_T43;Cyc_strncpy(_T3C,_T40,_T44);{struct _fat_ptr _T46=ans;_npop_handler(0);return _T46;}}}}}_pop_region();}}
# 299
struct _fat_ptr Cyc_str_sepstr(struct Cyc_List_List*strs,struct _fat_ptr separator){struct _fat_ptr _T0;_T0= 
Cyc_rstr_sepstr(Cyc_Core_heap_region,strs,separator);return _T0;}
# 304
struct _fat_ptr Cyc_strncpy(struct _fat_ptr dest,struct _fat_ptr src,unsigned long n){unsigned long _T0;struct _fat_ptr _T1;unsigned _T2;unsigned long _T3;unsigned long _T4;struct _fat_ptr _T5;unsigned _T6;unsigned long _T7;struct Cyc_Core_Invalid_argument_exn_struct*_T8;void*_T9;unsigned _TA;unsigned long _TB;unsigned long _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;const char*_T10;unsigned _T11;int _T12;char _T13;int _T14;struct _fat_ptr _T15;unsigned char*_T16;char*_T17;char*_T18;unsigned _T19;int _T1A;unsigned _T1B;unsigned long _T1C;unsigned long _T1D;struct _fat_ptr _T1E;unsigned char*_T1F;char*_T20;char*_T21;unsigned _T22;int _T23;struct _fat_ptr _T24;
unsigned i;_T0= n;_T1= src;_T2= 
_get_fat_size(_T1,sizeof(char));_T3= (unsigned long)_T2;if(_T0 > _T3)goto _TL75;else{goto _TL76;}_TL76: _T4= n;_T5= dest;_T6= _get_fat_size(_T5,sizeof(char));_T7= (unsigned long)_T6;if(_T4 > _T7)goto _TL75;else{goto _TL73;}
_TL75:{struct Cyc_Core_Invalid_argument_exn_struct*_T25=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T25->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("strncpy",sizeof(char),8U))_T26=_tag_fat("strncpy",sizeof(char),8U);_T25->f1= _T26;});_T8= (struct Cyc_Core_Invalid_argument_exn_struct*)_T25;}_T9= (void*)_T8;_rethrow(_T9);goto _TL74;_TL73: _TL74:
 i= 0U;_TL7A: _TA= i;_TB= (unsigned long)_TA;_TC= n;if(_TB < _TC)goto _TL78;else{goto _TL79;}
_TL78: _TD= src;_TE= _TD.curr;_TF= (const char*)_TE;_T10= _check_null(_TF);_T11= i;_T12= (int)_T11;{char srcChar=_T10[_T12];_T13= srcChar;_T14= (int)_T13;
if(_T14!=0)goto _TL7B;goto _TL79;_TL7B: _T15= dest;_T16= _T15.curr;_T17= (char*)_T16;_T18= 
# 312
_check_null(_T17);_T19= i;_T1A= (int)_T19;_T18[_T1A]= srcChar;}
# 308
i= i + 1;goto _TL7A;_TL79:
# 314
 _TL80: _T1B= i;_T1C= (unsigned long)_T1B;_T1D= n;if(_T1C < _T1D)goto _TL7E;else{goto _TL7F;}
_TL7E: _T1E= dest;_T1F= _T1E.curr;_T20= (char*)_T1F;_T21= _check_null(_T20);_T22= i;_T23= (int)_T22;_T21[_T23]= '\000';
# 314
i= i + 1;goto _TL80;_TL7F: _T24= dest;
# 317
return _T24;}
# 321
struct _fat_ptr Cyc_zstrncpy(struct _fat_ptr dest,struct _fat_ptr src,unsigned long n){unsigned long _T0;struct _fat_ptr _T1;unsigned _T2;unsigned long _T3;unsigned long _T4;struct _fat_ptr _T5;unsigned _T6;unsigned long _T7;struct Cyc_Core_Invalid_argument_exn_struct*_T8;void*_T9;unsigned _TA;unsigned long _TB;unsigned long _TC;struct _fat_ptr _TD;unsigned char*_TE;char*_TF;char*_T10;unsigned _T11;int _T12;struct _fat_ptr _T13;unsigned char*_T14;const char*_T15;const char*_T16;unsigned _T17;int _T18;struct _fat_ptr _T19;_T0= n;_T1= dest;_T2= 
_get_fat_size(_T1,sizeof(char));_T3= (unsigned long)_T2;if(_T0 > _T3)goto _TL83;else{goto _TL84;}_TL84: _T4= n;_T5= src;_T6= _get_fat_size(_T5,sizeof(char));_T7= (unsigned long)_T6;if(_T4 > _T7)goto _TL83;else{goto _TL81;}
_TL83:{struct Cyc_Core_Invalid_argument_exn_struct*_T1A=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T1A->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("zstrncpy",sizeof(char),9U))_T1B=_tag_fat("zstrncpy",sizeof(char),9U);_T1A->f1= _T1B;});_T8= (struct Cyc_Core_Invalid_argument_exn_struct*)_T1A;}_T9= (void*)_T8;_rethrow(_T9);goto _TL82;_TL81: _TL82: {
unsigned i;
i= 0U;_TL88: _TA= i;_TB= (unsigned long)_TA;_TC= n;if(_TB < _TC)goto _TL86;else{goto _TL87;}
_TL86: _TD= dest;_TE= _TD.curr;_TF= (char*)_TE;_T10= _check_null(_TF);_T11= i;_T12= (int)_T11;_T13= src;_T14= _T13.curr;_T15= (const char*)_T14;_T16= _check_null(_T15);_T17= i;_T18= (int)_T17;_T10[_T12]= _T16[_T18];
# 325
i= i + 1;goto _TL88;_TL87: _T19= dest;
# 327
return _T19;}}
# 330
struct _fat_ptr Cyc_strcpy(struct _fat_ptr dest,struct _fat_ptr src){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;const char*_T5;unsigned _T6;int _T7;struct _fat_ptr _T8;unsigned _T9;int _TA;unsigned char*_TB;char*_TC;char*_TD;unsigned _TE;unsigned char*_TF;char*_T10;char _T11;int _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;unsigned long _T16;unsigned long _T17;struct _fat_ptr _T18;unsigned _T19;unsigned long _T1A;struct _fat_ptr _T1B;unsigned long _T1C;int _T1D;unsigned char*_T1E;char*_T1F;char*_T20;unsigned _T21;unsigned char*_T22;char*_T23;struct _fat_ptr _T24;_T0= src;{
unsigned ssz=_get_fat_size(_T0,sizeof(char));_T1= dest;{
unsigned dsz=_get_fat_size(_T1,sizeof(char));
if(ssz > dsz)goto _TL89;{
unsigned i;
i= 0U;_TL8E: if(i < ssz)goto _TL8C;else{goto _TL8D;}
_TL8C: _T2= src;_T3= _T2.curr;_T4= (const char*)_T3;_T5= _check_null(_T4);_T6= i;_T7= (int)_T6;{char srcChar=_T5[_T7];_T8= dest;_T9= i;_TA= (int)_T9;{struct _fat_ptr _T25=_fat_ptr_plus(_T8,sizeof(char),_TA);_TB= _T25.curr;_TC= (char*)_TB;_TD= _check_null(_TC);{char _T26=*_TD;char _T27=srcChar;_TE= _get_fat_size(_T25,sizeof(char));if(_TE!=1U)goto _TL8F;if(_T26!=0)goto _TL8F;if(_T27==0)goto _TL8F;_throw_arraybounds();goto _TL90;_TL8F: _TL90: _TF= _T25.curr;_T10= (char*)_TF;*_T10= _T27;}}_T11= srcChar;_T12= (int)_T11;
# 338
if(_T12!=0)goto _TL91;goto _TL8D;_TL91:;}
# 335
i= i + 1;goto _TL8E;_TL8D:;}goto _TL8A;
# 343
_TL89:{unsigned long len=Cyc_strlen(src);_T13= dest;_T14= 
_fat_ptr_decrease_size(_T13,sizeof(char),1U);_T15= src;_T16= len;Cyc_strncpy(_T14,_T15,_T16);_T17= len;_T18= dest;_T19= 
_get_fat_size(_T18,sizeof(char));_T1A= (unsigned long)_T19;if(_T17 >= _T1A)goto _TL93;_T1B= dest;_T1C= len;_T1D= (int)_T1C;{struct _fat_ptr _T25=_fat_ptr_plus(_T1B,sizeof(char),_T1D);_T1E= _T25.curr;_T1F= (char*)_T1E;_T20= _check_null(_T1F);{char _T26=*_T20;char _T27='\000';_T21= _get_fat_size(_T25,sizeof(char));if(_T21!=1U)goto _TL95;if(_T26!=0)goto _TL95;if(_T27==0)goto _TL95;_throw_arraybounds();goto _TL96;_TL95: _TL96: _T22= _T25.curr;_T23= (char*)_T22;*_T23= _T27;}}goto _TL94;_TL93: _TL94:;}_TL8A: _T24= dest;
# 348
return _T24;}}}
# 354
struct _fat_ptr Cyc_rstrdup(struct _RegionHandle*r,struct _fat_ptr src){struct _RegionHandle*_T0;unsigned long _T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;
unsigned long len;
struct _fat_ptr temp;
# 358
len= Cyc_strlen(src);_T0= r;_T1= len + 1UL;_T2= (unsigned)_T1;
temp= Cyc_Core_rnew_string(_T0,_T2);_T3= temp;{
struct _fat_ptr temp2=_fat_ptr_decrease_size(_T3,sizeof(char),1U);struct _fat_ptr _T5;_T5= temp2;{struct _fat_ptr dst=_T5;
# 362
Cyc_strncpy(dst,src,len);}}_T4= temp;
# 364
return _T4;}
# 367
struct _fat_ptr Cyc_rqstrdup(struct _RegionHandle*r,unsigned q,struct _fat_ptr src){struct _RegionHandle*_T0;unsigned _T1;unsigned long _T2;unsigned _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;
unsigned long len=Cyc_strlen(src);_T0= r;_T1= q;_T2= len + 1UL;_T3= (unsigned)_T2;{
struct _fat_ptr temp=Cyc_Core_rqnew_string(_T0,_T1,_T3);_T4= temp;{
# 371
struct _fat_ptr temp2=_fat_ptr_decrease_size(_T4,sizeof(char),1U);struct _fat_ptr _T6;_T6= temp2;{struct _fat_ptr dst=_T6;
# 373
Cyc_strncpy(dst,src,len);}}_T5= temp;
# 375
return _T5;}}
# 378
struct _fat_ptr Cyc_strdup(struct _fat_ptr src){struct _fat_ptr _T0;_T0= Cyc_rstrdup(Cyc_Core_heap_region,src);return _T0;}
# 380
struct _fat_ptr Cyc_rqrealloc(struct _RegionHandle*r,unsigned q,struct _fat_ptr s,unsigned long sz){struct _fat_ptr _T0;unsigned _T1;unsigned long _T2;struct _fat_ptr _T3;struct _RegionHandle*_T4;unsigned _T5;void*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;unsigned long _TA;struct _fat_ptr _TB;
struct _fat_ptr temp;
unsigned long slen;_T0= s;_T1= 
# 384
_get_fat_size(_T0,sizeof(char));slen= (unsigned long)_T1;
if(sz <= slen)goto _TL97;_T2= sz;goto _TL98;_TL97: _T2= slen;_TL98: sz= _T2;{unsigned _TC=sz;_T4= r;_T5= q;_T6= _region_calloc(_T4,_T5,sizeof(char),_TC);_T3= _tag_fat(_T6,sizeof(char),_TC);}
temp= _T3;{struct _fat_ptr _TC;_TC= temp;{struct _fat_ptr dst=_TC;_T7= dst;_T8= _T7;_T9= s;_TA= slen;
# 390
Cyc_strncpy(_T8,_T9,_TA);}}_TB= temp;
# 393
return _TB;}
# 396
struct _fat_ptr Cyc_rrealloc(struct _RegionHandle*r,struct _fat_ptr s,unsigned long sz){struct _fat_ptr _T0;_T0= 
Cyc_rqrealloc(r,Cyc_Core_aliasable_qual,s,sz);return _T0;}
# 400
struct _fat_ptr Cyc_rexpand(struct _RegionHandle*r,struct _fat_ptr s,unsigned long sz){unsigned long _T0;struct _RegionHandle*_T1;unsigned long _T2;unsigned _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;unsigned long _T7;unsigned long _T8;struct _fat_ptr _T9;unsigned _TA;unsigned long _TB;struct _fat_ptr _TC;unsigned long _TD;int _TE;unsigned char*_TF;char*_T10;unsigned _T11;unsigned char*_T12;char*_T13;struct _fat_ptr _T14;
struct _fat_ptr temp;
unsigned long slen;
# 404
slen= Cyc_strlen(s);
if(sz <= slen)goto _TL99;_T0= sz;goto _TL9A;_TL99: _T0= slen;_TL9A: sz= _T0;_T1= r;_T2= sz;_T3= (unsigned)_T2;
temp= Cyc_Core_rnew_string(_T1,_T3);{struct _fat_ptr _T15;_T15= temp;{struct _fat_ptr dst=_T15;_T4= dst;_T5= _T4;_T6= s;_T7= slen;
# 410
Cyc_strncpy(_T5,_T6,_T7);}}_T8= slen;_T9= s;_TA= 
# 413
_get_fat_size(_T9,sizeof(char));_TB= (unsigned long)_TA;if(_T8==_TB)goto _TL9B;_TC= temp;_TD= slen;_TE= (int)_TD;{struct _fat_ptr _T15=_fat_ptr_plus(_TC,sizeof(char),_TE);_TF= _check_fat_subscript(_T15,sizeof(char),0U);_T10= (char*)_TF;{char _T16=*_T10;char _T17='\000';_T11= _get_fat_size(_T15,sizeof(char));if(_T11!=1U)goto _TL9D;if(_T16!=0)goto _TL9D;if(_T17==0)goto _TL9D;_throw_arraybounds();goto _TL9E;_TL9D: _TL9E: _T12= _T15.curr;_T13= (char*)_T12;*_T13= _T17;}}goto _TL9C;_TL9B: _TL9C: _T14= temp;
# 416
return _T14;}
# 419
struct _fat_ptr Cyc_expand(struct _fat_ptr s,unsigned long sz){struct _fat_ptr _T0;_T0= Cyc_rexpand(Cyc_Core_heap_region,s,sz);return _T0;}
# 421
struct _fat_ptr Cyc_cond_rrealloc_str(struct _RegionHandle*r,struct _fat_ptr str,unsigned long sz){struct _fat_ptr _T0;unsigned _T1;unsigned long _T2;unsigned _T3;unsigned _T4;struct _RegionHandle*_T5;unsigned long _T6;unsigned _T7;struct _fat_ptr _T8;unsigned char*_T9;char*_TA;char*_TB;unsigned _TC;unsigned char*_TD;char*_TE;unsigned long _TF;unsigned long _T10;unsigned long _T11;unsigned long _T12;unsigned long _T13;struct _fat_ptr _T14;_T0= str;_T1= 
_get_fat_size(_T0,sizeof(char));{unsigned long maxsizeP=(unsigned long)_T1;
struct _fat_ptr res=_tag_fat(0,0,0);
# 425
if(maxsizeP!=0UL)goto _TL9F;_T2= sz;_T3= (unsigned)_T2;_T4= 
Cyc_umax(30U,_T3);maxsizeP= (unsigned long)_T4;_T5= r;_T6= maxsizeP;_T7= (unsigned)_T6;
res= Cyc_Core_rnew_string(_T5,_T7);_T8= res;{struct _fat_ptr _T15=_fat_ptr_plus(_T8,sizeof(char),0);_T9= _T15.curr;_TA= (char*)_T9;_TB= _check_null(_TA);{char _T16=*_TB;char _T17='\000';_TC= _get_fat_size(_T15,sizeof(char));if(_TC!=1U)goto _TLA1;if(_T16!=0)goto _TLA1;if(_T17==0)goto _TLA1;_throw_arraybounds();goto _TLA2;_TLA1: _TLA2: _TD= _T15.curr;_TE= (char*)_TD;*_TE= _T17;}}goto _TLA0;
# 429
_TL9F: if(sz <= maxsizeP)goto _TLA3;_T10= maxsizeP * 2UL;_T11= sz * 5UL;_T12= _T11 / 4UL;
if(_T10 <= _T12)goto _TLA5;_TF= maxsizeP * 2UL;goto _TLA6;_TLA5: _T13= sz * 5UL;_TF= _T13 / 4UL;_TLA6: maxsizeP= _TF;{struct _fat_ptr _T15;_T15= str;{struct _fat_ptr dst=_T15;
# 433
res= Cyc_rexpand(r,dst,maxsizeP);}}goto _TLA4;_TLA3: _TLA4: _TLA0: _T14= res;
# 437
return _T14;}}
# 440
struct _fat_ptr Cyc_realloc_str(struct _fat_ptr str,unsigned long sz){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;
struct _fat_ptr res=Cyc_cond_rrealloc_str(Cyc_Core_heap_region,str,sz);_T0= res;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2!=0)goto _TLA7;_T3= str;
return _T3;
# 445
_TLA7: _T4= res;return _T4;}
# 452
struct _fat_ptr Cyc_rsubstring(struct _RegionHandle*r,struct _fat_ptr s,int start,unsigned long amt){struct _RegionHandle*_T0;unsigned long _T1;unsigned _T2;struct _fat_ptr _T3;int _T4;unsigned long _T5;struct _fat_ptr _T6;unsigned _T7;unsigned long _T8;unsigned long _T9;struct _fat_ptr _TA;unsigned _TB;unsigned long _TC;struct Cyc_Core_Invalid_argument_exn_struct*_TD;void*_TE;struct _fat_ptr _TF;unsigned long _T10;int _T11;unsigned char*_T12;char*_T13;char*_T14;struct _fat_ptr _T15;unsigned char*_T16;const char*_T17;const char*_T18;unsigned long _T19;int _T1A;unsigned _T1B;unsigned char*_T1C;char*_T1D;struct _fat_ptr _T1E;unsigned long _T1F;int _T20;unsigned char*_T21;char*_T22;char*_T23;unsigned _T24;unsigned char*_T25;char*_T26;struct _fat_ptr _T27;_T0= r;_T1= amt + 1UL;_T2= (unsigned)_T1;{
# 455
struct _fat_ptr ans=Cyc_Core_rnew_string(_T0,_T2);_T3= s;_T4= start;
s= _fat_ptr_plus(_T3,sizeof(char),_T4);_T5= amt;_T6= ans;_T7= 
_get_fat_size(_T6,sizeof(char));_T8= (unsigned long)_T7;if(_T5 > _T8)goto _TLAB;else{goto _TLAC;}_TLAC: _T9= amt;_TA= s;_TB= _get_fat_size(_TA,sizeof(char));_TC= (unsigned long)_TB;if(_T9 > _TC)goto _TLAB;else{goto _TLA9;}
_TLAB:{struct Cyc_Core_Invalid_argument_exn_struct*_T28=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T28->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("rsubstring",sizeof(char),11U))_T29=_tag_fat("rsubstring",sizeof(char),11U);_T28->f1= _T29;});_TD= (struct Cyc_Core_Invalid_argument_exn_struct*)_T28;}_TE= (void*)_TD;_rethrow(_TE);goto _TLAA;_TLA9: _TLAA:{
unsigned long i=0UL;_TLB0: if(i < amt)goto _TLAE;else{goto _TLAF;}
_TLAE: _TF= ans;_T10= i;_T11= (int)_T10;{struct _fat_ptr _T28=_fat_ptr_plus(_TF,sizeof(char),_T11);_T12= _T28.curr;_T13= (char*)_T12;_T14= _check_null(_T13);{char _T29=*_T14;_T15= s;_T16= _T15.curr;_T17= (const char*)_T16;_T18= _check_null(_T17);_T19= i;_T1A= (int)_T19;{char _T2A=_T18[_T1A];_T1B= _get_fat_size(_T28,sizeof(char));if(_T1B!=1U)goto _TLB1;if(_T29!=0)goto _TLB1;if(_T2A==0)goto _TLB1;_throw_arraybounds();goto _TLB2;_TLB1: _TLB2: _T1C= _T28.curr;_T1D= (char*)_T1C;*_T1D= _T2A;}}}
# 459
i= i + 1;goto _TLB0;_TLAF:;}_T1E= ans;_T1F= amt;_T20= (int)_T1F;{struct _fat_ptr _T28=_fat_ptr_plus(_T1E,sizeof(char),_T20);_T21= _T28.curr;_T22= (char*)_T21;_T23= _check_null(_T22);{char _T29=*_T23;char _T2A='\000';_T24= _get_fat_size(_T28,sizeof(char));if(_T24!=1U)goto _TLB3;if(_T29!=0)goto _TLB3;if(_T2A==0)goto _TLB3;_throw_arraybounds();goto _TLB4;_TLB3: _TLB4: _T25= _T28.curr;_T26= (char*)_T25;*_T26= _T2A;}}_T27= ans;
# 462
return _T27;}}
# 465
struct _fat_ptr Cyc_substring(struct _fat_ptr s,int start,unsigned long amt){struct _fat_ptr _T0;_T0= 
Cyc_rsubstring(Cyc_Core_heap_region,s,start,amt);return _T0;}
# 471
struct _fat_ptr Cyc_rreplace_suffix(struct _RegionHandle*r,struct _fat_ptr src,struct _fat_ptr curr_suffix,struct _fat_ptr new_suffix){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;struct Cyc_Core_Invalid_argument_exn_struct*_T4;void*_T5;struct _fat_ptr _T6;unsigned long _T7;int _T8;unsigned char*_T9;const char*_TA;char _TB;int _TC;struct _fat_ptr _TD;unsigned long _TE;int _TF;unsigned char*_T10;const char*_T11;char _T12;int _T13;struct Cyc_Core_Invalid_argument_exn_struct*_T14;void*_T15;struct _RegionHandle*_T16;unsigned long _T17;struct _fat_ptr _T18;unsigned _T19;unsigned long _T1A;unsigned long _T1B;unsigned long _T1C;unsigned _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;unsigned long _T21;struct _fat_ptr _T22;unsigned long _T23;int _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct _fat_ptr _T28;unsigned _T29;unsigned long _T2A;struct _fat_ptr _T2B;_T0= src;_T1= 
# 473
_get_fat_size(_T0,sizeof(char));{unsigned long m=(unsigned long)_T1;_T2= curr_suffix;_T3= 
_get_fat_size(_T2,sizeof(char));{unsigned long n=(unsigned long)_T3;
struct _fat_ptr err=_tag_fat("replace_suffix",sizeof(char),15U);
if(m >= n)goto _TLB5;{struct Cyc_Core_Invalid_argument_exn_struct*_T2C=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T2C->tag= Cyc_Core_Invalid_argument;
_T2C->f1= err;_T4= (struct Cyc_Core_Invalid_argument_exn_struct*)_T2C;}_T5= (void*)_T4;_rethrow(_T5);goto _TLB6;_TLB5: _TLB6:{
unsigned long i=1UL;_TLBA: if(i <= n)goto _TLB8;else{goto _TLB9;}
_TLB8: _T6= src;_T7= m - i;_T8= (int)_T7;_T9= _check_fat_subscript(_T6,sizeof(char),_T8);_TA= (const char*)_T9;_TB= *_TA;_TC= (int)_TB;_TD= curr_suffix;_TE= n - i;_TF= (int)_TE;_T10= _check_fat_subscript(_TD,sizeof(char),_TF);_T11= (const char*)_T10;_T12= *_T11;_T13= (int)_T12;if(_TC==_T13)goto _TLBB;{struct Cyc_Core_Invalid_argument_exn_struct*_T2C=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T2C->tag= Cyc_Core_Invalid_argument;
_T2C->f1= err;_T14= (struct Cyc_Core_Invalid_argument_exn_struct*)_T2C;}_T15= (void*)_T14;_rethrow(_T15);goto _TLBC;_TLBB: _TLBC:
# 478
 i= i + 1;goto _TLBA;_TLB9:;}_T16= r;_T17= m - n;_T18= new_suffix;_T19= 
# 481
_get_fat_size(_T18,sizeof(char));_T1A= (unsigned long)_T19;_T1B= _T17 + _T1A;_T1C= _T1B + 1UL;_T1D= (unsigned)_T1C;{struct _fat_ptr ans=Cyc_Core_rnew_string(_T16,_T1D);_T1E= ans;_T1F= 
_fat_ptr_decrease_size(_T1E,sizeof(char),1U);_T20= src;_T21= m - n;Cyc_strncpy(_T1F,_T20,_T21);_T22= ans;_T23= m - n;_T24= (int)_T23;_T25= 
_fat_ptr_plus(_T22,sizeof(char),_T24);_T26= _fat_ptr_decrease_size(_T25,sizeof(char),1U);_T27= new_suffix;_T28= new_suffix;_T29= _get_fat_size(_T28,sizeof(char));_T2A= (unsigned long)_T29;Cyc_strncpy(_T26,_T27,_T2A);_T2B= ans;
return _T2B;}}}}
# 487
struct _fat_ptr Cyc_replace_suffix(struct _fat_ptr src,struct _fat_ptr curr_suffix,struct _fat_ptr new_suffix){struct _fat_ptr _T0;_T0= 
Cyc_rreplace_suffix(Cyc_Core_heap_region,src,curr_suffix,new_suffix);return _T0;}
# 494
struct _fat_ptr Cyc_strpbrk(struct _fat_ptr s,struct _fat_ptr accept){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;int _T4;unsigned _T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;const char*_T9;unsigned _TA;int _TB;char _TC;int _TD;char _TE;int _TF;struct _fat_ptr _T10;unsigned char*_T11;const char*_T12;const char*_T13;unsigned _T14;int _T15;char _T16;int _T17;struct _fat_ptr _T18;unsigned _T19;int _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;_T0= s;_T1= 
_get_fat_size(_T0,sizeof(char));{int len=(int)_T1;_T2= accept;{
unsigned asize=_get_fat_size(_T2,sizeof(char));
char c;
unsigned i;
i= 0U;_TLC0: _T3= i;_T4= len;_T5= (unsigned)_T4;if(_T3 < _T5)goto _TLC1;else{goto _TLBF;}_TLC1: _T6= s;_T7= _T6.curr;_T8= (const char*)_T7;_T9= _check_null(_T8);_TA= i;_TB= (int)_TA;c= _T9[_TB];_TC= c;_TD= (int)_TC;if(_TD!=0)goto _TLBE;else{goto _TLBF;}
_TLBE:{unsigned j=0U;_TLC5: if(j < asize)goto _TLC3;else{goto _TLC4;}
_TLC3: _TE= c;_TF= (int)_TE;_T10= accept;_T11= _T10.curr;_T12= (const char*)_T11;_T13= _check_null(_T12);_T14= j;_T15= (int)_T14;_T16= _T13[_T15];_T17= (int)_T16;if(_TF!=_T17)goto _TLC6;_T18= s;_T19= i;_T1A= (int)_T19;_T1B= 
_fat_ptr_plus(_T18,sizeof(char),_T1A);return _T1B;_TLC6:
# 500
 j= j + 1;goto _TLC5;_TLC4:;}
# 499
i= i + 1;goto _TLC0;_TLBF: _T1C= 
# 504
_tag_fat(0,0,0);return _T1C;}}}
# 507
struct _fat_ptr Cyc_mstrpbrk(struct _fat_ptr s,struct _fat_ptr accept){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;int _T4;unsigned _T5;struct _fat_ptr _T6;unsigned char*_T7;char*_T8;char*_T9;unsigned _TA;int _TB;char _TC;int _TD;char _TE;int _TF;struct _fat_ptr _T10;unsigned char*_T11;const char*_T12;const char*_T13;unsigned _T14;int _T15;char _T16;int _T17;struct _fat_ptr _T18;unsigned _T19;int _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;_T0= s;_T1= 
_get_fat_size(_T0,sizeof(char));{int len=(int)_T1;_T2= accept;{
unsigned asize=_get_fat_size(_T2,sizeof(char));
char c;
unsigned i;
i= 0U;_TLCB: _T3= i;_T4= len;_T5= (unsigned)_T4;if(_T3 < _T5)goto _TLCC;else{goto _TLCA;}_TLCC: _T6= s;_T7= _T6.curr;_T8= (char*)_T7;_T9= _check_null(_T8);_TA= i;_TB= (int)_TA;c= _T9[_TB];_TC= c;_TD= (int)_TC;if(_TD!=0)goto _TLC9;else{goto _TLCA;}
_TLC9:{unsigned j=0U;_TLD0: if(j < asize)goto _TLCE;else{goto _TLCF;}
_TLCE: _TE= c;_TF= (int)_TE;_T10= accept;_T11= _T10.curr;_T12= (const char*)_T11;_T13= _check_null(_T12);_T14= j;_T15= (int)_T14;_T16= _T13[_T15];_T17= (int)_T16;if(_TF!=_T17)goto _TLD1;_T18= s;_T19= i;_T1A= (int)_T19;_T1B= 
_fat_ptr_plus(_T18,sizeof(char),_T1A);return _T1B;_TLD1:
# 513
 j= j + 1;goto _TLD0;_TLCF:;}
# 512
i= i + 1;goto _TLCB;_TLCA: _T1C= 
# 517
_tag_fat(0,0,0);return _T1C;}}}
# 522
struct _fat_ptr Cyc_mstrchr(struct _fat_ptr s,char c){struct _fat_ptr _T0;unsigned _T1;unsigned _T2;int _T3;unsigned _T4;struct _fat_ptr _T5;unsigned char*_T6;char*_T7;char*_T8;unsigned _T9;int _TA;char _TB;int _TC;char _TD;int _TE;char _TF;int _T10;struct _fat_ptr _T11;unsigned _T12;int _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;_T0= s;_T1= 
_get_fat_size(_T0,sizeof(char));{int len=(int)_T1;
char c2;
unsigned i;
# 527
i= 0U;_TLD6: _T2= i;_T3= len;_T4= (unsigned)_T3;if(_T2 < _T4)goto _TLD7;else{goto _TLD5;}_TLD7: _T5= s;_T6= _T5.curr;_T7= (char*)_T6;_T8= _check_null(_T7);_T9= i;_TA= (int)_T9;c2= _T8[_TA];_TB= c2;_TC= (int)_TB;if(_TC!=0)goto _TLD4;else{goto _TLD5;}
_TLD4: _TD= c2;_TE= (int)_TD;_TF= c;_T10= (int)_TF;if(_TE!=_T10)goto _TLD8;_T11= s;_T12= i;_T13= (int)_T12;_T14= 
_fat_ptr_plus(_T11,sizeof(char),_T13);return _T14;_TLD8:
# 527
 i= i + 1;goto _TLD6;_TLD5: _T15= 
# 531
_tag_fat(0,0,0);return _T15;}}
# 534
struct _fat_ptr Cyc_strchr(struct _fat_ptr s,char c){struct _fat_ptr _T0;unsigned _T1;unsigned _T2;int _T3;unsigned _T4;struct _fat_ptr _T5;unsigned char*_T6;const char*_T7;const char*_T8;unsigned _T9;int _TA;char _TB;int _TC;char _TD;int _TE;char _TF;int _T10;struct _fat_ptr _T11;unsigned _T12;int _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;_T0= s;_T1= 
_get_fat_size(_T0,sizeof(char));{int len=(int)_T1;
char c2;
unsigned i;
# 539
i= 0U;_TLDD: _T2= i;_T3= len;_T4= (unsigned)_T3;if(_T2 < _T4)goto _TLDE;else{goto _TLDC;}_TLDE: _T5= s;_T6= _T5.curr;_T7= (const char*)_T6;_T8= _check_null(_T7);_T9= i;_TA= (int)_T9;c2= _T8[_TA];_TB= c2;_TC= (int)_TB;if(_TC!=0)goto _TLDB;else{goto _TLDC;}
_TLDB: _TD= c2;_TE= (int)_TD;_TF= c;_T10= (int)_TF;if(_TE!=_T10)goto _TLDF;_T11= s;_T12= i;_T13= (int)_T12;_T14= 
_fat_ptr_plus(_T11,sizeof(char),_T13);return _T14;_TLDF:
# 539
 i= i + 1;goto _TLDD;_TLDC: _T15= 
# 543
_tag_fat(0,0,0);return _T15;}}
# 548
struct _fat_ptr Cyc_strrchr(struct _fat_ptr s0,char c){unsigned long _T0;struct _fat_ptr*_T1;int _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;char _T6;int _T7;char _T8;int _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;_T0= 
Cyc_strlen(s0);{int len=(int)_T0;
int i=len - 1;
struct _fat_ptr s=s0;_T1= & s;_T2= i;
_fat_ptr_inplace_plus(_T1,sizeof(char),_T2);
# 554
_TLE4: if(i >= 0)goto _TLE2;else{goto _TLE3;}
_TLE2: _T3= s;_T4= _check_fat_subscript(_T3,sizeof(char),0U);_T5= (const char*)_T4;_T6= *_T5;_T7= (int)_T6;_T8= c;_T9= (int)_T8;if(_T7!=_T9)goto _TLE5;_TA= s;_TB= _TA;
return _TB;_TLE5:
# 554
 i= i + -1;_TC= & s;_fat_ptr_inplace_plus_post(_TC,sizeof(char),-1);goto _TLE4;_TLE3: _TD= 
# 558
_tag_fat(0,0,0);return _TD;}}
# 561
struct _fat_ptr Cyc_mstrrchr(struct _fat_ptr s0,char c){unsigned long _T0;struct _fat_ptr*_T1;int _T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;char _T6;int _T7;char _T8;int _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;_T0= 
Cyc_strlen(s0);{int len=(int)_T0;
int i=len - 1;
struct _fat_ptr s=s0;_T1= & s;_T2= i;
_fat_ptr_inplace_plus(_T1,sizeof(char),_T2);
# 567
_TLEA: if(i >= 0)goto _TLE8;else{goto _TLE9;}
_TLE8: _T3= s;_T4= _check_fat_subscript(_T3,sizeof(char),0U);_T5= (char*)_T4;_T6= *_T5;_T7= (int)_T6;_T8= c;_T9= (int)_T8;if(_T7!=_T9)goto _TLEB;_TA= s;_TB= _TA;
return _TB;_TLEB:
# 567
 i= i + -1;_TC= & s;_fat_ptr_inplace_plus_post(_TC,sizeof(char),-1);goto _TLEA;_TLE9: _TD= 
# 571
_tag_fat(0,0,0);return _TD;}}
# 576
struct _fat_ptr Cyc_strstr(struct _fat_ptr haystack,struct _fat_ptr needle){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;unsigned char*_T4;uintptr_t _T5;struct Cyc_Core_Invalid_argument_exn_struct*_T6;void*_T7;struct _fat_ptr _T8;unsigned char*_T9;const char*_TA;char _TB;int _TC;struct _fat_ptr _TD;unsigned long _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;unsigned char*_T11;const char*_T12;char _T13;struct _fat_ptr _T14;unsigned char*_T15;char*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;int _T19;unsigned long _T1A;int _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;unsigned char*_T20;const char*_T21;char _T22;struct _fat_ptr _T23;_T0= haystack;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TLF0;else{goto _TLEF;}_TLF0: _T3= needle;_T4= _T3.curr;_T5= (uintptr_t)_T4;if(_T5)goto _TLED;else{goto _TLEF;}
_TLEF:{struct Cyc_Core_Invalid_argument_exn_struct*_T24=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T24->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("strstr",sizeof(char),7U))_T25=_tag_fat("strstr",sizeof(char),7U);_T24->f1= _T25;});_T6= (struct Cyc_Core_Invalid_argument_exn_struct*)_T24;}_T7= (void*)_T6;_rethrow(_T7);goto _TLEE;_TLED: _TLEE: _T8= needle;_T9= _check_fat_subscript(_T8,sizeof(char),0U);_TA= (const char*)_T9;_TB= *_TA;_TC= (int)_TB;
if(_TC!=0)goto _TLF1;_TD= haystack;
return _TD;_TLF1: _TE= 
# 582
Cyc_strlen(needle);{int len=(int)_TE;{
struct _fat_ptr start=haystack;_TLF6: _TF= start;_T10= needle;_T11= _T10.curr;_T12= (const char*)_T11;_T13= *_T12;start= Cyc_strchr(_TF,_T13);_T14= start;_T15= _T14.curr;_T16= (char*)_T15;if(_T16!=0)goto _TLF4;else{goto _TLF5;}
# 585
_TLF4: _T17= start;_T18= needle;_T19= len;_T1A= (unsigned long)_T19;_T1B= Cyc_strncmp(_T17,_T18,_T1A);if(_T1B!=0)goto _TLF7;_T1C= start;
return _T1C;_TLF7: _T1D= start;_T1E= 
# 584
_fat_ptr_plus(_T1D,sizeof(char),1);_T1F= needle;_T20= _T1F.curr;_T21= (const char*)_T20;_T22= *_T21;start= Cyc_strchr(_T1E,_T22);goto _TLF6;_TLF5:;}_T23= 
# 588
_tag_fat(0,0,0);return _T23;}}
# 591
struct _fat_ptr Cyc_mstrstr(struct _fat_ptr haystack,struct _fat_ptr needle){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;unsigned char*_T4;uintptr_t _T5;struct Cyc_Core_Invalid_argument_exn_struct*_T6;void*_T7;struct _fat_ptr _T8;unsigned char*_T9;const char*_TA;char _TB;int _TC;struct _fat_ptr _TD;unsigned long _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;unsigned char*_T11;const char*_T12;char _T13;struct _fat_ptr _T14;unsigned char*_T15;char*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;int _T19;unsigned long _T1A;int _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;unsigned char*_T20;const char*_T21;char _T22;struct _fat_ptr _T23;_T0= haystack;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TLFC;else{goto _TLFB;}_TLFC: _T3= needle;_T4= _T3.curr;_T5= (uintptr_t)_T4;if(_T5)goto _TLF9;else{goto _TLFB;}
_TLFB:{struct Cyc_Core_Invalid_argument_exn_struct*_T24=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T24->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("mstrstr",sizeof(char),8U))_T25=_tag_fat("mstrstr",sizeof(char),8U);_T24->f1= _T25;});_T6= (struct Cyc_Core_Invalid_argument_exn_struct*)_T24;}_T7= (void*)_T6;_rethrow(_T7);goto _TLFA;_TLF9: _TLFA: _T8= needle;_T9= _check_fat_subscript(_T8,sizeof(char),0U);_TA= (const char*)_T9;_TB= *_TA;_TC= (int)_TB;
if(_TC!=0)goto _TLFD;_TD= haystack;
return _TD;_TLFD: _TE= 
# 597
Cyc_strlen(needle);{int len=(int)_TE;{
struct _fat_ptr start=haystack;_TL102: _TF= start;_T10= needle;_T11= _T10.curr;_T12= (const char*)_T11;_T13= *_T12;start= Cyc_mstrchr(_TF,_T13);_T14= start;_T15= _T14.curr;_T16= (char*)_T15;if(_T16!=0)goto _TL100;else{goto _TL101;}
# 600
_TL100: _T17= start;_T18= needle;_T19= len;_T1A= (unsigned long)_T19;_T1B= Cyc_strncmp(_T17,_T18,_T1A);if(_T1B!=0)goto _TL103;_T1C= start;
return _T1C;_TL103: _T1D= start;_T1E= 
# 599
_fat_ptr_plus(_T1D,sizeof(char),1);_T1F= needle;_T20= _T1F.curr;_T21= (const char*)_T20;_T22= *_T21;start= Cyc_mstrchr(_T1E,_T22);goto _TL102;_TL101:;}_T23= 
# 603
_tag_fat(0,0,0);return _T23;}}
# 609
unsigned long Cyc_strspn(struct _fat_ptr s,struct _fat_ptr accept){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;unsigned _T3;unsigned _T4;struct _fat_ptr _T5;unsigned char*_T6;const char*_T7;const char*_T8;unsigned long _T9;int _TA;char _TB;int _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;const char*_T10;int _T11;char _T12;int _T13;int _T14;unsigned _T15;unsigned _T16;unsigned long _T17;unsigned long _T18;_T0= s;{
struct _fat_ptr b=_T0;
unsigned long len=Cyc_strlen(b);_T1= accept;{
unsigned asize=_get_fat_size(_T1,sizeof(char));{
# 614
unsigned long i=0UL;_TL108: if(i < len)goto _TL106;else{goto _TL107;}
_TL106:{int j;
j= 0;_TL10C: _T2= j;_T3= (unsigned)_T2;_T4= asize;if(_T3 < _T4)goto _TL10A;else{goto _TL10B;}
_TL10A: _T5= b;_T6= _T5.curr;_T7= (const char*)_T6;_T8= _check_null(_T7);_T9= i;_TA= (int)_T9;_TB= _T8[_TA];_TC= (int)_TB;_TD= accept;_TE= _TD.curr;_TF= (const char*)_TE;_T10= _check_null(_TF);_T11= j;_T12= _T10[_T11];_T13= (int)_T12;if(_TC!=_T13)goto _TL10D;goto _TL10B;_TL10D:
# 616
 j= j + 1;goto _TL10C;_TL10B: _T14= j;_T15= (unsigned)_T14;_T16= asize;
# 619
if(_T15!=_T16)goto _TL10F;_T17= i;
return _T17;_TL10F:;}
# 614
i= i + 1;goto _TL108;_TL107:;}_T18= len;
# 623
return _T18;}}}
# 629
unsigned long Cyc_strcspn(struct _fat_ptr s,struct _fat_ptr accept){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;unsigned _T3;unsigned _T4;struct _fat_ptr _T5;unsigned char*_T6;const char*_T7;const char*_T8;unsigned long _T9;int _TA;char _TB;int _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;const char*_T10;int _T11;char _T12;int _T13;unsigned long _T14;unsigned long _T15;_T0= s;{
struct _fat_ptr b=_T0;
unsigned long len=Cyc_strlen(b);_T1= accept;{
unsigned asize=_get_fat_size(_T1,sizeof(char));{
# 635
unsigned long i=0UL;_TL114: if(i < len)goto _TL112;else{goto _TL113;}
_TL112:{int j;
j= 0;_TL118: _T2= j;_T3= (unsigned)_T2;_T4= asize;if(_T3 < _T4)goto _TL116;else{goto _TL117;}
_TL116: _T5= b;_T6= _T5.curr;_T7= (const char*)_T6;_T8= _check_null(_T7);_T9= i;_TA= (int)_T9;_TB= _T8[_TA];_TC= (int)_TB;_TD= accept;_TE= _TD.curr;_TF= (const char*)_TE;_T10= _check_null(_TF);_T11= j;_T12= _T10[_T11];_T13= (int)_T12;if(_TC!=_T13)goto _TL119;_T14= i;
return _T14;_TL119:
# 637
 j= j + 1;goto _TL118;_TL117:;}
# 635
i= i + 1;goto _TL114;_TL113:;}_T15= len;
# 641
return _T15;}}}
# 648
struct _fat_ptr Cyc_strtok(struct _fat_ptr s,struct _fat_ptr delim){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;struct _fat_ptr _T6;unsigned long _T7;struct _fat_ptr _T8;unsigned _T9;unsigned long _TA;struct _fat_ptr _TB;unsigned long _TC;int _TD;struct _fat_ptr _TE;unsigned char*_TF;char*_T10;char _T11;int _T12;struct _fat_ptr _T13;struct _fat_ptr*_T14;unsigned long _T15;int _T16;struct _fat_ptr _T17;unsigned char*_T18;char*_T19;unsigned char*_T1A;char*_T1B;unsigned _T1C;unsigned char*_T1D;char*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;
static struct _fat_ptr olds={(void*)0,(void*)0,(void*)(0 + 0)};
struct _fat_ptr token;_T0= s;_T1= _T0.curr;_T2= (char*)_T1;
# 652
if(_T2!=0)goto _TL11B;_T3= olds;_T4= _T3.curr;_T5= (char*)_T4;
if(_T5!=0)goto _TL11D;_T6= 
_tag_fat(0,0,0);return _T6;_TL11D:
 s= olds;goto _TL11C;_TL11B: _TL11C: {
# 659
unsigned long inc=Cyc_strspn(s,delim);_T7= inc;_T8= s;_T9= 
_get_fat_size(_T8,sizeof(char));_TA= (unsigned long)_T9;if(_T7 >= _TA)goto _TL121;else{goto _TL122;}_TL122: _TB= s;_TC= inc;_TD= (int)_TC;_TE= _fat_ptr_plus(_TB,sizeof(char),_TD);_TF= _check_fat_subscript(_TE,sizeof(char),0U);_T10= (char*)_TF;_T11= *_T10;_T12= (int)_T11;if(_T12==0)goto _TL121;else{goto _TL11F;}
_TL121: olds= _tag_fat(0,0,0);_T13= 
_tag_fat(0,0,0);return _T13;
# 664
_TL11F: _T14= & s;_T15= inc;_T16= (int)_T15;_fat_ptr_inplace_plus(_T14,sizeof(char),_T16);
# 667
token= s;
s= Cyc_mstrpbrk(token,delim);_T17= s;_T18= _T17.curr;_T19= (char*)_T18;
if(_T19!=0)goto _TL123;
# 671
olds= _tag_fat(0,0,0);goto _TL124;
# 674
_TL123:{struct _fat_ptr _T21=s;_T1A= _check_fat_subscript(_T21,sizeof(char),0U);_T1B= (char*)_T1A;{char _T22=*_T1B;char _T23='\000';_T1C= _get_fat_size(_T21,sizeof(char));if(_T1C!=1U)goto _TL125;if(_T22!=0)goto _TL125;if(_T23==0)goto _TL125;_throw_arraybounds();goto _TL126;_TL125: _TL126: _T1D= _T21.curr;_T1E= (char*)_T1D;*_T1E= _T23;}}_T1F= s;
olds= _fat_ptr_plus(_T1F,sizeof(char),1);_TL124: _T20= token;
# 677
return _T20;}}
# 681
struct Cyc_List_List*Cyc_rexplode(struct _RegionHandle*r,struct _fat_ptr s){unsigned long _T0;unsigned long _T1;struct Cyc_List_List*_T2;struct _RegionHandle*_T3;struct _fat_ptr _T4;int _T5;unsigned char*_T6;const char*_T7;char _T8;struct Cyc_List_List*_T9;
struct Cyc_List_List*result=0;_T0= 
Cyc_strlen(s);_T1= _T0 - 1UL;{int i=(int)_T1;_TL12A: if(i >= 0)goto _TL128;else{goto _TL129;}
_TL128: _T3= r;{struct Cyc_List_List*_TA=_region_malloc(_T3,0U,sizeof(struct Cyc_List_List));_T4= s;_T5= i;_T6= _check_fat_subscript(_T4,sizeof(char),_T5);_T7= (const char*)_T6;_T8= *_T7;_TA->hd= (void*)_T8;_TA->tl= result;_T2= (struct Cyc_List_List*)_TA;}result= _T2;
# 683
i= i + -1;goto _TL12A;_TL129:;}_T9= result;
# 685
return _T9;}
# 688
struct Cyc_List_List*Cyc_explode(struct _fat_ptr s){struct Cyc_List_List*_T0;_T0= Cyc_rexplode(Cyc_Core_heap_region,s);return _T0;}
# 690
struct _fat_ptr Cyc_implode(struct Cyc_List_List*chars){int _T0;int _T1;unsigned _T2;struct _fat_ptr _T3;unsigned long _T4;unsigned long _T5;int _T6;unsigned char*_T7;char*_T8;struct Cyc_List_List*_T9;void*_TA;intptr_t _TB;unsigned _TC;unsigned char*_TD;char*_TE;struct Cyc_List_List*_TF;struct _fat_ptr _T10;_T0= 
Cyc_List_length(chars);_T1= _T0 + 1;_T2= (unsigned)_T1;{struct _fat_ptr s=Cyc_Core_new_string(_T2);
unsigned long i=0UL;
_TL12B: if(chars!=0)goto _TL12C;else{goto _TL12D;}
_TL12C: _T3= s;_T4= i;i= _T4 + 1;_T5= _T4;_T6= (int)_T5;{struct _fat_ptr _T11=_fat_ptr_plus(_T3,sizeof(char),_T6);_T7= _check_fat_subscript(_T11,sizeof(char),0U);_T8= (char*)_T7;{char _T12=*_T8;_T9= chars;_TA= _T9->hd;_TB= (intptr_t)_TA;{char _T13=(char)_TB;_TC= _get_fat_size(_T11,sizeof(char));if(_TC!=1U)goto _TL12E;if(_T12!=0)goto _TL12E;if(_T13==0)goto _TL12E;_throw_arraybounds();goto _TL12F;_TL12E: _TL12F: _TD= _T11.curr;_TE= (char*)_TD;*_TE= _T13;}}}_TF= chars;
chars= _TF->tl;goto _TL12B;_TL12D: _T10= s;
# 697
return _T10;}}
# 701
inline static int Cyc_casecmp(struct _fat_ptr s1,unsigned long len1,struct _fat_ptr s2,unsigned long len2){unsigned long _T0;unsigned _T1;unsigned long _T2;unsigned _T3;unsigned _T4;int _T5;unsigned long _T6;unsigned long _T7;int _T8;int _T9;struct _fat_ptr _TA;unsigned char*_TB;const char*_TC;const char*_TD;int _TE;char _TF;int _T10;int _T11;struct _fat_ptr _T12;unsigned char*_T13;const char*_T14;const char*_T15;int _T16;char _T17;int _T18;int _T19;int _T1A;unsigned long _T1B;int _T1C;unsigned long _T1D;int _T1E;int _T1F;_T0= len1;_T1= (unsigned)_T0;_T2= len2;_T3= (unsigned)_T2;_T4= 
# 703
Cyc_umin(_T1,_T3);{unsigned long min_length=(unsigned long)_T4;
# 707
int i=- 1;
_TL130: i= i + 1;_T5= i;_T6= (unsigned long)_T5;_T7= min_length;_T8= _T6 < _T7;_T9= _T8;if(_T9)goto _TL131;else{goto _TL132;}
_TL131: _TA= s1;_TB= _TA.curr;_TC= (const char*)_TB;_TD= _check_null(_TC);_TE= i;_TF= _TD[_TE];_T10= (int)_TF;_T11= toupper(_T10);_T12= s2;_T13= _T12.curr;_T14= (const char*)_T13;_T15= _check_null(_T14);_T16= i;_T17= _T15[_T16];_T18= (int)_T17;_T19= toupper(_T18);{int diff=_T11 - _T19;
if(diff==0)goto _TL133;_T1A= diff;
return _T1A;_TL133:;}goto _TL130;_TL132: _T1B= len1;_T1C= (int)_T1B;_T1D= len2;_T1E= (int)_T1D;_T1F= _T1C - _T1E;
# 713
return _T1F;}}
# 716
int Cyc_strcasecmp(struct _fat_ptr s1,struct _fat_ptr s2){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;int _T6;_T0= s1;_T1= _T0.curr;_T2= (char*)_T1;_T3= s2;_T4= _T3.curr;_T5= (char*)_T4;
if(_T2!=_T5)goto _TL135;
return 0;_TL135: {
unsigned long len1=Cyc_strlen(s1);
unsigned long len2=Cyc_strlen(s2);_T6= 
Cyc_casecmp(s1,len1,s2,len2);return _T6;}}
# 724
inline static int Cyc_caseless_ncmp(struct _fat_ptr s1,unsigned long len1,struct _fat_ptr s2,unsigned long len2,unsigned long n){unsigned long _T0;unsigned _T1;unsigned long _T2;unsigned _T3;unsigned _T4;unsigned long _T5;unsigned _T6;unsigned long _T7;unsigned _T8;unsigned _T9;int _TA;unsigned long _TB;unsigned long _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;const char*_T10;int _T11;char _T12;int _T13;int _T14;struct _fat_ptr _T15;unsigned char*_T16;const char*_T17;const char*_T18;int _T19;char _T1A;int _T1B;int _T1C;int _T1D;int _T1E;unsigned long _T1F;int _T20;unsigned long _T21;int _T22;int _T23;
# 726
if(n > 0UL)goto _TL137;
return 0;_TL137: _T0= len1;_T1= (unsigned)_T0;_T2= len2;_T3= (unsigned)_T2;_T4= 
# 729
Cyc_umin(_T1,_T3);{unsigned long min_len=(unsigned long)_T4;_T5= min_len;_T6= (unsigned)_T5;_T7= n;_T8= (unsigned)_T7;_T9= 
Cyc_umin(_T6,_T8);{unsigned long bound=(unsigned long)_T9;{
# 734
int i=0;_TL13C: _TA= i;_TB= (unsigned long)_TA;_TC= bound;if(_TB < _TC)goto _TL13A;else{goto _TL13B;}
_TL13A:{int retc;_TD= s1;_TE= _TD.curr;_TF= (const char*)_TE;_T10= 
_check_null(_TF);_T11= i;_T12= _T10[_T11];_T13= (int)_T12;_T14= toupper(_T13);_T15= s2;_T16= _T15.curr;_T17= (const char*)_T16;_T18= _check_null(_T17);_T19= i;_T1A= _T18[_T19];_T1B= (int)_T1A;_T1C= toupper(_T1B);retc= _T14 - _T1C;_T1D= retc;if(_T1D==0)goto _TL13D;_T1E= retc;
return _T1E;_TL13D:;}
# 734
i= i + 1;goto _TL13C;_TL13B:;}
# 739
if(len1 < n)goto _TL141;else{goto _TL142;}_TL142: if(len2 < n)goto _TL141;else{goto _TL13F;}
_TL141: _T1F= len1;_T20= (int)_T1F;_T21= len2;_T22= (int)_T21;_T23= _T20 - _T22;return _T23;_TL13F:
 return 0;}}}
# 745
int Cyc_strncasecmp(struct _fat_ptr s1,struct _fat_ptr s2,unsigned long n){int _T0;
unsigned long len1=Cyc_strlen(s1);
unsigned long len2=Cyc_strlen(s2);_T0= 
Cyc_caseless_ncmp(s1,len1,s2,len2,n);return _T0;}
# 755
extern void*memcpy(void*,const void*,unsigned long);
extern void*memmove(void*,const void*,unsigned long);
extern int memcmp(const void*,const void*,unsigned long);
extern char*memchr(const char*,int,unsigned long);
extern void*memset(void*,int,unsigned long);
extern void bcopy(const void*,void*,unsigned long);
extern void bzero(void*,unsigned long);
extern char*GC_realloc_hint(char*,unsigned,unsigned);
# 767
struct _fat_ptr Cyc_realloc(struct _fat_ptr s,unsigned long n){struct _fat_ptr _T0;unsigned long _T1;struct _fat_ptr _T2;unsigned char*_T3;char*_T4;unsigned _T5;unsigned _T6;char*_T7;void*_T8;unsigned _T9;struct _fat_ptr _TA;_T0= s;{
unsigned _TB=_get_fat_size(_T0,sizeof(char));unsigned _TC;_TC= _TB;{unsigned oldsz=_TC;_T1= n;{unsigned _TD=(unsigned)_T1;unsigned _TE;_TE= _TD;{unsigned l=_TE;_T2= s;_T3= _untag_fat_ptr_check_bound(_T2,sizeof(char),1U);_T4= (char*)_T3;_T5= oldsz;_T6= l;{
# 770
char*res=GC_realloc_hint(_T4,_T5,_T6);_T7= 
_check_null(res);_T8= (void*)_T7;_T9= l;_TA= Cyc_Core_mkfat(_T8,sizeof(char),_T9);return _TA;}}}}}}
# 774
struct _fat_ptr Cyc__memcpy(struct _fat_ptr d,struct _fat_ptr s,unsigned long n,unsigned sz){struct _fat_ptr _T0;unsigned char*_T1;void*_T2;struct _fat_ptr _T3;unsigned _T4;unsigned long _T5;unsigned long _T6;struct _fat_ptr _T7;unsigned char*_T8;void*_T9;struct _fat_ptr _TA;unsigned _TB;unsigned long _TC;unsigned long _TD;struct Cyc_Core_Invalid_argument_exn_struct*_TE;void*_TF;struct _fat_ptr _T10;unsigned char*_T11;void*_T12;struct _fat_ptr _T13;unsigned char*_T14;const void*_T15;unsigned long _T16;unsigned _T17;unsigned long _T18;unsigned long _T19;struct _fat_ptr _T1A;_T0= d;_T1= _T0.curr;_T2= (void*)_T1;
if(_T2==0)goto _TL145;else{goto _TL148;}_TL148: _T3= d;_T4= _get_fat_size(_T3,sizeof(void));_T5= (unsigned long)_T4;_T6= n;if(_T5 < _T6)goto _TL145;else{goto _TL147;}_TL147: _T7= s;_T8= _T7.curr;_T9= (void*)_T8;if(_T9==0)goto _TL145;else{goto _TL146;}_TL146: _TA= s;_TB= _get_fat_size(_TA,sizeof(void));_TC= (unsigned long)_TB;_TD= n;if(_TC < _TD)goto _TL145;else{goto _TL143;}
_TL145:{struct Cyc_Core_Invalid_argument_exn_struct*_T1B=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T1B->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("memcpy",sizeof(char),7U))_T1C=_tag_fat("memcpy",sizeof(char),7U);_T1B->f1= _T1C;});_TE= (struct Cyc_Core_Invalid_argument_exn_struct*)_T1B;}_TF= (void*)_TE;_rethrow(_TF);goto _TL144;_TL143: _TL144: _T10= d;_T11= _untag_fat_ptr_check_bound(_T10,sizeof(void),1U);_T12= (void*)_T11;_T13= s;_T14= _untag_fat_ptr_check_bound(_T13,sizeof(void),1U);_T15= (const void*)_T14;_T16= n;_T17= sz;_T18= (unsigned long)_T17;_T19= _T16 * _T18;
memcpy(_T12,_T15,_T19);_T1A= d;
return _T1A;}
# 781
struct _fat_ptr Cyc__memmove(struct _fat_ptr d,struct _fat_ptr s,unsigned long n,unsigned sz){struct _fat_ptr _T0;unsigned char*_T1;void*_T2;struct _fat_ptr _T3;unsigned _T4;unsigned long _T5;unsigned long _T6;struct _fat_ptr _T7;unsigned char*_T8;void*_T9;struct _fat_ptr _TA;unsigned _TB;unsigned long _TC;unsigned long _TD;struct Cyc_Core_Invalid_argument_exn_struct*_TE;void*_TF;struct _fat_ptr _T10;unsigned char*_T11;void*_T12;struct _fat_ptr _T13;unsigned char*_T14;const void*_T15;unsigned long _T16;unsigned _T17;unsigned long _T18;unsigned long _T19;struct _fat_ptr _T1A;_T0= d;_T1= _T0.curr;_T2= (void*)_T1;
if(_T2==0)goto _TL14B;else{goto _TL14E;}_TL14E: _T3= d;_T4= _get_fat_size(_T3,sizeof(void));_T5= (unsigned long)_T4;_T6= n;if(_T5 < _T6)goto _TL14B;else{goto _TL14D;}_TL14D: _T7= s;_T8= _T7.curr;_T9= (void*)_T8;if(_T9==0)goto _TL14B;else{goto _TL14C;}_TL14C: _TA= s;_TB= _get_fat_size(_TA,sizeof(void));_TC= (unsigned long)_TB;_TD= n;if(_TC < _TD)goto _TL14B;else{goto _TL149;}
_TL14B:{struct Cyc_Core_Invalid_argument_exn_struct*_T1B=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T1B->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("memove",sizeof(char),7U))_T1C=_tag_fat("memove",sizeof(char),7U);_T1B->f1= _T1C;});_TE= (struct Cyc_Core_Invalid_argument_exn_struct*)_T1B;}_TF= (void*)_TE;_rethrow(_TF);goto _TL14A;_TL149: _TL14A: _T10= d;_T11= _untag_fat_ptr_check_bound(_T10,sizeof(void),1U);_T12= (void*)_T11;_T13= s;_T14= _untag_fat_ptr_check_bound(_T13,sizeof(void),1U);_T15= (const void*)_T14;_T16= n;_T17= sz;_T18= (unsigned long)_T17;_T19= _T16 * _T18;
memmove(_T12,_T15,_T19);_T1A= d;
return _T1A;}
# 788
int Cyc_memcmp(struct _fat_ptr s1,struct _fat_ptr s2,unsigned long n){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;struct _fat_ptr _T6;unsigned _T7;unsigned long _T8;unsigned long _T9;struct _fat_ptr _TA;unsigned _TB;unsigned long _TC;unsigned long _TD;struct Cyc_Core_Invalid_argument_exn_struct*_TE;void*_TF;struct _fat_ptr _T10;unsigned char*_T11;const void*_T12;struct _fat_ptr _T13;unsigned char*_T14;const void*_T15;unsigned long _T16;int _T17;_T0= s1;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2==0)goto _TL151;else{goto _TL154;}_TL154: _T3= s2;_T4= _T3.curr;_T5= (char*)_T4;if(_T5==0)goto _TL151;else{goto _TL153;}_TL153: _T6= s1;_T7= _get_fat_size(_T6,sizeof(char));_T8= (unsigned long)_T7;_T9= n;if(_T8 < _T9)goto _TL151;else{goto _TL152;}_TL152: _TA= s2;_TB= _get_fat_size(_TA,sizeof(char));_TC= (unsigned long)_TB;_TD= n;if(_TC < _TD)goto _TL151;else{goto _TL14F;}
_TL151:{struct Cyc_Core_Invalid_argument_exn_struct*_T18=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T18->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("memcmp",sizeof(char),7U))_T19=_tag_fat("memcmp",sizeof(char),7U);_T18->f1= _T19;});_TE= (struct Cyc_Core_Invalid_argument_exn_struct*)_T18;}_TF= (void*)_TE;_rethrow(_TF);goto _TL150;_TL14F: _TL150: _T10= s1;_T11= _untag_fat_ptr_check_bound(_T10,sizeof(char),1U);_T12= (const void*)_T11;_T13= s2;_T14= _untag_fat_ptr_check_bound(_T13,sizeof(char),1U);_T15= (const void*)_T14;_T16= n;_T17= 
memcmp(_T12,_T15,_T16);return _T17;}
# 794
struct _fat_ptr Cyc_memchr(struct _fat_ptr s,char c,unsigned long n){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;char*_T3;unsigned long _T4;unsigned _T5;unsigned long _T6;struct Cyc_Core_Invalid_argument_exn_struct*_T7;void*_T8;struct _fat_ptr _T9;unsigned char*_TA;const char*_TB;char _TC;int _TD;unsigned long _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;unsigned char*_T11;const char*_T12;char*_T13;const char*_T14;struct _fat_ptr _T15;unsigned _T16;int _T17;struct _fat_ptr _T18;_T0= s;{
unsigned sz=_get_fat_size(_T0,sizeof(char));_T1= s;_T2= _T1.curr;_T3= (char*)_T2;
if(_T3==0)goto _TL157;else{goto _TL158;}_TL158: _T4= n;_T5= sz;_T6= (unsigned long)_T5;if(_T4 > _T6)goto _TL157;else{goto _TL155;}
_TL157:{struct Cyc_Core_Invalid_argument_exn_struct*_T19=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T19->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("memchr",sizeof(char),7U))_T1A=_tag_fat("memchr",sizeof(char),7U);_T19->f1= _T1A;});_T7= (struct Cyc_Core_Invalid_argument_exn_struct*)_T19;}_T8= (void*)_T7;_rethrow(_T8);goto _TL156;_TL155: _TL156: _T9= s;_TA= _untag_fat_ptr_check_bound(_T9,sizeof(char),1U);_TB= (const char*)_TA;_TC= c;_TD= (int)_TC;_TE= n;{
char*p=memchr(_TB,_TD,_TE);
if(p!=0)goto _TL159;_TF= 
_tag_fat(0,0,0);return _TF;_TL159: _T10= s;_T11= _untag_fat_ptr(_T10,sizeof(char),1U);_T12= (const char*)_T11;{
unsigned sval=(unsigned)_T12;_T13= p;_T14= (const char*)_T13;{
unsigned pval=(unsigned)_T14;
unsigned delta=pval - sval;_T15= s;_T16= delta;_T17= (int)_T16;_T18= 
_fat_ptr_plus(_T15,sizeof(char),_T17);return _T18;}}}}}
# 807
struct _fat_ptr Cyc_mmemchr(struct _fat_ptr s,char c,unsigned long n){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;char*_T3;unsigned long _T4;unsigned _T5;unsigned long _T6;struct Cyc_Core_Invalid_argument_exn_struct*_T7;void*_T8;struct _fat_ptr _T9;unsigned char*_TA;const char*_TB;char _TC;int _TD;unsigned long _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;unsigned char*_T11;const char*_T12;char*_T13;struct _fat_ptr _T14;unsigned _T15;int _T16;struct _fat_ptr _T17;_T0= s;{
unsigned sz=_get_fat_size(_T0,sizeof(char));_T1= s;_T2= _T1.curr;_T3= (char*)_T2;
if(_T3==0)goto _TL15D;else{goto _TL15E;}_TL15E: _T4= n;_T5= sz;_T6= (unsigned long)_T5;if(_T4 > _T6)goto _TL15D;else{goto _TL15B;}
_TL15D:{struct Cyc_Core_Invalid_argument_exn_struct*_T18=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T18->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("mmemchr",sizeof(char),8U))_T19=_tag_fat("mmemchr",sizeof(char),8U);_T18->f1= _T19;});_T7= (struct Cyc_Core_Invalid_argument_exn_struct*)_T18;}_T8= (void*)_T7;_rethrow(_T8);goto _TL15C;_TL15B: _TL15C: _T9= s;_TA= _untag_fat_ptr_check_bound(_T9,sizeof(char),1U);_TB= (const char*)_TA;_TC= c;_TD= (int)_TC;_TE= n;{
char*p=memchr(_TB,_TD,_TE);
if(p!=0)goto _TL15F;_TF= 
_tag_fat(0,0,0);return _TF;_TL15F: _T10= s;_T11= _untag_fat_ptr(_T10,sizeof(char),1U);_T12= (const char*)_T11;{
unsigned sval=(unsigned)_T12;_T13= p;{
unsigned pval=(unsigned)_T13;
unsigned delta=pval - sval;_T14= s;_T15= delta;_T16= (int)_T15;_T17= 
_fat_ptr_plus(_T14,sizeof(char),_T16);return _T17;}}}}}
# 820
struct _fat_ptr Cyc_memset(struct _fat_ptr s,char c,unsigned long n){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;unsigned long _T3;struct _fat_ptr _T4;unsigned _T5;unsigned long _T6;struct Cyc_Core_Invalid_argument_exn_struct*_T7;void*_T8;struct _fat_ptr _T9;unsigned char*_TA;char*_TB;void*_TC;char _TD;int _TE;unsigned long _TF;struct _fat_ptr _T10;_T0= s;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2==0)goto _TL163;else{goto _TL164;}_TL164: _T3= n;_T4= s;_T5= _get_fat_size(_T4,sizeof(char));_T6= (unsigned long)_T5;if(_T3 > _T6)goto _TL163;else{goto _TL161;}
_TL163:{struct Cyc_Core_Invalid_argument_exn_struct*_T11=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T11->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("memset",sizeof(char),7U))_T12=_tag_fat("memset",sizeof(char),7U);_T11->f1= _T12;});_T7= (struct Cyc_Core_Invalid_argument_exn_struct*)_T11;}_T8= (void*)_T7;_rethrow(_T8);goto _TL162;_TL161: _TL162: _T9= s;_TA= _untag_fat_ptr_check_bound(_T9,sizeof(char),1U);_TB= (char*)_TA;_TC= (void*)_TB;_TD= c;_TE= (int)_TD;_TF= n;
memset(_TC,_TE,_TF);_T10= s;
return _T10;}
# 827
void Cyc_bzero(struct _fat_ptr s,unsigned long n){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned _T4;unsigned long _T5;unsigned long _T6;struct Cyc_Core_Invalid_argument_exn_struct*_T7;void*_T8;struct _fat_ptr _T9;unsigned char*_TA;char*_TB;void*_TC;unsigned long _TD;_T0= s;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2==0)goto _TL167;else{goto _TL168;}_TL168: _T3= s;_T4= _get_fat_size(_T3,sizeof(char));_T5= (unsigned long)_T4;_T6= n;if(_T5 < _T6)goto _TL167;else{goto _TL165;}
_TL167:{struct Cyc_Core_Invalid_argument_exn_struct*_TE=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TE->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("bzero",sizeof(char),6U))_TF=_tag_fat("bzero",sizeof(char),6U);_TE->f1= _TF;});_T7= (struct Cyc_Core_Invalid_argument_exn_struct*)_TE;}_T8= (void*)_T7;_rethrow(_T8);goto _TL166;_TL165: _TL166: _T9= s;_TA= _untag_fat_ptr_check_bound(_T9,sizeof(char),1U);_TB= (char*)_TA;_TC= (void*)_TB;_TD= n;
bzero(_TC,_TD);}
# 833
void Cyc__bcopy(struct _fat_ptr src,struct _fat_ptr dst,unsigned long n,unsigned sz){struct _fat_ptr _T0;unsigned char*_T1;void*_T2;struct _fat_ptr _T3;unsigned _T4;unsigned long _T5;unsigned long _T6;struct _fat_ptr _T7;unsigned char*_T8;void*_T9;struct _fat_ptr _TA;unsigned _TB;unsigned long _TC;unsigned long _TD;struct Cyc_Core_Invalid_argument_exn_struct*_TE;void*_TF;struct _fat_ptr _T10;unsigned char*_T11;const void*_T12;struct _fat_ptr _T13;unsigned char*_T14;void*_T15;unsigned long _T16;unsigned _T17;unsigned long _T18;unsigned long _T19;_T0= src;_T1= _T0.curr;_T2= (void*)_T1;
if(_T2==0)goto _TL16B;else{goto _TL16E;}_TL16E: _T3= src;_T4= _get_fat_size(_T3,sizeof(void));_T5= (unsigned long)_T4;_T6= n;if(_T5 < _T6)goto _TL16B;else{goto _TL16D;}_TL16D: _T7= dst;_T8= _T7.curr;_T9= (void*)_T8;if(_T9==0)goto _TL16B;else{goto _TL16C;}_TL16C: _TA= dst;_TB= _get_fat_size(_TA,sizeof(void));_TC= (unsigned long)_TB;_TD= n;if(_TC < _TD)goto _TL16B;else{goto _TL169;}
_TL16B:{struct Cyc_Core_Invalid_argument_exn_struct*_T1A=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T1A->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("bcopy",sizeof(char),6U))_T1B=_tag_fat("bcopy",sizeof(char),6U);_T1A->f1= _T1B;});_TE= (struct Cyc_Core_Invalid_argument_exn_struct*)_T1A;}_TF= (void*)_TE;_rethrow(_TF);goto _TL16A;_TL169: _TL16A: _T10= src;_T11= _untag_fat_ptr_check_bound(_T10,sizeof(void),1U);_T12= (const void*)_T11;_T13= dst;_T14= _untag_fat_ptr_check_bound(_T13,sizeof(void),1U);_T15= (void*)_T14;_T16= n;_T17= sz;_T18= (unsigned long)_T17;_T19= _T16 * _T18;
bcopy(_T12,_T15,_T19);}
