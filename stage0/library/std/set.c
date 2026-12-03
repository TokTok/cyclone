#include <cyc_include.h>

# 179 "cyclone/library/std/core.h"
 extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 118
extern void Cyc_List_app(const struct _CycFn*,struct Cyc_List_List*);
# 134
extern void Cyc_List_iter(const struct _CycFn*,struct Cyc_List_List*);
# 136
extern void Cyc_List_iter_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 211
extern struct Cyc_List_List*Cyc_List_merge_sort(const struct _CycFn*,struct Cyc_List_List*);struct Cyc_Iter_Iter{void*env;const struct _CycFn*next;};struct Cyc_Set_Set;extern char Cyc_Set_Absent[7U];struct Cyc_Set_Absent_exn_struct{char*tag;};struct Cyc_Set_Set{const struct _CycFn*cmp;int cardinality;struct Cyc_List_List*nodes;};
# 37 "cyclone/library/std/set.cyc"
struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*comp){struct Cyc_Set_Set*_T0;{struct Cyc_Set_Set*_T1=_cycalloc(sizeof(struct Cyc_Set_Set));_T1->cmp= comp;_T1->cardinality= 0;_T1->nodes= 0;_T0= (struct Cyc_Set_Set*)_T1;}return _T0;}
struct Cyc_Set_Set*Cyc_Set_rempty(struct _RegionHandle*rgn,const struct _CycFn*comp){struct Cyc_Set_Set*_T0;struct _RegionHandle*_T1;_T1= rgn;{struct Cyc_Set_Set*_T2=_region_malloc(_T1,0U,sizeof(struct Cyc_Set_Set));
_T2->cmp= comp;_T2->cardinality= 0;_T2->nodes= 0;_T0= (struct Cyc_Set_Set*)_T2;}return _T0;}
# 42
struct Cyc_Set_Set*Cyc_Set_singleton(const struct _CycFn*comp,void*x){struct Cyc_Set_Set*_T0;struct Cyc_List_List*_T1;{struct Cyc_Set_Set*_T2=_cycalloc(sizeof(struct Cyc_Set_Set));_T2->cmp= comp;_T2->cardinality= 1;{struct Cyc_List_List*_T3=_cycalloc(sizeof(struct Cyc_List_List));_T3->hd= x;_T3->tl= 0;_T1= (struct Cyc_List_List*)_T3;}_T2->nodes= _T1;_T0= (struct Cyc_Set_Set*)_T2;}return _T0;}
# 44
int Cyc_Set_cardinality(struct Cyc_Set_Set*s){struct Cyc_Set_Set*_T0;int _T1;_T0= s;_T1= _T0->cardinality;return _T1;}
# 47
intptr_t Cyc_Set_is_empty(struct Cyc_Set_Set*s){struct Cyc_Set_Set*_T0;int _T1;int _T2;intptr_t _T3;_T0= s;_T1= _T0->cardinality;_T2= _T1==0;_T3= (intptr_t)_T2;return _T3;}
# 50
static intptr_t Cyc_Set_member_b(const struct _CycFn*cmp,struct Cyc_List_List*n,void*elt){int _T0;void(*_T1)(void);int(*_T2)(const struct _CycFn*self,void*,void*);void*_T3;struct Cyc_List_List*_T4;void*_T5;intptr_t _T6;intptr_t _T7;struct Cyc_List_List*_T8;intptr_t _T9;
_TL3: if(n!=0)goto _TL1;else{goto _TL2;}
_TL1:{const struct _CycFn*_TA=cmp;_T1= _TA->call;_T2= (int(*)(const struct _CycFn*self,void*,void*))_T1;_T3= elt;_T4= n;_T5= _T4->hd;_T0= _T2(_TA,_T3,_T5);}{int i=_T0;
if(i!=0)goto _TL4;_T6= (intptr_t)1;
return _T6;_TL4:
 if(i >= 0)goto _TL6;_T7= (intptr_t)0;
return _T7;_TL6:;}_T8= n;
# 51
n= _T8->tl;goto _TL3;_TL2: _T9= (intptr_t)0;
# 58
return _T9;}
# 61
intptr_t Cyc_Set_member(struct Cyc_Set_Set*s,void*elt){struct Cyc_Set_Set*_T0;const struct _CycFn*_T1;struct Cyc_Set_Set*_T2;struct Cyc_List_List*_T3;void*_T4;intptr_t _T5;_T0= s;_T1= _T0->cmp;_T2= s;_T3= _T2->nodes;_T4= elt;_T5= Cyc_Set_member_b(_T1,_T3,_T4);return _T5;}
# 66
static struct Cyc_List_List*Cyc_Set_insert_b(struct _RegionHandle*rgn,const struct _CycFn*cmp,struct Cyc_List_List*n,void*elt){struct Cyc_List_List*_T0;struct _RegionHandle*_T1;int _T2;void(*_T3)(void);int(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;struct _RegionHandle*_T9;struct _RegionHandle*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;int _TF;void(*_T10)(void);int(*_T11)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T12;void*_T13;void*_T14;int _T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct _RegionHandle*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct _RegionHandle*_T1E;struct Cyc_List_List*_T1F;
if(n!=0)goto _TL8;_T1= rgn;{struct Cyc_List_List*_T20=_region_malloc(_T1,0U,sizeof(struct Cyc_List_List));
_T20->hd= elt;_T20->tl= 0;_T0= (struct Cyc_List_List*)_T20;}return _T0;_TL8:{const struct _CycFn*_T20=cmp;_T3= _T20->call;_T4= (int(*)(const struct _CycFn*self,void*,void*))_T3;_T5= elt;_T6= n;_T7= _T6->hd;_T2= _T4(_T20,_T5,_T7);}{
int i=_T2;
if(i >= 0)goto _TLA;_T9= rgn;{struct Cyc_List_List*_T20=_region_malloc(_T9,0U,sizeof(struct Cyc_List_List));
_T20->hd= elt;_T20->tl= n;_T8= (struct Cyc_List_List*)_T20;}return _T8;_TLA: {
struct Cyc_List_List*result;_TA= rgn;result= _region_malloc(_TA,0U,sizeof(struct Cyc_List_List));_TB= result;_TC= n;_TB->hd= _TC->hd;_TD= result;_TD->tl= 0;{
struct Cyc_List_List*prev=result;_TE= n;
n= _TE->tl;
_TLC: if(n!=0)goto _TLF;else{goto _TLE;}_TLF:{const struct _CycFn*_T20=cmp;_T10= _T20->call;_T11= (int(*)(const struct _CycFn*self,void*,void*))_T10;_T12= n;_T13= _T12->hd;_T14= elt;_TF= _T11(_T20,_T13,_T14);}i= _TF;_T15= i;if(_T15 < 0)goto _TLD;else{goto _TLE;}
_TLD: _T16= _check_null(prev);_T18= rgn;{struct Cyc_List_List*_T20=_region_malloc(_T18,0U,sizeof(struct Cyc_List_List));_T19= n;_T20->hd= _T19->hd;_T20->tl= 0;_T17= (struct Cyc_List_List*)_T20;}_T16->tl= _T17;_T1A= prev;
prev= _T1A->tl;_T1B= n;
n= _T1B->tl;goto _TLC;_TLE: _T1C= 
# 80
_check_null(prev);_T1E= rgn;{struct Cyc_List_List*_T20=_region_malloc(_T1E,0U,sizeof(struct Cyc_List_List));_T20->hd= elt;_T20->tl= n;_T1D= (struct Cyc_List_List*)_T20;}_T1C->tl= _T1D;_T1F= result;
return _T1F;}}}}
# 85
struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*s,void*elt){intptr_t _T0;struct Cyc_Set_Set*_T1;struct Cyc_Set_Set*_T2;struct Cyc_Set_Set*_T3;struct Cyc_Set_Set*_T4;int _T5;struct _RegionHandle*_T6;struct Cyc_Set_Set*_T7;const struct _CycFn*_T8;struct Cyc_Set_Set*_T9;struct Cyc_List_List*_TA;void*_TB;_T0= 
Cyc_Set_member(s,elt);if(!_T0)goto _TL10;_T1= s;
return _T1;_TL10:{struct Cyc_Set_Set*_TC=_cycalloc(sizeof(struct Cyc_Set_Set));_T3= s;
_TC->cmp= _T3->cmp;_T4= s;_T5= _T4->cardinality;_TC->cardinality= _T5 + 1;_T6= Cyc_Core_heap_region;_T7= s;_T8= _T7->cmp;_T9= s;_TA= _T9->nodes;_TB= elt;({__typeof__(Cyc_Set_insert_b(_T6,_T8,_TA,_TB))_TD=Cyc_Set_insert_b(_T6,_T8,_TA,_TB);_TC->nodes= _TD;});_T2= (struct Cyc_Set_Set*)_TC;}return _T2;}
# 90
struct Cyc_Set_Set*Cyc_Set_rinsert(struct _RegionHandle*rgn,struct Cyc_Set_Set*s,void*elt){intptr_t _T0;struct Cyc_Set_Set*_T1;struct Cyc_Set_Set*_T2;struct _RegionHandle*_T3;struct Cyc_Set_Set*_T4;struct Cyc_Set_Set*_T5;int _T6;struct _RegionHandle*_T7;struct Cyc_Set_Set*_T8;const struct _CycFn*_T9;struct Cyc_Set_Set*_TA;struct Cyc_List_List*_TB;void*_TC;_T0= 
Cyc_Set_member(s,elt);if(!_T0)goto _TL12;_T1= s;
return _T1;_TL12: _T3= rgn;{struct Cyc_Set_Set*_TD=_region_malloc(_T3,0U,sizeof(struct Cyc_Set_Set));_T4= s;
_TD->cmp= _T4->cmp;_T5= s;_T6= _T5->cardinality;_TD->cardinality= _T6 + 1;_T7= rgn;_T8= s;_T9= _T8->cmp;_TA= s;_TB= _TA->nodes;_TC= elt;({__typeof__(Cyc_Set_insert_b(_T7,_T9,_TB,_TC))_TE=Cyc_Set_insert_b(_T7,_T9,_TB,_TC);_TD->nodes= _TE;});_T2= (struct Cyc_Set_Set*)_TD;}return _T2;}
# 98
static struct Cyc_List_List*Cyc_Set_imp_insert_b(struct _RegionHandle*rgn,const struct _CycFn*cmp,struct Cyc_List_List*n,void*elt){struct Cyc_List_List*_T0;struct _RegionHandle*_T1;int _T2;void(*_T3)(void);int(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;struct _RegionHandle*_T9;struct Cyc_List_List*_TA;int _TB;void(*_TC)(void);int(*_TD)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_TE;void*_TF;void*_T10;int _T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct _RegionHandle*_T16;struct Cyc_List_List*_T17;
if(n!=0)goto _TL14;_T1= rgn;{struct Cyc_List_List*_T18=_region_malloc(_T1,0U,sizeof(struct Cyc_List_List));
_T18->hd= elt;_T18->tl= 0;_T0= (struct Cyc_List_List*)_T18;}return _T0;_TL14:{const struct _CycFn*_T18=cmp;_T3= _T18->call;_T4= (int(*)(const struct _CycFn*self,void*,void*))_T3;_T5= elt;_T6= n;_T7= _T6->hd;_T2= _T4(_T18,_T5,_T7);}{
int i=_T2;
if(i >= 0)goto _TL16;_T9= rgn;{struct Cyc_List_List*_T18=_region_malloc(_T9,0U,sizeof(struct Cyc_List_List));
_T18->hd= elt;_T18->tl= n;_T8= (struct Cyc_List_List*)_T18;}return _T8;_TL16: {
struct Cyc_List_List*prev=n;struct Cyc_List_List*res=n;_TA= n;
n= _TA->tl;
_TL18: if(n!=0)goto _TL1B;else{goto _TL1A;}_TL1B:{const struct _CycFn*_T18=cmp;_TC= _T18->call;_TD= (int(*)(const struct _CycFn*self,void*,void*))_TC;_TE= n;_TF= _TE->hd;_T10= elt;_TB= _TD(_T18,_TF,_T10);}i= _TB;_T11= i;if(_T11 < 0)goto _TL19;else{goto _TL1A;}
_TL19: _T12= _check_null(prev);prev= _T12->tl;_T13= n;
n= _T13->tl;goto _TL18;_TL1A: _T14= 
# 110
_check_null(prev);_T16= rgn;{struct Cyc_List_List*_T18=_region_malloc(_T16,0U,sizeof(struct Cyc_List_List));_T18->hd= elt;_T18->tl= n;_T15= (struct Cyc_List_List*)_T18;}_T14->tl= _T15;_T17= res;
return _T17;}}}
# 115
void Cyc_Set_imp_insert(struct Cyc_Set_Set*s,void*elt){intptr_t _T0;struct Cyc_Set_Set*_T1;struct _RegionHandle*_T2;struct Cyc_Set_Set*_T3;const struct _CycFn*_T4;struct Cyc_Set_Set*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Set_Set*_T8;_T0= 
Cyc_Set_member(s,elt);if(_T0)goto _TL1C;else{goto _TL1E;}
_TL1E: _T1= s;_T2= Cyc_Core_heap_region;_T3= s;_T4= _T3->cmp;_T5= s;_T6= _T5->nodes;_T7= elt;({__typeof__(Cyc_Set_imp_insert_b(_T2,_T4,_T6,_T7))_T9=Cyc_Set_imp_insert_b(_T2,_T4,_T6,_T7);_T1->nodes= _T9;});_T8= s;
_T8->cardinality= _T8->cardinality + 1;goto _TL1D;_TL1C: _TL1D:;}
# 121
void Cyc_Set_imp_rinsert(struct _RegionHandle*rgn,struct Cyc_Set_Set*s,void*elt){intptr_t _T0;struct Cyc_Set_Set*_T1;struct _RegionHandle*_T2;struct Cyc_Set_Set*_T3;const struct _CycFn*_T4;struct Cyc_Set_Set*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Set_Set*_T8;_T0= 
Cyc_Set_member(s,elt);if(_T0)goto _TL1F;else{goto _TL21;}
_TL21: _T1= s;_T2= rgn;_T3= s;_T4= _T3->cmp;_T5= s;_T6= _T5->nodes;_T7= elt;({__typeof__(Cyc_Set_imp_insert_b(_T2,_T4,_T6,_T7))_T9=Cyc_Set_imp_insert_b(_T2,_T4,_T6,_T7);_T1->nodes= _T9;});_T8= s;
_T8->cardinality= _T8->cardinality + 1;goto _TL20;_TL1F: _TL20:;}
# 129
struct Cyc_Set_Set*Cyc_Set_union_two(struct Cyc_Set_Set*s1,struct Cyc_Set_Set*s2){struct Cyc_Set_Set*_T0;struct Cyc_Set_Set*_T1;int _T2;struct Cyc_Set_Set*_T3;struct Cyc_Set_Set*_T4;int _T5;struct Cyc_Set_Set*_T6;struct Cyc_Set_Set*_T7;struct Cyc_Set_Set*_T8;struct Cyc_Set_Set*_T9;int _TA;void(*_TB)(void);int(*_TC)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_TD;void*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;int _T21;struct Cyc_List_List*_T22;int _T23;struct Cyc_Set_Set*_T24;
if(s1!=s2)goto _TL22;_T0= s1;
return _T0;_TL22: _T1= s1;_T2= _T1->cardinality;
if(_T2!=0)goto _TL24;_T3= s2;
return _T3;_TL24: _T4= s2;_T5= _T4->cardinality;
if(_T5!=0)goto _TL26;_T6= s1;
return _T6;_TL26: {
# 137
struct Cyc_List_List*nodes=0;
int cardinality=0;_T7= s1;{
const struct _CycFn*comp=_T7->cmp;_T8= s1;{
# 141
struct Cyc_List_List*x1=_T8->nodes;_T9= s2;{
struct Cyc_List_List*x2=_T9->nodes;
struct Cyc_List_List*curr=0;
# 145
_TL28: if(x1!=0)goto _TL2B;else{goto _TL2A;}_TL2B: if(x2!=0)goto _TL29;else{goto _TL2A;}
_TL29:{const struct _CycFn*_T25=comp;_TB= _T25->call;_TC= (int(*)(const struct _CycFn*self,void*,void*))_TB;_TD= x1;_TE= _TD->hd;_TF= x2;_T10= _TF->hd;_TA= _TC(_T25,_TE,_T10);}{int i=_TA;
if(i!=0)goto _TL2C;_T11= x2;
# 149
x2= _T11->tl;goto _TL2D;
_TL2C: if(i >= 0)goto _TL2E;
# 152
if(curr!=0)goto _TL30;{struct Cyc_List_List*_T25=_cycalloc(sizeof(struct Cyc_List_List));_T13= x1;
_T25->hd= _T13->hd;_T25->tl= 0;_T12= (struct Cyc_List_List*)_T25;}nodes= _T12;
curr= nodes;goto _TL31;
# 156
_TL30: _T14= curr;{struct Cyc_List_List*_T25=_cycalloc(sizeof(struct Cyc_List_List));_T16= x1;_T25->hd= _T16->hd;_T25->tl= 0;_T15= (struct Cyc_List_List*)_T25;}_T14->tl= _T15;_T17= curr;
curr= _T17->tl;_TL31: _T18= x1;
# 159
x1= _T18->tl;
cardinality= cardinality + 1;goto _TL2F;
# 163
_TL2E: if(curr!=0)goto _TL32;{struct Cyc_List_List*_T25=_cycalloc(sizeof(struct Cyc_List_List));_T1A= x2;
_T25->hd= _T1A->hd;_T25->tl= 0;_T19= (struct Cyc_List_List*)_T25;}nodes= _T19;
curr= nodes;goto _TL33;
# 167
_TL32: _T1B= curr;{struct Cyc_List_List*_T25=_cycalloc(sizeof(struct Cyc_List_List));_T1D= x2;_T25->hd= _T1D->hd;_T25->tl= 0;_T1C= (struct Cyc_List_List*)_T25;}_T1B->tl= _T1C;_T1E= curr;
curr= _T1E->tl;_TL33: _T1F= x2;
# 170
x2= _T1F->tl;
cardinality= cardinality + 1;_TL2F: _TL2D:;}goto _TL28;_TL2A:
# 174
 if(x1==0)goto _TL34;
# 176
if(curr!=0)goto _TL36;
nodes= x1;goto _TL37;
# 179
_TL36: _T20= curr;_T20->tl= x1;_TL37: _T21= 
Cyc_List_length(x1);cardinality= cardinality + _T21;goto _TL35;
_TL34: if(x2==0)goto _TL38;
# 183
if(curr!=0)goto _TL3A;
nodes= x2;goto _TL3B;
# 186
_TL3A: _T22= curr;_T22->tl= x2;_TL3B: _T23= 
Cyc_List_length(x2);cardinality= cardinality + _T23;goto _TL39;_TL38: _TL39: _TL35:{struct Cyc_Set_Set*_T25=_cycalloc(sizeof(struct Cyc_Set_Set));
# 189
_T25->cmp= comp;_T25->cardinality= cardinality;_T25->nodes= nodes;_T24= (struct Cyc_Set_Set*)_T25;}return _T24;}}}}}
# 194
static struct Cyc_List_List*Cyc_Set_delete_b(const struct _CycFn*cmp,struct Cyc_List_List*n,void*elt){int _T0;void(*_T1)(void);int(*_T2)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T3;void*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;int _TC;void(*_TD)(void);int(*_TE)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_TF;void*_T10;void*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;{const struct _CycFn*_T1A=cmp;_T1= _T1A->call;_T2= (int(*)(const struct _CycFn*self,void*,void*))_T1;_T3= 
_check_null(n);_T4= _T3->hd;_T5= elt;_T0= _T2(_T1A,_T4,_T5);}if(_T0!=0)goto _TL3C;_T6= n;_T7= _T6->tl;
return _T7;_TL3C: {
# 198
struct Cyc_List_List*result;result= _cycalloc(sizeof(struct Cyc_List_List));_T8= result;_T9= n;_T8->hd= _T9->hd;_TA= result;_TA->tl= 0;{
struct Cyc_List_List*prev=result;_TB= n;
n= _TB->tl;
_TL3E: if(n!=0)goto _TL41;else{goto _TL40;}_TL41:{const struct _CycFn*_T1A=cmp;_TD= _T1A->call;_TE= (int(*)(const struct _CycFn*self,void*,void*))_TD;_TF= n;_T10= _TF->hd;_T11= elt;_TC= _TE(_T1A,_T10,_T11);}if(_TC!=0)goto _TL3F;else{goto _TL40;}
_TL3F: _T12= _check_null(prev);{struct Cyc_List_List*_T1A=_cycalloc(sizeof(struct Cyc_List_List));_T14= n;_T1A->hd= _T14->hd;_T1A->tl= 0;_T13= (struct Cyc_List_List*)_T1A;}_T12->tl= _T13;_T15= prev;
prev= _T15->tl;_T16= n;
n= _T16->tl;goto _TL3E;_TL40: _T17= 
# 206
_check_null(prev);_T18= _check_null(n);_T17->tl= _T18->tl;_T19= result;
return _T19;}}}
# 211
struct Cyc_Set_Set*Cyc_Set_delete(struct Cyc_Set_Set*s,void*elt){intptr_t _T0;struct Cyc_Set_Set*_T1;struct Cyc_Set_Set*_T2;struct Cyc_Set_Set*_T3;int _T4;struct Cyc_Set_Set*_T5;const struct _CycFn*_T6;struct Cyc_Set_Set*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_Set_Set*_TA;_T0= 
Cyc_Set_member(s,elt);if(!_T0)goto _TL42;{struct Cyc_Set_Set*_TB=_cycalloc(sizeof(struct Cyc_Set_Set));_T2= s;
_TB->cmp= _T2->cmp;_T3= s;_T4= _T3->cardinality;_TB->cardinality= _T4 - 1;_T5= s;_T6= _T5->cmp;_T7= s;_T8= _T7->nodes;_T9= elt;({__typeof__(Cyc_Set_delete_b(_T6,_T8,_T9))_TC=Cyc_Set_delete_b(_T6,_T8,_T9);_TB->nodes= _TC;});_T1= (struct Cyc_Set_Set*)_TB;}return _T1;_TL42: _TA= s;
return _TA;}
# 220
static struct Cyc_List_List*Cyc_Set_imp_delete_b(const struct _CycFn*cmp,struct Cyc_List_List*n,void*elt,void**ret){int _T0;void(*_T1)(void);int(*_T2)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T3;void*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;int _T9;void(*_TA)(void);int(*_TB)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_TC;void*_TD;void*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;void**_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;{const struct _CycFn*_T16=cmp;_T1= _T16->call;_T2= (int(*)(const struct _CycFn*self,void*,void*))_T1;_T3= 
_check_null(n);_T4= _T3->hd;_T5= elt;_T0= _T2(_T16,_T4,_T5);}if(_T0!=0)goto _TL44;_T6= n;_T7= _T6->tl;
return _T7;_TL44: {
# 224
struct Cyc_List_List*prev=n;struct Cyc_List_List*res=n;_T8= n;
n= _T8->tl;
_TL46: if(n!=0)goto _TL49;else{goto _TL48;}_TL49:{const struct _CycFn*_T16=cmp;_TA= _T16->call;_TB= (int(*)(const struct _CycFn*self,void*,void*))_TA;_TC= n;_TD= _TC->hd;_TE= elt;_T9= _TB(_T16,_TD,_TE);}if(_T9!=0)goto _TL47;else{goto _TL48;}
_TL47: _TF= _check_null(prev);prev= _TF->tl;_T10= n;
n= _T10->tl;goto _TL46;_TL48: _T11= 
# 230
_check_null(prev);_T12= _check_null(n);_T11->tl= _T12->tl;_T13= ret;_T14= n;
*_T13= _T14->hd;_T15= res;
return _T15;}}
# 236
void*Cyc_Set_imp_delete(struct Cyc_Set_Set*s,void*elt){intptr_t _T0;struct Cyc_Set_Set*_T1;struct Cyc_Set_Set*_T2;const struct _CycFn*_T3;struct Cyc_Set_Set*_T4;struct Cyc_List_List*_T5;void*_T6;void**_T7;struct Cyc_Set_Set*_T8;void*_T9;
void*ret=elt;_T0= 
Cyc_Set_member(s,elt);if(!_T0)goto _TL4A;_T1= s;_T2= s;_T3= _T2->cmp;_T4= s;_T5= _T4->nodes;_T6= elt;_T7= & ret;
({__typeof__(Cyc_Set_imp_delete_b(_T3,_T5,_T6,_T7))_TA=Cyc_Set_imp_delete_b(_T3,_T5,_T6,_T7);_T1->nodes= _TA;});_T8= s;
_T8->cardinality= _T8->cardinality + -1;goto _TL4B;_TL4A: _TL4B: _T9= ret;
# 242
return _T9;}
# 246
void*Cyc_Set_fold(const struct _CycFn*f,struct Cyc_Set_Set*s,void*accum){struct Cyc_Set_Set*_T0;void*_T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T4;void*_T5;void*_T6;struct Cyc_List_List*_T7;void*_T8;_T0= s;{
struct Cyc_List_List*n=_T0->nodes;_TL4F: if(n!=0)goto _TL4D;else{goto _TL4E;}
_TL4D:{const struct _CycFn*_T9=f;_T2= _T9->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= n;_T5= _T4->hd;_T6= accum;_T1= _T3(_T9,_T5,_T6);}accum= _T1;_T7= n;
# 247
n= _T7->tl;goto _TL4F;_TL4E:;}_T8= accum;
# 249
return _T8;}
# 251
void*Cyc_Set_fold_c(const struct _CycFn*f,void*env,struct Cyc_Set_Set*s,void*accum){struct Cyc_Set_Set*_T0;void*_T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*,void*);void*_T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;struct Cyc_List_List*_T8;void*_T9;_T0= s;{
struct Cyc_List_List*n=_T0->nodes;_TL53: if(n!=0)goto _TL51;else{goto _TL52;}
_TL51:{const struct _CycFn*_TA=f;_T2= _TA->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T2;_T4= env;_T5= n;_T6= _T5->hd;_T7= accum;_T1= _T3(_TA,_T4,_T6,_T7);}accum= _T1;_T8= n;
# 252
n= _T8->tl;goto _TL53;_TL52:;}_T9= accum;
# 254
return _T9;}
# 258
void Cyc_Set_app(const struct _CycFn*f,struct Cyc_Set_Set*s){const struct _CycFn*_T0;struct Cyc_Set_Set*_T1;struct Cyc_List_List*_T2;_T0= f;_T1= s;_T2= _T1->nodes;Cyc_List_app(_T0,_T2);}
void Cyc_Set_iter(const struct _CycFn*f,struct Cyc_Set_Set*s){const struct _CycFn*_T0;struct Cyc_Set_Set*_T1;struct Cyc_List_List*_T2;_T0= f;_T1= s;_T2= _T1->nodes;Cyc_List_iter(_T0,_T2);}
void Cyc_Set_iter_c(const struct _CycFn*f,void*env,struct Cyc_Set_Set*s){const struct _CycFn*_T0;void*_T1;struct Cyc_Set_Set*_T2;struct Cyc_List_List*_T3;_T0= f;_T1= env;_T2= s;_T3= _T2->nodes;Cyc_List_iter_c(_T0,_T1,_T3);}
# 264
struct Cyc_Set_Set*Cyc_Set_intersect(struct Cyc_Set_Set*s1,struct Cyc_Set_Set*s2){struct Cyc_Set_Set*_T0;struct Cyc_Set_Set*_T1;struct Cyc_Set_Set*_T2;struct Cyc_Set_Set*_T3;struct Cyc_Set_Set*_T4;struct Cyc_Set_Set*_T5;int _T6;void(*_T7)(void);int(*_T8)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T9;void*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_Set_Set*_T17;
if(s1!=s2)goto _TL54;_T0= s1;
return _T0;_TL54: _T1= s1;{
const struct _CycFn*comp=_T1->cmp;_T2= s1;{
struct Cyc_List_List*x1=_T2->nodes;_T3= s2;{
struct Cyc_List_List*x2=_T3->nodes;
struct Cyc_List_List*result=0;struct Cyc_List_List*prev=0;
int card=0;
if(x1!=0)goto _TL56;_T4= s1;
return _T4;_TL56:
 if(x2!=0)goto _TL58;_T5= s2;
return _T5;_TL58:
# 277
 _TL5A: if(x1!=0)goto _TL5D;else{goto _TL5C;}_TL5D: if(x2!=0)goto _TL5B;else{goto _TL5C;}
_TL5B:{const struct _CycFn*_T18=comp;_T7= _T18->call;_T8= (int(*)(const struct _CycFn*self,void*,void*))_T7;_T9= x1;_TA= _T9->hd;_TB= x2;_TC= _TB->hd;_T6= _T8(_T18,_TA,_TC);}{int i=_T6;
if(i!=0)goto _TL5E;
if(result!=0)goto _TL60;{struct Cyc_List_List*_T18=_cycalloc(sizeof(struct Cyc_List_List));_TE= x1;
_T18->hd= _TE->hd;_T18->tl= 0;_TD= (struct Cyc_List_List*)_T18;}result= _TD;
prev= result;goto _TL61;
# 284
_TL60: _TF= _check_null(prev);{struct Cyc_List_List*_T18=_cycalloc(sizeof(struct Cyc_List_List));_T11= x1;_T18->hd= _T11->hd;_T18->tl= 0;_T10= (struct Cyc_List_List*)_T18;}_TF->tl= _T10;_T12= prev;
prev= _T12->tl;_TL61:
# 287
 card= card + 1;_T13= x1;
x1= _T13->tl;_T14= x2;
x2= _T14->tl;goto _TL5F;
_TL5E: if(i >= 0)goto _TL62;_T15= x1;
x1= _T15->tl;goto _TL63;
# 293
_TL62: _T16= x2;x2= _T16->tl;_TL63: _TL5F:;}goto _TL5A;_TL5C:{struct Cyc_Set_Set*_T18=_cycalloc(sizeof(struct Cyc_Set_Set));
# 296
_T18->cmp= comp;_T18->cardinality= card;_T18->nodes= result;_T17= (struct Cyc_Set_Set*)_T18;}return _T17;}}}}
# 299
struct Cyc_Set_Set*Cyc_Set_from_list(const struct _CycFn*comp,struct Cyc_List_List*x){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;int _T4;void(*_T5)(void);int(*_T6)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T7;void*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_Set_Set*_T11;_T0= comp;_T1= x;{
struct Cyc_List_List*z=Cyc_List_merge_sort(_T0,_T1);{
# 302
struct Cyc_List_List*y=z;_TL67: if(y!=0)goto _TL65;else{goto _TL66;}
_TL65: _T2= y;_T3= _T2->tl;if(_T3==0)goto _TL68;{const struct _CycFn*_T12=comp;_T5= _T12->call;_T6= (int(*)(const struct _CycFn*self,void*,void*))_T5;_T7= y;_T8= _T7->hd;_T9= y;_TA= _T9->tl;_TB= _TA->hd;_T4= _T6(_T12,_T8,_TB);}if(_T4!=0)goto _TL68;_TC= y;_TD= y;_TE= _TD->tl;_TF= 
_check_null(_TE);_TC->tl= _TF->tl;goto _TL69;_TL68: _TL69: _T10= y;
# 302
y= _T10->tl;goto _TL67;_TL66:;}{struct Cyc_Set_Set*_T12=_cycalloc(sizeof(struct Cyc_Set_Set));
# 305
_T12->cmp= comp;({__typeof__(Cyc_List_length(z))_T13=Cyc_List_length(z);_T12->cardinality= _T13;});_T12->nodes= z;_T11= (struct Cyc_Set_Set*)_T12;}return _T11;}}
# 308
struct Cyc_List_List*Cyc_Set_to_list(struct Cyc_Set_Set*s){struct Cyc_Set_Set*_T0;struct Cyc_List_List*_T1;_T0= s;_T1= _T0->nodes;return _T1;}
# 310
intptr_t Cyc_Set_subset(struct Cyc_Set_Set*s1,struct Cyc_Set_Set*s2){struct Cyc_Set_Set*_T0;struct Cyc_Set_Set*_T1;struct Cyc_Set_Set*_T2;intptr_t _T3;intptr_t _T4;intptr_t _T5;int _T6;void(*_T7)(void);int(*_T8)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T9;void*_TA;struct Cyc_List_List*_TB;void*_TC;intptr_t _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;intptr_t _T10;_T0= s1;{
const struct _CycFn*comp=_T0->cmp;_T1= s1;{
struct Cyc_List_List*x1=_T1->nodes;_T2= s2;{
struct Cyc_List_List*x2=_T2->nodes;
# 315
_TL6A: _T3= (intptr_t)1;if(_T3)goto _TL6B;else{goto _TL6C;}
_TL6B: if(x1!=0)goto _TL6D;_T4= (intptr_t)1;
return _T4;_TL6D:
 if(x2!=0)goto _TL6F;_T5= (intptr_t)0;
return _T5;_TL6F:{const struct _CycFn*_T11=comp;_T7= _T11->call;_T8= (int(*)(const struct _CycFn*self,void*,void*))_T7;_T9= x1;_TA= _T9->hd;_TB= x2;_TC= _TB->hd;_T6= _T8(_T11,_TA,_TC);}{
int i=_T6;
if(i >= 0)goto _TL71;_TD= (intptr_t)0;
return _TD;_TL71:
 if(i!=0)goto _TL73;_TE= x1;
x1= _TE->tl;goto _TL74;_TL73: _TL74: _TF= x2;
x2= _TF->tl;}goto _TL6A;_TL6C: _T10= (intptr_t)1;
# 327
return _T10;}}}}
# 330
struct Cyc_Set_Set*Cyc_Set_diff(struct Cyc_Set_Set*s1,struct Cyc_Set_Set*s2){struct Cyc_Set_Set*_T0;struct Cyc_Set_Set*_T1;struct Cyc_Set_Set*_T2;struct Cyc_Set_Set*_T3;struct Cyc_Set_Set*_T4;struct Cyc_List_List*_T5;const struct _CycFn*_T6;struct Cyc_List_List*_T7;void*_T8;intptr_t _T9;const struct _CycFn*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;struct Cyc_Set_Set*_TE;_T0= s1;{
const struct _CycFn*comp=_T0->cmp;_T1= s1;{
struct Cyc_List_List*x1=_T1->nodes;_T2= s2;{
struct Cyc_List_List*x2=_T2->nodes;_T3= s1;{
int card=_T3->cardinality;
# 336
if(x2!=0)goto _TL75;_T4= s1;
return _T4;_TL75:
# 339
 _TL7A: if(x2!=0)goto _TL78;else{goto _TL79;}
_TL78: _T5= x2;{void*elt=_T5->hd;_T6= comp;_T7= x1;_T8= elt;_T9= 
Cyc_Set_member_b(_T6,_T7,_T8);if(!_T9)goto _TL7B;
card= card + -1;_TA= comp;_TB= x1;_TC= elt;
x1= Cyc_Set_delete_b(_TA,_TB,_TC);goto _TL7C;_TL7B: _TL7C:;}_TD= x2;
# 339
x2= _TD->tl;goto _TL7A;_TL79:{struct Cyc_Set_Set*_TF=_cycalloc(sizeof(struct Cyc_Set_Set));
# 346
_TF->cmp= comp;_TF->cardinality= card;_TF->nodes= x1;_TE= (struct Cyc_Set_Set*)_TF;}return _TE;}}}}}
# 349
int Cyc_Set_setcmp(struct Cyc_Set_Set*s1,struct Cyc_Set_Set*s2){struct Cyc_Set_Set*_T0;unsigned _T1;struct Cyc_Set_Set*_T2;unsigned _T3;struct Cyc_Set_Set*_T4;int _T5;struct Cyc_Set_Set*_T6;int _T7;struct Cyc_Set_Set*_T8;int _T9;struct Cyc_Set_Set*_TA;int _TB;int _TC;struct Cyc_Set_Set*_TD;struct Cyc_Set_Set*_TE;struct Cyc_Set_Set*_TF;int _T10;void(*_T11)(void);int(*_T12)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T13;void*_T14;struct Cyc_List_List*_T15;void*_T16;int _T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;_T0= s1;_T1= (unsigned)_T0;_T2= s2;_T3= (unsigned)_T2;
if(_T1!=_T3)goto _TL7D;
return 0;_TL7D: _T4= s1;_T5= _T4->cardinality;_T6= s2;_T7= _T6->cardinality;
if(_T5==_T7)goto _TL7F;_T8= s1;_T9= _T8->cardinality;_TA= s2;_TB= _TA->cardinality;_TC= _T9 - _TB;
return _TC;_TL7F: _TD= s1;{
# 355
struct Cyc_List_List*x1=_TD->nodes;_TE= s2;{
struct Cyc_List_List*x2=_TE->nodes;_TF= s1;{
const struct _CycFn*cmp=_TF->cmp;
_TL81: if(x1!=0)goto _TL82;else{goto _TL83;}
_TL82:{const struct _CycFn*_T1A=cmp;_T11= _T1A->call;_T12= (int(*)(const struct _CycFn*self,void*,void*))_T11;_T13= x1;_T14= _T13->hd;_T15= _check_null(x2);_T16= _T15->hd;_T10= _T12(_T1A,_T14,_T16);}{int diff=_T10;
if(diff==0)goto _TL84;_T17= diff;
return _T17;_TL84: _T18= x1;
x1= _T18->tl;_T19= x2;
x2= _T19->tl;}goto _TL81;_TL83:
# 365
 return 0;}}}}
# 368
intptr_t Cyc_Set_equals(struct Cyc_Set_Set*s1,struct Cyc_Set_Set*s2){int _T0;int _T1;intptr_t _T2;_T0= Cyc_Set_setcmp(s1,s2);_T1= _T0==0;_T2= (intptr_t)_T1;return _T2;}char Cyc_Set_Absent[7U]="Absent";
# 371
struct Cyc_Set_Absent_exn_struct Cyc_Set_Absent_val={Cyc_Set_Absent};
# 375
void*Cyc_Set_choose(struct Cyc_Set_Set*s){struct Cyc_Set_Set*_T0;struct Cyc_List_List*_T1;struct Cyc_Set_Absent_exn_struct*_T2;struct Cyc_Set_Absent_exn_struct*_T3;struct Cyc_Set_Set*_T4;struct Cyc_List_List*_T5;void*_T6;_T0= s;_T1= _T0->nodes;
if(_T1!=0)goto _TL86;_T2= & Cyc_Set_Absent_val;_T3= (struct Cyc_Set_Absent_exn_struct*)_T2;_rethrow(_T3);goto _TL87;_TL86: _TL87: _T4= s;_T5= _T4->nodes;_T6= _T5->hd;
# 378
return _T6;}
# 381
intptr_t Cyc_Set_iter_f(struct Cyc_List_List**elts_left,void**dest){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;uintptr_t _T2;intptr_t _T3;void**_T4;struct Cyc_List_List**_T5;struct Cyc_List_List*_T6;struct Cyc_List_List**_T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;intptr_t _TB;_T0= elts_left;_T1= *_T0;_T2= (uintptr_t)_T1;
if(_T2)goto _TL88;else{goto _TL8A;}
_TL8A: _T3= (intptr_t)0;return _T3;_TL88: _T4= dest;_T5= elts_left;_T6= *_T5;
*_T4= _T6->hd;_T7= elts_left;_T8= elts_left;_T9= *_T8;_TA= 
_check_null(_T9);*_T7= _TA->tl;_TB= (intptr_t)1;
return _TB;}void* __attribute__((weak )) Cyc_Set_iter_f__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Set_iter_f((struct Cyc_List_List**)a0,(void**)a1));}const struct _CycFn Cyc_Set_iter_f__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Set_iter_f__entry,(void(*)(void))Cyc_Set_iter_f};
# 388
struct Cyc_Iter_Iter Cyc_Set_make_iter(struct _RegionHandle*rgn,struct Cyc_Set_Set*s){struct Cyc_Iter_Iter _T0;struct Cyc_List_List**_T1;struct _RegionHandle*_T2;struct Cyc_Set_Set*_T3;{struct Cyc_Iter_Iter _T4;_T2= rgn;{struct Cyc_List_List**_T5=_region_malloc(_T2,0U,sizeof(struct Cyc_List_List*));_T3= s;
*_T5= _T3->nodes;_T1= (struct Cyc_List_List**)_T5;}_T4.env= _T1;_T4.next= & Cyc_Set_iter_f__fn;_T0= _T4;}return _T0;}
