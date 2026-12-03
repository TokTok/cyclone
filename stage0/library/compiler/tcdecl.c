#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};
# 179 "./cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 52
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 211 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1066
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1068
intptr_t Cyc_Absyn_equal_tqual(struct Cyc_Absyn_Tqual,struct Cyc_Absyn_Tqual);
# 63 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 65
struct _fat_ptr Cyc_Absynpp_kind2string(struct Cyc_Absyn_Kind*);
struct _fat_ptr Cyc_Absynpp_attribute2string(void*);
# 69
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 71
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);
# 76
struct _fat_ptr Cyc_Absynpp_scope2string(enum Cyc_Absyn_Scope);
# 68 "cyclone/library/compiler/attributes.h"
intptr_t Cyc_Atts_same_atts(struct Cyc_List_List*,struct Cyc_List_List*);
# 98 "cyclone/library/compiler/kinds.h"
struct Cyc_Absyn_Kind*Cyc_Kinds_force_kb(void*);extern char Cyc_Tcdecl_Incompatible[13U];struct Cyc_Tcdecl_Incompatible_exn_struct{char*tag;};struct Cyc_Tcdecl_Xdatatypefielddecl{struct Cyc_Absyn_Datatypedecl*base;struct Cyc_Absyn_Datatypefield*field;};
# 132 "cyclone/library/compiler/tcutil.h"
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 138
struct Cyc_List_List*Cyc_Tcutil_rsubst_effconstr(struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 268
int Cyc_Tcutil_cmp_effect_constraints(struct Cyc_List_List*,struct Cyc_List_List*);
# 27 "cyclone/library/compiler/unify.h"
void Cyc_Unify_explain_failure (void);
intptr_t Cyc_Unify_unify_kindbound(void*,void*);
# 32
intptr_t Cyc_Unify_unify_and_constrain(uintptr_t,void*,void*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 44 "cyclone/library/compiler/warn.h"
void Cyc_Warn_verr(uintptr_t,struct _fat_ptr,struct _fat_ptr);char Cyc_Tcdecl_Incompatible[13U]="Incompatible";
# 38 "cyclone/library/compiler/tcdecl.cyc"
struct Cyc_Tcdecl_Incompatible_exn_struct Cyc_Tcdecl_Incompatible_val={Cyc_Tcdecl_Incompatible};
void Cyc_Tcdecl_merr(uintptr_t loc,struct _fat_ptr*msg1,struct _fat_ptr fmt,struct _fat_ptr ap){struct _fat_ptr*_T0;struct _fat_ptr _T1;unsigned long _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;unsigned _T9;void**_TA;unsigned _TB;unsigned _TC;struct Cyc_String_pa_PrintArg_struct*_TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;unsigned _T10;struct _fat_ptr _T11;unsigned char*_T12;void**_T13;void**_T14;unsigned _T15;int _T16;
# 41
struct _fat_ptr fmt2;_T0= 
_check_null(msg1);_T1= *_T0;_T2= Cyc_strlen(_T1);if(_T2!=0UL)goto _TL0;_T3= 
_tag_fat("%s",sizeof(char),3U);_T4= fmt;fmt2= Cyc_strconcat(_T3,_T4);goto _TL1;
# 45
_TL0: _T5= _tag_fat("%s ",sizeof(char),4U);_T6= fmt;fmt2= Cyc_strconcat(_T5,_T6);_TL1: _T8= ap;_T9= 
# 47
_get_fat_size(_T8,sizeof(void*));{unsigned _T17=_T9 + 1U;_TB= _check_times(_T17,sizeof(void*));{void**_T18=_cycalloc(_TB);{unsigned _T19=_T17;unsigned i;i= 0;_TL5: if(i < _T19)goto _TL3;else{goto _TL4;}_TL3: if(i!=0U)goto _TL6;_TC= i;{struct Cyc_String_pa_PrintArg_struct*_T1A=_cycalloc(sizeof(struct Cyc_String_pa_PrintArg_struct));_T1A->tag= 0;_TE= msg1;_TF= *_TE;
_T1A->f1= _TF;_TD= (struct Cyc_String_pa_PrintArg_struct*)_T1A;}_T18[_TC]= (void*)_TD;goto _TL7;_TL6: _T10= i;_T11= ap;_T12= _T11.curr;_T13= (void**)_T12;_T14= 
_check_null(_T13);_T15= i - 1U;_T16= (int)_T15;_T18[_T10]= _T14[_T16];_TL7: i= i + 1;goto _TL5;_TL4:;}_TA= (void**)_T18;}_T7= 
# 46
_tag_fat(_TA,sizeof(void*),_T17);}{struct _fat_ptr ap2=_T7;
# 51
Cyc_Warn_verr(loc,fmt2,ap2);}}
# 56
static void Cyc_Tcdecl_merge_scope_err(enum Cyc_Absyn_Scope s0,enum Cyc_Absyn_Scope s1,struct _fat_ptr t,struct _fat_ptr v,uintptr_t loc,struct _fat_ptr*msg){struct _fat_ptr _T0;enum Cyc_Absyn_Scope _T1;int _T2;struct _fat_ptr _T3;enum Cyc_Absyn_Scope _T4;int _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct Cyc_String_pa_PrintArg_struct _T7;struct Cyc_String_pa_PrintArg_struct _T8;struct Cyc_String_pa_PrintArg_struct _T9;uintptr_t _TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;_T1= s0;_T2= (int)_T1;
# 58
if(_T2!=2)goto _TL8;_T0= _tag_fat("public ",sizeof(char),8U);goto _TL9;_TL8: _T0= Cyc_Absynpp_scope2string(s0);_TL9: {struct _fat_ptr s0_str=_T0;_T4= s1;_T5= (int)_T4;
if(_T5!=2)goto _TLA;_T3= _tag_fat("public ",sizeof(char),8U);goto _TLB;_TLA: _T3= Cyc_Absynpp_scope2string(s1);_TLB: {struct _fat_ptr s1_str=_T3;{struct Cyc_String_pa_PrintArg_struct _TE;_TE.tag= 0;
_TE.f1= t;_T6= _TE;}{struct Cyc_String_pa_PrintArg_struct _TE=_T6;{struct Cyc_String_pa_PrintArg_struct _TF;_TF.tag= 0;_TF.f1= v;_T7= _TF;}{struct Cyc_String_pa_PrintArg_struct _TF=_T7;{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;_T10.f1= s1_str;_T8= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_T8;{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;_T11.f1= s0_str;_T9= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_T9;void*_T12[4];_T12[0]= & _TE;_T12[1]= & _TF;_T12[2]= & _T10;_T12[3]= & _T11;_TA= loc;_TB= msg;_TC= _tag_fat("%s %s is %sbut expected scope is %s",sizeof(char),36U);_TD= _tag_fat(_T12,sizeof(void*),4);Cyc_Tcdecl_merr(_TA,_TB,_TC,_TD);}}}}}}}struct _tuple13{enum Cyc_Absyn_Scope f0;intptr_t f1;};struct _tuple14{enum Cyc_Absyn_Scope f0;enum Cyc_Absyn_Scope f1;};
# 63
struct _tuple13 Cyc_Tcdecl_merge_scope(enum Cyc_Absyn_Scope s0,enum Cyc_Absyn_Scope s1,struct _fat_ptr t,struct _fat_ptr v,uintptr_t loc,struct _fat_ptr*msg,intptr_t externCmerge){struct _tuple14 _T0;enum Cyc_Absyn_Scope _T1;int _T2;enum Cyc_Absyn_Scope _T3;int _T4;enum Cyc_Absyn_Scope _T5;int _T6;enum Cyc_Absyn_Scope _T7;int _T8;intptr_t _T9;enum Cyc_Absyn_Scope _TA;int _TB;struct _tuple13 _TC;enum Cyc_Absyn_Scope _TD;int _TE;enum Cyc_Absyn_Scope _TF;enum Cyc_Absyn_Scope _T10;enum Cyc_Absyn_Scope _T11;struct _tuple13 _T12;struct _tuple13 _T13;{struct _tuple14 _T14;
# 66
_T14.f0= s0;_T14.f1= s1;_T0= _T14;}{struct _tuple14 _T14=_T0;_T1= _T14.f0;_T2= (int)_T1;switch(_T2){case Cyc_Absyn_ExternC: _T3= _T14.f1;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_ExternC: goto _LL0;case Cyc_Absyn_Public: goto _LL6;case Cyc_Absyn_Extern: _LL6: goto _LL8;default: _LLC: goto _LLE;};case Cyc_Absyn_Public: _T5= _T14.f1;_T6= (int)_T5;switch(_T6){case Cyc_Absyn_ExternC: _LL8: goto _LLA;case Cyc_Absyn_Extern: goto _LLF;case Cyc_Absyn_Public: _LL16: goto _LL18;default: goto _LL1B;};case Cyc_Absyn_Extern: _T7= _T14.f1;_T8= (int)_T7;switch(_T8){case Cyc_Absyn_ExternC: _LLA: _T9= externCmerge;
# 75
if(!_T9)goto _TL10;goto _LL0;
# 78
_TL10: goto _LLC;case Cyc_Absyn_Extern: goto _LLF;default: goto _LL0;};default: _TA= _T14.f1;_TB= (int)_TA;switch(_TB){case Cyc_Absyn_ExternC: _LLE:
# 81
 Cyc_Tcdecl_merge_scope_err(s0,s1,t,v,loc,msg);{struct _tuple13 _T15;
_T15.f0= s1;_T15.f1= (intptr_t)0;_TC= _T15;}return _TC;case Cyc_Absyn_Extern: _LLF:
# 85
 s1= s0;goto _LL0;default: _TD= _T14.f0;_TE= (int)_TD;switch(_TE){case Cyc_Absyn_Static: _TF= _T14.f1;if(_TF!=Cyc_Absyn_Static)goto _TL14;goto _LL16;_TL14: goto _LL1B;case Cyc_Absyn_Abstract: _T10= _T14.f1;if(_T10!=Cyc_Absyn_Abstract)goto _TL16;_LL18: goto _LL1A;_TL16: goto _LL1B;case Cyc_Absyn_Register: _T11= _T14.f1;if(_T11!=Cyc_Absyn_Register)goto _TL18;_LL1A: goto _LL0;_TL18: goto _LL1B;default: _LL1B:
# 96
 Cyc_Tcdecl_merge_scope_err(s0,s1,t,v,loc,msg);{struct _tuple13 _T15;
_T15.f0= s1;_T15.f1= (intptr_t)0;_T12= _T15;}return _T12;};};}_LL0:;}{struct _tuple13 _T14;
# 99
_T14.f0= s1;_T14.f1= (intptr_t)1;_T13= _T14;}return _T13;}
# 102
static intptr_t Cyc_Tcdecl_check_type(uintptr_t loc,void*t0,void*t1){intptr_t _T0;_T0= 
# 104
Cyc_Unify_unify_and_constrain(loc,t0,t1);return _T0;}
# 108
static unsigned Cyc_Tcdecl_get_uint_const_value(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Int_c _T5;unsigned _T6;union Cyc_Absyn_Cnst _T7;struct _union_Cnst_Int_c _T8;struct _tuple5 _T9;int _TA;unsigned _TB;struct Cyc_Core_Invalid_argument_exn_struct*_TC;void*_TD;_T0= e;{
void*_TE=_T0->r;int _TF;_T1= (int*)_TE;_T2= *_T1;if(_T2!=0)goto _TL1A;_T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TE;_T4= _T3->f1;_T5= _T4.Int_c;_T6= _T5.tag;if(_T6!=5)goto _TL1C;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TE;_T7= _T10->f1;_T8= _T7.Int_c;_T9= _T8.val;_TF= _T9.f1;}{int x=_TF;_TA= x;_TB= (unsigned)_TA;
# 111
return _TB;}_TL1C: goto _LL3;_TL1A: _LL3:{struct Cyc_Core_Invalid_argument_exn_struct*_T10=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T10->tag= Cyc_Core_Invalid_argument;
# 113
({__typeof__(_tag_fat("Tcdecl::get_uint_const_value",sizeof(char),29U))_T11=_tag_fat("Tcdecl::get_uint_const_value",sizeof(char),29U);_T10->f1= _T11;});_TC= (struct Cyc_Core_Invalid_argument_exn_struct*)_T10;}_TD= (void*)_TC;_rethrow(_TD);;}}struct _tuple15{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 117
static struct Cyc_List_List*Cyc_Tcdecl_build_tvs_map(struct Cyc_List_List*tvs0,struct Cyc_List_List*tvs1){struct Cyc_List_List*_T0;struct _tuple15*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;
struct Cyc_List_List*inst=0;
_TL21: if(tvs0!=0)goto _TL1F;else{goto _TL20;}
_TL1F:{struct Cyc_List_List*_TA=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple15*_TB=_cycalloc(sizeof(struct _tuple15));_T2= _check_null(tvs1);_T3= _T2->hd;_TB->f0= (struct Cyc_Absyn_Tvar*)_T3;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TC=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_TC->tag= 2;_T5= tvs0;_T6= _T5->hd;_TC->f1= (struct Cyc_Absyn_Tvar*)_T6;_T4= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TC;}_TB->f1= (void*)_T4;_T1= (struct _tuple15*)_TB;}_TA->hd= _T1;_TA->tl= inst;_T0= (struct Cyc_List_List*)_TA;}inst= _T0;_T7= tvs0;
# 119
tvs0= _T7->tl;_T8= tvs1;tvs1= _T8->tl;goto _TL21;_TL20: _T9= inst;
# 121
return _T9;}
# 124
static intptr_t Cyc_Tcdecl_check_tvs(struct Cyc_List_List*tvs0,struct Cyc_List_List*tvs1,struct _fat_ptr t,struct _fat_ptr v,uintptr_t loc,struct _fat_ptr*msg){int _T0;int _T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc_String_pa_PrintArg_struct _T3;uintptr_t _T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;intptr_t _T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Absyn_Tvar*_TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_Tvar*_TF;void*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Absyn_Tvar*_T13;void*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Tvar*_T17;void*_T18;struct Cyc_String_pa_PrintArg_struct _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct Cyc_String_pa_PrintArg_struct _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_Absyn_Tvar*_T1F;struct _fat_ptr*_T20;struct Cyc_String_pa_PrintArg_struct _T21;uintptr_t _T22;struct _fat_ptr*_T23;struct _fat_ptr _T24;struct _fat_ptr _T25;intptr_t _T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;intptr_t _T29;_T0= 
# 127
Cyc_List_length(tvs0);_T1= Cyc_List_length(tvs1);if(_T0==_T1)goto _TL22;{struct Cyc_String_pa_PrintArg_struct _T2A;_T2A.tag= 0;
_T2A.f1= t;_T2= _T2A;}{struct Cyc_String_pa_PrintArg_struct _T2A=_T2;{struct Cyc_String_pa_PrintArg_struct _T2B;_T2B.tag= 0;_T2B.f1= v;_T3= _T2B;}{struct Cyc_String_pa_PrintArg_struct _T2B=_T3;void*_T2C[2];_T2C[0]= & _T2A;_T2C[1]= & _T2B;_T4= loc;_T5= msg;_T6= _tag_fat("%s %s has a different number of type parameters",sizeof(char),48U);_T7= _tag_fat(_T2C,sizeof(void*),2);Cyc_Tcdecl_merr(_T4,_T5,_T6,_T7);}}_T8= (intptr_t)0;
return _T8;_TL22: {
# 131
struct Cyc_List_List*x0=tvs0;
struct Cyc_List_List*x1=tvs1;
_TL27: if(x0!=0)goto _TL25;else{goto _TL26;}
_TL25: _T9= x0;_TA= _T9->hd;_TB= (struct Cyc_Absyn_Tvar*)_TA;_TC= _TB->kind;_TD= _check_null(x1);_TE= _TD->hd;_TF= (struct Cyc_Absyn_Tvar*)_TE;_T10= _TF->kind;Cyc_Unify_unify_kindbound(_TC,_T10);_T11= x0;_T12= _T11->hd;_T13= (struct Cyc_Absyn_Tvar*)_T12;_T14= _T13->kind;{
struct Cyc_Absyn_Kind*c0=Cyc_Kinds_force_kb(_T14);_T15= x1;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Tvar*)_T16;_T18= _T17->kind;{
struct Cyc_Absyn_Kind*c1=Cyc_Kinds_force_kb(_T18);
if(c0!=c1)goto _TL28;goto _TL24;_TL28:{struct Cyc_String_pa_PrintArg_struct _T2A;_T2A.tag= 0;
# 139
_T2A.f1= t;_T19= _T2A;}{struct Cyc_String_pa_PrintArg_struct _T2A=_T19;{struct Cyc_String_pa_PrintArg_struct _T2B;_T2B.tag= 0;_T2B.f1= v;_T1A= _T2B;}{struct Cyc_String_pa_PrintArg_struct _T2B=_T1A;{struct Cyc_String_pa_PrintArg_struct _T2C;_T2C.tag= 0;
({__typeof__(Cyc_Absynpp_kind2string(c0))_T2D=Cyc_Absynpp_kind2string(c0);_T2C.f1= _T2D;});_T1B= _T2C;}{struct Cyc_String_pa_PrintArg_struct _T2C=_T1B;{struct Cyc_String_pa_PrintArg_struct _T2D;_T2D.tag= 0;_T1D= x0;_T1E= _T1D->hd;_T1F= (struct Cyc_Absyn_Tvar*)_T1E;_T20= _T1F->name;_T2D.f1= *_T20;_T1C= _T2D;}{struct Cyc_String_pa_PrintArg_struct _T2D=_T1C;{struct Cyc_String_pa_PrintArg_struct _T2E;_T2E.tag= 0;({__typeof__(Cyc_Absynpp_kind2string(c1))_T2F=Cyc_Absynpp_kind2string(c1);_T2E.f1= _T2F;});_T21= _T2E;}{struct Cyc_String_pa_PrintArg_struct _T2E=_T21;void*_T2F[5];_T2F[0]= & _T2A;_T2F[1]= & _T2B;_T2F[2]= & _T2C;_T2F[3]= & _T2D;_T2F[4]= & _T2E;_T22= loc;_T23= msg;_T24= 
# 139
_tag_fat("%s %s has a different kind (%s) for type parameter %s (%s)",sizeof(char),59U);_T25= _tag_fat(_T2F,sizeof(void*),5);Cyc_Tcdecl_merr(_T22,_T23,_T24,_T25);}}}}}_T26= (intptr_t)0;
# 141
return _T26;}}_TL24: _T27= x0;
# 133
x0= _T27->tl;_T28= x1;x1= _T28->tl;goto _TL27;_TL26: _T29= (intptr_t)1;
# 143
return _T29;}}
# 146
static intptr_t Cyc_Tcdecl_check_atts(struct Cyc_List_List*atts0,struct Cyc_List_List*atts1,struct _fat_ptr t,struct _fat_ptr v,uintptr_t loc,struct _fat_ptr*msg){intptr_t _T0;intptr_t _T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc_String_pa_PrintArg_struct _T3;uintptr_t _T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;intptr_t _T8;_T0= 
# 148
Cyc_Atts_same_atts(atts0,atts1);if(!_T0)goto _TL2A;_T1= (intptr_t)1;
return _T1;_TL2A:{struct Cyc_String_pa_PrintArg_struct _T9;_T9.tag= 0;
_T9.f1= t;_T2= _T9;}{struct Cyc_String_pa_PrintArg_struct _T9=_T2;{struct Cyc_String_pa_PrintArg_struct _TA;_TA.tag= 0;_TA.f1= v;_T3= _TA;}{struct Cyc_String_pa_PrintArg_struct _TA=_T3;void*_TB[2];_TB[0]= & _T9;_TB[1]= & _TA;_T4= loc;_T5= msg;_T6= _tag_fat("%s %s has different attributes",sizeof(char),31U);_T7= _tag_fat(_TB,sizeof(void*),2);Cyc_Tcdecl_merr(_T4,_T5,_T6,_T7);}}_T8= (intptr_t)0;
return _T8;}struct _tuple16{struct Cyc_Absyn_AggrdeclImpl*f0;struct Cyc_Absyn_AggrdeclImpl*f1;};
# 154
struct Cyc_Absyn_Aggrdecl*Cyc_Tcdecl_merge_aggrdecl(struct Cyc_Absyn_Aggrdecl*d0,struct Cyc_Absyn_Aggrdecl*d1,uintptr_t loc,struct _fat_ptr*msg){struct Cyc_Absyn_Aggrdecl*_T0;struct _tuple0*_T1;struct Cyc_Absyn_Aggrdecl*_T2;enum Cyc_Absyn_AggrKind _T3;int _T4;struct Cyc_Absyn_Aggrdecl*_T5;enum Cyc_Absyn_AggrKind _T6;int _T7;struct Cyc_Absyn_Aggrdecl*_T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_Aggrdecl*_TA;struct Cyc_List_List*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;uintptr_t _TE;struct _fat_ptr*_TF;intptr_t _T10;struct Cyc_Absyn_Aggrdecl*_T11;enum Cyc_Absyn_Scope _T12;struct Cyc_Absyn_Aggrdecl*_T13;enum Cyc_Absyn_Scope _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;uintptr_t _T17;struct _fat_ptr*_T18;intptr_t _T19;intptr_t _T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_List_List*_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_List_List*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;uintptr_t _T21;struct _fat_ptr*_T22;intptr_t _T23;struct _tuple16 _T24;struct Cyc_Absyn_Aggrdecl*_T25;struct Cyc_Absyn_Aggrdecl*_T26;struct Cyc_Absyn_AggrdeclImpl*_T27;struct Cyc_Absyn_AggrdeclImpl*_T28;struct Cyc_Absyn_AggrdeclImpl*_T29;struct Cyc_Absyn_AggrdeclImpl*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;uintptr_t _T2F;struct _fat_ptr*_T30;intptr_t _T31;struct Cyc_Absyn_Aggrdecl*_T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;struct Cyc_Absyn_Aggrdecl*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;int _T3A;uintptr_t _T3B;struct _fat_ptr*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct Cyc_List_List*_T3F;void*_T40;struct Cyc_List_List*_T41;void*_T42;int _T43;struct Cyc_String_pa_PrintArg_struct _T44;struct Cyc_String_pa_PrintArg_struct _T45;struct Cyc_String_pa_PrintArg_struct _T46;struct _fat_ptr*_T47;struct Cyc_String_pa_PrintArg_struct _T48;struct _fat_ptr*_T49;uintptr_t _T4A;struct _fat_ptr*_T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;intptr_t _T4E;struct Cyc_String_pa_PrintArg_struct _T4F;struct Cyc_String_pa_PrintArg_struct _T50;struct Cyc_String_pa_PrintArg_struct _T51;struct _fat_ptr*_T52;uintptr_t _T53;struct _fat_ptr*_T54;struct _fat_ptr _T55;struct _fat_ptr _T56;intptr_t _T57;struct Cyc_String_pa_PrintArg_struct _T58;struct Cyc_String_pa_PrintArg_struct _T59;struct Cyc_String_pa_PrintArg_struct _T5A;struct _fat_ptr*_T5B;uintptr_t _T5C;struct _fat_ptr*_T5D;struct _fat_ptr _T5E;struct _fat_ptr _T5F;unsigned _T60;unsigned _T61;struct Cyc_String_pa_PrintArg_struct _T62;struct Cyc_String_pa_PrintArg_struct _T63;struct Cyc_String_pa_PrintArg_struct _T64;struct _fat_ptr*_T65;uintptr_t _T66;struct _fat_ptr*_T67;struct _fat_ptr _T68;struct _fat_ptr _T69;struct Cyc_List_List*_T6A;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T6B;void*_T6C;uintptr_t _T6D;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T6E;void*_T6F;void*_T70;intptr_t _T71;struct Cyc_String_pa_PrintArg_struct _T72;struct Cyc_String_pa_PrintArg_struct _T73;struct Cyc_String_pa_PrintArg_struct _T74;uintptr_t _T75;struct _fat_ptr*_T76;struct _fat_ptr _T77;struct _fat_ptr _T78;struct Cyc_String_pa_PrintArg_struct _T79;uintptr_t _T7A;struct _fat_ptr*_T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;intptr_t _T7E;struct Cyc_String_pa_PrintArg_struct _T7F;struct Cyc_String_pa_PrintArg_struct _T80;struct _fat_ptr*_T81;struct Cyc_String_pa_PrintArg_struct _T82;struct Cyc_String_pa_PrintArg_struct _T83;uintptr_t _T84;struct _fat_ptr*_T85;struct _fat_ptr _T86;struct _fat_ptr _T87;struct Cyc_List_List*_T88;struct Cyc_List_List*_T89;struct Cyc_String_pa_PrintArg_struct _T8A;struct Cyc_String_pa_PrintArg_struct _T8B;struct Cyc_List_List*_T8C;void*_T8D;struct Cyc_Absyn_Aggrfield*_T8E;struct _fat_ptr*_T8F;uintptr_t _T90;struct _fat_ptr*_T91;struct _fat_ptr _T92;struct _fat_ptr _T93;struct Cyc_String_pa_PrintArg_struct _T94;struct Cyc_String_pa_PrintArg_struct _T95;struct Cyc_List_List*_T96;void*_T97;struct Cyc_Absyn_Aggrfield*_T98;struct _fat_ptr*_T99;uintptr_t _T9A;struct _fat_ptr*_T9B;struct _fat_ptr _T9C;struct _fat_ptr _T9D;struct Cyc_String_pa_PrintArg_struct _T9E;uintptr_t _T9F;struct _fat_ptr*_TA0;struct _fat_ptr _TA1;struct _fat_ptr _TA2;intptr_t _TA3;enum Cyc_Absyn_Scope _TA4;int _TA5;struct Cyc_Absyn_Aggrdecl*_TA6;enum Cyc_Absyn_Scope _TA7;int _TA8;struct Cyc_Absyn_Aggrdecl*_TA9;struct Cyc_Absyn_Aggrdecl*_TAA;struct Cyc_Absyn_Aggrdecl*_TAB;struct Cyc_Absyn_Aggrdecl*_TAC;struct Cyc_Absyn_Aggrdecl*_TAD;_T0= d0;_T1= _T0->name;{
struct _fat_ptr v=Cyc_Absynpp_qvar2string(_T1);
intptr_t res=(intptr_t)1;_T2= d0;_T3= _T2->kind;_T4= (int)_T3;_T5= d1;_T6= _T5->kind;_T7= (int)_T6;
# 161
if(_T4==_T7)goto _TL2C;else{goto _TL2E;}
_TL2E: return 0;_TL2C: _T8= d0;_T9= _T8->tvs;_TA= d1;_TB= _TA->tvs;_TC= 
# 165
_tag_fat("type",sizeof(char),5U);_TD= v;_TE= loc;_TF= msg;_T10= Cyc_Tcdecl_check_tvs(_T9,_TB,_TC,_TD,_TE,_TF);if(_T10)goto _TL2F;else{goto _TL31;}
_TL31: return 0;_TL2F: _T11= d0;_T12= _T11->sc;_T13= d1;_T14= _T13->sc;_T15= 
# 169
_tag_fat("type",sizeof(char),5U);_T16= v;_T17= loc;_T18= msg;_T19= (intptr_t)1;{struct _tuple13 _TAE=Cyc_Tcdecl_merge_scope(_T12,_T14,_T15,_T16,_T17,_T18,_T19);intptr_t _TAF;enum Cyc_Absyn_Scope _TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{enum Cyc_Absyn_Scope new_scope=_TB0;intptr_t res_scope=_TAF;_T1A= res_scope;
if(_T1A)goto _TL32;else{goto _TL34;}
_TL34: res= (intptr_t)0;goto _TL33;_TL32: _TL33: _T1B= d0;_T1C= _T1B->attributes;_T1D= d1;_T1E= _T1D->attributes;_T1F= 
# 174
_tag_fat("type",sizeof(char),5U);_T20= v;_T21= loc;_T22= msg;_T23= Cyc_Tcdecl_check_atts(_T1C,_T1E,_T1F,_T20,_T21,_T22);if(_T23)goto _TL35;else{goto _TL37;}
_TL37: res= (intptr_t)0;goto _TL36;_TL35: _TL36: {
# 177
struct Cyc_Absyn_Aggrdecl*d2;{struct _tuple16 _TB1;_T25= d0;
# 179
_TB1.f0= _T25->impl;_T26= d1;_TB1.f1= _T26->impl;_T24= _TB1;}{struct _tuple16 _TB1=_T24;struct Cyc_List_List*_TB2;intptr_t _TB3;struct Cyc_List_List*_TB4;struct Cyc_List_List*_TB5;struct Cyc_List_List*_TB6;struct Cyc_List_List*_TB7;intptr_t _TB8;struct Cyc_List_List*_TB9;struct Cyc_List_List*_TBA;struct Cyc_List_List*_TBB;_T27= _TB1.f1;if(_T27!=0)goto _TL38;
# 181
d2= d0;goto _LL3;_TL38: _T28= _TB1.f0;if(_T28!=0)goto _TL3A;
# 184
d2= d1;goto _LL3;_TL3A: _T29= _TB1.f0;{struct Cyc_Absyn_AggrdeclImpl _TBC=*_T29;_TBB= _TBC.exist_vars;_TBA= _TBC.qual_bnd;_TB9= _TBC.fields;_TB8= _TBC.tagged;_TB7= _TBC.effconstr;}_T2A= _TB1.f1;{struct Cyc_Absyn_AggrdeclImpl _TBC=*_T2A;_TB6= _TBC.exist_vars;_TB5= _TBC.qual_bnd;_TB4= _TBC.fields;_TB3= _TBC.tagged;_TB2= _TBC.effconstr;}{struct Cyc_List_List*exist_vars0=_TBB;struct Cyc_List_List*qb0=_TBA;struct Cyc_List_List*f0s=_TB9;intptr_t tagged0=_TB8;struct Cyc_List_List*ec0=_TB7;struct Cyc_List_List*exist_vars1=_TB6;struct Cyc_List_List*qb1=_TB5;struct Cyc_List_List*f1s=_TB4;intptr_t tagged1=_TB3;struct Cyc_List_List*ec1=_TB2;_T2B= exist_vars0;_T2C= exist_vars1;_T2D= 
# 190
_tag_fat("type",sizeof(char),5U);_T2E= v;_T2F= loc;_T30= msg;_T31= Cyc_Tcdecl_check_tvs(_T2B,_T2C,_T2D,_T2E,_T2F,_T30);if(_T31)goto _TL3C;else{goto _TL3E;}
_TL3E: return 0;_TL3C: _T32= d0;_T33= _T32->tvs;_T34= exist_vars0;_T35= 
# 194
Cyc_List_append(_T33,_T34);_T36= d1;_T37= _T36->tvs;_T38= exist_vars1;_T39= Cyc_List_append(_T37,_T38);{struct Cyc_List_List*inst=Cyc_Tcdecl_build_tvs_map(_T35,_T39);
# 203
struct Cyc_List_List*ec11=Cyc_Tcutil_rsubst_effconstr(Cyc_Core_heap_region,inst,ec1);_T3A= 
Cyc_Tcutil_cmp_effect_constraints(ec0,ec11);if(!_T3A)goto _TL3F;_T3B= loc;_T3C= msg;_T3D= 
_tag_fat("Effect constraints do not match",sizeof(char),32U);_T3E= _tag_fat(0U,sizeof(void*),0);Cyc_Tcdecl_merr(_T3B,_T3C,_T3D,_T3E);goto _TL40;_TL3F: _TL40:
# 209
 _TL44: if(f0s!=0)goto _TL45;else{goto _TL43;}_TL45: if(f1s!=0)goto _TL42;else{goto _TL43;}
_TL42: _T3F= f0s;_T40= _T3F->hd;{struct Cyc_Absyn_Aggrfield*_TBC=(struct Cyc_Absyn_Aggrfield*)_T40;struct Cyc_Absyn_Exp*_TBD;struct Cyc_List_List*_TBE;struct Cyc_Absyn_Exp*_TBF;void*_TC0;struct Cyc_Absyn_Tqual _TC1;struct _fat_ptr*_TC2;{struct Cyc_Absyn_Aggrfield _TC3=*_TBC;_TC2= _TC3.name;_TC1= _TC3.tq;_TC0= _TC3.type;_TBF= _TC3.width;_TBE= _TC3.attributes;_TBD= _TC3.requires_clause;}{struct _fat_ptr*fn0=_TC2;struct Cyc_Absyn_Tqual tq0=_TC1;void*t0=_TC0;struct Cyc_Absyn_Exp*width0=_TBF;struct Cyc_List_List*atts0=_TBE;struct Cyc_Absyn_Exp*req0=_TBD;_T41= f1s;_T42= _T41->hd;{
struct Cyc_Absyn_Aggrfield*_TC3=(struct Cyc_Absyn_Aggrfield*)_T42;struct Cyc_Absyn_Exp*_TC4;struct Cyc_List_List*_TC5;struct Cyc_Absyn_Exp*_TC6;void*_TC7;struct Cyc_Absyn_Tqual _TC8;struct _fat_ptr*_TC9;{struct Cyc_Absyn_Aggrfield _TCA=*_TC3;_TC9= _TCA.name;_TC8= _TCA.tq;_TC7= _TCA.type;_TC6= _TCA.width;_TC5= _TCA.attributes;_TC4= _TCA.requires_clause;}{struct _fat_ptr*fn1=_TC9;struct Cyc_Absyn_Tqual tq1=_TC8;void*t1=_TC7;struct Cyc_Absyn_Exp*width1=_TC6;struct Cyc_List_List*atts1=_TC5;struct Cyc_Absyn_Exp*req1=_TC4;_T43= 
# 213
Cyc_strptrcmp(fn0,fn1);if(_T43==0)goto _TL46;{struct Cyc_String_pa_PrintArg_struct _TCA;_TCA.tag= 0;
({__typeof__(_tag_fat("type",sizeof(char),5U))_TCB=_tag_fat("type",sizeof(char),5U);_TCA.f1= _TCB;});_T44= _TCA;}{struct Cyc_String_pa_PrintArg_struct _TCA=_T44;{struct Cyc_String_pa_PrintArg_struct _TCB;_TCB.tag= 0;_TCB.f1= v;_T45= _TCB;}{struct Cyc_String_pa_PrintArg_struct _TCB=_T45;{struct Cyc_String_pa_PrintArg_struct _TCC;_TCC.tag= 0;_T47= fn0;_TCC.f1= *_T47;_T46= _TCC;}{struct Cyc_String_pa_PrintArg_struct _TCC=_T46;{struct Cyc_String_pa_PrintArg_struct _TCD;_TCD.tag= 0;_T49= fn1;_TCD.f1= *_T49;_T48= _TCD;}{struct Cyc_String_pa_PrintArg_struct _TCD=_T48;void*_TCE[4];_TCE[0]= & _TCA;_TCE[1]= & _TCB;_TCE[2]= & _TCC;_TCE[3]= & _TCD;_T4A= loc;_T4B= msg;_T4C= _tag_fat("%s %s : field name mismatch %s != %s",sizeof(char),37U);_T4D= _tag_fat(_TCE,sizeof(void*),4);Cyc_Tcdecl_merr(_T4A,_T4B,_T4C,_T4D);}}}}
return 0;_TL46: _T4E= 
# 217
Cyc_Atts_same_atts(atts0,atts1);if(_T4E)goto _TL48;else{goto _TL4A;}
_TL4A:{struct Cyc_String_pa_PrintArg_struct _TCA;_TCA.tag= 0;({__typeof__(_tag_fat("type",sizeof(char),5U))_TCB=_tag_fat("type",sizeof(char),5U);_TCA.f1= _TCB;});_T4F= _TCA;}{struct Cyc_String_pa_PrintArg_struct _TCA=_T4F;{struct Cyc_String_pa_PrintArg_struct _TCB;_TCB.tag= 0;_TCB.f1= v;_T50= _TCB;}{struct Cyc_String_pa_PrintArg_struct _TCB=_T50;{struct Cyc_String_pa_PrintArg_struct _TCC;_TCC.tag= 0;_T52= fn0;_TCC.f1= *_T52;_T51= _TCC;}{struct Cyc_String_pa_PrintArg_struct _TCC=_T51;void*_TCD[3];_TCD[0]= & _TCA;_TCD[1]= & _TCB;_TCD[2]= & _TCC;_T53= loc;_T54= msg;_T55= _tag_fat("%s %s : attribute mismatch on field %s",sizeof(char),39U);_T56= _tag_fat(_TCD,sizeof(void*),3);Cyc_Tcdecl_merr(_T53,_T54,_T55,_T56);}}}
res= (intptr_t)0;goto _TL49;_TL48: _TL49: _T57= 
# 221
Cyc_Absyn_equal_tqual(tq0,tq1);if(_T57)goto _TL4B;else{goto _TL4D;}
_TL4D:{struct Cyc_String_pa_PrintArg_struct _TCA;_TCA.tag= 0;({__typeof__(_tag_fat("type",sizeof(char),5U))_TCB=_tag_fat("type",sizeof(char),5U);_TCA.f1= _TCB;});_T58= _TCA;}{struct Cyc_String_pa_PrintArg_struct _TCA=_T58;{struct Cyc_String_pa_PrintArg_struct _TCB;_TCB.tag= 0;_TCB.f1= v;_T59= _TCB;}{struct Cyc_String_pa_PrintArg_struct _TCB=_T59;{struct Cyc_String_pa_PrintArg_struct _TCC;_TCC.tag= 0;_T5B= fn0;_TCC.f1= *_T5B;_T5A= _TCC;}{struct Cyc_String_pa_PrintArg_struct _TCC=_T5A;void*_TCD[3];_TCD[0]= & _TCA;_TCD[1]= & _TCB;_TCD[2]= & _TCC;_T5C= loc;_T5D= msg;_T5E= _tag_fat("%s %s : qualifier mismatch on field %s",sizeof(char),39U);_T5F= _tag_fat(_TCD,sizeof(void*),3);Cyc_Tcdecl_merr(_T5C,_T5D,_T5E,_T5F);}}}
res= (intptr_t)0;goto _TL4C;_TL4B: _TL4C:
# 225
 if(width0!=0)goto _TL54;else{goto _TL52;}_TL54: if(width1!=0)goto _TL53;else{goto _TL52;}_TL53: _T60= 
Cyc_Tcdecl_get_uint_const_value(width0);_T61= Cyc_Tcdecl_get_uint_const_value(width1);
# 225
if(_T60!=_T61)goto _TL50;else{goto _TL52;}_TL52: if(width0==0)goto _TL55;else{goto _TL51;}_TL55: if(width1!=0)goto _TL50;else{goto _TL51;}_TL51: if(width0!=0)goto _TL56;else{goto _TL4E;}_TL56: if(width1==0)goto _TL50;else{goto _TL4E;}
# 228
_TL50:{struct Cyc_String_pa_PrintArg_struct _TCA;_TCA.tag= 0;({__typeof__(_tag_fat("type",sizeof(char),5U))_TCB=_tag_fat("type",sizeof(char),5U);_TCA.f1= _TCB;});_T62= _TCA;}{struct Cyc_String_pa_PrintArg_struct _TCA=_T62;{struct Cyc_String_pa_PrintArg_struct _TCB;_TCB.tag= 0;_TCB.f1= v;_T63= _TCB;}{struct Cyc_String_pa_PrintArg_struct _TCB=_T63;{struct Cyc_String_pa_PrintArg_struct _TCC;_TCC.tag= 0;_T65= fn0;_TCC.f1= *_T65;_T64= _TCC;}{struct Cyc_String_pa_PrintArg_struct _TCC=_T64;void*_TCD[3];_TCD[0]= & _TCA;_TCD[1]= & _TCB;_TCD[2]= & _TCC;_T66= loc;_T67= msg;_T68= _tag_fat("%s %s : bitfield mismatch on field %s",sizeof(char),38U);_T69= _tag_fat(_TCD,sizeof(void*),3);Cyc_Tcdecl_merr(_T66,_T67,_T68,_T69);}}}
res= (intptr_t)0;goto _TL4F;_TL4E: _TL4F:
# 231
 if(req0==0)goto _TL57;if(req1==0)goto _TL57;_T6A= inst;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TCA=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TCA->tag= 9;
_TCA->f1= req1;_T6B= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TCA;}_T6C= (void*)_T6B;{void*subst_w1=Cyc_Tcutil_substitute(_T6A,_T6C);_T6D= loc;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TCA=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TCA->tag= 9;
_TCA->f1= req0;_T6E= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TCA;}_T6F= (void*)_T6E;_T70= subst_w1;_T71= Cyc_Tcdecl_check_type(_T6D,_T6F,_T70);if(_T71)goto _TL59;else{goto _TL5B;}
_TL5B:{struct Cyc_String_pa_PrintArg_struct _TCA;_TCA.tag= 0;_TCA.f1= v;_T72= _TCA;}{struct Cyc_String_pa_PrintArg_struct _TCA=_T72;{struct Cyc_String_pa_PrintArg_struct _TCB;_TCB.tag= 0;({__typeof__(Cyc_Absynpp_exp2string(req0))_TCC=Cyc_Absynpp_exp2string(req0);_TCB.f1= _TCC;});_T73= _TCB;}{struct Cyc_String_pa_PrintArg_struct _TCB=_T73;{struct Cyc_String_pa_PrintArg_struct _TCC;_TCC.tag= 0;
({__typeof__(Cyc_Absynpp_exp2string(req1))_TCD=Cyc_Absynpp_exp2string(req1);_TCC.f1= _TCD;});_T74= _TCC;}{struct Cyc_String_pa_PrintArg_struct _TCC=_T74;void*_TCD[3];_TCD[0]= & _TCA;_TCD[1]= & _TCB;_TCD[2]= & _TCC;_T75= loc;_T76= msg;_T77= 
# 234
_tag_fat("type %s : mismatch on @requires clauses: %s != %s",sizeof(char),50U);_T78= _tag_fat(_TCD,sizeof(void*),3);Cyc_Tcdecl_merr(_T75,_T76,_T77,_T78);}}}
# 236
res= (intptr_t)0;goto _TL5A;_TL59: _TL5A:;}goto _TL58;
# 238
_TL57: if(req0==0)goto _TL60;else{goto _TL5F;}_TL60: if(req1!=0)goto _TL5E;else{goto _TL5F;}_TL5F: if(req0!=0)goto _TL61;else{goto _TL5C;}_TL61: if(req1==0)goto _TL5E;else{goto _TL5C;}
_TL5E:{struct Cyc_String_pa_PrintArg_struct _TCA;_TCA.tag= 0;_TCA.f1= v;_T79= _TCA;}{struct Cyc_String_pa_PrintArg_struct _TCA=_T79;void*_TCB[1];_TCB[0]= & _TCA;_T7A= loc;_T7B= msg;_T7C= _tag_fat("type %s : mismatch on @requires clauses",sizeof(char),40U);_T7D= _tag_fat(_TCB,sizeof(void*),1);Cyc_Tcdecl_merr(_T7A,_T7B,_T7C,_T7D);}
res= (intptr_t)0;goto _TL5D;_TL5C: _TL5D: _TL58: {
# 243
void*subst_t1=Cyc_Tcutil_substitute(inst,t1);_T7E= 
Cyc_Tcdecl_check_type(loc,t0,subst_t1);if(_T7E)goto _TL62;else{goto _TL64;}
_TL64:{struct Cyc_String_pa_PrintArg_struct _TCA;_TCA.tag= 0;_TCA.f1= v;_T7F= _TCA;}{struct Cyc_String_pa_PrintArg_struct _TCA=_T7F;{struct Cyc_String_pa_PrintArg_struct _TCB;_TCB.tag= 0;_T81= fn0;_TCB.f1= *_T81;_T80= _TCB;}{struct Cyc_String_pa_PrintArg_struct _TCB=_T80;{struct Cyc_String_pa_PrintArg_struct _TCC;_TCC.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(t0))_TCD=Cyc_Absynpp_typ2string(t0);_TCC.f1= _TCD;});_T82= _TCC;}{struct Cyc_String_pa_PrintArg_struct _TCC=_T82;{struct Cyc_String_pa_PrintArg_struct _TCD;_TCD.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(subst_t1))_TCE=Cyc_Absynpp_typ2string(subst_t1);_TCD.f1= _TCE;});_T83= _TCD;}{struct Cyc_String_pa_PrintArg_struct _TCD=_T83;void*_TCE[4];_TCE[0]= & _TCA;_TCE[1]= & _TCB;_TCE[2]= & _TCC;_TCE[3]= & _TCD;_T84= loc;_T85= msg;_T86= 
# 245
_tag_fat("type %s : type mismatch on field %s: %s != %s",sizeof(char),46U);_T87= _tag_fat(_TCE,sizeof(void*),4);Cyc_Tcdecl_merr(_T84,_T85,_T86,_T87);}}}}
# 247
Cyc_Unify_explain_failure();
res= (intptr_t)0;goto _TL63;_TL62: _TL63:;}}}}}_T88= f0s;
# 209
f0s= _T88->tl;_T89= f1s;f1s= _T89->tl;goto _TL44;_TL43:
# 252
 if(f0s==0)goto _TL65;{struct Cyc_String_pa_PrintArg_struct _TBC;_TBC.tag= 0;
_TBC.f1= v;_T8A= _TBC;}{struct Cyc_String_pa_PrintArg_struct _TBC=_T8A;{struct Cyc_String_pa_PrintArg_struct _TBD;_TBD.tag= 0;_T8C= f0s;_T8D= _T8C->hd;_T8E= (struct Cyc_Absyn_Aggrfield*)_T8D;_T8F= _T8E->name;_TBD.f1= *_T8F;_T8B= _TBD;}{struct Cyc_String_pa_PrintArg_struct _TBD=_T8B;void*_TBE[2];_TBE[0]= & _TBC;_TBE[1]= & _TBD;_T90= loc;_T91= msg;_T92= _tag_fat("type %s is missing field %s",sizeof(char),28U);_T93= _tag_fat(_TBE,sizeof(void*),2);Cyc_Tcdecl_merr(_T90,_T91,_T92,_T93);}}
res= (intptr_t)0;goto _TL66;_TL65: _TL66:
# 256
 if(f1s==0)goto _TL67;{struct Cyc_String_pa_PrintArg_struct _TBC;_TBC.tag= 0;
_TBC.f1= v;_T94= _TBC;}{struct Cyc_String_pa_PrintArg_struct _TBC=_T94;{struct Cyc_String_pa_PrintArg_struct _TBD;_TBD.tag= 0;_T96= f1s;_T97= _T96->hd;_T98= (struct Cyc_Absyn_Aggrfield*)_T97;_T99= _T98->name;_TBD.f1= *_T99;_T95= _TBD;}{struct Cyc_String_pa_PrintArg_struct _TBD=_T95;void*_TBE[2];_TBE[0]= & _TBC;_TBE[1]= & _TBD;_T9A= loc;_T9B= msg;_T9C= _tag_fat("type %s has extra field %s",sizeof(char),27U);_T9D= _tag_fat(_TBE,sizeof(void*),2);Cyc_Tcdecl_merr(_T9A,_T9B,_T9C,_T9D);}}
res= (intptr_t)0;goto _TL68;_TL67: _TL68:
# 261
 if(tagged0==tagged1)goto _TL69;{struct Cyc_String_pa_PrintArg_struct _TBC;_TBC.tag= 0;
_TBC.f1= v;_T9E= _TBC;}{struct Cyc_String_pa_PrintArg_struct _TBC=_T9E;void*_TBD[1];_TBD[0]= & _TBC;_T9F= loc;_TA0= msg;_TA1= _tag_fat("%s : previous declaration disagrees with @tagged qualifier",sizeof(char),59U);_TA2= _tag_fat(_TBD,sizeof(void*),1);Cyc_Tcdecl_merr(_T9F,_TA0,_TA1,_TA2);}
res= (intptr_t)0;goto _TL6A;_TL69: _TL6A:
# 266
 d2= d0;goto _LL3;}}_LL3:;}_TA3= res;
# 270
if(_TA3)goto _TL6B;else{goto _TL6D;}
_TL6D: return 0;_TL6B: _TA4= new_scope;_TA5= (int)_TA4;_TA6= d2;_TA7= _TA6->sc;_TA8= (int)_TA7;
if(_TA5!=_TA8)goto _TL6E;_TA9= d2;
return _TA9;_TL6E:{struct Cyc_Absyn_Aggrdecl*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_TAB= d2;
*_TB1= *_TAB;_TAA= (struct Cyc_Absyn_Aggrdecl*)_TB1;}d2= _TAA;_TAC= d2;
_TAC->sc= new_scope;_TAD= d2;
return _TAD;}}}}}
# 279
inline static struct _fat_ptr Cyc_Tcdecl_is_x2string(intptr_t is_x){struct _fat_ptr _T0;intptr_t _T1;_T1= is_x;if(!_T1)goto _TL70;_T0= _tag_fat("@extensible datatype",sizeof(char),21U);goto _TL71;_TL70: _T0= _tag_fat("datatype",sizeof(char),9U);_TL71: return _T0;}struct _tuple17{struct Cyc_Absyn_Tqual f0;void*f1;};
# 283
static struct Cyc_Absyn_Datatypefield*Cyc_Tcdecl_merge_datatypefield(struct Cyc_Absyn_Datatypefield*f0,struct Cyc_Absyn_Datatypefield*f1,struct Cyc_List_List*inst,struct _fat_ptr t,struct _fat_ptr v,struct _fat_ptr*msg){struct Cyc_Absyn_Datatypefield*_T0;struct Cyc_Absyn_Datatypefield*_T1;struct _tuple0*_T2;struct _tuple0 _T3;struct _fat_ptr*_T4;struct Cyc_Absyn_Datatypefield*_T5;struct _tuple0*_T6;struct _tuple0 _T7;struct _fat_ptr*_T8;int _T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc_Absyn_Datatypefield*_TD;struct _tuple0*_TE;struct _tuple0 _TF;struct _fat_ptr*_T10;struct Cyc_String_pa_PrintArg_struct _T11;struct Cyc_Absyn_Datatypefield*_T12;struct _tuple0*_T13;struct _tuple0 _T14;struct _fat_ptr*_T15;uintptr_t _T16;struct _fat_ptr*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_Absyn_Datatypefield*_T1A;struct _tuple0*_T1B;struct _tuple0 _T1C;struct _fat_ptr*_T1D;struct Cyc_Absyn_Datatypefield*_T1E;enum Cyc_Absyn_Scope _T1F;struct Cyc_Absyn_Datatypefield*_T20;enum Cyc_Absyn_Scope _T21;struct _fat_ptr _T22;struct Cyc_String_pa_PrintArg_struct _T23;struct Cyc_String_pa_PrintArg_struct _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;uintptr_t _T28;struct _fat_ptr*_T29;intptr_t _T2A;struct Cyc_Absyn_Datatypefield*_T2B;struct Cyc_Absyn_Datatypefield*_T2C;int _T2D;int _T2E;struct Cyc_String_pa_PrintArg_struct _T2F;struct Cyc_String_pa_PrintArg_struct _T30;struct Cyc_String_pa_PrintArg_struct _T31;uintptr_t _T32;struct _fat_ptr*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc_List_List*_T36;void*_T37;struct _tuple17*_T38;struct _tuple17 _T39;struct Cyc_Absyn_Tqual _T3A;struct Cyc_List_List*_T3B;void*_T3C;struct _tuple17*_T3D;struct _tuple17 _T3E;struct Cyc_Absyn_Tqual _T3F;intptr_t _T40;struct Cyc_String_pa_PrintArg_struct _T41;struct Cyc_String_pa_PrintArg_struct _T42;struct Cyc_String_pa_PrintArg_struct _T43;uintptr_t _T44;struct _fat_ptr*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct Cyc_List_List*_T48;struct Cyc_List_List*_T49;void*_T4A;struct _tuple17*_T4B;struct _tuple17 _T4C;void*_T4D;uintptr_t _T4E;struct Cyc_List_List*_T4F;void*_T50;struct _tuple17*_T51;struct _tuple17 _T52;void*_T53;void*_T54;intptr_t _T55;struct Cyc_String_pa_PrintArg_struct _T56;struct Cyc_String_pa_PrintArg_struct _T57;struct Cyc_String_pa_PrintArg_struct _T58;struct Cyc_String_pa_PrintArg_struct _T59;struct Cyc_List_List*_T5A;void*_T5B;struct _tuple17*_T5C;struct _tuple17 _T5D;void*_T5E;struct Cyc_String_pa_PrintArg_struct _T5F;uintptr_t _T60;struct _fat_ptr*_T61;struct _fat_ptr _T62;struct _fat_ptr _T63;struct Cyc_List_List*_T64;struct Cyc_List_List*_T65;intptr_t _T66;struct Cyc_Absyn_Datatypefield*_T67;enum Cyc_Absyn_Scope _T68;int _T69;enum Cyc_Absyn_Scope _T6A;int _T6B;struct Cyc_Absyn_Datatypefield*_T6C;struct Cyc_Absyn_Datatypefield*_T6D;struct Cyc_Absyn_Datatypefield*_T6E;struct Cyc_Absyn_Datatypefield*_T6F;struct Cyc_Absyn_Datatypefield*_T70;_T0= f1;{
# 286
uintptr_t loc=_T0->loc;_T1= f0;_T2= _T1->name;_T3= *_T2;_T4= _T3.f1;_T5= f1;_T6= _T5->name;_T7= *_T6;_T8= _T7.f1;_T9= 
# 289
Cyc_strptrcmp(_T4,_T8);if(_T9==0)goto _TL72;{struct Cyc_String_pa_PrintArg_struct _T71;_T71.tag= 0;
_T71.f1= t;_TA= _T71;}{struct Cyc_String_pa_PrintArg_struct _T71=_TA;{struct Cyc_String_pa_PrintArg_struct _T72;_T72.tag= 0;_T72.f1= v;_TB= _T72;}{struct Cyc_String_pa_PrintArg_struct _T72=_TB;{struct Cyc_String_pa_PrintArg_struct _T73;_T73.tag= 0;_TD= f1;_TE= _TD->name;_TF= *_TE;_T10= _TF.f1;_T73.f1= *_T10;_TC= _T73;}{struct Cyc_String_pa_PrintArg_struct _T73=_TC;{struct Cyc_String_pa_PrintArg_struct _T74;_T74.tag= 0;_T12= f0;_T13= _T12->name;_T14= *_T13;_T15= _T14.f1;
_T74.f1= *_T15;_T11= _T74;}{struct Cyc_String_pa_PrintArg_struct _T74=_T11;void*_T75[4];_T75[0]= & _T71;_T75[1]= & _T72;_T75[2]= & _T73;_T75[3]= & _T74;_T16= loc;_T17= msg;_T18= 
# 290
_tag_fat("%s %s: field name mismatch %s != %s",sizeof(char),36U);_T19= _tag_fat(_T75,sizeof(void*),4);Cyc_Tcdecl_merr(_T16,_T17,_T18,_T19);}}}}
# 292
return 0;_TL72: _T1A= f0;_T1B= _T1A->name;_T1C= *_T1B;_T1D= _T1C.f1;{
# 295
struct _fat_ptr name=*_T1D;_T1E= f0;_T1F= _T1E->sc;_T20= f1;_T21= _T20->sc;{struct Cyc_String_pa_PrintArg_struct _T71;_T71.tag= 0;
# 299
_T71.f1= t;_T23= _T71;}{struct Cyc_String_pa_PrintArg_struct _T71=_T23;{struct Cyc_String_pa_PrintArg_struct _T72;_T72.tag= 0;_T72.f1= v;_T24= _T72;}{struct Cyc_String_pa_PrintArg_struct _T72=_T24;void*_T73[2];_T73[0]= & _T71;_T73[1]= & _T72;_T25= _tag_fat("in %s %s, field",sizeof(char),16U);_T26= _tag_fat(_T73,sizeof(void*),2);_T22= Cyc_aprintf(_T25,_T26);}}_T27= name;_T28= loc;_T29= msg;_T2A= (intptr_t)0;{
# 298
struct _tuple13 _T71=
Cyc_Tcdecl_merge_scope(_T1F,_T21,_T22,_T27,_T28,_T29,_T2A);intptr_t _T72;enum Cyc_Absyn_Scope _T73;_T73= _T71.f0;_T72= _T71.f1;{enum Cyc_Absyn_Scope new_scope=_T73;intptr_t res=_T72;_T2B= f0;{
# 302
struct Cyc_List_List*typs0=_T2B->typs;_T2C= f1;{
struct Cyc_List_List*typs1=_T2C->typs;_T2D= 
Cyc_List_length(typs0);_T2E= Cyc_List_length(typs1);if(_T2D==_T2E)goto _TL74;{struct Cyc_String_pa_PrintArg_struct _T74;_T74.tag= 0;
_T74.f1= t;_T2F= _T74;}{struct Cyc_String_pa_PrintArg_struct _T74=_T2F;{struct Cyc_String_pa_PrintArg_struct _T75;_T75.tag= 0;_T75.f1= v;_T30= _T75;}{struct Cyc_String_pa_PrintArg_struct _T75=_T30;{struct Cyc_String_pa_PrintArg_struct _T76;_T76.tag= 0;_T76.f1= name;_T31= _T76;}{struct Cyc_String_pa_PrintArg_struct _T76=_T31;void*_T77[3];_T77[0]= & _T74;_T77[1]= & _T75;_T77[2]= & _T76;_T32= loc;_T33= msg;_T34= _tag_fat("%s %s, field %s: parameter number mismatch",sizeof(char),43U);_T35= _tag_fat(_T77,sizeof(void*),3);Cyc_Tcdecl_merr(_T32,_T33,_T34,_T35);}}}
res= (intptr_t)0;goto _TL75;_TL74: _TL75:
# 309
 _TL79: if(typs0!=0)goto _TL7A;else{goto _TL78;}_TL7A: if(typs1!=0)goto _TL77;else{goto _TL78;}
# 311
_TL77: _T36= typs0;_T37= _T36->hd;_T38= (struct _tuple17*)_T37;_T39= *_T38;_T3A= _T39.f0;_T3B= typs1;_T3C= _T3B->hd;_T3D= (struct _tuple17*)_T3C;_T3E= *_T3D;_T3F= _T3E.f0;_T40= Cyc_Absyn_equal_tqual(_T3A,_T3F);if(_T40)goto _TL7B;else{goto _TL7D;}
_TL7D:{struct Cyc_String_pa_PrintArg_struct _T74;_T74.tag= 0;_T74.f1= t;_T41= _T74;}{struct Cyc_String_pa_PrintArg_struct _T74=_T41;{struct Cyc_String_pa_PrintArg_struct _T75;_T75.tag= 0;_T75.f1= v;_T42= _T75;}{struct Cyc_String_pa_PrintArg_struct _T75=_T42;{struct Cyc_String_pa_PrintArg_struct _T76;_T76.tag= 0;_T76.f1= name;_T43= _T76;}{struct Cyc_String_pa_PrintArg_struct _T76=_T43;void*_T77[3];_T77[0]= & _T74;_T77[1]= & _T75;_T77[2]= & _T76;_T44= loc;_T45= msg;_T46= _tag_fat("%s %s, field %s: parameter qualifier",sizeof(char),37U);_T47= _tag_fat(_T77,sizeof(void*),3);Cyc_Tcdecl_merr(_T44,_T45,_T46,_T47);}}}
res= (intptr_t)0;goto _TL7C;_TL7B: _TL7C: _T48= inst;_T49= typs1;_T4A= _T49->hd;_T4B= (struct _tuple17*)_T4A;_T4C= *_T4B;_T4D= _T4C.f1;{
# 315
void*subst_t1=Cyc_Tcutil_substitute(_T48,_T4D);_T4E= loc;_T4F= typs0;_T50= _T4F->hd;_T51= (struct _tuple17*)_T50;_T52= *_T51;_T53= _T52.f1;_T54= subst_t1;_T55= 
# 317
Cyc_Tcdecl_check_type(_T4E,_T53,_T54);if(_T55)goto _TL7E;else{goto _TL80;}
_TL80:{struct Cyc_String_pa_PrintArg_struct _T74;_T74.tag= 0;_T74.f1= t;_T56= _T74;}{struct Cyc_String_pa_PrintArg_struct _T74=_T56;{struct Cyc_String_pa_PrintArg_struct _T75;_T75.tag= 0;_T75.f1= v;_T57= _T75;}{struct Cyc_String_pa_PrintArg_struct _T75=_T57;{struct Cyc_String_pa_PrintArg_struct _T76;_T76.tag= 0;_T76.f1= name;_T58= _T76;}{struct Cyc_String_pa_PrintArg_struct _T76=_T58;{struct Cyc_String_pa_PrintArg_struct _T77;_T77.tag= 0;_T5A= typs0;_T5B= _T5A->hd;_T5C= (struct _tuple17*)_T5B;_T5D= *_T5C;_T5E= _T5D.f1;
({__typeof__(Cyc_Absynpp_typ2string(_T5E))_T78=Cyc_Absynpp_typ2string(_T5E);_T77.f1= _T78;});_T59= _T77;}{struct Cyc_String_pa_PrintArg_struct _T77=_T59;{struct Cyc_String_pa_PrintArg_struct _T78;_T78.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(subst_t1))_T79=Cyc_Absynpp_typ2string(subst_t1);_T78.f1= _T79;});_T5F= _T78;}{struct Cyc_String_pa_PrintArg_struct _T78=_T5F;void*_T79[5];_T79[0]= & _T74;_T79[1]= & _T75;_T79[2]= & _T76;_T79[3]= & _T77;_T79[4]= & _T78;_T60= loc;_T61= msg;_T62= 
# 318
_tag_fat("%s %s, field %s: parameter type mismatch %s != %s",sizeof(char),50U);_T63= _tag_fat(_T79,sizeof(void*),5);Cyc_Tcdecl_merr(_T60,_T61,_T62,_T63);}}}}}
# 320
Cyc_Unify_explain_failure();
res= (intptr_t)0;goto _TL7F;_TL7E: _TL7F:;}_T64= typs0;
# 309
typs0= _T64->tl;_T65= typs1;typs1= _T65->tl;goto _TL79;_TL78: _T66= res;
# 325
if(_T66)goto _TL81;else{goto _TL83;}
_TL83: return 0;_TL81: _T67= f0;_T68= _T67->sc;_T69= (int)_T68;_T6A= new_scope;_T6B= (int)_T6A;
if(_T69!=_T6B)goto _TL84;_T6C= f0;
return _T6C;_TL84: {
struct Cyc_Absyn_Datatypefield*f2;f2= _cycalloc(sizeof(struct Cyc_Absyn_Datatypefield));_T6D= f2;_T6E= f0;*_T6D= *_T6E;_T6F= f2;
_T6F->sc= new_scope;_T70= f2;
return _T70;}}}}}}}}
# 334
static struct _tuple17*Cyc_Tcdecl_substitute_datatypefield_f2(struct Cyc_List_List*inst,struct _tuple17*x){struct _tuple17*_T0;struct _tuple17*_T1;void*_T2;struct Cyc_Absyn_Tqual _T3;_T0= x;{struct _tuple17 _T4=*_T0;_T3= _T4.f0;_T2= _T4.f1;}{struct Cyc_Absyn_Tqual tq=_T3;void*t=_T2;{struct _tuple17*_T4=_cycalloc(sizeof(struct _tuple17));
# 337
_T4->f0= tq;({__typeof__(Cyc_Tcutil_substitute(inst,t))_T5=Cyc_Tcutil_substitute(inst,t);_T4->f1= _T5;});_T1= (struct _tuple17*)_T4;}return _T1;}}static struct _tuple17*Cyc_Tcdecl_substitute_datatypefield_f2(struct Cyc_List_List*,struct _tuple17*);static void*Cyc_Tcdecl_substitute_datatypefield_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcdecl_substitute_datatypefield_f2((struct Cyc_List_List*)a0,(struct _tuple17*)a1);}static const struct _CycFn Cyc_Tcdecl_substitute_datatypefield_f2__fn={(void(*)(void))Cyc_Tcdecl_substitute_datatypefield_f2__entry,(void(*)(void))Cyc_Tcdecl_substitute_datatypefield_f2};
# 343
static struct Cyc_Absyn_Datatypefield*Cyc_Tcdecl_substitute_datatypefield(struct Cyc_List_List*inst1,struct Cyc_Absyn_Datatypefield*f1){struct Cyc_Absyn_Datatypefield*_T0;struct Cyc_Absyn_Datatypefield*_T1;struct Cyc_Absyn_Datatypefield*_T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Absyn_Datatypefield*_T6;struct Cyc_List_List*_T7;struct Cyc_Absyn_Datatypefield*_T8;
# 345
struct Cyc_Absyn_Datatypefield*f0;f0= _cycalloc(sizeof(struct Cyc_Absyn_Datatypefield));_T0= f0;_T1= f1;*_T0= *_T1;_T2= f0;_T3= & Cyc_Tcdecl_substitute_datatypefield_f2__fn;_T4= inst1;_T5= (void*)_T4;_T6= f1;_T7= _T6->typs;
({__typeof__(Cyc_List_map_c(_T3,_T5,_T7))_T9=Cyc_List_map_c(_T3,_T5,_T7);_T2->typs= _T9;});_T8= f0;
# 348
return _T8;}
# 355
static struct Cyc_List_List*Cyc_Tcdecl_merge_xdatatype_fields(struct Cyc_List_List*f0s,struct Cyc_List_List*f1s,struct Cyc_List_List*inst,struct Cyc_List_List*tvs0,struct Cyc_List_List*tvs1,intptr_t*res,intptr_t*incl,struct _fat_ptr t,struct _fat_ptr v,uintptr_t loc,struct _fat_ptr*msg){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Datatypefield*_T3;struct _tuple0*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Datatypefield*_T7;struct _tuple0*_T8;int _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List**_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;intptr_t*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Absyn_Datatypefield*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List**_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_Absyn_Datatypefield*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_Absyn_Datatypefield*_T1F;struct Cyc_List_List*_T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct _fat_ptr*_T23;struct Cyc_Absyn_Datatypefield*_T24;struct Cyc_List_List*_T25;void*_T26;struct Cyc_Absyn_Datatypefield*_T27;intptr_t*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List**_T2B;struct Cyc_List_List*_T2C;intptr_t*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;intptr_t*_T30;struct Cyc_List_List**_T31;struct Cyc_List_List**_T32;struct Cyc_List_List**_T33;struct Cyc_List_List*_T34;
# 362
struct Cyc_List_List**f2sp;f2sp= _cycalloc(sizeof(struct Cyc_List_List*));_T0= f2sp;*_T0= 0;{
struct Cyc_List_List**next=f2sp;
int cmp=- 1;
# 366
_TL89: if(f0s!=0)goto _TL8A;else{goto _TL88;}_TL8A: if(f1s!=0)goto _TL87;else{goto _TL88;}
_TL87: _TL8B: if(f0s!=0)goto _TL8E;else{goto _TL8D;}_TL8E: _T1= f0s;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Datatypefield*)_T2;_T4= _T3->name;_T5= f1s;_T6= _T5->hd;_T7= (struct Cyc_Absyn_Datatypefield*)_T6;_T8= _T7->name;cmp= Cyc_Absyn_qvar_cmp(_T4,_T8);_T9= cmp;if(_T9 < 0)goto _TL8C;else{goto _TL8D;}
_TL8C:{struct Cyc_List_List*node;node= _cycalloc(sizeof(struct Cyc_List_List));_TA= node;_TB= f0s;_TC= _TB->hd;_TA->hd= (struct Cyc_Absyn_Datatypefield*)_TC;_TD= node;_TD->tl= 0;_TE= next;
*_TE= node;_TF= node;
next= & _TF->tl;_T10= f0s;
f0s= _T10->tl;}goto _TL8B;_TL8D:
# 373
 if(f0s==0)goto _TL91;else{goto _TL92;}_TL92: if(cmp > 0)goto _TL91;else{goto _TL8F;}
# 375
_TL91: _T11= incl;*_T11= (intptr_t)0;{
struct Cyc_List_List*node;node= _cycalloc(sizeof(struct Cyc_List_List));_T12= node;_T13= inst;_T14= f1s;_T15= _T14->hd;_T16= (struct Cyc_Absyn_Datatypefield*)_T15;({__typeof__(Cyc_Tcdecl_substitute_datatypefield(_T13,_T16))_T35=Cyc_Tcdecl_substitute_datatypefield(_T13,_T16);_T12->hd= _T35;});_T17= node;_T17->tl= 0;_T18= next;
*_T18= node;_T19= node;
next= & _T19->tl;}goto _TL90;
# 381
_TL8F: _T1A= f0s;_T1B= _T1A->hd;_T1C= (struct Cyc_Absyn_Datatypefield*)_T1B;_T1D= f1s;_T1E= _T1D->hd;_T1F= (struct Cyc_Absyn_Datatypefield*)_T1E;_T20= inst;_T21= t;_T22= v;_T23= msg;{struct Cyc_Absyn_Datatypefield*f2=Cyc_Tcdecl_merge_datatypefield(_T1C,_T1F,_T20,_T21,_T22,_T23);
if(f2==0)goto _TL93;_T24= f2;_T25= f0s;_T26= _T25->hd;_T27= (struct Cyc_Absyn_Datatypefield*)_T26;
if(_T24==_T27)goto _TL95;_T28= incl;
*_T28= (intptr_t)0;goto _TL96;_TL95: _TL96:{
struct Cyc_List_List*node;node= _cycalloc(sizeof(struct Cyc_List_List));_T29= node;_T29->hd= f2;_T2A= node;_T2A->tl= 0;_T2B= next;
*_T2B= node;_T2C= node;
next= & _T2C->tl;}goto _TL94;
# 389
_TL93: _T2D= res;*_T2D= (intptr_t)0;_TL94: _T2E= f0s;
# 391
f0s= _T2E->tl;}_TL90: _T2F= f1s;
# 366
f1s= _T2F->tl;goto _TL89;_TL88:
# 396
 if(f1s==0)goto _TL97;_T30= incl;
*_T30= (intptr_t)0;_T31= next;
*_T31= f1s;goto _TL98;
# 400
_TL97: _T32= next;*_T32= f0s;_TL98: _T33= f2sp;_T34= *_T33;
# 402
return _T34;}}struct _tuple18{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 405
static struct _tuple18 Cyc_Tcdecl_split(struct Cyc_List_List*f){struct _tuple18 _T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct _tuple18 _T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct _tuple18 _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;
if(f!=0)goto _TL99;{struct _tuple18 _TE;
_TE.f0= 0;_TE.f1= 0;_T0= _TE;}return _T0;_TL99: _T1= f;_T2= _T1->tl;
if(_T2!=0)goto _TL9B;{struct _tuple18 _TE;
_TE.f0= f;_TE.f1= 0;_T3= _TE;}return _T3;_TL9B: _T4= f;_T5= _T4->tl;_T6= _T5->tl;{
struct _tuple18 _TE=Cyc_Tcdecl_split(_T6);struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;_T10= _TE.f0;_TF= _TE.f1;{struct Cyc_List_List*f1=_T10;struct Cyc_List_List*f2=_TF;{struct _tuple18 _T11;{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));_T9= f;
_T12->hd= _T9->hd;_T12->tl= f1;_T8= (struct Cyc_List_List*)_T12;}_T11.f0= _T8;{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));_TB= f;_TC= _TB->tl;_TD= _check_null(_TC);_T12->hd= _TD->hd;_T12->tl= f2;_TA= (struct Cyc_List_List*)_T12;}_T11.f1= _TA;_T7= _T11;}return _T7;}}}
# 416
struct Cyc_List_List*Cyc_Tcdecl_sort_xdatatype_fields(struct Cyc_List_List*f,intptr_t*res,struct _fat_ptr*v,uintptr_t loc,struct _fat_ptr*msg){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;intptr_t*_T6;intptr_t*_T7;struct _fat_ptr _T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;uintptr_t _TB;struct _fat_ptr*_TC;struct Cyc_List_List*_TD;
# 418
struct _tuple18 _TE=Cyc_Tcdecl_split(f);struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;_T10= _TE.f0;_TF= _TE.f1;{struct Cyc_List_List*f1=_T10;struct Cyc_List_List*f2=_TF;
if(f1==0)goto _TL9D;_T0= f1;_T1= _T0->tl;if(_T1==0)goto _TL9D;
f1= Cyc_Tcdecl_sort_xdatatype_fields(f1,res,v,loc,msg);goto _TL9E;_TL9D: _TL9E:
 if(f2==0)goto _TL9F;_T2= f2;_T3= _T2->tl;if(_T3==0)goto _TL9F;
f2= Cyc_Tcdecl_sort_xdatatype_fields(f2,res,v,loc,msg);goto _TLA0;_TL9F: _TLA0: _T4= f1;_T5= f2;_T6= res;{intptr_t*_T11=_cycalloc_atomic(sizeof(intptr_t));
*_T11= (intptr_t)1;_T7= (intptr_t*)_T11;}_T8= _tag_fat("@extensible datatype",sizeof(char),21U);_T9= v;_TA= *_T9;_TB= loc;_TC= msg;_TD= Cyc_Tcdecl_merge_xdatatype_fields(_T4,_T5,0,0,0,_T6,_T7,_T8,_TA,_TB,_TC);return _TD;}}struct _tuple19{struct Cyc_Core_Opt*f0;struct Cyc_Core_Opt*f1;};
# 427
struct Cyc_Absyn_Datatypedecl*Cyc_Tcdecl_merge_datatypedecl(struct Cyc_Absyn_Datatypedecl*d0,struct Cyc_Absyn_Datatypedecl*d1,uintptr_t loc,struct _fat_ptr*msg){struct Cyc_Absyn_Datatypedecl*_T0;struct _tuple0*_T1;struct Cyc_Absyn_Datatypedecl*_T2;intptr_t _T3;struct Cyc_Absyn_Datatypedecl*_T4;intptr_t _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct Cyc_String_pa_PrintArg_struct _T7;struct Cyc_Absyn_Datatypedecl*_T8;intptr_t _T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc_Absyn_Datatypedecl*_TB;intptr_t _TC;uintptr_t _TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_Absyn_Datatypedecl*_T11;intptr_t _T12;struct Cyc_Absyn_Datatypedecl*_T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_Datatypedecl*_T15;struct Cyc_List_List*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;uintptr_t _T19;struct _fat_ptr*_T1A;intptr_t _T1B;struct Cyc_Absyn_Datatypedecl*_T1C;enum Cyc_Absyn_Scope _T1D;struct Cyc_Absyn_Datatypedecl*_T1E;enum Cyc_Absyn_Scope _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;uintptr_t _T22;struct _fat_ptr*_T23;intptr_t _T24;intptr_t _T25;struct _tuple19 _T26;struct Cyc_Absyn_Datatypedecl*_T27;struct Cyc_Absyn_Datatypedecl*_T28;struct Cyc_Core_Opt*_T29;struct Cyc_Core_Opt*_T2A;struct Cyc_Core_Opt*_T2B;void*_T2C;struct Cyc_Core_Opt*_T2D;void*_T2E;struct Cyc_Absyn_Datatypedecl*_T2F;struct Cyc_List_List*_T30;struct Cyc_Absyn_Datatypedecl*_T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_Datatypedecl*_T33;intptr_t _T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct Cyc_Absyn_Datatypedecl*_T38;struct Cyc_List_List*_T39;struct Cyc_Absyn_Datatypedecl*_T3A;struct Cyc_List_List*_T3B;intptr_t*_T3C;intptr_t*_T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;uintptr_t _T40;struct _fat_ptr*_T41;intptr_t _T42;struct Cyc_Absyn_Datatypedecl*_T43;struct Cyc_Absyn_Datatypedecl*_T44;struct Cyc_Absyn_Datatypedecl*_T45;struct Cyc_Absyn_Datatypedecl*_T46;struct Cyc_Core_Opt*_T47;struct Cyc_List_List*_T48;void*_T49;struct Cyc_Absyn_Datatypefield*_T4A;struct Cyc_List_List*_T4B;void*_T4C;struct Cyc_Absyn_Datatypefield*_T4D;struct Cyc_List_List*_T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;struct _fat_ptr*_T51;struct Cyc_List_List*_T52;struct Cyc_List_List*_T53;struct Cyc_String_pa_PrintArg_struct _T54;struct Cyc_String_pa_PrintArg_struct _T55;struct Cyc_String_pa_PrintArg_struct _T56;struct Cyc_List_List*_T57;void*_T58;struct Cyc_Absyn_Datatypefield*_T59;struct _tuple0*_T5A;struct _tuple0 _T5B;struct _fat_ptr*_T5C;uintptr_t _T5D;struct _fat_ptr*_T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct Cyc_String_pa_PrintArg_struct _T61;struct Cyc_String_pa_PrintArg_struct _T62;struct Cyc_String_pa_PrintArg_struct _T63;struct Cyc_List_List*_T64;void*_T65;struct Cyc_Absyn_Datatypefield*_T66;struct _tuple0*_T67;struct _tuple0 _T68;struct _fat_ptr*_T69;uintptr_t _T6A;struct _fat_ptr*_T6B;struct _fat_ptr _T6C;struct _fat_ptr _T6D;intptr_t _T6E;enum Cyc_Absyn_Scope _T6F;int _T70;struct Cyc_Absyn_Datatypedecl*_T71;enum Cyc_Absyn_Scope _T72;int _T73;struct Cyc_Absyn_Datatypedecl*_T74;struct Cyc_Absyn_Datatypedecl*_T75;struct Cyc_Absyn_Datatypedecl*_T76;struct Cyc_Absyn_Datatypedecl*_T77;struct Cyc_Absyn_Datatypedecl*_T78;_T0= d0;_T1= _T0->name;{
# 429
struct _fat_ptr v=Cyc_Absynpp_qvar2string(_T1);
struct _fat_ptr t=_tag_fat("datatype",sizeof(char),9U);
intptr_t res=(intptr_t)1;_T2= d0;_T3= _T2->is_extensible;_T4= d1;_T5= _T4->is_extensible;
# 436
if(_T3==_T5)goto _TLA1;{struct Cyc_String_pa_PrintArg_struct _T79;_T79.tag= 0;
_T79.f1= v;_T6= _T79;}{struct Cyc_String_pa_PrintArg_struct _T79=_T6;{struct Cyc_String_pa_PrintArg_struct _T7A;_T7A.tag= 0;_T8= d0;_T9= _T8->is_extensible;({__typeof__(Cyc_Tcdecl_is_x2string(_T9))_T7B=Cyc_Tcdecl_is_x2string(_T9);_T7A.f1= _T7B;});_T7= _T7A;}{struct Cyc_String_pa_PrintArg_struct _T7A=_T7;{struct Cyc_String_pa_PrintArg_struct _T7B;_T7B.tag= 0;_TB= d1;_TC= _TB->is_extensible;
({__typeof__(Cyc_Tcdecl_is_x2string(_TC))_T7C=Cyc_Tcdecl_is_x2string(_TC);_T7B.f1= _T7C;});_TA= _T7B;}{struct Cyc_String_pa_PrintArg_struct _T7B=_TA;void*_T7C[3];_T7C[0]= & _T79;_T7C[1]= & _T7A;_T7C[2]= & _T7B;_TD= loc;_TE= msg;_TF= 
# 437
_tag_fat("expected %s to be a %s instead of a %s",sizeof(char),39U);_T10= _tag_fat(_T7C,sizeof(void*),3);Cyc_Tcdecl_merr(_TD,_TE,_TF,_T10);}}}
# 439
res= (intptr_t)0;goto _TLA2;
# 441
_TLA1: _T11= d0;_T12= _T11->is_extensible;t= Cyc_Tcdecl_is_x2string(_T12);_TLA2: _T13= d0;_T14= _T13->tvs;_T15= d1;_T16= _T15->tvs;_T17= t;_T18= v;_T19= loc;_T1A= msg;_T1B= 
# 444
Cyc_Tcdecl_check_tvs(_T14,_T16,_T17,_T18,_T19,_T1A);if(_T1B)goto _TLA3;else{goto _TLA5;}
_TLA5: return 0;_TLA3: _T1C= d0;_T1D= _T1C->sc;_T1E= d1;_T1F= _T1E->sc;_T20= t;_T21= v;_T22= loc;_T23= msg;_T24= (intptr_t)0;{
# 448
struct _tuple13 _T79=Cyc_Tcdecl_merge_scope(_T1D,_T1F,_T20,_T21,_T22,_T23,_T24);intptr_t _T7A;enum Cyc_Absyn_Scope _T7B;_T7B= _T79.f0;_T7A= _T79.f1;{enum Cyc_Absyn_Scope new_scope=_T7B;intptr_t res_scope=_T7A;_T25= res_scope;
if(_T25)goto _TLA6;else{goto _TLA8;}
_TLA8: res= (intptr_t)0;goto _TLA7;_TLA6: _TLA7: {
# 452
struct Cyc_Absyn_Datatypedecl*d2;{struct _tuple19 _T7C;_T27= d0;
# 455
_T7C.f0= _T27->fields;_T28= d1;_T7C.f1= _T28->fields;_T26= _T7C;}{struct _tuple19 _T7C=_T26;struct Cyc_List_List*_T7D;struct Cyc_List_List*_T7E;_T29= _T7C.f1;if(_T29!=0)goto _TLA9;
# 457
d2= d0;goto _LL3;_TLA9: _T2A= _T7C.f0;if(_T2A!=0)goto _TLAB;
# 460
d2= d1;goto _LL3;_TLAB: _T2B= _T7C.f0;{struct Cyc_Core_Opt _T7F=*_T2B;_T2C= _T7F.v;_T7E= (struct Cyc_List_List*)_T2C;}_T2D= _T7C.f1;{struct Cyc_Core_Opt _T7F=*_T2D;_T2E= _T7F.v;_T7D= (struct Cyc_List_List*)_T2E;}{struct Cyc_List_List*f0s=_T7E;struct Cyc_List_List*f1s=_T7D;_T2F= d0;_T30= _T2F->tvs;_T31= d1;_T32= _T31->tvs;{
# 473
struct Cyc_List_List*inst=Cyc_Tcdecl_build_tvs_map(_T30,_T32);_T33= d0;_T34= _T33->is_extensible;
# 476
if(!_T34)goto _TLAD;{
# 480
intptr_t incl=(intptr_t)1;_T35= f0s;_T36= f1s;_T37= inst;_T38= d0;_T39= _T38->tvs;_T3A= d1;_T3B= _T3A->tvs;_T3C= & res;_T3D= & incl;_T3E= t;_T3F= v;_T40= loc;_T41= msg;{
struct Cyc_List_List*f2s=
Cyc_Tcdecl_merge_xdatatype_fields(_T35,_T36,_T37,_T39,_T3B,_T3C,_T3D,_T3E,_T3F,_T40,_T41);_T42= incl;
# 484
if(!_T42)goto _TLAF;
d2= d0;goto _TLB0;
# 487
_TLAF:{struct Cyc_Absyn_Datatypedecl*_T7F=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));_T44= d0;*_T7F= *_T44;_T43= (struct Cyc_Absyn_Datatypedecl*)_T7F;}d2= _T43;_T45= d2;
_T45->sc= new_scope;_T46= d2;{struct Cyc_Core_Opt*_T7F=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T7F->v= f2s;_T47= (struct Cyc_Core_Opt*)_T7F;}_T46->fields= _T47;_TLB0:;}}goto _TLAE;
# 493
_TLAD: _TLB4: if(f0s!=0)goto _TLB5;else{goto _TLB3;}_TLB5: if(f1s!=0)goto _TLB2;else{goto _TLB3;}
_TLB2: _T48= f0s;_T49= _T48->hd;_T4A= (struct Cyc_Absyn_Datatypefield*)_T49;_T4B= f1s;_T4C= _T4B->hd;_T4D= (struct Cyc_Absyn_Datatypefield*)_T4C;_T4E= inst;_T4F= t;_T50= v;_T51= msg;Cyc_Tcdecl_merge_datatypefield(_T4A,_T4D,_T4E,_T4F,_T50,_T51);_T52= f0s;
# 493
f0s= _T52->tl;_T53= f1s;f1s= _T53->tl;goto _TLB4;_TLB3:
# 495
 if(f0s==0)goto _TLB6;{struct Cyc_String_pa_PrintArg_struct _T7F;_T7F.tag= 0;
_T7F.f1= t;_T54= _T7F;}{struct Cyc_String_pa_PrintArg_struct _T7F=_T54;{struct Cyc_String_pa_PrintArg_struct _T80;_T80.tag= 0;_T80.f1= v;_T55= _T80;}{struct Cyc_String_pa_PrintArg_struct _T80=_T55;{struct Cyc_String_pa_PrintArg_struct _T81;_T81.tag= 0;_T57= f0s;_T58= _T57->hd;_T59= (struct Cyc_Absyn_Datatypefield*)_T58;_T5A= _T59->name;_T5B= *_T5A;_T5C= _T5B.f1;_T81.f1= *_T5C;_T56= _T81;}{struct Cyc_String_pa_PrintArg_struct _T81=_T56;void*_T82[3];_T82[0]= & _T7F;_T82[1]= & _T80;_T82[2]= & _T81;_T5D= loc;_T5E= msg;_T5F= _tag_fat("%s %s is missing field %s",sizeof(char),26U);_T60= _tag_fat(_T82,sizeof(void*),3);Cyc_Tcdecl_merr(_T5D,_T5E,_T5F,_T60);}}}
res= (intptr_t)0;goto _TLB7;_TLB6: _TLB7:
# 499
 if(f1s==0)goto _TLB8;{struct Cyc_String_pa_PrintArg_struct _T7F;_T7F.tag= 0;
_T7F.f1= t;_T61= _T7F;}{struct Cyc_String_pa_PrintArg_struct _T7F=_T61;{struct Cyc_String_pa_PrintArg_struct _T80;_T80.tag= 0;_T80.f1= v;_T62= _T80;}{struct Cyc_String_pa_PrintArg_struct _T80=_T62;{struct Cyc_String_pa_PrintArg_struct _T81;_T81.tag= 0;_T64= f1s;_T65= _T64->hd;_T66= (struct Cyc_Absyn_Datatypefield*)_T65;_T67= _T66->name;_T68= *_T67;_T69= _T68.f1;_T81.f1= *_T69;_T63= _T81;}{struct Cyc_String_pa_PrintArg_struct _T81=_T63;void*_T82[3];_T82[0]= & _T7F;_T82[1]= & _T80;_T82[2]= & _T81;_T6A= loc;_T6B= msg;_T6C= _tag_fat("%s %s has extra field %s",sizeof(char),25U);_T6D= _tag_fat(_T82,sizeof(void*),3);Cyc_Tcdecl_merr(_T6A,_T6B,_T6C,_T6D);}}}
res= (intptr_t)0;goto _TLB9;_TLB8: _TLB9:
# 503
 d2= d0;_TLAE: goto _LL3;}}_LL3:;}_T6E= res;
# 508
if(_T6E)goto _TLBA;else{goto _TLBC;}
_TLBC: return 0;_TLBA: _T6F= new_scope;_T70= (int)_T6F;_T71= d2;_T72= _T71->sc;_T73= (int)_T72;
if(_T70!=_T73)goto _TLBD;_T74= d2;
return _T74;_TLBD:{struct Cyc_Absyn_Datatypedecl*_T7C=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));_T76= d2;
*_T7C= *_T76;_T75= (struct Cyc_Absyn_Datatypedecl*)_T7C;}d2= _T75;_T77= d2;
_T77->sc= new_scope;_T78= d2;
return _T78;}}}}}
# 517
struct Cyc_Absyn_Enumdecl*Cyc_Tcdecl_merge_enumdecl(struct Cyc_Absyn_Enumdecl*d0,struct Cyc_Absyn_Enumdecl*d1,uintptr_t loc,struct _fat_ptr*msg){struct Cyc_Absyn_Enumdecl*_T0;struct _tuple0*_T1;struct Cyc_Absyn_Enumdecl*_T2;enum Cyc_Absyn_Scope _T3;struct Cyc_Absyn_Enumdecl*_T4;enum Cyc_Absyn_Scope _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;uintptr_t _T8;struct _fat_ptr*_T9;intptr_t _TA;intptr_t _TB;struct _tuple19 _TC;struct Cyc_Absyn_Enumdecl*_TD;struct Cyc_Absyn_Enumdecl*_TE;struct Cyc_Core_Opt*_TF;struct Cyc_Core_Opt*_T10;struct Cyc_Core_Opt*_T11;void*_T12;struct Cyc_Core_Opt*_T13;void*_T14;struct Cyc_List_List*_T15;void*_T16;struct _tuple0*_T17;struct Cyc_List_List*_T18;void*_T19;struct _tuple0*_T1A;int _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct _fat_ptr*_T1E;struct Cyc_String_pa_PrintArg_struct _T1F;struct _fat_ptr*_T20;uintptr_t _T21;struct _fat_ptr*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_Absyn_Exp*_T25;unsigned _T26;struct Cyc_Absyn_Exp*_T27;unsigned _T28;struct Cyc_String_pa_PrintArg_struct _T29;struct Cyc_String_pa_PrintArg_struct _T2A;struct _fat_ptr*_T2B;uintptr_t _T2C;struct _fat_ptr*_T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc_List_List*_T30;struct Cyc_List_List*_T31;struct Cyc_String_pa_PrintArg_struct _T32;uintptr_t _T33;struct _fat_ptr*_T34;struct _fat_ptr _T35;struct _fat_ptr _T36;intptr_t _T37;struct Cyc_Absyn_Enumdecl*_T38;enum Cyc_Absyn_Scope _T39;int _T3A;enum Cyc_Absyn_Scope _T3B;int _T3C;struct Cyc_Absyn_Enumdecl*_T3D;struct Cyc_Absyn_Enumdecl*_T3E;struct Cyc_Absyn_Enumdecl*_T3F;struct Cyc_Absyn_Enumdecl*_T40;struct Cyc_Absyn_Enumdecl*_T41;_T0= d0;_T1= _T0->name;{
struct _fat_ptr v=Cyc_Absynpp_qvar2string(_T1);
intptr_t res=(intptr_t)1;_T2= d0;_T3= _T2->sc;_T4= d1;_T5= _T4->sc;_T6= 
# 522
_tag_fat("enum",sizeof(char),5U);_T7= v;_T8= loc;_T9= msg;_TA= (intptr_t)1;{struct _tuple13 _T42=Cyc_Tcdecl_merge_scope(_T3,_T5,_T6,_T7,_T8,_T9,_TA);intptr_t _T43;enum Cyc_Absyn_Scope _T44;_T44= _T42.f0;_T43= _T42.f1;{enum Cyc_Absyn_Scope new_scope=_T44;intptr_t res_scope=_T43;_TB= res_scope;
if(_TB)goto _TLBF;else{goto _TLC1;}
_TLC1: res= (intptr_t)0;goto _TLC0;_TLBF: _TLC0: {
# 526
struct Cyc_Absyn_Enumdecl*d2;{struct _tuple19 _T45;_TD= d0;
# 529
_T45.f0= _TD->fields;_TE= d1;_T45.f1= _TE->fields;_TC= _T45;}{struct _tuple19 _T45=_TC;struct Cyc_List_List*_T46;struct Cyc_List_List*_T47;_TF= _T45.f1;if(_TF!=0)goto _TLC2;
# 531
d2= d0;goto _LL3;_TLC2: _T10= _T45.f0;if(_T10!=0)goto _TLC4;
# 534
d2= d1;goto _LL3;_TLC4: _T11= _T45.f0;{struct Cyc_Core_Opt _T48=*_T11;_T12= _T48.v;_T47= (struct Cyc_List_List*)_T12;}_T13= _T45.f1;{struct Cyc_Core_Opt _T48=*_T13;_T14= _T48.v;_T46= (struct Cyc_List_List*)_T14;}{struct Cyc_List_List*f0s=_T47;struct Cyc_List_List*f1s=_T46;
# 538
_TLC9: if(f0s!=0)goto _TLCA;else{goto _TLC8;}_TLCA: if(f1s!=0)goto _TLC7;else{goto _TLC8;}
_TLC7: _T15= f0s;_T16= _T15->hd;{struct Cyc_Absyn_Enumfield*_T48=(struct Cyc_Absyn_Enumfield*)_T16;uintptr_t _T49;struct Cyc_Absyn_Exp*_T4A;struct _fat_ptr*_T4B;{struct Cyc_Absyn_Enumfield _T4C=*_T48;_T17= _T4C.name;{struct _tuple0 _T4D=*_T17;_T4B= _T4D.f1;}_T4A= _T4C.tag;_T49= _T4C.loc;}{struct _fat_ptr*fname0=_T4B;struct Cyc_Absyn_Exp*tag0=_T4A;uintptr_t loc0=_T49;_T18= f1s;_T19= _T18->hd;{
struct Cyc_Absyn_Enumfield*_T4C=(struct Cyc_Absyn_Enumfield*)_T19;uintptr_t _T4D;struct Cyc_Absyn_Exp*_T4E;struct _fat_ptr*_T4F;{struct Cyc_Absyn_Enumfield _T50=*_T4C;_T1A= _T50.name;{struct _tuple0 _T51=*_T1A;_T4F= _T51.f1;}_T4E= _T50.tag;_T4D= _T50.loc;}{struct _fat_ptr*fname1=_T4F;struct Cyc_Absyn_Exp*tag1=_T4E;uintptr_t loc1=_T4D;_T1B= 
# 542
Cyc_strptrcmp(fname0,fname1);if(_T1B==0)goto _TLCB;{struct Cyc_String_pa_PrintArg_struct _T50;_T50.tag= 0;
_T50.f1= v;_T1C= _T50;}{struct Cyc_String_pa_PrintArg_struct _T50=_T1C;{struct Cyc_String_pa_PrintArg_struct _T51;_T51.tag= 0;_T1E= fname0;_T51.f1= *_T1E;_T1D= _T51;}{struct Cyc_String_pa_PrintArg_struct _T51=_T1D;{struct Cyc_String_pa_PrintArg_struct _T52;_T52.tag= 0;_T20= fname1;_T52.f1= *_T20;_T1F= _T52;}{struct Cyc_String_pa_PrintArg_struct _T52=_T1F;void*_T53[3];_T53[0]= & _T50;_T53[1]= & _T51;_T53[2]= & _T52;_T21= loc;_T22= msg;_T23= _tag_fat("enum %s: field name mismatch %s != %s",sizeof(char),38U);_T24= _tag_fat(_T53,sizeof(void*),3);Cyc_Tcdecl_merr(_T21,_T22,_T23,_T24);}}}
res= (intptr_t)0;goto _TLCC;_TLCB: _TLCC: _T25= 
# 546
_check_null(tag0);_T26= Cyc_Tcdecl_get_uint_const_value(_T25);_T27= _check_null(tag1);_T28= Cyc_Tcdecl_get_uint_const_value(_T27);if(_T26==_T28)goto _TLCD;{struct Cyc_String_pa_PrintArg_struct _T50;_T50.tag= 0;
_T50.f1= v;_T29= _T50;}{struct Cyc_String_pa_PrintArg_struct _T50=_T29;{struct Cyc_String_pa_PrintArg_struct _T51;_T51.tag= 0;_T2B= fname1;_T51.f1= *_T2B;_T2A= _T51;}{struct Cyc_String_pa_PrintArg_struct _T51=_T2A;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T2C= loc;_T2D= msg;_T2E= _tag_fat("enum %s, field %s, value mismatch",sizeof(char),34U);_T2F= _tag_fat(_T52,sizeof(void*),2);Cyc_Tcdecl_merr(_T2C,_T2D,_T2E,_T2F);}}
res= (intptr_t)0;goto _TLCE;_TLCD: _TLCE:;}}}}_T30= f0s;
# 538
f0s= _T30->tl;_T31= f1s;f1s= _T31->tl;goto _TLC9;_TLC8:
# 551
 if(f0s!=0)goto _TLD1;else{goto _TLD2;}_TLD2: if(f1s!=0)goto _TLD1;else{goto _TLCF;}
_TLD1:{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;_T48.f1= v;_T32= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T32;void*_T49[1];_T49[0]= & _T48;_T33= loc;_T34= msg;_T35= _tag_fat("enum %s declarations: number of fields differs",sizeof(char),47U);_T36= _tag_fat(_T49,sizeof(void*),1);Cyc_Tcdecl_merr(_T33,_T34,_T35,_T36);}
res= (intptr_t)0;goto _TLD0;_TLCF: _TLD0:
# 555
 d2= d0;goto _LL3;}_LL3:;}_T37= res;
# 559
if(_T37)goto _TLD3;else{goto _TLD5;}
_TLD5: return 0;_TLD3: _T38= d2;_T39= _T38->sc;_T3A= (int)_T39;_T3B= new_scope;_T3C= (int)_T3B;
if(_T3A!=_T3C)goto _TLD6;_T3D= d2;
return _T3D;_TLD6:{struct Cyc_Absyn_Enumdecl*_T45=_cycalloc(sizeof(struct Cyc_Absyn_Enumdecl));_T3F= d2;
*_T45= *_T3F;_T3E= (struct Cyc_Absyn_Enumdecl*)_T45;}d2= _T3E;_T40= d2;
_T40->sc= new_scope;_T41= d2;
return _T41;}}}}}
# 568
static struct _tuple13 Cyc_Tcdecl_check_var_or_fn_decl(enum Cyc_Absyn_Scope sc0,void*t0,struct Cyc_Absyn_Tqual tq0,struct Cyc_List_List*atts0,enum Cyc_Absyn_Scope sc1,void*t1,struct Cyc_Absyn_Tqual tq1,struct Cyc_List_List*atts1,struct _fat_ptr t,struct _fat_ptr v,uintptr_t loc,struct _fat_ptr*msg){enum Cyc_Absyn_Scope _T0;enum Cyc_Absyn_Scope _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;uintptr_t _T4;struct _fat_ptr*_T5;intptr_t _T6;intptr_t _T7;intptr_t _T8;unsigned long _T9;unsigned long _TA;unsigned long _TB;unsigned long _TC;unsigned long _TD;unsigned long _TE;unsigned long _TF;struct _fat_ptr _T10;unsigned long _T11;unsigned long _T12;struct Cyc_String_pa_PrintArg_struct _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc_String_pa_PrintArg_struct _T16;uintptr_t _T17;struct _fat_ptr*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_String_pa_PrintArg_struct _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;uintptr_t _T1F;struct _fat_ptr*_T20;struct _fat_ptr _T21;struct _fat_ptr _T22;intptr_t _T23;struct Cyc_String_pa_PrintArg_struct _T24;struct Cyc_String_pa_PrintArg_struct _T25;uintptr_t _T26;struct _fat_ptr*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;intptr_t _T2A;struct Cyc_String_pa_PrintArg_struct _T2B;struct Cyc_String_pa_PrintArg_struct _T2C;uintptr_t _T2D;struct _fat_ptr*_T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct Cyc___cycFILE*_T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_String_pa_PrintArg_struct _T34;struct Cyc_List_List*_T35;void*_T36;struct Cyc___cycFILE*_T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct Cyc_List_List*_T3A;struct Cyc___cycFILE*_T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct Cyc_String_pa_PrintArg_struct _T3E;struct Cyc_List_List*_T3F;void*_T40;struct Cyc___cycFILE*_T41;struct _fat_ptr _T42;struct _fat_ptr _T43;struct Cyc_List_List*_T44;struct Cyc___cycFILE*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct _tuple13 _T48;
# 572
intptr_t res=(intptr_t)1;_T0= sc0;_T1= sc1;_T2= t;_T3= v;_T4= loc;_T5= msg;_T6= (intptr_t)0;{
# 575
struct _tuple13 _T49=Cyc_Tcdecl_merge_scope(_T0,_T1,_T2,_T3,_T4,_T5,_T6);intptr_t _T4A;enum Cyc_Absyn_Scope _T4B;_T4B= _T49.f0;_T4A= _T49.f1;{enum Cyc_Absyn_Scope new_scope=_T4B;intptr_t res_scope=_T4A;_T7= res_scope;
if(_T7)goto _TLD8;else{goto _TLDA;}
_TLDA: res= (intptr_t)0;goto _TLD9;_TLD8: _TLD9: _T8= 
# 580
Cyc_Tcdecl_check_type(loc,t0,t1);if(_T8)goto _TLDB;else{goto _TLDD;}
_TLDD:{struct _fat_ptr s1=Cyc_Absynpp_typ2string(t0);
struct _fat_ptr s2=Cyc_Absynpp_typ2string(t1);_T9= 
Cyc_strlen(s1);_TA= Cyc_strlen(s2);_TB= _T9 + _TA;_TC= Cyc_strlen(t);_TD= _TB + _TC;_TE= Cyc_strlen(v);_TF= _TD + _TE;_T10= _tag_fat("  was declared  instead of ",sizeof(char),28U);_T11= Cyc_strlen(_T10);_T12= _TF + _T11;if(_T12 <= 70UL)goto _TLDE;{struct Cyc_String_pa_PrintArg_struct _T4C;_T4C.tag= 0;
# 585
_T4C.f1= t;_T13= _T4C;}{struct Cyc_String_pa_PrintArg_struct _T4C=_T13;{struct Cyc_String_pa_PrintArg_struct _T4D;_T4D.tag= 0;_T4D.f1= v;_T14= _T4D;}{struct Cyc_String_pa_PrintArg_struct _T4D=_T14;{struct Cyc_String_pa_PrintArg_struct _T4E;_T4E.tag= 0;_T4E.f1= s2;_T15= _T4E;}{struct Cyc_String_pa_PrintArg_struct _T4E=_T15;{struct Cyc_String_pa_PrintArg_struct _T4F;_T4F.tag= 0;_T4F.f1= s1;_T16= _T4F;}{struct Cyc_String_pa_PrintArg_struct _T4F=_T16;void*_T50[4];_T50[0]= & _T4C;_T50[1]= & _T4D;_T50[2]= & _T4E;_T50[3]= & _T4F;_T17= loc;_T18= msg;_T19= _tag_fat("%s %s was declared \n\t%s\n instead of \n\t%s",sizeof(char),41U);_T1A= _tag_fat(_T50,sizeof(void*),4);Cyc_Tcdecl_merr(_T17,_T18,_T19,_T1A);}}}}goto _TLDF;
# 587
_TLDE:{struct Cyc_String_pa_PrintArg_struct _T4C;_T4C.tag= 0;_T4C.f1= t;_T1B= _T4C;}{struct Cyc_String_pa_PrintArg_struct _T4C=_T1B;{struct Cyc_String_pa_PrintArg_struct _T4D;_T4D.tag= 0;_T4D.f1= v;_T1C= _T4D;}{struct Cyc_String_pa_PrintArg_struct _T4D=_T1C;{struct Cyc_String_pa_PrintArg_struct _T4E;_T4E.tag= 0;_T4E.f1= s2;_T1D= _T4E;}{struct Cyc_String_pa_PrintArg_struct _T4E=_T1D;{struct Cyc_String_pa_PrintArg_struct _T4F;_T4F.tag= 0;_T4F.f1= s1;_T1E= _T4F;}{struct Cyc_String_pa_PrintArg_struct _T4F=_T1E;void*_T50[4];_T50[0]= & _T4C;_T50[1]= & _T4D;_T50[2]= & _T4E;_T50[3]= & _T4F;_T1F= loc;_T20= msg;_T21= _tag_fat("%s %s was declared %s instead of %s",sizeof(char),36U);_T22= _tag_fat(_T50,sizeof(void*),4);Cyc_Tcdecl_merr(_T1F,_T20,_T21,_T22);}}}}_TLDF:
 Cyc_Unify_explain_failure();
res= (intptr_t)0;}goto _TLDC;_TLDB: _TLDC: _T23= 
# 593
Cyc_Absyn_equal_tqual(tq0,tq1);if(_T23)goto _TLE0;else{goto _TLE2;}
_TLE2:{struct Cyc_String_pa_PrintArg_struct _T4C;_T4C.tag= 0;_T4C.f1= t;_T24= _T4C;}{struct Cyc_String_pa_PrintArg_struct _T4C=_T24;{struct Cyc_String_pa_PrintArg_struct _T4D;_T4D.tag= 0;_T4D.f1= v;_T25= _T4D;}{struct Cyc_String_pa_PrintArg_struct _T4D=_T25;void*_T4E[2];_T4E[0]= & _T4C;_T4E[1]= & _T4D;_T26= loc;_T27= msg;_T28= _tag_fat("%s %s has different type qualifiers",sizeof(char),36U);_T29= _tag_fat(_T4E,sizeof(void*),2);Cyc_Tcdecl_merr(_T26,_T27,_T28,_T29);}}
res= (intptr_t)0;goto _TLE1;_TLE0: _TLE1: _T2A= 
# 599
Cyc_Atts_same_atts(atts0,atts1);if(_T2A)goto _TLE3;else{goto _TLE5;}
_TLE5:{struct Cyc_String_pa_PrintArg_struct _T4C;_T4C.tag= 0;_T4C.f1= t;_T2B= _T4C;}{struct Cyc_String_pa_PrintArg_struct _T4C=_T2B;{struct Cyc_String_pa_PrintArg_struct _T4D;_T4D.tag= 0;_T4D.f1= v;_T2C= _T4D;}{struct Cyc_String_pa_PrintArg_struct _T4D=_T2C;void*_T4E[2];_T4E[0]= & _T4C;_T4E[1]= & _T4D;_T2D= loc;_T2E= msg;_T2F= _tag_fat("%s %s has different attributes",sizeof(char),31U);_T30= _tag_fat(_T4E,sizeof(void*),2);Cyc_Tcdecl_merr(_T2D,_T2E,_T2F,_T30);}}_T31= Cyc_stderr;_T32= 
_tag_fat("\tprevious attributes: ",sizeof(char),23U);_T33= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T31,_T32,_T33);
_TLE9: if(atts0!=0)goto _TLE7;else{goto _TLE8;}
_TLE7:{struct Cyc_String_pa_PrintArg_struct _T4C;_T4C.tag= 0;_T35= atts0;_T36= _T35->hd;({__typeof__(Cyc_Absynpp_attribute2string(_T36))_T4D=Cyc_Absynpp_attribute2string(_T36);_T4C.f1= _T4D;});_T34= _T4C;}{struct Cyc_String_pa_PrintArg_struct _T4C=_T34;void*_T4D[1];_T4D[0]= & _T4C;_T37= Cyc_stderr;_T38= _tag_fat("%s ",sizeof(char),4U);_T39= _tag_fat(_T4D,sizeof(void*),1);Cyc_fprintf(_T37,_T38,_T39);}_T3A= atts0;
# 602
atts0= _T3A->tl;goto _TLE9;_TLE8: _T3B= Cyc_stderr;_T3C= 
# 604
_tag_fat("\n\tcurrent attributes: ",sizeof(char),23U);_T3D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3B,_T3C,_T3D);
_TLED: if(atts1!=0)goto _TLEB;else{goto _TLEC;}
_TLEB:{struct Cyc_String_pa_PrintArg_struct _T4C;_T4C.tag= 0;_T3F= atts1;_T40= _T3F->hd;({__typeof__(Cyc_Absynpp_attribute2string(_T40))_T4D=Cyc_Absynpp_attribute2string(_T40);_T4C.f1= _T4D;});_T3E= _T4C;}{struct Cyc_String_pa_PrintArg_struct _T4C=_T3E;void*_T4D[1];_T4D[0]= & _T4C;_T41= Cyc_stderr;_T42= _tag_fat("%s ",sizeof(char),4U);_T43= _tag_fat(_T4D,sizeof(void*),1);Cyc_fprintf(_T41,_T42,_T43);}_T44= atts1;
# 605
atts1= _T44->tl;goto _TLED;_TLEC: _T45= Cyc_stderr;_T46= 
# 607
_tag_fat("\n",sizeof(char),2U);_T47= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T45,_T46,_T47);
res= (intptr_t)0;goto _TLE4;_TLE3: _TLE4:{struct _tuple13 _T4C;
# 611
_T4C.f0= new_scope;_T4C.f1= res;_T48= _T4C;}return _T48;}}}
# 614
struct Cyc_Absyn_Vardecl*Cyc_Tcdecl_merge_vardecl(struct Cyc_Absyn_Vardecl*d0,struct Cyc_Absyn_Vardecl*d1,uintptr_t loc,struct _fat_ptr*msg){struct Cyc_Absyn_Vardecl*_T0;struct _tuple0*_T1;struct Cyc_Absyn_Vardecl*_T2;enum Cyc_Absyn_Scope _T3;struct Cyc_Absyn_Vardecl*_T4;void*_T5;struct Cyc_Absyn_Vardecl*_T6;struct Cyc_Absyn_Tqual _T7;struct Cyc_Absyn_Vardecl*_T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_Vardecl*_TA;enum Cyc_Absyn_Scope _TB;struct Cyc_Absyn_Vardecl*_TC;void*_TD;struct Cyc_Absyn_Vardecl*_TE;struct Cyc_Absyn_Tqual _TF;struct Cyc_Absyn_Vardecl*_T10;struct Cyc_List_List*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;uintptr_t _T14;struct _fat_ptr*_T15;intptr_t _T16;struct Cyc_Absyn_Vardecl*_T17;enum Cyc_Absyn_Scope _T18;int _T19;enum Cyc_Absyn_Scope _T1A;int _T1B;struct Cyc_Absyn_Vardecl*_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_Absyn_Vardecl*_T1E;struct Cyc_Absyn_Vardecl*_T1F;struct Cyc_Absyn_Vardecl*_T20;_T0= d0;_T1= _T0->name;{
struct _fat_ptr v=Cyc_Absynpp_qvar2string(_T1);_T2= d0;_T3= _T2->sc;_T4= d0;_T5= _T4->type;_T6= d0;_T7= _T6->tq;_T8= d0;_T9= _T8->attributes;_TA= d1;_TB= _TA->sc;_TC= d1;_TD= _TC->type;_TE= d1;_TF= _TE->tq;_T10= d1;_T11= _T10->attributes;_T12= 
# 620
_tag_fat("variable",sizeof(char),9U);_T13= v;_T14= loc;_T15= msg;{
# 618
struct _tuple13 _T21=
Cyc_Tcdecl_check_var_or_fn_decl(_T3,_T5,_T7,_T9,_TB,_TD,_TF,_T11,_T12,_T13,_T14,_T15);intptr_t _T22;enum Cyc_Absyn_Scope _T23;_T23= _T21.f0;_T22= _T21.f1;{enum Cyc_Absyn_Scope new_scope=_T23;intptr_t res=_T22;_T16= res;
# 622
if(_T16)goto _TLEE;else{goto _TLF0;}
_TLF0: return 0;_TLEE: _T17= d0;_T18= _T17->sc;_T19= (int)_T18;_T1A= new_scope;_T1B= (int)_T1A;
if(_T19!=_T1B)goto _TLF1;_T1C= d0;
return _T1C;_TLF1: {
struct Cyc_Absyn_Vardecl*d2;d2= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T1D= d2;_T1E= d0;*_T1D= *_T1E;_T1F= d2;
_T1F->sc= new_scope;_T20= d2;
return _T20;}}}}}
# 631
struct Cyc_Absyn_Typedefdecl*Cyc_Tcdecl_merge_typedefdecl(struct Cyc_Absyn_Typedefdecl*d0,struct Cyc_Absyn_Typedefdecl*d1,uintptr_t loc,struct _fat_ptr*msg){struct Cyc_Absyn_Typedefdecl*_T0;struct _tuple0*_T1;struct Cyc_Absyn_Typedefdecl*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Typedefdecl*_T4;struct Cyc_List_List*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;uintptr_t _T8;struct _fat_ptr*_T9;intptr_t _TA;struct Cyc_Absyn_Typedefdecl*_TB;struct Cyc_List_List*_TC;struct Cyc_Absyn_Typedefdecl*_TD;struct Cyc_List_List*_TE;struct Cyc_Absyn_Typedefdecl*_TF;void*_T10;struct Cyc_Absyn_Typedefdecl*_T11;void*_T12;struct Cyc_List_List*_T13;struct Cyc_Absyn_Typedefdecl*_T14;void*_T15;uintptr_t _T16;struct Cyc_Absyn_Typedefdecl*_T17;void*_T18;void*_T19;void*_T1A;intptr_t _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct Cyc_Absyn_Typedefdecl*_T1F;void*_T20;void*_T21;uintptr_t _T22;struct _fat_ptr*_T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct Cyc_Absyn_Typedefdecl*_T26;_T0= d0;_T1= _T0->name;{
# 633
struct _fat_ptr v=Cyc_Absynpp_qvar2string(_T1);_T2= d0;_T3= _T2->tvs;_T4= d1;_T5= _T4->tvs;_T6= 
# 636
_tag_fat("typedef",sizeof(char),8U);_T7= v;_T8= loc;_T9= msg;_TA= Cyc_Tcdecl_check_tvs(_T3,_T5,_T6,_T7,_T8,_T9);if(_TA)goto _TLF3;else{goto _TLF5;}
_TLF5: return 0;_TLF3: _TB= d0;_TC= _TB->tvs;_TD= d1;_TE= _TD->tvs;{
# 640
struct Cyc_List_List*inst=Cyc_Tcdecl_build_tvs_map(_TC,_TE);_TF= d0;_T10= _TF->defn;
# 643
if(_T10==0)goto _TLF6;_T11= d1;_T12= _T11->defn;if(_T12==0)goto _TLF6;_T13= inst;_T14= d1;_T15= _T14->defn;{
void*subst_defn1=Cyc_Tcutil_substitute(_T13,_T15);_T16= loc;_T17= d0;_T18= _T17->defn;_T19= 
_check_null(_T18);_T1A= subst_defn1;_T1B= Cyc_Tcdecl_check_type(_T16,_T19,_T1A);if(_T1B)goto _TLF8;else{goto _TLFA;}
_TLFA:{struct Cyc_String_pa_PrintArg_struct _T27;_T27.tag= 0;_T27.f1= v;_T1C= _T27;}{struct Cyc_String_pa_PrintArg_struct _T27=_T1C;{struct Cyc_String_pa_PrintArg_struct _T28;_T28.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(subst_defn1))_T29=Cyc_Absynpp_typ2string(subst_defn1);_T28.f1= _T29;});_T1D= _T28;}{struct Cyc_String_pa_PrintArg_struct _T28=_T1D;{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;_T1F= d0;_T20= _T1F->defn;_T21= _check_null(_T20);({__typeof__(Cyc_Absynpp_typ2string(_T21))_T2A=Cyc_Absynpp_typ2string(_T21);_T29.f1= _T2A;});_T1E= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T1E;void*_T2A[3];_T2A[0]= & _T27;_T2A[1]= & _T28;_T2A[2]= & _T29;_T22= loc;_T23= msg;_T24= 
# 646
_tag_fat("typedef %s does not refer to the same type: %s != %s",sizeof(char),53U);_T25= _tag_fat(_T2A,sizeof(void*),3);Cyc_Tcdecl_merr(_T22,_T23,_T24,_T25);}}}
# 648
return 0;_TLF8:;}goto _TLF7;_TLF6: _TLF7: _T26= d0;
# 651
return _T26;}}}struct _tuple20{void*f0;void*f1;};
# 654
void*Cyc_Tcdecl_merge_binding(void*b0,void*b1,uintptr_t loc,struct _fat_ptr*msg){struct _tuple20 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;void*_T9;void*_TA;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TB;void*_TC;void*_TD;void*_TE;struct Cyc_Absyn_Vardecl*_TF;enum Cyc_Absyn_Scope _T10;struct Cyc_Absyn_Vardecl*_T11;void*_T12;struct Cyc_Absyn_Vardecl*_T13;struct Cyc_Absyn_Tqual _T14;struct Cyc_Absyn_Vardecl*_T15;struct Cyc_List_List*_T16;struct Cyc_Absyn_Fndecl*_T17;enum Cyc_Absyn_Scope _T18;struct Cyc_Absyn_Fndecl*_T19;void*_T1A;void*_T1B;uintptr_t _T1C;struct Cyc_Absyn_Tqual _T1D;struct Cyc_Absyn_Fndecl*_T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_List_List*_T20;struct _fat_ptr _T21;struct Cyc_Absyn_Vardecl*_T22;struct _tuple0*_T23;struct _fat_ptr _T24;uintptr_t _T25;struct _fat_ptr*_T26;intptr_t _T27;struct Cyc_Absyn_Vardecl*_T28;void*_T29;void*_T2A;int*_T2B;unsigned _T2C;void*_T2D;struct Cyc_String_pa_PrintArg_struct _T2E;struct Cyc_Absyn_Fndecl*_T2F;struct _tuple0*_T30;uintptr_t _T31;struct _fat_ptr*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;void*_T35;void*_T36;struct Cyc_Absyn_Fndecl*_T37;enum Cyc_Absyn_Scope _T38;struct Cyc_Absyn_Fndecl*_T39;void*_T3A;void*_T3B;uintptr_t _T3C;struct Cyc_Absyn_Tqual _T3D;struct Cyc_Absyn_Fndecl*_T3E;struct Cyc_Absyn_FnInfo _T3F;struct Cyc_List_List*_T40;struct Cyc_Absyn_Vardecl*_T41;enum Cyc_Absyn_Scope _T42;struct Cyc_Absyn_Vardecl*_T43;void*_T44;struct Cyc_Absyn_Vardecl*_T45;struct Cyc_Absyn_Tqual _T46;struct Cyc_Absyn_Vardecl*_T47;struct Cyc_List_List*_T48;struct _fat_ptr _T49;struct Cyc_Absyn_Fndecl*_T4A;struct _tuple0*_T4B;struct _fat_ptr _T4C;uintptr_t _T4D;struct _fat_ptr*_T4E;intptr_t _T4F;struct Cyc_Absyn_Vardecl*_T50;void*_T51;{struct _tuple20 _T52;
_T52.f0= b0;_T52.f1= b1;_T0= _T52;}{struct _tuple20 _T52=_T0;struct Cyc_Absyn_Fndecl*_T53;struct Cyc_Absyn_Vardecl*_T54;struct Cyc_Absyn_Vardecl*_T55;_T1= _T52.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 1: _T4= _T52.f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 1: _T7= _T52.f0;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T56=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T7;_T55= _T56->f1;}_T8= _T52.f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T56=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T8;_T54= _T56->f1;}{struct Cyc_Absyn_Vardecl*d0=_T55;struct Cyc_Absyn_Vardecl*d1=_T54;
# 657
struct Cyc_Absyn_Vardecl*d2=Cyc_Tcdecl_merge_vardecl(d0,d1,loc,msg);
if(d2!=0)goto _TLFD;
return 0;_TLFD:
 if(d2!=d0)goto _TLFF;_T9= b0;
return _T9;_TLFF:
 if(d2!=d1)goto _TL101;_TA= b1;
return _TA;_TL101:{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T56=_cycalloc(sizeof(struct Cyc_Absyn_Global_b_Absyn_Binding_struct));_T56->tag= 1;
_T56->f1= d2;_TB= (struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T56;}_TC= (void*)_TB;return _TC;}case 2: _TD= _T52.f0;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T56=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_TD;_T55= _T56->f1;}_TE= _T52.f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T56=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_TE;_T53= _T56->f1;}{struct Cyc_Absyn_Vardecl*d0=_T55;struct Cyc_Absyn_Fndecl*d1=_T53;_TF= d0;_T10= _TF->sc;_T11= d0;_T12= _T11->type;_T13= d0;_T14= _T13->tq;_T15= d0;_T16= _T15->attributes;_T17= d1;_T18= _T17->sc;_T19= d1;_T1A= _T19->cached_type;_T1B= 
# 667
_check_null(_T1A);_T1C= (uintptr_t)0U;_T1D= Cyc_Absyn_empty_tqual(_T1C);_T1E= d1;_T1F= _T1E->i;_T20= _T1F.attributes;_T21= 
_tag_fat("function",sizeof(char),9U);_T22= d0;_T23= _T22->name;_T24= Cyc_Absynpp_qvar2string(_T23);_T25= loc;_T26= msg;{
# 666
struct _tuple13 _T56=Cyc_Tcdecl_check_var_or_fn_decl(_T10,_T12,_T14,_T16,_T18,_T1B,_T1D,_T20,_T21,_T24,_T25,_T26);intptr_t _T57;_T57= _T56.f1;{intptr_t res=_T57;_T27= res;
# 669
if(_T27)goto _TL103;else{goto _TL105;}
_TL105: return 0;_TL103: _T28= d0;
_T28->is_proto= (intptr_t)1;_T29= b1;
return _T29;}}}default: goto _LL9;};case 2: _T2A= _T52.f1;_T2B= (int*)_T2A;_T2C= *_T2B;switch(_T2C){case 2: _T2D= _T52.f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T56=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T2D;_T53= _T56->f1;}{struct Cyc_Absyn_Fndecl*d1=_T53;{struct Cyc_String_pa_PrintArg_struct _T56;_T56.tag= 0;_T2F= d1;_T30= _T2F->name;
# 674
({__typeof__(Cyc_Absynpp_qvar2string(_T30))_T57=Cyc_Absynpp_qvar2string(_T30);_T56.f1= _T57;});_T2E= _T56;}{struct Cyc_String_pa_PrintArg_struct _T56=_T2E;void*_T57[1];_T57[0]= & _T56;_T31= loc;_T32= msg;_T33= _tag_fat("redefinition of function %s",sizeof(char),28U);_T34= _tag_fat(_T57,sizeof(void*),1);Cyc_Tcdecl_merr(_T31,_T32,_T33,_T34);}
return 0;}case 1: _T35= _T52.f0;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T56=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T35;_T53= _T56->f1;}_T36= _T52.f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T56=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T36;_T55= _T56->f1;}{struct Cyc_Absyn_Fndecl*d0=_T53;struct Cyc_Absyn_Vardecl*d1=_T55;_T37= d0;_T38= _T37->sc;_T39= d0;_T3A= _T39->cached_type;_T3B= 
# 678
_check_null(_T3A);_T3C= (uintptr_t)0U;_T3D= Cyc_Absyn_empty_tqual(_T3C);_T3E= d0;_T3F= _T3E->i;_T40= _T3F.attributes;_T41= d1;_T42= _T41->sc;_T43= d1;_T44= _T43->type;_T45= d1;_T46= _T45->tq;_T47= d1;_T48= _T47->attributes;_T49= 
_tag_fat("variable",sizeof(char),9U);_T4A= d0;_T4B= _T4A->name;_T4C= Cyc_Absynpp_qvar2string(_T4B);_T4D= loc;_T4E= msg;{
# 677
struct _tuple13 _T56=Cyc_Tcdecl_check_var_or_fn_decl(_T38,_T3B,_T3D,_T40,_T42,_T44,_T46,_T48,_T49,_T4C,_T4D,_T4E);intptr_t _T57;_T57= _T56.f1;{intptr_t res=_T57;_T4F= res;
# 680
if(_T4F)goto _TL107;else{goto _TL109;}
_TL109: return 0;_TL107: _T50= d1;
_T50->is_proto= (intptr_t)1;_T51= b0;
return _T51;}}}default: goto _LL9;};default: _LL9:
# 685
 return 0;};}}
# 689
struct Cyc_Tcdecl_Xdatatypefielddecl*Cyc_Tcdecl_merge_xdatatypefielddecl(struct Cyc_Tcdecl_Xdatatypefielddecl*d0,struct Cyc_Tcdecl_Xdatatypefielddecl*d1,uintptr_t loc,struct _fat_ptr*msg){struct Cyc_Tcdecl_Xdatatypefielddecl*_T0;struct Cyc_Tcdecl_Xdatatypefielddecl*_T1;struct Cyc_Absyn_Datatypefield*_T2;struct _tuple0*_T3;struct Cyc_Absyn_Datatypedecl*_T4;struct _tuple0*_T5;struct Cyc_Absyn_Datatypedecl*_T6;struct _tuple0*_T7;int _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_Absyn_Datatypedecl*_TA;struct _tuple0*_TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc_Absyn_Datatypedecl*_TD;struct _tuple0*_TE;struct Cyc_String_pa_PrintArg_struct _TF;uintptr_t _T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct Cyc_Absyn_Datatypedecl*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Datatypedecl*_T16;struct Cyc_List_List*_T17;struct _fat_ptr _T18;struct Cyc_Absyn_Datatypedecl*_T19;struct _tuple0*_T1A;struct _fat_ptr _T1B;uintptr_t _T1C;struct _fat_ptr*_T1D;intptr_t _T1E;struct Cyc_Absyn_Datatypedecl*_T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_Datatypedecl*_T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_Datatypefield*_T23;struct Cyc_Absyn_Datatypefield*_T24;struct Cyc_List_List*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct _fat_ptr*_T28;struct Cyc_Tcdecl_Xdatatypefielddecl*_T29;struct Cyc_Tcdecl_Xdatatypefielddecl*_T2A;struct Cyc_Absyn_Datatypefield*_T2B;struct Cyc_Absyn_Datatypedecl*_T2C;_T0= d0;{struct Cyc_Tcdecl_Xdatatypefielddecl _T2D=*_T0;_T2C= _T2D.base;_T2B= _T2D.field;}{struct Cyc_Absyn_Datatypedecl*b0=_T2C;struct Cyc_Absyn_Datatypefield*f0=_T2B;struct Cyc_Absyn_Datatypefield*_T2D;struct Cyc_Absyn_Datatypedecl*_T2E;_T1= d1;{struct Cyc_Tcdecl_Xdatatypefielddecl _T2F=*_T1;_T2E= _T2F.base;_T2D= _T2F.field;}{struct Cyc_Absyn_Datatypedecl*b1=_T2E;struct Cyc_Absyn_Datatypefield*f1=_T2D;_T2= f0;_T3= _T2->name;{
# 694
struct _fat_ptr v=Cyc_Absynpp_qvar2string(_T3);_T4= b0;_T5= _T4->name;_T6= b1;_T7= _T6->name;_T8= 
# 697
Cyc_Absyn_qvar_cmp(_T5,_T7);if(_T8==0)goto _TL10A;{struct Cyc_String_pa_PrintArg_struct _T2F;_T2F.tag= 0;_TA= b0;_TB= _TA->name;
# 699
({__typeof__(Cyc_Absynpp_qvar2string(_TB))_T30=Cyc_Absynpp_qvar2string(_TB);_T2F.f1= _T30;});_T9= _T2F;}{struct Cyc_String_pa_PrintArg_struct _T2F=_T9;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_TD= b1;_TE= _TD->name;({__typeof__(Cyc_Absynpp_qvar2string(_TE))_T31=Cyc_Absynpp_qvar2string(_TE);_T30.f1= _T31;});_TC= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_TC;{struct Cyc_String_pa_PrintArg_struct _T31;_T31.tag= 0;_T31.f1= v;_TF= _T31;}{struct Cyc_String_pa_PrintArg_struct _T31=_TF;void*_T32[3];_T32[0]= & _T2F;_T32[1]= & _T30;_T32[2]= & _T31;_T10= loc;_T11= msg;_T12= 
# 698
_tag_fat("@extensible datatype %s and %s both have a field named %s",sizeof(char),58U);_T13= _tag_fat(_T32,sizeof(void*),3);Cyc_Tcdecl_merr(_T10,_T11,_T12,_T13);}}}
# 700
return 0;_TL10A: _T14= b0;_T15= _T14->tvs;_T16= b1;_T17= _T16->tvs;_T18= 
# 704
_tag_fat("@extensible datatype",sizeof(char),21U);_T19= b0;_T1A= _T19->name;_T1B= Cyc_Absynpp_qvar2string(_T1A);_T1C= loc;_T1D= msg;_T1E= Cyc_Tcdecl_check_tvs(_T15,_T17,_T18,_T1B,_T1C,_T1D);if(_T1E)goto _TL10C;else{goto _TL10E;}
_TL10E: return 0;_TL10C: _T1F= b0;_T20= _T1F->tvs;_T21= b1;_T22= _T21->tvs;{
# 707
struct Cyc_List_List*inst1=Cyc_Tcdecl_build_tvs_map(_T20,_T22);_T23= f0;_T24= f1;_T25= inst1;_T26= 
# 710
_tag_fat("@extensible datatype field",sizeof(char),27U);_T27= v;_T28= msg;{struct Cyc_Absyn_Datatypefield*f2=Cyc_Tcdecl_merge_datatypefield(_T23,_T24,_T25,_T26,_T27,_T28);
if(f2!=0)goto _TL10F;
return 0;_TL10F:
 if(f2!=f0)goto _TL111;_T29= d0;
return _T29;_TL111:{struct Cyc_Tcdecl_Xdatatypefielddecl*_T2F=_cycalloc(sizeof(struct Cyc_Tcdecl_Xdatatypefielddecl));
_T2F->base= b0;_T2F->field= f2;_T2A= (struct Cyc_Tcdecl_Xdatatypefielddecl*)_T2F;}return _T2A;}}}}}}
