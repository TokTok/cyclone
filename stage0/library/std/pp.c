#include <cyc_include.h>

# 101 "cyclone/library/std/core.h"
 struct _fat_ptr Cyc_Core_new_string(unsigned);
# 130
int Cyc_Core_intptrcmp(intptr_t,intptr_t);extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Not_found[10U];struct Cyc___cycFILE;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 100 "cyclone/library/std/cycboot.h"
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);struct Cyc_Fn_Function{const struct _CycFn*f;void*env;};
# 47 "cyclone/library/std/fn.h"
extern struct Cyc_Fn_Function*Cyc_Fn_make_fn(const struct _CycFn*,void*);
# 50
extern struct Cyc_Fn_Function*Cyc_Fn_fp2fn(const struct _CycFn*);
# 53
extern void*Cyc_Fn_apply(struct Cyc_Fn_Function*,void*);struct Cyc_Hashtable_Table;
# 42 "cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 88
extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);
# 39 "cyclone/library/std/pp.h"
extern int Cyc_PP_tex_output;struct Cyc_PP_Ppstate;struct Cyc_PP_Out;struct Cyc_PP_Doc;
# 40 "cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 56
extern int Cyc_zstrptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 68
extern struct _fat_ptr Cyc_str_sepstr(struct Cyc_List_List*,struct _fat_ptr);struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;int num_elmts;};
# 40 "cyclone/library/std/xarray.h"
extern int Cyc_Xarray_length(struct Cyc_Xarray_Xarray*);
# 42
extern void*Cyc_Xarray_get(struct Cyc_Xarray_Xarray*,int);
# 45
extern void Cyc_Xarray_set(struct Cyc_Xarray_Xarray*,int,void*);
# 48
extern struct Cyc_Xarray_Xarray*Cyc_Xarray_create(int,void*);
# 66
extern void Cyc_Xarray_add(struct Cyc_Xarray_Xarray*,void*);
# 121
extern void Cyc_Xarray_reuse(struct Cyc_Xarray_Xarray*);struct Cyc_PP_Empty_PP_Alist_struct{int tag;};struct Cyc_PP_Single_PP_Alist_struct{int tag;void*f1;};struct Cyc_PP_Append_PP_Alist_struct{int tag;void*f1;void*f2;};
# 52 "cyclone/library/std/pp.cyc"
struct Cyc_PP_Empty_PP_Alist_struct Cyc_PP_Empty_stringptr={0};
struct Cyc_PP_Empty_PP_Alist_struct Cyc_PP_Empty_link={0};struct _tuple0{void*f0;void*f1;};
# 55
void*Cyc_PP_append(void*a1,void*a2){struct _tuple0 _T0;void*_T1;int*_T2;int _T3;void*_T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_PP_Append_PP_Alist_struct*_T9;void*_TA;{struct _tuple0 _TB;
# 57
_TB.f0= a1;_TB.f1= a2;_T0= _TB;}{
# 56
struct _tuple0 _TB=_T0;_T1= _TB.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL0;_T4= a2;
# 59
return _T4;_TL0: _T5= _TB.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=0)goto _TL2;_T8= a1;
# 61
return _T8;_TL2:{struct Cyc_PP_Append_PP_Alist_struct*_TC=_cycalloc(sizeof(struct Cyc_PP_Append_PP_Alist_struct));_TC->tag= 2;
# 63
_TC->f1= a1;_TC->f2= a2;_T9= (struct Cyc_PP_Append_PP_Alist_struct*)_TC;}_TA= (void*)_T9;return _TA;;}}
# 67
struct Cyc_List_List*Cyc_PP_list_of_alist(void*al){int*_T0;unsigned _T1;void*_T2;struct Cyc_List_List*_T3;void*_T4;void*_T5;int _T6;int _T7;int _T8;struct Cyc_Xarray_Xarray*_T9;int _TA;void*_TB;struct Cyc_List_List*_TC;
struct Cyc_List_List*res=0;
if(al!=0)goto _TL4;return 0;_TL4: {
struct Cyc_Xarray_Xarray*xarr=Cyc_Xarray_create(16,al);
Cyc_Xarray_add(xarr,al);{
int last=0;
_TL6: if(last >= 0)goto _TL7;else{goto _TL8;}
_TL7:{void*_TD=Cyc_Xarray_get(xarr,last);void*_TE;void*_TF;_T0= (int*)_TD;_T1= *_T0;switch(_T1){case 0:
# 76
 last= last + -1;goto _LL0;case 1:{struct Cyc_PP_Single_PP_Alist_struct*_T10=(struct Cyc_PP_Single_PP_Alist_struct*)_TD;_T2= _T10->f1;_TF= (void*)_T2;}{void*z=_TF;
# 79
last= last + -1;{struct Cyc_List_List*_T10=_cycalloc(sizeof(struct Cyc_List_List));
_T10->hd= z;_T10->tl= res;_T3= (struct Cyc_List_List*)_T10;}res= _T3;goto _LL0;}default:{struct Cyc_PP_Append_PP_Alist_struct*_T10=(struct Cyc_PP_Append_PP_Alist_struct*)_TD;_T4= _T10->f1;_TF= (void*)_T4;_T5= _T10->f2;_TE= (void*)_T5;}{void*a1=_TF;void*a2=_TE;
# 83
Cyc_Xarray_set(xarr,last,a2);_T6= last;_T7= 
Cyc_Xarray_length(xarr);_T8= _T7 - 1;if(_T6!=_T8)goto _TLA;
Cyc_Xarray_add(xarr,a1);goto _TLB;
# 87
_TLA: _T9= xarr;_TA= last + 1;_TB= a1;Cyc_Xarray_set(_T9,_TA,_TB);_TLB:
 last= last + 1;goto _LL0;}}_LL0:;}goto _TL6;_TL8:
# 92
 Cyc_Xarray_reuse(xarr);_TC= 
Cyc_List_imp_rev(res);return _TC;}}}struct Cyc_PP_Ppstate{int ci;int cc;int cl;int pw;int epw;};struct Cyc_PP_Out{int newcc;int newcl;void*ppout;void*links;};struct Cyc_PP_Doc{int mwo;int mw;struct Cyc_Fn_Function*f;};
# 121
static void Cyc_PP_dump_out(struct Cyc___cycFILE*f,void*al){int*_T0;unsigned _T1;struct _fat_ptr*_T2;struct Cyc_String_pa_PrintArg_struct _T3;struct _fat_ptr*_T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;void*_T8;void*_T9;int _TA;int _TB;int _TC;struct Cyc_Xarray_Xarray*_TD;int _TE;void*_TF;
struct Cyc_Xarray_Xarray*xarr=Cyc_Xarray_create(16,al);
# 124
Cyc_Xarray_add(xarr,al);{
int last=0;
_TLC: if(last >= 0)goto _TLD;else{goto _TLE;}
_TLD:{void*_T10=Cyc_Xarray_get(xarr,last);void*_T11;void*_T12;_T0= (int*)_T10;_T1= *_T0;switch(_T1){case 0:
# 129
 last= last + -1;goto _LL0;case 1:{struct Cyc_PP_Single_PP_Alist_struct*_T13=(struct Cyc_PP_Single_PP_Alist_struct*)_T10;_T2= _T13->f1;_T12= (struct _fat_ptr*)_T2;}{struct _fat_ptr*s=_T12;
# 132
last= last + -1;{struct Cyc_String_pa_PrintArg_struct _T13;_T13.tag= 0;_T4= s;
_T13.f1= *_T4;_T3= _T13;}{struct Cyc_String_pa_PrintArg_struct _T13=_T3;void*_T14[1];_T14[0]= & _T13;_T5= f;_T6= _tag_fat("%s",sizeof(char),3U);_T7= _tag_fat(_T14,sizeof(void*),1);Cyc_fprintf(_T5,_T6,_T7);}goto _LL0;}default:{struct Cyc_PP_Append_PP_Alist_struct*_T13=(struct Cyc_PP_Append_PP_Alist_struct*)_T10;_T8= _T13->f1;_T12= (void*)_T8;_T9= _T13->f2;_T11= (void*)_T9;}{void*a1=_T12;void*a2=_T11;
# 136
Cyc_Xarray_set(xarr,last,a2);_TA= last;_TB= 
Cyc_Xarray_length(xarr);_TC= _TB - 1;if(_TA!=_TC)goto _TL10;
Cyc_Xarray_add(xarr,a1);goto _TL11;
# 140
_TL10: _TD= xarr;_TE= last + 1;_TF= a1;Cyc_Xarray_set(_TD,_TE,_TF);_TL11:
 last= last + 1;goto _LL0;}}_LL0:;}goto _TLC;_TLE:
# 145
 Cyc_Xarray_reuse(xarr);}}
# 149
void Cyc_PP_file_of_doc(struct Cyc_PP_Doc*d,int w,struct Cyc___cycFILE*f){struct Cyc_PP_Doc*_T0;struct Cyc_Fn_Function*_T1;struct Cyc_PP_Ppstate*_T2;void*_T3;void*_T4;struct Cyc___cycFILE*_T5;struct Cyc_PP_Out*_T6;void*_T7;
if(w < 0)goto _TL12;goto _TL13;_TL12: _throw_assert();_TL13: _T0= d;_T1= _T0->f;{struct Cyc_PP_Ppstate*_T8=_cycalloc(sizeof(struct Cyc_PP_Ppstate));
_T8->ci= 0;_T8->cc= 0;_T8->cl= 1;_T8->pw= w;_T8->epw= w;_T2= (struct Cyc_PP_Ppstate*)_T8;}_T3= (void*)_T2;_T4= Cyc_Fn_apply(_T1,_T3);{struct Cyc_PP_Out*o=(struct Cyc_PP_Out*)_T4;_T5= f;_T6= o;_T7= _T6->ppout;
# 153
Cyc_PP_dump_out(_T5,_T7);}}
# 157
struct _fat_ptr Cyc_PP_string_of_doc(struct Cyc_PP_Doc*d,int w){struct Cyc_PP_Doc*_T0;struct Cyc_Fn_Function*_T1;struct Cyc_PP_Ppstate*_T2;void*_T3;void*_T4;struct Cyc_PP_Out*_T5;void*_T6;struct Cyc_List_List*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;
if(w < 0)goto _TL14;goto _TL15;_TL14: _throw_assert();_TL15: _T0= d;_T1= _T0->f;{struct Cyc_PP_Ppstate*_TA=_cycalloc(sizeof(struct Cyc_PP_Ppstate));
_TA->ci= 0;_TA->cc= 0;_TA->cl= 1;_TA->pw= w;_TA->epw= w;_T2= (struct Cyc_PP_Ppstate*)_TA;}_T3= (void*)_T2;_T4= Cyc_Fn_apply(_T1,_T3);{struct Cyc_PP_Out*o=(struct Cyc_PP_Out*)_T4;_T5= o;_T6= _T5->ppout;_T7= 
# 161
Cyc_PP_list_of_alist(_T6);_T8= _tag_fat("",sizeof(char),1U);_T9= Cyc_str_sepstr(_T7,_T8);return _T9;}}struct _tuple1{struct _fat_ptr f0;struct Cyc_List_List*f1;};
# 166
struct _tuple1*Cyc_PP_string_and_links(struct Cyc_PP_Doc*d,int w){struct Cyc_PP_Doc*_T0;struct Cyc_Fn_Function*_T1;struct Cyc_PP_Ppstate*_T2;void*_T3;void*_T4;struct _tuple1*_T5;struct Cyc_PP_Out*_T6;void*_T7;struct Cyc_List_List*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc_PP_Out*_TB;void*_TC;
if(w < 0)goto _TL16;goto _TL17;_TL16: _throw_assert();_TL17: _T0= d;_T1= _T0->f;{struct Cyc_PP_Ppstate*_TD=_cycalloc(sizeof(struct Cyc_PP_Ppstate));
_TD->ci= 0;_TD->cc= 0;_TD->cl= 1;_TD->pw= w;_TD->epw= w;_T2= (struct Cyc_PP_Ppstate*)_TD;}_T3= (void*)_T2;_T4= Cyc_Fn_apply(_T1,_T3);{struct Cyc_PP_Out*o=(struct Cyc_PP_Out*)_T4;{struct _tuple1*_TD=_cycalloc(sizeof(struct _tuple1));_T6= o;_T7= _T6->ppout;_T8= 
# 170
Cyc_PP_list_of_alist(_T7);_T9= _tag_fat("",sizeof(char),1U);_TA= Cyc_str_sepstr(_T8,_T9);_TD->f0= _TA;_TB= o;_TC= _TB->links;({__typeof__(Cyc_PP_list_of_alist(_TC))_TE=Cyc_PP_list_of_alist(_TC);_TD->f1= _TE;});_T5= (struct _tuple1*)_TD;}return _T5;}}
# 173
int Cyc_PP_tex_output=(int)((intptr_t)0);
# 175
static struct Cyc_Hashtable_Table*Cyc_PP_init_table(struct Cyc_Hashtable_Table**tbl,const struct _CycFn*cmp,const struct _CycFn*hash){struct Cyc_Hashtable_Table**_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Hashtable_Table**_T2;const struct _CycFn*_T3;const struct _CycFn*_T4;struct Cyc_Hashtable_Table**_T5;struct Cyc_Hashtable_Table*_T6;_T0= tbl;_T1= *_T0;
# 177
if(_T1!=0)goto _TL18;_T2= tbl;_T3= cmp;_T4= hash;
({__typeof__(Cyc_Hashtable_create(101,_T3,_T4))_T7=Cyc_Hashtable_create(101,_T3,_T4);*_T2= _T7;});goto _TL19;_TL18: _TL19: _T5= tbl;_T6= *_T5;
return _T6;}
# 182
static int Cyc_PP_hash_intptr(intptr_t i){intptr_t _T0;int _T1;_T0= i;_T1= (int)_T0;return _T1;}struct _try_env28{int exit;struct _fat_ptr ret;struct Cyc_Hashtable_Table**v0;int*v1;};static void _try_body28(void*env_void){void*_T0;struct _try_env28*_T1;struct Cyc_Hashtable_Table**_T2;struct Cyc_Hashtable_Table*_T3;struct _try_env28*_T4;int*_T5;int _T6;intptr_t _T7;long _T8;void*_T9;void*_TA;struct _fat_ptr*_TB;struct _try_env28*_TC;struct _try_env28*_TD;_T0= env_void;{struct _try_env28*env=(struct _try_env28*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= (intptr_t)_T6;_T8= (long)_T7;_T9= (void*)_T8;_TA= Cyc_Hashtable_lookup(_T3,_T9);_TB= (struct _fat_ptr*)_TA;{struct _fat_ptr _TE=*_TB;_npop_handler(0);_TC= env;_TC->ret= _TE;_TD= env;_TD->exit= 1;return;}_pop_handler();}}extern int Cyc_Core_intptrcmp(intptr_t,intptr_t);int  __attribute__((weak )) Cyc_Core_intptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Core_intptrcmp((intptr_t)((long)a0),(intptr_t)((long)a1));}const struct _CycFn Cyc_Core_intptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_intptrcmp__entry,(void(*)(void))Cyc_Core_intptrcmp};static int Cyc_PP_hash_intptr(intptr_t);static int Cyc_PP_hash_intptr__entry(const struct _CycFn*self,void*a0){return Cyc_PP_hash_intptr((intptr_t)((long)a0));}static const struct _CycFn Cyc_PP_hash_intptr__fn={(void(*)(void))Cyc_PP_hash_intptr__entry,(void(*)(void))Cyc_PP_hash_intptr};
# 185
struct _fat_ptr Cyc_PP_nlblanks(int i){struct Cyc_Hashtable_Table**_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_Core_Failure_exn_struct*_T3;void*_T4;void(*_T5)(void*env_void);struct _try_env28*_T6;int _T7;void*_T8;char**_T9;char*_TA;char*_TB;int _TC;int _TD;int _TE;int _TF;unsigned _T10;struct _fat_ptr _T11;unsigned char*_T12;char*_T13;unsigned _T14;unsigned char*_T15;char*_T16;struct _fat_ptr _T17;int _T18;unsigned char*_T19;char*_T1A;unsigned _T1B;unsigned char*_T1C;char*_T1D;struct _fat_ptr _T1E;int _T1F;int _T20;int _T21;unsigned char*_T22;char*_T23;unsigned _T24;unsigned char*_T25;char*_T26;struct Cyc_Hashtable_Table*_T27;int _T28;intptr_t _T29;long _T2A;void*_T2B;struct _fat_ptr*_T2C;struct _fat_ptr*_T2D;unsigned _T2E;struct _fat_ptr _T2F;void*_T30;struct _fat_ptr _T31;int _T32;unsigned _T33;struct _fat_ptr _T34;unsigned char*_T35;char*_T36;char*_T37;unsigned _T38;unsigned char*_T39;char*_T3A;struct _fat_ptr _T3B;unsigned char*_T3C;char*_T3D;unsigned _T3E;unsigned char*_T3F;char*_T40;struct _fat_ptr _T41;unsigned char*_T42;char*_T43;unsigned _T44;unsigned char*_T45;char*_T46;struct _fat_ptr _T47;int _T48;unsigned char*_T49;char*_T4A;unsigned _T4B;unsigned char*_T4C;char*_T4D;struct Cyc_Hashtable_Table*_T4E;int _T4F;intptr_t _T50;long _T51;void*_T52;struct _fat_ptr*_T53;struct _fat_ptr*_T54;unsigned _T55;struct _fat_ptr _T56;void*_T57;struct _fat_ptr _T58;int _T59;struct _fat_ptr _T5A;
static struct Cyc_Hashtable_Table*bhashtbl=0;_T0= & bhashtbl;_T1= & Cyc_Core_intptrcmp__fn;_T2= & Cyc_PP_hash_intptr__fn;{
struct Cyc_Hashtable_Table*t=Cyc_PP_init_table(_T0,_T1,_T2);
# 189
if(i >= 0)goto _TL1A;{struct Cyc_Core_Failure_exn_struct*_T5B=_cycalloc(sizeof(struct Cyc_Core_Failure_exn_struct));_T5B->tag= Cyc_Core_Failure;
({__typeof__(_tag_fat("nlblanks",sizeof(char),9U))_T5C=_tag_fat("nlblanks",sizeof(char),9U);_T5B->f1= _T5C;});_T3= (struct Cyc_Core_Failure_exn_struct*)_T5B;}_T4= (void*)_T3;_rethrow(_T4);goto _TL1B;_TL1A: _TL1B: {struct _try_env28 _T5B;_T5B.exit= 0;_T5B.v0= & t;_T5B.v1= & i;_T5= _try_body28;_T6= & _T5B;_T7= _cyc_try(_T5,_T6);if(!_T7)goto _TL1C;_T8= Cyc_Core_get_exn_thrown();{void*_T5C=(void*)_T8;void*_T5D;_T9= (char**)_T5C;_TA= *_T9;_TB= Cyc_Core_Not_found;if(_TA!=_TB)goto _TL1E;_TC= Cyc_PP_tex_output;
# 195
if(_TC)goto _TL20;else{goto _TL22;}
_TL22:{int num_tabs=i / 8;
int num_spaces=i % 8;_TD= 2 + num_tabs;_TE= num_spaces;{
int total=_TD + _TE;_TF= total;_T10= (unsigned)_TF;{
struct _fat_ptr nlb=Cyc_Core_new_string(_T10);_T11= nlb;{struct _fat_ptr _T5E=_fat_ptr_plus(_T11,sizeof(char),0);_T12= _check_fat_subscript(_T5E,sizeof(char),0U);_T13= (char*)_T12;{char _T5F=*_T13;char _T60='\n';_T14= _get_fat_size(_T5E,sizeof(char));if(_T14!=1U)goto _TL23;if(_T5F!=0)goto _TL23;if(_T60==0)goto _TL23;_throw_arraybounds();goto _TL24;_TL23: _TL24: _T15= _T5E.curr;_T16= (char*)_T15;*_T16= _T60;}}{
# 201
int j=0;_TL28: if(j < num_tabs)goto _TL26;else{goto _TL27;}
_TL26: _T17= nlb;_T18= j + 1;{struct _fat_ptr _T5E=_fat_ptr_plus(_T17,sizeof(char),_T18);_T19= _check_fat_subscript(_T5E,sizeof(char),0U);_T1A= (char*)_T19;{char _T5F=*_T1A;char _T60='\t';_T1B= _get_fat_size(_T5E,sizeof(char));if(_T1B!=1U)goto _TL29;if(_T5F!=0)goto _TL29;if(_T60==0)goto _TL29;_throw_arraybounds();goto _TL2A;_TL29: _TL2A: _T1C= _T5E.curr;_T1D= (char*)_T1C;*_T1D= _T60;}}
# 201
j= j + 1;goto _TL28;_TL27:;}{
# 203
int j=0;_TL2E: if(j < num_spaces)goto _TL2C;else{goto _TL2D;}
_TL2C: _T1E= nlb;_T1F= j + 1;_T20= num_tabs;_T21= _T1F + _T20;{struct _fat_ptr _T5E=_fat_ptr_plus(_T1E,sizeof(char),_T21);_T22= _check_fat_subscript(_T5E,sizeof(char),0U);_T23= (char*)_T22;{char _T5F=*_T23;char _T60=' ';_T24= _get_fat_size(_T5E,sizeof(char));if(_T24!=1U)goto _TL2F;if(_T5F!=0)goto _TL2F;if(_T60==0)goto _TL2F;_throw_arraybounds();goto _TL30;_TL2F: _TL30: _T25= _T5E.curr;_T26= (char*)_T25;*_T26= _T60;}}
# 203
j= j + 1;goto _TL2E;_TL2D:;}_T27= t;_T28= i;_T29= (intptr_t)_T28;_T2A= (long)_T29;_T2B= (void*)_T2A;{unsigned _T5E=1;_T2E= _check_times(_T5E,sizeof(struct _fat_ptr));{struct _fat_ptr*_T5F=_cycalloc(_T2E);_T2F= nlb;
# 205
_T5F[0]= _T2F;_T2D= (struct _fat_ptr*)_T5F;}_T2C= _T2D;}_T30= (void*)_T2C;Cyc_Hashtable_insert(_T27,_T2B,_T30);_T31= nlb;
return _T31;}}}
# 210
_TL20:{int total=3 + i;_T32= total + 1;_T33= (unsigned)_T32;{
struct _fat_ptr nlb=Cyc_Core_new_string(_T33);_T34= nlb;{struct _fat_ptr _T5E=_fat_ptr_plus(_T34,sizeof(char),0);_T35= _T5E.curr;_T36= (char*)_T35;_T37= _check_null(_T36);{char _T5F=*_T37;char _T60='\\';_T38= _get_fat_size(_T5E,sizeof(char));if(_T38!=1U)goto _TL31;if(_T5F!=0)goto _TL31;if(_T60==0)goto _TL31;_throw_arraybounds();goto _TL32;_TL31: _TL32: _T39= _T5E.curr;_T3A= (char*)_T39;*_T3A= _T60;}}_T3B= nlb;{struct _fat_ptr _T5E=_fat_ptr_plus(_T3B,sizeof(char),1);_T3C= _T5E.curr;_T3D= (char*)_T3C;{char _T5F=*_T3D;char _T60='\\';_T3E= _get_fat_size(_T5E,sizeof(char));if(_T3E!=1U)goto _TL33;if(_T5F!=0)goto _TL33;if(_T60==0)goto _TL33;_throw_arraybounds();goto _TL34;_TL33: _TL34: _T3F= _T5E.curr;_T40= (char*)_T3F;*_T40= _T60;}}_T41= nlb;{struct _fat_ptr _T5E=_fat_ptr_plus(_T41,sizeof(char),2);_T42= _T5E.curr;_T43= (char*)_T42;{char _T5F=*_T43;char _T60='\n';_T44= _get_fat_size(_T5E,sizeof(char));if(_T44!=1U)goto _TL35;if(_T5F!=0)goto _TL35;if(_T60==0)goto _TL35;_throw_arraybounds();goto _TL36;_TL35: _TL36: _T45= _T5E.curr;_T46= (char*)_T45;*_T46= _T60;}}{
# 215
int j=3;_TL3A: if(j < total)goto _TL38;else{goto _TL39;}
_TL38: _T47= nlb;_T48= j;{struct _fat_ptr _T5E=_fat_ptr_plus(_T47,sizeof(char),_T48);_T49= _T5E.curr;_T4A= (char*)_T49;{char _T5F=*_T4A;char _T60='~';_T4B= _get_fat_size(_T5E,sizeof(char));if(_T4B!=1U)goto _TL3B;if(_T5F!=0)goto _TL3B;if(_T60==0)goto _TL3B;_throw_arraybounds();goto _TL3C;_TL3B: _TL3C: _T4C= _T5E.curr;_T4D= (char*)_T4C;*_T4D= _T60;}}
# 215
j= j + 1;goto _TL3A;_TL39:;}_T4E= t;_T4F= i;_T50= (intptr_t)_T4F;_T51= (long)_T50;_T52= (void*)_T51;{unsigned _T5E=1;_T55= _check_times(_T5E,sizeof(struct _fat_ptr));{struct _fat_ptr*_T5F=_cycalloc(_T55);_T56= nlb;
# 217
_T5F[0]= _T56;_T54= (struct _fat_ptr*)_T5F;}_T53= _T54;}_T57= (void*)_T53;Cyc_Hashtable_insert(_T4E,_T52,_T57);_T58= nlb;
return _T58;}}_TL1E: _T5D= _T5C;{void*exn=_T5D;_rethrow(exn);};}goto _TL1D;_TL1C: _T59= _T5B.exit;if(_T59!=1)goto _TL3D;_T5A= _T5B.ret;return _T5A;_TL3D: _TL1D:;}}}
# 223
static const int Cyc_PP_infinity=9999999;struct _tuple2{int f0;struct _fat_ptr f1;};
# 225
static struct Cyc_PP_Out*Cyc_PP_text_doc_f(struct _tuple2*clo,struct Cyc_PP_Ppstate*st){struct _tuple2*_T0;struct Cyc_PP_Out*_T1;struct Cyc_PP_Ppstate*_T2;int _T3;int _T4;struct Cyc_PP_Ppstate*_T5;struct Cyc_PP_Single_PP_Alist_struct*_T6;struct _fat_ptr*_T7;struct _fat_ptr*_T8;unsigned _T9;struct Cyc_PP_Empty_PP_Alist_struct*_TA;struct Cyc_PP_Empty_PP_Alist_struct*_TB;struct _fat_ptr _TC;int _TD;_T0= clo;{struct _tuple2 _TE=*_T0;_TD= _TE.f0;_TC= _TE.f1;}{int slen=_TD;struct _fat_ptr s=_TC;{struct Cyc_PP_Out*_TE=_cycalloc(sizeof(struct Cyc_PP_Out));_T2= st;_T3= _T2->cc;_T4= slen;
# 227
_TE->newcc= _T3 + _T4;_T5= st;_TE->newcl= _T5->cl;{struct Cyc_PP_Single_PP_Alist_struct*_TF=_cycalloc(sizeof(struct Cyc_PP_Single_PP_Alist_struct));_TF->tag= 1;{unsigned _T10=1;_T9= _check_times(_T10,sizeof(struct _fat_ptr));{struct _fat_ptr*_T11=_cycalloc(_T9);_T11[0]= s;_T8= (struct _fat_ptr*)_T11;}_T7= _T8;}_TF->f1= _T7;_T6= (struct Cyc_PP_Single_PP_Alist_struct*)_TF;}_TE->ppout= (void*)_T6;_TA= & Cyc_PP_Empty_link;_TB= (struct Cyc_PP_Empty_PP_Alist_struct*)_TA;_TE->links= (void*)_TB;_T1= (struct Cyc_PP_Out*)_TE;}return _T1;}}static struct Cyc_PP_Out*Cyc_PP_text_doc_f(struct _tuple2*,struct Cyc_PP_Ppstate*);static void*Cyc_PP_text_doc_f__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_PP_text_doc_f((struct _tuple2*)a0,(struct Cyc_PP_Ppstate*)a1);}static const struct _CycFn Cyc_PP_text_doc_f__fn={(void(*)(void))Cyc_PP_text_doc_f__entry,(void(*)(void))Cyc_PP_text_doc_f};
# 230
static struct Cyc_PP_Doc*Cyc_PP_text_doc(struct _fat_ptr s){unsigned long _T0;struct Cyc_PP_Doc*_T1;const struct _CycFn*_T2;struct _tuple2*_T3;void*_T4;_T0= 
Cyc_strlen(s);{int slen=(int)_T0;{struct Cyc_PP_Doc*_T5=_cycalloc(sizeof(struct Cyc_PP_Doc));
# 233
_T5->mwo= slen;_T5->mw= Cyc_PP_infinity;_T2= & Cyc_PP_text_doc_f__fn;{struct _tuple2*_T6=_cycalloc(sizeof(struct _tuple2));_T6->f0= slen;_T6->f1= s;_T3= (struct _tuple2*)_T6;}_T4= (void*)_T3;({__typeof__(Cyc_Fn_make_fn(_T2,_T4))_T6=Cyc_Fn_make_fn(_T2,_T4);_T5->f= _T6;});_T1= (struct Cyc_PP_Doc*)_T5;}return _T1;}}struct _try_env31{int exit;struct Cyc_PP_Doc*ret;struct Cyc_Hashtable_Table**v0;struct _fat_ptr**v1;};static void _try_body31(void*env_void){void*_T0;struct _try_env31*_T1;struct Cyc_Hashtable_Table**_T2;struct Cyc_Hashtable_Table*_T3;struct _try_env31*_T4;struct _fat_ptr**_T5;struct _fat_ptr*_T6;void*_T7;void*_T8;struct _try_env31*_T9;struct _try_env31*_TA;_T0= env_void;{struct _try_env31*env=(struct _try_env31*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= (void*)_T6;_T8= Cyc_Hashtable_lookup(_T3,_T7);{struct Cyc_PP_Doc*_TB=(struct Cyc_PP_Doc*)_T8;_npop_handler(0);_T9= env;_T9->ret= _TB;_TA= env;_TA->exit= 1;return;}_pop_handler();}}extern int Cyc_zstrptrcmp(struct _fat_ptr*,struct _fat_ptr*);int  __attribute__((weak )) Cyc_zstrptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_zstrptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1);}const struct _CycFn Cyc_zstrptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_zstrptrcmp__entry,(void(*)(void))Cyc_zstrptrcmp};extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);int  __attribute__((weak )) Cyc_Hashtable_hash_stringptr__entry(const struct _CycFn*self,void*a0){return Cyc_Hashtable_hash_stringptr((struct _fat_ptr*)a0);}const struct _CycFn Cyc_Hashtable_hash_stringptr__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Hashtable_hash_stringptr__entry,(void(*)(void))Cyc_Hashtable_hash_stringptr};
# 236
struct Cyc_PP_Doc*Cyc_PP_text(struct _fat_ptr s){struct Cyc_Hashtable_Table**_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct _fat_ptr*_T3;void(*_T4)(void*env_void);struct _try_env31*_T5;int _T6;void*_T7;char**_T8;char*_T9;char*_TA;struct Cyc_Hashtable_Table*_TB;struct _fat_ptr*_TC;void*_TD;struct Cyc_PP_Doc*_TE;void*_TF;struct Cyc_PP_Doc*_T10;int _T11;struct Cyc_PP_Doc*_T12;
# 238
static struct Cyc_Hashtable_Table*str_hashtbl=0;_T0= & str_hashtbl;_T1= & Cyc_zstrptrcmp__fn;_T2= & Cyc_Hashtable_hash_stringptr__fn;{
struct Cyc_Hashtable_Table*t=Cyc_PP_init_table(_T0,_T1,_T2);
# 241
struct _fat_ptr*p;p= _cycalloc(sizeof(struct _fat_ptr));_T3= p;*_T3= s;{struct _try_env31 _T13;_T13.exit= 0;_T13.v0= & t;_T13.v1= & p;_T4= _try_body31;_T5= & _T13;_T6= _cyc_try(_T4,_T5);if(!_T6)goto _TL3F;_T7= Cyc_Core_get_exn_thrown();{void*_T14=(void*)_T7;void*_T15;_T8= (char**)_T14;_T9= *_T8;_TA= Cyc_Core_Not_found;if(_T9!=_TA)goto _TL41;{
# 247
struct Cyc_PP_Doc*d=Cyc_PP_text_doc(s);_TB= t;_TC= p;_TD= (void*)_TC;_TE= d;_TF= (void*)_TE;
Cyc_Hashtable_insert(_TB,_TD,_TF);_T10= d;
return _T10;}_TL41: _T15= _T14;{void*exn=_T15;_rethrow(exn);};}goto _TL40;_TL3F: _T11= _T13.exit;if(_T11!=1)goto _TL43;_T12= _T13.ret;return _T12;_TL43: _TL40:;}}}
# 253
struct Cyc_PP_Doc*Cyc_PP_textptr(struct _fat_ptr*s){struct _fat_ptr*_T0;struct _fat_ptr _T1;struct Cyc_PP_Doc*_T2;_T0= s;_T1= *_T0;_T2= Cyc_PP_text(_T1);return _T2;}
# 258
static struct Cyc_PP_Doc*Cyc_PP_text_width_doc(struct _fat_ptr s,int slen){struct Cyc_PP_Doc*_T0;const struct _CycFn*_T1;struct _tuple2*_T2;void*_T3;{struct Cyc_PP_Doc*_T4=_cycalloc(sizeof(struct Cyc_PP_Doc));
_T4->mwo= slen;_T4->mw= Cyc_PP_infinity;_T1= & Cyc_PP_text_doc_f__fn;{struct _tuple2*_T5=_cycalloc(sizeof(struct _tuple2));_T5->f0= slen;_T5->f1= s;_T2= (struct _tuple2*)_T5;}_T3= (void*)_T2;({__typeof__(Cyc_Fn_make_fn(_T1,_T3))_T5=Cyc_Fn_make_fn(_T1,_T3);_T4->f= _T5;});_T0= (struct Cyc_PP_Doc*)_T4;}return _T0;}struct _try_env36{int exit;struct Cyc_PP_Doc*ret;struct Cyc_Hashtable_Table**v0;struct _fat_ptr**v1;};static void _try_body36(void*env_void){void*_T0;struct _try_env36*_T1;struct Cyc_Hashtable_Table**_T2;struct Cyc_Hashtable_Table*_T3;struct _try_env36*_T4;struct _fat_ptr**_T5;struct _fat_ptr*_T6;void*_T7;void*_T8;struct _try_env36*_T9;struct _try_env36*_TA;_T0= env_void;{struct _try_env36*env=(struct _try_env36*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= (void*)_T6;_T8= Cyc_Hashtable_lookup(_T3,_T7);{struct Cyc_PP_Doc*_TB=(struct Cyc_PP_Doc*)_T8;_npop_handler(0);_T9= env;_T9->ret= _TB;_TA= env;_TA->exit= 1;return;}_pop_handler();}}
# 262
struct Cyc_PP_Doc*Cyc_PP_text_width(struct _fat_ptr s,int slen){struct Cyc_Hashtable_Table**_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct _fat_ptr*_T3;void(*_T4)(void*env_void);struct _try_env36*_T5;int _T6;void*_T7;char**_T8;char*_T9;char*_TA;struct Cyc_Hashtable_Table*_TB;struct _fat_ptr*_TC;void*_TD;struct Cyc_PP_Doc*_TE;void*_TF;struct Cyc_PP_Doc*_T10;int _T11;struct Cyc_PP_Doc*_T12;
static struct Cyc_Hashtable_Table*str_hashtbl=0;_T0= & str_hashtbl;_T1= & Cyc_zstrptrcmp__fn;_T2= & Cyc_Hashtable_hash_stringptr__fn;{
struct Cyc_Hashtable_Table*t=Cyc_PP_init_table(_T0,_T1,_T2);
# 266
struct _fat_ptr*p;p= _cycalloc(sizeof(struct _fat_ptr));_T3= p;*_T3= s;{struct _try_env36 _T13;_T13.exit= 0;_T13.v0= & t;_T13.v1= & p;_T4= _try_body36;_T5= & _T13;_T6= _cyc_try(_T4,_T5);if(!_T6)goto _TL45;_T7= Cyc_Core_get_exn_thrown();{void*_T14=(void*)_T7;void*_T15;_T8= (char**)_T14;_T9= *_T8;_TA= Cyc_Core_Not_found;if(_T9!=_TA)goto _TL47;{
# 272
struct Cyc_PP_Doc*d=Cyc_PP_text_width_doc(s,slen);_TB= t;_TC= p;_TD= (void*)_TC;_TE= d;_TF= (void*)_TE;
Cyc_Hashtable_insert(_TB,_TD,_TF);_T10= d;
return _T10;}_TL47: _T15= _T14;{void*exn=_T15;_rethrow(exn);};}goto _TL46;_TL45: _T11= _T13.exit;if(_T11!=1)goto _TL49;_T12= _T13.ret;return _T12;_TL49: _TL46:;}}}
# 279
static struct Cyc_PP_Doc*Cyc_PP_nil_doc_opt=0;
# 282
struct Cyc_PP_Doc*Cyc_PP_nil_doc (void){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;
if(Cyc_PP_nil_doc_opt!=0)goto _TL4B;_T0= 
_tag_fat("",sizeof(char),1U);Cyc_PP_nil_doc_opt= Cyc_PP_text(_T0);goto _TL4C;_TL4B: _TL4C: _T1= Cyc_PP_nil_doc_opt;
return _T1;}
# 289
struct Cyc_PP_Doc*Cyc_PP_blank_doc (void){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;
static struct Cyc_PP_Doc*blank_doc_opt=0;
if(blank_doc_opt!=0)goto _TL4D;_T0= 
_tag_fat(" ",sizeof(char),2U);blank_doc_opt= Cyc_PP_text(_T0);goto _TL4E;_TL4D: _TL4E: _T1= blank_doc_opt;
return _T1;}struct _tuple3{int f0;struct _fat_ptr f1;struct _fat_ptr f2;};struct _tuple4{int f0;int f1;int f2;struct _fat_ptr f3;};
# 296
static struct Cyc_PP_Out*Cyc_PP_hyperlink_f(struct _tuple3*clo,struct Cyc_PP_Ppstate*st){struct _tuple3*_T0;struct Cyc_PP_Out*_T1;struct Cyc_PP_Ppstate*_T2;int _T3;int _T4;struct Cyc_PP_Ppstate*_T5;struct Cyc_PP_Single_PP_Alist_struct*_T6;struct _fat_ptr*_T7;struct _fat_ptr*_T8;unsigned _T9;struct Cyc_PP_Single_PP_Alist_struct*_TA;struct _tuple4*_TB;struct Cyc_PP_Ppstate*_TC;struct Cyc_PP_Ppstate*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;int _T10;_T0= clo;{struct _tuple3 _T11=*_T0;_T10= _T11.f0;_TF= _T11.f1;_TE= _T11.f2;}{int slen=_T10;struct _fat_ptr shrt=_TF;struct _fat_ptr full=_TE;{struct Cyc_PP_Out*_T11=_cycalloc(sizeof(struct Cyc_PP_Out));_T2= st;_T3= _T2->cc;_T4= slen;
# 298
_T11->newcc= _T3 + _T4;_T5= st;_T11->newcl= _T5->cl;{struct Cyc_PP_Single_PP_Alist_struct*_T12=_cycalloc(sizeof(struct Cyc_PP_Single_PP_Alist_struct));_T12->tag= 1;{unsigned _T13=1;_T9= _check_times(_T13,sizeof(struct _fat_ptr));{struct _fat_ptr*_T14=_cycalloc(_T9);_T14[0]= shrt;_T8= (struct _fat_ptr*)_T14;}_T7= _T8;}_T12->f1= _T7;_T6= (struct Cyc_PP_Single_PP_Alist_struct*)_T12;}_T11->ppout= (void*)_T6;{struct Cyc_PP_Single_PP_Alist_struct*_T12=_cycalloc(sizeof(struct Cyc_PP_Single_PP_Alist_struct));_T12->tag= 1;{struct _tuple4*_T13=_cycalloc(sizeof(struct _tuple4));_TC= st;
_T13->f0= _TC->cl;_TD= st;_T13->f1= _TD->cc;_T13->f2= slen;_T13->f3= full;_TB= (struct _tuple4*)_T13;}_T12->f1= _TB;_TA= (struct Cyc_PP_Single_PP_Alist_struct*)_T12;}_T11->links= (void*)_TA;_T1= (struct Cyc_PP_Out*)_T11;}
# 298
return _T1;}}static struct Cyc_PP_Out*Cyc_PP_hyperlink_f(struct _tuple3*,struct Cyc_PP_Ppstate*);static void*Cyc_PP_hyperlink_f__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_PP_hyperlink_f((struct _tuple3*)a0,(struct Cyc_PP_Ppstate*)a1);}static const struct _CycFn Cyc_PP_hyperlink_f__fn={(void(*)(void))Cyc_PP_hyperlink_f__entry,(void(*)(void))Cyc_PP_hyperlink_f};
# 302
struct Cyc_PP_Doc*Cyc_PP_hyperlink(struct _fat_ptr shrt,struct _fat_ptr full){unsigned long _T0;struct Cyc_PP_Doc*_T1;const struct _CycFn*_T2;struct _tuple3*_T3;void*_T4;_T0= 
Cyc_strlen(shrt);{int slen=(int)_T0;{struct Cyc_PP_Doc*_T5=_cycalloc(sizeof(struct Cyc_PP_Doc));
# 305
_T5->mwo= slen;_T5->mw= Cyc_PP_infinity;_T2= & Cyc_PP_hyperlink_f__fn;{struct _tuple3*_T6=_cycalloc(sizeof(struct _tuple3));_T6->f0= slen;_T6->f1= shrt;_T6->f2= full;_T3= (struct _tuple3*)_T6;}_T4= (void*)_T3;({__typeof__(Cyc_Fn_make_fn(_T2,_T4))_T6=Cyc_Fn_make_fn(_T2,_T4);_T5->f= _T6;});_T1= (struct Cyc_PP_Doc*)_T5;}return _T1;}}
# 309
static struct Cyc_PP_Out*Cyc_PP_line_f(struct Cyc_PP_Ppstate*st){struct Cyc_PP_Out*_T0;struct Cyc_PP_Ppstate*_T1;struct Cyc_PP_Ppstate*_T2;int _T3;struct Cyc_PP_Single_PP_Alist_struct*_T4;struct _fat_ptr*_T5;struct _fat_ptr*_T6;unsigned _T7;struct Cyc_PP_Ppstate*_T8;int _T9;struct Cyc_PP_Empty_PP_Alist_struct*_TA;struct Cyc_PP_Empty_PP_Alist_struct*_TB;{struct Cyc_PP_Out*_TC=_cycalloc(sizeof(struct Cyc_PP_Out));_T1= st;
_TC->newcc= _T1->ci;_T2= st;_T3= _T2->cl;_TC->newcl= _T3 + 1;{struct Cyc_PP_Single_PP_Alist_struct*_TD=_cycalloc(sizeof(struct Cyc_PP_Single_PP_Alist_struct));_TD->tag= 1;{unsigned _TE=1;_T7= _check_times(_TE,sizeof(struct _fat_ptr));{struct _fat_ptr*_TF=_cycalloc(_T7);_T8= st;_T9= _T8->ci;({__typeof__(Cyc_PP_nlblanks(_T9))_T10=Cyc_PP_nlblanks(_T9);_TF[0]= _T10;});_T6= (struct _fat_ptr*)_TF;}_T5= _T6;}_TD->f1= _T5;_T4= (struct Cyc_PP_Single_PP_Alist_struct*)_TD;}_TC->ppout= (void*)_T4;_TA= & Cyc_PP_Empty_link;_TB= (struct Cyc_PP_Empty_PP_Alist_struct*)_TA;_TC->links= (void*)_TB;_T0= (struct Cyc_PP_Out*)_TC;}return _T0;}static struct Cyc_PP_Out*Cyc_PP_line_f(struct Cyc_PP_Ppstate*);static void*Cyc_PP_line_f__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_PP_line_f((struct Cyc_PP_Ppstate*)a0);}static const struct _CycFn Cyc_PP_line_f__fn={(void(*)(void))Cyc_PP_line_f__entry,(void(*)(void))Cyc_PP_line_f};
# 313
struct Cyc_PP_Doc*Cyc_PP_line_doc (void){struct Cyc_PP_Doc*_T0;const struct _CycFn*_T1;struct Cyc_PP_Doc*_T2;
static struct Cyc_PP_Doc*line_doc_opt=0;
if(line_doc_opt!=0)goto _TL4F;{struct Cyc_PP_Doc*_T3=_cycalloc(sizeof(struct Cyc_PP_Doc));
_T3->mwo= 0;_T3->mw= 0;_T1= & Cyc_PP_line_f__fn;({__typeof__(Cyc_Fn_fp2fn(_T1))_T4=Cyc_Fn_fp2fn(_T1);_T3->f= _T4;});_T0= (struct Cyc_PP_Doc*)_T3;}line_doc_opt= _T0;goto _TL50;_TL4F: _TL50: _T2= line_doc_opt;
return _T2;}struct _tuple5{int f0;struct Cyc_PP_Doc*f1;};
# 320
static struct Cyc_PP_Out*Cyc_PP_nest_f(struct _tuple5*clo,struct Cyc_PP_Ppstate*st){struct _tuple5*_T0;struct Cyc_PP_Ppstate*_T1;struct Cyc_PP_Ppstate*_T2;int _T3;int _T4;struct Cyc_PP_Ppstate*_T5;struct Cyc_PP_Ppstate*_T6;struct Cyc_PP_Ppstate*_T7;struct Cyc_PP_Ppstate*_T8;struct Cyc_PP_Ppstate*_T9;struct Cyc_PP_Ppstate*_TA;struct Cyc_PP_Ppstate*_TB;struct Cyc_PP_Ppstate*_TC;struct Cyc_PP_Doc*_TD;struct Cyc_Fn_Function*_TE;struct Cyc_PP_Ppstate*_TF;void*_T10;void*_T11;struct Cyc_PP_Out*_T12;struct Cyc_PP_Doc*_T13;int _T14;_T0= clo;{struct _tuple5 _T15=*_T0;_T14= _T15.f0;_T13= _T15.f1;}{int k=_T14;struct Cyc_PP_Doc*d=_T13;
# 322
if(k < 0)goto _TL51;goto _TL52;_TL51: _throw_assert();_TL52: {
struct Cyc_PP_Ppstate*st2;st2= _cycalloc(sizeof(struct Cyc_PP_Ppstate));_T1= st2;_T2= st;_T3= _T2->ci;_T4= k;_T1->ci= _T3 + _T4;_T5= st2;_T6= st;_T5->cc= _T6->cc;_T7= st2;_T8= st;_T7->cl= _T8->cl;_T9= st2;_TA= st;_T9->pw= _TA->pw;_TB= st2;_TC= st;_TB->epw= _TC->epw;_TD= d;_TE= _TD->f;_TF= st2;_T10= (void*)_TF;_T11= Cyc_Fn_apply(_TE,_T10);_T12= (struct Cyc_PP_Out*)_T11;
return _T12;}}}static struct Cyc_PP_Out*Cyc_PP_nest_f(struct _tuple5*,struct Cyc_PP_Ppstate*);static void*Cyc_PP_nest_f__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_PP_nest_f((struct _tuple5*)a0,(struct Cyc_PP_Ppstate*)a1);}static const struct _CycFn Cyc_PP_nest_f__fn={(void(*)(void))Cyc_PP_nest_f__entry,(void(*)(void))Cyc_PP_nest_f};
# 327
struct Cyc_PP_Doc*Cyc_PP_nest(int k,struct Cyc_PP_Doc*d){struct Cyc_PP_Doc*_T0;struct Cyc_PP_Doc*_T1;struct Cyc_PP_Doc*_T2;const struct _CycFn*_T3;struct _tuple5*_T4;void*_T5;{struct Cyc_PP_Doc*_T6=_cycalloc(sizeof(struct Cyc_PP_Doc));_T1= d;_T6->mwo= _T1->mwo;_T2= d;_T6->mw= _T2->mw;_T3= & Cyc_PP_nest_f__fn;{struct _tuple5*_T7=_cycalloc(sizeof(struct _tuple5));_T7->f0= k;_T7->f1= d;_T4= (struct _tuple5*)_T7;}_T5= (void*)_T4;({__typeof__(Cyc_Fn_make_fn(_T3,_T5))_T7=Cyc_Fn_make_fn(_T3,_T5);_T6->f= _T7;});_T0= (struct Cyc_PP_Doc*)_T6;}return _T0;}
# 329
int Cyc_PP_min(int x,int y){int _T0;int _T1;
if(x > y)goto _TL53;_T0= x;
return _T0;
# 333
_TL53: _T1= y;return _T1;}
# 336
int Cyc_PP_max(int x,int y){int _T0;int _T1;
if(x < y)goto _TL55;_T0= x;
return _T0;
# 340
_TL55: _T1= y;return _T1;}struct _tuple6{struct Cyc_PP_Doc*f0;struct Cyc_PP_Doc*f1;};
# 343
static struct Cyc_PP_Out*Cyc_PP_concat_f(struct _tuple6*clo,struct Cyc_PP_Ppstate*st){struct _tuple6*_T0;struct Cyc_PP_Ppstate*_T1;int _T2;struct Cyc_PP_Doc*_T3;int _T4;int _T5;struct Cyc_PP_Ppstate*_T6;int _T7;struct Cyc_PP_Doc*_T8;int _T9;int _TA;struct Cyc_PP_Ppstate*_TB;struct Cyc_PP_Ppstate*_TC;struct Cyc_PP_Ppstate*_TD;struct Cyc_PP_Ppstate*_TE;struct Cyc_PP_Ppstate*_TF;struct Cyc_PP_Ppstate*_T10;struct Cyc_PP_Ppstate*_T11;struct Cyc_PP_Ppstate*_T12;struct Cyc_PP_Ppstate*_T13;struct Cyc_PP_Doc*_T14;struct Cyc_Fn_Function*_T15;struct Cyc_PP_Ppstate*_T16;void*_T17;void*_T18;struct Cyc_PP_Ppstate*_T19;struct Cyc_PP_Ppstate*_T1A;struct Cyc_PP_Ppstate*_T1B;struct Cyc_PP_Out*_T1C;struct Cyc_PP_Ppstate*_T1D;struct Cyc_PP_Out*_T1E;struct Cyc_PP_Ppstate*_T1F;struct Cyc_PP_Ppstate*_T20;struct Cyc_PP_Ppstate*_T21;struct Cyc_PP_Doc*_T22;struct Cyc_Fn_Function*_T23;struct Cyc_PP_Ppstate*_T24;void*_T25;void*_T26;struct Cyc_PP_Out*_T27;struct Cyc_PP_Out*_T28;struct Cyc_PP_Out*_T29;struct Cyc_PP_Out*_T2A;struct Cyc_PP_Out*_T2B;struct Cyc_PP_Out*_T2C;void*_T2D;struct Cyc_PP_Out*_T2E;void*_T2F;struct Cyc_PP_Out*_T30;struct Cyc_PP_Out*_T31;void*_T32;struct Cyc_PP_Out*_T33;void*_T34;struct Cyc_PP_Out*_T35;struct Cyc_PP_Doc*_T36;struct Cyc_PP_Doc*_T37;_T0= clo;{struct _tuple6 _T38=*_T0;_T37= _T38.f0;_T36= _T38.f1;}{struct Cyc_PP_Doc*d1=_T37;struct Cyc_PP_Doc*d2=_T36;
# 345
if(d1==Cyc_PP_nil_doc_opt)goto _TL57;goto _TL58;_TL57: _throw_assert();_TL58:
 if(d2==Cyc_PP_nil_doc_opt)goto _TL59;goto _TL5A;_TL59: _throw_assert();_TL5A: _T1= st;_T2= _T1->pw;_T3= d2;_T4= _T3->mw;_T5= _T2 - _T4;_T6= st;_T7= _T6->epw;_T8= d1;_T9= _T8->mwo;_TA= _T7 - _T9;{
# 348
int epw2=Cyc_PP_max(_T5,_TA);
struct Cyc_PP_Ppstate*st2;st2= _cycalloc(sizeof(struct Cyc_PP_Ppstate));_TB= st2;_TC= st;_TB->ci= _TC->ci;_TD= st2;_TE= st;_TD->cc= _TE->cc;_TF= st2;_T10= st;_TF->cl= _T10->cl;_T11= st2;_T12= st;_T11->pw= _T12->pw;_T13= st2;_T13->epw= epw2;_T14= d1;_T15= _T14->f;_T16= st2;_T17= (void*)_T16;_T18= Cyc_Fn_apply(_T15,_T17);{
struct Cyc_PP_Out*o1=(struct Cyc_PP_Out*)_T18;
struct Cyc_PP_Ppstate*st3;st3= _cycalloc(sizeof(struct Cyc_PP_Ppstate));_T19= st3;_T1A= st;_T19->ci= _T1A->ci;_T1B= st3;_T1C= o1;_T1B->cc= _T1C->newcc;_T1D= st3;_T1E= o1;_T1D->cl= _T1E->newcl;_T1F= st3;_T20= st;_T1F->pw= _T20->pw;_T21= st3;_T21->epw= epw2;_T22= d2;_T23= _T22->f;_T24= st3;_T25= (void*)_T24;_T26= Cyc_Fn_apply(_T23,_T25);{
struct Cyc_PP_Out*o2=(struct Cyc_PP_Out*)_T26;
struct Cyc_PP_Out*o3;o3= _cycalloc(sizeof(struct Cyc_PP_Out));_T27= o3;_T28= o2;
_T27->newcc= _T28->newcc;_T29= o3;_T2A= o2;_T29->newcl= _T2A->newcl;_T2B= o3;_T2C= o1;_T2D= _T2C->ppout;_T2E= o2;_T2F= _T2E->ppout;({__typeof__(Cyc_PP_append(_T2D,_T2F))_T38=Cyc_PP_append(_T2D,_T2F);_T2B->ppout= _T38;});_T30= o3;_T31= o1;_T32= _T31->links;_T33= o2;_T34= _T33->links;({__typeof__(Cyc_PP_append(_T32,_T34))_T38=Cyc_PP_append(_T32,_T34);_T30->links= _T38;});_T35= o3;
return _T35;}}}}}static struct Cyc_PP_Out*Cyc_PP_concat_f(struct _tuple6*,struct Cyc_PP_Ppstate*);static void*Cyc_PP_concat_f__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_PP_concat_f((struct _tuple6*)a0,(struct Cyc_PP_Ppstate*)a1);}static const struct _CycFn Cyc_PP_concat_f__fn={(void(*)(void))Cyc_PP_concat_f__entry,(void(*)(void))Cyc_PP_concat_f};
# 358
static struct Cyc_PP_Doc*Cyc_PP_concat(struct Cyc_PP_Doc*d1,struct Cyc_PP_Doc*d2){struct Cyc_PP_Doc*_T0;struct Cyc_PP_Doc*_T1;struct Cyc_PP_Doc*_T2;struct Cyc_PP_Doc*_T3;int _T4;struct Cyc_PP_Doc*_T5;int _T6;struct Cyc_PP_Doc*_T7;int _T8;int _T9;struct Cyc_PP_Doc*_TA;int _TB;struct Cyc_PP_Doc*_TC;int _TD;struct Cyc_PP_Doc*_TE;int _TF;int _T10;const struct _CycFn*_T11;struct _tuple6*_T12;void*_T13;
if(d1!=Cyc_PP_nil_doc_opt)goto _TL5B;_T0= d2;
return _T0;_TL5B:
 if(d2!=Cyc_PP_nil_doc_opt)goto _TL5D;_T1= d1;
return _T1;_TL5D:{struct Cyc_PP_Doc*_T14=_cycalloc(sizeof(struct Cyc_PP_Doc));_T3= d1;_T4= _T3->mw;_T5= d1;_T6= _T5->mwo;_T7= d2;_T8= _T7->mwo;_T9= _T6 + _T8;
({__typeof__(Cyc_PP_min(_T4,_T9))_T15=Cyc_PP_min(_T4,_T9);_T14->mwo= _T15;});_TA= d1;_TB= _TA->mw;_TC= d1;_TD= _TC->mwo;_TE= d2;_TF= _TE->mw;_T10= _TD + _TF;({__typeof__(Cyc_PP_min(_TB,_T10))_T15=Cyc_PP_min(_TB,_T10);_T14->mw= _T15;});_T11= & Cyc_PP_concat_f__fn;{struct _tuple6*_T15=_cycalloc(sizeof(struct _tuple6));
_T15->f0= d1;_T15->f1= d2;_T12= (struct _tuple6*)_T15;}_T13= (void*)_T12;({__typeof__(Cyc_Fn_make_fn(_T11,_T13))_T15=Cyc_Fn_make_fn(_T11,_T13);_T14->f= _T15;});_T2= (struct Cyc_PP_Doc*)_T14;}
# 363
return _T2;}
# 367
struct Cyc_PP_Doc*Cyc_PP_cat(struct _fat_ptr l){struct _fat_ptr _T0;unsigned _T1;unsigned _T2;struct _fat_ptr _T3;unsigned char*_T4;struct Cyc_PP_Doc**_T5;struct Cyc_PP_Doc**_T6;int _T7;struct Cyc_PP_Doc*_T8;struct Cyc_PP_Doc*_T9;struct Cyc_PP_Doc*_TA;
struct Cyc_PP_Doc*d=Cyc_PP_nil_doc();_T0= l;_T1= 
# 370
_get_fat_size(_T0,sizeof(struct Cyc_PP_Doc*));_T2= _T1 - 1U;{int i=(int)_T2;_TL62: if(i >= 0)goto _TL60;else{goto _TL61;}
_TL60: _T3= l;_T4= _T3.curr;_T5= (struct Cyc_PP_Doc**)_T4;_T6= _check_null(_T5);_T7= i;_T8= _T6[_T7];_T9= d;d= Cyc_PP_concat(_T8,_T9);
# 370
i= i + -1;goto _TL62;_TL61:;}_TA= d;
# 372
return _TA;}
# 377
static struct Cyc_PP_Out*Cyc_PP_long_cats_f(struct Cyc_List_List*ds0,struct Cyc_PP_Ppstate*st){struct Cyc_List_List*_T0;void*_T1;struct Cyc_PP_Doc*_T2;struct Cyc_Fn_Function*_T3;struct Cyc_PP_Ppstate*_T4;void*_T5;void*_T6;struct Cyc_PP_Ppstate*_T7;struct Cyc_PP_Ppstate*_T8;struct Cyc_PP_Out*_T9;struct Cyc_PP_Out*_TA;struct Cyc_PP_Ppstate*_TB;struct Cyc_PP_Ppstate*_TC;int _TD;struct Cyc_PP_Doc*_TE;int _TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_PP_Out*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_PP_Out*_T17;struct Cyc_PP_Empty_PP_Alist_struct*_T18;struct Cyc_PP_Empty_PP_Alist_struct*_T19;struct Cyc_PP_Empty_PP_Alist_struct*_T1A;struct Cyc_PP_Empty_PP_Alist_struct*_T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_PP_Out*_T1E;void*_T1F;void*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_PP_Out*_T23;void*_T24;void*_T25;struct Cyc_List_List*_T26;struct Cyc_PP_Out*_T27;
struct Cyc_List_List*os=0;{
struct Cyc_List_List*ds=ds0;_TL66: if(ds!=0)goto _TL64;else{goto _TL65;}
_TL64: _T0= ds;_T1= _T0->hd;{struct Cyc_PP_Doc*d=(struct Cyc_PP_Doc*)_T1;
if(d!=Cyc_PP_nil_doc_opt)goto _TL67;goto _TL63;_TL67: _T2= d;_T3= _T2->f;_T4= st;_T5= (void*)_T4;_T6= Cyc_Fn_apply(_T3,_T5);{
# 384
struct Cyc_PP_Out*o=(struct Cyc_PP_Out*)_T6;{struct Cyc_PP_Ppstate*_T28=_cycalloc(sizeof(struct Cyc_PP_Ppstate));_T8= st;
_T28->ci= _T8->ci;_T9= o;_T28->cc= _T9->newcc;_TA= o;_T28->cl= _TA->newcl;_TB= st;_T28->pw= _TB->pw;_TC= st;_TD= _TC->epw;_TE= d;_TF= _TE->mwo;_T28->epw= _TD - _TF;_T7= (struct Cyc_PP_Ppstate*)_T28;}st= _T7;{struct Cyc_List_List*_T28=_cycalloc(sizeof(struct Cyc_List_List));
_T28->hd= o;_T28->tl= os;_T10= (struct Cyc_List_List*)_T28;}os= _T10;}}_TL63: _T11= ds;
# 379
ds= _T11->tl;goto _TL66;_TL65:;}_T12= 
# 389
_check_null(os);_T13= _T12->hd;_T14= (struct Cyc_PP_Out*)_T13;{int newcc=_T14->newcc;_T15= os;_T16= _T15->hd;_T17= (struct Cyc_PP_Out*)_T16;{
int newcl=_T17->newcl;_T18= & Cyc_PP_Empty_stringptr;_T19= (struct Cyc_PP_Empty_PP_Alist_struct*)_T18;{
# 392
void*s=(void*)_T19;_T1A= & Cyc_PP_Empty_link;_T1B= (struct Cyc_PP_Empty_PP_Alist_struct*)_T1A;{
void*links=(void*)_T1B;
# 395
_TL6C: if(os!=0)goto _TL6A;else{goto _TL6B;}
_TL6A: _T1C= os;_T1D= _T1C->hd;_T1E= (struct Cyc_PP_Out*)_T1D;_T1F= _T1E->ppout;_T20= s;s= Cyc_PP_append(_T1F,_T20);_T21= os;_T22= _T21->hd;_T23= (struct Cyc_PP_Out*)_T22;_T24= _T23->links;_T25= links;
links= Cyc_PP_append(_T24,_T25);_T26= os;
# 395
os= _T26->tl;goto _TL6C;_TL6B:{struct Cyc_PP_Out*_T28=_cycalloc(sizeof(struct Cyc_PP_Out));
# 400
_T28->newcc= newcc;_T28->newcl= newcl;_T28->ppout= s;_T28->links= links;_T27= (struct Cyc_PP_Out*)_T28;}return _T27;}}}}}static struct Cyc_PP_Out*Cyc_PP_long_cats_f(struct Cyc_List_List*,struct Cyc_PP_Ppstate*);static void*Cyc_PP_long_cats_f__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_PP_long_cats_f((struct Cyc_List_List*)a0,(struct Cyc_PP_Ppstate*)a1);}static const struct _CycFn Cyc_PP_long_cats_f__fn={(void(*)(void))Cyc_PP_long_cats_f__entry,(void(*)(void))Cyc_PP_long_cats_f};
# 403
static struct Cyc_PP_Doc*Cyc_PP_long_cats(struct Cyc_List_List*doclist){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;struct Cyc_PP_Doc*_T4;int _T5;int _T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_PP_Doc*_T9;int _TA;int _TB;int _TC;int _TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_PP_Doc*_T10;int _T11;int _T12;struct Cyc_List_List*_T13;struct Cyc_PP_Doc*_T14;const struct _CycFn*_T15;struct Cyc_List_List*_T16;void*_T17;
# 407
struct Cyc_List_List*orig=doclist;_T0= 
_check_null(doclist);_T1= _T0->hd;{struct Cyc_PP_Doc*d=(struct Cyc_PP_Doc*)_T1;_T2= doclist;
doclist= _T2->tl;_T3= d;{
int mw=_T3->mw;_T4= d;{
int mwo=_T4->mw;{
# 413
struct Cyc_List_List*ds=doclist;_TL70: if(ds!=0)goto _TL6E;else{goto _TL6F;}
_TL6E: _T5= mw;_T6= mwo;_T7= ds;_T8= _T7->hd;_T9= (struct Cyc_PP_Doc*)_T8;_TA= _T9->mwo;_TB= _T6 + _TA;{int mw2=Cyc_PP_min(_T5,_TB);_TC= mw;_TD= mwo;_TE= ds;_TF= _TE->hd;_T10= (struct Cyc_PP_Doc*)_TF;_T11= _T10->mw;_T12= _TD + _T11;{
int mwo2=Cyc_PP_min(_TC,_T12);
mw= mw2;
mwo= mwo2;}}_T13= ds;
# 413
ds= _T13->tl;goto _TL70;_TL6F:;}{struct Cyc_PP_Doc*_T18=_cycalloc(sizeof(struct Cyc_PP_Doc));
# 420
_T18->mwo= mw;_T18->mw= mwo;_T15= & Cyc_PP_long_cats_f__fn;_T16= orig;_T17= (void*)_T16;({__typeof__(Cyc_Fn_make_fn(_T15,_T17))_T19=Cyc_Fn_make_fn(_T15,_T17);_T18->f= _T19;});_T14= (struct Cyc_PP_Doc*)_T18;}return _T14;}}}}
# 423
struct Cyc_PP_Doc*Cyc_PP_cats(struct Cyc_List_List*doclist){struct Cyc_PP_Doc*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_PP_Doc*_T5;int _T6;struct Cyc_PP_Doc*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_PP_Doc*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_PP_Doc*_TD;struct Cyc_PP_Doc*_TE;
if(doclist!=0)goto _TL71;_T0= 
Cyc_PP_nil_doc();return _T0;
_TL71: _T1= doclist;_T2= _T1->tl;if(_T2!=0)goto _TL73;_T3= doclist;_T4= _T3->hd;_T5= (struct Cyc_PP_Doc*)_T4;
return _T5;
# 429
_TL73: _T6= Cyc_List_length(doclist);if(_T6 <= 30)goto _TL75;_T7= 
Cyc_PP_long_cats(doclist);return _T7;
# 432
_TL75: _T8= doclist;_T9= _T8->hd;_TA= (struct Cyc_PP_Doc*)_T9;_TB= doclist;_TC= _TB->tl;_TD= Cyc_PP_cats(_TC);_TE= Cyc_PP_concat(_TA,_TD);return _TE;}
# 435
static struct Cyc_PP_Out*Cyc_PP_cats_arr_f(struct _fat_ptr*docs_ptr,struct Cyc_PP_Ppstate*st){struct _fat_ptr*_T0;struct _fat_ptr _T1;unsigned _T2;struct _fat_ptr _T3;unsigned char*_T4;struct Cyc_PP_Doc**_T5;struct Cyc_PP_Doc**_T6;int _T7;struct Cyc_PP_Doc*_T8;struct Cyc_Fn_Function*_T9;struct Cyc_PP_Ppstate*_TA;void*_TB;void*_TC;struct Cyc_PP_Ppstate*_TD;struct Cyc_PP_Ppstate*_TE;struct Cyc_PP_Out*_TF;struct Cyc_PP_Out*_T10;struct Cyc_PP_Ppstate*_T11;struct Cyc_PP_Ppstate*_T12;int _T13;struct Cyc_PP_Doc*_T14;int _T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_PP_Out*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_PP_Out*_T1C;struct Cyc_PP_Empty_PP_Alist_struct*_T1D;struct Cyc_PP_Empty_PP_Alist_struct*_T1E;struct Cyc_PP_Empty_PP_Alist_struct*_T1F;struct Cyc_PP_Empty_PP_Alist_struct*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_PP_Out*_T23;void*_T24;void*_T25;struct Cyc_List_List*_T26;void*_T27;struct Cyc_PP_Out*_T28;void*_T29;void*_T2A;struct Cyc_List_List*_T2B;struct Cyc_PP_Out*_T2C;
# 438
struct Cyc_List_List*os=0;_T0= docs_ptr;{
struct _fat_ptr docs=*_T0;_T1= docs;_T2= 
# 441
_get_fat_size(_T1,sizeof(struct Cyc_PP_Doc*));{int sz=(int)_T2;{
int i=0;_TL7A: if(i < sz)goto _TL78;else{goto _TL79;}
_TL78: _T3= docs;_T4= _T3.curr;_T5= (struct Cyc_PP_Doc**)_T4;_T6= _check_null(_T5);_T7= i;{struct Cyc_PP_Doc*d=_T6[_T7];
if(d==Cyc_PP_nil_doc_opt)goto _TL7B;goto _TL7C;_TL7B: _throw_assert();_TL7C: _T8= d;_T9= _T8->f;_TA= st;_TB= (void*)_TA;_TC= Cyc_Fn_apply(_T9,_TB);{
struct Cyc_PP_Out*o=(struct Cyc_PP_Out*)_TC;{struct Cyc_PP_Ppstate*_T2D=_cycalloc(sizeof(struct Cyc_PP_Ppstate));_TE= st;
_T2D->ci= _TE->ci;_TF= o;_T2D->cc= _TF->newcc;_T10= o;_T2D->cl= _T10->newcl;_T11= st;_T2D->pw= _T11->pw;_T12= st;_T13= _T12->epw;_T14= d;_T15= _T14->mwo;_T2D->epw= _T13 - _T15;_TD= (struct Cyc_PP_Ppstate*)_T2D;}st= _TD;{struct Cyc_List_List*_T2D=_cycalloc(sizeof(struct Cyc_List_List));
_T2D->hd= o;_T2D->tl= os;_T16= (struct Cyc_List_List*)_T2D;}os= _T16;}}
# 442
i= i + 1;goto _TL7A;_TL79:;}_T17= 
# 450
_check_null(os);_T18= _T17->hd;_T19= (struct Cyc_PP_Out*)_T18;{int newcc=_T19->newcc;_T1A= os;_T1B= _T1A->hd;_T1C= (struct Cyc_PP_Out*)_T1B;{
int newcl=_T1C->newcl;_T1D= & Cyc_PP_Empty_stringptr;_T1E= (struct Cyc_PP_Empty_PP_Alist_struct*)_T1D;{
# 453
void*s=(void*)_T1E;_T1F= & Cyc_PP_Empty_link;_T20= (struct Cyc_PP_Empty_PP_Alist_struct*)_T1F;{
void*links=(void*)_T20;
# 456
_TL80: if(os!=0)goto _TL7E;else{goto _TL7F;}
_TL7E: _T21= os;_T22= _T21->hd;_T23= (struct Cyc_PP_Out*)_T22;_T24= _T23->ppout;_T25= s;s= Cyc_PP_append(_T24,_T25);_T26= os;_T27= _T26->hd;_T28= (struct Cyc_PP_Out*)_T27;_T29= _T28->links;_T2A= links;
links= Cyc_PP_append(_T29,_T2A);_T2B= os;
# 456
os= _T2B->tl;goto _TL80;_TL7F:{struct Cyc_PP_Out*_T2D=_cycalloc(sizeof(struct Cyc_PP_Out));
# 461
_T2D->newcc= newcc;_T2D->newcl= newcl;_T2D->ppout= s;_T2D->links= links;_T2C= (struct Cyc_PP_Out*)_T2D;}return _T2C;}}}}}}}static struct Cyc_PP_Out*Cyc_PP_cats_arr_f(struct _fat_ptr*,struct Cyc_PP_Ppstate*);static void*Cyc_PP_cats_arr_f__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_PP_cats_arr_f((struct _fat_ptr*)a0,(struct Cyc_PP_Ppstate*)a1);}static const struct _CycFn Cyc_PP_cats_arr_f__fn={(void(*)(void))Cyc_PP_cats_arr_f__entry,(void(*)(void))Cyc_PP_cats_arr_f};
# 464
struct Cyc_PP_Doc*Cyc_PP_cats_arr(struct _fat_ptr docs){struct _fat_ptr _T0;unsigned _T1;struct Cyc_Core_Failure_exn_struct*_T2;void*_T3;struct _fat_ptr _T4;unsigned char*_T5;struct Cyc_PP_Doc**_T6;struct Cyc_PP_Doc**_T7;struct Cyc_PP_Doc*_T8;struct Cyc_PP_Doc*_T9;int _TA;int _TB;struct _fat_ptr _TC;unsigned char*_TD;struct Cyc_PP_Doc**_TE;unsigned long _TF;int _T10;struct Cyc_PP_Doc*_T11;int _T12;int _T13;int _T14;int _T15;struct _fat_ptr _T16;unsigned char*_T17;struct Cyc_PP_Doc**_T18;unsigned long _T19;int _T1A;struct Cyc_PP_Doc*_T1B;int _T1C;int _T1D;struct Cyc_PP_Doc*_T1E;const struct _CycFn*_T1F;struct _fat_ptr*_T20;struct _fat_ptr*_T21;unsigned _T22;void*_T23;_T0= docs;_T1= 
# 467
_get_fat_size(_T0,sizeof(struct Cyc_PP_Doc*));{unsigned long sz=(unsigned long)_T1;
# 469
if(sz!=0UL)goto _TL81;{struct Cyc_Core_Failure_exn_struct*_T24=_cycalloc(sizeof(struct Cyc_Core_Failure_exn_struct));_T24->tag= Cyc_Core_Failure;
({__typeof__(_tag_fat("cats_arr -- size zero array",sizeof(char),28U))_T25=_tag_fat("cats_arr -- size zero array",sizeof(char),28U);_T24->f1= _T25;});_T2= (struct Cyc_Core_Failure_exn_struct*)_T24;}_T3= (void*)_T2;_rethrow(_T3);goto _TL82;_TL81: _TL82: _T4= docs;_T5= _T4.curr;_T6= (struct Cyc_PP_Doc**)_T5;_T7= 
_check_null(_T6);{struct Cyc_PP_Doc*d=_T7[0];_T8= d;{
int mw=_T8->mw;_T9= d;{
int mwo=_T9->mw;{
unsigned long i=1UL;_TL86: if(i < sz)goto _TL84;else{goto _TL85;}
_TL84: _TA= mw;_TB= mwo;_TC= docs;_TD= _TC.curr;_TE= (struct Cyc_PP_Doc**)_TD;_TF= i;_T10= (int)_TF;_T11= _TE[_T10];_T12= _T11->mwo;_T13= _TB + _T12;{int mw2=Cyc_PP_min(_TA,_T13);_T14= mw;_T15= mwo;_T16= docs;_T17= _T16.curr;_T18= (struct Cyc_PP_Doc**)_T17;_T19= i;_T1A= (int)_T19;_T1B= _T18[_T1A];_T1C= _T1B->mw;_T1D= _T15 + _T1C;{
int mwo2=Cyc_PP_min(_T14,_T1D);
mw= mw2;
mwo= mwo2;}}
# 474
i= i + 1;goto _TL86;_TL85:;}{struct Cyc_PP_Doc*_T24=_cycalloc(sizeof(struct Cyc_PP_Doc));
# 480
_T24->mwo= mw;_T24->mw= mwo;_T1F= & Cyc_PP_cats_arr_f__fn;{unsigned _T25=1;_T22= _check_times(_T25,sizeof(struct _fat_ptr));{struct _fat_ptr*_T26=_cycalloc(_T22);_T26[0]= docs;_T21= (struct _fat_ptr*)_T26;}_T20= _T21;}_T23= (void*)_T20;({__typeof__(Cyc_Fn_make_fn(_T1F,_T23))_T25=Cyc_Fn_make_fn(_T1F,_T23);_T24->f= _T25;});_T1E= (struct Cyc_PP_Doc*)_T24;}return _T1E;}}}}}
# 483
static struct Cyc_PP_Out*Cyc_PP_doc_union_f(struct _tuple6*clo,struct Cyc_PP_Ppstate*st){struct _tuple6*_T0;int _T1;struct Cyc_PP_Ppstate*_T2;int _T3;struct Cyc_PP_Doc*_T4;int _T5;int _T6;struct Cyc_PP_Ppstate*_T7;int _T8;struct Cyc_PP_Ppstate*_T9;int _TA;struct Cyc_PP_Doc*_TB;int _TC;int _TD;struct Cyc_PP_Ppstate*_TE;int _TF;intptr_t _T10;struct Cyc_PP_Doc*_T11;struct Cyc_Fn_Function*_T12;struct Cyc_PP_Ppstate*_T13;void*_T14;void*_T15;struct Cyc_PP_Out*_T16;struct Cyc_PP_Doc*_T17;struct Cyc_Fn_Function*_T18;struct Cyc_PP_Ppstate*_T19;void*_T1A;void*_T1B;struct Cyc_PP_Out*_T1C;struct Cyc_PP_Doc*_T1D;struct Cyc_PP_Doc*_T1E;_T0= clo;{struct _tuple6 _T1F=*_T0;_T1E= _T1F.f0;_T1D= _T1F.f1;}{struct Cyc_PP_Doc*d=_T1E;struct Cyc_PP_Doc*d2=_T1D;_T2= st;_T3= _T2->cc;_T4= d;_T5= _T4->mwo;_T6= _T3 + _T5;_T7= st;_T8= _T7->epw;
# 485
if(_T6 > _T8)goto _TL87;_T1= 1;goto _TL88;_TL87: _T9= st;_TA= _T9->cc;_TB= d;_TC= _TB->mw;_TD= _TA + _TC;_TE= st;_TF= _TE->pw;_T1= _TD <= _TF;_TL88: {intptr_t dfits=(intptr_t)_T1;_T10= dfits;
if(!_T10)goto _TL89;_T11= d;_T12= _T11->f;_T13= st;_T14= (void*)_T13;_T15= Cyc_Fn_apply(_T12,_T14);_T16= (struct Cyc_PP_Out*)_T15;
return _T16;
# 489
_TL89: _T17= d2;_T18= _T17->f;_T19= st;_T1A= (void*)_T19;_T1B= Cyc_Fn_apply(_T18,_T1A);_T1C= (struct Cyc_PP_Out*)_T1B;return _T1C;}}}static struct Cyc_PP_Out*Cyc_PP_doc_union_f(struct _tuple6*,struct Cyc_PP_Ppstate*);static void*Cyc_PP_doc_union_f__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_PP_doc_union_f((struct _tuple6*)a0,(struct Cyc_PP_Ppstate*)a1);}static const struct _CycFn Cyc_PP_doc_union_f__fn={(void(*)(void))Cyc_PP_doc_union_f__entry,(void(*)(void))Cyc_PP_doc_union_f};
# 492
struct Cyc_PP_Doc*Cyc_PP_doc_union(struct Cyc_PP_Doc*d,struct Cyc_PP_Doc*d2){struct Cyc_PP_Doc*_T0;struct Cyc_PP_Doc*_T1;int _T2;struct Cyc_PP_Doc*_T3;int _T4;struct Cyc_PP_Doc*_T5;int _T6;struct Cyc_PP_Doc*_T7;int _T8;const struct _CycFn*_T9;struct _tuple6*_TA;void*_TB;{struct Cyc_PP_Doc*_TC=_cycalloc(sizeof(struct Cyc_PP_Doc));_T1= d;_T2= _T1->mwo;_T3= d2;_T4= _T3->mwo;
({__typeof__(Cyc_PP_min(_T2,_T4))_TD=Cyc_PP_min(_T2,_T4);_TC->mwo= _TD;});_T5= d;_T6= _T5->mw;_T7= d2;_T8= _T7->mw;({__typeof__(Cyc_PP_min(_T6,_T8))_TD=Cyc_PP_min(_T6,_T8);_TC->mw= _TD;});_T9= & Cyc_PP_doc_union_f__fn;{struct _tuple6*_TD=_cycalloc(sizeof(struct _tuple6));_TD->f0= d;_TD->f1= d2;_TA= (struct _tuple6*)_TD;}_TB= (void*)_TA;({__typeof__(Cyc_Fn_make_fn(_T9,_TB))_TD=Cyc_Fn_make_fn(_T9,_TB);_TC->f= _TD;});_T0= (struct Cyc_PP_Doc*)_TC;}return _T0;}
# 497
struct Cyc_PP_Doc*Cyc_PP_oline_doc (void){struct Cyc_PP_Doc*_T0;struct Cyc_PP_Doc*_T1;struct Cyc_PP_Doc*_T2;_T0= Cyc_PP_nil_doc();_T1= Cyc_PP_line_doc();_T2= Cyc_PP_doc_union(_T0,_T1);return _T2;}
# 499
static struct Cyc_PP_Out*Cyc_PP_tab_f(struct Cyc_PP_Doc*d,struct Cyc_PP_Ppstate*st){struct Cyc_PP_Ppstate*_T0;struct Cyc_PP_Ppstate*_T1;struct Cyc_PP_Ppstate*_T2;struct Cyc_PP_Ppstate*_T3;struct Cyc_PP_Ppstate*_T4;struct Cyc_PP_Ppstate*_T5;struct Cyc_PP_Ppstate*_T6;struct Cyc_PP_Ppstate*_T7;struct Cyc_PP_Ppstate*_T8;struct Cyc_PP_Ppstate*_T9;struct Cyc_PP_Doc*_TA;struct Cyc_Fn_Function*_TB;struct Cyc_PP_Ppstate*_TC;void*_TD;void*_TE;struct Cyc_PP_Out*_TF;
struct Cyc_PP_Ppstate*st2;st2= _cycalloc(sizeof(struct Cyc_PP_Ppstate));_T0= st2;_T1= st;_T0->ci= _T1->cc;_T2= st2;_T3= st;_T2->cc= _T3->cc;_T4= st2;_T5= st;_T4->cl= _T5->cl;_T6= st2;_T7= st;_T6->pw= _T7->pw;_T8= st2;_T9= st;_T8->epw= _T9->epw;_TA= d;_TB= _TA->f;_TC= st2;_TD= (void*)_TC;_TE= Cyc_Fn_apply(_TB,_TD);_TF= (struct Cyc_PP_Out*)_TE;
# 502
return _TF;}static struct Cyc_PP_Out*Cyc_PP_tab_f(struct Cyc_PP_Doc*,struct Cyc_PP_Ppstate*);static void*Cyc_PP_tab_f__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_PP_tab_f((struct Cyc_PP_Doc*)a0,(struct Cyc_PP_Ppstate*)a1);}static const struct _CycFn Cyc_PP_tab_f__fn={(void(*)(void))Cyc_PP_tab_f__entry,(void(*)(void))Cyc_PP_tab_f};
# 505
struct Cyc_PP_Doc*Cyc_PP_tab(struct Cyc_PP_Doc*d){struct Cyc_PP_Doc*_T0;struct Cyc_PP_Doc*_T1;struct Cyc_PP_Doc*_T2;struct Cyc_PP_Doc*_T3;struct Cyc_PP_Doc*_T4;const struct _CycFn*_T5;struct Cyc_PP_Doc*_T6;void*_T7;struct Cyc_PP_Doc*_T8;
struct Cyc_PP_Doc*d2;d2= _cycalloc(sizeof(struct Cyc_PP_Doc));_T0= d2;_T1= d;_T0->mwo= _T1->mwo;_T2= d2;_T3= d;_T2->mw= _T3->mw;_T4= d2;_T5= & Cyc_PP_tab_f__fn;_T6= d;_T7= (void*)_T6;({__typeof__(Cyc_Fn_make_fn(_T5,_T7))_T9=Cyc_Fn_make_fn(_T5,_T7);_T4->f= _T9;});_T8= d2;
# 508
return _T8;}
# 512
static struct Cyc_PP_Doc*Cyc_PP_ppseq_f(const struct _CycFn*pp,struct _fat_ptr sep,struct Cyc_List_List*l){struct Cyc_PP_Doc*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*);struct Cyc_List_List*_T6;void*_T7;void*_T8;struct Cyc_List_List*_T9;struct Cyc_PP_Doc*_TA;void(*_TB)(void);void*(*_TC)(const struct _CycFn*self,void*);struct Cyc_List_List*_TD;void*_TE;void*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_PP_Doc*_T16;
if(l!=0)goto _TL8B;_T0= 
Cyc_PP_nil_doc();return _T0;_TL8B: _T1= l;_T2= _T1->tl;
if(_T2!=0)goto _TL8D;{const struct _CycFn*_T17=pp;_T4= _T17->call;_T5= (void*(*)(const struct _CycFn*self,void*))_T4;_T6= l;_T7= _T6->hd;_T8= _T5(_T17,_T7);_T3= (struct Cyc_PP_Doc*)_T8;}
return _T3;_TL8D: {
# 518
struct Cyc_List_List*ds=0;
struct Cyc_PP_Doc*sep_doc=Cyc_PP_text(sep);
struct Cyc_PP_Doc*oline=Cyc_PP_oline_doc();
_TL92: if(l!=0)goto _TL90;else{goto _TL91;}
_TL90:{struct Cyc_List_List*_T17=_cycalloc(sizeof(struct Cyc_List_List));{const struct _CycFn*_T18=pp;_TB= _T18->call;_TC= (void*(*)(const struct _CycFn*self,void*))_TB;_TD= l;_TE= _TD->hd;_TF= _TC(_T18,_TE);_TA= (struct Cyc_PP_Doc*)_TF;}_T17->hd= _TA;_T17->tl= ds;_T9= (struct Cyc_List_List*)_T17;}ds= _T9;_T10= l;_T11= _T10->tl;
if(_T11==0)goto _TL93;{struct Cyc_List_List*_T17=_cycalloc(sizeof(struct Cyc_List_List));
_T17->hd= sep_doc;_T17->tl= ds;_T12= (struct Cyc_List_List*)_T17;}ds= _T12;{struct Cyc_List_List*_T17=_cycalloc(sizeof(struct Cyc_List_List));
_T17->hd= oline;_T17->tl= ds;_T13= (struct Cyc_List_List*)_T17;}ds= _T13;goto _TL94;_TL93: _TL94: _T14= l;
# 521
l= _T14->tl;goto _TL92;_TL91: _T15= 
# 528
Cyc_List_imp_rev(ds);_T16= Cyc_PP_cats(_T15);return _T16;}}
# 531
struct Cyc_PP_Doc*Cyc_PP_ppseq(const struct _CycFn*pp,struct _fat_ptr sep,struct Cyc_List_List*l){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;struct Cyc_PP_Doc*_T4;_T0= pp;_T1= sep;_T2= l;_T3= Cyc_PP_ppseq_f(_T0,_T1,_T2);_T4= Cyc_PP_tab(_T3);return _T4;}
# 533
struct Cyc_PP_Doc*Cyc_PP_seq_f(struct _fat_ptr sep,struct Cyc_List_List*l){struct Cyc_PP_Doc*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_PP_Doc*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_PP_Doc*_TC;
if(l!=0)goto _TL95;_T0= 
Cyc_PP_nil_doc();return _T0;
_TL95: _T1= l;_T2= _T1->tl;if(_T2!=0)goto _TL97;_T3= l;_T4= _T3->hd;_T5= (struct Cyc_PP_Doc*)_T4;
return _T5;
# 539
_TL97: {struct Cyc_PP_Doc*sep2=Cyc_PP_text(sep);
struct Cyc_PP_Doc*oline=Cyc_PP_oline_doc();
struct Cyc_List_List*x=l;
_TL99: _T6= _check_null(x);_T7= _T6->tl;if(_T7!=0)goto _TL9A;else{goto _TL9B;}
_TL9A: _T8= x;{struct Cyc_List_List*temp=_T8->tl;_T9= x;{struct Cyc_List_List*_TD=_cycalloc(sizeof(struct Cyc_List_List));
_TD->hd= sep2;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));_TE->hd= oline;_TE->tl= temp;_TB= (struct Cyc_List_List*)_TE;}_TD->tl= _TB;_TA= (struct Cyc_List_List*)_TD;}_T9->tl= _TA;
x= temp;}goto _TL99;_TL9B: _TC= 
# 547
Cyc_PP_cats(l);return _TC;}}
# 558
struct Cyc_PP_Doc*Cyc_PP_seq(struct _fat_ptr sep,struct Cyc_List_List*l){struct Cyc_PP_Doc*_T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_PP_seq_f(sep,l);_T1= Cyc_PP_tab(_T0);return _T1;}
# 561
struct Cyc_PP_Doc*Cyc_PP_ppseql_f(const struct _CycFn*pp,struct _fat_ptr sep,struct Cyc_List_List*l){struct Cyc_PP_Doc*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*);struct Cyc_List_List*_T6;void*_T7;void*_T8;struct Cyc_List_List*_T9;struct Cyc_PP_Doc*_TA;void(*_TB)(void);void*(*_TC)(const struct _CycFn*self,void*);struct Cyc_List_List*_TD;void*_TE;void*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_PP_Doc*_T16;
if(l!=0)goto _TL9C;_T0= 
Cyc_PP_nil_doc();return _T0;_TL9C: _T1= l;_T2= _T1->tl;
if(_T2!=0)goto _TL9E;{const struct _CycFn*_T17=pp;_T4= _T17->call;_T5= (void*(*)(const struct _CycFn*self,void*))_T4;_T6= l;_T7= _T6->hd;_T8= _T5(_T17,_T7);_T3= (struct Cyc_PP_Doc*)_T8;}
return _T3;_TL9E: {
# 567
struct Cyc_List_List*ds=0;
struct Cyc_PP_Doc*sep_doc=Cyc_PP_text(sep);
struct Cyc_PP_Doc*l_doc=Cyc_PP_line_doc();
_TLA3: if(l!=0)goto _TLA1;else{goto _TLA2;}
_TLA1:{struct Cyc_List_List*_T17=_cycalloc(sizeof(struct Cyc_List_List));{const struct _CycFn*_T18=pp;_TB= _T18->call;_TC= (void*(*)(const struct _CycFn*self,void*))_TB;_TD= l;_TE= _TD->hd;_TF= _TC(_T18,_TE);_TA= (struct Cyc_PP_Doc*)_TF;}_T17->hd= _TA;_T17->tl= ds;_T9= (struct Cyc_List_List*)_T17;}ds= _T9;_T10= l;_T11= _T10->tl;
if(_T11==0)goto _TLA4;{struct Cyc_List_List*_T17=_cycalloc(sizeof(struct Cyc_List_List));
_T17->hd= sep_doc;_T17->tl= ds;_T12= (struct Cyc_List_List*)_T17;}ds= _T12;{struct Cyc_List_List*_T17=_cycalloc(sizeof(struct Cyc_List_List));
_T17->hd= l_doc;_T17->tl= ds;_T13= (struct Cyc_List_List*)_T17;}ds= _T13;goto _TLA5;_TLA4: _TLA5: _T14= l;
# 570
l= _T14->tl;goto _TLA3;_TLA2: _T15= 
# 577
Cyc_List_imp_rev(ds);_T16= Cyc_PP_cats(_T15);return _T16;}}
# 580
struct Cyc_PP_Doc*Cyc_PP_ppseql(const struct _CycFn*pp,struct _fat_ptr sep,struct Cyc_List_List*l){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;struct Cyc_PP_Doc*_T4;_T0= pp;_T1= sep;_T2= l;_T3= Cyc_PP_ppseql_f(_T0,_T1,_T2);_T4= Cyc_PP_tab(_T3);return _T4;}
# 582
static struct Cyc_PP_Doc*Cyc_PP_seql_f(struct _fat_ptr sep,struct Cyc_List_List*l){struct Cyc_PP_Doc*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_PP_Doc*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_PP_Doc*_TF;
if(l!=0)goto _TLA6;_T0= 
Cyc_PP_nil_doc();return _T0;_TLA6: _T1= l;_T2= _T1->tl;
if(_T2!=0)goto _TLA8;_T3= l;_T4= _T3->hd;_T5= (struct Cyc_PP_Doc*)_T4;
return _T5;_TLA8: {
# 588
struct Cyc_List_List*ds=0;
struct Cyc_PP_Doc*sep_doc=Cyc_PP_text(sep);
struct Cyc_PP_Doc*l_doc=Cyc_PP_line_doc();
_TLAD: if(l!=0)goto _TLAB;else{goto _TLAC;}
_TLAB:{struct Cyc_List_List*_T10=_cycalloc(sizeof(struct Cyc_List_List));_T7= l;_T8= _T7->hd;_T10->hd= (struct Cyc_PP_Doc*)_T8;_T10->tl= ds;_T6= (struct Cyc_List_List*)_T10;}ds= _T6;_T9= l;_TA= _T9->tl;
if(_TA==0)goto _TLAE;{struct Cyc_List_List*_T10=_cycalloc(sizeof(struct Cyc_List_List));
_T10->hd= sep_doc;_T10->tl= ds;_TB= (struct Cyc_List_List*)_T10;}ds= _TB;{struct Cyc_List_List*_T10=_cycalloc(sizeof(struct Cyc_List_List));
_T10->hd= l_doc;_T10->tl= ds;_TC= (struct Cyc_List_List*)_T10;}ds= _TC;goto _TLAF;_TLAE: _TLAF: _TD= l;
# 591
l= _TD->tl;goto _TLAD;_TLAC: _TE= 
# 598
Cyc_List_imp_rev(ds);_TF= Cyc_PP_cats(_TE);return _TF;}}
# 601
struct Cyc_PP_Doc*Cyc_PP_seql(struct _fat_ptr sep,struct Cyc_List_List*l0){struct Cyc_PP_Doc*_T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_PP_seql_f(sep,l0);_T1= Cyc_PP_tab(_T0);return _T1;}
# 603
struct Cyc_PP_Doc*Cyc_PP_group(struct _fat_ptr start,struct _fat_ptr stop,struct _fat_ptr sep,struct Cyc_List_List*ss){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;{struct Cyc_PP_Doc*_T2[3];
({__typeof__(Cyc_PP_text(start))_T3=Cyc_PP_text(start);_T2[0]= _T3;});({__typeof__(Cyc_PP_seq(sep,ss))_T3=Cyc_PP_seq(sep,ss);_T2[1]= _T3;});({__typeof__(Cyc_PP_text(stop))_T3=Cyc_PP_text(stop);_T2[2]= _T3;});_T1= _tag_fat(_T2,sizeof(struct Cyc_PP_Doc*),3);_T0= Cyc_PP_cat(_T1);}return _T0;}
# 608
struct Cyc_PP_Doc*Cyc_PP_egroup(struct _fat_ptr start,struct _fat_ptr stop,struct _fat_ptr sep,struct Cyc_List_List*ss){struct Cyc_PP_Doc*_T0;struct Cyc_PP_Doc*_T1;struct _fat_ptr _T2;
if(ss!=0)goto _TLB0;_T0= 
Cyc_PP_nil_doc();return _T0;
# 612
_TLB0:{struct Cyc_PP_Doc*_T3[3];({__typeof__(Cyc_PP_text(start))_T4=Cyc_PP_text(start);_T3[0]= _T4;});({__typeof__(Cyc_PP_seq(sep,ss))_T4=Cyc_PP_seq(sep,ss);_T3[1]= _T4;});({__typeof__(Cyc_PP_text(stop))_T4=Cyc_PP_text(stop);_T3[2]= _T4;});_T2= _tag_fat(_T3,sizeof(struct Cyc_PP_Doc*),3);_T1= Cyc_PP_cat(_T2);}return _T1;}
# 615
struct Cyc_PP_Doc*Cyc_PP_groupl(struct _fat_ptr start,struct _fat_ptr stop,struct _fat_ptr sep,struct Cyc_List_List*ss){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;{struct Cyc_PP_Doc*_T2[3];
({__typeof__(Cyc_PP_text(start))_T3=Cyc_PP_text(start);_T2[0]= _T3;});({__typeof__(Cyc_PP_seql(sep,ss))_T3=Cyc_PP_seql(sep,ss);_T2[1]= _T3;});({__typeof__(Cyc_PP_text(stop))_T3=Cyc_PP_text(stop);_T2[2]= _T3;});_T1= _tag_fat(_T2,sizeof(struct Cyc_PP_Doc*),3);_T0= Cyc_PP_cat(_T1);}return _T0;}
