#include <cyc_include.h>

# 101 "cyclone/library/std/core.h"
 struct _fat_ptr Cyc_Core_new_string(unsigned);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);struct Cyc_Rope_Rope_node;
# 40 "cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 74
extern struct _fat_ptr Cyc_strncpy(struct _fat_ptr,struct _fat_ptr,unsigned long);struct Cyc_Rope_String_rope_Rope_R_struct{int tag;struct _fat_ptr f1;};struct Cyc_Rope_Array_rope_Rope_R_struct{int tag;struct _fat_ptr f1;};struct Cyc_Rope_Rope_node{void*v;};
# 33 "cyclone/library/std/rope.cyc"
struct Cyc_Rope_Rope_node*Cyc_Rope_from_string(struct _fat_ptr s){struct Cyc_Rope_Rope_node*_T0;struct Cyc_Rope_String_rope_Rope_R_struct*_T1;{struct Cyc_Rope_Rope_node*_T2=_cycalloc(sizeof(struct Cyc_Rope_Rope_node));{struct Cyc_Rope_String_rope_Rope_R_struct*_T3=_cycalloc(sizeof(struct Cyc_Rope_String_rope_Rope_R_struct));_T3->tag= 0;_T3->f1= s;_T1= (struct Cyc_Rope_String_rope_Rope_R_struct*)_T3;}_T2->v= (void*)_T1;_T0= (struct Cyc_Rope_Rope_node*)_T2;}return _T0;}
struct Cyc_Rope_Rope_node*Cyc_Rope_concat(struct Cyc_Rope_Rope_node*r1,struct Cyc_Rope_Rope_node*r2){struct Cyc_Rope_Rope_node*_T0;struct Cyc_Rope_Array_rope_Rope_R_struct*_T1;struct Cyc_Rope_Rope_node**_T2;struct Cyc_Rope_Rope_node**_T3;unsigned _T4;{struct Cyc_Rope_Rope_node*_T5=_cycalloc(sizeof(struct Cyc_Rope_Rope_node));{struct Cyc_Rope_Array_rope_Rope_R_struct*_T6=_cycalloc(sizeof(struct Cyc_Rope_Array_rope_Rope_R_struct));_T6->tag= 1;{unsigned _T7=2;_T4= _check_times(_T7,sizeof(struct Cyc_Rope_Rope_node*));{struct Cyc_Rope_Rope_node**_T8=_cycalloc(_T4);_T8[0]= r1;_T8[1]= r2;_T3= (struct Cyc_Rope_Rope_node**)_T8;}_T2= _T3;}({__typeof__(_tag_fat(_T2,sizeof(struct Cyc_Rope_Rope_node*),2U))_T7=_tag_fat(_T2,sizeof(struct Cyc_Rope_Rope_node*),2U);_T6->f1= _T7;});_T1= (struct Cyc_Rope_Array_rope_Rope_R_struct*)_T6;}_T5->v= (void*)_T1;_T0= (struct Cyc_Rope_Rope_node*)_T5;}return _T0;}
struct Cyc_Rope_Rope_node*Cyc_Rope_concata(struct _fat_ptr rs){struct Cyc_Rope_Rope_node*_T0;struct Cyc_Rope_Array_rope_Rope_R_struct*_T1;{struct Cyc_Rope_Rope_node*_T2=_cycalloc(sizeof(struct Cyc_Rope_Rope_node));{struct Cyc_Rope_Array_rope_Rope_R_struct*_T3=_cycalloc(sizeof(struct Cyc_Rope_Array_rope_Rope_R_struct));_T3->tag= 1;
_T3->f1= rs;_T1= (struct Cyc_Rope_Array_rope_Rope_R_struct*)_T3;}_T2->v= (void*)_T1;_T0= (struct Cyc_Rope_Rope_node*)_T2;}return _T0;}
# 38
struct Cyc_Rope_Rope_node*Cyc_Rope_concatl(struct Cyc_List_List*l){struct Cyc_Rope_Rope_node*_T0;struct Cyc_Rope_Array_rope_Rope_R_struct*_T1;struct _fat_ptr _T2;int _T3;struct Cyc_Rope_Rope_node**_T4;unsigned _T5;unsigned _T6;struct Cyc_Rope_Rope_node*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_List_List*_TA;{struct Cyc_Rope_Rope_node*_TB=_cycalloc(sizeof(struct Cyc_Rope_Rope_node));{struct Cyc_Rope_Array_rope_Rope_R_struct*_TC=_cycalloc(sizeof(struct Cyc_Rope_Array_rope_Rope_R_struct));_TC->tag= 1;_T3= 
# 40
Cyc_List_length(l);{unsigned _TD=(unsigned)_T3;_T5= _check_times(_TD,sizeof(struct Cyc_Rope_Rope_node*));{struct Cyc_Rope_Rope_node**_TE=_cycalloc(_T5);{unsigned _TF=_TD;unsigned i;i= 0;_TL3: if(i < _TF)goto _TL1;else{goto _TL2;}_TL1: _T6= i;_T8= 
# 42
_check_null(l);_T9= _T8->hd;{struct Cyc_Rope_Rope_node*r=(struct Cyc_Rope_Rope_node*)_T9;_TA= l;
l= _TA->tl;_T7= r;}
# 41
_TE[_T6]= _T7;i= i + 1;goto _TL3;_TL2:;}_T4= (struct Cyc_Rope_Rope_node**)_TE;}_T2= 
# 39
_tag_fat(_T4,sizeof(struct Cyc_Rope_Rope_node*),_TD);}_TC->f1= _T2;_T1= (struct Cyc_Rope_Array_rope_Rope_R_struct*)_TC;}_TB->v= (void*)_T1;_T0= (struct Cyc_Rope_Rope_node*)_TB;}return _T0;}
# 49
unsigned Cyc_Rope_length(struct Cyc_Rope_Rope_node*r){struct Cyc_Rope_Rope_node*_T0;int*_T1;int _T2;unsigned long _T3;unsigned _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;unsigned char*_T7;struct Cyc_Rope_Rope_node**_T8;struct Cyc_Rope_Rope_node**_T9;unsigned _TA;int _TB;struct Cyc_Rope_Rope_node*_TC;unsigned _TD;unsigned _TE;_T0= r;{
void*_TF=_T0->v;struct _fat_ptr _T10;_T1= (int*)_TF;_T2= *_T1;if(_T2!=0)goto _TL4;{struct Cyc_Rope_String_rope_Rope_R_struct*_T11=(struct Cyc_Rope_String_rope_Rope_R_struct*)_TF;_T10= _T11->f1;}{struct _fat_ptr ss=_T10;_T3= 
# 52
Cyc_strlen(ss);_T4= (unsigned)_T3;return _T4;}_TL4:{struct Cyc_Rope_Array_rope_Rope_R_struct*_T11=(struct Cyc_Rope_Array_rope_Rope_R_struct*)_TF;_T10= _T11->f1;}{struct _fat_ptr rs=_T10;
# 54
unsigned total=0U;_T5= rs;{unsigned sz=_get_fat_size(_T5,sizeof(struct Cyc_Rope_Rope_node*));{
unsigned i=0U;_TL9: if(i < sz)goto _TL7;else{goto _TL8;}
_TL7: _T6= rs;_T7= _T6.curr;_T8= (struct Cyc_Rope_Rope_node**)_T7;_T9= _check_null(_T8);_TA= i;_TB= (int)_TA;_TC= _T9[_TB];_TD= Cyc_Rope_length(_TC);total= total + _TD;
# 55
i= i + 1;goto _TL9;_TL8:;}_TE= total;
# 57
return _TE;}};}}
# 61
static unsigned Cyc_Rope_flatten_it(struct _fat_ptr s,unsigned i,struct Cyc_Rope_Rope_node*r){struct Cyc_Rope_Rope_node*_T0;int*_T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;unsigned _T5;int _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;unsigned long _T9;unsigned _TA;unsigned long _TB;unsigned long _TC;unsigned long _TD;unsigned _TE;struct _fat_ptr _TF;int _T10;unsigned _T11;unsigned _T12;struct _fat_ptr _T13;unsigned _T14;struct _fat_ptr _T15;unsigned char*_T16;struct Cyc_Rope_Rope_node**_T17;struct Cyc_Rope_Rope_node**_T18;int _T19;struct Cyc_Rope_Rope_node*_T1A;unsigned _T1B;_T0= r;{
void*_T1C=_T0->v;struct _fat_ptr _T1D;_T1= (int*)_T1C;_T2= *_T1;if(_T2!=0)goto _TLA;{struct Cyc_Rope_String_rope_Rope_R_struct*_T1E=(struct Cyc_Rope_String_rope_Rope_R_struct*)_T1C;_T1D= _T1E->f1;}{struct _fat_ptr ss=_T1D;
# 64
unsigned long len=Cyc_strlen(ss);_T3= s;_T4= 
_fat_ptr_decrease_size(_T3,sizeof(char),1U);_T5= i;_T6= (int)_T5;_T7= _fat_ptr_plus(_T4,sizeof(char),_T6);_T8= ss;_T9= len;Cyc_strncpy(_T7,_T8,_T9);_TA= i;_TB= (unsigned long)_TA;_TC= len;_TD= _TB + _TC;_TE= (unsigned)_TD;
return _TE;}_TLA:{struct Cyc_Rope_Array_rope_Rope_R_struct*_T1E=(struct Cyc_Rope_Array_rope_Rope_R_struct*)_T1C;_T1D= _T1E->f1;}{struct _fat_ptr rs=_T1D;_TF= rs;{
# 68
unsigned len=_get_fat_size(_TF,sizeof(struct Cyc_Rope_Rope_node*));{
int j=0;_TLF: _T10= j;_T11= (unsigned)_T10;_T12= len;if(_T11 < _T12)goto _TLD;else{goto _TLE;}
_TLD: _T13= s;_T14= i;_T15= rs;_T16= _T15.curr;_T17= (struct Cyc_Rope_Rope_node**)_T16;_T18= _check_null(_T17);_T19= j;_T1A= _T18[_T19];i= Cyc_Rope_flatten_it(_T13,_T14,_T1A);
# 69
j= j + 1;goto _TLF;_TLE:;}_T1B= i;
# 71
return _T1B;}};}}
# 75
struct _fat_ptr Cyc_Rope_to_string(struct Cyc_Rope_Rope_node*r){unsigned _T0;unsigned _T1;struct Cyc_Rope_Rope_node*_T2;struct Cyc_Rope_String_rope_Rope_R_struct*_T3;struct _fat_ptr _T4;_T0= 
Cyc_Rope_length(r);_T1= _T0 + 1U;{struct _fat_ptr s=Cyc_Core_new_string(_T1);
Cyc_Rope_flatten_it(s,0U,r);_T2= r;{struct Cyc_Rope_String_rope_Rope_R_struct*_T5=_cycalloc(sizeof(struct Cyc_Rope_String_rope_Rope_R_struct));_T5->tag= 0;
# 79
_T5->f1= s;_T3= (struct Cyc_Rope_String_rope_Rope_R_struct*)_T5;}_T2->v= (void*)_T3;_T4= s;
return _T4;}}
# 83
int Cyc_Rope_cmp(struct Cyc_Rope_Rope_node*r1,struct Cyc_Rope_Rope_node*r2){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;_T0= Cyc_Rope_to_string(r1);_T1= Cyc_Rope_to_string(r2);_T2= Cyc_strcmp(_T0,_T1);return _T2;}
