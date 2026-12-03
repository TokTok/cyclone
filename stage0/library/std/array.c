#include <cyc_include.h>
 extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 359 "cyclone/library/std/list.h"
extern struct _fat_ptr Cyc_List_to_array(struct Cyc_List_List*);
# 366
extern struct Cyc_List_List*Cyc_List_from_array(struct _fat_ptr);extern char Cyc_Array_Array_mismatch[15U];struct Cyc_Array_Array_mismatch_exn_struct{char*tag;};
# 63 "cyclone/library/std/array.cyc"
void Cyc_Array_qsort(const struct _CycFn*less_eq,struct _fat_ptr arr,int len){int _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;struct Cyc_Core_Invalid_argument_exn_struct*_T4;void*_T5;int _T6;struct _fat_ptr _T7;int _T8;int _T9;int _TA;int _TB;unsigned char*_TC;void**_TD;struct _fat_ptr _TE;unsigned char*_TF;void**_T10;int _T11;int _T12;int _T13;int _T14;struct _fat_ptr _T15;int _T16;unsigned char*_T17;void**_T18;struct _fat_ptr _T19;unsigned char*_T1A;void**_T1B;int _T1C;int _T1D;void(*_T1E)(void);int(*_T1F)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T20;int _T21;struct _fat_ptr _T22;unsigned char*_T23;unsigned char*_T24;void**_T25;void*_T26;struct _fat_ptr _T27;int _T28;struct _fat_ptr _T29;unsigned char*_T2A;unsigned char*_T2B;void**_T2C;void*_T2D;struct _fat_ptr _T2E;int _T2F;unsigned char*_T30;void**_T31;struct _fat_ptr _T32;unsigned char*_T33;void**_T34;int _T35;struct _fat_ptr _T36;int _T37;unsigned char*_T38;void**_T39;struct _fat_ptr _T3A;unsigned char*_T3B;void**_T3C;int _T3D;int _T3E;void(*_T3F)(void);int(*_T40)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T41;int _T42;struct _fat_ptr _T43;unsigned char*_T44;unsigned char*_T45;void**_T46;void*_T47;struct _fat_ptr _T48;int _T49;struct _fat_ptr _T4A;unsigned char*_T4B;unsigned char*_T4C;void**_T4D;void*_T4E;struct _fat_ptr _T4F;unsigned char*_T50;void**_T51;int _T52;struct _fat_ptr _T53;unsigned char*_T54;void**_T55;int _T56;struct _fat_ptr _T57;int _T58;unsigned char*_T59;void**_T5A;struct _fat_ptr _T5B;unsigned char*_T5C;void**_T5D;int _T5E;int _T5F;void(*_T60)(void);int(*_T61)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T62;int _T63;struct _fat_ptr _T64;unsigned char*_T65;unsigned char*_T66;void**_T67;void*_T68;struct _fat_ptr _T69;int _T6A;struct _fat_ptr _T6B;unsigned char*_T6C;unsigned char*_T6D;void**_T6E;void*_T6F;struct _fat_ptr _T70;int _T71;unsigned char*_T72;void**_T73;struct _fat_ptr _T74;unsigned char*_T75;void**_T76;int _T77;struct _fat_ptr _T78;unsigned char*_T79;void**_T7A;int _T7B;struct _fat_ptr _T7C;unsigned char*_T7D;void**_T7E;int _T7F;int _T80;void(*_T81)(void);int(*_T82)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T83;int _T84;struct _fat_ptr _T85;unsigned char*_T86;unsigned char*_T87;void**_T88;void*_T89;struct _fat_ptr _T8A;int _T8B;struct _fat_ptr _T8C;unsigned char*_T8D;unsigned char*_T8E;void**_T8F;void*_T90;int _T91;void(*_T92)(void);int(*_T93)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T94;int _T95;struct _fat_ptr _T96;unsigned char*_T97;unsigned char*_T98;void**_T99;void*_T9A;struct _fat_ptr _T9B;int _T9C;struct _fat_ptr _T9D;unsigned char*_T9E;unsigned char*_T9F;void**_TA0;void*_TA1;struct _fat_ptr _TA2;int _TA3;unsigned char*_TA4;void**_TA5;struct _fat_ptr _TA6;unsigned char*_TA7;void**_TA8;int _TA9;struct _fat_ptr _TAA;int _TAB;unsigned char*_TAC;void**_TAD;struct _fat_ptr _TAE;unsigned char*_TAF;void**_TB0;int _TB1;struct _fat_ptr _TB2;unsigned char*_TB3;void**_TB4;int _TB5;struct _fat_ptr _TB6;unsigned char*_TB7;void**_TB8;int _TB9;struct _fat_ptr _TBA;int _TBB;unsigned char*_TBC;void**_TBD;struct _fat_ptr _TBE;unsigned char*_TBF;void**_TC0;int _TC1;int _TC2;int _TC3;int*_TC4;int _TC5;char*_TC6;int*_TC7;int*_TC8;int _TC9;char*_TCA;int*_TCB;int*_TCC;int _TCD;char*_TCE;int*_TCF;int*_TD0;int _TD1;char*_TD2;int*_TD3;int _TD4;void(*_TD5)(void);int(*_TD6)(const struct _CycFn*self,void*,void*);struct _fat_ptr _TD7;int _TD8;struct _fat_ptr _TD9;unsigned char*_TDA;unsigned char*_TDB;void**_TDC;void*_TDD;struct _fat_ptr _TDE;int _TDF;struct _fat_ptr _TE0;struct _fat_ptr _TE1;unsigned char*_TE2;unsigned char*_TE3;void**_TE4;void*_TE5;struct _fat_ptr _TE6;int _TE7;unsigned char*_TE8;void**_TE9;struct _fat_ptr _TEA;unsigned char*_TEB;void**_TEC;int _TED;struct _fat_ptr _TEE;int _TEF;unsigned char*_TF0;void**_TF1;struct _fat_ptr _TF2;unsigned char*_TF3;void**_TF4;int _TF5;int*_TF6;int _TF7;char*_TF8;int*_TF9;int*_TFA;int _TFB;char*_TFC;int*_TFD;
# 66
int base_ofs=0;
# 69
void*temp;
int sp[40U];
int sp_ofs;
int i;int j;int limit_ofs;
# 74
if(base_ofs < 0)goto _TL2;else{goto _TL4;}_TL4: _T0= base_ofs + len;_T1= (unsigned)_T0;_T2= arr;_T3= _get_fat_size(_T2,sizeof(void*));if(_T1 > _T3)goto _TL2;else{goto _TL3;}_TL3: if(len < 0)goto _TL2;else{goto _TL0;}
_TL2:{struct Cyc_Core_Invalid_argument_exn_struct*_TFE=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TFE->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("Array::qsort",sizeof(char),13U))_TFF=_tag_fat("Array::qsort",sizeof(char),13U);_TFE->f1= _TFF;});_T4= (struct Cyc_Core_Invalid_argument_exn_struct*)_TFE;}_T5= (void*)_T4;_rethrow(_T5);goto _TL1;_TL0: _TL1:
# 77
 limit_ofs= base_ofs + len;
sp_ofs= 0;_TL8:
# 80
 if(1)goto _TL6;else{goto _TL7;}
_TL6: _T6= limit_ofs - base_ofs;if(_T6 <= 3)goto _TL9;_T7= arr;_T8= limit_ofs - base_ofs;_T9= _T8 / 2;_TA= base_ofs;_TB= _T9 + _TA;_TC= _check_fat_subscript(_T7,sizeof(void*),_TB);_TD= (void**)_TC;
# 83
temp= *_TD;_TE= arr;_TF= _TE.curr;_T10= (void**)_TF;_T11= limit_ofs - base_ofs;_T12= _T11 / 2;_T13= base_ofs;_T14= _T12 + _T13;_T15= arr;_T16= base_ofs;_T17= _check_fat_subscript(_T15,sizeof(void*),_T16);_T18= (void**)_T17;_T10[_T14]= *_T18;_T19= arr;_T1A= _T19.curr;_T1B= (void**)_T1A;_T1C= base_ofs;_T1B[_T1C]= temp;
i= base_ofs + 1;
j= limit_ofs - 1;{const struct _CycFn*_TFE=less_eq;_T1E= _TFE->call;_T1F= (int(*)(const struct _CycFn*self,void*,void*))_T1E;_T20= arr;_T21= i;_T22= 
_fat_ptr_plus(_T20,sizeof(void*),_T21);_T23= _untag_fat_ptr_check_bound(_T22,sizeof(void*),1U);_T24= _check_null(_T23);_T25= (void**)_T24;_T26= (void*)_T25;_T27= arr;_T28= j;_T29= _fat_ptr_plus(_T27,sizeof(void*),_T28);_T2A= _untag_fat_ptr_check_bound(_T29,sizeof(void*),1U);_T2B= _check_null(_T2A);_T2C= (void**)_T2B;_T2D= (void*)_T2C;_T1D= _T1F(_TFE,_T26,_T2D);}if(_T1D <= 0)goto _TLB;_T2E= arr;_T2F= i;_T30= _check_fat_subscript(_T2E,sizeof(void*),_T2F);_T31= (void**)_T30;
temp= *_T31;_T32= arr;_T33= _T32.curr;_T34= (void**)_T33;_T35= i;_T36= arr;_T37= j;_T38= _check_fat_subscript(_T36,sizeof(void*),_T37);_T39= (void**)_T38;_T34[_T35]= *_T39;_T3A= arr;_T3B= _T3A.curr;_T3C= (void**)_T3B;_T3D= j;_T3C[_T3D]= temp;goto _TLC;_TLB: _TLC:{const struct _CycFn*_TFE=less_eq;_T3F= _TFE->call;_T40= (int(*)(const struct _CycFn*self,void*,void*))_T3F;_T41= arr;_T42= base_ofs;_T43= 
_fat_ptr_plus(_T41,sizeof(void*),_T42);_T44= _untag_fat_ptr_check_bound(_T43,sizeof(void*),1U);_T45= _check_null(_T44);_T46= (void**)_T45;_T47= (void*)_T46;_T48= arr;_T49= j;_T4A= _fat_ptr_plus(_T48,sizeof(void*),_T49);_T4B= _untag_fat_ptr(_T4A,sizeof(void*),1U);_T4C= _check_null(_T4B);_T4D= (void**)_T4C;_T4E= (void*)_T4D;_T3E= _T40(_TFE,_T47,_T4E);}if(_T3E <= 0)goto _TLD;_T4F= arr;_T50= _T4F.curr;_T51= (void**)_T50;_T52= base_ofs;
temp= _T51[_T52];_T53= arr;_T54= _T53.curr;_T55= (void**)_T54;_T56= base_ofs;_T57= arr;_T58= j;_T59= _check_fat_subscript(_T57,sizeof(void*),_T58);_T5A= (void**)_T59;_T55[_T56]= *_T5A;_T5B= arr;_T5C= _T5B.curr;_T5D= (void**)_T5C;_T5E= j;_T5D[_T5E]= temp;goto _TLE;_TLD: _TLE:{const struct _CycFn*_TFE=less_eq;_T60= _TFE->call;_T61= (int(*)(const struct _CycFn*self,void*,void*))_T60;_T62= arr;_T63= i;_T64= 
_fat_ptr_plus(_T62,sizeof(void*),_T63);_T65= _untag_fat_ptr(_T64,sizeof(void*),1U);_T66= _check_null(_T65);_T67= (void**)_T66;_T68= (void*)_T67;_T69= arr;_T6A= base_ofs;_T6B= _fat_ptr_plus(_T69,sizeof(void*),_T6A);_T6C= _untag_fat_ptr(_T6B,sizeof(void*),1U);_T6D= _check_null(_T6C);_T6E= (void**)_T6D;_T6F= (void*)_T6E;_T5F= _T61(_TFE,_T68,_T6F);}if(_T5F <= 0)goto _TLF;_T70= arr;_T71= i;_T72= _check_fat_subscript(_T70,sizeof(void*),_T71);_T73= (void**)_T72;
temp= *_T73;_T74= arr;_T75= _T74.curr;_T76= (void**)_T75;_T77= i;_T78= arr;_T79= _T78.curr;_T7A= (void**)_T79;_T7B= base_ofs;_T76[_T77]= _T7A[_T7B];_T7C= arr;_T7D= _T7C.curr;_T7E= (void**)_T7D;_T7F= base_ofs;_T7E[_T7F]= temp;goto _TL10;_TLF: _TL10: _TL14:
 if(1)goto _TL12;else{goto _TL13;}
_TL12:
 _TL15: i= i + 1;{const struct _CycFn*_TFE=less_eq;_T81= _TFE->call;_T82= (int(*)(const struct _CycFn*self,void*,void*))_T81;_T83= arr;_T84= i;_T85= 
_fat_ptr_plus(_T83,sizeof(void*),_T84);_T86= _untag_fat_ptr_check_bound(_T85,sizeof(void*),1U);_T87= _check_null(_T86);_T88= (void**)_T87;_T89= (void*)_T88;_T8A= arr;_T8B= base_ofs;_T8C= _fat_ptr_plus(_T8A,sizeof(void*),_T8B);_T8D= _untag_fat_ptr(_T8C,sizeof(void*),1U);_T8E= _check_null(_T8D);_T8F= (void**)_T8E;_T90= (void*)_T8F;_T80= _T82(_TFE,_T89,_T90);}
# 93
if(_T80 < 0)goto _TL15;else{goto _TL16;}_TL16:
# 97
 _TL17: j= j + -1;{const struct _CycFn*_TFE=less_eq;_T92= _TFE->call;_T93= (int(*)(const struct _CycFn*self,void*,void*))_T92;_T94= arr;_T95= j;_T96= 
_fat_ptr_plus(_T94,sizeof(void*),_T95);_T97= _untag_fat_ptr_check_bound(_T96,sizeof(void*),1U);_T98= _check_null(_T97);_T99= (void**)_T98;_T9A= (void*)_T99;_T9B= arr;_T9C= base_ofs;_T9D= _fat_ptr_plus(_T9B,sizeof(void*),_T9C);_T9E= _untag_fat_ptr(_T9D,sizeof(void*),1U);_T9F= _check_null(_T9E);_TA0= (void**)_T9F;_TA1= (void*)_TA0;_T91= _T93(_TFE,_T9A,_TA1);}
# 96
if(_T91 > 0)goto _TL17;else{goto _TL18;}_TL18:
# 99
 if(i <= j)goto _TL19;goto _TL13;_TL19: _TA2= arr;_TA3= i;_TA4= _check_fat_subscript(_TA2,sizeof(void*),_TA3);_TA5= (void**)_TA4;
# 101
temp= *_TA5;_TA6= arr;_TA7= _TA6.curr;_TA8= (void**)_TA7;_TA9= i;_TAA= arr;_TAB= j;_TAC= _check_fat_subscript(_TAA,sizeof(void*),_TAB);_TAD= (void**)_TAC;_TA8[_TA9]= *_TAD;_TAE= arr;_TAF= _TAE.curr;_TB0= (void**)_TAF;_TB1= j;_TB0[_TB1]= temp;goto _TL14;_TL13: _TB2= arr;_TB3= _TB2.curr;_TB4= (void**)_TB3;_TB5= base_ofs;
# 103
temp= _TB4[_TB5];_TB6= arr;_TB7= _TB6.curr;_TB8= (void**)_TB7;_TB9= base_ofs;_TBA= arr;_TBB= j;_TBC= _check_fat_subscript(_TBA,sizeof(void*),_TBB);_TBD= (void**)_TBC;_TB8[_TB9]= *_TBD;_TBE= arr;_TBF= _TBE.curr;_TC0= (void**)_TBF;_TC1= j;_TC0[_TC1]= temp;_TC2= j - base_ofs;_TC3= limit_ofs - i;
# 105
if(_TC2 <= _TC3)goto _TL1B;_TC4= sp;_TC5= sp_ofs;_TC6= _check_known_subscript_notnull(_TC4,40U,sizeof(int),_TC5);_TC7= (int*)_TC6;
*_TC7= base_ofs;_TC8= sp;_TC9= sp_ofs + 1;_TCA= _check_known_subscript_notnull(_TC8,40U,sizeof(int),_TC9);_TCB= (int*)_TCA;
*_TCB= j;
base_ofs= i;goto _TL1C;
# 110
_TL1B: _TCC= sp;_TCD= sp_ofs;_TCE= _check_known_subscript_notnull(_TCC,40U,sizeof(int),_TCD);_TCF= (int*)_TCE;*_TCF= i;_TD0= sp;_TD1= sp_ofs + 1;_TD2= _check_known_subscript_notnull(_TD0,40U,sizeof(int),_TD1);_TD3= (int*)_TD2;
*_TD3= limit_ofs;
limit_ofs= j;_TL1C:
# 114
 sp_ofs= sp_ofs + 2;goto _TLA;
# 116
_TL9: j= base_ofs;i= j + 1;_TL20: if(i < limit_ofs)goto _TL1E;else{goto _TL1F;}
_TL1E: _TL24:{const struct _CycFn*_TFE=less_eq;_TD5= _TFE->call;_TD6= (int(*)(const struct _CycFn*self,void*,void*))_TD5;_TD7= arr;_TD8= j;_TD9= _fat_ptr_plus(_TD7,sizeof(void*),_TD8);_TDA= _untag_fat_ptr_check_bound(_TD9,sizeof(void*),1U);_TDB= _check_null(_TDA);_TDC= (void**)_TDB;_TDD= (void*)_TDC;_TDE= arr;_TDF= j;_TE0= _fat_ptr_plus(_TDE,sizeof(void*),_TDF);_TE1= _fat_ptr_plus(_TE0,sizeof(void*),1);_TE2= _untag_fat_ptr_check_bound(_TE1,sizeof(void*),1U);_TE3= _check_null(_TE2);_TE4= (void**)_TE3;_TE5= (void*)_TE4;_TD4= _TD6(_TFE,_TDD,_TE5);}if(_TD4 > 0)goto _TL22;else{goto _TL23;}
_TL22: _TE6= arr;_TE7= j;_TE8= _check_fat_subscript(_TE6,sizeof(void*),_TE7);_TE9= (void**)_TE8;temp= *_TE9;_TEA= arr;_TEB= _TEA.curr;_TEC= (void**)_TEB;_TED= j;_TEE= arr;_TEF= j + 1;_TF0= _check_fat_subscript(_TEE,sizeof(void*),_TEF);_TF1= (void**)_TF0;_TEC[_TED]= *_TF1;_TF2= arr;_TF3= _TF2.curr;_TF4= (void**)_TF3;_TF5= j + 1;_TF4[_TF5]= temp;
if(j!=base_ofs)goto _TL25;goto _TL23;_TL25:
# 117
 j= j + -1;goto _TL24;_TL23:
# 116
 j= i;i= i + 1;goto _TL20;_TL1F:
# 122
 if(sp_ofs==0)goto _TL27;
sp_ofs= sp_ofs - 2;_TF6= sp;_TF7= sp_ofs;_TF8= _check_known_subscript_notnull(_TF6,40U,sizeof(int),_TF7);_TF9= (int*)_TF8;
base_ofs= *_TF9;_TFA= sp;_TFB= sp_ofs + 1;_TFC= _check_known_subscript_notnull(_TFA,40U,sizeof(int),_TFB);_TFD= (int*)_TFC;
limit_ofs= *_TFD;goto _TL28;
# 127
_TL27: goto _TL7;_TL28: _TLA: goto _TL8;_TL7:;}
# 141
void Cyc_Array_msort(const struct _CycFn*less_eq,struct _fat_ptr arr,int len){int _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;struct Cyc_Core_Invalid_argument_exn_struct*_T4;void*_T5;struct _fat_ptr _T6;int _T7;void**_T8;unsigned _T9;unsigned _TA;struct _fat_ptr _TB;unsigned char*_TC;void**_TD;void**_TE;int _TF;int _T10;int _T11;int _T12;int _T13;int _T14;int _T15;int _T16;int _T17;int _T18;int _T19;void(*_T1A)(void);int(*_T1B)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T1C;int _T1D;struct _fat_ptr _T1E;unsigned char*_T1F;unsigned char*_T20;void**_T21;void*_T22;struct _fat_ptr _T23;int _T24;struct _fat_ptr _T25;unsigned char*_T26;unsigned char*_T27;void**_T28;void*_T29;struct _fat_ptr _T2A;int _T2B;int _T2C;unsigned char*_T2D;void**_T2E;struct _fat_ptr _T2F;int _T30;int _T31;unsigned char*_T32;void**_T33;struct _fat_ptr _T34;int _T35;int _T36;unsigned char*_T37;void**_T38;struct _fat_ptr _T39;int _T3A;int _T3B;unsigned char*_T3C;void**_T3D;struct _fat_ptr _T3E;int _T3F;int _T40;unsigned char*_T41;void**_T42;struct _fat_ptr _T43;int _T44;int _T45;unsigned char*_T46;void**_T47;struct _fat_ptr _T48;int _T49;int _T4A;unsigned char*_T4B;void**_T4C;struct _fat_ptr _T4D;int _T4E;int _T4F;unsigned char*_T50;void**_T51;int _T52;int _T53;intptr_t _T54;struct _fat_ptr _T55;unsigned char*_T56;void**_T57;int _T58;struct _fat_ptr _T59;unsigned char*_T5A;void**_T5B;int _T5C;_T0= len;_T1= (unsigned)_T0;_T2= arr;_T3= 
_get_fat_size(_T2,sizeof(void*));if(_T1 > _T3)goto _TL2B;else{goto _TL2C;}_TL2C: if(len < 0)goto _TL2B;else{goto _TL29;}
_TL2B:{struct Cyc_Core_Invalid_argument_exn_struct*_T5D=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T5D->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("Array::msort",sizeof(char),13U))_T5E=_tag_fat("Array::msort",sizeof(char),13U);_T5D->f1= _T5E;});_T4= (struct Cyc_Core_Invalid_argument_exn_struct*)_T5D;}_T5= (void*)_T4;_rethrow(_T5);goto _TL2A;_TL29: _TL2A: _T7= len;{unsigned _T5D=(unsigned)_T7;_T9= _check_times(_T5D,sizeof(void*));{void**_T5E=_cycalloc(_T9);{unsigned _T5F=_T5D;unsigned i;i= 0;_TL30: if(i < _T5F)goto _TL2E;else{goto _TL2F;}_TL2E: _TA= i;_TB= arr;_TC= _TB.curr;_TD= (void**)_TC;_TE= 
# 145
_check_null(_TD);_T5E[_TA]= _TE[0];i= i + 1;goto _TL30;_TL2F:;}_T8= (void**)_T5E;}_T6= _tag_fat(_T8,sizeof(void*),_T5D);}{struct _fat_ptr from=_T6;
struct _fat_ptr to=arr;
struct _fat_ptr swap;
# 149
intptr_t swapped=(intptr_t)0;
# 151
int stepsize;
# 153
int start;
# 155
int lstart;int lend;int rstart;int rend;
# 158
int dest;
# 162
stepsize= 1;_TL34: if(stepsize < len)goto _TL32;else{goto _TL33;}
_TL32: swap= from;
from= to;
to= swap;
dest= 0;
# 168
start= 0;_TL38: if(start < len)goto _TL36;else{goto _TL37;}
_TL36: lstart= start;_T10= start + stepsize;_T11= len;
if(_T10 >= _T11)goto _TL39;_TF= start + stepsize;goto _TL3A;_TL39: _TF= len;_TL3A: rstart= _TF;
lend= rstart;_T13= start;_T14= stepsize * 2;_T15= _T13 + _T14;_T16= len;
if(_T15 >= _T16)goto _TL3B;_T17= start;_T18= stepsize * 2;_T12= _T17 + _T18;goto _TL3C;_TL3B: _T12= len;_TL3C: rend= _T12;
# 174
_TL3D: if(lstart < lend)goto _TL40;else{goto _TL3F;}_TL40: if(rstart < rend)goto _TL3E;else{goto _TL3F;}
_TL3E:{const struct _CycFn*_T5D=less_eq;_T1A= _T5D->call;_T1B= (int(*)(const struct _CycFn*self,void*,void*))_T1A;_T1C= from;_T1D= lstart;_T1E= _fat_ptr_plus(_T1C,sizeof(void*),_T1D);_T1F= _untag_fat_ptr_check_bound(_T1E,sizeof(void*),1U);_T20= _check_null(_T1F);_T21= (void**)_T20;_T22= (void*)_T21;_T23= from;_T24= rstart;_T25= _fat_ptr_plus(_T23,sizeof(void*),_T24);_T26= _untag_fat_ptr_check_bound(_T25,sizeof(void*),1U);_T27= _check_null(_T26);_T28= (void**)_T27;_T29= (void*)_T28;_T19= _T1B(_T5D,_T22,_T29);}if(_T19 > 0)goto _TL41;_T2A= to;_T2B= dest;
dest= _T2B + 1;_T2C= _T2B;_T2D= _check_fat_subscript(_T2A,sizeof(void*),_T2C);_T2E= (void**)_T2D;_T2F= from;_T30= lstart;lstart= _T30 + 1;_T31= _T30;_T32= _check_fat_subscript(_T2F,sizeof(void*),_T31);_T33= (void**)_T32;*_T2E= *_T33;goto _TL42;
# 178
_TL41: _T34= to;_T35= dest;dest= _T35 + 1;_T36= _T35;_T37= _check_fat_subscript(_T34,sizeof(void*),_T36);_T38= (void**)_T37;_T39= from;_T3A= rstart;rstart= _T3A + 1;_T3B= _T3A;_T3C= _check_fat_subscript(_T39,sizeof(void*),_T3B);_T3D= (void**)_T3C;*_T38= *_T3D;_TL42: goto _TL3D;_TL3F:
# 183
 _TL43: if(lstart < lend)goto _TL44;else{goto _TL45;}
_TL44: _T3E= to;_T3F= dest;dest= _T3F + 1;_T40= _T3F;_T41= _check_fat_subscript(_T3E,sizeof(void*),_T40);_T42= (void**)_T41;_T43= from;_T44= lstart;lstart= _T44 + 1;_T45= _T44;_T46= _check_fat_subscript(_T43,sizeof(void*),_T45);_T47= (void**)_T46;*_T42= *_T47;goto _TL43;_TL45:
# 186
 _TL46: if(rstart < rend)goto _TL47;else{goto _TL48;}
_TL47: _T48= to;_T49= dest;dest= _T49 + 1;_T4A= _T49;_T4B= _check_fat_subscript(_T48,sizeof(void*),_T4A);_T4C= (void**)_T4B;_T4D= from;_T4E= rstart;rstart= _T4E + 1;_T4F= _T4E;_T50= _check_fat_subscript(_T4D,sizeof(void*),_T4F);_T51= (void**)_T50;*_T4C= *_T51;goto _TL46;_TL48: _T52= start;_T53= stepsize * 2;
# 168
start= _T52 + _T53;goto _TL38;_TL37:
# 162
 stepsize= stepsize * 2;goto _TL34;_TL33: _T54= swapped;
# 192
if(!_T54)goto _TL49;{
int i=0;_TL4E: if(i < len)goto _TL4C;else{goto _TL4D;}
_TL4C: _T55= from;_T56= _T55.curr;_T57= (void**)_T56;_T58= i;_T59= to;_T5A= _T59.curr;_T5B= (void**)_T5A;_T5C= i;_T57[_T58]= _T5B[_T5C];
# 193
i= i + 1;goto _TL4E;_TL4D:;}goto _TL4A;_TL49: _TL4A:;}}
# 199
struct _fat_ptr Cyc_Array_from_list(struct Cyc_List_List*x){struct _fat_ptr _T0;_T0= Cyc_List_to_array(x);return _T0;}
# 201
struct Cyc_List_List*Cyc_Array_to_list(struct _fat_ptr x){struct Cyc_List_List*_T0;_T0= 
Cyc_List_from_array(x);return _T0;}
# 206
struct _fat_ptr Cyc_Array_copy(struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;int _T3;void**_T4;unsigned _T5;unsigned _T6;struct _fat_ptr _T7;unsigned char*_T8;void**_T9;void**_TA;unsigned _TB;int _TC;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;_T3= sx;{unsigned _TD=(unsigned)_T3;_T5= _check_times(_TD,sizeof(void*));{void**_TE=_cycalloc(_T5);{unsigned _TF=_TD;unsigned i;i= 0;_TL52: if(i < _TF)goto _TL50;else{goto _TL51;}_TL50: _T6= i;_T7= x;_T8= _T7.curr;_T9= (void**)_T8;_TA= 
_check_null(_T9);_TB= i;_TC= (int)_TB;_TE[_T6]= _TA[_TC];i= i + 1;goto _TL52;_TL51:;}_T4= (void**)_TE;}_T2= _tag_fat(_T4,sizeof(void*),_TD);}return _T2;}}
# 212
struct _fat_ptr Cyc_Array_map(const struct _CycFn*f,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;int _T3;void**_T4;unsigned _T5;unsigned _T6;void*_T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*);struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void**_TD;unsigned _TE;int _TF;void*_T10;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;_T3= sx;{unsigned _T11=(unsigned)_T3;_T5= _check_times(_T11,sizeof(void*));{void**_T12=_cycalloc(_T5);{unsigned _T13=_T11;unsigned i;i= 0;_TL56: if(i < _T13)goto _TL54;else{goto _TL55;}_TL54: _T6= i;{const struct _CycFn*_T14=f;_T8= _T14->call;_T9= (void*(*)(const struct _CycFn*self,void*))_T8;_TA= x;_TB= _TA.curr;_TC= (void**)_TB;_TD= 
_check_null(_TC);_TE= i;_TF= (int)_TE;_T10= _TD[_TF];_T7= _T9(_T14,_T10);}_T12[_T6]= _T7;i= i + 1;goto _TL56;_TL55:;}_T4= (void**)_T12;}_T2= _tag_fat(_T4,sizeof(void*),_T11);}return _T2;}}
# 218
struct _fat_ptr Cyc_Array_map_c(const struct _CycFn*f,void*env,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;int _T3;void**_T4;unsigned _T5;unsigned _T6;void*_T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*,void*);void*_TA;struct _fat_ptr _TB;unsigned char*_TC;void**_TD;void**_TE;unsigned _TF;int _T10;void*_T11;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;_T3= sx;{unsigned _T12=(unsigned)_T3;_T5= _check_times(_T12,sizeof(void*));{void**_T13=_cycalloc(_T5);{unsigned _T14=_T12;unsigned i;i= 0;_TL5A: if(i < _T14)goto _TL58;else{goto _TL59;}_TL58: _T6= i;{const struct _CycFn*_T15=f;_T8= _T15->call;_T9= (void*(*)(const struct _CycFn*self,void*,void*))_T8;_TA= env;_TB= x;_TC= _TB.curr;_TD= (void**)_TC;_TE= 
_check_null(_TD);_TF= i;_T10= (int)_TF;_T11= _TE[_T10];_T7= _T9(_T15,_TA,_T11);}_T13[_T6]= _T7;i= i + 1;goto _TL5A;_TL59:;}_T4= (void**)_T13;}_T2= _tag_fat(_T4,sizeof(void*),_T12);}return _T2;}}
# 225
void Cyc_Array_imp_map(const struct _CycFn*f,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;unsigned char*_T3;void**_T4;int _T5;void*_T6;void(*_T7)(void);void*(*_T8)(const struct _CycFn*self,void*);struct _fat_ptr _T9;unsigned char*_TA;void**_TB;void**_TC;int _TD;void*_TE;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;
int i=0;_TL5E: if(i < sx)goto _TL5C;else{goto _TL5D;}
_TL5C: _T2= x;_T3= _T2.curr;_T4= (void**)_T3;_T5= i;{const struct _CycFn*_TF=f;_T7= _TF->call;_T8= (void*(*)(const struct _CycFn*self,void*))_T7;_T9= x;_TA= _T9.curr;_TB= (void**)_TA;_TC= _check_null(_TB);_TD= i;_TE= _TC[_TD];_T6= _T8(_TF,_TE);}_T4[_T5]= _T6;
# 227
i= i + 1;goto _TL5E;_TL5D:;}}
# 230
void Cyc_Array_imp_map_c(const struct _CycFn*f,void*env,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;unsigned char*_T3;void**_T4;int _T5;void*_T6;void(*_T7)(void);void*(*_T8)(const struct _CycFn*self,void*,void*);void*_T9;struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void**_TD;int _TE;void*_TF;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;
int i=0;_TL62: if(i < sx)goto _TL60;else{goto _TL61;}
_TL60: _T2= x;_T3= _T2.curr;_T4= (void**)_T3;_T5= i;{const struct _CycFn*_T10=f;_T7= _T10->call;_T8= (void*(*)(const struct _CycFn*self,void*,void*))_T7;_T9= env;_TA= x;_TB= _TA.curr;_TC= (void**)_TB;_TD= _check_null(_TC);_TE= i;_TF= _TD[_TE];_T6= _T8(_T10,_T9,_TF);}_T4[_T5]= _T6;
# 232
i= i + 1;goto _TL62;_TL61:;}}char Cyc_Array_Array_mismatch[15U]="Array_mismatch";
# 238
static struct Cyc_Array_Array_mismatch_exn_struct Cyc_Array_Array_mismatch_val={Cyc_Array_Array_mismatch};
# 243
struct _fat_ptr Cyc_Array_map2(const struct _CycFn*f,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;unsigned _T1;int _T2;unsigned _T3;struct _fat_ptr _T4;unsigned _T5;struct Cyc_Array_Array_mismatch_exn_struct*_T6;struct Cyc_Array_Array_mismatch_exn_struct*_T7;struct _fat_ptr _T8;int _T9;void**_TA;unsigned _TB;unsigned _TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T10;unsigned char*_T11;void**_T12;void**_T13;unsigned _T14;int _T15;void*_T16;struct _fat_ptr _T17;unsigned char*_T18;void**_T19;void**_T1A;unsigned _T1B;int _T1C;void*_T1D;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;_T2= sx;_T3= (unsigned)_T2;_T4= y;_T5= 
_get_fat_size(_T4,sizeof(void*));if(_T3==_T5)goto _TL63;_T6= & Cyc_Array_Array_mismatch_val;_T7= (struct Cyc_Array_Array_mismatch_exn_struct*)_T6;_rethrow(_T7);goto _TL64;_TL63: _TL64: _T9= sx;{unsigned _T1E=(unsigned)_T9;_TB= _check_times(_T1E,sizeof(void*));{void**_T1F=_cycalloc(_TB);{unsigned _T20=_T1E;unsigned i;i= 0;_TL68: if(i < _T20)goto _TL66;else{goto _TL67;}_TL66: _TC= i;{const struct _CycFn*_T21=f;_TE= _T21->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*))_TE;_T10= x;_T11= _T10.curr;_T12= (void**)_T11;_T13= 
# 247
_check_null(_T12);_T14= i;_T15= (int)_T14;_T16= _T13[_T15];_T17= y;_T18= _T17.curr;_T19= (void**)_T18;_T1A= _check_null(_T19);_T1B= i;_T1C= (int)_T1B;_T1D= _T1A[_T1C];_TD= _TF(_T21,_T16,_T1D);}_T1F[_TC]= _TD;i= i + 1;goto _TL68;_TL67:;}_TA= (void**)_T1F;}_T8= _tag_fat(_TA,sizeof(void*),_T1E);}return _T8;}}
# 253
void Cyc_Array_app(const struct _CycFn*f,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*);struct _fat_ptr _T4;unsigned char*_T5;void**_T6;void**_T7;int _T8;void*_T9;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;
int i=0;_TL6C: if(i < sx)goto _TL6A;else{goto _TL6B;}
_TL6A:{const struct _CycFn*_TA=f;_T2= _TA->call;_T3= (void*(*)(const struct _CycFn*self,void*))_T2;_T4= x;_T5= _T4.curr;_T6= (void**)_T5;_T7= _check_null(_T6);_T8= i;_T9= _T7[_T8];_T3(_TA,_T9);}
# 255
i= i + 1;goto _TL6C;_TL6B:;}}
# 258
void Cyc_Array_app_c(const struct _CycFn*f,void*env,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);void*_T4;struct _fat_ptr _T5;unsigned char*_T6;void**_T7;void**_T8;int _T9;void*_TA;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;
int i=0;_TL70: if(i < sx)goto _TL6E;else{goto _TL6F;}
_TL6E:{const struct _CycFn*_TB=f;_T2= _TB->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= env;_T5= x;_T6= _T5.curr;_T7= (void**)_T6;_T8= _check_null(_T7);_T9= i;_TA= _T8[_T9];_T3(_TB,_T4,_TA);}
# 260
i= i + 1;goto _TL70;_TL6F:;}}
# 267
void Cyc_Array_iter(const struct _CycFn*f,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*);struct _fat_ptr _T4;unsigned char*_T5;void**_T6;void**_T7;int _T8;void*_T9;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;
int i=0;_TL74: if(i < sx)goto _TL72;else{goto _TL73;}
_TL72:{const struct _CycFn*_TA=f;_T2= _TA->call;_T3= (void(*)(const struct _CycFn*self,void*))_T2;_T4= x;_T5= _T4.curr;_T6= (void**)_T5;_T7= _check_null(_T6);_T8= i;_T9= _T7[_T8];_T3(_TA,_T9);}
# 269
i= i + 1;goto _TL74;_TL73:;}}
# 274
void Cyc_Array_iter_c(const struct _CycFn*f,void*env,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,void*);void*_T4;struct _fat_ptr _T5;unsigned char*_T6;void**_T7;void**_T8;int _T9;void*_TA;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;
int i=0;_TL78: if(i < sx)goto _TL76;else{goto _TL77;}
_TL76:{const struct _CycFn*_TB=f;_T2= _TB->call;_T3= (void(*)(const struct _CycFn*self,void*,void*))_T2;_T4= env;_T5= x;_T6= _T5.curr;_T7= (void**)_T6;_T8= _check_null(_T7);_T9= i;_TA= _T8[_T9];_T3(_TB,_T4,_TA);}
# 276
i= i + 1;goto _TL78;_TL77:;}}
# 282
void Cyc_Array_app2(const struct _CycFn*f,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;unsigned _T1;int _T2;unsigned _T3;struct _fat_ptr _T4;unsigned _T5;struct Cyc_Array_Array_mismatch_exn_struct*_T6;struct Cyc_Array_Array_mismatch_exn_struct*_T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*,void*);struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void**_TD;int _TE;void*_TF;struct _fat_ptr _T10;unsigned char*_T11;void**_T12;void**_T13;int _T14;void*_T15;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;_T2= sx;_T3= (unsigned)_T2;_T4= y;_T5= 
_get_fat_size(_T4,sizeof(void*));if(_T3==_T5)goto _TL79;_T6= & Cyc_Array_Array_mismatch_val;_T7= (struct Cyc_Array_Array_mismatch_exn_struct*)_T6;_rethrow(_T7);goto _TL7A;_TL79: _TL7A: {
# 286
int i=0;_TL7E: if(i < sx)goto _TL7C;else{goto _TL7D;}
_TL7C:{const struct _CycFn*_T16=f;_T8= _T16->call;_T9= (void*(*)(const struct _CycFn*self,void*,void*))_T8;_TA= x;_TB= _TA.curr;_TC= (void**)_TB;_TD= _check_null(_TC);_TE= i;_TF= _TD[_TE];_T10= y;_T11= _T10.curr;_T12= (void**)_T11;_T13= _check_null(_T12);_T14= i;_T15= _T13[_T14];_T9(_T16,_TF,_T15);}
# 286
i= i + 1;goto _TL7E;_TL7D:;}}}
# 290
void Cyc_Array_app2_c(const struct _CycFn*f,void*env,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;unsigned _T1;int _T2;unsigned _T3;struct _fat_ptr _T4;unsigned _T5;struct Cyc_Array_Array_mismatch_exn_struct*_T6;struct Cyc_Array_Array_mismatch_exn_struct*_T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*,void*,void*);void*_TA;struct _fat_ptr _TB;unsigned char*_TC;void**_TD;void**_TE;int _TF;void*_T10;struct _fat_ptr _T11;unsigned char*_T12;void**_T13;void**_T14;int _T15;void*_T16;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;_T2= sx;_T3= (unsigned)_T2;_T4= y;_T5= 
_get_fat_size(_T4,sizeof(void*));if(_T3==_T5)goto _TL7F;_T6= & Cyc_Array_Array_mismatch_val;_T7= (struct Cyc_Array_Array_mismatch_exn_struct*)_T6;_rethrow(_T7);goto _TL80;_TL7F: _TL80: {
# 294
int i=0;_TL84: if(i < sx)goto _TL82;else{goto _TL83;}
_TL82:{const struct _CycFn*_T17=f;_T8= _T17->call;_T9= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T8;_TA= env;_TB= x;_TC= _TB.curr;_TD= (void**)_TC;_TE= _check_null(_TD);_TF= i;_T10= _TE[_TF];_T11= y;_T12= _T11.curr;_T13= (void**)_T12;_T14= _check_null(_T13);_T15= i;_T16= _T14[_T15];_T9(_T17,_TA,_T10,_T16);}
# 294
i= i + 1;goto _TL84;_TL83:;}}}
# 300
void Cyc_Array_iter2(const struct _CycFn*f,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;unsigned _T1;int _T2;unsigned _T3;struct _fat_ptr _T4;unsigned _T5;struct Cyc_Array_Array_mismatch_exn_struct*_T6;struct Cyc_Array_Array_mismatch_exn_struct*_T7;void(*_T8)(void);void(*_T9)(const struct _CycFn*self,void*,void*);struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void**_TD;int _TE;void*_TF;struct _fat_ptr _T10;unsigned char*_T11;void**_T12;void**_T13;int _T14;void*_T15;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;_T2= sx;_T3= (unsigned)_T2;_T4= y;_T5= 
_get_fat_size(_T4,sizeof(void*));if(_T3==_T5)goto _TL85;_T6= & Cyc_Array_Array_mismatch_val;_T7= (struct Cyc_Array_Array_mismatch_exn_struct*)_T6;_rethrow(_T7);goto _TL86;_TL85: _TL86: {
# 304
int i=0;_TL8A: if(i < sx)goto _TL88;else{goto _TL89;}
_TL88:{const struct _CycFn*_T16=f;_T8= _T16->call;_T9= (void(*)(const struct _CycFn*self,void*,void*))_T8;_TA= x;_TB= _TA.curr;_TC= (void**)_TB;_TD= _check_null(_TC);_TE= i;_TF= _TD[_TE];_T10= y;_T11= _T10.curr;_T12= (void**)_T11;_T13= _check_null(_T12);_T14= i;_T15= _T13[_T14];_T9(_T16,_TF,_T15);}
# 304
i= i + 1;goto _TL8A;_TL89:;}}}
# 308
void Cyc_Array_iter2_c(const struct _CycFn*f,void*env,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;unsigned _T1;int _T2;unsigned _T3;struct _fat_ptr _T4;unsigned _T5;struct Cyc_Array_Array_mismatch_exn_struct*_T6;struct Cyc_Array_Array_mismatch_exn_struct*_T7;void(*_T8)(void);void(*_T9)(const struct _CycFn*self,void*,void*,void*);void*_TA;struct _fat_ptr _TB;unsigned char*_TC;void**_TD;void**_TE;int _TF;void*_T10;struct _fat_ptr _T11;unsigned char*_T12;void**_T13;void**_T14;int _T15;void*_T16;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;_T2= sx;_T3= (unsigned)_T2;_T4= y;_T5= 
_get_fat_size(_T4,sizeof(void*));if(_T3==_T5)goto _TL8B;_T6= & Cyc_Array_Array_mismatch_val;_T7= (struct Cyc_Array_Array_mismatch_exn_struct*)_T6;_rethrow(_T7);goto _TL8C;_TL8B: _TL8C: {
# 312
int i=0;_TL90: if(i < sx)goto _TL8E;else{goto _TL8F;}
_TL8E:{const struct _CycFn*_T17=f;_T8= _T17->call;_T9= (void(*)(const struct _CycFn*self,void*,void*,void*))_T8;_TA= env;_TB= x;_TC= _TB.curr;_TD= (void**)_TC;_TE= _check_null(_TD);_TF= i;_T10= _TE[_TF];_T11= y;_T12= _T11.curr;_T13= (void**)_T12;_T14= _check_null(_T13);_T15= i;_T16= _T14[_T15];_T9(_T17,_TA,_T10,_T16);}
# 312
i= i + 1;goto _TL90;_TL8F:;}}}
# 319
void*Cyc_Array_fold_left(const struct _CycFn*f,void*accum,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;void*_T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;int _TA;void*_TB;void*_TC;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;{
int i=0;_TL94: if(i < sx)goto _TL92;else{goto _TL93;}
_TL92:{const struct _CycFn*_TD=f;_T3= _TD->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= accum;_T6= x;_T7= _T6.curr;_T8= (void**)_T7;_T9= _check_null(_T8);_TA= i;_TB= _T9[_TA];_T2= _T4(_TD,_T5,_TB);}accum= _T2;
# 321
i= i + 1;goto _TL94;_TL93:;}_TC= accum;
# 324
return _TC;}}
# 327
void*Cyc_Array_fold_left_c(const struct _CycFn*f,void*env,void*accum,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;void*_T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*,void*);void*_T5;void*_T6;struct _fat_ptr _T7;unsigned char*_T8;void**_T9;void**_TA;int _TB;void*_TC;void*_TD;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;{
int i=0;_TL98: if(i < sx)goto _TL96;else{goto _TL97;}
_TL96:{const struct _CycFn*_TE=f;_T3= _TE->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T3;_T5= env;_T6= accum;_T7= x;_T8= _T7.curr;_T9= (void**)_T8;_TA= _check_null(_T9);_TB= i;_TC= _TA[_TB];_T2= _T4(_TE,_T5,_T6,_TC);}accum= _T2;
# 329
i= i + 1;goto _TL98;_TL97:;}_TD= accum;
# 332
return _TD;}}
# 338
void*Cyc_Array_fold_right(const struct _CycFn*f,struct _fat_ptr x,void*accum){struct _fat_ptr _T0;unsigned _T1;unsigned _T2;void*_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;int _TA;void*_TB;void*_TC;void*_TD;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));_T2= _T1 - 1U;{int i=(int)_T2;_TL9C: if(i >= 0)goto _TL9A;else{goto _TL9B;}
_TL9A:{const struct _CycFn*_TE=f;_T4= _TE->call;_T5= (void*(*)(const struct _CycFn*self,void*,void*))_T4;_T6= x;_T7= _T6.curr;_T8= (void**)_T7;_T9= _check_null(_T8);_TA= i;_TB= _T9[_TA];_TC= accum;_T3= _T5(_TE,_TB,_TC);}accum= _T3;
# 339
i= i + -1;goto _TL9C;_TL9B:;}_TD= accum;
# 342
return _TD;}
# 344
void*Cyc_Array_fold_right_c(const struct _CycFn*f,void*env,struct _fat_ptr x,void*accum){struct _fat_ptr _T0;unsigned _T1;unsigned _T2;void*_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*,void*,void*);void*_T6;struct _fat_ptr _T7;unsigned char*_T8;void**_T9;void**_TA;int _TB;void*_TC;void*_TD;void*_TE;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));_T2= _T1 - 1U;{int i=(int)_T2;_TLA0: if(i >= 0)goto _TL9E;else{goto _TL9F;}
_TL9E:{const struct _CycFn*_TF=f;_T4= _TF->call;_T5= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T4;_T6= env;_T7= x;_T8= _T7.curr;_T9= (void**)_T8;_TA= _check_null(_T9);_TB= i;_TC= _TA[_TB];_TD= accum;_T3= _T5(_TF,_T6,_TC,_TD);}accum= _T3;
# 345
i= i + -1;goto _TLA0;_TL9F:;}_TE= accum;
# 348
return _TE;}
# 352
struct _fat_ptr Cyc_Array_rev_copy(struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;int _T3;void**_T4;unsigned _T5;unsigned _T6;struct _fat_ptr _T7;int _T8;unsigned _T9;unsigned _TA;unsigned _TB;int _TC;unsigned char*_TD;void**_TE;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;
int n=sx - 1;_T3= sx;{unsigned _TF=(unsigned)_T3;_T5= _check_times(_TF,sizeof(void*));{void**_T10=_cycalloc(_T5);{unsigned _T11=_TF;unsigned i;i= 0;_TLA4: if(i < _T11)goto _TLA2;else{goto _TLA3;}_TLA2: _T6= i;_T7= x;_T8= n;_T9= (unsigned)_T8;_TA= i;_TB= _T9 - _TA;_TC= (int)_TB;_TD= _check_fat_subscript(_T7,sizeof(void*),_TC);_TE= (void**)_TD;
_T10[_T6]= *_TE;i= i + 1;goto _TLA4;_TLA3:;}_T4= (void**)_T10;}_T2= _tag_fat(_T4,sizeof(void*),_TF);}return _T2;}}
# 359
void Cyc_Array_imp_rev(struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;unsigned _T2;struct _fat_ptr _T3;int _T4;unsigned char*_T5;void**_T6;struct _fat_ptr _T7;unsigned char*_T8;void**_T9;int _TA;struct _fat_ptr _TB;int _TC;unsigned char*_TD;void**_TE;struct _fat_ptr _TF;unsigned char*_T10;void**_T11;int _T12;
void*temp;
int i=0;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));_T2= _T1 - 1U;{int j=(int)_T2;
_TLA5: if(i < j)goto _TLA6;else{goto _TLA7;}
_TLA6: _T3= x;_T4= i;_T5= _check_fat_subscript(_T3,sizeof(void*),_T4);_T6= (void**)_T5;temp= *_T6;_T7= x;_T8= _T7.curr;_T9= (void**)_T8;_TA= i;_TB= x;_TC= j;_TD= _check_fat_subscript(_TB,sizeof(void*),_TC);_TE= (void**)_TD;
_T9[_TA]= *_TE;_TF= x;_T10= _TF.curr;_T11= (void**)_T10;_T12= j;
_T11[_T12]= temp;
i= i + 1;
j= j + -1;goto _TLA5;_TLA7:;}}
# 374
intptr_t Cyc_Array_forall(const struct _CycFn*pred,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;intptr_t _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*);struct _fat_ptr _T5;unsigned char*_T6;void**_T7;void**_T8;int _T9;void*_TA;void*_TB;long _TC;intptr_t _TD;intptr_t _TE;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;{
int i=0;_TLAB: if(i < sx)goto _TLA9;else{goto _TLAA;}
_TLA9:{const struct _CycFn*_TF=pred;_T3= _TF->call;_T4= (void*(*)(const struct _CycFn*self,void*))_T3;_T5= x;_T6= _T5.curr;_T7= (void**)_T6;_T8= _check_null(_T7);_T9= i;_TA= _T8[_T9];_TB= _T4(_TF,_TA);_TC= (long)_TB;_T2= (intptr_t)_TC;}if(_T2)goto _TLAC;else{goto _TLAE;}
_TLAE: _TD= (intptr_t)0;return _TD;_TLAC:
# 376
 i= i + 1;goto _TLAB;_TLAA:;}_TE= (intptr_t)1;
# 380
return _TE;}}
# 382
intptr_t Cyc_Array_forall_c(const struct _CycFn*pred,void*env,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;intptr_t _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;int _TA;void*_TB;void*_TC;long _TD;intptr_t _TE;intptr_t _TF;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;{
int i=0;_TLB2: if(i < sx)goto _TLB0;else{goto _TLB1;}
_TLB0:{const struct _CycFn*_T10=pred;_T3= _T10->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= env;_T6= x;_T7= _T6.curr;_T8= (void**)_T7;_T9= _check_null(_T8);_TA= i;_TB= _T9[_TA];_TC= _T4(_T10,_T5,_TB);_TD= (long)_TC;_T2= (intptr_t)_TD;}if(_T2)goto _TLB3;else{goto _TLB5;}
_TLB5: _TE= (intptr_t)0;return _TE;_TLB3:
# 384
 i= i + 1;goto _TLB2;_TLB1:;}_TF= (intptr_t)1;
# 388
return _TF;}}
# 393
intptr_t Cyc_Array_exists(const struct _CycFn*pred,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;intptr_t _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*);struct _fat_ptr _T5;unsigned char*_T6;void**_T7;void**_T8;int _T9;void*_TA;void*_TB;long _TC;intptr_t _TD;intptr_t _TE;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;{
int i=0;_TLB9: if(i < sx)goto _TLB7;else{goto _TLB8;}
_TLB7:{const struct _CycFn*_TF=pred;_T3= _TF->call;_T4= (void*(*)(const struct _CycFn*self,void*))_T3;_T5= x;_T6= _T5.curr;_T7= (void**)_T6;_T8= _check_null(_T7);_T9= i;_TA= _T8[_T9];_TB= _T4(_TF,_TA);_TC= (long)_TB;_T2= (intptr_t)_TC;}if(!_T2)goto _TLBA;_TD= (intptr_t)1;
return _TD;_TLBA:
# 395
 i= i + 1;goto _TLB9;_TLB8:;}_TE= (intptr_t)0;
# 399
return _TE;}}
# 401
intptr_t Cyc_Array_exists_c(const struct _CycFn*pred,void*env,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;intptr_t _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;int _TA;void*_TB;void*_TC;long _TD;intptr_t _TE;intptr_t _TF;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;{
int i=0;_TLBF: if(i < sx)goto _TLBD;else{goto _TLBE;}
_TLBD:{const struct _CycFn*_T10=pred;_T3= _T10->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= env;_T6= x;_T7= _T6.curr;_T8= (void**)_T7;_T9= _check_null(_T8);_TA= i;_TB= _T9[_TA];_TC= _T4(_T10,_T5,_TB);_TD= (long)_TC;_T2= (intptr_t)_TD;}if(!_T2)goto _TLC0;_TE= (intptr_t)1;
return _TE;_TLC0:
# 403
 i= i + 1;goto _TLBF;_TLBE:;}_TF= (intptr_t)0;
# 407
return _TF;}}struct _tuple0{void*f0;void*f1;};
# 412
struct _fat_ptr Cyc_Array_zip(struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;unsigned _T1;int _T2;unsigned _T3;struct _fat_ptr _T4;unsigned _T5;struct Cyc_Array_Array_mismatch_exn_struct*_T6;struct Cyc_Array_Array_mismatch_exn_struct*_T7;struct _fat_ptr _T8;int _T9;struct _tuple0*_TA;unsigned _TB;unsigned _TC;struct _fat_ptr _TD;unsigned char*_TE;void**_TF;void**_T10;unsigned _T11;int _T12;unsigned _T13;struct _fat_ptr _T14;unsigned char*_T15;void**_T16;void**_T17;unsigned _T18;int _T19;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;_T2= sx;_T3= (unsigned)_T2;_T4= y;_T5= 
_get_fat_size(_T4,sizeof(void*));if(_T3==_T5)goto _TLC2;_T6= & Cyc_Array_Array_mismatch_val;_T7= (struct Cyc_Array_Array_mismatch_exn_struct*)_T6;_rethrow(_T7);goto _TLC3;_TLC2: _TLC3: _T9= sx;{unsigned _T1A=(unsigned)_T9;_TB= _check_times(_T1A,sizeof(struct _tuple0));{struct _tuple0*_T1B=_cycalloc(_TB);{unsigned _T1C=_T1A;unsigned i;i= 0;_TLC7: if(i < _T1C)goto _TLC5;else{goto _TLC6;}_TLC5: _TC= i;_TD= x;_TE= _TD.curr;_TF= (void**)_TE;_T10= 
# 417
_check_null(_TF);_T11= i;_T12= (int)_T11;_T1B[_TC].f0= _T10[_T12];_T13= i;_T14= y;_T15= _T14.curr;_T16= (void**)_T15;_T17= _check_null(_T16);_T18= i;_T19= (int)_T18;_T1B[_T13].f1= _T17[_T19];i= i + 1;goto _TLC7;_TLC6:;}_TA= (struct _tuple0*)_T1B;}_T8= _tag_fat(_TA,sizeof(struct _tuple0),_T1A);}return _T8;}}struct _tuple1{struct _fat_ptr f0;struct _fat_ptr f1;};
# 421
struct _tuple1 Cyc_Array_split(struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;struct _tuple1 _T2;struct _fat_ptr _T3;int _T4;void**_T5;unsigned _T6;unsigned _T7;struct _fat_ptr _T8;unsigned char*_T9;struct _tuple0*_TA;struct _tuple0*_TB;unsigned _TC;int _TD;struct _tuple0 _TE;struct _fat_ptr _TF;int _T10;void**_T11;unsigned _T12;unsigned _T13;struct _fat_ptr _T14;unsigned char*_T15;struct _tuple0*_T16;struct _tuple0*_T17;unsigned _T18;int _T19;struct _tuple0 _T1A;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(struct _tuple0));{int sx=(int)_T1;{struct _tuple1 _T1B;_T4= sx;{unsigned _T1C=(unsigned)_T4;_T6= _check_times(_T1C,sizeof(void*));{void**_T1D=_cycalloc(_T6);{unsigned _T1E=_T1C;unsigned i;i= 0;_TLCB: if(i < _T1E)goto _TLC9;else{goto _TLCA;}_TLC9: _T7= i;_T8= x;_T9= _T8.curr;_TA= (struct _tuple0*)_T9;_TB= 
# 424
_check_null(_TA);_TC= i;_TD= (int)_TC;_TE= _TB[_TD];_T1D[_T7]= _TE.f0;i= i + 1;goto _TLCB;_TLCA:;}_T5= (void**)_T1D;}_T3= _tag_fat(_T5,sizeof(void*),_T1C);}_T1B.f0= _T3;_T10= sx;{unsigned _T1C=(unsigned)_T10;_T12= _check_times(_T1C,sizeof(void*));{void**_T1D=_cycalloc(_T12);{unsigned _T1E=_T1C;unsigned i;i= 0;_TLCF: if(i < _T1E)goto _TLCD;else{goto _TLCE;}_TLCD: _T13= i;_T14= x;_T15= _T14.curr;_T16= (struct _tuple0*)_T15;_T17= 
_check_null(_T16);_T18= i;_T19= (int)_T18;_T1A= _T17[_T19];_T1D[_T13]= _T1A.f1;i= i + 1;goto _TLCF;_TLCE:;}_T11= (void**)_T1D;}_TF= _tag_fat(_T11,sizeof(void*),_T1C);}_T1B.f1= _TF;_T2= _T1B;}
# 423
return _T2;}}
# 430
intptr_t Cyc_Array_memq(struct _fat_ptr l,void*x){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;unsigned char*_T3;void**_T4;void**_T5;int _T6;void*_T7;void*_T8;intptr_t _T9;intptr_t _TA;_T0= l;_T1= 
_get_fat_size(_T0,sizeof(void*));{int s=(int)_T1;{
int i=0;_TLD3: if(i < s)goto _TLD1;else{goto _TLD2;}
_TLD1: _T2= l;_T3= _T2.curr;_T4= (void**)_T3;_T5= _check_null(_T4);_T6= i;_T7= _T5[_T6];_T8= x;if(_T7!=_T8)goto _TLD4;_T9= (intptr_t)1;
return _T9;_TLD4:
# 432
 i= i + 1;goto _TLD3;_TLD2:;}_TA= (intptr_t)0;
# 436
return _TA;}}
# 439
intptr_t Cyc_Array_mem(const struct _CycFn*compare,struct _fat_ptr l,void*x){struct _fat_ptr _T0;unsigned _T1;int _T2;void(*_T3)(void);int(*_T4)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T5;unsigned char*_T6;void**_T7;void**_T8;int _T9;void*_TA;void*_TB;intptr_t _TC;intptr_t _TD;_T0= l;_T1= 
_get_fat_size(_T0,sizeof(void*));{int s=(int)_T1;{
int i=0;_TLD9: if(i < s)goto _TLD7;else{goto _TLD8;}
_TLD7:{const struct _CycFn*_TE=compare;_T3= _TE->call;_T4= (int(*)(const struct _CycFn*self,void*,void*))_T3;_T5= l;_T6= _T5.curr;_T7= (void**)_T6;_T8= _check_null(_T7);_T9= i;_TA= _T8[_T9];_TB= x;_T2= _T4(_TE,_TA,_TB);}if(0!=_T2)goto _TLDA;_TC= (intptr_t)1;
return _TC;_TLDA:
# 441
 i= i + 1;goto _TLD9;_TLD8:;}_TD= (intptr_t)0;
# 445
return _TD;}}
# 451
struct _fat_ptr Cyc_Array_extract(struct _fat_ptr x,int start,int*n_opt){struct _fat_ptr _T0;unsigned _T1;int _T2;int*_T3;int _T4;int _T5;int _T6;int _T7;struct Cyc_Core_Invalid_argument_exn_struct*_T8;void*_T9;struct _fat_ptr _TA;int _TB;void**_TC;unsigned _TD;unsigned _TE;struct _fat_ptr _TF;int _T10;unsigned _T11;unsigned _T12;unsigned _T13;int _T14;unsigned char*_T15;void**_T16;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;
if(n_opt!=0)goto _TLDC;_T2= sx - start;goto _TLDD;_TLDC: _T3= n_opt;_T2= *_T3;_TLDD: {int n=_T2;
# 455
if(start < 0)goto _TLE0;else{goto _TLE2;}_TLE2: if(n <= 0)goto _TLE0;else{goto _TLE1;}_TLE1: _T4= start;if(n_opt!=0)goto _TLE3;_T5= 0;goto _TLE4;_TLE3: _T5= n;_TLE4: _T6= _T4 + _T5;_T7= sx;if(_T6 > _T7)goto _TLE0;else{goto _TLDE;}
_TLE0:{struct Cyc_Core_Invalid_argument_exn_struct*_T17=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T17->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("Array::extract",sizeof(char),15U))_T18=_tag_fat("Array::extract",sizeof(char),15U);_T17->f1= _T18;});_T8= (struct Cyc_Core_Invalid_argument_exn_struct*)_T17;}_T9= (void*)_T8;_rethrow(_T9);goto _TLDF;_TLDE: _TLDF: _TB= n;{unsigned _T17=(unsigned)_TB;_TD= _check_times(_T17,sizeof(void*));{void**_T18=_cycalloc(_TD);{unsigned _T19=_T17;unsigned i;i= 0;_TLE8: if(i < _T19)goto _TLE6;else{goto _TLE7;}_TLE6: _TE= i;_TF= x;_T10= start;_T11= (unsigned)_T10;_T12= i;_T13= _T11 + _T12;_T14= (int)_T13;_T15= _check_fat_subscript(_TF,sizeof(void*),_T14);_T16= (void**)_T15;
# 458
_T18[_TE]= *_T16;i= i + 1;goto _TLE8;_TLE7:;}_TC= (void**)_T18;}_TA= _tag_fat(_TC,sizeof(void*),_T17);}return _TA;}}}
