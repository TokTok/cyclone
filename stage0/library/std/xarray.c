#include <cyc_include.h>
 extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};
# 166 "cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;
# 173
extern unsigned Cyc_Core_unique_qual;
# 186
void Cyc_Core_ufree(void*);struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;int num_elmts;};
# 25 "cyclone/library/std/xarray.cyc"
int Cyc_Xarray_length(struct Cyc_Xarray_Xarray*xarr){struct Cyc_Xarray_Xarray*_T0;int _T1;_T0= xarr;_T1= _T0->num_elmts;return _T1;}
# 27
void*Cyc_Xarray_get(struct Cyc_Xarray_Xarray*xarr,int i){int _T0;struct Cyc_Xarray_Xarray*_T1;int _T2;struct Cyc_Core_Invalid_argument_exn_struct*_T3;void*_T4;struct Cyc_Xarray_Xarray*_T5;struct _fat_ptr _T6;int _T7;unsigned char*_T8;void**_T9;void*_TA;
if(i < 0)goto _TL2;else{goto _TL3;}_TL3: _T0= i;_T1= xarr;_T2= _T1->num_elmts;if(_T0 >= _T2)goto _TL2;else{goto _TL0;}
_TL2:{struct Cyc_Core_Invalid_argument_exn_struct*_TB=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TB->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("Xarray::get: bad index",sizeof(char),23U))_TC=_tag_fat("Xarray::get: bad index",sizeof(char),23U);_TB->f1= _TC;});_T3= (struct Cyc_Core_Invalid_argument_exn_struct*)_TB;}_T4= (void*)_T3;_rethrow(_T4);goto _TL1;_TL0: _TL1: _T5= xarr;_T6= _T5->elmts;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(void*),_T7);_T9= (void**)_T8;_TA= *_T9;
return _TA;}
# 33
void Cyc_Xarray_set(struct Cyc_Xarray_Xarray*xarr,int i,void*a){int _T0;struct Cyc_Xarray_Xarray*_T1;int _T2;struct Cyc_Core_Invalid_argument_exn_struct*_T3;void*_T4;struct Cyc_Xarray_Xarray*_T5;struct _fat_ptr _T6;int _T7;unsigned char*_T8;void**_T9;
if(i < 0)goto _TL6;else{goto _TL7;}_TL7: _T0= i;_T1= xarr;_T2= _T1->num_elmts;if(_T0 >= _T2)goto _TL6;else{goto _TL4;}
_TL6:{struct Cyc_Core_Invalid_argument_exn_struct*_TA=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TA->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("Xarray::set: bad index",sizeof(char),23U))_TB=_tag_fat("Xarray::set: bad index",sizeof(char),23U);_TA->f1= _TB;});_T3= (struct Cyc_Core_Invalid_argument_exn_struct*)_TA;}_T4= (void*)_T3;_rethrow(_T4);goto _TL5;_TL4: _TL5: _T5= xarr;_T6= _T5->elmts;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(void*),_T7);_T9= (void**)_T8;
*_T9= a;}
# 39
struct Cyc_Xarray_Xarray*Cyc_Xarray_rcreate_empty(struct _RegionHandle*r){struct Cyc_Xarray_Xarray*_T0;struct _RegionHandle*_T1;
struct _fat_ptr x=_tag_fat(0,0,0);_T1= r;{struct Cyc_Xarray_Xarray*_T2=_region_malloc(_T1,0U,sizeof(struct Cyc_Xarray_Xarray));
_T2->elmts= x;_T2->num_elmts= 0;_T0= (struct Cyc_Xarray_Xarray*)_T2;}return _T0;}
# 43
struct Cyc_Xarray_Xarray*Cyc_Xarray_create_empty (void){struct Cyc_Xarray_Xarray*_T0;_T0= Cyc_Xarray_rcreate_empty(Cyc_Core_heap_region);return _T0;}
# 46
struct Cyc_Xarray_Xarray*Cyc_Xarray_rcreate(struct _RegionHandle*r,int len,void*a){struct Cyc_Core_Invalid_argument_exn_struct*_T0;void*_T1;struct Cyc_Xarray_Xarray*_T2;struct _RegionHandle*_T3;struct _fat_ptr _T4;int _T5;void**_T6;unsigned _T7;unsigned _T8;unsigned _T9;
if(len >= 0)goto _TL8;{struct Cyc_Core_Invalid_argument_exn_struct*_TA=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TA->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("xarrays must have a non-negative size buffer",sizeof(char),45U))_TB=_tag_fat("xarrays must have a non-negative size buffer",sizeof(char),45U);_TA->f1= _TB;});_T0= (struct Cyc_Core_Invalid_argument_exn_struct*)_TA;}_T1= (void*)_T0;_rethrow(_T1);goto _TL9;_TL8: _TL9: _T3= r;{struct Cyc_Xarray_Xarray*_TA=_region_malloc(_T3,0U,sizeof(struct Cyc_Xarray_Xarray));_T5= len;{unsigned _TB=(unsigned)_T5;_T7= Cyc_Core_unique_qual;_T8= _check_times(_TB,sizeof(void*));{void**_TC=_aqual_malloc(_T7,_T8);{unsigned _TD=_TB;unsigned i;i= 0;_TLD: if(i < _TD)goto _TLB;else{goto _TLC;}_TLB: _T9= i;
_TC[_T9]= a;i= i + 1;goto _TLD;_TLC:;}_T6= (void**)_TC;}_T4= _tag_fat(_T6,sizeof(void*),_TB);}_TA->elmts= _T4;_TA->num_elmts= 0;_T2= (struct Cyc_Xarray_Xarray*)_TA;}return _T2;}
# 52
struct Cyc_Xarray_Xarray*Cyc_Xarray_create(int len,void*a){struct Cyc_Xarray_Xarray*_T0;_T0= Cyc_Xarray_rcreate(Cyc_Core_heap_region,len,a);return _T0;}
# 54
struct Cyc_Xarray_Xarray*Cyc_Xarray_rsingleton(struct _RegionHandle*r,int len,void*a){struct Cyc_Core_Invalid_argument_exn_struct*_T0;void*_T1;struct Cyc_Xarray_Xarray*_T2;struct Cyc_Xarray_Xarray*_T3;
if(len >= 1)goto _TLE;{struct Cyc_Core_Invalid_argument_exn_struct*_T4=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T4->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("singleton xarray must have size >=1",sizeof(char),36U))_T5=_tag_fat("singleton xarray must have size >=1",sizeof(char),36U);_T4->f1= _T5;});_T0= (struct Cyc_Core_Invalid_argument_exn_struct*)_T4;}_T1= (void*)_T0;_rethrow(_T1);goto _TLF;_TLE: _TLF: {
struct Cyc_Xarray_Xarray*x=Cyc_Xarray_rcreate(r,len,a);_T2= x;
_T2->num_elmts= 1;_T3= x;
return _T3;}}
# 62
struct Cyc_Xarray_Xarray*Cyc_Xarray_singleton(int len,void*a){struct Cyc_Xarray_Xarray*_T0;_T0= Cyc_Xarray_rsingleton(Cyc_Core_heap_region,len,a);return _T0;}
# 64
void Cyc_Xarray_add(struct Cyc_Xarray_Xarray*xarr,void*a){struct Cyc_Xarray_Xarray*_T0;int _T1;unsigned _T2;struct Cyc_Xarray_Xarray*_T3;struct _fat_ptr _T4;unsigned _T5;struct Cyc_Xarray_Xarray*_T6;int _T7;struct Cyc_Xarray_Xarray*_T8;void**_T9;void**_TA;unsigned _TB;unsigned _TC;unsigned _TD;struct _fat_ptr _TE;struct Cyc_Xarray_Xarray*_TF;int _T10;int _T11;void**_T12;unsigned _T13;unsigned _T14;unsigned _T15;struct Cyc_Xarray_Xarray*_T16;struct _fat_ptr _T17;unsigned char*_T18;void**_T19;void**_T1A;int _T1B;struct Cyc_Xarray_Xarray*_T1C;int _T1D;struct _fat_ptr _T1E;int _T1F;unsigned char*_T20;void**_T21;struct Cyc_Xarray_Xarray*_T22;struct _fat_ptr _T23;int _T24;unsigned char*_T25;void**_T26;struct Cyc_Xarray_Xarray*_T27;struct Cyc_Xarray_Xarray*_T28;struct _fat_ptr _T29;unsigned char*_T2A;void**_T2B;void*_T2C;struct Cyc_Xarray_Xarray*_T2D;struct _fat_ptr _T2E;struct Cyc_Xarray_Xarray*_T2F;int _T30;int _T31;unsigned char*_T32;void**_T33;_T0= xarr;_T1= _T0->num_elmts;_T2= (unsigned)_T1;_T3= xarr;_T4= _T3->elmts;_T5= 
_get_fat_size(_T4,sizeof(void*));if(_T2!=_T5)goto _TL10;_T6= xarr;_T7= _T6->num_elmts;
if(_T7!=0)goto _TL12;_T8= xarr;{unsigned _T34=10U;_TB= Cyc_Core_unique_qual;_TC= _check_times(_T34,sizeof(void*));{void**_T35=_aqual_malloc(_TB,_TC);{unsigned _T36=_T34;unsigned i;i= 0;_TL17: if(i < _T36)goto _TL15;else{goto _TL16;}_TL15: _TD= i;
# 68
_T35[_TD]= a;i= i + 1;goto _TL17;_TL16:;}_TA= (void**)_T35;}_T9= _TA;}
# 67
({__typeof__(_tag_fat(_T9,sizeof(void*),10U))_T34=_tag_fat(_T9,sizeof(void*),10U);_T8->elmts= _T34;});goto _TL13;
# 71
_TL12: _TF= xarr;_T10= _TF->num_elmts;_T11= _T10 * 2;{unsigned _T34=(unsigned)_T11;_T13= Cyc_Core_unique_qual;_T14= _check_times(_T34,sizeof(void*));{void**_T35=_aqual_malloc(_T13,_T14);{unsigned _T36=_T34;unsigned i;i= 0;_TL1B: if(i < _T36)goto _TL19;else{goto _TL1A;}_TL19: _T15= i;_T16= xarr;_T17= _T16->elmts;_T18= _T17.curr;_T19= (void**)_T18;_T1A= _check_null(_T19);_T35[_T15]= _T1A[0];i= i + 1;goto _TL1B;_TL1A:;}_T12= (void**)_T35;}_TE= _tag_fat(_T12,sizeof(void*),_T34);}{struct _fat_ptr newarr=_TE;{
int i=1;_TL1F: _T1B= i;_T1C= xarr;_T1D= _T1C->num_elmts;if(_T1B < _T1D)goto _TL1D;else{goto _TL1E;}
_TL1D: _T1E= newarr;_T1F= i;_T20= _check_fat_subscript(_T1E,sizeof(void*),_T1F);_T21= (void**)_T20;_T22= xarr;_T23= _T22->elmts;_T24= i;_T25= _check_fat_subscript(_T23,sizeof(void*),_T24);_T26= (void**)_T25;*_T21= *_T26;
# 72
i= i + 1;goto _TL1F;_TL1E:;}_T27= xarr;{
# 74
struct _fat_ptr _T34=_T27->elmts;struct _fat_ptr _T35=newarr;_T28= xarr;_T28->elmts= _T35;newarr= _T34;}_T29= newarr;_T2A= _untag_fat_ptr_check_bound(_T29,sizeof(void*),1U);_T2B= (void**)_T2A;_T2C= (void*)_T2B;
Cyc_Core_ufree(_T2C);}_TL13: goto _TL11;_TL10: _TL11: _T2D= xarr;_T2E= _T2D->elmts;_T2F= xarr;_T30= _T2F->num_elmts;
# 78
_T2F->num_elmts= _T30 + 1;_T31= _T30;_T32= _check_fat_subscript(_T2E,sizeof(void*),_T31);_T33= (void**)_T32;*_T33= a;}
# 81
int Cyc_Xarray_add_ind(struct Cyc_Xarray_Xarray*xarr,void*a){struct Cyc_Xarray_Xarray*_T0;int _T1;int _T2;
Cyc_Xarray_add(xarr,a);_T0= xarr;_T1= _T0->num_elmts;_T2= _T1 - 1;
return _T2;}
# 86
struct _fat_ptr Cyc_Xarray_rto_array(struct _RegionHandle*r,struct Cyc_Xarray_Xarray*xarr){struct Cyc_Xarray_Xarray*_T0;int _T1;void**_T2;void**_T3;struct _RegionHandle*_T4;unsigned _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_Xarray_Xarray*_T8;int _T9;void**_TA;struct _RegionHandle*_TB;unsigned _TC;unsigned _TD;struct Cyc_Xarray_Xarray*_TE;struct _fat_ptr _TF;unsigned _T10;int _T11;unsigned char*_T12;void**_T13;struct _fat_ptr _T14;_T0= xarr;_T1= _T0->num_elmts;
if(_T1!=0)goto _TL20;{unsigned _T15=0;_T4= r;_T5= _check_times(_T15,sizeof(void*));{void**_T16=_region_malloc(_T4,0U,_T5);*_T16= 0;_T3= (void**)_T16;}_T2= _T3;}_T6= 
_tag_fat(_T2,sizeof(void*),0U);return _T6;_TL20: _T8= xarr;_T9= _T8->num_elmts;{unsigned _T15=(unsigned)_T9;_TB= r;_TC= _check_times(_T15,sizeof(void*));{void**_T16=_region_malloc(_TB,0U,_TC);{unsigned _T17=_T15;unsigned i;i= 0;_TL25: if(i < _T17)goto _TL23;else{goto _TL24;}_TL23: _TD= i;_TE= xarr;_TF= _TE->elmts;_T10= i;_T11= (int)_T10;_T12= _check_fat_subscript(_TF,sizeof(void*),_T11);_T13= (void**)_T12;
_T16[_TD]= *_T13;i= i + 1;goto _TL25;_TL24:;}_TA= (void**)_T16;}_T7= _tag_fat(_TA,sizeof(void*),_T15);}{struct _fat_ptr ans=_T7;_T14= ans;
return _T14;}}
# 93
struct _fat_ptr Cyc_Xarray_to_array(struct Cyc_Xarray_Xarray*xarr){struct _fat_ptr _T0;_T0= Cyc_Xarray_rto_array(Cyc_Core_heap_region,xarr);return _T0;}
# 95
struct Cyc_Xarray_Xarray*Cyc_Xarray_rfrom_array(struct _RegionHandle*r,struct _fat_ptr arr){struct _fat_ptr _T0;unsigned _T1;struct Cyc_Xarray_Xarray*_T2;struct _RegionHandle*_T3;struct Cyc_Xarray_Xarray*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;void**_T7;unsigned _T8;unsigned _T9;unsigned _TA;struct _fat_ptr _TB;unsigned char*_TC;void**_TD;void**_TE;unsigned _TF;int _T10;struct Cyc_Xarray_Xarray*_T11;struct _fat_ptr _T12;unsigned _T13;struct Cyc_Xarray_Xarray*_T14;_T0= arr;_T1= 
_get_fat_size(_T0,sizeof(void*));if(_T1!=0U)goto _TL26;_T2= 
Cyc_Xarray_rcreate_empty(r);return _T2;_TL26: {
struct Cyc_Xarray_Xarray*ans;_T3= r;ans= _region_malloc(_T3,0U,sizeof(struct Cyc_Xarray_Xarray));_T4= ans;_T6= arr;{unsigned _T15=
_get_fat_size(_T6,sizeof(void*));_T8= Cyc_Core_unique_qual;_T9= _check_times(_T15,sizeof(void*));{void**_T16=_aqual_malloc(_T8,_T9);{unsigned _T17=_T15;unsigned i;i= 0;_TL2B: if(i < _T17)goto _TL29;else{goto _TL2A;}_TL29: _TA= i;_TB= arr;_TC= _TB.curr;_TD= (void**)_TC;_TE= _check_null(_TD);_TF= i;_T10= (int)_TF;_T16[_TA]= _TE[_T10];i= i + 1;goto _TL2B;_TL2A:;}_T7= (void**)_T16;}_T5= _tag_fat(_T7,sizeof(void*),_T15);}_T4->elmts= _T5;_T11= ans;_T12= arr;_T13= 
_get_fat_size(_T12,sizeof(void*));_T11->num_elmts= (int)_T13;_T14= ans;
return _T14;}}
# 104
struct Cyc_Xarray_Xarray*Cyc_Xarray_from_array(struct _fat_ptr arr){struct Cyc_Xarray_Xarray*_T0;_T0= 
Cyc_Xarray_rfrom_array(Cyc_Core_heap_region,arr);return _T0;}
# 109
struct Cyc_Xarray_Xarray*Cyc_Xarray_rappend(struct _RegionHandle*r,struct Cyc_Xarray_Xarray*xarr1,struct Cyc_Xarray_Xarray*xarr2){struct Cyc_Xarray_Xarray*_T0;struct _fat_ptr _T1;unsigned _T2;struct Cyc_Xarray_Xarray*_T3;struct _fat_ptr _T4;unsigned _T5;unsigned _T6;struct Cyc_Xarray_Xarray*_T7;void*_T8;struct Cyc_Xarray_Xarray*_T9;struct _fat_ptr _TA;unsigned _TB;struct Cyc_Xarray_Xarray*_TC;struct _fat_ptr _TD;unsigned char*_TE;void**_TF;void**_T10;struct Cyc_Xarray_Xarray*_T11;struct _fat_ptr _T12;unsigned char*_T13;void**_T14;void**_T15;struct _RegionHandle*_T16;struct Cyc_Xarray_Xarray*_T17;struct _fat_ptr _T18;int _T19;void**_T1A;unsigned _T1B;unsigned _T1C;unsigned _T1D;struct Cyc_Xarray_Xarray*_T1E;int _T1F;struct Cyc_Xarray_Xarray*_T20;int _T21;struct Cyc_Xarray_Xarray*_T22;struct Cyc_Xarray_Xarray*_T23;struct _fat_ptr _T24;int _T25;unsigned char*_T26;void**_T27;void*_T28;int _T29;struct Cyc_Xarray_Xarray*_T2A;int _T2B;struct Cyc_Xarray_Xarray*_T2C;struct Cyc_Xarray_Xarray*_T2D;struct _fat_ptr _T2E;int _T2F;unsigned char*_T30;void**_T31;void*_T32;struct Cyc_Xarray_Xarray*_T33;_T0= xarr1;_T1= _T0->elmts;_T2= 
_get_fat_size(_T1,sizeof(void*));_T3= xarr2;_T4= _T3->elmts;_T5= _get_fat_size(_T4,sizeof(void*));_T6= _T2 + _T5;{int newsz=(int)_T6;
if(newsz!=0)goto _TL2C;_T7= 
Cyc_Xarray_rcreate_empty(r);return _T7;_TL2C: _T9= xarr1;_TA= _T9->elmts;_TB= 
_get_fat_size(_TA,sizeof(void*));if(_TB!=0U)goto _TL2E;_TC= xarr2;_TD= _TC->elmts;_TE= _TD.curr;_TF= (void**)_TE;_T10= _check_null(_TF);_T8= _T10[0];goto _TL2F;_TL2E: _T11= xarr1;_T12= _T11->elmts;_T13= _T12.curr;_T14= (void**)_T13;_T15= _check_null(_T14);_T8= _T15[0];_TL2F: {void*init=_T8;
struct Cyc_Xarray_Xarray*ans;_T16= r;ans= _region_malloc(_T16,0U,sizeof(struct Cyc_Xarray_Xarray));_T17= ans;_T19= newsz;{unsigned _T34=(unsigned)_T19;_T1B= Cyc_Core_unique_qual;_T1C= _check_times(_T34,sizeof(void*));{void**_T35=_aqual_malloc(_T1B,_T1C);{unsigned _T36=_T34;unsigned i;i= 0;_TL33: if(i < _T36)goto _TL31;else{goto _TL32;}_TL31: _T1D= i;_T35[_T1D]= init;i= i + 1;goto _TL33;_TL32:;}_T1A= (void**)_T35;}_T18= _tag_fat(_T1A,sizeof(void*),_T34);}_T17->elmts= _T18;_T1E= ans;
_T1E->num_elmts= 0;{
int i=0;_TL37: _T1F= i;_T20= xarr1;_T21= _T20->num_elmts;if(_T1F < _T21)goto _TL35;else{goto _TL36;}
_TL35: _T22= ans;_T23= xarr1;_T24= _T23->elmts;_T25= i;_T26= _check_fat_subscript(_T24,sizeof(void*),_T25);_T27= (void**)_T26;_T28= *_T27;Cyc_Xarray_add(_T22,_T28);
# 116
i= i + 1;goto _TL37;_TL36:;}{
# 118
int i=0;_TL3B: _T29= i;_T2A= xarr2;_T2B= _T2A->num_elmts;if(_T29 < _T2B)goto _TL39;else{goto _TL3A;}
_TL39: _T2C= ans;_T2D= xarr2;_T2E= _T2D->elmts;_T2F= i;_T30= _check_fat_subscript(_T2E,sizeof(void*),_T2F);_T31= (void**)_T30;_T32= *_T31;Cyc_Xarray_add(_T2C,_T32);
# 118
i= i + 1;goto _TL3B;_TL3A:;}_T33= ans;
# 120
return _T33;}}}
# 123
struct Cyc_Xarray_Xarray*Cyc_Xarray_append(struct Cyc_Xarray_Xarray*xarr1,struct Cyc_Xarray_Xarray*xarr2){struct Cyc_Xarray_Xarray*_T0;_T0= 
Cyc_Xarray_rappend(Cyc_Core_heap_region,xarr1,xarr2);return _T0;}
# 127
void Cyc_Xarray_app(const struct _CycFn*f,struct Cyc_Xarray_Xarray*xarr){int _T0;struct Cyc_Xarray_Xarray*_T1;int _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*);struct Cyc_Xarray_Xarray*_T5;struct _fat_ptr _T6;int _T7;unsigned char*_T8;void**_T9;void*_TA;
int i=0;_TL3F: _T0= i;_T1= xarr;_T2= _T1->num_elmts;if(_T0 < _T2)goto _TL3D;else{goto _TL3E;}
_TL3D:{const struct _CycFn*_TB=f;_T3= _TB->call;_T4= (void*(*)(const struct _CycFn*self,void*))_T3;_T5= xarr;_T6= _T5->elmts;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(void*),_T7);_T9= (void**)_T8;_TA= *_T9;_T4(_TB,_TA);}
# 128
i= i + 1;goto _TL3F;_TL3E:;}
# 132
void Cyc_Xarray_app_c(const struct _CycFn*f,void*env,struct Cyc_Xarray_Xarray*xarr){int _T0;struct Cyc_Xarray_Xarray*_T1;int _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;struct Cyc_Xarray_Xarray*_T6;struct _fat_ptr _T7;int _T8;unsigned char*_T9;void**_TA;void*_TB;
int i=0;_TL43: _T0= i;_T1= xarr;_T2= _T1->num_elmts;if(_T0 < _T2)goto _TL41;else{goto _TL42;}
_TL41:{const struct _CycFn*_TC=f;_T3= _TC->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= env;_T6= xarr;_T7= _T6->elmts;_T8= i;_T9= _check_fat_subscript(_T7,sizeof(void*),_T8);_TA= (void**)_T9;_TB= *_TA;_T4(_TC,_T5,_TB);}
# 133
i= i + 1;goto _TL43;_TL42:;}
# 137
void Cyc_Xarray_iter(const struct _CycFn*f,struct Cyc_Xarray_Xarray*xarr){int _T0;struct Cyc_Xarray_Xarray*_T1;int _T2;void(*_T3)(void);void(*_T4)(const struct _CycFn*self,void*);struct Cyc_Xarray_Xarray*_T5;struct _fat_ptr _T6;int _T7;unsigned char*_T8;void**_T9;void*_TA;
int i=0;_TL47: _T0= i;_T1= xarr;_T2= _T1->num_elmts;if(_T0 < _T2)goto _TL45;else{goto _TL46;}
_TL45:{const struct _CycFn*_TB=f;_T3= _TB->call;_T4= (void(*)(const struct _CycFn*self,void*))_T3;_T5= xarr;_T6= _T5->elmts;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(void*),_T7);_T9= (void**)_T8;_TA= *_T9;_T4(_TB,_TA);}
# 138
i= i + 1;goto _TL47;_TL46:;}
# 142
void Cyc_Xarray_iter_c(const struct _CycFn*f,void*env,struct Cyc_Xarray_Xarray*xarr){int _T0;struct Cyc_Xarray_Xarray*_T1;int _T2;void(*_T3)(void);void(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;struct Cyc_Xarray_Xarray*_T6;struct _fat_ptr _T7;int _T8;unsigned char*_T9;void**_TA;void*_TB;
int i=0;_TL4B: _T0= i;_T1= xarr;_T2= _T1->num_elmts;if(_T0 < _T2)goto _TL49;else{goto _TL4A;}
_TL49:{const struct _CycFn*_TC=f;_T3= _TC->call;_T4= (void(*)(const struct _CycFn*self,void*,void*))_T3;_T5= env;_T6= xarr;_T7= _T6->elmts;_T8= i;_T9= _check_fat_subscript(_T7,sizeof(void*),_T8);_TA= (void**)_T9;_TB= *_TA;_T4(_TC,_T5,_TB);}
# 143
i= i + 1;goto _TL4B;_TL4A:;}
# 147
struct Cyc_Xarray_Xarray*Cyc_Xarray_rmap(struct _RegionHandle*r,const struct _CycFn*f,struct Cyc_Xarray_Xarray*xarr){struct Cyc_Xarray_Xarray*_T0;int _T1;struct Cyc_Xarray_Xarray*_T2;struct _RegionHandle*_T3;struct Cyc_Xarray_Xarray*_T4;struct _fat_ptr _T5;struct Cyc_Xarray_Xarray*_T6;struct _fat_ptr _T7;void**_T8;unsigned _T9;unsigned _TA;unsigned _TB;void*_TC;void(*_TD)(void);void*(*_TE)(const struct _CycFn*self,void*);struct Cyc_Xarray_Xarray*_TF;struct _fat_ptr _T10;unsigned char*_T11;void**_T12;void**_T13;void*_T14;struct Cyc_Xarray_Xarray*_T15;struct Cyc_Xarray_Xarray*_T16;int _T17;struct Cyc_Xarray_Xarray*_T18;int _T19;struct Cyc_Xarray_Xarray*_T1A;struct _fat_ptr _T1B;int _T1C;unsigned char*_T1D;void**_T1E;void*_T1F;void(*_T20)(void);void*(*_T21)(const struct _CycFn*self,void*);struct Cyc_Xarray_Xarray*_T22;struct _fat_ptr _T23;int _T24;unsigned char*_T25;void**_T26;void*_T27;struct Cyc_Xarray_Xarray*_T28;_T0= xarr;_T1= _T0->num_elmts;
if(_T1!=0)goto _TL4C;_T2= 
Cyc_Xarray_rcreate_empty(r);return _T2;_TL4C: {
# 151
struct Cyc_Xarray_Xarray*ans;_T3= r;ans= _region_malloc(_T3,0U,sizeof(struct Cyc_Xarray_Xarray));_T4= ans;_T6= xarr;_T7= _T6->elmts;{unsigned _T29=
_get_fat_size(_T7,sizeof(void*));_T9= Cyc_Core_unique_qual;_TA= _check_times(_T29,sizeof(void*));{void**_T2A=_aqual_malloc(_T9,_TA);{unsigned _T2B=_T29;unsigned i;i= 0;_TL51: if(i < _T2B)goto _TL4F;else{goto _TL50;}_TL4F: _TB= i;{const struct _CycFn*_T2C=f;_TD= _T2C->call;_TE= (void*(*)(const struct _CycFn*self,void*))_TD;_TF= xarr;_T10= _TF->elmts;_T11= _T10.curr;_T12= (void**)_T11;_T13= _check_null(_T12);_T14= _T13[0];_TC= _TE(_T2C,_T14);}_T2A[_TB]= _TC;i= i + 1;goto _TL51;_TL50:;}_T8= (void**)_T2A;}_T5= _tag_fat(_T8,sizeof(void*),_T29);}_T4->elmts= _T5;_T15= ans;_T16= xarr;
_T15->num_elmts= _T16->num_elmts;{
int i=1;_TL55: _T17= i;_T18= xarr;_T19= _T18->num_elmts;if(_T17 < _T19)goto _TL53;else{goto _TL54;}
_TL53: _T1A= ans;_T1B= _T1A->elmts;_T1C= i;_T1D= _check_fat_subscript(_T1B,sizeof(void*),_T1C);_T1E= (void**)_T1D;{const struct _CycFn*_T29=f;_T20= _T29->call;_T21= (void*(*)(const struct _CycFn*self,void*))_T20;_T22= xarr;_T23= _T22->elmts;_T24= i;_T25= _check_fat_subscript(_T23,sizeof(void*),_T24);_T26= (void**)_T25;_T27= *_T26;_T1F= _T21(_T29,_T27);}*_T1E= _T1F;
# 154
i= i + 1;goto _TL55;_TL54:;}_T28= ans;
# 156
return _T28;}}
# 159
struct Cyc_Xarray_Xarray*Cyc_Xarray_map(const struct _CycFn*f,struct Cyc_Xarray_Xarray*xarr){struct _RegionHandle*_T0;const struct _CycFn*_T1;struct Cyc_Xarray_Xarray*_T2;struct Cyc_Xarray_Xarray*_T3;_T0= Cyc_Core_heap_region;_T1= f;_T2= xarr;_T3= Cyc_Xarray_rmap(_T0,_T1,_T2);return _T3;}
# 161
struct Cyc_Xarray_Xarray*Cyc_Xarray_rmap_c(struct _RegionHandle*r,const struct _CycFn*f,void*env,struct Cyc_Xarray_Xarray*xarr){struct Cyc_Xarray_Xarray*_T0;int _T1;struct Cyc_Xarray_Xarray*_T2;struct _RegionHandle*_T3;struct Cyc_Xarray_Xarray*_T4;struct _fat_ptr _T5;struct Cyc_Xarray_Xarray*_T6;struct _fat_ptr _T7;void**_T8;unsigned _T9;unsigned _TA;unsigned _TB;void*_TC;void(*_TD)(void);void*(*_TE)(const struct _CycFn*self,void*,void*);void*_TF;struct Cyc_Xarray_Xarray*_T10;struct _fat_ptr _T11;unsigned char*_T12;void**_T13;void**_T14;void*_T15;struct Cyc_Xarray_Xarray*_T16;struct Cyc_Xarray_Xarray*_T17;int _T18;struct Cyc_Xarray_Xarray*_T19;int _T1A;struct Cyc_Xarray_Xarray*_T1B;struct _fat_ptr _T1C;int _T1D;unsigned char*_T1E;void**_T1F;void*_T20;void(*_T21)(void);void*(*_T22)(const struct _CycFn*self,void*,void*);void*_T23;struct Cyc_Xarray_Xarray*_T24;struct _fat_ptr _T25;int _T26;unsigned char*_T27;void**_T28;void*_T29;struct Cyc_Xarray_Xarray*_T2A;_T0= xarr;_T1= _T0->num_elmts;
if(_T1!=0)goto _TL56;_T2= 
Cyc_Xarray_rcreate_empty(r);return _T2;_TL56: {
# 165
struct Cyc_Xarray_Xarray*ans;_T3= r;ans= _region_malloc(_T3,0U,sizeof(struct Cyc_Xarray_Xarray));_T4= ans;_T6= xarr;_T7= _T6->elmts;{unsigned _T2B=
_get_fat_size(_T7,sizeof(void*));_T9= Cyc_Core_unique_qual;_TA= _check_times(_T2B,sizeof(void*));{void**_T2C=_aqual_malloc(_T9,_TA);{unsigned _T2D=_T2B;unsigned i;i= 0;_TL5B: if(i < _T2D)goto _TL59;else{goto _TL5A;}_TL59: _TB= i;{const struct _CycFn*_T2E=f;_TD= _T2E->call;_TE= (void*(*)(const struct _CycFn*self,void*,void*))_TD;_TF= env;_T10= xarr;_T11= _T10->elmts;_T12= _T11.curr;_T13= (void**)_T12;_T14= _check_null(_T13);_T15= _T14[0];_TC= _TE(_T2E,_TF,_T15);}_T2C[_TB]= _TC;i= i + 1;goto _TL5B;_TL5A:;}_T8= (void**)_T2C;}_T5= _tag_fat(_T8,sizeof(void*),_T2B);}_T4->elmts= _T5;_T16= ans;_T17= xarr;
_T16->num_elmts= _T17->num_elmts;{
int i=1;_TL5F: _T18= i;_T19= xarr;_T1A= _T19->num_elmts;if(_T18 < _T1A)goto _TL5D;else{goto _TL5E;}
_TL5D: _T1B= ans;_T1C= _T1B->elmts;_T1D= i;_T1E= _check_fat_subscript(_T1C,sizeof(void*),_T1D);_T1F= (void**)_T1E;{const struct _CycFn*_T2B=f;_T21= _T2B->call;_T22= (void*(*)(const struct _CycFn*self,void*,void*))_T21;_T23= env;_T24= xarr;_T25= _T24->elmts;_T26= i;_T27= _check_fat_subscript(_T25,sizeof(void*),_T26);_T28= (void**)_T27;_T29= *_T28;_T20= _T22(_T2B,_T23,_T29);}*_T1F= _T20;
# 168
i= i + 1;goto _TL5F;_TL5E:;}_T2A= ans;
# 170
return _T2A;}}
# 173
struct Cyc_Xarray_Xarray*Cyc_Xarray_map_c(const struct _CycFn*f,void*env,struct Cyc_Xarray_Xarray*xarr){struct _RegionHandle*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Xarray_Xarray*_T3;struct Cyc_Xarray_Xarray*_T4;_T0= Cyc_Core_heap_region;_T1= f;_T2= env;_T3= xarr;_T4= 
Cyc_Xarray_rmap_c(_T0,_T1,_T2,_T3);return _T4;}
# 177
void Cyc_Xarray_reuse(struct Cyc_Xarray_Xarray*xarr){struct Cyc_Xarray_Xarray*_T0;struct Cyc_Xarray_Xarray*_T1;struct Cyc_Xarray_Xarray*_T2;struct _fat_ptr _T3;unsigned char*_T4;void**_T5;void*_T6;
struct _fat_ptr newarr=_tag_fat(0,0,0);{
struct _fat_ptr _T7=newarr;_T0= xarr;{struct _fat_ptr _T8=_T0->elmts;newarr= _T8;_T1= xarr;_T1->elmts= _T7;}}_T2= xarr;
_T2->num_elmts= 0;_T3= newarr;_T4= _untag_fat_ptr_check_bound(_T3,sizeof(void*),1U);_T5= (void**)_T4;_T6= (void*)_T5;
Cyc_Core_ufree(_T6);}
# 184
void Cyc_Xarray_delete(struct Cyc_Xarray_Xarray*xarr,int num){int _T0;int _T1;struct Cyc_Core_Invalid_argument_exn_struct*_T2;void*_T3;struct Cyc_Xarray_Xarray*_T4;int _T5;_T0= num;_T1= 
Cyc_Xarray_length(xarr);if(_T0 <= _T1)goto _TL60;{struct Cyc_Core_Invalid_argument_exn_struct*_T6=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T6->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("number deleted is greater than length of xarray",sizeof(char),48U))_T7=_tag_fat("number deleted is greater than length of xarray",sizeof(char),48U);_T6->f1= _T7;});_T2= (struct Cyc_Core_Invalid_argument_exn_struct*)_T6;}_T3= (void*)_T2;_rethrow(_T3);goto _TL61;_TL60: _TL61: _T4= xarr;_T5= num;
_T4->num_elmts= _T4->num_elmts - _T5;}
# 190
void Cyc_Xarray_remove(struct Cyc_Xarray_Xarray*xarr,int i){int _T0;struct Cyc_Xarray_Xarray*_T1;int _T2;int _T3;struct Cyc_Core_Invalid_argument_exn_struct*_T4;void*_T5;int _T6;struct Cyc_Xarray_Xarray*_T7;int _T8;int _T9;struct Cyc_Xarray_Xarray*_TA;struct _fat_ptr _TB;int _TC;unsigned char*_TD;void**_TE;struct Cyc_Xarray_Xarray*_TF;struct _fat_ptr _T10;int _T11;unsigned char*_T12;void**_T13;struct Cyc_Xarray_Xarray*_T14;
if(i < 0)goto _TL64;else{goto _TL65;}_TL65: _T0= i;_T1= xarr;_T2= _T1->num_elmts;_T3= _T2 - 1;if(_T0 > _T3)goto _TL64;else{goto _TL62;}
_TL64:{struct Cyc_Core_Invalid_argument_exn_struct*_T15=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T15->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("xarray index out of bounds",sizeof(char),27U))_T16=_tag_fat("xarray index out of bounds",sizeof(char),27U);_T15->f1= _T16;});_T4= (struct Cyc_Core_Invalid_argument_exn_struct*)_T15;}_T5= (void*)_T4;_rethrow(_T5);goto _TL63;_TL62: _TL63:{
int j=i;_TL69: _T6= j;_T7= xarr;_T8= _T7->num_elmts;_T9= _T8 - 1;if(_T6 < _T9)goto _TL67;else{goto _TL68;}
_TL67: _TA= xarr;_TB= _TA->elmts;_TC= j;_TD= _check_fat_subscript(_TB,sizeof(void*),_TC);_TE= (void**)_TD;_TF= xarr;_T10= _TF->elmts;_T11= j + 1;_T12= _check_fat_subscript(_T10,sizeof(void*),_T11);_T13= (void**)_T12;*_TE= *_T13;
# 193
j= j + 1;goto _TL69;_TL68:;}_T14= xarr;
# 195
_T14->num_elmts= _T14->num_elmts + -1;}
