#include <cyc_include.h>
 struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 235 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 29 "cyclone/library/std/assert.h"
extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);
# 157 "cyclone/library/std/cycboot.h"
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 108 "cyclone/library/std/dict.h"
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 41 "cyclone/library/std/bitvec.cyc"
long Cyc_Bitvec_get(struct _fat_ptr bvec,int pos){struct _fat_ptr _T0;int _T1;unsigned char*_T2;int*_T3;int _T4;int _T5;int _T6;int _T7;int _T8;
int word=pos >> 5;
int offset=pos & 31;_T0= bvec;_T1= word;_T2= _check_fat_subscript(_T0,sizeof(int),_T1);_T3= (int*)_T2;_T4= *_T3;_T5= offset;_T6= _T4 >> _T5;_T7= _T6 & 1;_T8= _T7==1;
return _T8;}
# 47
void Cyc_Bitvec_set(struct _fat_ptr bvec,int pos){struct _fat_ptr _T0;unsigned char*_T1;int*_T2;int _T3;struct _fat_ptr _T4;int _T5;unsigned char*_T6;int*_T7;int _T8;unsigned _T9;unsigned _TA;unsigned _TB;
int word=pos >> 5;
int offset=pos & 31;_T0= bvec;_T1= _T0.curr;_T2= (int*)_T1;_T3= word;_T4= bvec;_T5= word;_T6= _check_fat_subscript(_T4,sizeof(int),_T5);_T7= (int*)_T6;_T8= *_T7;_T9= (unsigned)_T8;_TA= 1U << offset;_TB= _T9 | _TA;
_T2[_T3]= (int)_TB;}
# 53
void Cyc_Bitvec_clear(struct _fat_ptr bvec,int pos){struct _fat_ptr _T0;unsigned char*_T1;int*_T2;int _T3;struct _fat_ptr _T4;int _T5;unsigned char*_T6;int*_T7;int _T8;unsigned _T9;unsigned _TA;unsigned _TB;unsigned _TC;
int word=pos >> 5;
int offset=pos & 31;_T0= bvec;_T1= _T0.curr;_T2= (int*)_T1;_T3= word;_T4= bvec;_T5= word;_T6= _check_fat_subscript(_T4,sizeof(int),_T5);_T7= (int*)_T6;_T8= *_T7;_T9= (unsigned)_T8;_TA= 1U << offset;_TB= ~ _TA;_TC= _T9 & _TB;
_T2[_T3]= (int)_TC;}
# 59
long Cyc_Bitvec_get_and_set(struct _fat_ptr bvec,int pos){struct _fat_ptr _T0;int _T1;unsigned char*_T2;int*_T3;int _T4;int _T5;long _T6;struct _fat_ptr _T7;unsigned char*_T8;int*_T9;int _TA;int _TB;unsigned _TC;unsigned _TD;unsigned _TE;long _TF;
int word=pos >> 5;
int offset=pos & 31;_T0= bvec;_T1= word;_T2= _check_fat_subscript(_T0,sizeof(int),_T1);_T3= (int*)_T2;{
int slot=*_T3;_T4= slot >> offset;_T5= _T4 & 1;{
long ans=_T5==1;_T6= ans;
if(_T6)goto _TL0;else{goto _TL2;}
_TL2: _T7= bvec;_T8= _T7.curr;_T9= (int*)_T8;_TA= word;_TB= slot;_TC= (unsigned)_TB;_TD= 1U << offset;_TE= _TC | _TD;_T9[_TA]= (int)_TE;goto _TL1;_TL0: _TL1: _TF= ans;
return _TF;}}}
# 69
void Cyc_Bitvec_union_two(struct _fat_ptr dest,struct _fat_ptr src1,struct _fat_ptr src2){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;unsigned _T4;struct _fat_ptr _T5;unsigned _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;int _T9;unsigned _TA;unsigned _TB;struct _fat_ptr _TC;unsigned char*_TD;int*_TE;int*_TF;int _T10;struct _fat_ptr _T11;unsigned char*_T12;int*_T13;int*_T14;int _T15;int _T16;struct _fat_ptr _T17;unsigned char*_T18;int*_T19;int*_T1A;int _T1B;int _T1C;_T0= dest;{
unsigned len=_get_fat_size(_T0,sizeof(int));_T1= len;_T2= src1;_T3= 
_get_fat_size(_T2,sizeof(int));if(_T1 > _T3)goto _TL3;_T4= len;_T5= src2;_T6= _get_fat_size(_T5,sizeof(int));if(_T4 > _T6)goto _TL3;goto _TL4;_TL3: _T7= _tag_fat("len <= numelts(src1) && len <= numelts(src2)",sizeof(char),45U);_T8= _tag_fat("cyclone/library/std/bitvec.cyc",sizeof(char),31U);Cyc___assert_fail(_T7,_T8,71U);_TL4: {
int i=0;_TL8: _T9= i;_TA= (unsigned)_T9;_TB= len;if(_TA < _TB)goto _TL6;else{goto _TL7;}
_TL6: _TC= dest;_TD= _TC.curr;_TE= (int*)_TD;_TF= _check_null(_TE);_T10= i;_T11= src1;_T12= _T11.curr;_T13= (int*)_T12;_T14= _check_null(_T13);_T15= i;_T16= _T14[_T15];_T17= src2;_T18= _T17.curr;_T19= (int*)_T18;_T1A= _check_null(_T19);_T1B= i;_T1C= _T1A[_T1B];_TF[_T10]= _T16 | _T1C;
# 72
i= i + 1;goto _TL8;_TL7:;}}}
# 76
void Cyc_Bitvec_intersect_two(struct _fat_ptr dest,struct _fat_ptr src1,struct _fat_ptr src2){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;unsigned _T4;struct _fat_ptr _T5;unsigned _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;int _T9;unsigned _TA;unsigned _TB;struct _fat_ptr _TC;unsigned char*_TD;int*_TE;int*_TF;int _T10;struct _fat_ptr _T11;unsigned char*_T12;int*_T13;int*_T14;int _T15;int _T16;struct _fat_ptr _T17;unsigned char*_T18;int*_T19;int*_T1A;int _T1B;int _T1C;_T0= dest;{
unsigned len=_get_fat_size(_T0,sizeof(int));_T1= len;_T2= src1;_T3= 
_get_fat_size(_T2,sizeof(int));if(_T1 > _T3)goto _TL9;_T4= len;_T5= src2;_T6= _get_fat_size(_T5,sizeof(int));if(_T4 > _T6)goto _TL9;goto _TLA;_TL9: _T7= _tag_fat("len <= numelts(src1) && len <= numelts(src2)",sizeof(char),45U);_T8= _tag_fat("cyclone/library/std/bitvec.cyc",sizeof(char),31U);Cyc___assert_fail(_T7,_T8,78U);_TLA: {
int i=0;_TLE: _T9= i;_TA= (unsigned)_T9;_TB= len;if(_TA < _TB)goto _TLC;else{goto _TLD;}
_TLC: _TC= dest;_TD= _TC.curr;_TE= (int*)_TD;_TF= _check_null(_TE);_T10= i;_T11= src1;_T12= _T11.curr;_T13= (int*)_T12;_T14= _check_null(_T13);_T15= i;_T16= _T14[_T15];_T17= src2;_T18= _T17.curr;_T19= (int*)_T18;_T1A= _check_null(_T19);_T1B= i;_T1C= _T1A[_T1B];_TF[_T10]= _T16 & _T1C;
# 79
i= i + 1;goto _TLE;_TLD:;}}}
# 83
void Cyc_Bitvec_diff_two(struct _fat_ptr dest,struct _fat_ptr src1,struct _fat_ptr src2){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;unsigned _T4;struct _fat_ptr _T5;unsigned _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;int _T9;unsigned _TA;unsigned _TB;struct _fat_ptr _TC;unsigned char*_TD;int*_TE;int*_TF;int _T10;struct _fat_ptr _T11;unsigned char*_T12;int*_T13;int*_T14;int _T15;int _T16;struct _fat_ptr _T17;unsigned char*_T18;int*_T19;int*_T1A;int _T1B;int _T1C;int _T1D;_T0= dest;{
unsigned len=_get_fat_size(_T0,sizeof(int));_T1= len;_T2= src1;_T3= 
_get_fat_size(_T2,sizeof(int));if(_T1 > _T3)goto _TLF;_T4= len;_T5= src2;_T6= _get_fat_size(_T5,sizeof(int));if(_T4 > _T6)goto _TLF;goto _TL10;_TLF: _T7= _tag_fat("len <= numelts(src1) && len <= numelts(src2)",sizeof(char),45U);_T8= _tag_fat("cyclone/library/std/bitvec.cyc",sizeof(char),31U);Cyc___assert_fail(_T7,_T8,85U);_TL10: {
int i=0;_TL14: _T9= i;_TA= (unsigned)_T9;_TB= len;if(_TA < _TB)goto _TL12;else{goto _TL13;}
_TL12: _TC= dest;_TD= _TC.curr;_TE= (int*)_TD;_TF= _check_null(_TE);_T10= i;_T11= src1;_T12= _T11.curr;_T13= (int*)_T12;_T14= _check_null(_T13);_T15= i;_T16= _T14[_T15];_T17= src2;_T18= _T17.curr;_T19= (int*)_T18;_T1A= _check_null(_T19);_T1B= i;_T1C= _T1A[_T1B];_T1D= ~ _T1C;_TF[_T10]= _T16 & _T1D;
# 86
i= i + 1;goto _TL14;_TL13:;}}}
# 90
long Cyc_Bitvec_compare_two(struct _fat_ptr src1,struct _fat_ptr src2){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;int _T6;unsigned _T7;unsigned _T8;struct _fat_ptr _T9;unsigned char*_TA;int*_TB;int*_TC;int _TD;int _TE;struct _fat_ptr _TF;unsigned char*_T10;int*_T11;int*_T12;int _T13;int _T14;_T0= src1;{
unsigned len=_get_fat_size(_T0,sizeof(int));_T1= len;_T2= src2;_T3= 
_get_fat_size(_T2,sizeof(int));if(_T1 > _T3)goto _TL15;goto _TL16;_TL15: _T4= _tag_fat("len <= numelts(src2)",sizeof(char),21U);_T5= _tag_fat("cyclone/library/std/bitvec.cyc",sizeof(char),31U);Cyc___assert_fail(_T4,_T5,92U);_TL16:{
int i=0;_TL1A: _T6= i;_T7= (unsigned)_T6;_T8= len;if(_T7 < _T8)goto _TL18;else{goto _TL19;}
_TL18: _T9= src1;_TA= _T9.curr;_TB= (int*)_TA;_TC= _check_null(_TB);_TD= i;_TE= _TC[_TD];_TF= src2;_T10= _TF.curr;_T11= (int*)_T10;_T12= _check_null(_T11);_T13= i;_T14= _T12[_T13];if(_TE==_T14)goto _TL1B;
return 0;_TL1B:
# 93
 i= i + 1;goto _TL1A;_TL19:;}
# 96
return 1;}}
# 100
struct _fat_ptr Cyc_Bitvec_new_empty(int sz){struct _fat_ptr _T0;int _T1;int _T2;int*_T3;unsigned _T4;unsigned _T5;struct _fat_ptr _T6;_T1= sz / 32;_T2= _T1 + 1;{unsigned _T7=(unsigned)_T2;_T4= _check_times(_T7,sizeof(int));{int*_T8=_cycalloc_atomic(_T4);{unsigned _T9=_T7;unsigned i;i= 0;_TL20: if(i < _T9)goto _TL1E;else{goto _TL1F;}_TL1E: _T5= i;
_T8[_T5]= 0;i= i + 1;goto _TL20;_TL1F:;}_T3= (int*)_T8;}_T0= _tag_fat(_T3,sizeof(int),_T7);}{struct _fat_ptr ans=_T0;_T6= ans;
return _T6;}}
# 104
struct _fat_ptr Cyc_Bitvec_new_full(int sz){struct _fat_ptr _T0;int _T1;int _T2;int*_T3;unsigned _T4;unsigned _T5;struct _fat_ptr _T6;_T1= sz / 32;_T2= _T1 + 1;{unsigned _T7=(unsigned)_T2;_T4= _check_times(_T7,sizeof(int));{int*_T8=_cycalloc_atomic(_T4);{unsigned _T9=_T7;unsigned i;i= 0;_TL24: if(i < _T9)goto _TL22;else{goto _TL23;}_TL22: _T5= i;
_T8[_T5]= -1;i= i + 1;goto _TL24;_TL23:;}_T3= (int*)_T8;}_T0= _tag_fat(_T3,sizeof(int),_T7);}{struct _fat_ptr ans=_T0;_T6= ans;
return _T6;}}
# 109
struct _fat_ptr Cyc_Bitvec_new_copy(struct _fat_ptr old){struct _fat_ptr _T0;unsigned _T1;int _T2;struct _fat_ptr _T3;_T0= old;_T1= 
_get_fat_size(_T0,sizeof(int));_T2= (int)_T1;{struct _fat_ptr copy=Cyc_Bitvec_new_empty(_T2);
Cyc_Bitvec_union_two(copy,copy,old);_T3= copy;
return _T3;}}
# 115
struct _fat_ptr Cyc_Bitvec_from_list(struct Cyc_Dict_Dict d,const struct _CycFn*f,int sz,struct Cyc_List_List*l){struct _fat_ptr _T0;int _T1;int _T2;int*_T3;unsigned _T4;unsigned _T5;struct _fat_ptr _T6;int _T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*);struct Cyc_Dict_Dict _TA;struct Cyc_List_List*_TB;void*_TC;void*_TD;void*_TE;long _TF;struct Cyc_List_List*_T10;struct _fat_ptr _T11;_T1= sz % 32;_T2= _T1 + 1;{unsigned _T12=(unsigned)_T2;_T4= _check_times(_T12,sizeof(int));{int*_T13=_cycalloc_atomic(_T4);{unsigned _T14=_T12;unsigned i;i= 0;_TL28: if(i < _T14)goto _TL26;else{goto _TL27;}_TL26: _T5= i;
_T13[_T5]= 0;i= i + 1;goto _TL28;_TL27:;}_T3= (int*)_T13;}_T0= _tag_fat(_T3,sizeof(int),_T12);}{struct _fat_ptr ans=_T0;
_TL2C: if(l!=0)goto _TL2A;else{goto _TL2B;}
_TL2A: _T6= ans;{const struct _CycFn*_T12=f;_T8= _T12->call;_T9= (void*(*)(const struct _CycFn*self,void*))_T8;_TA= d;_TB= l;_TC= _TB->hd;_TD= Cyc_Dict_lookup(_TA,_TC);_TE= _T9(_T12,_TD);_TF= (long)_TE;_T7= (int)_TF;}Cyc_Bitvec_set(_T6,_T7);_T10= l;
# 117
l= _T10->tl;goto _TL2C;_TL2B: _T11= ans;
# 119
return _T11;}}
# 122
struct Cyc_List_List*Cyc_Bitvec_to_sorted_list(struct _fat_ptr bvec,int sz){struct _fat_ptr _T0;int _T1;unsigned char*_T2;int*_T3;int _T4;int _T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;unsigned _T8;int _T9;struct Cyc_List_List*_TA;
struct Cyc_List_List*ans=0;{
int pos=sz - 1;_TL30: if(pos >= 0)goto _TL2E;else{goto _TL2F;}
_TL2E:{int word=pos >> 5;_T0= bvec;_T1= word;_T2= _check_fat_subscript(_T0,sizeof(int),_T1);_T3= (int*)_T2;{
int bits=*_T3;
int offset=pos & 31;_TL34: if(offset >= 0)goto _TL32;else{goto _TL33;}
_TL32: _T4= bits >> offset;_T5= _T4 & 1;if(_T5!=1)goto _TL35;{unsigned _TB=1;_T8= _check_times(_TB,sizeof(struct Cyc_List_List));{struct Cyc_List_List*_TC=_cycalloc(_T8);_T9= pos;
_TC[0].hd= (void*)_T9;_TC[0].tl= ans;_T7= (struct Cyc_List_List*)_TC;}_T6= _T7;}ans= _T6;goto _TL36;_TL35: _TL36:
# 127
 offset= offset + -1;pos= pos + -1;goto _TL34;_TL33:;}}goto _TL30;_TL2F:;}_TA= ans;
# 131
return _TA;}
# 134
void Cyc_Bitvec_clear_all(struct _fat_ptr bvec){struct _fat_ptr _T0;int _T1;unsigned _T2;unsigned _T3;struct _fat_ptr _T4;unsigned char*_T5;int*_T6;int*_T7;int _T8;_T0= bvec;{
unsigned len=_get_fat_size(_T0,sizeof(int));
int i=0;_TL3A: _T1= i;_T2= (unsigned)_T1;_T3= len;if(_T2 < _T3)goto _TL38;else{goto _TL39;}
_TL38: _T4= bvec;_T5= _T4.curr;_T6= (int*)_T5;_T7= _check_null(_T6);_T8= i;_T7[_T8]= 0;
# 136
i= i + 1;goto _TL3A;_TL39:;}}
# 140
void Cyc_Bitvec_set_all(struct _fat_ptr bvec){struct _fat_ptr _T0;int _T1;unsigned _T2;unsigned _T3;struct _fat_ptr _T4;unsigned char*_T5;int*_T6;int*_T7;int _T8;_T0= bvec;{
unsigned len=_get_fat_size(_T0,sizeof(int));
int i=0;_TL3E: _T1= i;_T2= (unsigned)_T1;_T3= len;if(_T2 < _T3)goto _TL3C;else{goto _TL3D;}
_TL3C: _T4= bvec;_T5= _T4.curr;_T6= (int*)_T5;_T7= _check_null(_T6);_T8= i;_T7[_T8]= -1;
# 142
i= i + 1;goto _TL3E;_TL3D:;}}
# 146
long Cyc_Bitvec_all_set(struct _fat_ptr bvec,int sz){int _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;unsigned char*_T7;int*_T8;int*_T9;int _TA;int _TB;long _TC;
int words=sz >> 5;_T0= words;_T1= (unsigned)_T0;_T2= bvec;_T3= 
_get_fat_size(_T2,sizeof(int));if(_T1 >= _T3)goto _TL3F;goto _TL40;_TL3F: _T4= _tag_fat("words < numelts(bvec)",sizeof(char),22U);_T5= _tag_fat("cyclone/library/std/bitvec.cyc",sizeof(char),31U);Cyc___assert_fail(_T4,_T5,148U);_TL40:{
int i=0;_TL44: if(i < words)goto _TL42;else{goto _TL43;}
_TL42: _T6= bvec;_T7= _T6.curr;_T8= (int*)_T7;_T9= _check_null(_T8);_TA= i;_TB= _T9[_TA];if(_TB==-1)goto _TL45;
return 0;_TL45:
# 149
 i= i + 1;goto _TL44;_TL43:;}{
# 152
int i=words * 32;_TL4A: if(i < sz)goto _TL48;else{goto _TL49;}
_TL48: _TC= Cyc_Bitvec_get(bvec,i);if(_TC)goto _TL4B;else{goto _TL4D;}
_TL4D: return 0;_TL4B:
# 152
 i= i + 1;goto _TL4A;_TL49:;}
# 155
return 1;}
# 159
void Cyc_Bitvec_print_bvec(struct _fat_ptr bvec){int _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;unsigned _T4;struct Cyc_Int_pa_PrintArg_struct _T5;int _T6;long _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;{
int i=0;_TL51: _T0= i;_T1= (unsigned)_T0;_T2= bvec;_T3= _get_fat_size(_T2,sizeof(int));_T4= 32U * _T3;if(_T1 < _T4)goto _TL4F;else{goto _TL50;}
_TL4F:{struct Cyc_Int_pa_PrintArg_struct _TC;_TC.tag= 1;_T7= Cyc_Bitvec_get(bvec,i);if(!_T7)goto _TL52;_T6= 1;goto _TL53;_TL52: _T6= 0;_TL53: _TC.f1= (unsigned long)_T6;_T5= _TC;}{struct Cyc_Int_pa_PrintArg_struct _TC=_T5;void*_TD[1];_TD[0]= & _TC;_T8= _tag_fat("%d",sizeof(char),3U);_T9= _tag_fat(_TD,sizeof(void*),1);Cyc_printf(_T8,_T9);}
# 160
i= i + 1;goto _TL51;_TL50:;}_TA= 
# 162
_tag_fat("\n",sizeof(char),2U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_TA,_TB);}
