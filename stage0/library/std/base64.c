#include <cyc_include.h>

# 40 "cyclone/library/std/string.h"
 extern unsigned long Cyc_strlen(struct _fat_ptr);
# 35 "cyclone/library/std/base64.cyc"
static char Cyc_Base64_encode_map[65U]="ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
# 40
unsigned Cyc_Base64_encoding_length(unsigned len){unsigned _T0;int _T1;unsigned _T2;unsigned _T3;unsigned _T4;_T0= len / 3U;if(!(len % 3U))goto _TL0;_T1= 1;goto _TL1;_TL0: _T1= 0;_TL1: _T2= (unsigned)_T1;_T3= _T0 + _T2;_T4= 4U * _T3;return _T4;}struct _try_env11{int exit;int ret;unsigned*v0;struct _fat_ptr*v1;struct _fat_ptr*v2;};static void _try_body11(void*env_void){void*_T0;unsigned _T1;struct _try_env11*_T2;unsigned*_T3;unsigned _T4;struct _try_env11*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;unsigned _T8;unsigned _T9;int _TA;unsigned char*_TB;const char*_TC;int _TD;unsigned _TE;struct _try_env11*_TF;unsigned*_T10;unsigned _T11;struct _try_env11*_T12;struct _fat_ptr*_T13;struct _fat_ptr _T14;unsigned _T15;int _T16;unsigned char*_T17;const char*_T18;char _T19;int _T1A;unsigned _T1B;struct _try_env11*_T1C;unsigned*_T1D;unsigned _T1E;struct _try_env11*_T1F;struct _fat_ptr*_T20;struct _fat_ptr _T21;unsigned _T22;int _T23;unsigned char*_T24;const char*_T25;char _T26;char _T27;int _T28;int _T29;int _T2A;int _T2B;int _T2C;int _T2D;struct _try_env11*_T2E;struct _fat_ptr*_T2F;struct _fat_ptr _T30;unsigned _T31;unsigned _T32;int _T33;unsigned char*_T34;char*_T35;char*_T36;int _T37;char*_T38;char*_T39;unsigned _T3A;unsigned char*_T3B;char*_T3C;struct _try_env11*_T3D;struct _fat_ptr*_T3E;struct _fat_ptr _T3F;unsigned _T40;unsigned _T41;int _T42;unsigned char*_T43;char*_T44;char*_T45;int _T46;char*_T47;char*_T48;unsigned _T49;unsigned char*_T4A;char*_T4B;struct _try_env11*_T4C;struct _fat_ptr*_T4D;struct _fat_ptr _T4E;unsigned _T4F;unsigned _T50;int _T51;unsigned char*_T52;char*_T53;char*_T54;int _T55;char*_T56;char*_T57;unsigned _T58;unsigned char*_T59;char*_T5A;struct _try_env11*_T5B;struct _fat_ptr*_T5C;struct _fat_ptr _T5D;unsigned _T5E;unsigned _T5F;int _T60;unsigned char*_T61;char*_T62;char*_T63;int _T64;char*_T65;char*_T66;unsigned _T67;unsigned char*_T68;char*_T69;unsigned _T6A;struct _try_env11*_T6B;unsigned*_T6C;unsigned _T6D;unsigned _T6E;struct _try_env11*_T6F;struct _fat_ptr*_T70;struct _fat_ptr _T71;unsigned _T72;int _T73;unsigned char*_T74;char*_T75;unsigned _T76;unsigned char*_T77;char*_T78;struct _try_env11*_T79;struct _try_env11*_T7A;_T0= env_void;{struct _try_env11*env=(struct _try_env11*)_T0;{
# 46
unsigned i=0U;
unsigned j=0U;
_TL2: _T1= i;_T2= env;_T3= _T2->v0;_T4= *_T3;if(_T1 < _T4)goto _TL3;else{goto _TL4;}
_TL3: _T5= env;_T6= _T5->v1;_T7= *_T6;_T8= i;i= _T8 + 1;_T9= _T8;_TA= (int)_T9;_TB= _check_fat_subscript(_T7,sizeof(char),_TA);_TC= (const char*)_TB;{char b1=*_TC;_TE= i;_TF= env;_T10= _TF->v0;_T11= *_T10;
if(_TE >= _T11)goto _TL5;_T12= env;_T13= _T12->v1;_T14= *_T13;_T15= i;_T16= (int)_T15;_T17= _check_fat_subscript(_T14,sizeof(char),_T16);_T18= (const char*)_T17;_T19= *_T18;_TD= (int)_T19;goto _TL6;_TL5: _TD= 0;_TL6: {int b2=_TD;
i= i + 1;_T1B= i;_T1C= env;_T1D= _T1C->v0;_T1E= *_T1D;
if(_T1B >= _T1E)goto _TL7;_T1F= env;_T20= _T1F->v1;_T21= *_T20;_T22= i;_T23= (int)_T22;_T24= _check_fat_subscript(_T21,sizeof(char),_T23);_T25= (const char*)_T24;_T26= *_T25;_T1A= (int)_T26;goto _TL8;_TL7: _T1A= 0;_TL8: {int b3=_T1A;
i= i + 1;_T27= b1 << 16;_T28= (int)_T27;_T29= b2 << 8;_T2A= _T28 | _T29;_T2B= b3;{
int r=_T2A | _T2B;
int a=r >> 18;_T2C= r >> 12;{
int b=_T2C & 63;_T2D= r >> 6;{
int c=_T2D & 63;
int d=r & 63;_T2E= env;_T2F= _T2E->v2;_T30= *_T2F;_T31= j;
j= _T31 + 1;_T32= _T31;_T33= (int)_T32;{struct _fat_ptr _T7B=_fat_ptr_plus(_T30,sizeof(char),_T33);_T34= _check_fat_subscript(_T7B,sizeof(char),0U);_T35= (char*)_T34;{char _T7C=*_T35;_T36= Cyc_Base64_encode_map;_T37= a;_T38= _check_known_subscript_notnull(_T36,65U,sizeof(char),_T37);_T39= (char*)_T38;{char _T7D=*_T39;_T3A= _get_fat_size(_T7B,sizeof(char));if(_T3A!=1U)goto _TL9;if(_T7C!=0)goto _TL9;if(_T7D==0)goto _TL9;_throw_arraybounds();goto _TLA;_TL9: _TLA: _T3B= _T7B.curr;_T3C= (char*)_T3B;*_T3C= _T7D;}}}_T3D= env;_T3E= _T3D->v2;_T3F= *_T3E;_T40= j;
j= _T40 + 1;_T41= _T40;_T42= (int)_T41;{struct _fat_ptr _T7B=_fat_ptr_plus(_T3F,sizeof(char),_T42);_T43= _check_fat_subscript(_T7B,sizeof(char),0U);_T44= (char*)_T43;{char _T7C=*_T44;_T45= Cyc_Base64_encode_map;_T46= b;_T47= _check_known_subscript_notnull(_T45,65U,sizeof(char),_T46);_T48= (char*)_T47;{char _T7D=*_T48;_T49= _get_fat_size(_T7B,sizeof(char));if(_T49!=1U)goto _TLB;if(_T7C!=0)goto _TLB;if(_T7D==0)goto _TLB;_throw_arraybounds();goto _TLC;_TLB: _TLC: _T4A= _T7B.curr;_T4B= (char*)_T4A;*_T4B= _T7D;}}}_T4C= env;_T4D= _T4C->v2;_T4E= *_T4D;_T4F= j;
j= _T4F + 1;_T50= _T4F;_T51= (int)_T50;{struct _fat_ptr _T7B=_fat_ptr_plus(_T4E,sizeof(char),_T51);_T52= _check_fat_subscript(_T7B,sizeof(char),0U);_T53= (char*)_T52;{char _T7C=*_T53;_T54= Cyc_Base64_encode_map;_T55= c;_T56= _check_known_subscript_notnull(_T54,65U,sizeof(char),_T55);_T57= (char*)_T56;{char _T7D=*_T57;_T58= _get_fat_size(_T7B,sizeof(char));if(_T58!=1U)goto _TLD;if(_T7C!=0)goto _TLD;if(_T7D==0)goto _TLD;_throw_arraybounds();goto _TLE;_TLD: _TLE: _T59= _T7B.curr;_T5A= (char*)_T59;*_T5A= _T7D;}}}_T5B= env;_T5C= _T5B->v2;_T5D= *_T5C;_T5E= j;
j= _T5E + 1;_T5F= _T5E;_T60= (int)_T5F;{struct _fat_ptr _T7B=_fat_ptr_plus(_T5D,sizeof(char),_T60);_T61= _check_fat_subscript(_T7B,sizeof(char),0U);_T62= (char*)_T61;{char _T7C=*_T62;_T63= Cyc_Base64_encode_map;_T64= d;_T65= _check_known_subscript_notnull(_T63,65U,sizeof(char),_T64);_T66= (char*)_T65;{char _T7D=*_T66;_T67= _get_fat_size(_T7B,sizeof(char));if(_T67!=1U)goto _TLF;if(_T7C!=0)goto _TLF;if(_T7D==0)goto _TLF;_throw_arraybounds();goto _TL10;_TLF: _TL10: _T68= _T7B.curr;_T69= (char*)_T68;*_T69= _T7D;}}}}}}}}}goto _TL2;_TL4: _T6A= i;_T6B= env;_T6C= _T6B->v0;_T6D= *_T6C;{
# 64
unsigned k=_T6A - _T6D;_TL14: _T6E= k;if(_T6E)goto _TL12;else{goto _TL13;}
_TL12: _T6F= env;_T70= _T6F->v2;_T71= *_T70;_T72= j - k;_T73= (int)_T72;{struct _fat_ptr _T7B=_fat_ptr_plus(_T71,sizeof(char),_T73);_T74= _check_fat_subscript(_T7B,sizeof(char),0U);_T75= (char*)_T74;{char _T7C=*_T75;char _T7D='=';_T76= _get_fat_size(_T7B,sizeof(char));if(_T76!=1U)goto _TL15;if(_T7C!=0)goto _TL15;if(_T7D==0)goto _TL15;_throw_arraybounds();goto _TL16;_TL15: _TL16: _T77= _T7B.curr;_T78= (char*)_T77;*_T78= _T7D;}}
# 64
k= k + -1;goto _TL14;_TL13:;}{int _T7B=0;_npop_handler(0);_T79= env;_T79->ret= _T7B;_T7A= env;_T7A->exit= 1;return;}}_pop_handler();}}
# 42
int Cyc_Base64_encode(struct _fat_ptr src,struct _fat_ptr dest,unsigned src_len){void(*_T0)(void*env_void);struct _try_env11*_T1;int _T2;void*_T3;int _T4;int _T5;struct _try_env11 _T6;_T6.exit= 0;_T6.v0= & src_len;_T6.v1= & src;_T6.v2= & dest;_T0= _try_body11;_T1= & _T6;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL17;_T3= Cyc_Core_get_exn_thrown();{void*_T7=(void*)_T3;
# 70
return 1;;}goto _TL18;_TL17: _T4= _T6.exit;if(_T4!=1)goto _TL19;_T5= _T6.ret;return _T5;_TL19: _TL18:;}
# 74
static struct _fat_ptr Cyc_Base64_encode_n(struct _fat_ptr src,unsigned src_len){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;unsigned _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;void*_T7;int _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;_T0= src;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TL1B;else{goto _TL1D;}
_TL1D: _T3= _tag_fat(0,0,0);return _T3;_TL1B: _T4= src_len;
if(_T4)goto _TL1E;else{goto _TL20;}
_TL20: _T5= _tag_fat(0,0,0);return _T5;_TL1E: {
unsigned dest_len=Cyc_Base64_encoding_length(src_len);{unsigned _TB=dest_len + 1U;_T7= _cyccalloc_atomic(sizeof(char),_TB);_T6= _tag_fat(_T7,sizeof(char),_TB);}{
struct _fat_ptr dest=_T6;_T8= 
Cyc_Base64_encode(src,dest,src_len);if(!_T8)goto _TL21;_T9= 
_tag_fat(0,0,0);return _T9;
# 84
_TL21: _TA= dest;return _TA;}}}
# 87
struct _fat_ptr Cyc_Base64_aencode(struct _fat_ptr src){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;_T0= src;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TL23;else{goto _TL25;}
_TL25: _T3= _tag_fat(0,0,0);return _T3;_TL23: _T4= src;{
unsigned src_len=_get_fat_size(_T4,sizeof(char));_T5= 
Cyc_Base64_encode_n(src,src_len);return _T5;}}
# 94
struct _fat_ptr Cyc_Base64_aencode_zeroterm(struct _fat_ptr src){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;unsigned long _T5;unsigned _T6;struct _fat_ptr _T7;_T0= src;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TL26;else{goto _TL28;}
_TL28: _T3= _tag_fat(0,0,0);return _T3;_TL26: {
unsigned long src_len=Cyc_strlen(src);_T4= src;_T5= src_len;_T6= (unsigned)_T5;_T7= 
Cyc_Base64_encode_n(_T4,_T6);return _T7;}}
# 101
static int Cyc_Base64_decode_char(char c){char _T0;int _T1;char _T2;int _T3;char _T4;int _T5;int _T6;char _T7;int _T8;char _T9;int _TA;char _TB;int _TC;int _TD;int _TE;char _TF;int _T10;char _T11;int _T12;char _T13;int _T14;int _T15;int _T16;char _T17;int _T18;char _T19;int _T1A;char _T1B;int _T1C;int _T1D;_T0= c;_T1= (int)_T0;
if(65 > _T1)goto _TL29;_T2= c;_T3= (int)_T2;if(_T3 > 90)goto _TL29;_T4= c;_T5= (int)_T4;_T6= _T5 - 65;
return _T6;_TL29: _T7= c;_T8= (int)_T7;
if(97 > _T8)goto _TL2B;_T9= c;_TA= (int)_T9;if(_TA > 122)goto _TL2B;_TB= c;_TC= (int)_TB;_TD= _TC - 97;_TE= _TD + 26;
return _TE;_TL2B: _TF= c;_T10= (int)_TF;
if(48 > _T10)goto _TL2D;_T11= c;_T12= (int)_T11;if(_T12 > 57)goto _TL2D;_T13= c;_T14= (int)_T13;_T15= _T14 - 48;_T16= _T15 + 52;
return _T16;_TL2D: _T17= c;_T18= (int)_T17;
if(_T18!=43)goto _TL2F;
return 62;_TL2F: _T19= c;_T1A= (int)_T19;
if(_T1A!=47)goto _TL31;
return 63;_TL31: _T1B= c;_T1C= (int)_T1B;
if(_T1C!=61)goto _TL33;
return 0;_TL33: _T1D= - 1;
return _T1D;}
# 117
unsigned Cyc_Base64_decoding_length(struct _fat_ptr src){unsigned long _T0;struct _fat_ptr _T1;unsigned long _T2;int _T3;unsigned char*_T4;const char*_T5;char _T6;int _T7;struct _fat_ptr _T8;unsigned char*_T9;const char*_TA;unsigned long _TB;int _TC;char _TD;int _TE;unsigned long _TF;unsigned long _T10;int _T11;unsigned long _T12;unsigned long _T13;unsigned _T14;
unsigned long len=Cyc_strlen(src);_T0= len;
if(_T0)goto _TL35;else{goto _TL37;}
_TL37: return 0U;_TL35:
 if(!(len % 4UL))goto _TL38;
return 0U;_TL38: {
int pad=0;_T1= src;_T2= len;_T3= (int)_T2;_T4= _check_fat_subscript(_T1,sizeof(char),_T3);_T5= (const char*)_T4;_T6= *_T5;_T7= (int)_T6;
if(_T7!=61)goto _TL3A;
pad= pad + 1;_T8= src;_T9= _T8.curr;_TA= (const char*)_T9;_TB= len - 1UL;_TC= (int)_TB;_TD= _TA[_TC];_TE= (int)_TD;
if(_TE!=61)goto _TL3C;
pad= pad + 1;goto _TL3D;_TL3C: _TL3D: goto _TL3B;_TL3A: _TL3B: _TF= len / 4UL;_T10= _TF * 3UL;_T11= pad;_T12= (unsigned long)_T11;_T13= _T10 - _T12;_T14= (unsigned)_T13;
# 129
return _T14;}}
# 134
int Cyc_Base64_decode(struct _fat_ptr src,struct _fat_ptr dest){unsigned _T0;unsigned long _T1;unsigned long _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;unsigned _T7;unsigned _T8;int _T9;char _TA;struct _fat_ptr _TB;unsigned _TC;unsigned _TD;int _TE;unsigned char*_TF;const char*_T10;char _T11;struct _fat_ptr _T12;unsigned _T13;unsigned _T14;int _T15;unsigned char*_T16;const char*_T17;char _T18;struct _fat_ptr _T19;unsigned _T1A;unsigned _T1B;int _T1C;unsigned char*_T1D;const char*_T1E;char _T1F;int _T20;int _T21;int _T22;int _T23;int _T24;int _T25;struct _fat_ptr _T26;unsigned _T27;unsigned _T28;int _T29;unsigned char*_T2A;char*_T2B;int _T2C;struct _fat_ptr _T2D;unsigned _T2E;unsigned _T2F;int _T30;unsigned char*_T31;char*_T32;int _T33;int _T34;struct _fat_ptr _T35;unsigned _T36;unsigned _T37;int _T38;unsigned char*_T39;char*_T3A;int _T3B;
unsigned long src_len=Cyc_strlen(src);
unsigned dest_len=Cyc_Base64_decoding_length(src);
unsigned i=0U;
unsigned j=0U;
_TL3E: _T0= i;_T1= (unsigned long)_T0;_T2= src_len;if(_T1 < _T2)goto _TL3F;else{goto _TL40;}
_TL3F: _T3= src;_T4= _T3.curr;_T5= (const char*)_T4;_T6= _check_null(_T5);_T7= i;i= _T7 + 1;_T8= _T7;_T9= (int)_T8;_TA= _T6[_T9];{int a=Cyc_Base64_decode_char(_TA);
if(a >= 0)goto _TL41;
return 1;_TL41: _TB= src;_TC= i;
i= _TC + 1;_TD= _TC;_TE= (int)_TD;_TF= _check_fat_subscript(_TB,sizeof(char),_TE);_T10= (const char*)_TF;_T11= *_T10;{int b=Cyc_Base64_decode_char(_T11);
if(b >= 0)goto _TL43;
return 1;_TL43: _T12= src;_T13= i;
i= _T13 + 1;_T14= _T13;_T15= (int)_T14;_T16= _check_fat_subscript(_T12,sizeof(char),_T15);_T17= (const char*)_T16;_T18= *_T17;{int c=Cyc_Base64_decode_char(_T18);
if(c >= 0)goto _TL45;
return 1;_TL45: _T19= src;_T1A= i;
i= _T1A + 1;_T1B= _T1A;_T1C= (int)_T1B;_T1D= _check_fat_subscript(_T19,sizeof(char),_T1C);_T1E= (const char*)_T1D;_T1F= *_T1E;{int d=Cyc_Base64_decode_char(_T1F);
if(d >= 0)goto _TL47;
return 1;_TL47: _T20= a << 18;_T21= b << 12;_T22= _T20 | _T21;_T23= c << 6;_T24= _T22 | _T23;_T25= d;{
int r=_T24 | _T25;_T26= dest;_T27= j;
j= _T27 + 1;_T28= _T27;_T29= (int)_T28;_T2A= _check_fat_subscript(_T26,sizeof(char),_T29);_T2B= (char*)_T2A;_T2C= r >> 16;*_T2B= (char)_T2C;
if(j <= dest_len)goto _TL49;goto _TL40;_TL49: _T2D= dest;_T2E= j;
# 156
j= _T2E + 1;_T2F= _T2E;_T30= (int)_T2F;_T31= _check_fat_subscript(_T2D,sizeof(char),_T30);_T32= (char*)_T31;_T33= r >> 8;_T34= _T33 & 255;*_T32= (char)_T34;
if(j <= dest_len)goto _TL4B;goto _TL40;_TL4B: _T35= dest;_T36= j;
# 159
j= _T36 + 1;_T37= _T36;_T38= (int)_T37;_T39= _check_fat_subscript(_T35,sizeof(char),_T38);_T3A= (char*)_T39;_T3B= r & 255;*_T3A= (char)_T3B;}}}}}goto _TL3E;_TL40:
# 161
 return 0;}
# 164
struct _fat_ptr Cyc_Base64_adecode(struct _fat_ptr src){unsigned _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;void*_T3;int _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;
unsigned dest_len=Cyc_Base64_decoding_length(src);_T0= dest_len;
if(_T0)goto _TL4D;else{goto _TL4F;}
_TL4F: _T1= _tag_fat(0,0,0);return _T1;_TL4D:{unsigned _T7=dest_len;_T3= _cycalloc_atomic(_T7);_T2= _tag_fat(_T3,1U,_T7);}{
struct _fat_ptr dest=_T2;_T4= 
Cyc_Base64_decode(src,dest);if(!_T4)goto _TL50;_T5= 
_tag_fat(0,0,0);return _T5;
# 172
_TL50: _T6= dest;return _T6;}}
