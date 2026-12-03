#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 136 "./cyclone/library/std/core.h"
int Cyc_Core_nptrcmp(void*,void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 378
extern int Cyc_List_list_cmp(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 170
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 211 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 602
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct{int tag;struct _fat_ptr*f1;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;intptr_t f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;intptr_t f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1072
void*Cyc_Absyn_compress(void*);
# 1090
extern void*Cyc_Absyn_uint_type;
# 1173
union Cyc_Absyn_Cnst Cyc_Absyn_Char_c(enum Cyc_Absyn_Sign,char);
# 1175
union Cyc_Absyn_Cnst Cyc_Absyn_Short_c(enum Cyc_Absyn_Sign,short);
union Cyc_Absyn_Cnst Cyc_Absyn_Int_c(enum Cyc_Absyn_Sign,int);
union Cyc_Absyn_Cnst Cyc_Absyn_Long_c(enum Cyc_Absyn_Sign,long long);
union Cyc_Absyn_Cnst Cyc_Absyn_LongLong_c(enum Cyc_Absyn_Sign,long long);
# 1188
struct Cyc_Absyn_Exp*Cyc_Absyn_const_exp(union Cyc_Absyn_Cnst,uintptr_t);
# 1356
struct _tuple0*Cyc_Absyn_binding2qvar(void*);struct _tuple11{unsigned f0;intptr_t f1;};
# 47 "cyclone/library/compiler/evexp.h"
int Cyc_Evexp_exp_cmp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 32 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
# 91 "cyclone/library/compiler/kinds.h"
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
# 74 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_type_bound(void*);
# 129
int Cyc_Tcutil_typecmp(void*,void*);
# 135
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*,struct Cyc_List_List*,void*);
# 29 "cyclone/library/compiler/unify.h"
intptr_t Cyc_Unify_unify(void*,void*);
# 41 "cyclone/library/compiler/warn.h"
void Cyc_Warn_warn(uintptr_t,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Int_Warn_Warg_struct{int tag;int f1;};
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct _tuple14{union Cyc_Absyn_Cnst f0;intptr_t f1;};
# 37 "cyclone/library/compiler/evexp.cyc"
static struct _tuple14 Cyc_Evexp_eval_const_exp(struct Cyc_Absyn_Exp*);
# 39
static union Cyc_Absyn_Cnst Cyc_Evexp_promote_const(union Cyc_Absyn_Cnst cn){union Cyc_Absyn_Cnst _T0;struct _union_Cnst_Short_c _T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Char_c _T4;struct _tuple3 _T5;union Cyc_Absyn_Cnst _T6;struct _union_Cnst_Char_c _T7;struct _tuple3 _T8;enum Cyc_Absyn_Sign _T9;char _TA;int _TB;union Cyc_Absyn_Cnst _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Short_c _TE;struct _tuple4 _TF;union Cyc_Absyn_Cnst _T10;struct _union_Cnst_Short_c _T11;struct _tuple4 _T12;enum Cyc_Absyn_Sign _T13;short _T14;int _T15;union Cyc_Absyn_Cnst _T16;union Cyc_Absyn_Cnst _T17;short _T18;char _T19;enum Cyc_Absyn_Sign _T1A;_T0= cn;_T1= _T0.Short_c;_T2= _T1.tag;switch(_T2){case 2: _T3= cn;_T4= _T3.Char_c;_T5= _T4.val;_T1A= _T5.f0;_T6= cn;_T7= _T6.Char_c;_T8= _T7.val;_T19= _T8.f1;{enum Cyc_Absyn_Sign sn=_T1A;char c=_T19;_T9= sn;_TA= c;_TB= (int)_TA;_TC= 
# 42
Cyc_Absyn_Int_c(_T9,_TB);return _TC;}case 4: _TD= cn;_TE= _TD.Short_c;_TF= _TE.val;_T1A= _TF.f0;_T10= cn;_T11= _T10.Short_c;_T12= _T11.val;_T18= _T12.f1;{enum Cyc_Absyn_Sign sn=_T1A;short s=_T18;_T13= sn;_T14= s;_T15= (int)_T14;_T16= 
# 45
Cyc_Absyn_Int_c(_T13,_T15);return _T16;}default: _T17= cn;
# 47
return _T17;};}
# 52
static intptr_t Cyc_Evexp_wider_than_int(void*t){intptr_t _T0;int*_T1;int _T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;int _T8;enum Cyc_Absyn_Size_of _T9;int _TA;enum Cyc_Absyn_Size_of _TB;int _TC;enum Cyc_Absyn_Size_of _TD;int _TE;intptr_t _TF;intptr_t _T10;
if(t!=0)goto _TL1;_T0= (intptr_t)0;
return _T0;_TL1: {
void*_T11=Cyc_Absyn_compress(t);enum Cyc_Absyn_Size_of _T12;_T1= (int*)_T11;_T2= *_T1;if(_T2!=0)goto _TL3;_T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL5;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T7= _T13->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T14=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T12= _T14->f2;}}{enum Cyc_Absyn_Size_of sz=_T12;_T9= sz;_TA= (int)_T9;
# 57
if(_TA==0)goto _TL7;_TB= sz;_TC= (int)_TB;if(_TC==1)goto _TL7;_TD= sz;_TE= (int)_TD;_T8= _TE!=2;goto _TL8;_TL7: _T8= 0;_TL8: _TF= (intptr_t)_T8;return _TF;}_TL5: goto _LL3;_TL3: _LL3: _T10= (intptr_t)0;
# 59
return _T10;;}}
# 63
struct _tuple11 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*e){intptr_t _T0;struct _tuple11 _T1;struct _union_Cnst_Null_c _T2;unsigned _T3;struct _union_Cnst_Long_c _T4;struct _tuple6 _T5;struct _union_Cnst_LongLong_c _T6;struct _tuple6 _T7;long long _T8;unsigned long long _T9;struct _tuple11 _TA;struct _tuple11 _TB;long long _TC;struct _union_Cnst_Int_c _TD;struct _tuple5 _TE;struct _tuple11 _TF;int _T10;struct _tuple11 _T11;struct _tuple11 _T12;struct _tuple11 _T13;
# 65
struct _tuple14 _T14=Cyc_Evexp_eval_const_exp(e);intptr_t _T15;union Cyc_Absyn_Cnst _T16;_T16= _T14.f0;_T15= _T14.f1;{union Cyc_Absyn_Cnst cn=_T16;intptr_t known=_T15;_T0= known;
if(_T0)goto _TL9;else{goto _TLB;}
_TLB:{struct _tuple11 _T17;_T17.f0= 0U;_T17.f1= (intptr_t)0;_T1= _T17;}return _T1;_TL9: {
# 69
union Cyc_Absyn_Cnst _T17=Cyc_Evexp_promote_const(cn);int _T18;long long _T19;_T2= _T17.Null_c;_T3= _T2.tag;switch(_T3){case 6: _T4= _T17.Long_c;_T5= _T4.val;_T19= _T5.f1;{long long x=_T19;_T19= x;goto _LL7;}case 7: _T6= _T17.LongLong_c;_T7= _T6.val;_T19= _T7.f1;_LL7: {long long x=_T19;_T8= x;_T9= (unsigned long long)_T8;{
# 74
unsigned long long y=_T9 >> 32;
if(y==4294967295ULL)goto _TLD;if(y==0ULL)goto _TLD;{struct _tuple11 _T1A;
_T1A.f0= 0U;_T1A.f1= (intptr_t)0;_TA= _T1A;}return _TA;_TLD:{struct _tuple11 _T1A;_TC= x;
_T1A.f0= (unsigned)_TC;_T1A.f1= (intptr_t)1;_TB= _T1A;}return _TB;}}case 5: _TD= _T17.Int_c;_TE= _TD.val;_T18= _TE.f1;{int i=_T18;{struct _tuple11 _T1A;_T10= i;
# 80
_T1A.f0= (unsigned)_T10;_T1A.f1= (intptr_t)1;_TF= _T1A;}return _TF;}case 9:{struct _tuple11 _T1A;
# 82
_T1A.f0= 0U;_T1A.f1= (intptr_t)0;_T11= _T1A;}return _T11;case 1:{struct _tuple11 _T1A;
# 84
_T1A.f0= 0U;_T1A.f1= (intptr_t)1;_T12= _T1A;}return _T12;default:{struct _tuple11 _T1A;
# 86
_T1A.f0= 0U;_T1A.f1= (intptr_t)0;_T13= _T1A;}return _T13;};}}}struct _tuple15{intptr_t f0;intptr_t f1;};
# 90
static struct _tuple15 Cyc_Evexp_eval_const_bool_exp(struct Cyc_Absyn_Exp*e){intptr_t _T0;struct _tuple15 _T1;struct _union_Cnst_Float_c _T2;unsigned _T3;struct _union_Cnst_Int_c _T4;struct _tuple5 _T5;struct _tuple15 _T6;int _T7;struct _union_Cnst_Long_c _T8;struct _tuple6 _T9;struct _tuple15 _TA;int _TB;struct _union_Cnst_LongLong_c _TC;struct _tuple6 _TD;struct _tuple15 _TE;int _TF;struct _tuple15 _T10;struct _tuple15 _T11;struct _tuple15 _T12;
struct _tuple14 _T13=Cyc_Evexp_eval_const_exp(e);intptr_t _T14;union Cyc_Absyn_Cnst _T15;_T15= _T13.f0;_T14= _T13.f1;{union Cyc_Absyn_Cnst cn=_T15;intptr_t known=_T14;_T0= known;
if(_T0)goto _TLF;else{goto _TL11;}
_TL11:{struct _tuple15 _T16;_T16.f0= (intptr_t)0;_T16.f1= (intptr_t)0;_T1= _T16;}return _T1;_TLF: {
# 95
union Cyc_Absyn_Cnst _T16=Cyc_Evexp_promote_const(cn);long long _T17;int _T18;_T2= _T16.Float_c;_T3= _T2.tag;switch(_T3){case 5: _T4= _T16.Int_c;_T5= _T4.val;_T18= _T5.f1;{int b=_T18;{struct _tuple15 _T19;_T7= b!=0;
# 97
_T19.f0= (intptr_t)_T7;_T19.f1= (intptr_t)1;_T6= _T19;}return _T6;}case 6: _T8= _T16.Long_c;_T9= _T8.val;_T17= _T9.f1;{long long b=_T17;{struct _tuple15 _T19;_TB= b!=0LL;
# 99
_T19.f0= (intptr_t)_TB;_T19.f1= (intptr_t)1;_TA= _T19;}return _TA;}case 7: _TC= _T16.LongLong_c;_TD= _TC.val;_T17= _TD.f1;{long long b=_T17;{struct _tuple15 _T19;_TF= b!=0LL;
# 101
_T19.f0= (intptr_t)_TF;_T19.f1= (intptr_t)1;_TE= _T19;}return _TE;}case 1:{struct _tuple15 _T19;
# 103
_T19.f0= (intptr_t)0;_T19.f1= (intptr_t)0;_T10= _T19;}return _T10;case 9:{struct _tuple15 _T19;
# 105
_T19.f0= (intptr_t)0;_T19.f1= (intptr_t)1;_T11= _T19;}return _T11;default:{struct _tuple15 _T19;
# 107
_T19.f0= (intptr_t)0;_T19.f1= (intptr_t)0;_T12= _T19;}return _T12;};}}}struct _tuple16{enum Cyc_Absyn_Primop f0;union Cyc_Absyn_Cnst f1;};
# 111
static struct _tuple14 Cyc_Evexp_eval_const_unprimop(enum Cyc_Absyn_Primop p,struct Cyc_Absyn_Exp*e){intptr_t _T0;struct _tuple14 _T1;struct _tuple16 _T2;enum Cyc_Absyn_Primop _T3;int _T4;union Cyc_Absyn_Cnst _T5;struct _union_Cnst_LongLong_c _T6;unsigned _T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Int_c _T9;struct _tuple5 _TA;union Cyc_Absyn_Cnst _TB;struct _union_Cnst_Int_c _TC;struct _tuple5 _TD;int _TE;union Cyc_Absyn_Cnst _TF;struct _union_Cnst_Short_c _T10;struct _tuple4 _T11;union Cyc_Absyn_Cnst _T12;struct _union_Cnst_Short_c _T13;struct _tuple4 _T14;short _T15;union Cyc_Absyn_Cnst _T16;struct _union_Cnst_Char_c _T17;struct _tuple3 _T18;union Cyc_Absyn_Cnst _T19;struct _union_Cnst_Char_c _T1A;struct _tuple3 _T1B;char _T1C;union Cyc_Absyn_Cnst _T1D;struct _union_Cnst_Long_c _T1E;struct _tuple6 _T1F;union Cyc_Absyn_Cnst _T20;struct _union_Cnst_Long_c _T21;struct _tuple6 _T22;enum Cyc_Absyn_Sign _T23;int _T24;long long _T25;union Cyc_Absyn_Cnst _T26;struct _union_Cnst_LongLong_c _T27;struct _tuple6 _T28;union Cyc_Absyn_Cnst _T29;struct _union_Cnst_LongLong_c _T2A;struct _tuple6 _T2B;long long _T2C;union Cyc_Absyn_Cnst _T2D;struct _union_Cnst_LongLong_c _T2E;unsigned _T2F;union Cyc_Absyn_Cnst _T30;struct _union_Cnst_Int_c _T31;struct _tuple5 _T32;union Cyc_Absyn_Cnst _T33;struct _union_Cnst_Int_c _T34;struct _tuple5 _T35;int _T36;union Cyc_Absyn_Cnst _T37;struct _union_Cnst_Short_c _T38;struct _tuple4 _T39;union Cyc_Absyn_Cnst _T3A;struct _union_Cnst_Short_c _T3B;struct _tuple4 _T3C;short _T3D;union Cyc_Absyn_Cnst _T3E;struct _union_Cnst_Char_c _T3F;struct _tuple3 _T40;union Cyc_Absyn_Cnst _T41;struct _union_Cnst_Char_c _T42;struct _tuple3 _T43;char _T44;union Cyc_Absyn_Cnst _T45;struct _union_Cnst_LongLong_c _T46;struct _tuple6 _T47;union Cyc_Absyn_Cnst _T48;struct _union_Cnst_LongLong_c _T49;struct _tuple6 _T4A;long long _T4B;union Cyc_Absyn_Cnst _T4C;struct _union_Cnst_LongLong_c _T4D;unsigned _T4E;union Cyc_Absyn_Cnst _T4F;struct _union_Cnst_Int_c _T50;struct _tuple5 _T51;int _T52;union Cyc_Absyn_Cnst _T53;struct _union_Cnst_Short_c _T54;struct _tuple4 _T55;short _T56;short _T57;int _T58;union Cyc_Absyn_Cnst _T59;struct _union_Cnst_Char_c _T5A;struct _tuple3 _T5B;char _T5C;char _T5D;int _T5E;union Cyc_Absyn_Cnst _T5F;struct _union_Cnst_Long_c _T60;struct _tuple6 _T61;int _T62;union Cyc_Absyn_Cnst _T63;struct _union_Cnst_LongLong_c _T64;struct _tuple6 _T65;int _T66;long long _T67;struct _tuple14 _T68;struct _tuple14 _T69;
struct _tuple14 _T6A=Cyc_Evexp_eval_const_exp(e);intptr_t _T6B;union Cyc_Absyn_Cnst _T6C;_T6C= _T6A.f0;_T6B= _T6A.f1;{union Cyc_Absyn_Cnst cn=_T6C;intptr_t known=_T6B;_T0= known;
if(_T0)goto _TL13;else{goto _TL15;}
_TL15:{struct _tuple14 _T6D;_T6D.f0= cn;_T6D.f1= (intptr_t)0;_T1= _T6D;}return _T1;_TL13:{struct _tuple16 _T6D;
# 116
_T6D.f0= p;_T6D.f1= cn;_T2= _T6D;}{struct _tuple16 _T6D=_T2;long long _T6E;char _T6F;short _T70;int _T71;enum Cyc_Absyn_Sign _T72;_T3= _T6D.f0;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_Plus: goto _LL3;case Cyc_Absyn_Minus: _T5= _T6D.f1;_T6= _T5.LongLong_c;_T7= _T6.tag;switch(_T7){case 5: _T8= _T6D.f1;_T9= _T8.Int_c;_TA= _T9.val;_T72= _TA.f0;_TB= _T6D.f1;_TC= _TB.Int_c;_TD= _TC.val;_T71= _TD.f1;{enum Cyc_Absyn_Sign s=_T72;int i=_T71;_TE= - i;
# 120
cn= Cyc_Absyn_Int_c(0U,_TE);goto _LL3;}case 4: _TF= _T6D.f1;_T10= _TF.Short_c;_T11= _T10.val;_T72= _T11.f0;_T12= _T6D.f1;_T13= _T12.Short_c;_T14= _T13.val;_T70= _T14.f1;{enum Cyc_Absyn_Sign s=_T72;short i=_T70;_T15= - i;
# 123
cn= Cyc_Absyn_Short_c(0U,_T15);goto _LL3;}case 2: _T16= _T6D.f1;_T17= _T16.Char_c;_T18= _T17.val;_T72= _T18.f0;_T19= _T6D.f1;_T1A= _T19.Char_c;_T1B= _T1A.val;_T6F= _T1B.f1;{enum Cyc_Absyn_Sign s=_T72;char i=_T6F;_T1C= - i;
# 126
cn= Cyc_Absyn_Char_c(0U,_T1C);goto _LL3;}case 6: _T1D= _T6D.f1;_T1E= _T1D.Long_c;_T1F= _T1E.val;_T72= _T1F.f0;_T20= _T6D.f1;_T21= _T20.Long_c;_T22= _T21.val;_T6E= _T22.f1;_T23= (enum Cyc_Absyn_Sign)_T72;_T24= (int)_T23;if(_T24==1)goto _TL18;{enum Cyc_Absyn_Sign s=_T72;long long i=_T6E;_T25= - i;
# 129
cn= Cyc_Absyn_Long_c(0U,_T25);goto _LL3;}_TL18: goto _LL24;case 7: _T26= _T6D.f1;_T27= _T26.LongLong_c;_T28= _T27.val;_T72= _T28.f0;_T29= _T6D.f1;_T2A= _T29.LongLong_c;_T2B= _T2A.val;_T6E= _T2B.f1;{enum Cyc_Absyn_Sign s=_T72;long long i=_T6E;_T2C= - i;
# 132
cn= Cyc_Absyn_LongLong_c(0U,_T2C);goto _LL3;}default: goto _LL24;};case Cyc_Absyn_Bitnot: _T2D= _T6D.f1;_T2E= _T2D.LongLong_c;_T2F= _T2E.tag;switch(_T2F){case 5: _T30= _T6D.f1;_T31= _T30.Int_c;_T32= _T31.val;_T72= _T32.f0;_T33= _T6D.f1;_T34= _T33.Int_c;_T35= _T34.val;_T71= _T35.f1;{enum Cyc_Absyn_Sign s=_T72;int i=_T71;_T36= ~ i;
# 135
cn= Cyc_Absyn_Int_c(1U,_T36);goto _LL3;}case 4: _T37= _T6D.f1;_T38= _T37.Short_c;_T39= _T38.val;_T72= _T39.f0;_T3A= _T6D.f1;_T3B= _T3A.Short_c;_T3C= _T3B.val;_T70= _T3C.f1;{enum Cyc_Absyn_Sign s=_T72;short i=_T70;_T3D= ~ i;
# 138
cn= Cyc_Absyn_Short_c(1U,_T3D);goto _LL3;}case 2: _T3E= _T6D.f1;_T3F= _T3E.Char_c;_T40= _T3F.val;_T72= _T40.f0;_T41= _T6D.f1;_T42= _T41.Char_c;_T43= _T42.val;_T6F= _T43.f1;{enum Cyc_Absyn_Sign s=_T72;char i=_T6F;_T44= ~ i;
# 141
cn= Cyc_Absyn_Char_c(1U,_T44);goto _LL3;}case 7: _T45= _T6D.f1;_T46= _T45.LongLong_c;_T47= _T46.val;_T72= _T47.f0;_T48= _T6D.f1;_T49= _T48.LongLong_c;_T4A= _T49.val;_T6E= _T4A.f1;{enum Cyc_Absyn_Sign s=_T72;long long i=_T6E;_T4B= ~ i;
# 144
cn= Cyc_Absyn_LongLong_c(1U,_T4B);goto _LL3;}default: goto _LL24;};case Cyc_Absyn_Not: _T4C= _T6D.f1;_T4D= _T4C.LongLong_c;_T4E= _T4D.tag;switch(_T4E){case 5: _T4F= _T6D.f1;_T50= _T4F.Int_c;_T51= _T50.val;_T71= _T51.f1;{int i=_T71;
# 147
if(i!=0)goto _TL1C;_T52= 1;goto _TL1D;_TL1C: _T52= 0;_TL1D: cn= Cyc_Absyn_Int_c(0U,_T52);goto _LL3;}case 4: _T53= _T6D.f1;_T54= _T53.Short_c;_T55= _T54.val;_T70= _T55.f1;{short i=_T70;_T57= i;_T58= (int)_T57;
# 150
if(_T58!=0)goto _TL1E;_T56= 1;goto _TL1F;_TL1E: _T56= 0;_TL1F: cn= Cyc_Absyn_Short_c(0U,_T56);goto _LL3;}case 2: _T59= _T6D.f1;_T5A= _T59.Char_c;_T5B= _T5A.val;_T6F= _T5B.f1;{char i=_T6F;_T5D= i;_T5E= (int)_T5D;
# 153
if(_T5E!=0)goto _TL20;_T5C= '\001';goto _TL21;_TL20: _T5C= '\000';_TL21: cn= Cyc_Absyn_Char_c(0U,_T5C);goto _LL3;}case 1:
# 156
 cn= Cyc_Absyn_Int_c(0U,1);goto _LL3;case 6: _T5F= _T6D.f1;_T60= _T5F.Long_c;_T61= _T60.val;_T6E= _T61.f1;{long long i=_T6E;
# 159
if(i!=0LL)goto _TL22;_T62= 1;goto _TL23;_TL22: _T62= 0;_TL23: cn= Cyc_Absyn_Int_c(0U,_T62);goto _LL3;}case 7: _T63= _T6D.f1;_T64= _T63.LongLong_c;_T65= _T64.val;_T6E= _T65.f1;{long long i=_T6E;
# 162
if(i!=0LL)goto _TL24;_T66= 1;goto _TL25;_TL24: _T66= 0;_TL25: _T67= (long long)_T66;cn= Cyc_Absyn_LongLong_c(0U,_T67);goto _LL3;}default: goto _LL24;};default: _LL24:{struct _tuple14 _T73;
# 165
_T73.f0= cn;_T73.f1= (intptr_t)0;_T68= _T73;}return _T68;}_LL3:;}{struct _tuple14 _T6D;
# 168
_T6D.f0= cn;_T6D.f1= (intptr_t)1;_T69= _T6D;}return _T69;}}struct _tuple17{enum Cyc_Absyn_Primop f0;intptr_t f1;};
# 172
static struct _tuple14 Cyc_Evexp_eval_const_binprimop(enum Cyc_Absyn_Primop p,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){intptr_t _T0;intptr_t _T1;struct _tuple14 _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Int_c _T4;unsigned _T5;union Cyc_Absyn_Cnst _T6;struct _union_Cnst_Int_c _T7;struct _tuple5 _T8;union Cyc_Absyn_Cnst _T9;struct _union_Cnst_Int_c _TA;struct _tuple5 _TB;struct _tuple14 _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Int_c _TE;unsigned _TF;union Cyc_Absyn_Cnst _T10;struct _union_Cnst_Int_c _T11;struct _tuple5 _T12;union Cyc_Absyn_Cnst _T13;struct _union_Cnst_Int_c _T14;struct _tuple5 _T15;struct _tuple14 _T16;enum Cyc_Absyn_Primop _T17;int _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Absyn_Exp*_T1A;uintptr_t _T1B;struct _fat_ptr _T1C;struct _tuple14 _T1D;int _T1E;enum Cyc_Absyn_Sign _T1F;int _T20;enum Cyc_Absyn_Sign _T21;int _T22;int _T23;int _T24;struct _tuple17 _T25;enum Cyc_Absyn_Primop _T26;int _T27;intptr_t _T28;int _T29;intptr_t _T2A;int _T2B;intptr_t _T2C;int _T2D;intptr_t _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;intptr_t _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;intptr_t _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;intptr_t _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;int _T3A;int _T3B;intptr_t _T3C;int _T3D;intptr_t _T3E;int _T3F;intptr_t _T40;int _T41;intptr_t _T42;int _T43;struct _fat_ptr _T44;struct _fat_ptr _T45;intptr_t _T46;int _T47;intptr_t _T48;int _T49;intptr_t _T4A;int _T4B;intptr_t _T4C;int _T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;enum Cyc_Absyn_Sign _T50;int _T51;struct Cyc_Absyn_Exp*_T52;uintptr_t _T53;struct _fat_ptr _T54;struct _fat_ptr _T55;enum Cyc_Absyn_Sign _T56;int _T57;struct Cyc_Absyn_Exp*_T58;uintptr_t _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;enum Cyc_Absyn_Sign _T5C;struct Cyc_Warn_String_Warn_Warg_struct _T5D;struct Cyc_Absyn_Exp*_T5E;uintptr_t _T5F;struct _fat_ptr _T60;struct _tuple14 _T61;intptr_t _T62;struct _tuple14 _T63;intptr_t _T64;struct _tuple14 _T65;unsigned _T66;int _T67;intptr_t _T68;struct _tuple14 _T69;int _T6A;intptr_t _T6B;struct Cyc_Warn_String_Warn_Warg_struct _T6C;struct _fat_ptr _T6D;
struct _tuple14 _T6E=Cyc_Evexp_eval_const_exp(e1);intptr_t _T6F;union Cyc_Absyn_Cnst _T70;_T70= _T6E.f0;_T6F= _T6E.f1;{union Cyc_Absyn_Cnst cn1=_T70;intptr_t known1=_T6F;
struct _tuple14 _T71=Cyc_Evexp_eval_const_exp(e2);intptr_t _T72;union Cyc_Absyn_Cnst _T73;_T73= _T71.f0;_T72= _T71.f1;{union Cyc_Absyn_Cnst cn2=_T73;intptr_t known2=_T72;_T0= known1;
if(_T0)goto _TL29;else{goto _TL28;}_TL29: _T1= known2;if(_T1)goto _TL26;else{goto _TL28;}
_TL28:{struct _tuple14 _T74;_T74.f0= cn1;_T74.f1= (intptr_t)0;_T2= _T74;}return _T2;_TL26:
# 178
 cn1= Cyc_Evexp_promote_const(cn1);
cn2= Cyc_Evexp_promote_const(cn2);{
# 181
enum Cyc_Absyn_Sign s1;enum Cyc_Absyn_Sign s2;
int i1;int i2;{int _T74;enum Cyc_Absyn_Sign _T75;_T3= cn1;_T4= _T3.Int_c;_T5= _T4.tag;if(_T5!=5)goto _TL2A;_T6= cn1;_T7= _T6.Int_c;_T8= _T7.val;_T75= _T8.f0;_T9= cn1;_TA= _T9.Int_c;_TB= _TA.val;_T74= _TB.f1;{enum Cyc_Absyn_Sign x=_T75;int y=_T74;
# 186
s1= x;
i1= y;goto _LL6;}_TL2A:{struct _tuple14 _T76;
# 190
_T76.f0= cn1;_T76.f1= (intptr_t)0;_TC= _T76;}return _TC;_LL6:;}{int _T74;enum Cyc_Absyn_Sign _T75;_TD= cn2;_TE= _TD.Int_c;_TF= _TE.tag;if(_TF!=5)goto _TL2C;_T10= cn2;_T11= _T10.Int_c;_T12= _T11.val;_T75= _T12.f0;_T13= cn2;_T14= _T13.Int_c;_T15= _T14.val;_T74= _T15.f1;{enum Cyc_Absyn_Sign x=_T75;int y=_T74;
# 195
s2= x;
i2= y;goto _LLB;}_TL2C:{struct _tuple14 _T76;
# 199
_T76.f0= cn1;_T76.f1= (intptr_t)0;_T16= _T76;}return _T16;_LLB:;}_T17= p;_T18= (int)_T17;switch(_T18){case Cyc_Absyn_UDiv: goto _LL14;case Cyc_Absyn_Div: _LL14: goto _LL16;case Cyc_Absyn_UMod: _LL16: goto _LL18;case Cyc_Absyn_Mod: _LL18:
# 207
 if(i2==0)goto _TL2F;goto _LL10;_TL2F:{struct Cyc_Warn_String_Warn_Warg_struct _T74;_T74.tag= 0;
# 209
({__typeof__(_tag_fat("division by zero in constant expression",sizeof(char),40U))_T75=_tag_fat("division by zero in constant expression",sizeof(char),40U);_T74.f1= _T75;});_T19= _T74;}{struct Cyc_Warn_String_Warn_Warg_struct _T74=_T19;void*_T75[1];_T75[0]= & _T74;_T1A= e2;_T1B= _T1A->loc;_T1C= _tag_fat(_T75,sizeof(void*),1);Cyc_Warn_err2(_T1B,_T1C);}{struct _tuple14 _T74;
_T74.f0= cn1;_T74.f1= (intptr_t)1;_T1D= _T74;}return _T1D;default: goto _LL10;}_LL10: _T1F= s1;_T20= (int)_T1F;
# 215
if(_T20!=1)goto _TL31;_T1E= 1;goto _TL32;_TL31: _T21= s2;_T22= (int)_T21;_T1E= _T22==1;_TL32: {intptr_t has_u_arg=(intptr_t)_T1E;_T23= i1;{
# 217
unsigned u1=(unsigned)_T23;_T24= i2;{
unsigned u2=(unsigned)_T24;
int i3=0;
unsigned u3=0U;
intptr_t b3=(intptr_t)1;
# 223
intptr_t use_i3=(intptr_t)0;
intptr_t use_u3=(intptr_t)0;
intptr_t use_b3=(intptr_t)0;{struct _tuple17 _T74;
# 227
_T74.f0= p;_T74.f1= has_u_arg;_T25= _T74;}{struct _tuple17 _T74=_T25;_T26= _T74.f0;_T27= (int)_T26;switch(_T27){case Cyc_Absyn_Plus: _T28= _T74.f1;_T29= (int)_T28;switch(_T29){case 0:
# 229
 i3= i1 + i2;
use_i3= (intptr_t)1;goto _LL1B;case 1:
# 253
 u3= u1 + u2;
use_u3= (intptr_t)1;goto _LL1B;default: goto _LL66;};case Cyc_Absyn_Times: _T2A= _T74.f1;_T2B= (int)_T2A;switch(_T2B){case 0:
# 233
 i3= i1 * i2;
use_i3= (intptr_t)1;goto _LL1B;case 1:
# 257
 u3= u1 * u2;
use_u3= (intptr_t)1;goto _LL1B;default: goto _LL66;};case Cyc_Absyn_Minus: _T2C= _T74.f1;_T2D= (int)_T2C;switch(_T2D){case 0:
# 237
 i3= i1 - i2;
use_i3= (intptr_t)1;goto _LL1B;case 1:
# 261
 u3= u1 - u2;
use_u3= (intptr_t)1;goto _LL1B;default: goto _LL66;};case Cyc_Absyn_Div: _T2E= _T74.f1;if(_T2E!=0)goto _TL37;
# 241
i3= i1 / i2;
use_i3= (intptr_t)1;goto _LL1B;_TL37: _T2F= 
# 249
_tag_fat("evexp: signed division on unsigned args!",sizeof(char),41U);_T30= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2F,_T30);;case Cyc_Absyn_Mod: _T31= _T74.f1;if(_T31!=0)goto _TL39;
# 245
i3= i1 % i2;
use_i3= (intptr_t)1;goto _LL1B;_TL39: _T32= 
# 251
_tag_fat("evexp: signed mod on unsigned args!",sizeof(char),36U);_T33= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T32,_T33);;case Cyc_Absyn_UDiv: _T34= _T74.f1;if(_T34!=1)goto _TL3B;
# 265
u3= u1 / u2;
use_u3= (intptr_t)1;goto _LL1B;_TL3B: _T35= 
# 273
_tag_fat("evexp: unsigned division on signed args!",sizeof(char),41U);_T36= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T35,_T36);;case Cyc_Absyn_UMod: _T37= _T74.f1;if(_T37!=1)goto _TL3D;
# 269
u3= u1 % u2;
use_u3= (intptr_t)1;goto _LL1B;_TL3D: _T38= 
# 275
_tag_fat("evexp: unsigned mod on signed args!",sizeof(char),36U);_T39= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T38,_T39);;case Cyc_Absyn_Eq: _T3A= i1==i2;
# 277
b3= (intptr_t)_T3A;
use_b3= (intptr_t)1;goto _LL1B;case Cyc_Absyn_Neq: _T3B= i1!=i2;
# 281
b3= (intptr_t)_T3B;
use_b3= (intptr_t)1;goto _LL1B;case Cyc_Absyn_Gt: _T3C= _T74.f1;if(_T3C!=0)goto _TL3F;_T3D= i1 > i2;
# 285
b3= (intptr_t)_T3D;
use_b3= (intptr_t)1;goto _LL1B;_TL3F: goto _LL47;case Cyc_Absyn_Lt: _T3E= _T74.f1;if(_T3E!=0)goto _TL41;_T3F= i1 < i2;
# 289
b3= (intptr_t)_T3F;
use_b3= (intptr_t)1;goto _LL1B;_TL41: _LL47: goto _LL49;case Cyc_Absyn_Gte: _T40= _T74.f1;if(_T40!=0)goto _TL43;_T41= i1 >= i2;
# 293
b3= (intptr_t)_T41;
use_b3= (intptr_t)1;goto _LL1B;_TL43: _LL49: goto _LL4B;case Cyc_Absyn_Lte: _T42= _T74.f1;if(_T42!=0)goto _TL45;_T43= i1 <= i2;
# 297
b3= (intptr_t)_T43;
use_b3= (intptr_t)1;goto _LL1B;_TL45: _LL4B: _T44= 
# 304
_tag_fat("evexp: signed comparison on unsigned args!",sizeof(char),43U);_T45= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T44,_T45);;case Cyc_Absyn_UGt: _T46= _T74.f1;if(_T46!=1)goto _TL47;_T47= u1 > u2;
# 306
b3= (intptr_t)_T47;
use_b3= (intptr_t)1;goto _LL1B;_TL47: goto _LL57;case Cyc_Absyn_ULt: _T48= _T74.f1;if(_T48!=1)goto _TL49;_T49= u1 < u2;
# 310
b3= (intptr_t)_T49;
use_b3= (intptr_t)1;goto _LL1B;_TL49: _LL57: goto _LL59;case Cyc_Absyn_UGte: _T4A= _T74.f1;if(_T4A!=1)goto _TL4B;_T4B= u1 >= u2;
# 314
b3= (intptr_t)_T4B;
use_b3= (intptr_t)1;goto _LL1B;_TL4B: _LL59: goto _LL5B;case Cyc_Absyn_ULte: _T4C= _T74.f1;if(_T4C!=1)goto _TL4D;_T4D= u1 <= u2;
# 318
b3= (intptr_t)_T4D;
use_b3= (intptr_t)1;goto _LL1B;_TL4D: _LL5B: _T4E= 
# 325
_tag_fat("evexp: unsigned comparison on signed args!",sizeof(char),43U);_T4F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T4E,_T4F);;case Cyc_Absyn_Bitand:
# 327
 u3= u1 & u2;
use_u3= (intptr_t)1;goto _LL1B;case Cyc_Absyn_Bitor:
# 331
 u3= u1 | u2;
use_u3= (intptr_t)1;goto _LL1B;case Cyc_Absyn_Bitxor:
# 335
 u3= u1 ^ u2;
use_u3= (intptr_t)1;goto _LL1B;case Cyc_Absyn_Bitlshift: _T50= s2;_T51= (int)_T50;
# 339
if(_T51!=0)goto _TL4F;if(i2 >= 0)goto _TL4F;_T52= e2;_T53= _T52->loc;_T54= 
_tag_fat("left shift count is negative",sizeof(char),29U);_T55= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T53,_T54,_T55);goto _TL50;_TL4F: _TL50:
# 343
 i3= i1 << i2;
use_i3= (intptr_t)1;goto _LL1B;case Cyc_Absyn_Bitlrshift: _T56= s2;_T57= (int)_T56;
# 347
if(_T57!=0)goto _TL51;if(i2 >= 0)goto _TL51;_T58= e2;_T59= _T58->loc;_T5A= 
_tag_fat("right shift count is negative",sizeof(char),30U);_T5B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T59,_T5A,_T5B);goto _TL52;_TL51: _TL52: _T5C= s1;if(_T5C!=Cyc_Absyn_Signed)goto _TL53;
# 352
i3= i1 >> i2;
use_i3= (intptr_t)1;goto _LL68;_TL53:
# 356
 u3= u1 >> i2;
use_u3= (intptr_t)1;goto _LL68;_LL68: goto _LL1B;default: _LL66:{struct Cyc_Warn_String_Warn_Warg_struct _T75;_T75.tag= 0;
# 362
({__typeof__(_tag_fat("bad constant expression",sizeof(char),24U))_T76=_tag_fat("bad constant expression",sizeof(char),24U);_T75.f1= _T76;});_T5D= _T75;}{struct Cyc_Warn_String_Warn_Warg_struct _T75=_T5D;void*_T76[1];_T76[0]= & _T75;_T5E= e1;_T5F= _T5E->loc;_T60= _tag_fat(_T76,sizeof(void*),1);Cyc_Warn_err2(_T5F,_T60);}{struct _tuple14 _T75;
_T75.f0= cn1;_T75.f1= (intptr_t)1;_T61= _T75;}return _T61;}_LL1B:;}_T62= use_i3;
# 366
if(!_T62)goto _TL55;{struct _tuple14 _T74;
({__typeof__(Cyc_Absyn_Int_c(0U,i3))_T75=Cyc_Absyn_Int_c(0U,i3);_T74.f0= _T75;});_T74.f1= (intptr_t)1;_T63= _T74;}return _T63;_TL55: _T64= use_u3;
if(!_T64)goto _TL57;{struct _tuple14 _T74;_T66= u3;_T67= (int)_T66;
({__typeof__(Cyc_Absyn_Int_c(1U,_T67))_T75=Cyc_Absyn_Int_c(1U,_T67);_T74.f0= _T75;});_T74.f1= (intptr_t)1;_T65= _T74;}return _T65;_TL57: _T68= use_b3;
if(!_T68)goto _TL59;{struct _tuple14 _T74;_T6B= b3;
if(!_T6B)goto _TL5B;_T6A= 1;goto _TL5C;_TL5B: _T6A= 0;_TL5C:({__typeof__(Cyc_Absyn_Int_c(0U,_T6A))_T75=Cyc_Absyn_Int_c(0U,_T6A);_T74.f0= _T75;});_T74.f1= (intptr_t)1;_T69= _T74;}return _T69;_TL59:{struct Cyc_Warn_String_Warn_Warg_struct _T74;_T74.tag= 0;
# 373
({__typeof__(_tag_fat("Evexp::eval_const_binop",sizeof(char),24U))_T75=_tag_fat("Evexp::eval_const_binop",sizeof(char),24U);_T74.f1= _T75;});_T6C= _T74;}{struct Cyc_Warn_String_Warn_Warg_struct _T74=_T6C;void*_T75[1];_T75[0]= & _T74;_T6D= _tag_fat(_T75,sizeof(void*),1);Cyc_Warn_impos2(_T6D);}}}}}}}}struct _tuple18{void*f0;union Cyc_Absyn_Cnst f1;};
# 378
static struct _tuple14 Cyc_Evexp_eval_const_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple14 _T3;struct _tuple14 _T4;struct _tuple14 _T5;intptr_t _T6;struct _tuple14 _T7;struct _tuple14 _T8;intptr_t _T9;intptr_t _TA;struct _tuple14 _TB;struct _tuple14 _TC;intptr_t _TD;struct _tuple14 _TE;intptr_t _TF;struct _tuple14 _T10;struct _tuple14 _T11;intptr_t _T12;struct _tuple14 _T13;struct Cyc_Absyn_Exp*_T14;void*_T15;intptr_t _T16;struct _tuple14 _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Absyn_Exp*_T19;uintptr_t _T1A;struct _fat_ptr _T1B;struct _tuple14 _T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;enum Cyc_Absyn_Primop _T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;enum Cyc_Absyn_Primop _T26;struct Cyc_List_List*_T27;void*_T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;void*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct Cyc_Absyn_Exp*_T2F;uintptr_t _T30;struct _fat_ptr _T31;struct _tuple14 _T32;void*_T33;int*_T34;int _T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Absyn_Exp*_T37;struct _tuple14 _T38;struct _tuple14 _T39;void*_T3A;struct _tuple14 _T3B;intptr_t _T3C;struct _tuple18 _T3D;struct _tuple14 _T3E;void*_T3F;int*_T40;int _T41;void*_T42;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T43;void*_T44;int*_T45;unsigned _T46;union Cyc_Absyn_Cnst _T47;struct _union_Cnst_Int_c _T48;unsigned _T49;void*_T4A;void*_T4B;union Cyc_Absyn_Cnst _T4C;struct _union_Cnst_Char_c _T4D;struct _tuple3 _T4E;union Cyc_Absyn_Cnst _T4F;struct _union_Cnst_Char_c _T50;struct _tuple3 _T51;char _T52;void*_T53;void*_T54;union Cyc_Absyn_Cnst _T55;struct _union_Cnst_Short_c _T56;struct _tuple4 _T57;union Cyc_Absyn_Cnst _T58;struct _union_Cnst_Short_c _T59;struct _tuple4 _T5A;short _T5B;void*_T5C;void*_T5D;union Cyc_Absyn_Cnst _T5E;struct _union_Cnst_Int_c _T5F;struct _tuple5 _T60;union Cyc_Absyn_Cnst _T61;struct _union_Cnst_Int_c _T62;struct _tuple5 _T63;long long _T64;enum Cyc_Absyn_Sign _T65;int _T66;int _T67;unsigned _T68;int _T69;enum Cyc_Absyn_Size_of _T6A;int _T6B;enum Cyc_Absyn_Sign _T6C;int _T6D;enum Cyc_Absyn_Sign _T6E;int _T6F;enum Cyc_Absyn_Sign _T70;int _T71;struct _tuple14 _T72;enum Cyc_Absyn_Sign _T73;int _T74;struct _tuple14 _T75;struct _tuple14 _T76;void*_T77;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T78;struct Cyc_List_List*_T79;union Cyc_Absyn_Cnst _T7A;struct _union_Cnst_Int_c _T7B;unsigned _T7C;void*_T7D;struct Cyc_List_List*_T7E;void*_T7F;union Cyc_Absyn_Cnst _T80;struct _union_Cnst_Char_c _T81;struct _tuple3 _T82;union Cyc_Absyn_Cnst _T83;struct _union_Cnst_Char_c _T84;struct _tuple3 _T85;char _T86;void*_T87;struct Cyc_List_List*_T88;void*_T89;union Cyc_Absyn_Cnst _T8A;struct _union_Cnst_Short_c _T8B;struct _tuple4 _T8C;union Cyc_Absyn_Cnst _T8D;struct _union_Cnst_Short_c _T8E;struct _tuple4 _T8F;short _T90;void*_T91;struct Cyc_List_List*_T92;void*_T93;union Cyc_Absyn_Cnst _T94;struct _union_Cnst_Int_c _T95;struct _tuple5 _T96;union Cyc_Absyn_Cnst _T97;struct _union_Cnst_Int_c _T98;struct _tuple5 _T99;struct _tuple14 _T9A;void*_T9B;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T9C;struct _tuple14 _T9D;union Cyc_Absyn_Cnst _T9E;uintptr_t _T9F;void*_TA0;struct _tuple14 _TA1;struct Cyc_Absyn_Enumfield*_TA2;struct Cyc_Absyn_Exp*_TA3;struct Cyc_Absyn_Exp*_TA4;struct _tuple14 _TA5;struct _tuple14 _TA6;intptr_t _TA7;struct _tuple14 _TA8;struct Cyc_Absyn_Exp*_TA9;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TAA;struct _tuple14 _TAB;
struct _tuple14 ans;_T0= e;{
# 381
void*_TAC=_T0->r;struct Cyc_Absyn_Enumfield*_TAD;enum Cyc_Absyn_Primop _TAE;struct Cyc_Absyn_Exp*_TAF;struct Cyc_Absyn_Exp*_TB0;void*_TB1;union Cyc_Absyn_Cnst _TB2;_T1= (int*)_TAC;_T2= *_T1;switch(_T2){case 1:{struct _tuple14 _TB3;
# 384
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB4=Cyc_Absyn_Int_c(0U,0);_TB3.f0= _TB4;});_TB3.f1= (intptr_t)0;_T3= _TB3;}return _T3;case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TAC;_TB2= _TB3->f1;}{union Cyc_Absyn_Cnst c=_TB2;{struct _tuple14 _TB3;
# 386
_TB3.f0= c;_TB3.f1= (intptr_t)1;_T4= _TB3;}return _T4;}case 2:{struct _tuple14 _TB3;
# 388
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB4=Cyc_Absyn_Int_c(0U,0);_TB3.f0= _TB4;});_TB3.f1= (intptr_t)1;_T5= _TB3;}return _T5;case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_TAC;_TB1= _TB3->f1;_TB0= _TB3->f2;_TAF= _TB3->f3;}{struct Cyc_Absyn_Exp*e1=_TB1;struct Cyc_Absyn_Exp*e2=_TB0;struct Cyc_Absyn_Exp*e3=_TAF;
# 391
struct _tuple15 _TB3=Cyc_Evexp_eval_const_bool_exp(e1);intptr_t _TB4;intptr_t _TB5;_TB5= _TB3.f0;_TB4= _TB3.f1;{intptr_t bool1=_TB5;intptr_t known1=_TB4;_T6= known1;
if(_T6)goto _TL5E;else{goto _TL60;}
_TL60: Cyc_Evexp_eval_const_exp(e2);
Cyc_Evexp_eval_const_exp(e3);{struct _tuple14 _TB6;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB7=Cyc_Absyn_Int_c(0U,0);_TB6.f0= _TB7;});_TB6.f1= (intptr_t)0;_T7= _TB6;}return _T7;_TL5E: _T9= bool1;
# 397
if(!_T9)goto _TL61;_T8= Cyc_Evexp_eval_const_exp(e2);goto _TL62;_TL61: _T8= Cyc_Evexp_eval_const_exp(e3);_TL62: ans= _T8;goto _LL0;}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_TAC;_TB1= _TB3->f1;_TB0= _TB3->f2;}{struct Cyc_Absyn_Exp*e1=_TB1;struct Cyc_Absyn_Exp*e2=_TB0;
# 401
struct _tuple15 _TB3=Cyc_Evexp_eval_const_bool_exp(e1);intptr_t _TB4;intptr_t _TB5;_TB5= _TB3.f0;_TB4= _TB3.f1;{intptr_t bool1=_TB5;intptr_t known1=_TB4;_TA= known1;
if(_TA)goto _TL63;else{goto _TL65;}
_TL65: Cyc_Evexp_eval_const_exp(e2);{struct _tuple14 _TB6;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB7=Cyc_Absyn_Int_c(0U,0);_TB6.f0= _TB7;});_TB6.f1= (intptr_t)0;_TB= _TB6;}return _TB;_TL63: _TD= bool1;
# 406
if(!_TD)goto _TL66;_TC= Cyc_Evexp_eval_const_exp(e2);goto _TL67;_TL66:{struct _tuple14 _TB6;({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB7=Cyc_Absyn_Int_c(0U,0);_TB6.f0= _TB7;});_TB6.f1= (intptr_t)1;_TE= _TB6;}_TC= _TE;_TL67: ans= _TC;goto _LL0;}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_TAC;_TB1= _TB3->f1;_TB0= _TB3->f2;}{struct Cyc_Absyn_Exp*e1=_TB1;struct Cyc_Absyn_Exp*e2=_TB0;
# 410
struct _tuple15 _TB3=Cyc_Evexp_eval_const_bool_exp(e1);intptr_t _TB4;intptr_t _TB5;_TB5= _TB3.f0;_TB4= _TB3.f1;{intptr_t bool1=_TB5;intptr_t known1=_TB4;_TF= known1;
if(_TF)goto _TL68;else{goto _TL6A;}
_TL6A: Cyc_Evexp_eval_const_exp(e2);{struct _tuple14 _TB6;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB7=Cyc_Absyn_Int_c(0U,0);_TB6.f0= _TB7;});_TB6.f1= (intptr_t)0;_T10= _TB6;}return _T10;_TL68: _T12= bool1;
# 415
if(!_T12)goto _TL6B;{struct _tuple14 _TB6;({__typeof__(Cyc_Absyn_Int_c(0U,1))_TB7=Cyc_Absyn_Int_c(0U,1);_TB6.f0= _TB7;});_TB6.f1= (intptr_t)1;_T13= _TB6;}_T11= _T13;goto _TL6C;_TL6B: _T11= Cyc_Evexp_eval_const_exp(e2);_TL6C: ans= _T11;goto _LL0;}}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TAC;_TAE= _TB3->f1;_TB1= _TB3->f2;}{enum Cyc_Absyn_Primop p=_TAE;struct Cyc_List_List*es=_TB1;_T14= e;_T15= _T14->topt;_T16= 
# 420
Cyc_Evexp_wider_than_int(_T15);if(!_T16)goto _TL6D;{struct _tuple14 _TB3;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB4=Cyc_Absyn_Int_c(0U,0);_TB3.f0= _TB4;});_TB3.f1= (intptr_t)0;_T17= _TB3;}return _T17;_TL6D:
 if(es!=0)goto _TL6F;{struct Cyc_Warn_String_Warn_Warg_struct _TB3;_TB3.tag= 0;
({__typeof__(_tag_fat("bad static expression (no args to primop)",sizeof(char),42U))_TB4=_tag_fat("bad static expression (no args to primop)",sizeof(char),42U);_TB3.f1= _TB4;});_T18= _TB3;}{struct Cyc_Warn_String_Warn_Warg_struct _TB3=_T18;void*_TB4[1];_TB4[0]= & _TB3;_T19= e;_T1A= _T19->loc;_T1B= _tag_fat(_TB4,sizeof(void*),1);Cyc_Warn_err2(_T1A,_T1B);}{struct _tuple14 _TB3;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB4=Cyc_Absyn_Int_c(0U,0);_TB3.f0= _TB4;});_TB3.f1= (intptr_t)1;_T1C= _TB3;}return _T1C;
_TL6F: _T1D= es;_T1E= _T1D->tl;if(_T1E!=0)goto _TL71;_T1F= p;_T20= es;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Exp*)_T21;
ans= Cyc_Evexp_eval_const_unprimop(_T1F,_T22);goto _TL72;
_TL71: _T23= es;_T24= _T23->tl;_T25= _T24->tl;if(_T25!=0)goto _TL73;_T26= p;_T27= es;_T28= _T27->hd;_T29= (struct Cyc_Absyn_Exp*)_T28;_T2A= es;_T2B= _T2A->tl;_T2C= _T2B->hd;_T2D= (struct Cyc_Absyn_Exp*)_T2C;
ans= Cyc_Evexp_eval_const_binprimop(_T26,_T29,_T2D);goto _TL74;
# 430
_TL73:{struct Cyc_Warn_String_Warn_Warg_struct _TB3;_TB3.tag= 0;({__typeof__(_tag_fat("bad static expression (too many args to primop)",sizeof(char),48U))_TB4=_tag_fat("bad static expression (too many args to primop)",sizeof(char),48U);_TB3.f1= _TB4;});_T2E= _TB3;}{struct Cyc_Warn_String_Warn_Warg_struct _TB3=_T2E;void*_TB4[1];_TB4[0]= & _TB3;_T2F= e;_T30= _T2F->loc;_T31= _tag_fat(_TB4,sizeof(void*),1);Cyc_Warn_err2(_T30,_T31);}{struct _tuple14 _TB3;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB4=Cyc_Absyn_Int_c(0U,0);_TB3.f0= _TB4;});_TB3.f1= (intptr_t)1;_T32= _TB3;}return _T32;_TL74: _TL72: goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_TAC;_T33= _TB3->f1;_TB1= (void*)_T33;}{void*t=_TB1;{
# 437
void*_TB3=Cyc_Absyn_compress(t);struct Cyc_Absyn_Exp*_TB4;_T34= (int*)_TB3;_T35= *_T34;if(_T35!=9)goto _TL75;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB5=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TB3;_TB4= _TB5->f1;}{struct Cyc_Absyn_Exp*e2=_TB4;_T36= e;_T37= e2;
# 439
_T36->r= _T37->r;_T38= 
Cyc_Evexp_eval_const_exp(e2);return _T38;}_TL75: goto _LL28;_LL28:;}goto _LL12;}case 17: _LL12: goto _LL14;case 18: _LL14: goto _LL16;case 19: _LL16:{struct _tuple14 _TB3;
# 448
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB4=Cyc_Absyn_Int_c(0U,0);_TB3.f0= _TB4;});_TB3.f1= (intptr_t)0;_T39= _TB3;}ans= _T39;goto _LL0;case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TAC;_T3A= _TB3->f1;_TB1= (void*)_T3A;_TB0= _TB3->f2;}{void*t=_TB1;struct Cyc_Absyn_Exp*e2=_TB0;
# 453
ans= Cyc_Evexp_eval_const_exp(e2);_T3B= ans;_T3C= _T3B.f1;
if(!_T3C)goto _TL77;{struct _tuple18 _TB3;
({__typeof__(Cyc_Absyn_compress(t))_TB4=Cyc_Absyn_compress(t);_TB3.f0= _TB4;});_T3E= ans;_TB3.f1= _T3E.f0;_T3D= _TB3;}{struct _tuple18 _TB3=_T3D;void*_TB4;int _TB5;short _TB6;char _TB7;enum Cyc_Absyn_Sign _TB8;enum Cyc_Absyn_Size_of _TB9;enum Cyc_Absyn_Sign _TBA;_T3F= _TB3.f0;_T40= (int*)_T3F;_T41= *_T40;if(_T41!=0)goto _TL79;_T42= _TB3.f0;_T43= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T44= _T43->f1;_T45= (int*)_T44;_T46= *_T45;switch(_T46){case 1: _T47= _TB3.f1;_T48= _T47.Int_c;_T49= _T48.tag;switch(_T49){case 2: _T4A= _TB3.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4A;_T4B= _TBB->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TBC=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4B;_TBA= _TBC->f1;_TB9= _TBC->f2;}}_T4C= _TB3.f1;_T4D= _T4C.Char_c;_T4E= _T4D.val;_TB8= _T4E.f0;_T4F= _TB3.f1;_T50= _T4F.Char_c;_T51= _T50.val;_TB7= _T51.f1;{enum Cyc_Absyn_Sign sn=_TBA;enum Cyc_Absyn_Size_of sz=_TB9;enum Cyc_Absyn_Sign sn2=_TB8;char x=_TB7;_TBA= sn;_TB9= sz;_TB8= sn2;_T52= x;_TB6= (short)_T52;goto _LL31;}case 4: _T53= _TB3.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T53;_T54= _TBB->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TBC=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T54;_TBA= _TBC->f1;_TB9= _TBC->f2;}}_T55= _TB3.f1;_T56= _T55.Short_c;_T57= _T56.val;_TB8= _T57.f0;_T58= _TB3.f1;_T59= _T58.Short_c;_T5A= _T59.val;_TB6= _T5A.f1;_LL31: {enum Cyc_Absyn_Sign sn=_TBA;enum Cyc_Absyn_Size_of sz=_TB9;enum Cyc_Absyn_Sign sn2=_TB8;short x=_TB6;_TBA= sn;_TB9= sz;_TB8= sn2;_T5B= x;_TB5= (int)_T5B;goto _LL33;}case 5: _T5C= _TB3.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5C;_T5D= _TBB->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TBC=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T5D;_TBA= _TBC->f1;_TB9= _TBC->f2;}}_T5E= _TB3.f1;_T5F= _T5E.Int_c;_T60= _T5F.val;_TB8= _T60.f0;_T61= _TB3.f1;_T62= _T61.Int_c;_T63= _T62.val;_TB5= _T63.f1;_LL33: {enum Cyc_Absyn_Sign sn=_TBA;enum Cyc_Absyn_Size_of sz=_TB9;enum Cyc_Absyn_Sign sn2=_TB8;int x=_TB5;_T65= sn2;_T66= (int)_T65;
# 463
if(_T66!=1)goto _TL7D;_T67= x;_T68= (unsigned)_T67;_T64= (long long)_T68;goto _TL7E;_TL7D: _T69= x;_T64= (long long)_T69;_TL7E: {long long v=_T64;_T6A= sz;_T6B= (int)_T6A;switch(_T6B){case Cyc_Absyn_Char_sz: goto _LL40;case Cyc_Absyn_Short_sz: _LL40: goto _LL42;case Cyc_Absyn_Int_sz: _LL42: _T6C= sn;_T6D= (int)_T6C;_T6E= sn2;_T6F= (int)_T6E;
# 468
if(_T6D==_T6F)goto _TL80;
({__typeof__(Cyc_Absyn_Int_c(sn,x))_TBB=Cyc_Absyn_Int_c(sn,x);ans.f0= _TBB;});goto _TL81;_TL80: _TL81: goto _LL3C;case Cyc_Absyn_Long_sz: _T70= sn;_T71= (int)_T70;
# 473
if(_T71!=1)goto _TL82;if(v >= 0LL)goto _TL82;{struct _tuple14 _TBB;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TBC=Cyc_Absyn_Int_c(0U,0);_TBB.f0= _TBC;});_TBB.f1= (intptr_t)0;_T72= _TBB;}return _T72;_TL82:
({__typeof__(Cyc_Absyn_Long_c(sn,v))_TBB=Cyc_Absyn_Long_c(sn,v);ans.f0= _TBB;});goto _LL3C;case Cyc_Absyn_LongLong_sz:
# 478
({__typeof__(Cyc_Absyn_LongLong_c(sn,v))_TBB=Cyc_Absyn_LongLong_c(sn,v);ans.f0= _TBB;});goto _LL3C;default: _T73= sn;_T74= (int)_T73;
# 483
if(_T74!=1)goto _TL84;if(v >= 0LL)goto _TL84;{struct _tuple14 _TBB;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TBC=Cyc_Absyn_Int_c(0U,0);_TBB.f0= _TBC;});_TBB.f1= (intptr_t)0;_T75= _TBB;}return _T75;_TL84:{struct _tuple14 _TBB;
({__typeof__(Cyc_Absyn_Int_c(sn,x))_TBC=Cyc_Absyn_Int_c(sn,x);_TBB.f0= _TBC;});_TBB.f1= (intptr_t)1;_T76= _TBB;}return _T76;}_LL3C: goto _LL2D;}}default: goto _LL3A;};case 5: _T77= _TB3.f0;_T78= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T77;_T79= _T78->f2;if(_T79==0)goto _TL86;_T7A= _TB3.f1;_T7B= _T7A.Int_c;_T7C= _T7B.tag;switch(_T7C){case 2: _T7D= _TB3.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7D;_T7E= _TBB->f2;{struct Cyc_List_List _TBC=*_T7E;_T7F= _TBC.hd;_TB4= (void*)_T7F;}}_T80= _TB3.f1;_T81= _T80.Char_c;_T82= _T81.val;_TBA= _T82.f0;_T83= _TB3.f1;_T84= _T83.Char_c;_T85= _T84.val;_TB7= _T85.f1;{void*it=_TB4;enum Cyc_Absyn_Sign sn2=_TBA;char x=_TB7;_TB4= it;_TBA= sn2;_T86= x;_TB6= (short)_T86;goto _LL37;}case 4: _T87= _TB3.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T87;_T88= _TBB->f2;{struct Cyc_List_List _TBC=*_T88;_T89= _TBC.hd;_TB4= (void*)_T89;}}_T8A= _TB3.f1;_T8B= _T8A.Short_c;_T8C= _T8B.val;_TBA= _T8C.f0;_T8D= _TB3.f1;_T8E= _T8D.Short_c;_T8F= _T8E.val;_TB6= _T8F.f1;_LL37: {void*it=_TB4;enum Cyc_Absyn_Sign sn2=_TBA;short x=_TB6;_TB4= it;_TBA= sn2;_T90= x;_TB5= (int)_T90;goto _LL39;}case 5: _T91= _TB3.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T91;_T92= _TBB->f2;{struct Cyc_List_List _TBC=*_T92;_T93= _TBC.hd;_TB4= (void*)_T93;}}_T94= _TB3.f1;_T95= _T94.Int_c;_T96= _T95.val;_TBA= _T96.f0;_T97= _TB3.f1;_T98= _T97.Int_c;_T99= _T98.val;_TB5= _T99.f1;_LL39: {void*it=_TB4;enum Cyc_Absyn_Sign sn2=_TBA;int x=_TB5;
# 495
if(x >= 0)goto _TL89;{struct _tuple14 _TBB;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TBC=Cyc_Absyn_Int_c(0U,0);_TBB.f0= _TBC;});_TBB.f1= (intptr_t)0;_T9A= _TBB;}return _T9A;_TL89: _T9B= it;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TBB=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TBB->tag= 9;_T9D= ans;_T9E= _T9D.f0;_T9F= (uintptr_t)0U;
({__typeof__(Cyc_Absyn_const_exp(_T9E,_T9F))_TBC=Cyc_Absyn_const_exp(_T9E,_T9F);_TBB->f1= _TBC;});_T9C= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TBB;}_TA0= (void*)_T9C;Cyc_Unify_unify(_T9B,_TA0);
({__typeof__(Cyc_Absyn_Int_c(1U,x))_TBB=Cyc_Absyn_Int_c(1U,x);ans.f0= _TBB;});goto _LL2D;}default: goto _LL3A;}goto _TL87;_TL86: goto _LL3A;_TL87:;default: goto _LL3A;}goto _TL7A;_TL79: _LL3A:{struct _tuple14 _TBB;
# 502
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TBC=Cyc_Absyn_Int_c(0U,0);_TBB.f0= _TBC;});_TBB.f1= (intptr_t)0;_TA1= _TBB;}return _TA1;_TL7A: _LL2D:;}goto _TL78;_TL77: _TL78: goto _LL0;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_TAC;_TAD= _TB3->f2;}{struct Cyc_Absyn_Enumfield*ef=_TAD;_TAD= ef;goto _LL1C;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_TAC;_TAD= _TB3->f2;}_LL1C: {struct Cyc_Absyn_Enumfield*ef=_TAD;_TA2= ef;_TA3= _TA2->tag;_TA4= 
# 509
_check_null(_TA3);ans= Cyc_Evexp_eval_const_exp(_TA4);goto _LL0;}default:{struct _tuple14 _TB3;
# 513
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB4=Cyc_Absyn_Int_c(0U,0);_TB3.f0= _TB4;});_TB3.f1= (intptr_t)0;_TA5= _TB3;}return _TA5;}_LL0:;}_TA6= ans;_TA7= _TA6.f1;
# 516
if(!_TA7)goto _TL8B;{
void*c;_TA8= ans;{
union Cyc_Absyn_Cnst c=_TA8.f0;_TA9= e;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TAC=_cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_TAC->tag= 0;
_TAC->f1= c;_TAA= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TAC;}_TA9->r= (void*)_TAA;}}goto _TL8C;_TL8B: _TL8C: _TAB= ans;
# 522
return _TAB;}
# 527
intptr_t Cyc_Evexp_c_can_eval(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;intptr_t _T3;int _T4;intptr_t _T5;intptr_t _T6;intptr_t _T7;int _T8;intptr_t _T9;intptr_t _TA;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TB;enum Cyc_Absyn_Primop _TC;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Absyn_Exp*_T11;intptr_t _T12;intptr_t _T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Absyn_Exp*_T16;intptr_t _T17;intptr_t _T18;struct Cyc_List_List*_T19;intptr_t _T1A;intptr_t _T1B;intptr_t _T1C;intptr_t _T1D;_T0= e;{
void*_T1E=_T0->r;struct Cyc_List_List*_T1F;enum Cyc_Absyn_Primop _T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_Exp*_T23;_T1= (int*)_T1E;_T2= *_T1;switch(_T2){case 32: goto _LL4;case 31: _LL4: goto _LL6;case 17: _LL6: goto _LL8;case 18: _LL8: goto _LLA;case 19: _LLA: goto _LLC;case 0: _LLC: _T3= (intptr_t)1;
# 535
return _T3;case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T1E;_T23= _T24->f1;_T22= _T24->f2;_T21= _T24->f3;}{struct Cyc_Absyn_Exp*e1=_T23;struct Cyc_Absyn_Exp*e2=_T22;struct Cyc_Absyn_Exp*e3=_T21;_T5= 
# 538
Cyc_Evexp_c_can_eval(e1);if(!_T5)goto _TL8E;_T6= Cyc_Evexp_c_can_eval(e2);if(!_T6)goto _TL8E;_T4= Cyc_Evexp_c_can_eval(e3);goto _TL8F;_TL8E: _T4= 0;_TL8F: _T7= (intptr_t)_T4;return _T7;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T1E;_T23= _T24->f1;_T22= _T24->f2;}{struct Cyc_Absyn_Exp*e1=_T23;struct Cyc_Absyn_Exp*e2=_T22;_T23= e1;_T22= e2;goto _LL12;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T1E;_T23= _T24->f1;_T22= _T24->f2;}_LL12: {struct Cyc_Absyn_Exp*e1=_T23;struct Cyc_Absyn_Exp*e2=_T22;_T9= 
# 543
Cyc_Evexp_c_can_eval(e1);if(!_T9)goto _TL90;_T8= Cyc_Evexp_c_can_eval(e2);goto _TL91;_TL90: _T8= 0;_TL91: _TA= (intptr_t)_T8;return _TA;}case 3: _TB= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1E;_TC= _TB->f1;if(_TC!=Cyc_Absyn_Numelts)goto _TL92;_TD= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1E;_TE= _TD->f2;if(_TE==0)goto _TL94;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1E;_TF= _T24->f2;{struct Cyc_List_List _T25=*_TF;_T10= _T25.hd;_T23= (struct Cyc_Absyn_Exp*)_T10;}}{struct Cyc_Absyn_Exp*e1=_T23;_T11= e1;{
# 546
void*topt=_T11->topt;
if(topt==0)goto _TL96;{
struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_type_bound(topt);
if(eopt==0)goto _TL98;_T12= 
Cyc_Evexp_c_can_eval(eopt);return _T12;_TL98:;}goto _TL97;_TL96: _TL97: _T13= (intptr_t)0;
# 552
return _T13;}}_TL94: goto _LL15;_TL92: _LL15:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1E;_T20= _T24->f1;_T1F= _T24->f2;}{enum Cyc_Absyn_Primop p=_T20;struct Cyc_List_List*es=_T1F;
# 555
_TL9D: if(es!=0)goto _TL9B;else{goto _TL9C;}
_TL9B: _T14= es;_T15= _T14->hd;_T16= (struct Cyc_Absyn_Exp*)_T15;_T17= Cyc_Evexp_c_can_eval(_T16);if(_T17)goto _TL9E;else{goto _TLA0;}
_TLA0: _T18= (intptr_t)0;return _T18;_TL9E: _T19= es;
# 555
es= _T19->tl;goto _TL9D;_TL9C: _T1A= (intptr_t)1;
# 558
return _T1A;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1E;_T23= _T24->f2;}{struct Cyc_Absyn_Exp*e=_T23;_T1B= 
# 561
Cyc_Evexp_c_can_eval(e);return _T1B;}case 38: _T1C= (intptr_t)0;
# 564
return _T1C;default: _T1D= (intptr_t)0;
# 566
return _T1D;};}}
# 571
static struct Cyc_Absyn_Exp*Cyc_Evexp_strip_cast(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;void*_T3;intptr_t _T4;struct Cyc_Absyn_Exp*_T5;int*_T6;int _T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Exp*_TA;_T0= e;{
void*_TB=_T0->r;struct Cyc_Absyn_Exp*_TC;void*_TD;_T1= (int*)_TB;_T2= *_T1;if(_T2!=14)goto _TLA1;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TE=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TB;_T3= _TE->f1;_TD= (void*)_T3;_TC= _TE->f2;}{void*t=_TD;struct Cyc_Absyn_Exp*e2=_TC;_T4= 
# 574
Cyc_Unify_unify(t,Cyc_Absyn_uint_type);if(!_T4)goto _TLA3;_T5= e2;{
void*_TE=_T5->r;_T6= (int*)_TE;_T7= *_T6;if(_T7!=38)goto _TLA5;_T8= e2;
# 577
return _T8;_TLA5: goto _LL5;_LL5:;}goto _TLA4;_TLA3: _TLA4: _T9= e;
# 581
return _T9;}_TLA1: _TA= e;
# 583
return _TA;;}}
# 587
static unsigned long long Cyc_Evexp_integral_const_to_long_long(union Cyc_Absyn_Cnst c){union Cyc_Absyn_Cnst _T0;struct _union_Cnst_LongLong_c _T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Char_c _T4;struct _tuple3 _T5;char _T6;unsigned long long _T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Short_c _T9;struct _tuple4 _TA;short _TB;unsigned long long _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Int_c _TE;struct _tuple5 _TF;int _T10;unsigned long long _T11;union Cyc_Absyn_Cnst _T12;struct _union_Cnst_Long_c _T13;struct _tuple6 _T14;long long _T15;unsigned long long _T16;union Cyc_Absyn_Cnst _T17;struct _union_Cnst_LongLong_c _T18;struct _tuple6 _T19;long long _T1A;unsigned long long _T1B;struct Cyc_Warn_String_Warn_Warg_struct _T1C;struct _fat_ptr _T1D;long long _T1E;int _T1F;short _T20;char _T21;_T0= c;_T1= _T0.LongLong_c;_T2= _T1.tag;switch(_T2){case 2: _T3= c;_T4= _T3.Char_c;_T5= _T4.val;_T21= _T5.f1;{char c=_T21;_T6= c;_T7= (unsigned long long)_T6;
# 590
return _T7;}case 4: _T8= c;_T9= _T8.Short_c;_TA= _T9.val;_T20= _TA.f1;{short s=_T20;_TB= s;_TC= (unsigned long long)_TB;
# 592
return _TC;}case 5: _TD= c;_TE= _TD.Int_c;_TF= _TE.val;_T1F= _TF.f1;{int i=_T1F;_T10= i;_T11= (unsigned long long)_T10;
# 594
return _T11;}case 6: _T12= c;_T13= _T12.Long_c;_T14= _T13.val;_T1E= _T14.f1;{long long x=_T1E;_T15= x;_T16= (unsigned long long)_T15;
# 596
return _T16;}case 7: _T17= c;_T18= _T17.LongLong_c;_T19= _T18.val;_T1E= _T19.f1;{long long x=_T1E;_T1A= x;_T1B= (unsigned long long)_T1A;
# 598
return _T1B;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;
# 600
({__typeof__(_tag_fat("Evexp::integral_const_to_long_long",sizeof(char),35U))_T23=_tag_fat("Evexp::integral_const_to_long_long",sizeof(char),35U);_T22.f1= _T23;});_T1C= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_T1C;void*_T23[1];_T23[0]= & _T22;_T1D= _tag_fat(_T23,sizeof(void*),1);Cyc_Warn_impos2(_T1D);}};}struct _tuple19{union Cyc_Absyn_Cnst f0;union Cyc_Absyn_Cnst f1;};
# 604
static int Cyc_Evexp_cmp_cnst(union Cyc_Absyn_Cnst c1,union Cyc_Absyn_Cnst c2){struct _tuple19 _T0;union Cyc_Absyn_Cnst _T1;struct _union_Cnst_Null_c _T2;unsigned _T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Null_c _T5;unsigned _T6;int _T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Null_c _T9;unsigned _TA;union Cyc_Absyn_Cnst _TB;struct _union_Cnst_Wchar_c _TC;unsigned _TD;union Cyc_Absyn_Cnst _TE;struct _union_Cnst_Wchar_c _TF;unsigned _T10;union Cyc_Absyn_Cnst _T11;struct _union_Cnst_Wchar_c _T12;union Cyc_Absyn_Cnst _T13;struct _union_Cnst_Wchar_c _T14;int _T15;int _T16;union Cyc_Absyn_Cnst _T17;struct _union_Cnst_Wchar_c _T18;unsigned _T19;union Cyc_Absyn_Cnst _T1A;struct _union_Cnst_String_c _T1B;unsigned _T1C;union Cyc_Absyn_Cnst _T1D;struct _union_Cnst_String_c _T1E;unsigned _T1F;union Cyc_Absyn_Cnst _T20;struct _union_Cnst_String_c _T21;union Cyc_Absyn_Cnst _T22;struct _union_Cnst_String_c _T23;int _T24;int _T25;union Cyc_Absyn_Cnst _T26;struct _union_Cnst_String_c _T27;unsigned _T28;union Cyc_Absyn_Cnst _T29;struct _union_Cnst_Wstring_c _T2A;unsigned _T2B;union Cyc_Absyn_Cnst _T2C;struct _union_Cnst_Wstring_c _T2D;unsigned _T2E;union Cyc_Absyn_Cnst _T2F;struct _union_Cnst_Wstring_c _T30;union Cyc_Absyn_Cnst _T31;struct _union_Cnst_Wstring_c _T32;int _T33;union Cyc_Absyn_Cnst _T34;struct _union_Cnst_Wstring_c _T35;int _T36;union Cyc_Absyn_Cnst _T37;struct _union_Cnst_Wstring_c _T38;unsigned _T39;union Cyc_Absyn_Cnst _T3A;struct _union_Cnst_Wstring_c _T3B;union Cyc_Absyn_Cnst _T3C;struct _union_Cnst_Float_c _T3D;unsigned _T3E;union Cyc_Absyn_Cnst _T3F;struct _union_Cnst_Float_c _T40;unsigned _T41;union Cyc_Absyn_Cnst _T42;struct _union_Cnst_Float_c _T43;struct _tuple7 _T44;union Cyc_Absyn_Cnst _T45;struct _union_Cnst_Float_c _T46;struct _tuple7 _T47;union Cyc_Absyn_Cnst _T48;struct _union_Cnst_Float_c _T49;struct _tuple7 _T4A;union Cyc_Absyn_Cnst _T4B;struct _union_Cnst_Float_c _T4C;struct _tuple7 _T4D;int _T4E;int _T4F;int _T50;union Cyc_Absyn_Cnst _T51;struct _union_Cnst_Float_c _T52;unsigned _T53;unsigned long long _T54;int _T55;int _T56;{struct _tuple19 _T57;
_T57.f0= c1;_T57.f1= c2;_T0= _T57;}{struct _tuple19 _T57=_T0;int _T58;int _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;_T1= _T57.f0;_T2= _T1.Null_c;_T3= _T2.tag;if(_T3!=1)goto _TLA8;_T4= _T57.f1;_T5= _T4.Null_c;_T6= _T5.tag;if(_T6!=1)goto _TLAA;
# 607
return 0;_TLAA: _T7= - 1;
# 609
return _T7;_TLA8: _T8= _T57.f1;_T9= _T8.Null_c;_TA= _T9.tag;if(_TA!=1)goto _TLAC;
# 611
return 1;_TLAC: _TB= _T57.f0;_TC= _TB.Wchar_c;_TD= _TC.tag;if(_TD!=3)goto _TLAE;_TE= _T57.f1;_TF= _TE.Wchar_c;_T10= _TF.tag;if(_T10!=3)goto _TLB0;_T11= _T57.f0;_T12= _T11.Wchar_c;_T5B= _T12.val;_T13= _T57.f1;_T14= _T13.Wchar_c;_T5A= _T14.val;{struct _fat_ptr s1=_T5B;struct _fat_ptr s2=_T5A;_T15= 
# 613
Cyc_strcmp(s1,s2);return _T15;}_TLB0: _T16= - 1;
# 615
return _T16;_TLAE: _T17= _T57.f1;_T18= _T17.Wchar_c;_T19= _T18.tag;if(_T19!=3)goto _TLB2;
# 617
return 1;_TLB2: _T1A= _T57.f0;_T1B= _T1A.String_c;_T1C= _T1B.tag;if(_T1C!=10)goto _TLB4;_T1D= _T57.f1;_T1E= _T1D.String_c;_T1F= _T1E.tag;if(_T1F!=10)goto _TLB6;_T20= _T57.f0;_T21= _T20.String_c;_T5B= _T21.val;_T22= _T57.f1;_T23= _T22.String_c;_T5A= _T23.val;{struct _fat_ptr s1=_T5B;struct _fat_ptr s2=_T5A;_T24= 
# 619
Cyc_strcmp(s1,s2);return _T24;}_TLB6: _T25= - 1;
# 621
return _T25;_TLB4: _T26= _T57.f1;_T27= _T26.String_c;_T28= _T27.tag;if(_T28!=10)goto _TLB8;
# 623
return 1;_TLB8: _T29= _T57.f0;_T2A= _T29.Wstring_c;_T2B= _T2A.tag;if(_T2B!=11)goto _TLBA;_T2C= _T57.f1;_T2D= _T2C.Wstring_c;_T2E= _T2D.tag;if(_T2E!=11)goto _TLBC;_T2F= _T57.f0;_T30= _T2F.Wstring_c;_T5B= _T30.val;_T31= _T57.f1;_T32= _T31.Wstring_c;_T5A= _T32.val;{struct _fat_ptr s1=_T5B;struct _fat_ptr s2=_T5A;_T33= 
# 625
Cyc_strcmp(s1,s2);return _T33;}_TLBC: _T34= _T57.f0;_T35= _T34.Wstring_c;_T5B= _T35.val;{struct _fat_ptr s1=_T5B;_T36= - 1;
# 627
return _T36;}_TLBA: _T37= _T57.f1;_T38= _T37.Wstring_c;_T39= _T38.tag;if(_T39!=11)goto _TLBE;_T3A= _T57.f1;_T3B= _T3A.Wstring_c;_T5B= _T3B.val;{struct _fat_ptr s1=_T5B;
# 629
return 1;}_TLBE: _T3C= _T57.f0;_T3D= _T3C.Float_c;_T3E= _T3D.tag;if(_T3E!=9)goto _TLC0;_T3F= _T57.f1;_T40= _T3F.Float_c;_T41= _T40.tag;if(_T41!=9)goto _TLC2;_T42= _T57.f0;_T43= _T42.Float_c;_T44= _T43.val;_T5B= _T44.f0;_T45= _T57.f0;_T46= _T45.Float_c;_T47= _T46.val;_T59= _T47.f1;_T48= _T57.f1;_T49= _T48.Float_c;_T4A= _T49.val;_T5A= _T4A.f0;_T4B= _T57.f1;_T4C= _T4B.Float_c;_T4D= _T4C.val;_T58= _T4D.f1;{struct _fat_ptr s1=_T5B;int i1=_T59;struct _fat_ptr s2=_T5A;int i2=_T58;
# 632
if(i1==i2)goto _TLC4;_T4E= i1 - i2;
return _T4E;_TLC4: _T4F= 
Cyc_strcmp(s1,s2);return _T4F;}_TLC2: _T50= - 1;
# 636
return _T50;_TLC0: _T51= _T57.f1;_T52= _T51.Float_c;_T53= _T52.tag;if(_T53!=9)goto _TLC6;
# 638
return 1;_TLC6:{
# 641
unsigned long long i1=Cyc_Evexp_integral_const_to_long_long(c1);
unsigned long long i2=Cyc_Evexp_integral_const_to_long_long(c2);_T54= i1 - i2;{
long long diff=(long long)_T54;
if(diff!=0LL)goto _TLC8;_T55= 0;goto _TLC9;_TLC8: if(diff >= 0LL)goto _TLCA;_T56= - 1;goto _TLCB;_TLCA: _T56= 1;_TLCB: _T55= _T56;_TLC9: return _T55;}};}}struct _tuple20{void*f0;void*f1;};
# 654
static int Cyc_Evexp_designator_cmp(void*d1,void*d2){struct _tuple20 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;int _T9;void*_TA;int _TB;void*_TC;int*_TD;int _TE;void*_TF;void*_T10;void*_T11;struct _fat_ptr*_T12;struct _fat_ptr _T13;struct _fat_ptr*_T14;struct _fat_ptr _T15;int _T16;{struct _tuple20 _T17;
_T17.f0= d1;_T17.f1= d2;_T0= _T17;}{struct _tuple20 _T17=_T0;struct _fat_ptr*_T18;struct _fat_ptr*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Exp*_T1B;_T1= _T17.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TLCC;_T4= _T17.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TLCE;_T7= _T17.f0;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T7;_T1B= _T1C->f1;}_T8= _T17.f1;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T8;_T1A= _T1C->f1;}{struct Cyc_Absyn_Exp*e1=_T1B;struct Cyc_Absyn_Exp*e2=_T1A;_T9= 
# 657
Cyc_Evexp_exp_cmp(e1,e2);return _T9;}_TLCE: _TA= _T17.f0;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_TA;_T1B= _T1C->f1;}{struct Cyc_Absyn_Exp*e1=_T1B;_TB= - 1;
# 659
return _TB;}_TLCC: _TC= _T17.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=0)goto _TLD0;_TF= _T17.f1;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_TF;_T1B= _T1C->f1;}{struct Cyc_Absyn_Exp*e1=_T1B;
# 661
return 1;}_TLD0: _T10= _T17.f0;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T10;_T19= _T1C->f1;}_T11= _T17.f1;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T11;_T18= _T1C->f1;}{struct _fat_ptr*v1=_T19;struct _fat_ptr*v2=_T18;_T12= v1;_T13= *_T12;_T14= v2;_T15= *_T14;_T16= 
# 663
Cyc_strcmp(_T13,_T15);return _T16;};}}struct _tuple21{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};static int Cyc_Evexp_designator_cmp(void*,void*);static int Cyc_Evexp_designator_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Evexp_designator_cmp(a0,a1);}static const struct _CycFn Cyc_Evexp_designator_cmp__fn={(void(*)(void))Cyc_Evexp_designator_cmp__entry,(void(*)(void))Cyc_Evexp_designator_cmp};
# 667
static int Cyc_Evexp_designator_exp_cmp(struct _tuple21*d1,struct _tuple21*d2){struct _tuple21*_T0;struct _tuple21*_T1;int _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;int _T6;_T0= d1;{
# 669
struct _tuple21 _T7=*_T0;struct Cyc_Absyn_Exp*_T8;struct Cyc_List_List*_T9;_T9= _T7.f0;_T8= _T7.f1;{struct Cyc_List_List*des1=_T9;struct Cyc_Absyn_Exp*e1=_T8;_T1= d2;{
struct _tuple21 _TA=*_T1;struct Cyc_Absyn_Exp*_TB;struct Cyc_List_List*_TC;_TC= _TA.f0;_TB= _TA.f1;{struct Cyc_List_List*des2=_TC;struct Cyc_Absyn_Exp*e2=_TB;
int c1=Cyc_Evexp_exp_cmp(e1,e2);
if(c1==0)goto _TLD2;_T2= c1;
return _T2;_TLD2: _T3= & Cyc_Evexp_designator_cmp__fn;_T4= des1;_T5= des2;_T6= 
Cyc_List_list_cmp(_T3,_T4,_T5);return _T6;}}}}}
# 677
static struct Cyc_Absyn_Vardecl*Cyc_Evexp_binding2vardecl(void*b){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Fndecl*_T4;struct Cyc_Absyn_Vardecl*_T5;void*_T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Absyn_Vardecl*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;struct Cyc_Absyn_Vardecl*_TE;struct Cyc_Absyn_Fndecl*_TF;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0:
# 680
 return 0;case 2: _T3= b;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T3;_TF= _T10->f1;}{struct Cyc_Absyn_Fndecl*fd=_TF;_T4= fd;_T5= _T4->fn_vardecl;
# 682
return _T5;}case 1: _T6= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T6;_TE= _T10->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE;_T7= vd;
# 684
return _T7;}case 3: _T8= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T8;_TE= _T10->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE;_T9= vd;
# 686
return _T9;}case 4: _TA= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TA;_TE= _T10->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE;_TB= vd;
# 688
return _TB;}default: _TC= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_TC;_TE= _T10->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE;_TD= vd;
# 690
return _TD;}};}struct _tuple22{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Vardecl*f1;};
# 694
static int Cyc_Evexp_cmp_binding(void*b1,void*b2){struct _tuple22 _T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Absyn_Vardecl*_T2;struct _tuple0*_T3;struct _tuple0*_T4;int _T5;int _T6;struct Cyc_Absyn_Vardecl*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;struct Cyc_Absyn_Vardecl*_TA;void*_TB;int _TC;
struct Cyc_Absyn_Vardecl*vdopt1=Cyc_Evexp_binding2vardecl(b1);
struct Cyc_Absyn_Vardecl*vdopt2=Cyc_Evexp_binding2vardecl(b2);{struct _tuple22 _TD;
# 698
_TD.f0= vdopt1;_TD.f1= vdopt2;_T0= _TD;}{struct _tuple22 _TD=_T0;_T1= _TD.f0;if(_T1!=0)goto _TLD5;_T2= _TD.f1;if(_T2!=0)goto _TLD7;_T3= 
# 700
Cyc_Absyn_binding2qvar(b1);_T4= Cyc_Absyn_binding2qvar(b2);_T5= Cyc_Absyn_qvar_cmp(_T3,_T4);return _T5;_TLD7: _T6= - 1;
# 702
return _T6;_TLD5: _T7= _TD.f1;if(_T7!=0)goto _TLD9;
# 704
return 1;_TLD9: _T8= vdopt1;_T9= (void*)_T8;_TA= vdopt2;_TB= (void*)_TA;_TC= 
# 706
Cyc_Core_nptrcmp(_T9,_TB);return _TC;;}}
# 712
inline static unsigned Cyc_Evexp_exp_case_number(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;const unsigned*_T2;unsigned _T3;_T0= e;_T1= _T0->r;_T2= (const unsigned*)_T1;_T3= *_T2;return _T3;}
# 714
static int Cyc_Evexp_unify_and_cmp(void*t1,void*t2){intptr_t _T0;int _T1;_T0= 
Cyc_Unify_unify(t1,t2);if(!_T0)goto _TLDB;
return 0;_TLDB: _T1= 
Cyc_Tcutil_typecmp(t1,t2);return _T1;}static int Cyc_Evexp_unify_and_cmp(void*,void*);static int Cyc_Evexp_unify_and_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Evexp_unify_and_cmp(a0,a1);}static const struct _CycFn Cyc_Evexp_unify_and_cmp__fn={(void(*)(void))Cyc_Evexp_unify_and_cmp__entry,(void(*)(void))Cyc_Evexp_unify_and_cmp};static int Cyc_Evexp_designator_exp_cmp(struct _tuple21*,struct _tuple21*);static int Cyc_Evexp_designator_exp_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Evexp_designator_exp_cmp((struct _tuple21*)a0,(struct _tuple21*)a1);}static const struct _CycFn Cyc_Evexp_designator_exp_cmp__fn={(void(*)(void))Cyc_Evexp_designator_exp_cmp__entry,(void(*)(void))Cyc_Evexp_designator_exp_cmp};extern int Cyc_Evexp_exp_cmp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);int  __attribute__((weak )) Cyc_Evexp_exp_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Evexp_exp_cmp((struct Cyc_Absyn_Exp*)a0,(struct Cyc_Absyn_Exp*)a1);}const struct _CycFn Cyc_Evexp_exp_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Evexp_exp_cmp__entry,(void(*)(void))Cyc_Evexp_exp_cmp};
# 722
int Cyc_Evexp_exp_cmp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){intptr_t _T0;intptr_t _T1;int _T2;unsigned _T3;int _T4;struct _tuple20 _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;int*_T9;unsigned _TA;void*_TB;int*_TC;int _TD;void*_TE;void*_TF;int _T10;void*_T11;int*_T12;int _T13;void*_T14;void*_T15;void*_T16;void*_T17;int _T18;void*_T19;int*_T1A;int _T1B;void*_T1C;void*_T1D;int _T1E;void*_T1F;int*_T20;int _T21;void*_T22;void*_T23;int _T24;int _T25;int _T26;void*_T27;int*_T28;int _T29;void*_T2A;void*_T2B;struct Cyc_Absyn_Vardecl*_T2C;void*_T2D;struct Cyc_Absyn_Vardecl*_T2E;void*_T2F;int _T30;void*_T31;int*_T32;int _T33;void*_T34;void*_T35;void*_T36;int*_T37;int _T38;void*_T39;void*_T3A;void*_T3B;int*_T3C;int _T3D;void*_T3E;void*_T3F;int _T40;int _T41;void*_T42;int*_T43;int _T44;void*_T45;void*_T46;enum Cyc_Absyn_Primop _T47;int _T48;enum Cyc_Absyn_Primop _T49;int _T4A;int _T4B;struct Cyc_List_List*_T4C;void*_T4D;struct Cyc_Absyn_Exp*_T4E;struct Cyc_List_List*_T4F;void*_T50;struct Cyc_Absyn_Exp*_T51;int _T52;struct Cyc_List_List*_T53;struct Cyc_List_List*_T54;void*_T55;int*_T56;unsigned _T57;void*_T58;void*_T59;void*_T5A;void*_T5B;int _T5C;void*_T5D;void*_T5E;void*_T5F;struct Cyc_Absyn_Exp*_T60;struct Cyc_Warn_String_Warn_Warg_struct _T61;struct Cyc_Absyn_Exp*_T62;uintptr_t _T63;struct _fat_ptr _T64;int _T65;void*_T66;int*_T67;unsigned _T68;void*_T69;void*_T6A;void*_T6B;struct Cyc_Absyn_Exp*_T6C;struct Cyc_Warn_String_Warn_Warg_struct _T6D;struct Cyc_Absyn_Exp*_T6E;uintptr_t _T6F;struct _fat_ptr _T70;int _T71;void*_T72;void*_T73;struct Cyc_Absyn_Exp*_T74;struct Cyc_Absyn_Exp*_T75;struct Cyc_Warn_String_Warn_Warg_struct _T76;struct Cyc_Absyn_Exp*_T77;uintptr_t _T78;struct _fat_ptr _T79;struct Cyc_Warn_String_Warn_Warg_struct _T7A;struct Cyc_Absyn_Exp*_T7B;uintptr_t _T7C;struct _fat_ptr _T7D;int _T7E;void*_T7F;int*_T80;int _T81;void*_T82;void*_T83;void*_T84;void*_T85;int _T86;int _T87;struct _tuple20 _T88;struct Cyc_List_List*_T89;struct Cyc_List_List*_T8A;void*_T8B;void*_T8C;int _T8D;struct Cyc_List_List*_T8E;struct Cyc_List_List*_T8F;void*_T90;int*_T91;int _T92;void*_T93;void*_T94;void*_T95;void*_T96;int _T97;int _T98;void*_T99;int*_T9A;int _T9B;void*_T9C;void*_T9D;void*_T9E;void*_T9F;int _TA0;void*_TA1;int*_TA2;int _TA3;void*_TA4;void*_TA5;void*_TA6;int*_TA7;int _TA8;void*_TA9;void*_TAA;int _TAB;void*_TAC;int*_TAD;int _TAE;void*_TAF;void*_TB0;int _TB1;const struct _CycFn*_TB2;struct Cyc_List_List*_TB3;struct Cyc_List_List*_TB4;int _TB5;void*_TB6;int*_TB7;int _TB8;void*_TB9;void*_TBA;int _TBB;void*_TBC;int*_TBD;int _TBE;void*_TBF;void*_TC0;void*_TC1;void*_TC2;intptr_t _TC3;intptr_t _TC4;intptr_t _TC5;int _TC6;int _TC7;intptr_t _TC8;intptr_t _TC9;intptr_t _TCA;int _TCB;int _TCC;void*_TCD;int*_TCE;int _TCF;void*_TD0;void*_TD1;void*_TD2;void*_TD3;int _TD4;void*_TD5;int*_TD6;int _TD7;void*_TD8;void*_TD9;const struct _CycFn*_TDA;struct Cyc_List_List*_TDB;struct Cyc_List_List*_TDC;int _TDD;void*_TDE;int*_TDF;int _TE0;void*_TE1;void*_TE2;struct Cyc_Absyn_Aggrdecl*_TE3;int _TE4;struct Cyc_Absyn_Aggrdecl*_TE5;int _TE6;int _TE7;const struct _CycFn*_TE8;struct Cyc_List_List*_TE9;struct Cyc_List_List*_TEA;int _TEB;const struct _CycFn*_TEC;struct Cyc_List_List*_TED;struct Cyc_List_List*_TEE;int _TEF;void*_TF0;int*_TF1;int _TF2;void*_TF3;void*_TF4;struct Cyc_Absyn_Datatypedecl*_TF5;int _TF6;struct Cyc_Absyn_Datatypedecl*_TF7;int _TF8;int _TF9;struct Cyc_Absyn_Datatypefield*_TFA;int _TFB;struct Cyc_Absyn_Datatypefield*_TFC;int _TFD;int _TFE;const struct _CycFn*_TFF;struct Cyc_List_List*_T100;struct Cyc_List_List*_T101;int _T102;void*_T103;int*_T104;int _T105;void*_T106;int*_T107;int _T108;struct Cyc_Absyn_Exp*_T109;void*_T10A;struct Cyc_Absyn_Exp*_T10B;void*_T10C;int _T10D;struct Cyc_Warn_String_Warn_Warg_struct _T10E;struct Cyc_Warn_Int_Warn_Warg_struct _T10F;struct Cyc_Warn_String_Warn_Warg_struct _T110;struct Cyc_Warn_Exp_Warn_Warg_struct _T111;struct Cyc_Warn_String_Warn_Warg_struct _T112;struct Cyc_Warn_Int_Warn_Warg_struct _T113;struct Cyc_Warn_String_Warn_Warg_struct _T114;struct Cyc_Warn_Exp_Warn_Warg_struct _T115;struct Cyc_Warn_String_Warn_Warg_struct _T116;struct _fat_ptr _T117;
struct _tuple14 _T118=Cyc_Evexp_eval_const_exp(e1);intptr_t _T119;union Cyc_Absyn_Cnst _T11A;_T11A= _T118.f0;_T119= _T118.f1;{union Cyc_Absyn_Cnst c1=_T11A;intptr_t known1=_T119;
struct _tuple14 _T11B=Cyc_Evexp_eval_const_exp(e2);intptr_t _T11C;union Cyc_Absyn_Cnst _T11D;_T11D= _T11B.f0;_T11C= _T11B.f1;{union Cyc_Absyn_Cnst c2=_T11D;intptr_t known2=_T11C;_T0= known1;
# 726
if(!_T0)goto _TLDD;_T1= known2;if(!_T1)goto _TLDD;_T2= 
Cyc_Evexp_cmp_cnst(c1,c2);return _T2;_TLDD: {
# 729
unsigned e1case=Cyc_Evexp_exp_case_number(e1);
unsigned e2case=Cyc_Evexp_exp_case_number(e2);
# 732
if(e1case==e2case)goto _TLDF;_T3= e1case - e2case;_T4= (int)_T3;
return _T4;_TLDF:{struct _tuple20 _T11E;_T6= e1;
# 735
_T11E.f0= _T6->r;_T7= e2;_T11E.f1= _T7->r;_T5= _T11E;}{struct _tuple20 _T11E=_T5;struct Cyc_Absyn_Datatypefield*_T11F;struct Cyc_Absyn_Datatypedecl*_T120;struct Cyc_Absyn_Datatypefield*_T121;struct Cyc_Absyn_Datatypedecl*_T122;struct Cyc_Absyn_Aggrdecl*_T123;struct Cyc_List_List*_T124;struct Cyc_List_List*_T125;struct Cyc_Absyn_Aggrdecl*_T126;struct Cyc_List_List*_T127;intptr_t _T128;intptr_t _T129;struct Cyc_List_List*_T12A;enum Cyc_Absyn_Primop _T12B;enum Cyc_Absyn_Primop _T12C;struct Cyc_Absyn_Vardecl*_T12D;struct Cyc_Absyn_Exp*_T12E;struct Cyc_Absyn_Exp*_T12F;struct Cyc_Absyn_Exp*_T130;void*_T131;struct _fat_ptr _T132;struct _fat_ptr _T133;void*_T134;void*_T135;union Cyc_Absyn_Cnst _T136;union Cyc_Absyn_Cnst _T137;_T8= _T11E.f0;_T9= (int*)_T8;_TA= *_T9;switch(_TA){case 0: _TB= _T11E.f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=0)goto _TLE2;_TE= _T11E.f0;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TE;_T137= _T138->f1;}_TF= _T11E.f1;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TF;_T136= _T138->f1;}{union Cyc_Absyn_Cnst c1=_T137;union Cyc_Absyn_Cnst c2=_T136;_T10= 
# 738
Cyc_Evexp_cmp_cnst(c1,c2);return _T10;}_TLE2: goto _LL3D;case 1: _T11= _T11E.f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=1)goto _TLE4;_T14= _T11E.f0;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T14;_T15= _T138->f1;_T135= (void*)_T15;}_T16= _T11E.f1;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T16;_T17= _T138->f1;_T134= (void*)_T17;}{void*b1=_T135;void*b2=_T134;_T18= 
# 741
Cyc_Evexp_cmp_binding(b1,b2);return _T18;}_TLE4: goto _LL3D;case 2: _T19= _T11E.f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=2)goto _TLE6;_T1C= _T11E.f0;{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T1C;_T133= _T138->f1;}_T1D= _T11E.f1;{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T1D;_T132= _T138->f1;}{struct _fat_ptr s1=_T133;struct _fat_ptr s2=_T132;_T1E= 
# 744
Cyc_strcmp(s1,s2);return _T1E;}_TLE6: goto _LL3D;case 6: _T1F= _T11E.f1;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=6)goto _TLE8;_T22= _T11E.f0;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T22;_T135= _T138->f1;_T134= _T138->f2;_T131= _T138->f3;}_T23= _T11E.f1;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T23;_T130= _T138->f1;_T12F= _T138->f2;_T12E= _T138->f3;}{struct Cyc_Absyn_Exp*e11=_T135;struct Cyc_Absyn_Exp*e12=_T134;struct Cyc_Absyn_Exp*e13=_T131;struct Cyc_Absyn_Exp*e21=_T130;struct Cyc_Absyn_Exp*e22=_T12F;struct Cyc_Absyn_Exp*e23=_T12E;
# 749
int c1=Cyc_Evexp_exp_cmp(e11,e21);
if(c1==0)goto _TLEA;_T24= c1;
return _T24;_TLEA:
 c1= Cyc_Evexp_exp_cmp(e12,e22);
if(c1==0)goto _TLEC;_T25= c1;
return _T25;_TLEC: _T26= 
Cyc_Evexp_exp_cmp(e13,e23);return _T26;}_TLE8: goto _LL3D;case 26: _T27= _T11E.f1;_T28= (int*)_T27;_T29= *_T28;if(_T29!=26)goto _TLEE;_T2A= _T11E.f0;{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T2A;_T135= _T138->f1;_T134= _T138->f2;_T131= _T138->f3;}_T2B= _T11E.f1;{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T2B;_T12D= _T138->f1;_T130= _T138->f2;_T12F= _T138->f3;}{struct Cyc_Absyn_Vardecl*vd1=_T135;struct Cyc_Absyn_Exp*e11=_T134;struct Cyc_Absyn_Exp*e12=_T131;struct Cyc_Absyn_Vardecl*vd2=_T12D;struct Cyc_Absyn_Exp*e21=_T130;struct Cyc_Absyn_Exp*e22=_T12F;
# 758
if(vd1==vd2)goto _TLF0;_T2C= vd1;_T2D= (void*)_T2C;_T2E= vd2;_T2F= (void*)_T2E;_T30= 
Cyc_Core_nptrcmp(_T2D,_T2F);return _T30;_TLF0: _T135= e11;_T134= e12;_T131= e21;_T130= e22;goto _LL12;}_TLEE: goto _LL3D;case 7: _T31= _T11E.f1;_T32= (int*)_T31;_T33= *_T32;if(_T33!=7)goto _TLF2;_T34= _T11E.f0;{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T34;_T135= _T138->f1;_T134= _T138->f2;}_T35= _T11E.f1;{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T35;_T131= _T138->f1;_T130= _T138->f2;}_LL12:{struct Cyc_Absyn_Exp*e11=_T135;struct Cyc_Absyn_Exp*e12=_T134;struct Cyc_Absyn_Exp*e21=_T131;struct Cyc_Absyn_Exp*e22=_T130;_T135= e11;_T134= e12;_T131= e21;_T130= e22;goto _LL14;}_TLF2: goto _LL3D;case 8: _T36= _T11E.f1;_T37= (int*)_T36;_T38= *_T37;if(_T38!=8)goto _TLF4;_T39= _T11E.f0;{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T39;_T135= _T138->f1;_T134= _T138->f2;}_T3A= _T11E.f1;{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T3A;_T131= _T138->f1;_T130= _T138->f2;}_LL14:{struct Cyc_Absyn_Exp*e11=_T135;struct Cyc_Absyn_Exp*e12=_T134;struct Cyc_Absyn_Exp*e21=_T131;struct Cyc_Absyn_Exp*e22=_T130;_T135= e11;_T134= e12;_T131= e21;_T130= e22;goto _LL16;}_TLF4: goto _LL3D;case 9: _T3B= _T11E.f1;_T3C= (int*)_T3B;_T3D= *_T3C;if(_T3D!=9)goto _TLF6;_T3E= _T11E.f0;{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T3E;_T135= _T138->f1;_T134= _T138->f2;}_T3F= _T11E.f1;{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T3F;_T131= _T138->f1;_T130= _T138->f2;}_LL16:{struct Cyc_Absyn_Exp*e11=_T135;struct Cyc_Absyn_Exp*e12=_T134;struct Cyc_Absyn_Exp*e21=_T131;struct Cyc_Absyn_Exp*e22=_T130;
# 766
int c1=Cyc_Evexp_exp_cmp(e11,e21);
if(c1==0)goto _TLF8;_T40= c1;
return _T40;_TLF8: _T41= 
Cyc_Evexp_exp_cmp(e12,e22);return _T41;}_TLF6: goto _LL3D;case 3: _T42= _T11E.f1;_T43= (int*)_T42;_T44= *_T43;if(_T44!=3)goto _TLFA;_T45= _T11E.f0;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T45;_T12C= _T138->f1;_T135= _T138->f2;}_T46= _T11E.f1;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T46;_T12B= _T138->f1;_T134= _T138->f2;}{enum Cyc_Absyn_Primop p1=_T12C;struct Cyc_List_List*es1=_T135;enum Cyc_Absyn_Primop p2=_T12B;struct Cyc_List_List*es2=_T134;_T47= p1;_T48= (int)_T47;_T49= p2;_T4A= (int)_T49;{
# 772
int c1=_T48 - _T4A;
if(c1==0)goto _TLFC;_T4B= c1;
return _T4B;_TLFC:
 _TL101: if(es1!=0)goto _TL102;else{goto _TL100;}_TL102: if(es2!=0)goto _TLFF;else{goto _TL100;}
_TLFF: _T4C= es1;_T4D= _T4C->hd;_T4E= (struct Cyc_Absyn_Exp*)_T4D;_T4F= es2;_T50= _T4F->hd;_T51= (struct Cyc_Absyn_Exp*)_T50;{int c2=Cyc_Evexp_exp_cmp(_T4E,_T51);
if(c2==0)goto _TL103;_T52= c2;
return _T52;_TL103:;}_T53= es1;
# 775
es1= _T53->tl;_T54= es2;es2= _T54->tl;goto _TL101;_TL100:
# 780
 return 0;}}_TLFA: goto _LL3D;case 17: _T55= _T11E.f1;_T56= (int*)_T55;_T57= *_T56;switch(_T57){case 17: _T58= _T11E.f0;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T58;_T59= _T138->f1;_T135= (void*)_T59;}_T5A= _T11E.f1;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T5A;_T5B= _T138->f1;_T134= (void*)_T5B;}{void*t1=_T135;void*t2=_T134;_T5C= 
# 783
Cyc_Evexp_unify_and_cmp(t1,t2);return _T5C;}case 18: _T5D= _T11E.f0;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T5D;_T5E= _T138->f1;_T135= (void*)_T5E;}_T5F= _T11E.f1;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T5F;_T134= _T138->f1;}{void*t1=_T135;struct Cyc_Absyn_Exp*e2a=_T134;_T60= e2a;{
# 786
void*e2atopt=_T60->topt;
if(e2atopt!=0)goto _TL106;{struct Cyc_Warn_String_Warn_Warg_struct _T138;_T138.tag= 0;
({__typeof__(_tag_fat("cannot handle sizeof(exp) here -- use sizeof(type)",sizeof(char),51U))_T139=_tag_fat("cannot handle sizeof(exp) here -- use sizeof(type)",sizeof(char),51U);_T138.f1= _T139;});_T61= _T138;}{struct Cyc_Warn_String_Warn_Warg_struct _T138=_T61;void*_T139[1];_T139[0]= & _T138;_T62= e2;_T63= _T62->loc;_T64= _tag_fat(_T139,sizeof(void*),1);Cyc_Warn_err2(_T63,_T64);}
return 0;_TL106: _T65= 
# 791
Cyc_Evexp_unify_and_cmp(t1,e2atopt);return _T65;}}default: goto _LL3D;};case 18: _T66= _T11E.f1;_T67= (int*)_T66;_T68= *_T67;switch(_T68){case 17: _T69= _T11E.f0;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T69;_T135= _T138->f1;}_T6A= _T11E.f1;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T6A;_T6B= _T138->f1;_T134= (void*)_T6B;}{struct Cyc_Absyn_Exp*e1a=_T135;void*t2=_T134;_T6C= e1a;{
# 794
void*e1atopt=_T6C->topt;
if(e1atopt!=0)goto _TL109;{struct Cyc_Warn_String_Warn_Warg_struct _T138;_T138.tag= 0;
({__typeof__(_tag_fat("cannot handle sizeof(exp) here -- use sizeof(type)",sizeof(char),51U))_T139=_tag_fat("cannot handle sizeof(exp) here -- use sizeof(type)",sizeof(char),51U);_T138.f1= _T139;});_T6D= _T138;}{struct Cyc_Warn_String_Warn_Warg_struct _T138=_T6D;void*_T139[1];_T139[0]= & _T138;_T6E= e1;_T6F= _T6E->loc;_T70= _tag_fat(_T139,sizeof(void*),1);Cyc_Warn_err2(_T6F,_T70);}
return 0;_TL109: _T71= 
# 799
Cyc_Evexp_unify_and_cmp(e1atopt,t2);return _T71;}}case 18: _T72= _T11E.f0;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T72;_T135= _T138->f1;}_T73= _T11E.f1;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T73;_T134= _T138->f1;}{struct Cyc_Absyn_Exp*e1a=_T135;struct Cyc_Absyn_Exp*e2a=_T134;_T74= e1a;{
# 802
void*e1atopt=_T74->topt;_T75= e2a;{
void*e2atopt=_T75->topt;
if(e1atopt!=0)goto _TL10B;{struct Cyc_Warn_String_Warn_Warg_struct _T138;_T138.tag= 0;
({__typeof__(_tag_fat("cannot handle sizeof(exp) here -- use sizeof(type)",sizeof(char),51U))_T139=_tag_fat("cannot handle sizeof(exp) here -- use sizeof(type)",sizeof(char),51U);_T138.f1= _T139;});_T76= _T138;}{struct Cyc_Warn_String_Warn_Warg_struct _T138=_T76;void*_T139[1];_T139[0]= & _T138;_T77= e1;_T78= _T77->loc;_T79= _tag_fat(_T139,sizeof(void*),1);Cyc_Warn_err2(_T78,_T79);}
return 0;
_TL10B: if(e2atopt!=0)goto _TL10D;{struct Cyc_Warn_String_Warn_Warg_struct _T138;_T138.tag= 0;
({__typeof__(_tag_fat("cannot handle sizeof(exp) here -- use sizeof(type)",sizeof(char),51U))_T139=_tag_fat("cannot handle sizeof(exp) here -- use sizeof(type)",sizeof(char),51U);_T138.f1= _T139;});_T7A= _T138;}{struct Cyc_Warn_String_Warn_Warg_struct _T138=_T7A;void*_T139[1];_T139[0]= & _T138;_T7B= e2;_T7C= _T7B->loc;_T7D= _tag_fat(_T139,sizeof(void*),1);Cyc_Warn_err2(_T7C,_T7D);}
return 0;_TL10D: _T7E= 
# 811
Cyc_Evexp_unify_and_cmp(e1atopt,e2atopt);return _T7E;}}}default: goto _LL3D;};case 19: _T7F= _T11E.f1;_T80= (int*)_T7F;_T81= *_T80;if(_T81!=19)goto _TL10F;_T82= _T11E.f0;{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T82;_T83= _T138->f1;_T135= (void*)_T83;_T134= _T138->f2;}_T84= _T11E.f1;{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T84;_T85= _T138->f1;_T131= (void*)_T85;_T12A= _T138->f2;}{void*t1=_T135;struct Cyc_List_List*f1=_T134;void*t2=_T131;struct Cyc_List_List*f2=_T12A;
# 814
int c1=Cyc_Evexp_unify_and_cmp(t1,t2);
if(c1==0)goto _TL111;_T86= c1;
return _T86;_TL111: {
int l1=Cyc_List_length(f1);
int l2=Cyc_List_length(f2);
if(l1 >= l2)goto _TL113;_T87= - 1;
return _T87;_TL113:
 if(l2 >= l1)goto _TL115;
return 1;_TL115:
 _TL11A: if(f1!=0)goto _TL11B;else{goto _TL119;}_TL11B: if(f2!=0)goto _TL118;else{goto _TL119;}
_TL118:{struct _tuple20 _T138;_T89= f1;_T138.f0= _T89->hd;_T8A= f2;_T138.f1= _T8A->hd;_T88= _T138;}{struct _tuple20 _T138=_T88;struct _fat_ptr*_T139;struct _fat_ptr*_T13A;_T8B= _T138.f0;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T13B=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T8B;_T13A= _T13B->f1;}_T8C= _T138.f1;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T13B=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T8C;_T139= _T13B->f1;}{struct _fat_ptr*fn1=_T13A;struct _fat_ptr*fn2=_T139;
# 826
int c=Cyc_strptrcmp(fn1,fn2);
if(c==0)goto _TL11C;_T8D= c;
return _T8D;_TL11C: goto _LL3F;}_LL3F:;}_T8E= f1;
# 823
f1= _T8E->tl;_T8F= f2;f2= _T8F->tl;goto _TL11A;_TL119:
# 831
 return 0;}}_TL10F: goto _LL3D;case 14: _T90= _T11E.f1;_T91= (int*)_T90;_T92= *_T91;if(_T92!=14)goto _TL11E;_T93= _T11E.f0;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T93;_T94= _T138->f1;_T135= (void*)_T94;_T134= _T138->f2;}_T95= _T11E.f1;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T95;_T96= _T138->f1;_T131= (void*)_T96;_T130= _T138->f2;}{void*t1=_T135;struct Cyc_Absyn_Exp*e1a=_T134;void*t2=_T131;struct Cyc_Absyn_Exp*e2a=_T130;
# 834
int c1=Cyc_Evexp_unify_and_cmp(t1,t2);
if(c1==0)goto _TL120;_T97= c1;
return _T97;_TL120: _T98= 
Cyc_Evexp_exp_cmp(e1a,e2a);return _T98;}_TL11E: goto _LL3D;case 38: _T99= _T11E.f1;_T9A= (int*)_T99;_T9B= *_T9A;if(_T9B!=38)goto _TL122;_T9C= _T11E.f0;{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T9C;_T9D= _T138->f1;_T135= (void*)_T9D;}_T9E= _T11E.f1;{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T9E;_T9F= _T138->f1;_T134= (void*)_T9F;}{void*t1=_T135;void*t2=_T134;_TA0= 
# 840
Cyc_Evexp_unify_and_cmp(t1,t2);return _TA0;}_TL122: goto _LL3D;case 40: _TA1= _T11E.f1;_TA2= (int*)_TA1;_TA3= *_TA2;if(_TA3!=40)goto _TL124;_TA4= _T11E.f0;{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_TA4;_T135= _T138->f1;}_TA5= _T11E.f1;{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_TA5;_T134= _T138->f1;}{struct Cyc_Absyn_Exp*e1=_T135;struct Cyc_Absyn_Exp*e2=_T134;_T135= e1;_T134= e2;goto _LL2A;}_TL124: goto _LL3D;case 12: _TA6= _T11E.f1;_TA7= (int*)_TA6;_TA8= *_TA7;if(_TA8!=12)goto _TL126;_TA9= _T11E.f0;{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_TA9;_T135= _T138->f1;}_TAA= _T11E.f1;{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_TAA;_T134= _T138->f1;}_LL2A:{struct Cyc_Absyn_Exp*e1=_T135;struct Cyc_Absyn_Exp*e2=_T134;_TAB= 
# 845
Cyc_Evexp_exp_cmp(e1,e2);return _TAB;}_TL126: goto _LL3D;case 13: _TAC= _T11E.f1;_TAD= (int*)_TAC;_TAE= *_TAD;if(_TAE!=13)goto _TL128;_TAF= _T11E.f0;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TAF;_T135= _T138->f1;_T134= _T138->f2;}_TB0= _T11E.f1;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TB0;_T130= _T138->f1;_T131= _T138->f2;}{struct Cyc_Absyn_Exp*e1=_T135;struct Cyc_List_List*t1=_T134;struct Cyc_Absyn_Exp*e2=_T130;struct Cyc_List_List*t2=_T131;
# 848
int c1=Cyc_Evexp_exp_cmp(e1,e2);
if(c1==0)goto _TL12A;_TB1= c1;
return _TB1;_TL12A: _TB2= & Cyc_Evexp_unify_and_cmp__fn;_TB3= t1;_TB4= t2;_TB5= 
Cyc_List_list_cmp(_TB2,_TB3,_TB4);return _TB5;}_TL128: goto _LL3D;case 15: _TB6= _T11E.f1;_TB7= (int*)_TB6;_TB8= *_TB7;if(_TB8!=15)goto _TL12C;_TB9= _T11E.f0;{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_TB9;_T135= _T138->f1;}_TBA= _T11E.f1;{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_TBA;_T134= _T138->f1;}{struct Cyc_Absyn_Exp*e1=_T135;struct Cyc_Absyn_Exp*e2=_T134;_TBB= 
# 854
Cyc_Evexp_exp_cmp(e1,e2);return _TBB;}_TL12C: goto _LL3D;case 27: _TBC= _T11E.f1;_TBD= (int*)_TBC;_TBE= *_TBD;if(_TBE!=27)goto _TL12E;_TBF= _T11E.f0;{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TBF;_T135= _T138->f1;_TC0= _T138->f2;_T134= (void*)_TC0;_T129= _T138->f3;}_TC1= _T11E.f1;{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TC1;_T130= _T138->f1;_TC2= _T138->f2;_T131= (void*)_TC2;_T128= _T138->f3;}{struct Cyc_Absyn_Exp*e1=_T135;void*t1=_T134;intptr_t b1=_T129;struct Cyc_Absyn_Exp*e2=_T130;void*t2=_T131;intptr_t b2=_T128;
# 857
intptr_t c1=b1 - b2;_TC3= c1;_TC4= (intptr_t)0;
if(_TC3==_TC4)goto _TL130;_TC5= c1;_TC6= (int)_TC5;
return _TC6;_TL130: _TC7= 
Cyc_Evexp_unify_and_cmp(t1,t2);c1= (intptr_t)_TC7;_TC8= c1;_TC9= (intptr_t)0;
if(_TC8==_TC9)goto _TL132;_TCA= c1;_TCB= (int)_TCA;
return _TCB;_TL132: _TCC= 
Cyc_Evexp_exp_cmp(e1,e2);return _TCC;}_TL12E: goto _LL3D;case 29: _TCD= _T11E.f1;_TCE= (int*)_TCD;_TCF= *_TCE;if(_TCF!=29)goto _TL134;_TD0= _T11E.f0;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TD0;_TD1= _T138->f1;_T135= (void*)_TD1;_T12A= _T138->f3;}_TD2= _T11E.f1;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TD2;_TD3= _T138->f1;_T134= (void*)_TD3;_T127= _T138->f3;}{void*t1=_T135;struct Cyc_List_List*des1=_T12A;void*t2=_T134;struct Cyc_List_List*des2=_T127;
# 866
int c1=0;
if(t1==0)goto _TL136;if(t2==0)goto _TL136;
c1= Cyc_Evexp_unify_and_cmp(t1,t2);goto _TL137;
_TL136: if(t1!=0)goto _TL138;
c1= - 1;goto _TL139;
_TL138: if(t2!=0)goto _TL13A;
c1= 1;goto _TL13B;_TL13A: _TL13B: _TL139: _TL137:
 if(c1==0)goto _TL13C;_TD4= c1;
return _TD4;_TL13C: _T12A= des1;_T127= des2;goto _LL34;}_TL134: goto _LL3D;case 25: _TD5= _T11E.f1;_TD6= (int*)_TD5;_TD7= *_TD6;if(_TD7!=25)goto _TL13E;_TD8= _T11E.f0;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TD8;_T12A= _T138->f1;}_TD9= _T11E.f1;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TD9;_T127= _T138->f1;}_LL34:{struct Cyc_List_List*des1=_T12A;struct Cyc_List_List*des2=_T127;_TDA= & Cyc_Evexp_designator_exp_cmp__fn;_TDB= des1;_TDC= des2;_TDD= 
# 877
Cyc_List_list_cmp(_TDA,_TDB,_TDC);return _TDD;}_TL13E: goto _LL3D;case 28: _TDE= _T11E.f1;_TDF= (int*)_TDE;_TE0= *_TDF;if(_TE0!=28)goto _TL140;_TE1= _T11E.f0;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_TE1;_T12A= _T138->f2;_T127= _T138->f3;_T126= _T138->f4;}_TE2= _T11E.f1;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_TE2;_T125= _T138->f2;_T124= _T138->f3;_T123= _T138->f4;}{struct Cyc_List_List*ts1=_T12A;struct Cyc_List_List*des1=_T127;struct Cyc_Absyn_Aggrdecl*ad1=_T126;struct Cyc_List_List*ts2=_T125;struct Cyc_List_List*des2=_T124;struct Cyc_Absyn_Aggrdecl*ad2=_T123;_TE3= ad1;_TE4= (int)_TE3;_TE5= ad2;_TE6= (int)_TE5;{
# 880
int c1=_TE4 - _TE6;
if(c1==0)goto _TL142;_TE7= c1;
return _TE7;_TL142: _TE8= & Cyc_Evexp_unify_and_cmp__fn;_TE9= ts1;_TEA= ts2;
c1= Cyc_List_list_cmp(_TE8,_TE9,_TEA);
if(c1==0)goto _TL144;_TEB= c1;
return _TEB;_TL144: _TEC= & Cyc_Evexp_designator_exp_cmp__fn;_TED= des1;_TEE= des1;_TEF= 
Cyc_List_list_cmp(_TEC,_TED,_TEE);return _TEF;}}_TL140: goto _LL3D;case 30: _TF0= _T11E.f1;_TF1= (int*)_TF0;_TF2= *_TF1;if(_TF2!=30)goto _TL146;_TF3= _T11E.f0;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_TF3;_T12A= _T138->f1;_T122= _T138->f2;_T121= _T138->f3;}_TF4= _T11E.f1;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T138=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_TF4;_T127= _T138->f1;_T120= _T138->f2;_T11F= _T138->f3;}{struct Cyc_List_List*es1=_T12A;struct Cyc_Absyn_Datatypedecl*dd1=_T122;struct Cyc_Absyn_Datatypefield*df1=_T121;struct Cyc_List_List*es2=_T127;struct Cyc_Absyn_Datatypedecl*dd2=_T120;struct Cyc_Absyn_Datatypefield*df2=_T11F;_TF5= dd1;_TF6= (int)_TF5;_TF7= dd2;_TF8= (int)_TF7;{
# 889
int c1=_TF6 - _TF8;
if(c1==0)goto _TL148;_TF9= c1;
return _TF9;_TL148: _TFA= df1;_TFB= (int)_TFA;_TFC= df2;_TFD= (int)_TFC;
c1= _TFB - _TFD;
if(c1==0)goto _TL14A;_TFE= c1;
return _TFE;_TL14A: _TFF= & Cyc_Evexp_exp_cmp__fn;_T100= es1;_T101= es2;_T102= 
Cyc_List_list_cmp(_TFF,_T100,_T101);return _T102;}}_TL146: goto _LL3D;case 31: _T103= _T11E.f1;_T104= (int*)_T103;_T105= *_T104;if(_T105!=31)goto _TL14C;goto _LL3C;_TL14C: goto _LL3D;case 32: _T106= _T11E.f1;_T107= (int*)_T106;_T108= *_T107;if(_T108!=32)goto _TL14E;_LL3C: _T109= e1;_T10A= (void*)_T109;_T10B= e2;_T10C= (void*)_T10B;_T10D= 
# 900
Cyc_Core_nptrcmp(_T10A,_T10C);return _T10D;_TL14E: goto _LL3D;default: _LL3D:{struct Cyc_Warn_String_Warn_Warg_struct _T138;_T138.tag= 0;
# 903
({__typeof__(_tag_fat("Evexp::exp_cmp, unexpected case $([",sizeof(char),36U))_T139=_tag_fat("Evexp::exp_cmp, unexpected case $([",sizeof(char),36U);_T138.f1= _T139;});_T10E= _T138;}{struct Cyc_Warn_String_Warn_Warg_struct _T138=_T10E;{struct Cyc_Warn_Int_Warn_Warg_struct _T139;_T139.tag= 12;_T139.f1= e1case;_T10F= _T139;}{struct Cyc_Warn_Int_Warn_Warg_struct _T139=_T10F;{struct Cyc_Warn_String_Warn_Warg_struct _T13A;_T13A.tag= 0;({__typeof__(_tag_fat("]",sizeof(char),2U))_T13B=_tag_fat("]",sizeof(char),2U);_T13A.f1= _T13B;});_T110= _T13A;}{struct Cyc_Warn_String_Warn_Warg_struct _T13A=_T110;{struct Cyc_Warn_Exp_Warn_Warg_struct _T13B;_T13B.tag= 4;_T13B.f1= e1;_T111= _T13B;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T13B=_T111;{struct Cyc_Warn_String_Warn_Warg_struct _T13C;_T13C.tag= 0;({__typeof__(_tag_fat(",[",sizeof(char),3U))_T13D=_tag_fat(",[",sizeof(char),3U);_T13C.f1= _T13D;});_T112= _T13C;}{struct Cyc_Warn_String_Warn_Warg_struct _T13C=_T112;{struct Cyc_Warn_Int_Warn_Warg_struct _T13D;_T13D.tag= 12;_T13D.f1= e2case;_T113= _T13D;}{struct Cyc_Warn_Int_Warn_Warg_struct _T13D=_T113;{struct Cyc_Warn_String_Warn_Warg_struct _T13E;_T13E.tag= 0;({__typeof__(_tag_fat("]",sizeof(char),2U))_T13F=_tag_fat("]",sizeof(char),2U);_T13E.f1= _T13F;});_T114= _T13E;}{struct Cyc_Warn_String_Warn_Warg_struct _T13E=_T114;{struct Cyc_Warn_Exp_Warn_Warg_struct _T13F;_T13F.tag= 4;_T13F.f1= e2;_T115= _T13F;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T13F=_T115;{struct Cyc_Warn_String_Warn_Warg_struct _T140;_T140.tag= 0;
({__typeof__(_tag_fat(")",sizeof(char),2U))_T141=_tag_fat(")",sizeof(char),2U);_T140.f1= _T141;});_T116= _T140;}{struct Cyc_Warn_String_Warn_Warg_struct _T140=_T116;void*_T141[9];_T141[0]= & _T138;_T141[1]= & _T139;_T141[2]= & _T13A;_T141[3]= & _T13B;_T141[4]= & _T13C;_T141[5]= & _T13D;_T141[6]= & _T13E;_T141[7]= & _T13F;_T141[8]= & _T140;_T117= _tag_fat(_T141,sizeof(void*),9);Cyc_Warn_impos2(_T117);}}}}}}}}}};}}}}}
# 908
int Cyc_Evexp_uint_exp_cmp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){intptr_t _T0;intptr_t _T1;unsigned _T2;int _T3;int _T4;
# 910
e1= Cyc_Evexp_strip_cast(e1);
e2= Cyc_Evexp_strip_cast(e2);{
struct _tuple14 _T5=Cyc_Evexp_eval_const_exp(e1);intptr_t _T6;union Cyc_Absyn_Cnst _T7;_T7= _T5.f0;_T6= _T5.f1;{union Cyc_Absyn_Cnst c1=_T7;intptr_t known1=_T6;
struct _tuple14 _T8=Cyc_Evexp_eval_const_exp(e2);intptr_t _T9;union Cyc_Absyn_Cnst _TA;_TA= _T8.f0;_T9= _T8.f1;{union Cyc_Absyn_Cnst c2=_TA;intptr_t known2=_T9;_T0= known1;
if(!_T0)goto _TL150;_T1= known2;if(!_T1)goto _TL150;{
struct _tuple11 _TB=Cyc_Evexp_eval_const_uint_exp(e1);unsigned _TC;_TC= _TB.f0;{unsigned i1=_TC;
struct _tuple11 _TD=Cyc_Evexp_eval_const_uint_exp(e2);unsigned _TE;_TE= _TD.f0;{unsigned i2=_TE;_T2= i1 - i2;_T3= (int)_T2;
return _T3;}}}_TL150: _T4= 
# 919
Cyc_Evexp_exp_cmp(e1,e2);return _T4;}}}}
# 922
intptr_t Cyc_Evexp_same_uint_const_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){int _T0;int _T1;intptr_t _T2;_T0= Cyc_Evexp_uint_exp_cmp(e1,e2);_T1= _T0==0;_T2= (intptr_t)_T1;return _T2;}
# 924
intptr_t Cyc_Evexp_lte_const_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){intptr_t _T0;intptr_t _T1;int _T2;intptr_t _T3;intptr_t _T4;
struct _tuple11 _T5=Cyc_Evexp_eval_const_uint_exp(e1);intptr_t _T6;unsigned _T7;_T7= _T5.f0;_T6= _T5.f1;{unsigned i1=_T7;intptr_t known1=_T6;
struct _tuple11 _T8=Cyc_Evexp_eval_const_uint_exp(e2);intptr_t _T9;unsigned _TA;_TA= _T8.f0;_T9= _T8.f1;{unsigned i2=_TA;intptr_t known2=_T9;_T0= known1;
if(!_T0)goto _TL152;_T1= known2;if(!_T1)goto _TL152;_T2= i1 <= i2;_T3= (intptr_t)_T2;
return _T3;_TL152: _T4= 
Cyc_Evexp_same_uint_const_exp(e1,e2);return _T4;}}}
# 934
intptr_t Cyc_Evexp_okay_szofarg(void*t){int*_T0;unsigned _T1;void*_T2;void*_T3;int*_T4;unsigned _T5;intptr_t _T6;intptr_t _T7;intptr_t _T8;void*_T9;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TA;union Cyc_Absyn_AggrInfo _TB;struct _union_AggrInfo_UnknownAggr _TC;unsigned _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct _fat_ptr _TF;void*_T10;union Cyc_Absyn_AggrInfo _T11;struct _union_AggrInfo_KnownAggr _T12;struct Cyc_Absyn_Aggrdecl**_T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_Absyn_AggrdeclImpl*_T15;intptr_t _T16;struct _RegionHandle*_T17;struct _RegionHandle*_T18;struct Cyc_Absyn_Aggrdecl*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_Aggrdecl*_T1C;struct Cyc_Absyn_AggrdeclImpl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;struct _RegionHandle*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_Absyn_Aggrfield*_T23;void*_T24;void*_T25;intptr_t _T26;struct Cyc_List_List*_T27;struct Cyc_Absyn_Tvar*_T28;struct Cyc_Absyn_Kind*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Absyn_Kind*_T2B;enum Cyc_Absyn_KindQual _T2C;int _T2D;int _T2E;intptr_t _T2F;struct Cyc_Absyn_Vardecl*_T30;void*_T31;intptr_t _T32;intptr_t _T33;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T34;struct Cyc_Core_Opt*_T35;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T36;struct Cyc_Core_Opt*_T37;struct Cyc_Core_Opt*_T38;struct Cyc_Absyn_Kind*_T39;struct Cyc_Absyn_Kind*_T3A;enum Cyc_Absyn_KindQual _T3B;intptr_t _T3C;intptr_t _T3D;intptr_t _T3E;struct Cyc_Absyn_ArrayInfo _T3F;struct Cyc_Absyn_ArrayInfo _T40;int _T41;intptr_t _T42;intptr_t _T43;struct Cyc_List_List*_T44;void*_T45;struct Cyc_Absyn_Aggrfield*_T46;void*_T47;intptr_t _T48;intptr_t _T49;struct Cyc_List_List*_T4A;intptr_t _T4B;intptr_t _T4C;struct Cyc_Absyn_Typedefdecl*_T4D;struct Cyc_Core_Opt*_T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct Cyc_Warn_Typ_Warn_Warg_struct _T50;struct _fat_ptr _T51;struct Cyc_Absyn_Typedefdecl*_T52;struct Cyc_Core_Opt*_T53;void*_T54;struct Cyc_Absyn_Kind*_T55;enum Cyc_Absyn_KindQual _T56;int _T57;int _T58;intptr_t _T59;
void*_T5A=Cyc_Absyn_compress(t);struct Cyc_Absyn_Typedefdecl*_T5B;struct Cyc_Absyn_Exp*_T5C;struct Cyc_List_List*_T5D;void*_T5E;_T0= (int*)_T5A;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5A;_T2= _T5F->f1;_T5E= (void*)_T2;_T5D= _T5F->f2;}{void*c=_T5E;struct Cyc_List_List*ts=_T5D;struct Cyc_Absyn_Aggrdecl*_T5F;_T3= c;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 23: _T6= (intptr_t)0;
# 939
return _T6;case 5: goto _LL23;case 1: _LL23: goto _LL25;case 2: _LL25: goto _LL27;case 3: _LL27: goto _LL29;case 21: _LL29: goto _LL2B;case 19: _LL2B: goto _LL2D;case 4: _LL2D: goto _LL2F;case 18: _LL2F: goto _LL31;case 22: _LL31: goto _LL33;case 20: _LL33: _T7= (intptr_t)1;
# 950
return _T7;case 0: goto _LL37;case 6: _LL37: goto _LL39;case 8: _LL39: goto _LL3B;case 7: _LL3B: goto _LL3D;case 9: _LL3D: goto _LL3F;case 11: _LL3F: goto _LL41;case 12: _LL41: goto _LL43;case 13: _LL43: goto _LL45;case 14: _LL45: goto _LL47;case 10: _LL47: goto _LL49;case 15: _LL49: goto _LL4B;case 16: _LL4B: goto _LL4D;case 17: _LL4D: _T8= (intptr_t)0;
# 966
return _T8;default: _T9= c;_TA= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T9;_TB= _TA->f1;_TC= _TB.UnknownAggr;_TD= _TC.tag;if(_TD!=1)goto _TL156;{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;
# 968
({__typeof__(_tag_fat("szof on unchecked StructType",sizeof(char),29U))_T61=_tag_fat("szof on unchecked StructType",sizeof(char),29U);_T60.f1= _T61;});_TE= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_TE;void*_T61[1];_T61[0]= & _T60;_TF= _tag_fat(_T61,sizeof(void*),1);Cyc_Warn_impos2(_TF);}goto _TL157;_TL156: _T10= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T60=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T10;_T11= _T60->f1;_T12= _T11.KnownAggr;_T13= _T12.val;{struct Cyc_Absyn_Aggrdecl*_T61=*_T13;_T5F= _T61;}}{struct Cyc_Absyn_Aggrdecl*ad=_T5F;_T14= ad;_T15= _T14->impl;
# 970
if(_T15!=0)goto _TL158;_T16= (intptr_t)0;
return _T16;_TL158: {struct _RegionHandle _T60=_new_region(0U,"temp");struct _RegionHandle*temp=& _T60;_push_region(temp);_T17= temp;_T18= temp;_T19= ad;_T1A= _T19->tvs;_T1B= ts;{
# 973
struct Cyc_List_List*inst=Cyc_List_rzip(_T17,_T18,_T1A,_T1B);_T1C= ad;_T1D= _T1C->impl;_T1E= 
_check_null(_T1D);{struct Cyc_List_List*fs=_T1E->fields;_TL15D: if(fs!=0)goto _TL15B;else{goto _TL15C;}
_TL15B: _T1F= temp;_T20= inst;_T21= fs;_T22= _T21->hd;_T23= (struct Cyc_Absyn_Aggrfield*)_T22;_T24= _T23->type;_T25= Cyc_Tcutil_rsubstitute(_T1F,_T20,_T24);_T26= Cyc_Evexp_okay_szofarg(_T25);if(_T26)goto _TL15E;else{goto _TL160;}
_TL160:{intptr_t _T61=(intptr_t)0;_npop_handler(0);return _T61;}_TL15E: _T27= fs;
# 974
fs= _T27->tl;goto _TL15D;_TL15C:;}{intptr_t _T61=(intptr_t)1;_npop_handler(0);return _T61;}}_pop_region();}}_TL157:;};}case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T5F=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T5A;_T5E= _T5F->f1;}{struct Cyc_Absyn_Tvar*tv=_T5E;_T28= tv;_T29= & Cyc_Kinds_bk;_T2A= (struct Cyc_Absyn_Kind*)_T29;_T2B= 
# 980
Cyc_Kinds_tvar_kind(_T28,_T2A);_T2C= _T2B->kind;_T2D= (int)_T2C;_T2E= _T2D==2;_T2F= (intptr_t)_T2E;return _T2F;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T5F=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T5A;_T5E= _T5F->f1;}{struct Cyc_Absyn_Vardecl*vd=_T5E;_T30= vd;_T31= _T30->type;_T32= 
# 982
Cyc_Evexp_okay_szofarg(_T31);return _T32;}case 3: _T33= (intptr_t)0;
# 984
return _T33;case 1: _T34= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T5A;_T35= _T34->f1;if(_T35==0)goto _TL161;_T36= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T5A;_T37= _T36->f1;_T38= (struct Cyc_Core_Opt*)_T37;_T39= _T38->v;_T3A= (struct Cyc_Absyn_Kind*)_T39;_T3B= _T3A->kind;if(_T3B!=Cyc_Absyn_BoxKind)goto _TL163;_T3C= (intptr_t)1;
# 986
return _T3C;_TL163: goto _LLB;_TL161: _LLB: _T3D= (intptr_t)0;
# 988
return _T3D;case 4: _T3E= (intptr_t)1;
# 992
return _T3E;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T5F=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T5A;_T3F= _T5F->f1;_T5E= _T3F.elt_type;_T40= _T5F->f1;_T5C= _T40.num_elts;}{void*t2=_T5E;struct Cyc_Absyn_Exp*e=_T5C;_T41= e!=0;_T42= (intptr_t)_T41;
# 995
return _T42;}case 6: _T43= (intptr_t)0;
# 997
return _T43;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T5F=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T5A;_T5D= _T5F->f3;}{struct Cyc_List_List*fs=_T5D;
# 999
_TL168: if(fs!=0)goto _TL166;else{goto _TL167;}
_TL166: _T44= fs;_T45= _T44->hd;_T46= (struct Cyc_Absyn_Aggrfield*)_T45;_T47= _T46->type;_T48= Cyc_Evexp_okay_szofarg(_T47);if(_T48)goto _TL169;else{goto _TL16B;}
_TL16B: _T49= (intptr_t)0;return _T49;_TL169: _T4A= fs;
# 999
fs= _T4A->tl;goto _TL168;_TL167: _T4B= (intptr_t)1;
# 1002
return _T4B;}case 10: goto _LL18;case 9: _LL18: goto _LL1A;case 11: _LL1A: _T4C= (intptr_t)0;
# 1006
return _T4C;default:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T5F=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T5A;_T5B= _T5F->f3;}{struct Cyc_Absyn_Typedefdecl*td=_T5B;
# 1009
if(td==0)goto _TL16E;else{goto _TL16F;}_TL16F: _T4D= td;_T4E= _T4D->kind;if(_T4E==0)goto _TL16E;else{goto _TL16C;}
_TL16E:{struct Cyc_Warn_String_Warn_Warg_struct _T5F;_T5F.tag= 0;({__typeof__(_tag_fat("szof typedeftype ",sizeof(char),18U))_T60=_tag_fat("szof typedeftype ",sizeof(char),18U);_T5F.f1= _T60;});_T4F= _T5F;}{struct Cyc_Warn_String_Warn_Warg_struct _T5F=_T4F;{struct Cyc_Warn_Typ_Warn_Warg_struct _T60;_T60.tag= 2;_T60.f1= t;_T50= _T60;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T60=_T50;void*_T61[2];_T61[0]= & _T5F;_T61[1]= & _T60;_T51= _tag_fat(_T61,sizeof(void*),2);Cyc_Warn_impos2(_T51);}}goto _TL16D;_TL16C: _TL16D: _T52= td;_T53= _T52->kind;_T54= _T53->v;_T55= (struct Cyc_Absyn_Kind*)_T54;_T56= _T55->kind;_T57= (int)_T56;_T58= _T57==2;_T59= (intptr_t)_T58;
return _T59;}};}
