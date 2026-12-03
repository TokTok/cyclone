#include <cyc_include.h>
 struct Cyc_shorts_tag{struct Cyc_shorts_tag*next;short value;};
# 76 "cyclone/tools/bison/gram.h"
extern int Cyc_nitems;
extern int Cyc_nrules;
# 79
extern int Cyc_ntokens;
extern int Cyc_nvars;
# 82
extern struct _fat_ptr Cyc_ritem;
extern struct _fat_ptr Cyc_rlhs;
# 30 "cyclone/tools/bison/nullable.cyc"
struct _fat_ptr Cyc_nullable;
# 33
void Cyc_set_nullable (void){struct _fat_ptr _T0;int _T1;unsigned _T2;char*_T3;unsigned _T4;unsigned _T5;struct _fat_ptr _T6;int _T7;struct _fat_ptr _T8;int _T9;short*_TA;unsigned _TB;unsigned _TC;struct _fat_ptr _TD;int _TE;short*_TF;unsigned _T10;unsigned _T11;struct _fat_ptr _T12;int _T13;struct Cyc_shorts_tag**_T14;unsigned _T15;unsigned _T16;struct _fat_ptr _T17;int _T18;struct _fat_ptr _T19;int _T1A;int _T1B;struct Cyc_shorts_tag*_T1C;unsigned _T1D;unsigned _T1E;unsigned _T1F;struct _fat_ptr _T20;unsigned char*_T21;short*_T22;short _T23;struct _fat_ptr _T24;unsigned char*_T25;short*_T26;short _T27;int _T28;struct _fat_ptr _T29;struct _fat_ptr*_T2A;struct _fat_ptr _T2B;unsigned char*_T2C;short*_T2D;short _T2E;short _T2F;int _T30;unsigned char*_T31;short*_T32;short _T33;struct _fat_ptr _T34;int _T35;unsigned char*_T36;char*_T37;char _T38;struct _fat_ptr _T39;int _T3A;unsigned char*_T3B;char*_T3C;unsigned _T3D;unsigned char*_T3E;char*_T3F;struct _fat_ptr*_T40;struct _fat_ptr _T41;unsigned char*_T42;short*_T43;int _T44;struct _fat_ptr*_T45;struct _fat_ptr _T46;unsigned char*_T47;short*_T48;short _T49;struct _fat_ptr*_T4A;struct _fat_ptr _T4B;unsigned char*_T4C;short*_T4D;short _T4E;char _T4F;struct _fat_ptr*_T50;struct _fat_ptr _T51;unsigned char*_T52;short*_T53;short _T54;struct _fat_ptr _T55;int _T56;unsigned char*_T57;short*_T58;struct _fat_ptr _T59;unsigned char*_T5A;struct Cyc_shorts_tag*_T5B;struct _fat_ptr _T5C;int _T5D;unsigned char*_T5E;struct Cyc_shorts_tag**_T5F;struct _fat_ptr _T60;unsigned char*_T61;struct Cyc_shorts_tag*_T62;int _T63;struct _fat_ptr _T64;unsigned char*_T65;struct Cyc_shorts_tag**_T66;int _T67;struct _fat_ptr _T68;unsigned char*_T69;struct _fat_ptr*_T6A;struct _fat_ptr*_T6B;struct _fat_ptr _T6C;unsigned char*_T6D;short*_T6E;short _T6F;struct _fat_ptr _T70;unsigned char*_T71;short*_T72;struct _fat_ptr _T73;unsigned char*_T74;short*_T75;struct _fat_ptr _T76;struct _fat_ptr*_T77;struct _fat_ptr _T78;unsigned char*_T79;short*_T7A;short _T7B;int _T7C;unsigned char*_T7D;struct Cyc_shorts_tag**_T7E;struct Cyc_shorts_tag*_T7F;struct _fat_ptr _T80;unsigned char*_T81;uintptr_t _T82;struct _fat_ptr _T83;unsigned char*_T84;struct Cyc_shorts_tag*_T85;short _T86;struct _fat_ptr _T87;unsigned char*_T88;struct Cyc_shorts_tag*_T89;struct Cyc_shorts_tag*_T8A;struct _fat_ptr _T8B;int _T8C;unsigned char*_T8D;short*_T8E;short _T8F;int _T90;struct _fat_ptr _T91;int _T92;unsigned char*_T93;short*_T94;short _T95;struct _fat_ptr _T96;int _T97;unsigned char*_T98;char*_T99;char _T9A;struct _fat_ptr _T9B;int _T9C;unsigned char*_T9D;char*_T9E;unsigned _T9F;unsigned char*_TA0;char*_TA1;struct _fat_ptr*_TA2;struct _fat_ptr _TA3;unsigned char*_TA4;short*_TA5;int _TA6;struct _fat_ptr _TA7;int _TA8;
# 36
struct _fat_ptr r;
struct _fat_ptr s1;
struct _fat_ptr s2;
register int ruleno;
register int symbol;
struct _fat_ptr p;
# 43
struct _fat_ptr squeue;
struct _fat_ptr rcount;
struct _fat_ptr rsets;
struct _fat_ptr relts;
char any_tokens;
struct _fat_ptr r1;_T1= Cyc_nvars;_T2= (unsigned)_T1;{unsigned _TA9=_T2 + 1U;_T4= _check_times(_TA9,sizeof(char));{char*_TAA=_cycalloc_atomic(_T4);{unsigned _TAB=_TA9 - 1U;unsigned i;i= 0;_TL3: if(i < _TAB)goto _TL1;else{goto _TL2;}_TL1: _T5= i;
# 54
_TAA[_T5]= '\000';i= i + 1;goto _TL3;_TL2: _TAA[_TAB]= 0;}_T3= (char*)_TAA;}_T0= _tag_fat(_T3,sizeof(char),_TA9);}{struct _fat_ptr temp_string=_T0;_T6= temp_string;_T7= - Cyc_ntokens;
Cyc_nullable= _fat_ptr_plus(_T6,sizeof(char),_T7);_T9= Cyc_nvars;{unsigned _TA9=(unsigned)_T9;_TB= _check_times(_TA9,sizeof(short));{short*_TAA=_cycalloc_atomic(_TB);{unsigned _TAB=_TA9;unsigned _new2_cyclone;_new2_cyclone= 0;_TL7: if(_new2_cyclone < _TAB)goto _TL5;else{goto _TL6;}_TL5: _TC= _new2_cyclone;
# 57
_TAA[_TC]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL7;_TL6:;}_TA= (short*)_TAA;}_T8= _tag_fat(_TA,sizeof(short),_TA9);}squeue= _T8;
s2= squeue;s1= s2;_TE= Cyc_nrules + 1;{unsigned _TA9=(unsigned)_TE;_T10= _check_times(_TA9,sizeof(short));{short*_TAA=_cycalloc_atomic(_T10);{unsigned _TAB=_TA9;unsigned _new2_cyclone;_new2_cyclone= 0;_TLB: if(_new2_cyclone < _TAB)goto _TL9;else{goto _TLA;}_TL9: _T11= _new2_cyclone;
_TAA[_T11]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TLB;_TLA:;}_TF= (short*)_TAA;}_TD= _tag_fat(_TF,sizeof(short),_TA9);}rcount= _TD;_T13= Cyc_nvars;{unsigned _TA9=(unsigned)_T13;_T15= _check_times(_TA9,sizeof(struct Cyc_shorts_tag*));{struct Cyc_shorts_tag**_TAA=_cycalloc(_T15);{unsigned _TAB=_TA9;unsigned _new2p_cyclone;_new2p_cyclone= 0;_TLF: if(_new2p_cyclone < _TAB)goto _TLD;else{goto _TLE;}_TLD: _T16= _new2p_cyclone;
_TAA[_T16]= 0;_new2p_cyclone= _new2p_cyclone + 1;goto _TLF;_TLE:;}_T14= (struct Cyc_shorts_tag**)_TAA;}_T12= _tag_fat(_T14,sizeof(struct Cyc_shorts_tag*),_TA9);}_T17= _T12;_T18= - Cyc_ntokens;rsets= _fat_ptr_plus(_T17,sizeof(struct Cyc_shorts_tag*),_T18);_T1A= Cyc_nitems + Cyc_nvars;_T1B= _T1A + 1;{unsigned _TA9=(unsigned)_T1B;_T1D= _check_times(_TA9,sizeof(struct Cyc_shorts_tag));{struct Cyc_shorts_tag*_TAA=_cycalloc(_T1D);{unsigned _TAB=_TA9;unsigned _temp_;_temp_= 0;_TL13: if(_temp_ < _TAB)goto _TL11;else{goto _TL12;}_TL11: _T1E= _temp_;
# 65
_TAA[_T1E].next= 0;_T1F= _temp_;_TAA[_T1F].value= 0;_temp_= _temp_ + 1;goto _TL13;_TL12:;}_T1C= (struct Cyc_shorts_tag*)_TAA;}_T19= _tag_fat(_T1C,sizeof(struct Cyc_shorts_tag),_TA9);}relts= _T19;
p= relts;
# 68
r= Cyc_ritem;
_TL14: _T20= r;_T21= _check_fat_subscript(_T20,sizeof(short),0U);_T22= (short*)_T21;_T23= *_T22;if(_T23)goto _TL15;else{goto _TL16;}
# 71
_TL15: _T24= r;_T25= _T24.curr;_T26= (short*)_T25;_T27= *_T26;_T28= (int)_T27;if(_T28 >= 0)goto _TL17;_T29= Cyc_rlhs;_T2A= & r;_T2B= 
# 73
_fat_ptr_inplace_plus_post(_T2A,sizeof(short),1);_T2C= _T2B.curr;_T2D= (short*)_T2C;_T2E= *_T2D;_T2F= - _T2E;_T30= (int)_T2F;_T31= _check_fat_subscript(_T29,sizeof(short),_T30);_T32= (short*)_T31;_T33= *_T32;symbol= (int)_T33;
if(symbol < 0)goto _TL19;_T34= Cyc_nullable;_T35= symbol;_T36= _check_fat_subscript(_T34,sizeof(char),_T35);_T37= (char*)_T36;_T38= *_T37;if(_T38)goto _TL19;else{goto _TL1B;}
# 76
_TL1B: _T39= Cyc_nullable;_T3A= symbol;{struct _fat_ptr _TA9=_fat_ptr_plus(_T39,sizeof(char),_T3A);_T3B= _TA9.curr;_T3C= (char*)_T3B;{char _TAA=*_T3C;char _TAB='\001';_T3D= _get_fat_size(_TA9,sizeof(char));if(_T3D!=1U)goto _TL1C;if(_TAA!=0)goto _TL1C;if(_TAB==0)goto _TL1C;_throw_arraybounds();goto _TL1D;_TL1C: _TL1D: _T3E= _TA9.curr;_T3F= (char*)_T3E;*_T3F= _TAB;}}_T40= & s2;_T41= 
_fat_ptr_inplace_plus_post(_T40,sizeof(short),1);_T42= _check_fat_subscript(_T41,sizeof(short),0U);_T43= (short*)_T42;_T44= symbol;*_T43= (short)_T44;goto _TL1A;_TL19: _TL1A: goto _TL18;
# 82
_TL17: r1= r;
any_tokens= '\000';_T45= & r;_T46= 
_fat_ptr_inplace_plus_post(_T45,sizeof(short),1);_T47= _T46.curr;_T48= (short*)_T47;_T49= *_T48;symbol= (int)_T49;_TL21: if(symbol > 0)goto _TL1F;else{goto _TL20;}
# 86
_TL1F: if(symbol >= Cyc_ntokens)goto _TL22;
any_tokens= '\001';goto _TL23;_TL22: _TL23: _T4A= & r;_T4B= 
# 84
_fat_ptr_inplace_plus_post(_T4A,sizeof(short),1);_T4C= _check_fat_subscript(_T4B,sizeof(short),0U);_T4D= (short*)_T4C;_T4E= *_T4D;symbol= (int)_T4E;goto _TL21;_TL20: _T4F= any_tokens;
# 90
if(_T4F)goto _TL24;else{goto _TL26;}
# 92
_TL26: ruleno= - symbol;
r= r1;_T50= & r;_T51= 
_fat_ptr_inplace_plus_post(_T50,sizeof(short),1);_T52= _T51.curr;_T53= (short*)_T52;_T54= *_T53;symbol= (int)_T54;_TL2A: if(symbol > 0)goto _TL28;else{goto _TL29;}
# 96
_TL28: _T55= rcount;_T56= ruleno;_T57= _check_fat_subscript(_T55,sizeof(short),_T56);_T58= (short*)_T57;*_T58= *_T58 + 1;_T59= p;_T5A= _check_fat_subscript(_T59,sizeof(struct Cyc_shorts_tag),0U);_T5B= (struct Cyc_shorts_tag*)_T5A;_T5C= rsets;_T5D= symbol;_T5E= _check_fat_subscript(_T5C,sizeof(struct Cyc_shorts_tag*),_T5D);_T5F= (struct Cyc_shorts_tag**)_T5E;
_T5B->next= *_T5F;_T60= p;_T61= _T60.curr;_T62= (struct Cyc_shorts_tag*)_T61;_T63= ruleno;
_T62->value= (short)_T63;_T64= rsets;_T65= _T64.curr;_T66= (struct Cyc_shorts_tag**)_T65;_T67= symbol;_T68= p;_T69= _untag_fat_ptr(_T68,sizeof(struct Cyc_shorts_tag),1U);
_T66[_T67]= (struct Cyc_shorts_tag*)_T69;_T6A= & p;
_fat_ptr_inplace_plus(_T6A,sizeof(struct Cyc_shorts_tag),1);_T6B= & r;_T6C= 
# 94
_fat_ptr_inplace_plus_post(_T6B,sizeof(short),1);_T6D= _check_fat_subscript(_T6C,sizeof(short),0U);_T6E= (short*)_T6D;_T6F= *_T6E;symbol= (int)_T6F;goto _TL2A;_TL29: goto _TL25;_TL24: _TL25: _TL18: goto _TL14;_TL16:
# 106
 _TL2B: _T70= s1;_T71= _T70.curr;_T72= (short*)_T71;_T73= s2;_T74= _T73.curr;_T75= (short*)_T74;if(_T72 < _T75)goto _TL2C;else{goto _TL2D;}
# 108
_TL2C: _T76= rsets;_T77= & s1;_T78= _fat_ptr_inplace_plus_post(_T77,sizeof(short),1);_T79= _check_fat_subscript(_T78,sizeof(short),0U);_T7A= (short*)_T79;_T7B= *_T7A;_T7C= (int)_T7B;_T7D= _check_fat_subscript(_T76,sizeof(struct Cyc_shorts_tag*),_T7C);_T7E= (struct Cyc_shorts_tag**)_T7D;_T7F= *_T7E;p= _tag_fat(_T7F,sizeof(struct Cyc_shorts_tag),1U);
_TL2E: _T80= p;_T81= _T80.curr;_T82= (uintptr_t)_T81;if(_T82)goto _TL2F;else{goto _TL30;}
# 111
_TL2F: _T83= p;_T84= _check_fat_subscript(_T83,sizeof(struct Cyc_shorts_tag),0U);_T85= (struct Cyc_shorts_tag*)_T84;_T86= _T85->value;ruleno= (int)_T86;_T87= p;_T88= _T87.curr;_T89= (struct Cyc_shorts_tag*)_T88;_T8A= _T89->next;
p= _tag_fat(_T8A,sizeof(struct Cyc_shorts_tag),1U);_T8B= rcount;_T8C= ruleno;_T8D= _check_fat_subscript(_T8B,sizeof(short),_T8C);_T8E= (short*)_T8D;
*_T8E= *_T8E + -1;_T8F= *_T8E;_T90= (int)_T8F;if(_T90!=0)goto _TL31;_T91= Cyc_rlhs;_T92= ruleno;_T93= _check_fat_subscript(_T91,sizeof(short),_T92);_T94= (short*)_T93;_T95= *_T94;
# 115
symbol= (int)_T95;
if(symbol < 0)goto _TL33;_T96= Cyc_nullable;_T97= symbol;_T98= _check_fat_subscript(_T96,sizeof(char),_T97);_T99= (char*)_T98;_T9A= *_T99;if(_T9A)goto _TL33;else{goto _TL35;}
# 118
_TL35: _T9B= Cyc_nullable;_T9C= symbol;{struct _fat_ptr _TA9=_fat_ptr_plus(_T9B,sizeof(char),_T9C);_T9D= _TA9.curr;_T9E= (char*)_T9D;{char _TAA=*_T9E;char _TAB='\001';_T9F= _get_fat_size(_TA9,sizeof(char));if(_T9F!=1U)goto _TL36;if(_TAA!=0)goto _TL36;if(_TAB==0)goto _TL36;_throw_arraybounds();goto _TL37;_TL36: _TL37: _TA0= _TA9.curr;_TA1= (char*)_TA0;*_TA1= _TAB;}}_TA2= & s2;_TA3= 
_fat_ptr_inplace_plus_post(_TA2,sizeof(short),1);_TA4= _check_fat_subscript(_TA3,sizeof(short),0U);_TA5= (short*)_TA4;_TA6= symbol;*_TA5= (short)_TA6;goto _TL34;_TL33: _TL34: goto _TL32;_TL31: _TL32: goto _TL2E;_TL30: goto _TL2B;_TL2D:
# 126
 squeue= _tag_fat(0,0,0);
rcount= _tag_fat(0,0,0);_TA7= rsets;_TA8= Cyc_ntokens;
rsets= _fat_ptr_plus(_TA7,sizeof(struct Cyc_shorts_tag*),_TA8);
rsets= _tag_fat(0,0,0);
# 131
relts= _tag_fat(0,0,0);}}
# 135
void Cyc_free_nullable (void){struct _fat_ptr _T0;int _T1;_T0= Cyc_nullable;_T1= Cyc_ntokens;
# 138
Cyc_nullable= _fat_ptr_plus(_T0,sizeof(char),_T1);
Cyc_nullable= _tag_fat(0,0,0);}
