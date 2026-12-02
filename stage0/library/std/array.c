#include <cyc_include.h>
 extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 359 "cyclone/library/std/list.h"
extern struct _fat_ptr Cyc_List_to_array(struct Cyc_List_List*);
# 366
extern struct Cyc_List_List*Cyc_List_from_array(struct _fat_ptr);extern char Cyc_Array_Array_mismatch[15U];struct Cyc_Array_Array_mismatch_exn_struct{char*tag;};
# 63 "cyclone/library/std/array.cyc"
void Cyc_Array_qsort(const struct _CycFn*less_eq,struct _fat_ptr arr,int len){int _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;struct Cyc_Core_Invalid_argument_exn_struct*_T4;void*_T5;int _T6;struct _fat_ptr _T7;int _T8;int _T9;int _TA;int _TB;unsigned char*_TC;void**_TD;struct _fat_ptr _TE;unsigned char*_TF;void**_T10;int _T11;int _T12;int _T13;int _T14;struct _fat_ptr _T15;int _T16;unsigned char*_T17;void**_T18;struct _fat_ptr _T19;unsigned char*_T1A;void**_T1B;int _T1C;int _T1D;void(*_T1E)(void);void*(*_T1F)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T20;int _T21;struct _fat_ptr _T22;unsigned char*_T23;unsigned char*_T24;void**_T25;void*_T26;struct _fat_ptr _T27;int _T28;struct _fat_ptr _T29;unsigned char*_T2A;unsigned char*_T2B;void**_T2C;void*_T2D;void*_T2E;long _T2F;struct _fat_ptr _T30;int _T31;unsigned char*_T32;void**_T33;struct _fat_ptr _T34;unsigned char*_T35;void**_T36;int _T37;struct _fat_ptr _T38;int _T39;unsigned char*_T3A;void**_T3B;struct _fat_ptr _T3C;unsigned char*_T3D;void**_T3E;int _T3F;int _T40;void(*_T41)(void);void*(*_T42)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T43;int _T44;struct _fat_ptr _T45;unsigned char*_T46;unsigned char*_T47;void**_T48;void*_T49;struct _fat_ptr _T4A;int _T4B;struct _fat_ptr _T4C;unsigned char*_T4D;unsigned char*_T4E;void**_T4F;void*_T50;void*_T51;long _T52;struct _fat_ptr _T53;unsigned char*_T54;void**_T55;int _T56;struct _fat_ptr _T57;unsigned char*_T58;void**_T59;int _T5A;struct _fat_ptr _T5B;int _T5C;unsigned char*_T5D;void**_T5E;struct _fat_ptr _T5F;unsigned char*_T60;void**_T61;int _T62;int _T63;void(*_T64)(void);void*(*_T65)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T66;int _T67;struct _fat_ptr _T68;unsigned char*_T69;unsigned char*_T6A;void**_T6B;void*_T6C;struct _fat_ptr _T6D;int _T6E;struct _fat_ptr _T6F;unsigned char*_T70;unsigned char*_T71;void**_T72;void*_T73;void*_T74;long _T75;struct _fat_ptr _T76;int _T77;unsigned char*_T78;void**_T79;struct _fat_ptr _T7A;unsigned char*_T7B;void**_T7C;int _T7D;struct _fat_ptr _T7E;unsigned char*_T7F;void**_T80;int _T81;struct _fat_ptr _T82;unsigned char*_T83;void**_T84;int _T85;int _T86;void(*_T87)(void);void*(*_T88)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T89;int _T8A;struct _fat_ptr _T8B;unsigned char*_T8C;unsigned char*_T8D;void**_T8E;void*_T8F;struct _fat_ptr _T90;int _T91;struct _fat_ptr _T92;unsigned char*_T93;unsigned char*_T94;void**_T95;void*_T96;void*_T97;long _T98;int _T99;void(*_T9A)(void);void*(*_T9B)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T9C;int _T9D;struct _fat_ptr _T9E;unsigned char*_T9F;unsigned char*_TA0;void**_TA1;void*_TA2;struct _fat_ptr _TA3;int _TA4;struct _fat_ptr _TA5;unsigned char*_TA6;unsigned char*_TA7;void**_TA8;void*_TA9;void*_TAA;long _TAB;struct _fat_ptr _TAC;int _TAD;unsigned char*_TAE;void**_TAF;struct _fat_ptr _TB0;unsigned char*_TB1;void**_TB2;int _TB3;struct _fat_ptr _TB4;int _TB5;unsigned char*_TB6;void**_TB7;struct _fat_ptr _TB8;unsigned char*_TB9;void**_TBA;int _TBB;struct _fat_ptr _TBC;unsigned char*_TBD;void**_TBE;int _TBF;struct _fat_ptr _TC0;unsigned char*_TC1;void**_TC2;int _TC3;struct _fat_ptr _TC4;int _TC5;unsigned char*_TC6;void**_TC7;struct _fat_ptr _TC8;unsigned char*_TC9;void**_TCA;int _TCB;int _TCC;int _TCD;int*_TCE;int _TCF;char*_TD0;int*_TD1;int*_TD2;int _TD3;char*_TD4;int*_TD5;int*_TD6;int _TD7;char*_TD8;int*_TD9;int*_TDA;int _TDB;char*_TDC;int*_TDD;int _TDE;void(*_TDF)(void);void*(*_TE0)(const struct _CycFn*self,void*,void*);struct _fat_ptr _TE1;int _TE2;struct _fat_ptr _TE3;unsigned char*_TE4;unsigned char*_TE5;void**_TE6;void*_TE7;struct _fat_ptr _TE8;int _TE9;struct _fat_ptr _TEA;struct _fat_ptr _TEB;unsigned char*_TEC;unsigned char*_TED;void**_TEE;void*_TEF;void*_TF0;long _TF1;struct _fat_ptr _TF2;int _TF3;unsigned char*_TF4;void**_TF5;struct _fat_ptr _TF6;unsigned char*_TF7;void**_TF8;int _TF9;struct _fat_ptr _TFA;int _TFB;unsigned char*_TFC;void**_TFD;struct _fat_ptr _TFE;unsigned char*_TFF;void**_T100;int _T101;int*_T102;int _T103;char*_T104;int*_T105;int*_T106;int _T107;char*_T108;int*_T109;
# 66
int base_ofs=0;
# 69
void*temp;
int sp[40U];
int sp_ofs;
int i;int j;int limit_ofs;
# 74
if(base_ofs < 0)goto _TL2;else{goto _TL4;}_TL4: _T0= base_ofs + len;_T1= (unsigned)_T0;_T2= arr;_T3= _get_fat_size(_T2,sizeof(void*));if(_T1 > _T3)goto _TL2;else{goto _TL3;}_TL3: if(len < 0)goto _TL2;else{goto _TL0;}
_TL2:{struct Cyc_Core_Invalid_argument_exn_struct*_T10A=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T10A->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("Array::qsort",sizeof(char),13U))_T10B=_tag_fat("Array::qsort",sizeof(char),13U);_T10A->f1= _T10B;});_T4= (struct Cyc_Core_Invalid_argument_exn_struct*)_T10A;}_T5= (void*)_T4;_rethrow(_T5);goto _TL1;_TL0: _TL1:
# 77
 limit_ofs= base_ofs + len;
sp_ofs= 0;_TL8:
# 80
 if(1)goto _TL6;else{goto _TL7;}
_TL6: _T6= limit_ofs - base_ofs;if(_T6 <= 3)goto _TL9;_T7= arr;_T8= limit_ofs - base_ofs;_T9= _T8 / 2;_TA= base_ofs;_TB= _T9 + _TA;_TC= _check_fat_subscript(_T7,sizeof(void*),_TB);_TD= (void**)_TC;
# 83
temp= *_TD;_TE= arr;_TF= _TE.curr;_T10= (void**)_TF;_T11= limit_ofs - base_ofs;_T12= _T11 / 2;_T13= base_ofs;_T14= _T12 + _T13;_T15= arr;_T16= base_ofs;_T17= _check_fat_subscript(_T15,sizeof(void*),_T16);_T18= (void**)_T17;_T10[_T14]= *_T18;_T19= arr;_T1A= _T19.curr;_T1B= (void**)_T1A;_T1C= base_ofs;_T1B[_T1C]= temp;
i= base_ofs + 1;
j= limit_ofs - 1;{const struct _CycFn*_T10A=less_eq;_T1E= _T10A->call;_T1F= (void*(*)(const struct _CycFn*self,void*,void*))_T1E;_T20= arr;_T21= i;_T22= 
_fat_ptr_plus(_T20,sizeof(void*),_T21);_T23= _untag_fat_ptr_check_bound(_T22,sizeof(void*),1U);_T24= _check_null(_T23);_T25= (void**)_T24;_T26= (void*)_T25;_T27= arr;_T28= j;_T29= _fat_ptr_plus(_T27,sizeof(void*),_T28);_T2A= _untag_fat_ptr_check_bound(_T29,sizeof(void*),1U);_T2B= _check_null(_T2A);_T2C= (void**)_T2B;_T2D= (void*)_T2C;_T2E= _T1F(_T10A,_T26,_T2D);_T2F= (long)_T2E;_T1D= (int)_T2F;}if(_T1D <= 0)goto _TLB;_T30= arr;_T31= i;_T32= _check_fat_subscript(_T30,sizeof(void*),_T31);_T33= (void**)_T32;
temp= *_T33;_T34= arr;_T35= _T34.curr;_T36= (void**)_T35;_T37= i;_T38= arr;_T39= j;_T3A= _check_fat_subscript(_T38,sizeof(void*),_T39);_T3B= (void**)_T3A;_T36[_T37]= *_T3B;_T3C= arr;_T3D= _T3C.curr;_T3E= (void**)_T3D;_T3F= j;_T3E[_T3F]= temp;goto _TLC;_TLB: _TLC:{const struct _CycFn*_T10A=less_eq;_T41= _T10A->call;_T42= (void*(*)(const struct _CycFn*self,void*,void*))_T41;_T43= arr;_T44= base_ofs;_T45= 
_fat_ptr_plus(_T43,sizeof(void*),_T44);_T46= _untag_fat_ptr_check_bound(_T45,sizeof(void*),1U);_T47= _check_null(_T46);_T48= (void**)_T47;_T49= (void*)_T48;_T4A= arr;_T4B= j;_T4C= _fat_ptr_plus(_T4A,sizeof(void*),_T4B);_T4D= _untag_fat_ptr(_T4C,sizeof(void*),1U);_T4E= _check_null(_T4D);_T4F= (void**)_T4E;_T50= (void*)_T4F;_T51= _T42(_T10A,_T49,_T50);_T52= (long)_T51;_T40= (int)_T52;}if(_T40 <= 0)goto _TLD;_T53= arr;_T54= _T53.curr;_T55= (void**)_T54;_T56= base_ofs;
temp= _T55[_T56];_T57= arr;_T58= _T57.curr;_T59= (void**)_T58;_T5A= base_ofs;_T5B= arr;_T5C= j;_T5D= _check_fat_subscript(_T5B,sizeof(void*),_T5C);_T5E= (void**)_T5D;_T59[_T5A]= *_T5E;_T5F= arr;_T60= _T5F.curr;_T61= (void**)_T60;_T62= j;_T61[_T62]= temp;goto _TLE;_TLD: _TLE:{const struct _CycFn*_T10A=less_eq;_T64= _T10A->call;_T65= (void*(*)(const struct _CycFn*self,void*,void*))_T64;_T66= arr;_T67= i;_T68= 
_fat_ptr_plus(_T66,sizeof(void*),_T67);_T69= _untag_fat_ptr(_T68,sizeof(void*),1U);_T6A= _check_null(_T69);_T6B= (void**)_T6A;_T6C= (void*)_T6B;_T6D= arr;_T6E= base_ofs;_T6F= _fat_ptr_plus(_T6D,sizeof(void*),_T6E);_T70= _untag_fat_ptr(_T6F,sizeof(void*),1U);_T71= _check_null(_T70);_T72= (void**)_T71;_T73= (void*)_T72;_T74= _T65(_T10A,_T6C,_T73);_T75= (long)_T74;_T63= (int)_T75;}if(_T63 <= 0)goto _TLF;_T76= arr;_T77= i;_T78= _check_fat_subscript(_T76,sizeof(void*),_T77);_T79= (void**)_T78;
temp= *_T79;_T7A= arr;_T7B= _T7A.curr;_T7C= (void**)_T7B;_T7D= i;_T7E= arr;_T7F= _T7E.curr;_T80= (void**)_T7F;_T81= base_ofs;_T7C[_T7D]= _T80[_T81];_T82= arr;_T83= _T82.curr;_T84= (void**)_T83;_T85= base_ofs;_T84[_T85]= temp;goto _TL10;_TLF: _TL10: _TL14:
 if(1)goto _TL12;else{goto _TL13;}
_TL12:
 _TL15: i= i + 1;{const struct _CycFn*_T10A=less_eq;_T87= _T10A->call;_T88= (void*(*)(const struct _CycFn*self,void*,void*))_T87;_T89= arr;_T8A= i;_T8B= 
_fat_ptr_plus(_T89,sizeof(void*),_T8A);_T8C= _untag_fat_ptr_check_bound(_T8B,sizeof(void*),1U);_T8D= _check_null(_T8C);_T8E= (void**)_T8D;_T8F= (void*)_T8E;_T90= arr;_T91= base_ofs;_T92= _fat_ptr_plus(_T90,sizeof(void*),_T91);_T93= _untag_fat_ptr(_T92,sizeof(void*),1U);_T94= _check_null(_T93);_T95= (void**)_T94;_T96= (void*)_T95;_T97= _T88(_T10A,_T8F,_T96);_T98= (long)_T97;_T86= (int)_T98;}
# 93
if(_T86 < 0)goto _TL15;else{goto _TL16;}_TL16:
# 97
 _TL17: j= j + -1;{const struct _CycFn*_T10A=less_eq;_T9A= _T10A->call;_T9B= (void*(*)(const struct _CycFn*self,void*,void*))_T9A;_T9C= arr;_T9D= j;_T9E= 
_fat_ptr_plus(_T9C,sizeof(void*),_T9D);_T9F= _untag_fat_ptr_check_bound(_T9E,sizeof(void*),1U);_TA0= _check_null(_T9F);_TA1= (void**)_TA0;_TA2= (void*)_TA1;_TA3= arr;_TA4= base_ofs;_TA5= _fat_ptr_plus(_TA3,sizeof(void*),_TA4);_TA6= _untag_fat_ptr(_TA5,sizeof(void*),1U);_TA7= _check_null(_TA6);_TA8= (void**)_TA7;_TA9= (void*)_TA8;_TAA= _T9B(_T10A,_TA2,_TA9);_TAB= (long)_TAA;_T99= (int)_TAB;}
# 96
if(_T99 > 0)goto _TL17;else{goto _TL18;}_TL18:
# 99
 if(i <= j)goto _TL19;goto _TL13;_TL19: _TAC= arr;_TAD= i;_TAE= _check_fat_subscript(_TAC,sizeof(void*),_TAD);_TAF= (void**)_TAE;
# 101
temp= *_TAF;_TB0= arr;_TB1= _TB0.curr;_TB2= (void**)_TB1;_TB3= i;_TB4= arr;_TB5= j;_TB6= _check_fat_subscript(_TB4,sizeof(void*),_TB5);_TB7= (void**)_TB6;_TB2[_TB3]= *_TB7;_TB8= arr;_TB9= _TB8.curr;_TBA= (void**)_TB9;_TBB= j;_TBA[_TBB]= temp;goto _TL14;_TL13: _TBC= arr;_TBD= _TBC.curr;_TBE= (void**)_TBD;_TBF= base_ofs;
# 103
temp= _TBE[_TBF];_TC0= arr;_TC1= _TC0.curr;_TC2= (void**)_TC1;_TC3= base_ofs;_TC4= arr;_TC5= j;_TC6= _check_fat_subscript(_TC4,sizeof(void*),_TC5);_TC7= (void**)_TC6;_TC2[_TC3]= *_TC7;_TC8= arr;_TC9= _TC8.curr;_TCA= (void**)_TC9;_TCB= j;_TCA[_TCB]= temp;_TCC= j - base_ofs;_TCD= limit_ofs - i;
# 105
if(_TCC <= _TCD)goto _TL1B;_TCE= sp;_TCF= sp_ofs;_TD0= _check_known_subscript_notnull(_TCE,40U,sizeof(int),_TCF);_TD1= (int*)_TD0;
*_TD1= base_ofs;_TD2= sp;_TD3= sp_ofs + 1;_TD4= _check_known_subscript_notnull(_TD2,40U,sizeof(int),_TD3);_TD5= (int*)_TD4;
*_TD5= j;
base_ofs= i;goto _TL1C;
# 110
_TL1B: _TD6= sp;_TD7= sp_ofs;_TD8= _check_known_subscript_notnull(_TD6,40U,sizeof(int),_TD7);_TD9= (int*)_TD8;*_TD9= i;_TDA= sp;_TDB= sp_ofs + 1;_TDC= _check_known_subscript_notnull(_TDA,40U,sizeof(int),_TDB);_TDD= (int*)_TDC;
*_TDD= limit_ofs;
limit_ofs= j;_TL1C:
# 114
 sp_ofs= sp_ofs + 2;goto _TLA;
# 116
_TL9: j= base_ofs;i= j + 1;_TL20: if(i < limit_ofs)goto _TL1E;else{goto _TL1F;}
_TL1E: _TL24:{const struct _CycFn*_T10A=less_eq;_TDF= _T10A->call;_TE0= (void*(*)(const struct _CycFn*self,void*,void*))_TDF;_TE1= arr;_TE2= j;_TE3= _fat_ptr_plus(_TE1,sizeof(void*),_TE2);_TE4= _untag_fat_ptr_check_bound(_TE3,sizeof(void*),1U);_TE5= _check_null(_TE4);_TE6= (void**)_TE5;_TE7= (void*)_TE6;_TE8= arr;_TE9= j;_TEA= _fat_ptr_plus(_TE8,sizeof(void*),_TE9);_TEB= _fat_ptr_plus(_TEA,sizeof(void*),1);_TEC= _untag_fat_ptr_check_bound(_TEB,sizeof(void*),1U);_TED= _check_null(_TEC);_TEE= (void**)_TED;_TEF= (void*)_TEE;_TF0= _TE0(_T10A,_TE7,_TEF);_TF1= (long)_TF0;_TDE= (int)_TF1;}if(_TDE > 0)goto _TL22;else{goto _TL23;}
_TL22: _TF2= arr;_TF3= j;_TF4= _check_fat_subscript(_TF2,sizeof(void*),_TF3);_TF5= (void**)_TF4;temp= *_TF5;_TF6= arr;_TF7= _TF6.curr;_TF8= (void**)_TF7;_TF9= j;_TFA= arr;_TFB= j + 1;_TFC= _check_fat_subscript(_TFA,sizeof(void*),_TFB);_TFD= (void**)_TFC;_TF8[_TF9]= *_TFD;_TFE= arr;_TFF= _TFE.curr;_T100= (void**)_TFF;_T101= j + 1;_T100[_T101]= temp;
if(j!=base_ofs)goto _TL25;goto _TL23;_TL25:
# 117
 j= j + -1;goto _TL24;_TL23:
# 116
 j= i;i= i + 1;goto _TL20;_TL1F:
# 122
 if(sp_ofs==0)goto _TL27;
sp_ofs= sp_ofs - 2;_T102= sp;_T103= sp_ofs;_T104= _check_known_subscript_notnull(_T102,40U,sizeof(int),_T103);_T105= (int*)_T104;
base_ofs= *_T105;_T106= sp;_T107= sp_ofs + 1;_T108= _check_known_subscript_notnull(_T106,40U,sizeof(int),_T107);_T109= (int*)_T108;
limit_ofs= *_T109;goto _TL28;
# 127
_TL27: goto _TL7;_TL28: _TLA: goto _TL8;_TL7:;}
# 141
void Cyc_Array_msort(const struct _CycFn*less_eq,struct _fat_ptr arr,int len){int _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;struct Cyc_Core_Invalid_argument_exn_struct*_T4;void*_T5;struct _fat_ptr _T6;int _T7;void**_T8;unsigned _T9;unsigned _TA;struct _fat_ptr _TB;unsigned char*_TC;void**_TD;void**_TE;int _TF;int _T10;int _T11;int _T12;int _T13;int _T14;int _T15;int _T16;int _T17;int _T18;int _T19;void(*_T1A)(void);void*(*_T1B)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T1C;int _T1D;struct _fat_ptr _T1E;unsigned char*_T1F;unsigned char*_T20;void**_T21;void*_T22;struct _fat_ptr _T23;int _T24;struct _fat_ptr _T25;unsigned char*_T26;unsigned char*_T27;void**_T28;void*_T29;void*_T2A;long _T2B;struct _fat_ptr _T2C;int _T2D;int _T2E;unsigned char*_T2F;void**_T30;struct _fat_ptr _T31;int _T32;int _T33;unsigned char*_T34;void**_T35;struct _fat_ptr _T36;int _T37;int _T38;unsigned char*_T39;void**_T3A;struct _fat_ptr _T3B;int _T3C;int _T3D;unsigned char*_T3E;void**_T3F;struct _fat_ptr _T40;int _T41;int _T42;unsigned char*_T43;void**_T44;struct _fat_ptr _T45;int _T46;int _T47;unsigned char*_T48;void**_T49;struct _fat_ptr _T4A;int _T4B;int _T4C;unsigned char*_T4D;void**_T4E;struct _fat_ptr _T4F;int _T50;int _T51;unsigned char*_T52;void**_T53;int _T54;int _T55;long _T56;struct _fat_ptr _T57;unsigned char*_T58;void**_T59;int _T5A;struct _fat_ptr _T5B;unsigned char*_T5C;void**_T5D;int _T5E;_T0= len;_T1= (unsigned)_T0;_T2= arr;_T3= 
_get_fat_size(_T2,sizeof(void*));if(_T1 > _T3)goto _TL2B;else{goto _TL2C;}_TL2C: if(len < 0)goto _TL2B;else{goto _TL29;}
_TL2B:{struct Cyc_Core_Invalid_argument_exn_struct*_T5F=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T5F->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("Array::msort",sizeof(char),13U))_T60=_tag_fat("Array::msort",sizeof(char),13U);_T5F->f1= _T60;});_T4= (struct Cyc_Core_Invalid_argument_exn_struct*)_T5F;}_T5= (void*)_T4;_rethrow(_T5);goto _TL2A;_TL29: _TL2A: _T7= len;{unsigned _T5F=(unsigned)_T7;_T9= _check_times(_T5F,sizeof(void*));{void**_T60=_cycalloc(_T9);{unsigned _T61=_T5F;unsigned i;i= 0;_TL30: if(i < _T61)goto _TL2E;else{goto _TL2F;}_TL2E: _TA= i;_TB= arr;_TC= _TB.curr;_TD= (void**)_TC;_TE= 
# 145
_check_null(_TD);_T60[_TA]= _TE[0];i= i + 1;goto _TL30;_TL2F:;}_T8= (void**)_T60;}_T6= _tag_fat(_T8,sizeof(void*),_T5F);}{struct _fat_ptr from=_T6;
struct _fat_ptr to=arr;
struct _fat_ptr swap;
# 149
long swapped=0;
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
_TL3E:{const struct _CycFn*_T5F=less_eq;_T1A= _T5F->call;_T1B= (void*(*)(const struct _CycFn*self,void*,void*))_T1A;_T1C= from;_T1D= lstart;_T1E= _fat_ptr_plus(_T1C,sizeof(void*),_T1D);_T1F= _untag_fat_ptr_check_bound(_T1E,sizeof(void*),1U);_T20= _check_null(_T1F);_T21= (void**)_T20;_T22= (void*)_T21;_T23= from;_T24= rstart;_T25= _fat_ptr_plus(_T23,sizeof(void*),_T24);_T26= _untag_fat_ptr_check_bound(_T25,sizeof(void*),1U);_T27= _check_null(_T26);_T28= (void**)_T27;_T29= (void*)_T28;_T2A= _T1B(_T5F,_T22,_T29);_T2B= (long)_T2A;_T19= (int)_T2B;}if(_T19 > 0)goto _TL41;_T2C= to;_T2D= dest;
dest= _T2D + 1;_T2E= _T2D;_T2F= _check_fat_subscript(_T2C,sizeof(void*),_T2E);_T30= (void**)_T2F;_T31= from;_T32= lstart;lstart= _T32 + 1;_T33= _T32;_T34= _check_fat_subscript(_T31,sizeof(void*),_T33);_T35= (void**)_T34;*_T30= *_T35;goto _TL42;
# 178
_TL41: _T36= to;_T37= dest;dest= _T37 + 1;_T38= _T37;_T39= _check_fat_subscript(_T36,sizeof(void*),_T38);_T3A= (void**)_T39;_T3B= from;_T3C= rstart;rstart= _T3C + 1;_T3D= _T3C;_T3E= _check_fat_subscript(_T3B,sizeof(void*),_T3D);_T3F= (void**)_T3E;*_T3A= *_T3F;_TL42: goto _TL3D;_TL3F:
# 183
 _TL43: if(lstart < lend)goto _TL44;else{goto _TL45;}
_TL44: _T40= to;_T41= dest;dest= _T41 + 1;_T42= _T41;_T43= _check_fat_subscript(_T40,sizeof(void*),_T42);_T44= (void**)_T43;_T45= from;_T46= lstart;lstart= _T46 + 1;_T47= _T46;_T48= _check_fat_subscript(_T45,sizeof(void*),_T47);_T49= (void**)_T48;*_T44= *_T49;goto _TL43;_TL45:
# 186
 _TL46: if(rstart < rend)goto _TL47;else{goto _TL48;}
_TL47: _T4A= to;_T4B= dest;dest= _T4B + 1;_T4C= _T4B;_T4D= _check_fat_subscript(_T4A,sizeof(void*),_T4C);_T4E= (void**)_T4D;_T4F= from;_T50= rstart;rstart= _T50 + 1;_T51= _T50;_T52= _check_fat_subscript(_T4F,sizeof(void*),_T51);_T53= (void**)_T52;*_T4E= *_T53;goto _TL46;_TL48: _T54= start;_T55= stepsize * 2;
# 168
start= _T54 + _T55;goto _TL38;_TL37:
# 162
 stepsize= stepsize * 2;goto _TL34;_TL33: _T56= swapped;
# 192
if(!_T56)goto _TL49;{
int i=0;_TL4E: if(i < len)goto _TL4C;else{goto _TL4D;}
_TL4C: _T57= from;_T58= _T57.curr;_T59= (void**)_T58;_T5A= i;_T5B= to;_T5C= _T5B.curr;_T5D= (void**)_T5C;_T5E= i;_T59[_T5A]= _T5D[_T5E];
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
long Cyc_Array_forall(const struct _CycFn*pred,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;long _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*);struct _fat_ptr _T5;unsigned char*_T6;void**_T7;void**_T8;int _T9;void*_TA;void*_TB;long _TC;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;{
int i=0;_TLAB: if(i < sx)goto _TLA9;else{goto _TLAA;}
_TLA9:{const struct _CycFn*_TD=pred;_T3= _TD->call;_T4= (void*(*)(const struct _CycFn*self,void*))_T3;_T5= x;_T6= _T5.curr;_T7= (void**)_T6;_T8= _check_null(_T7);_T9= i;_TA= _T8[_T9];_TB= _T4(_TD,_TA);_TC= (long)_TB;_T2= (long)_TC;}if(_T2)goto _TLAC;else{goto _TLAE;}
_TLAE: return 0;_TLAC:
# 376
 i= i + 1;goto _TLAB;_TLAA:;}
# 380
return 1;}}
# 382
long Cyc_Array_forall_c(const struct _CycFn*pred,void*env,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;long _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;int _TA;void*_TB;void*_TC;long _TD;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;{
int i=0;_TLB2: if(i < sx)goto _TLB0;else{goto _TLB1;}
_TLB0:{const struct _CycFn*_TE=pred;_T3= _TE->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= env;_T6= x;_T7= _T6.curr;_T8= (void**)_T7;_T9= _check_null(_T8);_TA= i;_TB= _T9[_TA];_TC= _T4(_TE,_T5,_TB);_TD= (long)_TC;_T2= (long)_TD;}if(_T2)goto _TLB3;else{goto _TLB5;}
_TLB5: return 0;_TLB3:
# 384
 i= i + 1;goto _TLB2;_TLB1:;}
# 388
return 1;}}
# 393
long Cyc_Array_exists(const struct _CycFn*pred,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;long _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*);struct _fat_ptr _T5;unsigned char*_T6;void**_T7;void**_T8;int _T9;void*_TA;void*_TB;long _TC;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;{
int i=0;_TLB9: if(i < sx)goto _TLB7;else{goto _TLB8;}
_TLB7:{const struct _CycFn*_TD=pred;_T3= _TD->call;_T4= (void*(*)(const struct _CycFn*self,void*))_T3;_T5= x;_T6= _T5.curr;_T7= (void**)_T6;_T8= _check_null(_T7);_T9= i;_TA= _T8[_T9];_TB= _T4(_TD,_TA);_TC= (long)_TB;_T2= (long)_TC;}if(!_T2)goto _TLBA;
return 1;_TLBA:
# 395
 i= i + 1;goto _TLB9;_TLB8:;}
# 399
return 0;}}
# 401
long Cyc_Array_exists_c(const struct _CycFn*pred,void*env,struct _fat_ptr x){struct _fat_ptr _T0;unsigned _T1;long _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;int _TA;void*_TB;void*_TC;long _TD;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;{
int i=0;_TLBF: if(i < sx)goto _TLBD;else{goto _TLBE;}
_TLBD:{const struct _CycFn*_TE=pred;_T3= _TE->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= env;_T6= x;_T7= _T6.curr;_T8= (void**)_T7;_T9= _check_null(_T8);_TA= i;_TB= _T9[_TA];_TC= _T4(_TE,_T5,_TB);_TD= (long)_TC;_T2= (long)_TD;}if(!_T2)goto _TLC0;
return 1;_TLC0:
# 403
 i= i + 1;goto _TLBF;_TLBE:;}
# 407
return 0;}}struct _tuple0{void*f0;void*f1;};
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
long Cyc_Array_memq(struct _fat_ptr l,void*x){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;unsigned char*_T3;void**_T4;void**_T5;int _T6;void*_T7;void*_T8;_T0= l;_T1= 
_get_fat_size(_T0,sizeof(void*));{int s=(int)_T1;{
int i=0;_TLD3: if(i < s)goto _TLD1;else{goto _TLD2;}
_TLD1: _T2= l;_T3= _T2.curr;_T4= (void**)_T3;_T5= _check_null(_T4);_T6= i;_T7= _T5[_T6];_T8= x;if(_T7!=_T8)goto _TLD4;
return 1;_TLD4:
# 432
 i= i + 1;goto _TLD3;_TLD2:;}
# 436
return 0;}}
# 439
long Cyc_Array_mem(const struct _CycFn*compare,struct _fat_ptr l,void*x){struct _fat_ptr _T0;unsigned _T1;int _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T5;unsigned char*_T6;void**_T7;void**_T8;int _T9;void*_TA;void*_TB;void*_TC;long _TD;_T0= l;_T1= 
_get_fat_size(_T0,sizeof(void*));{int s=(int)_T1;{
int i=0;_TLD9: if(i < s)goto _TLD7;else{goto _TLD8;}
_TLD7:{const struct _CycFn*_TE=compare;_T3= _TE->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= l;_T6= _T5.curr;_T7= (void**)_T6;_T8= _check_null(_T7);_T9= i;_TA= _T8[_T9];_TB= x;_TC= _T4(_TE,_TA,_TB);_TD= (long)_TC;_T2= (int)_TD;}if(0!=_T2)goto _TLDA;
return 1;_TLDA:
# 441
 i= i + 1;goto _TLD9;_TLD8:;}
# 445
return 0;}}
# 451
struct _fat_ptr Cyc_Array_extract(struct _fat_ptr x,int start,int*n_opt){struct _fat_ptr _T0;unsigned _T1;int _T2;int*_T3;int _T4;int _T5;int _T6;int _T7;struct Cyc_Core_Invalid_argument_exn_struct*_T8;void*_T9;struct _fat_ptr _TA;int _TB;void**_TC;unsigned _TD;unsigned _TE;struct _fat_ptr _TF;int _T10;unsigned _T11;unsigned _T12;unsigned _T13;int _T14;unsigned char*_T15;void**_T16;_T0= x;_T1= 
_get_fat_size(_T0,sizeof(void*));{int sx=(int)_T1;
if(n_opt!=0)goto _TLDC;_T2= sx - start;goto _TLDD;_TLDC: _T3= n_opt;_T2= *_T3;_TLDD: {int n=_T2;
# 455
if(start < 0)goto _TLE0;else{goto _TLE2;}_TLE2: if(n <= 0)goto _TLE0;else{goto _TLE1;}_TLE1: _T4= start;if(n_opt!=0)goto _TLE3;_T5= 0;goto _TLE4;_TLE3: _T5= n;_TLE4: _T6= _T4 + _T5;_T7= sx;if(_T6 > _T7)goto _TLE0;else{goto _TLDE;}
_TLE0:{struct Cyc_Core_Invalid_argument_exn_struct*_T17=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T17->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("Array::extract",sizeof(char),15U))_T18=_tag_fat("Array::extract",sizeof(char),15U);_T17->f1= _T18;});_T8= (struct Cyc_Core_Invalid_argument_exn_struct*)_T17;}_T9= (void*)_T8;_rethrow(_T9);goto _TLDF;_TLDE: _TLDF: _TB= n;{unsigned _T17=(unsigned)_TB;_TD= _check_times(_T17,sizeof(void*));{void**_T18=_cycalloc(_TD);{unsigned _T19=_T17;unsigned i;i= 0;_TLE8: if(i < _T19)goto _TLE6;else{goto _TLE7;}_TLE6: _TE= i;_TF= x;_T10= start;_T11= (unsigned)_T10;_T12= i;_T13= _T11 + _T12;_T14= (int)_T13;_T15= _check_fat_subscript(_TF,sizeof(void*),_T14);_T16= (void**)_T15;
# 458
_T18[_TE]= *_T16;i= i + 1;goto _TLE8;_TLE7:;}_TC= (void**)_T18;}_TA= _tag_fat(_TC,sizeof(void*),_T17);}return _TA;}}}
