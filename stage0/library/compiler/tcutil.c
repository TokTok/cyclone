#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 125 "./cyclone/library/std/core.h"
int Cyc_Core_intcmp(int,int);extern char Cyc_Core_Not_found[10U];
# 179
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 89
extern struct Cyc_List_List*Cyc_List_rmap_c(struct _RegionHandle*,const struct _CycFn*,void*,struct Cyc_List_List*);
# 97
extern struct Cyc_List_List*Cyc_List_map2(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 134
extern void Cyc_List_iter(const struct _CycFn*,struct Cyc_List_List*);
# 162
extern struct Cyc_List_List*Cyc_List_revappend(struct Cyc_List_List*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 219
extern struct Cyc_List_List*Cyc_List_rimp_merge_sort(const struct _CycFn*,struct Cyc_List_List*);
# 251
extern intptr_t Cyc_List_forall_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 255
extern intptr_t Cyc_List_exists(const struct _CycFn*,struct Cyc_List_List*);
# 258
extern intptr_t Cyc_List_exists_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 267
extern struct Cyc_List_List*Cyc_List_zip(struct Cyc_List_List*,struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple0{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 300
extern struct _tuple0 Cyc_List_rsplit(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*);
# 317
extern intptr_t Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 331
extern void*Cyc_List_assoc_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);
# 378
extern int Cyc_List_list_cmp(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 170
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 192
enum Cyc_Absyn_AliasQualVal{Cyc_Absyn_Aliasable_qual =0U,Cyc_Absyn_Unique_qual =1U,Cyc_Absyn_Refcnt_qual =2U,Cyc_Absyn_Restricted_qual =3U};
# 211 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;intptr_t is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};
# 350
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_UnknownDatatype(struct Cyc_Absyn_UnknownDatatypeInfo);struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;intptr_t is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 373
union Cyc_Absyn_AggrInfo Cyc_Absyn_UnknownAggr(enum Cyc_Absyn_AggrKind,struct _tuple1*,struct Cyc_Core_Opt*);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;uintptr_t loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct{int tag;int f1;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct{int tag;struct _fat_ptr f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;void*f4;const char*f5;const char*f6;intptr_t f7;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple7 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 602
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 637
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 677
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;intptr_t fat_result;intptr_t inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;intptr_t f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;intptr_t f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;intptr_t f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct{int tag;intptr_t f1;struct _fat_ptr f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;intptr_t f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple10{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple10 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple10 f2;struct _tuple10 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple10 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
# 1054
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 1059
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1066
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1072
void*Cyc_Absyn_compress(void*);
# 1076
intptr_t Cyc_Absyn_type2bool(intptr_t,void*);
# 1085
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1090
extern void*Cyc_Absyn_uint_type;extern void*Cyc_Absyn_ulong_type;extern void*Cyc_Absyn_ulonglong_type;extern void*Cyc_Absyn_uint128_type;extern void*Cyc_Absyn_uintptr_type;
# 1092
extern void*Cyc_Absyn_sint_type;extern void*Cyc_Absyn_slong_type;extern void*Cyc_Absyn_slonglong_type;extern void*Cyc_Absyn_sint128_type;extern void*Cyc_Absyn_sintptr_type;
# 1099
extern void*Cyc_Absyn_heap_rgn_type;
# 1101
extern void*Cyc_Absyn_al_qual_type;
# 1103
extern void*Cyc_Absyn_empty_effect;
# 1105
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1107
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);extern void*Cyc_Absyn_join_eff(struct Cyc_List_List*);extern void*Cyc_Absyn_regionsof_eff(void*);extern void*Cyc_Absyn_enum_type(struct _tuple1*,struct Cyc_Absyn_Enumdecl*);
# 1131
extern void*Cyc_Absyn_fat_bound_type;
# 1133
void*Cyc_Absyn_thin_bounds_exp(struct Cyc_Absyn_Exp*);
# 1135
void*Cyc_Absyn_bounds_one (void);
void*Cyc_Absyn_cvar_type(struct Cyc_Core_Opt*);
# 1138
void*Cyc_Absyn_fatconst (void);
void*Cyc_Absyn_thinconst (void);
# 1141
void*Cyc_Absyn_pointer_type(struct Cyc_Absyn_PtrInfo);
# 1146
void*Cyc_Absyn_atb_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*,void*);
# 1166
void*Cyc_Absyn_datatype_type(union Cyc_Absyn_DatatypeInfo,struct Cyc_List_List*);
# 1168
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1170
void*Cyc_Absyn_aqualsof_type(void*);
# 1185
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_New_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_copy_exp(struct Cyc_Absyn_Exp*);
struct Cyc_Absyn_Exp*Cyc_Absyn_const_exp(union Cyc_Absyn_Cnst,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_null_exp(uintptr_t);
# 1195
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,uintptr_t);
# 1202
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,uintptr_t);
# 1205
struct Cyc_Absyn_Exp*Cyc_Absyn_pragma_exp(struct _fat_ptr,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_primop_exp(enum Cyc_Absyn_Primop,struct Cyc_List_List*,uintptr_t);
# 1209
struct Cyc_Absyn_Exp*Cyc_Absyn_swap_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1224
struct Cyc_Absyn_Exp*Cyc_Absyn_assignop_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_PrimopOpt*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1226
struct Cyc_Absyn_Exp*Cyc_Absyn_increment_exp(struct Cyc_Absyn_Exp*,enum Cyc_Absyn_Incrementor,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_conditional_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_and_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_or_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_seq_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1233
struct Cyc_Absyn_Exp*Cyc_Absyn_throw_exp(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_rethrow_exp(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_noinstantiate_exp(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_instantiate_exp(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,intptr_t,enum Cyc_Absyn_Coercion,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_address_exp(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeofexp_exp(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_offsetof_exp(void*,struct Cyc_List_List*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,uintptr_t);
# 1245
struct Cyc_Absyn_Exp*Cyc_Absyn_subscript_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1247
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*,uintptr_t);
# 1249
struct Cyc_Absyn_Exp*Cyc_Absyn_valueof_exp(void*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_asm_exp(intptr_t,struct _fat_ptr,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_List_List*,uintptr_t);
# 1252
struct Cyc_Absyn_Exp*Cyc_Absyn_extension_exp(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_assert_exp(struct Cyc_Absyn_Exp*,intptr_t,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_assert_false_exp(struct Cyc_Absyn_Exp*,uintptr_t);
# 1266
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1270
struct Cyc_Absyn_Stmt*Cyc_Absyn_return_stmt(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_ifthenelse_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_while_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_break_stmt(uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_continue_stmt(uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_for_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_switch_stmt(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_fallthru_stmt(struct Cyc_List_List*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1280
struct Cyc_Absyn_Stmt*Cyc_Absyn_label_stmt(struct _fat_ptr*,struct Cyc_Absyn_Stmt*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_do_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_goto_stmt(struct _fat_ptr*,uintptr_t);
# 1284
struct Cyc_Absyn_Stmt*Cyc_Absyn_trycatch_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_List_List*,uintptr_t);
# 1295
struct Cyc_Absyn_Decl*Cyc_Absyn_alias_decl(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Vardecl*,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(uintptr_t,struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1336
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_field(struct Cyc_List_List*,struct _fat_ptr*);
# 1338
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_decl_field(struct Cyc_Absyn_Aggrdecl*,struct _fat_ptr*);
# 1350
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1363
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);
# 63 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 67
struct _fat_ptr Cyc_Absynpp_kindbound2string(void*);
# 77
struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Set_Set;
# 152 "cyclone/library/compiler/assndef.h"
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_memory;
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_pre_memory;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_AssnMap{void*assn;struct Cyc_Dict_Dict map;};
# 286
extern struct Cyc_AssnDef_ExistAssnFn*Cyc_AssnDef_assnmap2existassnfn(struct Cyc_AssnDef_AssnMap,struct Cyc_List_List*);
# 346
extern struct Cyc_AssnDef_AssnMap*Cyc_AssnDef_subst_vardecls(struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_AssnDef_AssnMap*);
# 68 "cyclone/library/compiler/attributes.h"
intptr_t Cyc_Atts_same_atts(struct Cyc_List_List*,struct Cyc_List_List*);
# 82
intptr_t Cyc_Atts_fntype_att(void*);
# 93
int Cyc_Atts_attribute_cmp(void*,void*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 20 "cyclone/library/compiler/bansheeif.h"
void*Cyc_BansheeIf_equality_constraint(void*,void*);
# 32
intptr_t Cyc_BansheeIf_add_constraint(uintptr_t,void*);struct _tuple14{unsigned f0;intptr_t f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 51
extern int Cyc_Evexp_uint_exp_cmp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 59 "cyclone/library/compiler/flags.h"
extern intptr_t Cyc_Flags_warn_alias_coerce;
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ik;
extern struct Cyc_Absyn_Kind Cyc_Kinds_boolk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ptrbk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_aqk;
# 63 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_eko;
extern struct Cyc_Core_Opt Cyc_Kinds_boolko;
extern struct Cyc_Core_Opt Cyc_Kinds_ptrbko;
# 84 "cyclone/library/compiler/kinds.h"
struct Cyc_Core_Opt*Cyc_Kinds_kind_to_opt(struct Cyc_Absyn_Kind*);
# 86
void*Cyc_Kinds_copy_kindbound(void*);
# 91
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
struct Cyc_Core_Opt Cyc_Kinds_tvar_kind_opt(struct Cyc_Absyn_Tvar*);
# 11 "cyclone/library/compiler/subtype.h"
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_warn(uintptr_t,void*,void*);
# 71 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp_constrain(void*,void*,intptr_t);
# 83
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 93
void*Cyc_Tcutil_copy_type(void*);
# 96
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(intptr_t,struct Cyc_Absyn_Exp*);
# 100
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
void Cyc_Tcutil_unchecked_cast(struct Cyc_Absyn_Exp*,void*,enum Cyc_Absyn_Coercion);
# 107
intptr_t Cyc_Tcutil_coerce_assign(struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
# 129
int Cyc_Tcutil_typecmp(void*,void*);
# 132
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 135
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*,struct Cyc_List_List*,void*);
# 189
intptr_t Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*,void*,intptr_t);
# 194
intptr_t Cyc_Tcutil_is_noalias_path(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);struct _tuple15{intptr_t f0;void*f1;};
# 206
void*Cyc_Tcutil_normalize_effect(void*);
# 209
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(void*);
# 220
intptr_t Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 240
void*Cyc_Tcutil_promote_array(void*,void*,void*,intptr_t);
# 247
intptr_t Cyc_Tcutil_force_type2bool(intptr_t,void*);
# 281
void Cyc_Tcutil_substitute_vars(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 29 "cyclone/library/compiler/unify.h"
intptr_t Cyc_Unify_unify(void*,void*);
# 34
void Cyc_Unify_occurs(void*,struct _RegionHandle*,struct Cyc_List_List*,void*);
# 40 "cyclone/library/compiler/vcgen.h"
extern struct Cyc_AssnDef_AssnMap Cyc_Vcgen_clause2assn(struct Cyc_Absyn_Exp*);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Int_Warn_Warg_struct{int tag;int f1;};
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
void Cyc_Warn_warn2(uintptr_t,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 44 "cyclone/library/compiler/tcutil.cyc"
intptr_t Cyc_Tcutil_is_void_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;intptr_t _T6;intptr_t _T7;
void*_T8=Cyc_Absyn_compress(t);_T0= (int*)_T8;_T1= *_T0;if(_T1!=0)goto _TL0;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=0)goto _TL2;_T6= (intptr_t)1;
# 47
return _T6;_TL2: goto _LL3;_TL0: _LL3: _T7= (intptr_t)0;
# 49
return _T7;;}
# 52
intptr_t Cyc_Tcutil_is_array_type(void*t){int*_T0;int _T1;intptr_t _T2;intptr_t _T3;
void*_T4=Cyc_Absyn_compress(t);_T0= (int*)_T4;_T1= *_T0;if(_T1!=5)goto _TL4;_T2= (intptr_t)1;
# 55
return _T2;_TL4: _T3= (intptr_t)0;
# 57
return _T3;;}
# 60
intptr_t Cyc_Tcutil_is_heap_rgn_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;intptr_t _T6;intptr_t _T7;
void*_T8=Cyc_Absyn_compress(t);_T0= (int*)_T8;_T1= *_T0;if(_T1!=0)goto _TL6;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=6)goto _TL8;_T6= (intptr_t)1;
# 63
return _T6;_TL8: goto _LL3;_TL6: _LL3: _T7= (intptr_t)0;
# 65
return _T7;;}
# 68
intptr_t Cyc_Tcutil_is_pointer_type(void*t){int*_T0;int _T1;intptr_t _T2;intptr_t _T3;
void*_T4=Cyc_Absyn_compress(t);_T0= (int*)_T4;_T1= *_T0;if(_T1!=4)goto _TLA;_T2= (intptr_t)1;
# 71
return _T2;_TLA: _T3= (intptr_t)0;
# 73
return _T3;;}
# 77
intptr_t Cyc_Tcutil_is_char_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8;enum Cyc_Absyn_Size_of _T9;intptr_t _TA;intptr_t _TB;
void*_TC=Cyc_Absyn_compress(t);_T0= (int*)_TC;_T1= *_T0;if(_T1!=0)goto _TLC;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=1)goto _TLE;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_T7= _T6->f1;_T8= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T9= _T8->f2;if(_T9!=Cyc_Absyn_Char_sz)goto _TL10;_TA= (intptr_t)1;
# 80
return _TA;_TL10: goto _LL3;_TLE: goto _LL3;_TLC: _LL3: _TB= (intptr_t)0;
# 82
return _TB;;}
# 86
intptr_t Cyc_Tcutil_is_any_int_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;intptr_t _T6;intptr_t _T7;
void*_T8=Cyc_Absyn_compress(t);_T0= (int*)_T8;_T1= *_T0;if(_T1!=0)goto _TL12;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=1)goto _TL14;_T6= (intptr_t)1;
# 89
return _T6;_TL14: goto _LL3;_TL12: _LL3: _T7= (intptr_t)0;
# 91
return _T7;;}
# 95
intptr_t Cyc_Tcutil_is_any_float_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;intptr_t _T6;intptr_t _T7;
void*_T8=Cyc_Absyn_compress(t);_T0= (int*)_T8;_T1= *_T0;if(_T1!=0)goto _TL16;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=2)goto _TL18;_T6= (intptr_t)1;
# 98
return _T6;_TL18: goto _LL3;_TL16: _LL3: _T7= (intptr_t)0;
# 100
return _T7;;}
# 104
intptr_t Cyc_Tcutil_is_integral_type(void*t){int*_T0;int _T1;void*_T2;void*_T3;int*_T4;unsigned _T5;intptr_t _T6;intptr_t _T7;intptr_t _T8;
void*_T9=Cyc_Absyn_compress(t);void*_TA;_T0= (int*)_T9;_T1= *_T0;if(_T1!=0)goto _TL1A;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_T2= _TB->f1;_TA= (void*)_T2;}{void*c=_TA;_T3= c;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 1: goto _LL9;case 5: _LL9: goto _LLB;case 19: _LLB: goto _LLD;case 20: _LLD: _T6= (intptr_t)1;
# 112
return _T6;default: _T7= (intptr_t)0;
# 114
return _T7;};}goto _TL1B;_TL1A: _T8= (intptr_t)0;
# 117
return _T8;_TL1B:;}
# 120
intptr_t Cyc_Tcutil_is_signed_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8;enum Cyc_Absyn_Sign _T9;intptr_t _TA;intptr_t _TB;intptr_t _TC;
void*_TD=Cyc_Absyn_compress(t);_T0= (int*)_TD;_T1= *_T0;if(_T1!=0)goto _TL1D;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 1: _T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_T7= _T6->f1;_T8= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T9= _T8->f1;if(_T9!=Cyc_Absyn_Signed)goto _TL20;_TA= (intptr_t)1;
# 123
return _TA;_TL20: goto _LL5;case 2: _TB= (intptr_t)1;
# 125
return _TB;default: goto _LL5;}goto _TL1E;_TL1D: _LL5: _TC= (intptr_t)0;
# 127
return _TC;_TL1E:;}
# 130
intptr_t Cyc_Tcutil_is_arithmetic_type(void*t){int _T0;intptr_t _T1;intptr_t _T2;_T1= Cyc_Tcutil_is_integral_type(t);if(!_T1)goto _TL22;_T0= 1;goto _TL23;_TL22: _T0= Cyc_Tcutil_is_any_float_type(t);_TL23: _T2= (intptr_t)_T0;return _T2;}
intptr_t Cyc_Tcutil_is_strict_arithmetic_type(void*t){int _T0;intptr_t _T1;intptr_t _T2;_T1= Cyc_Tcutil_is_any_int_type(t);if(!_T1)goto _TL24;_T0= 1;goto _TL25;_TL24: _T0= Cyc_Tcutil_is_any_float_type(t);_TL25: _T2= (intptr_t)_T0;return _T2;}
intptr_t Cyc_Tcutil_is_tag_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;intptr_t _T6;intptr_t _T7;
void*_T8=Cyc_Absyn_compress(t);_T0= (int*)_T8;_T1= *_T0;if(_T1!=0)goto _TL26;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=5)goto _TL28;_T6= (intptr_t)1;
# 135
return _T6;_TL28: goto _LL3;_TL26: _LL3: _T7= (intptr_t)0;
# 137
return _T7;;}
# 140
intptr_t Cyc_Tcutil_is_function_type(void*t){int*_T0;int _T1;intptr_t _T2;intptr_t _T3;
void*_T4=Cyc_Absyn_compress(t);_T0= (int*)_T4;_T1= *_T0;if(_T1!=6)goto _TL2A;_T2= (intptr_t)1;
# 143
return _T2;_TL2A: _T3= (intptr_t)0;
# 145
return _T3;;}
# 148
intptr_t Cyc_Tcutil_is_typedef_type(void*t){int*_T0;int _T1;intptr_t _T2;intptr_t _T3;
void*_T4=Cyc_Absyn_compress(t);_T0= (int*)_T4;_T1= *_T0;if(_T1!=8)goto _TL2C;_T2= (intptr_t)1;
# 151
return _T2;_TL2C: _T3= (intptr_t)0;
# 153
return _T3;;}
# 156
intptr_t Cyc_Tcutil_is_boxed(void*t){struct Cyc_Absyn_Kind*_T0;enum Cyc_Absyn_KindQual _T1;int _T2;int _T3;intptr_t _T4;_T0= Cyc_Tcutil_type_kind(t);_T1= _T0->kind;_T2= (int)_T1;_T3= _T2==2;_T4= (intptr_t)_T3;return _T4;}
# 159
intptr_t Cyc_Tcutil_is_word_size(enum Cyc_Absyn_Size_of sz){enum Cyc_Absyn_Size_of _T0;int _T1;int _T2;intptr_t _T3;_T0= sz;_T1= (int)_T0;_T2= _T1==6;_T3= (intptr_t)_T2;return _T3;}
# 165
intptr_t Cyc_Tcutil_is_integral(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;int _T5;struct Cyc_Absyn_Exp*_T6;void*_T7;void*_T8;void*_T9;intptr_t _TA;struct Cyc_Absyn_Exp*_TB;void*_TC;void*_TD;void*_TE;intptr_t _TF;intptr_t _T10;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T11=Cyc_Absyn_compress(_T2);void*_T12;_T3= (int*)_T11;_T4= *_T3;if(_T4!=1)goto _TL2E;_T6= e;_T7= _T6->topt;_T8= 
# 168
_check_null(_T7);_T9= Cyc_Absyn_sint_type;_TA= Cyc_Unify_unify(_T8,_T9);if(!_TA)goto _TL30;_T5= 1;goto _TL31;_TL30: _TB= e;_TC= _TB->topt;_TD= _check_null(_TC);_TE= Cyc_Absyn_sintptr_type;_T5= Cyc_Unify_unify(_TD,_TE);_TL31: _TF= (intptr_t)_T5;return _TF;_TL2E: _T12= _T11;{void*t=_T12;_T10= 
# 170
Cyc_Tcutil_is_integral_type(t);return _T10;};}}
# 175
intptr_t Cyc_Tcutil_is_numeric(struct Cyc_Absyn_Exp*e){intptr_t _T0;intptr_t _T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;int*_T5;int _T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;void*_T8;int*_T9;int _TA;intptr_t _TB;intptr_t _TC;_T0= 
Cyc_Tcutil_is_integral(e);if(!_T0)goto _TL32;_T1= (intptr_t)1;
return _T1;_TL32: _T2= e;_T3= _T2->topt;_T4= 
_check_null(_T3);{void*_TD=Cyc_Absyn_compress(_T4);_T5= (int*)_TD;_T6= *_T5;if(_T6!=0)goto _TL34;_T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_T8= _T7->f1;_T9= (int*)_T8;_TA= *_T9;if(_TA!=2)goto _TL36;_TB= (intptr_t)1;
# 180
return _TB;_TL36: goto _LL3;_TL34: _LL3: _TC= (intptr_t)0;
# 182
return _TC;;}}
# 187
intptr_t Cyc_Tcutil_is_zeroterm_pointer_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;intptr_t _T4;void*_T5;intptr_t _T6;intptr_t _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=4)goto _TL38;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= _TA->f1;_T3= _T2.ptr_atts;_T9= _T3.zero_term;}{void*ztl=_T9;_T4= (intptr_t)0;_T5= ztl;_T6= 
# 190
Cyc_Tcutil_force_type2bool(_T4,_T5);return _T6;}_TL38: _T7= (intptr_t)0;
# 192
return _T7;;}
# 197
intptr_t Cyc_Tcutil_is_nullable_pointer_type(void*t,intptr_t def){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;intptr_t _T4;intptr_t _T5;
void*_T6=Cyc_Absyn_compress(t);void*_T7;_T0= (int*)_T6;_T1= *_T0;if(_T1!=4)goto _TL3A;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T2= _T8->f1;_T3= _T2.ptr_atts;_T7= _T3.nullable;}{void*nbl=_T7;_T4= 
# 200
Cyc_Tcutil_force_type2bool(def,nbl);return _T4;}_TL3A: _T5= (intptr_t)0;
# 202
return _T5;;}
# 206
intptr_t Cyc_Tcutil_is_cvar_type(void*cv){int*_T0;int _T1;intptr_t _T2;intptr_t _T3;
void*_T4=Cyc_Absyn_compress(cv);_T0= (int*)_T4;_T1= *_T0;if(_T1!=3)goto _TL3C;_T2= (intptr_t)1;
# 209
return _T2;_TL3C: _T3= (intptr_t)0;
# 211
return _T3;;}
# 215
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;void*_TB;void*_TC;
t= Cyc_Absyn_compress(t);_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= t;
# 219
return _T3;case 0: _T4= t;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=14)goto _TL3F;_T9= 
# 221
Cyc_Absyn_fatconst();return _T9;_TL3F: goto _LL5;default: _LL5: _TB= t;_TC= 
# 223
Cyc_Absyn_bounds_one();if(_TB!=_TC)goto _TL41;_TA= Cyc_Absyn_thinconst();goto _TL42;_TL41: _TA= 0;_TL42: return _TA;};}
# 228
intptr_t Cyc_Tcutil_is_fat_ptr(void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;intptr_t _T4;intptr_t _T5;
void*_T6=Cyc_Absyn_compress(t);void*_T7;_T0= (int*)_T6;_T1= *_T0;if(_T1!=4)goto _TL43;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T2= _T8->f1;_T3= _T2.ptr_atts;_T7= _T3.bounds;}{void*b=_T7;_T4= 
# 231
Cyc_Unify_unify(Cyc_Absyn_fat_bound_type,b);return _T4;}_TL43: _T5= (intptr_t)0;
# 233
return _T5;;}
# 239
intptr_t Cyc_Tcutil_is_fat_pointer_type_elt(void*t,void**elt_type_dest){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrInfo _T3;struct Cyc_Absyn_PtrAtts _T4;intptr_t _T5;intptr_t _T6;void**_T7;intptr_t _T8;intptr_t _T9;
void*_TA=Cyc_Absyn_compress(t);void*_TB;void*_TC;_T0= (int*)_TA;_T1= *_T0;if(_T1!=4)goto _TL45;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA;_T2= _TD->f1;_TC= _T2.elt_type;_T3= _TD->f1;_T4= _T3.ptr_atts;_TB= _T4.bounds;}{void*elt_type=_TC;void*b=_TB;_T5= 
# 242
Cyc_Unify_unify(b,Cyc_Absyn_fat_bound_type);if(_T5)goto _TL47;else{goto _TL49;}
_TL49: _T6= (intptr_t)0;return _T6;_TL47: _T7= elt_type_dest;
*_T7= elt_type;_T8= (intptr_t)1;
return _T8;}_TL45: _T9= (intptr_t)0;
# 247
return _T9;;}
# 253
intptr_t Cyc_Tcutil_is_zero_pointer_type_elt(void*t,void**elt_type_dest){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrInfo _T3;struct Cyc_Absyn_PtrAtts _T4;void**_T5;intptr_t _T6;void*_T7;intptr_t _T8;intptr_t _T9;
void*_TA=Cyc_Absyn_compress(t);void*_TB;void*_TC;_T0= (int*)_TA;_T1= *_T0;if(_T1!=4)goto _TL4A;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA;_T2= _TD->f1;_TC= _T2.elt_type;_T3= _TD->f1;_T4= _T3.ptr_atts;_TB= _T4.zero_term;}{void*elt_type=_TC;void*zt=_TB;_T5= elt_type_dest;
# 256
*_T5= elt_type;_T6= (intptr_t)0;_T7= zt;_T8= 
Cyc_Absyn_type2bool(_T6,_T7);return _T8;}_TL4A: _T9= (intptr_t)0;
# 259
return _T9;;}
# 266
intptr_t Cyc_Tcutil_is_zero_ptr_type(void*t,void**ptr_type,intptr_t*is_fat,void**elt_type){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrInfo _T3;struct Cyc_Absyn_PtrAtts _T4;struct Cyc_Absyn_PtrInfo _T5;struct Cyc_Absyn_PtrAtts _T6;intptr_t _T7;void*_T8;intptr_t _T9;intptr_t _TA;void**_TB;void**_TC;int*_TD;int _TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;int*_T11;int _T12;intptr_t*_T13;intptr_t*_T14;intptr_t _T15;struct Cyc_Absyn_ArrayInfo _T16;struct Cyc_Absyn_ArrayInfo _T17;struct Cyc_Absyn_ArrayInfo _T18;struct Cyc_Absyn_ArrayInfo _T19;intptr_t _T1A;void*_T1B;intptr_t _T1C;intptr_t _T1D;void**_T1E;intptr_t*_T1F;void**_T20;void*_T21;void*_T22;void*_T23;intptr_t _T24;intptr_t _T25;intptr_t _T26;
void*_T27=Cyc_Absyn_compress(t);struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Tqual _T29;void*_T2A;void*_T2B;void*_T2C;_T0= (int*)_T27;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T27;_T2= _T2D->f1;_T2C= _T2.elt_type;_T3= _T2D->f1;_T4= _T3.ptr_atts;_T2B= _T4.bounds;_T5= _T2D->f1;_T6= _T5.ptr_atts;_T2A= _T6.zero_term;}{void*elt=_T2C;void*bnds=_T2B;void*zt=_T2A;_T7= (intptr_t)0;_T8= zt;_T9= 
# 269
Cyc_Absyn_type2bool(_T7,_T8);if(_T9)goto _TL4D;else{goto _TL4F;}
_TL4F: _TA= (intptr_t)0;return _TA;_TL4D: _TB= ptr_type;
*_TB= t;_TC= elt_type;
*_TC= elt;{
void*_T2D=Cyc_Absyn_compress(bnds);_TD= (int*)_T2D;_TE= *_TD;if(_TE!=0)goto _TL50;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2D;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=14)goto _TL52;_T13= is_fat;
# 275
*_T13= (intptr_t)1;goto _LL7;_TL52: goto _LLA;_TL50: _LLA: _T14= is_fat;
# 278
*_T14= (intptr_t)0;goto _LL7;_LL7:;}_T15= (intptr_t)1;
# 281
return _T15;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T27;_T16= _T2D->f1;_T2C= _T16.elt_type;_T17= _T2D->f1;_T29= _T17.tq;_T18= _T2D->f1;_T28= _T18.num_elts;_T19= _T2D->f1;_T2B= _T19.zero_term;}{void*elt=_T2C;struct Cyc_Absyn_Tqual tq=_T29;struct Cyc_Absyn_Exp*n=_T28;void*zt=_T2B;_T1A= (intptr_t)0;_T1B= zt;_T1C= 
# 283
Cyc_Absyn_type2bool(_T1A,_T1B);if(_T1C)goto _TL54;else{goto _TL56;}
_TL56: _T1D= (intptr_t)0;return _T1D;_TL54: _T1E= elt_type;
*_T1E= elt;_T1F= is_fat;
*_T1F= (intptr_t)0;_T20= ptr_type;_T21= t;_T22= Cyc_Absyn_heap_rgn_type;_T23= Cyc_Absyn_al_qual_type;_T24= (intptr_t)0;
({__typeof__(Cyc_Tcutil_promote_array(_T21,_T22,_T23,_T24))_T2D=Cyc_Tcutil_promote_array(_T21,_T22,_T23,_T24);*_T20= _T2D;});_T25= (intptr_t)1;
return _T25;}default: _T26= (intptr_t)0;
# 290
return _T26;};}
# 297
intptr_t Cyc_Tcutil_is_fat_pointer_type(void*t){void*_T0;void**_T1;intptr_t _T2;
void*ignore=Cyc_Absyn_void_type;_T0= t;_T1= & ignore;_T2= 
Cyc_Tcutil_is_fat_pointer_type_elt(_T0,_T1);return _T2;}
# 303
intptr_t Cyc_Tcutil_is_bound_one(void*b,intptr_t constrain){intptr_t _T0;intptr_t _T1;intptr_t _T2;void*_T3;void*_T4;intptr_t _T5;intptr_t _T6;int _T7;intptr_t _T8;intptr_t _T9;_T0= 
Cyc_Tcutil_is_cvar_type(b);if(!_T0)goto _TL57;_T1= constrain;if(_T1)goto _TL57;else{goto _TL59;}
_TL59: _T2= (intptr_t)0;return _T2;_TL57: _T3= 
Cyc_Absyn_bounds_one();_T4= b;_T5= constrain;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp_constrain(_T3,_T4,_T5);
if(eopt!=0)goto _TL5A;_T6= (intptr_t)0;
return _T6;_TL5A: {
struct _tuple14 _TA=Cyc_Evexp_eval_const_uint_exp(eopt);intptr_t _TB;unsigned _TC;_TC= _TA.f0;_TB= _TA.f1;{unsigned i=_TC;intptr_t known=_TB;_T8= known;
if(!_T8)goto _TL5C;_T7= i==1U;goto _TL5D;_TL5C: _T7= 0;_TL5D: _T9= (intptr_t)_T7;return _T9;}}}}
# 314
intptr_t Cyc_Tcutil_is_bits_only_type(void*t){int*_T0;unsigned _T1;void*_T2;void*_T3;int*_T4;unsigned _T5;intptr_t _T6;void*_T7;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T8;union Cyc_Absyn_AggrInfo _T9;struct _union_AggrInfo_UnknownAggr _TA;unsigned _TB;intptr_t _TC;void*_TD;union Cyc_Absyn_AggrInfo _TE;struct _union_AggrInfo_KnownAggr _TF;struct Cyc_Absyn_Aggrdecl**_T10;struct Cyc_Absyn_Aggrdecl*_T11;struct Cyc_Absyn_AggrdeclImpl*_T12;intptr_t _T13;struct _RegionHandle*_T14;struct _RegionHandle*_T15;struct Cyc_Absyn_Aggrdecl*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Aggrdecl*_T19;struct Cyc_Absyn_AggrdeclImpl*_T1A;struct Cyc_Absyn_AggrdeclImpl*_T1B;struct _RegionHandle*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_Absyn_Aggrfield*_T20;void*_T21;void*_T22;intptr_t _T23;struct Cyc_List_List*_T24;intptr_t _T25;struct Cyc_Absyn_ArrayInfo _T26;struct Cyc_Absyn_ArrayInfo _T27;int _T28;intptr_t _T29;void*_T2A;intptr_t _T2B;intptr_t _T2C;struct Cyc_List_List*_T2D;void*_T2E;struct Cyc_Absyn_Aggrfield*_T2F;void*_T30;intptr_t _T31;intptr_t _T32;struct Cyc_List_List*_T33;intptr_t _T34;intptr_t _T35;
void*_T36=Cyc_Absyn_compress(t);struct Cyc_List_List*_T37;void*_T38;void*_T39;_T0= (int*)_T36;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T36;_T2= _T3A->f1;_T39= (void*)_T2;_T38= _T3A->f2;}{void*c=_T39;struct Cyc_List_List*ts=_T38;struct Cyc_Absyn_Aggrdecl*_T3A;_T3= c;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: goto _LLD;case 1: _LLD: goto _LLF;case 2: _LLF: goto _LL11;case 3: _LL11: goto _LL13;case 20: _LL13: goto _LL15;case 19: _LL15: _T6= (intptr_t)1;
# 324
return _T6;case 24: _T7= c;_T8= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7;_T9= _T8->f1;_TA= _T9.UnknownAggr;_TB= _TA.tag;if(_TB!=1)goto _TL60;_TC= (intptr_t)0;
# 327
return _TC;_TL60: _TD= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T3B=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TD;_TE= _T3B->f1;_TF= _TE.KnownAggr;_T10= _TF.val;{struct Cyc_Absyn_Aggrdecl*_T3C=*_T10;_T3A= _T3C;}}{struct Cyc_Absyn_Aggrdecl*ad=_T3A;_T11= ad;_T12= _T11->impl;
# 329
if(_T12!=0)goto _TL62;_T13= (intptr_t)0;
return _T13;_TL62: {struct _RegionHandle _T3B=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T3B;_push_region(rgn);_T14= rgn;_T15= rgn;_T16= ad;_T17= _T16->tvs;_T18= ts;{
# 332
struct Cyc_List_List*inst=Cyc_List_rzip(_T14,_T15,_T17,_T18);_T19= ad;_T1A= _T19->impl;_T1B= 
_check_null(_T1A);{struct Cyc_List_List*fs=_T1B->fields;_TL67: if(fs!=0)goto _TL65;else{goto _TL66;}
_TL65: _T1C= rgn;_T1D= inst;_T1E= fs;_T1F= _T1E->hd;_T20= (struct Cyc_Absyn_Aggrfield*)_T1F;_T21= _T20->type;_T22= Cyc_Tcutil_rsubstitute(_T1C,_T1D,_T21);_T23= Cyc_Tcutil_is_bits_only_type(_T22);if(_T23)goto _TL68;else{goto _TL6A;}
_TL6A:{intptr_t _T3C=(intptr_t)0;_npop_handler(0);return _T3C;}_TL68: _T24= fs;
# 333
fs= _T24->tl;goto _TL67;_TL66:;}{intptr_t _T3C=(intptr_t)1;_npop_handler(0);return _T3C;}}_pop_region();}};default: _T25= (intptr_t)0;
# 338
return _T25;};}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T3A=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T36;_T26= _T3A->f1;_T39= _T26.elt_type;_T27= _T3A->f1;_T38= _T27.zero_term;}{void*t=_T39;void*zero_term=_T38;_T29= (intptr_t)0;_T2A= zero_term;_T2B= 
# 343
Cyc_Absyn_type2bool(_T29,_T2A);if(_T2B)goto _TL6B;else{goto _TL6D;}_TL6D: _T28= Cyc_Tcutil_is_bits_only_type(t);goto _TL6C;_TL6B: _T28= 0;_TL6C: _T2C= (intptr_t)_T28;return _T2C;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T3A=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T36;_T37= _T3A->f3;}{struct Cyc_List_List*fs=_T37;
# 345
_TL71: if(fs!=0)goto _TL6F;else{goto _TL70;}
_TL6F: _T2D= fs;_T2E= _T2D->hd;_T2F= (struct Cyc_Absyn_Aggrfield*)_T2E;_T30= _T2F->type;_T31= Cyc_Tcutil_is_bits_only_type(_T30);if(_T31)goto _TL72;else{goto _TL74;}
_TL74: _T32= (intptr_t)0;return _T32;_TL72: _T33= fs;
# 345
fs= _T33->tl;goto _TL71;_TL70: _T34= (intptr_t)1;
# 348
return _T34;}default: _T35= (intptr_t)0;
# 350
return _T35;};}
# 356
int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*tv1,struct Cyc_Absyn_Tvar*tv2){struct Cyc_Absyn_Tvar*_T0;int _T1;struct Cyc_Absyn_Tvar*_T2;int _T3;int _T4;_T0= tv1;_T1= _T0->identity;_T2= tv2;_T3= _T2->identity;_T4= _T1 - _T3;return _T4;}
# 358
static struct Cyc_Absyn_Tvar*Cyc_Tcutil_copy_tvar(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Tvar*_T1;struct Cyc_Absyn_Tvar*_T2;void*_T3;struct Cyc_Absyn_Tvar*_T4;{struct Cyc_Absyn_Tvar*_T5=_cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T1= tv;
_T5->name= _T1->name;_T5->identity= - 1;_T2= tv;_T3= _T2->kind;({__typeof__(Cyc_Kinds_copy_kindbound(_T3))_T6=Cyc_Kinds_copy_kindbound(_T3);_T5->kind= _T6;});_T4= tv;_T5->aquals_bound= _T4->aquals_bound;_T0= (struct Cyc_Absyn_Tvar*)_T5;}return _T0;}
# 361
static struct _tuple9*Cyc_Tcutil_copy_arg(struct _tuple9*arg){struct _tuple9*_T0;struct _tuple9*_T1;void*_T2;struct Cyc_Absyn_Tqual _T3;struct _fat_ptr*_T4;_T0= arg;{struct _tuple9 _T5=*_T0;_T4= _T5.f0;_T3= _T5.f1;_T2= _T5.f2;}{struct _fat_ptr*x=_T4;struct Cyc_Absyn_Tqual y=_T3;void*t=_T2;{struct _tuple9*_T5=_cycalloc(sizeof(struct _tuple9));
# 363
_T5->f0= x;_T5->f1= y;({__typeof__(Cyc_Tcutil_copy_type(t))_T6=Cyc_Tcutil_copy_type(t);_T5->f2= _T6;});_T1= (struct _tuple9*)_T5;}return _T1;}}struct _tuple16{struct Cyc_Absyn_Tqual f0;void*f1;};
# 365
static struct _tuple16*Cyc_Tcutil_copy_tqt(struct _tuple16*arg){struct _tuple16*_T0;struct _tuple16*_T1;struct _tuple16 _T2;struct _tuple16*_T3;struct _tuple16 _T4;void*_T5;{struct _tuple16*_T6=_cycalloc(sizeof(struct _tuple16));_T1= arg;_T2= *_T1;
_T6->f0= _T2.f0;_T3= arg;_T4= *_T3;_T5= _T4.f1;({__typeof__(Cyc_Tcutil_copy_type(_T5))_T7=Cyc_Tcutil_copy_type(_T5);_T6->f1= _T7;});_T0= (struct _tuple16*)_T6;}return _T0;}
# 368
static struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp_opt(intptr_t preserve_types,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;
if(e!=0)goto _TL75;_T0= 0;goto _TL76;_TL75: _T0= Cyc_Tcutil_deep_copy_exp(preserve_types,e);_TL76: return _T0;}
# 371
static struct Cyc_Absyn_Aggrfield*Cyc_Tcutil_copy_field(struct Cyc_Absyn_Aggrfield*f){struct Cyc_Absyn_Aggrfield*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct Cyc_Absyn_Aggrfield*_T3;void*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct Cyc_Absyn_Aggrfield*_T6;intptr_t _T7;struct Cyc_Absyn_Aggrfield*_T8;struct Cyc_Absyn_Exp*_T9;{struct Cyc_Absyn_Aggrfield*_TA=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T1= f;
_TA->name= _T1->name;_T2= f;_TA->tq= _T2->tq;_T3= f;_T4= _T3->type;({__typeof__(Cyc_Tcutil_copy_type(_T4))_TB=Cyc_Tcutil_copy_type(_T4);_TA->type= _TB;});_T5= f;
_TA->width= _T5->width;_T6= f;_TA->attributes= _T6->attributes;_T7= (intptr_t)1;_T8= f;_T9= _T8->requires_clause;({__typeof__(Cyc_Tcutil_deep_copy_exp_opt(_T7,_T9))_TB=Cyc_Tcutil_deep_copy_exp_opt(_T7,_T9);_TA->requires_clause= _TB;});_T0= (struct Cyc_Absyn_Aggrfield*)_TA;}
# 372
return _T0;}struct _tuple17{void*f0;void*f1;};
# 375
static struct _tuple17*Cyc_Tcutil_copy_type_pair(struct _tuple17*x){struct _tuple17*_T0;struct _tuple17*_T1;void*_T2;void*_T3;_T0= x;{struct _tuple17 _T4=*_T0;_T3= _T4.f0;_T2= _T4.f1;}{void*r1=_T3;void*r2=_T2;{struct _tuple17*_T4=_cycalloc(sizeof(struct _tuple17));
# 377
({__typeof__(Cyc_Tcutil_copy_type(r1))_T5=Cyc_Tcutil_copy_type(r1);_T4->f0= _T5;});({__typeof__(Cyc_Tcutil_copy_type(r2))_T5=Cyc_Tcutil_copy_type(r2);_T4->f1= _T5;});_T1= (struct _tuple17*)_T4;}return _T1;}}
# 379
static void*Cyc_Tcutil_copy_effconstr(void*fc){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T5;void*_T6;void*_T7;void*_T8;void*_T9;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TA;void*_TB;void*_TC;void*_TD;void*_TE;struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TF;void*_T10;void*_T11;void*_T12;_T0= fc;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= fc;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T13=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T3;_T4= _T13->f1;_T12= (void*)_T4;}{void*e=_T12;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T13=_cycalloc(sizeof(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct));_T13->tag= 0;
# 382
({__typeof__(Cyc_Tcutil_copy_type(e))_T14=Cyc_Tcutil_copy_type(e);_T13->f1= _T14;});_T5= (struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T13;}_T6= (void*)_T5;return _T6;}case 1: _T7= fc;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T13=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T7;_T8= _T13->f1;_T12= (void*)_T8;_T9= _T13->f2;_T11= (void*)_T9;}{void*e1=_T12;void*e2=_T11;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T13=_cycalloc(sizeof(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct));_T13->tag= 1;
# 384
({__typeof__(Cyc_Tcutil_copy_type(e1))_T14=Cyc_Tcutil_copy_type(e1);_T13->f1= _T14;});({__typeof__(Cyc_Tcutil_copy_type(e2))_T14=Cyc_Tcutil_copy_type(e2);_T13->f2= _T14;});_TA= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T13;}_TB= (void*)_TA;return _TB;}default: _TC= fc;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T13=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_TC;_TD= _T13->f1;_T12= (void*)_TD;_TE= _T13->f2;_T11= (void*)_TE;}{void*e1=_T12;void*e2=_T11;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T13=_cycalloc(sizeof(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct));_T13->tag= 2;
# 386
({__typeof__(Cyc_Tcutil_copy_type(e1))_T14=Cyc_Tcutil_copy_type(e1);_T13->f1= _T14;});({__typeof__(Cyc_Tcutil_copy_type(e2))_T14=Cyc_Tcutil_copy_type(e2);_T13->f2= _T14;});_TF= (struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T13;}_T10= (void*)_TF;return _T10;}};}
# 389
static void*Cyc_Tcutil_tvar2type(struct Cyc_Absyn_Tvar*t){struct Cyc_Absyn_Tvar*_T0;void*_T1;_T0= Cyc_Tcutil_copy_tvar(t);_T1= Cyc_Absyn_var_type(_T0);return _T1;}
static struct Cyc_Absyn_Vardecl*Cyc_Tcutil_copy_vardecl_opt(struct Cyc_Absyn_Vardecl*vdopt){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Absyn_Vardecl*_T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;intptr_t _T6;struct Cyc_Absyn_Vardecl*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Absyn_Vardecl*_TC;void*_TD;struct Cyc_Absyn_Vardecl*_TE;
if(vdopt!=0)goto _TL78;
return 0;_TL78: {
struct Cyc_Absyn_Vardecl*vd;vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T0= vd;_T1= vdopt;*_T0= *_T1;_T2= vd;_T3= vd;_T4= _T3->type;
({__typeof__(Cyc_Tcutil_copy_type(_T4))_TF=Cyc_Tcutil_copy_type(_T4);_T2->type= _TF;});_T5= vd;_T6= (intptr_t)1;_T7= vd;_T8= _T7->initializer;
({__typeof__(Cyc_Tcutil_deep_copy_exp_opt(_T6,_T8))_TF=Cyc_Tcutil_deep_copy_exp_opt(_T6,_T8);_T5->initializer= _TF;});_T9= vd;_TA= _T9->rgn;
if(_TA==0)goto _TL7A;_TB= vd;_TC= vd;_TD= _TC->rgn;
({__typeof__(Cyc_Tcutil_copy_type(_TD))_TF=Cyc_Tcutil_copy_type(_TD);_TB->rgn= _TF;});goto _TL7B;_TL7A: _TL7B: _TE= vd;
return _TE;}}extern void*Cyc_Tcutil_copy_type(void*);void* __attribute__((weak )) Cyc_Tcutil_copy_type__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_copy_type(a0);}const struct _CycFn Cyc_Tcutil_copy_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_copy_type__entry,(void(*)(void))Cyc_Tcutil_copy_type};static struct Cyc_Absyn_Vardecl*Cyc_Tcutil_copy_vardecl_opt(struct Cyc_Absyn_Vardecl*);static void*Cyc_Tcutil_copy_vardecl_opt__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_vardecl_opt((struct Cyc_Absyn_Vardecl*)a0);}static const struct _CycFn Cyc_Tcutil_copy_vardecl_opt__fn={(void(*)(void))Cyc_Tcutil_copy_vardecl_opt__entry,(void(*)(void))Cyc_Tcutil_copy_vardecl_opt};static struct _tuple17*Cyc_Tcutil_copy_type_pair(struct _tuple17*);static void*Cyc_Tcutil_copy_type_pair__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_type_pair((struct _tuple17*)a0);}static const struct _CycFn Cyc_Tcutil_copy_type_pair__fn={(void(*)(void))Cyc_Tcutil_copy_type_pair__entry,(void(*)(void))Cyc_Tcutil_copy_type_pair};static void*Cyc_Tcutil_copy_effconstr(void*);static void*Cyc_Tcutil_copy_effconstr__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_copy_effconstr(a0);}static const struct _CycFn Cyc_Tcutil_copy_effconstr__fn={(void(*)(void))Cyc_Tcutil_copy_effconstr__entry,(void(*)(void))Cyc_Tcutil_copy_effconstr};static struct _tuple9*Cyc_Tcutil_copy_arg(struct _tuple9*);static void*Cyc_Tcutil_copy_arg__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_arg((struct _tuple9*)a0);}static const struct _CycFn Cyc_Tcutil_copy_arg__fn={(void(*)(void))Cyc_Tcutil_copy_arg__entry,(void(*)(void))Cyc_Tcutil_copy_arg};static struct Cyc_Absyn_Tvar*Cyc_Tcutil_copy_tvar(struct Cyc_Absyn_Tvar*);static void*Cyc_Tcutil_copy_tvar__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_tvar((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Tcutil_copy_tvar__fn={(void(*)(void))Cyc_Tcutil_copy_tvar__entry,(void(*)(void))Cyc_Tcutil_copy_tvar};static struct Cyc_Absyn_Aggrfield*Cyc_Tcutil_copy_field(struct Cyc_Absyn_Aggrfield*);static void*Cyc_Tcutil_copy_field__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_field((struct Cyc_Absyn_Aggrfield*)a0);}static const struct _CycFn Cyc_Tcutil_copy_field__fn={(void(*)(void))Cyc_Tcutil_copy_field__entry,(void(*)(void))Cyc_Tcutil_copy_field};static void*Cyc_Tcutil_tvar2type(struct Cyc_Absyn_Tvar*);static void*Cyc_Tcutil_tvar2type__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_tvar2type((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Tcutil_tvar2type__fn={(void(*)(void))Cyc_Tcutil_tvar2type__entry,(void(*)(void))Cyc_Tcutil_tvar2type};struct _tuple18{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Exp*f1;};
# 401
void*Cyc_Tcutil_copy_type(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;struct Cyc_List_List*_T3;void*_T4;void*_T5;void*_T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;const struct _CycFn*_T8;struct Cyc_List_List*_T9;void*_TA;void*_TB;void*_TC;struct Cyc_Absyn_Tvar*_TD;void*_TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrInfo _T10;struct Cyc_Absyn_PtrInfo _T11;struct Cyc_Absyn_PtrAtts _T12;struct Cyc_Absyn_PtrInfo _T13;struct Cyc_Absyn_PtrAtts _T14;struct Cyc_Absyn_PtrInfo _T15;struct Cyc_Absyn_PtrAtts _T16;struct Cyc_Absyn_PtrInfo _T17;struct Cyc_Absyn_PtrAtts _T18;struct Cyc_Absyn_PtrInfo _T19;struct Cyc_Absyn_PtrAtts _T1A;struct Cyc_Absyn_PtrInfo _T1B;struct Cyc_Absyn_PtrAtts _T1C;struct Cyc_Absyn_PtrInfo _T1D;struct Cyc_Absyn_PtrAtts _T1E;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1F;void*_T20;struct Cyc_Absyn_ArrayInfo _T21;struct Cyc_Absyn_ArrayInfo _T22;struct Cyc_Absyn_ArrayInfo _T23;struct Cyc_Absyn_ArrayInfo _T24;struct Cyc_Absyn_ArrayInfo _T25;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T26;intptr_t _T27;struct Cyc_Absyn_Exp*_T28;void*_T29;struct Cyc_Absyn_FnInfo _T2A;struct Cyc_Absyn_FnInfo _T2B;struct Cyc_Absyn_FnInfo _T2C;struct Cyc_Absyn_FnInfo _T2D;struct Cyc_Absyn_FnInfo _T2E;struct Cyc_Absyn_FnInfo _T2F;struct Cyc_Absyn_FnInfo _T30;struct Cyc_Absyn_FnInfo _T31;struct Cyc_Absyn_FnInfo _T32;struct Cyc_Absyn_FnInfo _T33;struct Cyc_Absyn_FnInfo _T34;struct Cyc_Absyn_FnInfo _T35;struct Cyc_Absyn_FnInfo _T36;struct Cyc_Absyn_FnInfo _T37;struct Cyc_Absyn_FnInfo _T38;struct Cyc_Absyn_FnInfo _T39;struct Cyc_Absyn_FnInfo _T3A;struct Cyc_Absyn_FnInfo _T3B;struct Cyc_Absyn_FnInfo _T3C;struct Cyc_Absyn_FnInfo _T3D;const struct _CycFn*_T3E;struct Cyc_List_List*_T3F;void*_T40;const struct _CycFn*_T41;struct Cyc_List_List*_T42;struct Cyc_Absyn_VarargInfo*_T43;struct Cyc_Absyn_VarargInfo*_T44;struct Cyc_Absyn_VarargInfo*_T45;struct Cyc_Absyn_VarargInfo*_T46;struct Cyc_Absyn_VarargInfo*_T47;void*_T48;const struct _CycFn*_T49;struct Cyc_List_List*_T4A;const struct _CycFn*_T4B;struct Cyc_List_List*_T4C;intptr_t _T4D;struct Cyc_Absyn_Exp*_T4E;intptr_t _T4F;struct Cyc_Absyn_Exp*_T50;intptr_t _T51;struct Cyc_Absyn_Exp*_T52;intptr_t _T53;struct Cyc_Absyn_Exp*_T54;const struct _CycFn*_T55;struct Cyc_List_List*_T56;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T57;void*_T58;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T59;const struct _CycFn*_T5A;struct Cyc_List_List*_T5B;void*_T5C;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T5D;void*_T5E;struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T5F;void*_T60;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T61;const struct _CycFn*_T62;struct Cyc_List_List*_T63;void*_T64;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T65;struct Cyc_Absyn_TypeDecl*_T66;struct Cyc_Absyn_TypeDecl*_T67;void*_T68;int*_T69;unsigned _T6A;struct Cyc_Absyn_TypeDecl*_T6B;void*_T6C;const struct _CycFn*_T6D;struct Cyc_Absyn_Aggrdecl*_T6E;struct Cyc_List_List*_T6F;struct Cyc_Absyn_Aggrdecl*_T70;enum Cyc_Absyn_AggrKind _T71;struct Cyc_Absyn_Aggrdecl*_T72;struct _tuple1*_T73;union Cyc_Absyn_AggrInfo _T74;struct Cyc_List_List*_T75;void*_T76;struct Cyc_Absyn_TypeDecl*_T77;void*_T78;struct Cyc_Absyn_Enumdecl*_T79;struct _tuple1*_T7A;void*_T7B;struct Cyc_Absyn_TypeDecl*_T7C;void*_T7D;const struct _CycFn*_T7E;struct Cyc_Absyn_Datatypedecl*_T7F;struct Cyc_List_List*_T80;struct Cyc_Absyn_UnknownDatatypeInfo _T81;struct Cyc_Absyn_Datatypedecl*_T82;union Cyc_Absyn_DatatypeInfo _T83;struct Cyc_List_List*_T84;void*_T85;intptr_t _T86;struct Cyc_Absyn_Exp*_T87;struct _tuple18 _T88;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T89;void*_T8A;uintptr_t _T8B;struct Cyc_List_List _T8C;struct Cyc_List_List*_T8D;struct Cyc_List_List*_T8E;struct Cyc_Absyn_Exp*_T8F;struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T90;void*_T91;
void*_T92=Cyc_Absyn_compress(t);struct Cyc_Absyn_Datatypedecl*_T93;struct Cyc_Absyn_Enumdecl*_T94;struct Cyc_Absyn_Aggrdecl*_T95;struct Cyc_Absyn_Typedefdecl*_T96;struct _tuple1*_T97;enum Cyc_Absyn_AggrKind _T98;struct Cyc_List_List*_T99;struct Cyc_List_List*_T9A;struct Cyc_Absyn_Vardecl*_T9B;struct Cyc_AssnDef_ExistAssnFn*_T9C;struct Cyc_Absyn_Exp*_T9D;struct Cyc_AssnDef_ExistAssnFn*_T9E;struct Cyc_Absyn_Exp*_T9F;struct Cyc_AssnDef_ExistAssnFn*_TA0;struct Cyc_Absyn_Exp*_TA1;struct Cyc_AssnDef_ExistAssnFn*_TA2;struct Cyc_Absyn_Exp*_TA3;struct Cyc_List_List*_TA4;struct Cyc_List_List*_TA5;struct Cyc_Absyn_VarargInfo*_TA6;intptr_t _TA7;struct Cyc_List_List*_TA8;struct Cyc_List_List*_TA9;uintptr_t _TAA;void*_TAB;void*_TAC;struct Cyc_Absyn_PtrLoc*_TAD;void*_TAE;void*_TAF;void*_TB0;struct Cyc_Absyn_Tqual _TB1;void*_TB2;void*_TB3;_T0= (int*)_T92;_T1= *_T0;switch(_T1){case 0: _T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_T3= _T2->f2;if(_T3!=0)goto _TL7D;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_T4= _TB4->f1;_TB3= (void*)_T4;}{void*c=_TB3;_T5= t;
# 404
return _T5;}_TL7D:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_T6= _TB4->f1;_TB3= (void*)_T6;_TB2= _TB4->f2;}{void*c=_TB3;struct Cyc_List_List*ts=_TB2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB4=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_TB4->tag= 0;
# 406
_TB4->f1= c;_T8= & Cyc_Tcutil_copy_type__fn;_T9= ts;({__typeof__(Cyc_List_map(_T8,_T9))_TB5=Cyc_List_map(_T8,_T9);_TB4->f2= _TB5;});_T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB4;}_TA= (void*)_T7;return _TA;}case 3: _TB= t;
# 408
return _TB;case 1: _TC= t;
# 410
return _TC;case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T92;_TB3= _TB4->f1;}{struct Cyc_Absyn_Tvar*tv=_TB3;_TD= 
# 412
Cyc_Tcutil_copy_tvar(tv);_TE= Cyc_Absyn_var_type(_TD);return _TE;}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T92;_TF= _TB4->f1;_TB3= _TF.elt_type;_T10= _TB4->f1;_TB1= _T10.elt_tq;_T11= _TB4->f1;_T12= _T11.ptr_atts;_TB2= _T12.eff;_T13= _TB4->f1;_T14= _T13.ptr_atts;_TB0= _T14.nullable;_T15= _TB4->f1;_T16= _T15.ptr_atts;_TAF= _T16.bounds;_T17= _TB4->f1;_T18= _T17.ptr_atts;_TAE= _T18.zero_term;_T19= _TB4->f1;_T1A= _T19.ptr_atts;_TAD= _T1A.ptrloc;_T1B= _TB4->f1;_T1C= _T1B.ptr_atts;_TAC= _T1C.autoreleased;_T1D= _TB4->f1;_T1E= _T1D.ptr_atts;_TAB= _T1E.aqual;}{void*elt=_TB3;struct Cyc_Absyn_Tqual tq=_TB1;void*rgn=_TB2;void*nbl=_TB0;void*bs=_TAF;void*zt=_TAE;struct Cyc_Absyn_PtrLoc*loc=_TAD;void*rel=_TAC;void*aq=_TAB;
# 414
void*elt2=Cyc_Tcutil_copy_type(elt);
void*rgn2=Cyc_Tcutil_copy_type(rgn);
void*nbl2=Cyc_Tcutil_copy_type(nbl);
struct Cyc_Absyn_Tqual tq2=tq;
# 419
void*bs2=Cyc_Tcutil_copy_type(bs);
void*zt2=Cyc_Tcutil_copy_type(zt);
void*rel2=Cyc_Tcutil_copy_type(rel);{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB4=_cycalloc(sizeof(struct Cyc_Absyn_PointerType_Absyn_Type_struct));_TB4->tag= 4;
_TB4->f1.elt_type= elt2;_TB4->f1.elt_tq= tq2;_TB4->f1.ptr_atts.eff= rgn2;_TB4->f1.ptr_atts.nullable= nbl2;_TB4->f1.ptr_atts.bounds= bs2;_TB4->f1.ptr_atts.zero_term= zt2;_TB4->f1.ptr_atts.ptrloc= loc;_TB4->f1.ptr_atts.autoreleased= rel2;_TB4->f1.ptr_atts.aqual= aq;_T1F= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB4;}_T20= (void*)_T1F;return _T20;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T92;_T21= _TB4->f1;_TB3= _T21.elt_type;_T22= _TB4->f1;_TB1= _T22.tq;_T23= _TB4->f1;_TB2= _T23.num_elts;_T24= _TB4->f1;_TB0= _T24.zero_term;_T25= _TB4->f1;_TAA= _T25.zt_loc;}{void*et=_TB3;struct Cyc_Absyn_Tqual tq=_TB1;struct Cyc_Absyn_Exp*eo=_TB2;void*zt=_TB0;uintptr_t ztl=_TAA;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TB4=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_TB4->tag= 5;
# 425
({__typeof__(Cyc_Tcutil_copy_type(et))_TB5=Cyc_Tcutil_copy_type(et);_TB4->f1.elt_type= _TB5;});_TB4->f1.tq= tq;_T27= (intptr_t)1;_T28= eo;({__typeof__(Cyc_Tcutil_deep_copy_exp_opt(_T27,_T28))_TB5=Cyc_Tcutil_deep_copy_exp_opt(_T27,_T28);_TB4->f1.num_elts= _TB5;});({__typeof__(Cyc_Tcutil_copy_type(zt))_TB5=Cyc_Tcutil_copy_type(zt);_TB4->f1.zero_term= _TB5;});_TB4->f1.zt_loc= ztl;_T26= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TB4;}_T29= (void*)_T26;
# 424
return _T29;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T92;_T2A= _TB4->f1;_TA9= _T2A.tvars;_T2B= _TB4->f1;_TB3= _T2B.effect;_T2C= _TB4->f1;_TB1= _T2C.ret_tqual;_T2D= _TB4->f1;_TB2= _T2D.ret_type;_T2E= _TB4->f1;_TA8= _T2E.args;_T2F= _TB4->f1;_TA7= _T2F.c_varargs;_T30= _TB4->f1;_TA6= _T30.cyc_varargs;_T31= _TB4->f1;_TA5= _T31.qual_bnd;_T32= _TB4->f1;_TA4= _T32.attributes;_T33= _TB4->f1;_TA3= _T33.checks_clause;_T34= _TB4->f1;_TA2= _T34.checks_assn;_T35= _TB4->f1;_TA1= _T35.requires_clause;_T36= _TB4->f1;_TA0= _T36.requires_assn;_T37= _TB4->f1;_T9F= _T37.ensures_clause;_T38= _TB4->f1;_T9E= _T38.ensures_assn;_T39= _TB4->f1;_T9D= _T39.throws_clause;_T3A= _TB4->f1;_T9C= _T3A.throws_assn;_T3B= _TB4->f1;_T9B= _T3B.return_value;_T3C= _TB4->f1;_T9A= _T3C.arg_vardecls;_T3D= _TB4->f1;_T99= _T3D.effconstr;}{struct Cyc_List_List*tvs=_TA9;void*effopt=_TB3;struct Cyc_Absyn_Tqual rt_tq=_TB1;void*rt=_TB2;struct Cyc_List_List*args=_TA8;intptr_t c_varargs=_TA7;struct Cyc_Absyn_VarargInfo*cyc_varargs=_TA6;struct Cyc_List_List*qb=_TA5;struct Cyc_List_List*atts=_TA4;struct Cyc_Absyn_Exp*chk=_TA3;struct Cyc_AssnDef_ExistAssnFn*chk_rlns=_TA2;struct Cyc_Absyn_Exp*req=_TA1;struct Cyc_AssnDef_ExistAssnFn*req_rlns=_TA0;struct Cyc_Absyn_Exp*ens=_T9F;struct Cyc_AssnDef_ExistAssnFn*ens_rlns=_T9E;struct Cyc_Absyn_Exp*thrws=_T9D;struct Cyc_AssnDef_ExistAssnFn*thrws_rlns=_T9C;struct Cyc_Absyn_Vardecl*ret_val=_T9B;struct Cyc_List_List*argvds=_T9A;struct Cyc_List_List*effc=_T99;_T3E= & Cyc_Tcutil_copy_tvar__fn;_T3F= tvs;{
# 429
struct Cyc_List_List*tvs2=Cyc_List_map(_T3E,_T3F);
if(effopt!=0)goto _TL7F;_T40= 0;goto _TL80;_TL7F: _T40= Cyc_Tcutil_copy_type(effopt);_TL80: {void*effopt2=_T40;
void*rt2=Cyc_Tcutil_copy_type(rt);_T41= & Cyc_Tcutil_copy_arg__fn;_T42= args;{
struct Cyc_List_List*args2=Cyc_List_map(_T41,_T42);
intptr_t c_varargs2=c_varargs;
if(cyc_varargs!=0)goto _TL81;_T43= 0;goto _TL82;_TL81:{struct Cyc_Absyn_VarargInfo*_TB4=_cycalloc(sizeof(struct Cyc_Absyn_VarargInfo));_T45= cyc_varargs;*_TB4= *_T45;_T44= (struct Cyc_Absyn_VarargInfo*)_TB4;}_T43= _T44;_TL82: {struct Cyc_Absyn_VarargInfo*cyc_varargs2=_T43;
if(cyc_varargs==0)goto _TL83;_T46= cyc_varargs2;_T47= cyc_varargs;_T48= _T47->type;
({__typeof__(Cyc_Tcutil_copy_type(_T48))_TB4=Cyc_Tcutil_copy_type(_T48);_T46->type= _TB4;});goto _TL84;_TL83: _TL84: _T49= & Cyc_Tcutil_copy_effconstr__fn;_T4A= effc;{
struct Cyc_List_List*effc2=Cyc_List_map(_T49,_T4A);_T4B= & Cyc_Tcutil_copy_type_pair__fn;_T4C= qb;{
struct Cyc_List_List*qb2=Cyc_List_map(_T4B,_T4C);
struct Cyc_List_List*atts2=atts;_T4D= (intptr_t)1;_T4E= chk;{
struct Cyc_Absyn_Exp*chk2=Cyc_Tcutil_deep_copy_exp_opt(_T4D,_T4E);
struct Cyc_AssnDef_ExistAssnFn*chk_rlns2=chk_rlns;_T4F= (intptr_t)1;_T50= req;{
struct Cyc_Absyn_Exp*req2=Cyc_Tcutil_deep_copy_exp_opt(_T4F,_T50);
struct Cyc_AssnDef_ExistAssnFn*req_rlns2=req_rlns;_T51= (intptr_t)1;_T52= ens;{
struct Cyc_Absyn_Exp*ens2=Cyc_Tcutil_deep_copy_exp_opt(_T51,_T52);
struct Cyc_AssnDef_ExistAssnFn*ens_rlns2=ens_rlns;_T53= (intptr_t)1;_T54= thrws;{
struct Cyc_Absyn_Exp*thrws2=Cyc_Tcutil_deep_copy_exp_opt(_T53,_T54);
struct Cyc_AssnDef_ExistAssnFn*thrws_rlns2=thrws_rlns;_T55= & Cyc_Tcutil_copy_vardecl_opt__fn;_T56= argvds;{
# 452
struct Cyc_List_List*argvds2=Cyc_List_map(_T55,_T56);
struct Cyc_Absyn_Vardecl*ret_val2=Cyc_Tcutil_copy_vardecl_opt(ret_val);{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB4=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_TB4->tag= 6;
_TB4->f1.tvars= tvs2;_TB4->f1.effect= effopt2;_TB4->f1.ret_tqual= rt_tq;_TB4->f1.ret_type= rt2;_TB4->f1.args= args2;
_TB4->f1.c_varargs= c_varargs2;_TB4->f1.cyc_varargs= cyc_varargs2;_TB4->f1.qual_bnd= qb2;_TB4->f1.attributes= atts2;_TB4->f1.checks_clause= chk2;
_TB4->f1.checks_assn= chk_rlns2;_TB4->f1.requires_clause= req2;_TB4->f1.requires_assn= req_rlns2;_TB4->f1.ensures_clause= ens2;_TB4->f1.ensures_assn= ens_rlns2;
_TB4->f1.throws_clause= thrws2;_TB4->f1.throws_assn= thrws_rlns2;_TB4->f1.return_value= ret_val2;_TB4->f1.arg_vardecls= argvds2;_TB4->f1.effconstr= effc2;_T57= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TB4;}_T58= (void*)_T57;
# 454
return _T58;}}}}}}}}}}}}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T92;_T98= _TB4->f1;_TA7= _TB4->f2;_TA9= _TB4->f3;}{enum Cyc_Absyn_AggrKind k=_T98;intptr_t b=_TA7;struct Cyc_List_List*fs=_TA9;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TB4=_cycalloc(sizeof(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct));_TB4->tag= 7;
# 459
_TB4->f1= k;_TB4->f2= b;_T5A= & Cyc_Tcutil_copy_field__fn;_T5B= fs;({__typeof__(Cyc_List_map(_T5A,_T5B))_TB5=Cyc_List_map(_T5A,_T5B);_TB4->f3= _TB5;});_T59= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TB4;}_T5C= (void*)_T59;return _T5C;}case 9:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T92;_TA3= _TB4->f1;}{struct Cyc_Absyn_Exp*e=_TA3;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB4=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TB4->tag= 9;
# 461
_TB4->f1= e;_T5D= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TB4;}_T5E= (void*)_T5D;return _T5E;}case 11:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T92;_TA3= _TB4->f1;}{struct Cyc_Absyn_Exp*e=_TA3;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_TB4=_cycalloc(sizeof(struct Cyc_Absyn_TypeofType_Absyn_Type_struct));_TB4->tag= 11;
# 463
_TB4->f1= e;_T5F= (struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TB4;}_T60= (void*)_T5F;return _T60;}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T92;_T97= _TB4->f1;_TA9= _TB4->f2;_T96= _TB4->f3;}{struct _tuple1*tdn=_T97;struct Cyc_List_List*ts=_TA9;struct Cyc_Absyn_Typedefdecl*td=_T96;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TB4=_cycalloc(sizeof(struct Cyc_Absyn_TypedefType_Absyn_Type_struct));_TB4->tag= 8;
# 465
_TB4->f1= tdn;_T62= & Cyc_Tcutil_copy_type__fn;_T63= ts;({__typeof__(Cyc_List_map(_T62,_T63))_TB5=Cyc_List_map(_T62,_T63);_TB4->f2= _TB5;});_TB4->f3= td;_TB4->f4= 0;_T61= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TB4;}_T64= (void*)_T61;return _T64;}case 10: _T65= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T92;_T66= _T65->f1;_T67= (struct Cyc_Absyn_TypeDecl*)_T66;_T68= _T67->r;_T69= (int*)_T68;_T6A= *_T69;switch(_T6A){case 0:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T92;_T6B= _TB4->f1;{struct Cyc_Absyn_TypeDecl _TB5=*_T6B;_T6C= _TB5.r;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_TB6=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T6C;_T95= _TB6->f1;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T95;_T6D= & Cyc_Tcutil_tvar2type__fn;_T6E= ad;_T6F= _T6E->tvs;{
# 468
struct Cyc_List_List*targs=Cyc_List_map(_T6D,_T6F);_T70= ad;_T71= _T70->kind;_T72= ad;_T73= _T72->name;_T74= 
Cyc_Absyn_UnknownAggr(_T71,_T73,0);_T75= targs;_T76= Cyc_Absyn_aggr_type(_T74,_T75);return _T76;}}case 1:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T92;_T77= _TB4->f1;{struct Cyc_Absyn_TypeDecl _TB5=*_T77;_T78= _TB5.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_TB6=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T78;_T94= _TB6->f1;}}}{struct Cyc_Absyn_Enumdecl*ed=_T94;_T79= ed;_T7A= _T79->name;_T7B= 
# 471
Cyc_Absyn_enum_type(_T7A,0);return _T7B;}default:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T92;_T7C= _TB4->f1;{struct Cyc_Absyn_TypeDecl _TB5=*_T7C;_T7D= _TB5.r;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_TB6=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T7D;_T93= _TB6->f1;}}}{struct Cyc_Absyn_Datatypedecl*dd=_T93;_T7E= & Cyc_Tcutil_tvar2type__fn;_T7F= dd;_T80= _T7F->tvs;{
# 473
struct Cyc_List_List*targs=Cyc_List_map(_T7E,_T80);{struct Cyc_Absyn_UnknownDatatypeInfo _TB4;_T82= dd;
_TB4.name= _T82->name;_TB4.is_extensible= (intptr_t)0;_T81= _TB4;}_T83= Cyc_Absyn_UnknownDatatype(_T81);_T84= targs;_T85= Cyc_Absyn_datatype_type(_T83,_T84);return _T85;}}};default:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TB4=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T92;_T9B= _TB4->f1;_TA3= _TB4->f2;_TA2= _TB4->f3;}{struct Cyc_Absyn_Vardecl*vd=_T9B;struct Cyc_Absyn_Exp*w=_TA3;struct Cyc_AssnDef_ExistAssnFn*a=_TA2;
# 476
struct Cyc_Absyn_Vardecl*vd2=Cyc_Tcutil_copy_vardecl_opt(vd);_T86= (intptr_t)1;_T87= w;{
struct Cyc_Absyn_Exp*w2=Cyc_Tcutil_deep_copy_exp(_T86,_T87);{struct _tuple18 _TB4;
_TB4.f0= vd;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TB5=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TB5->tag= 4;_TB5->f1= vd2;_T89= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TB5;}_T8A= (void*)_T89;_T8B= (uintptr_t)0U;({__typeof__(Cyc_Absyn_varb_exp(_T8A,_T8B))_TB5=Cyc_Absyn_varb_exp(_T8A,_T8B);_TB4.f1= _TB5;});_T88= _TB4;}{struct _tuple18 p=_T88;{struct Cyc_List_List _TB4;
_TB4.hd= & p;_TB4.tl= 0;_T8C= _TB4;}{struct Cyc_List_List subst=_T8C;_T8D= & subst;_T8E= (struct Cyc_List_List*)_T8D;_T8F= w2;
Cyc_Tcutil_substitute_vars(_T8E,_T8F);{
struct Cyc_AssnDef_ExistAssnFn*a2=a;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TB4=_cycalloc(sizeof(struct Cyc_Absyn_SubsetType_Absyn_Type_struct));_TB4->tag= 12;
_TB4->f1= vd2;_TB4->f2= w2;_TB4->f3= a2;_T90= (struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TB4;}_T91= (void*)_T90;return _T91;}}}}}};}
# 487
static void*Cyc_Tcutil_copy_designator(intptr_t preserve_types,void*d){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T4;void*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;_T0= d;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL86;_T3= d;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T8=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T3;_T7= _T8->f1;}{struct Cyc_Absyn_Exp*e=_T7;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T8=_cycalloc(sizeof(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct));_T8->tag= 0;
# 490
({__typeof__(Cyc_Tcutil_deep_copy_exp(preserve_types,e))_T9=Cyc_Tcutil_deep_copy_exp(preserve_types,e);_T8->f1= _T9;});_T4= (struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T8;}_T5= (void*)_T4;return _T5;}_TL86: _T6= d;
# 492
return _T6;;}struct _tuple19{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};static void*Cyc_Tcutil_copy_designator(intptr_t,void*);static void*Cyc_Tcutil_copy_designator__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_copy_designator((intptr_t)((long)a0),a1);}static const struct _CycFn Cyc_Tcutil_copy_designator__fn={(void(*)(void))Cyc_Tcutil_copy_designator__entry,(void(*)(void))Cyc_Tcutil_copy_designator};
# 495
static struct _tuple19*Cyc_Tcutil_copy_eds(intptr_t preserve_types,struct _tuple19*e){struct _tuple19*_T0;const struct _CycFn*_T1;intptr_t _T2;long _T3;void*_T4;struct _tuple19*_T5;struct _tuple19 _T6;struct Cyc_List_List*_T7;intptr_t _T8;struct _tuple19*_T9;struct _tuple19 _TA;struct Cyc_Absyn_Exp*_TB;{struct _tuple19*_TC=_cycalloc(sizeof(struct _tuple19));_T1= & Cyc_Tcutil_copy_designator__fn;_T2= preserve_types;_T3= (long)_T2;_T4= (void*)_T3;_T5= e;_T6= *_T5;_T7= _T6.f0;
# 497
({__typeof__(Cyc_List_map_c(_T1,_T4,_T7))_TD=Cyc_List_map_c(_T1,_T4,_T7);_TC->f0= _TD;});_T8= preserve_types;_T9= e;_TA= *_T9;_TB= _TA.f1;
({__typeof__(Cyc_Tcutil_deep_copy_exp(_T8,_TB))_TD=Cyc_Tcutil_deep_copy_exp(_T8,_TB);_TC->f1= _TD;});_T0= (struct _tuple19*)_TC;}
# 497
return _T0;}
# 501
struct Cyc_Absyn_Stmt*Cyc_Tcutil_deep_copy_stmt(intptr_t,struct Cyc_Absyn_Stmt*);static struct _tuple19*Cyc_Tcutil_copy_eds(intptr_t,struct _tuple19*);static void*Cyc_Tcutil_copy_eds__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_copy_eds((intptr_t)((long)a0),(struct _tuple19*)a1);}static const struct _CycFn Cyc_Tcutil_copy_eds__fn={(void(*)(void))Cyc_Tcutil_copy_eds__entry,(void(*)(void))Cyc_Tcutil_copy_eds};extern struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(intptr_t,struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Tcutil_deep_copy_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_deep_copy_exp((intptr_t)((long)a0),(struct Cyc_Absyn_Exp*)a1);}const struct _CycFn Cyc_Tcutil_deep_copy_exp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_deep_copy_exp__entry,(void(*)(void))Cyc_Tcutil_deep_copy_exp};
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(intptr_t preserve_types,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct Cyc_Absyn_Exp*_T4;uintptr_t _T5;void*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;uintptr_t _T9;struct _fat_ptr _TA;struct Cyc_Absyn_Exp*_TB;uintptr_t _TC;enum Cyc_Absyn_Primop _TD;const struct _CycFn*_TE;intptr_t _TF;long _T10;void*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_Absyn_Exp*_T14;uintptr_t _T15;struct Cyc_Absyn_Exp*_T16;void(*_T17)(void);void*(*_T18)(const struct _CycFn*self,void*,void*);intptr_t _T19;long _T1A;void*_T1B;struct Cyc_Absyn_Exp*_T1C;void*_T1D;void*_T1E;enum Cyc_Absyn_Incrementor _T1F;struct Cyc_Absyn_Exp*_T20;uintptr_t _T21;struct Cyc_Absyn_Exp*_T22;void(*_T23)(void);void*(*_T24)(const struct _CycFn*self,void*,void*);intptr_t _T25;long _T26;void*_T27;struct Cyc_Absyn_Exp*_T28;void*_T29;void*_T2A;struct Cyc_Absyn_Exp*_T2B;void(*_T2C)(void);void*(*_T2D)(const struct _CycFn*self,void*,void*);intptr_t _T2E;long _T2F;void*_T30;struct Cyc_Absyn_Exp*_T31;void*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;uintptr_t _T35;struct Cyc_Absyn_Exp*_T36;void(*_T37)(void);void*(*_T38)(const struct _CycFn*self,void*,void*);intptr_t _T39;long _T3A;void*_T3B;struct Cyc_Absyn_Exp*_T3C;void*_T3D;void*_T3E;struct Cyc_Absyn_Exp*_T3F;void(*_T40)(void);void*(*_T41)(const struct _CycFn*self,void*,void*);intptr_t _T42;long _T43;void*_T44;struct Cyc_Absyn_Exp*_T45;void*_T46;void*_T47;struct Cyc_Absyn_Exp*_T48;uintptr_t _T49;struct Cyc_Absyn_Exp*_T4A;void(*_T4B)(void);void*(*_T4C)(const struct _CycFn*self,void*,void*);intptr_t _T4D;long _T4E;void*_T4F;struct Cyc_Absyn_Exp*_T50;void*_T51;void*_T52;struct Cyc_Absyn_Exp*_T53;void(*_T54)(void);void*(*_T55)(const struct _CycFn*self,void*,void*);intptr_t _T56;long _T57;void*_T58;struct Cyc_Absyn_Exp*_T59;void*_T5A;void*_T5B;struct Cyc_Absyn_Exp*_T5C;uintptr_t _T5D;struct Cyc_Absyn_Exp*_T5E;void(*_T5F)(void);void*(*_T60)(const struct _CycFn*self,void*,void*);intptr_t _T61;long _T62;void*_T63;struct Cyc_Absyn_Exp*_T64;void*_T65;void*_T66;struct Cyc_Absyn_Exp*_T67;void(*_T68)(void);void*(*_T69)(const struct _CycFn*self,void*,void*);intptr_t _T6A;long _T6B;void*_T6C;struct Cyc_Absyn_Exp*_T6D;void*_T6E;void*_T6F;struct Cyc_Absyn_Exp*_T70;void(*_T71)(void);void*(*_T72)(const struct _CycFn*self,void*,void*);intptr_t _T73;long _T74;void*_T75;struct Cyc_Absyn_Exp*_T76;void*_T77;void*_T78;struct Cyc_Absyn_Exp*_T79;uintptr_t _T7A;struct Cyc_Absyn_Exp*_T7B;void(*_T7C)(void);void*(*_T7D)(const struct _CycFn*self,void*,void*);intptr_t _T7E;long _T7F;void*_T80;struct Cyc_Absyn_Exp*_T81;void*_T82;void*_T83;struct Cyc_Absyn_PrimopOpt*_T84;struct Cyc_Absyn_PrimopOpt*_T85;uintptr_t _T86;struct Cyc_Absyn_PrimopOpt*_T87;struct Cyc_Absyn_PrimopOpt*_T88;struct Cyc_Absyn_Exp*_T89;void(*_T8A)(void);void*(*_T8B)(const struct _CycFn*self,void*,void*);intptr_t _T8C;long _T8D;void*_T8E;struct Cyc_Absyn_Exp*_T8F;void*_T90;void*_T91;struct Cyc_Absyn_Exp*_T92;uintptr_t _T93;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T94;struct Cyc_Absyn_VarargCallInfo*_T95;struct Cyc_Absyn_VarargCallInfo*_T96;struct Cyc_Absyn_VarargInfo*_T97;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T98;struct Cyc_Absyn_Exp*_T99;void(*_T9A)(void);void*(*_T9B)(const struct _CycFn*self,void*,void*);intptr_t _T9C;long _T9D;void*_T9E;struct Cyc_Absyn_Exp*_T9F;void*_TA0;void*_TA1;const struct _CycFn*_TA2;intptr_t _TA3;long _TA4;void*_TA5;struct Cyc_List_List*_TA6;struct Cyc_Absyn_VarargCallInfo*_TA7;struct Cyc_Absyn_VarargInfo*_TA8;void*_TA9;struct Cyc_Absyn_Exp*_TAA;uintptr_t _TAB;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_TAC;struct Cyc_Absyn_Exp*_TAD;void(*_TAE)(void);void*(*_TAF)(const struct _CycFn*self,void*,void*);intptr_t _TB0;long _TB1;void*_TB2;struct Cyc_Absyn_Exp*_TB3;void*_TB4;void*_TB5;const struct _CycFn*_TB6;intptr_t _TB7;long _TB8;void*_TB9;struct Cyc_List_List*_TBA;void*_TBB;struct Cyc_Absyn_Exp*_TBC;uintptr_t _TBD;struct Cyc_Absyn_Exp*_TBE;intptr_t _TBF;struct Cyc_Absyn_Exp*_TC0;void(*_TC1)(void);void*(*_TC2)(const struct _CycFn*self,void*,void*);intptr_t _TC3;long _TC4;void*_TC5;struct Cyc_Absyn_Exp*_TC6;void*_TC7;void*_TC8;struct Cyc_Absyn_Exp*_TC9;uintptr_t _TCA;struct Cyc_Absyn_Exp*_TCB;void(*_TCC)(void);void*(*_TCD)(const struct _CycFn*self,void*,void*);intptr_t _TCE;long _TCF;void*_TD0;struct Cyc_Absyn_Exp*_TD1;void*_TD2;void*_TD3;struct Cyc_Absyn_Exp*_TD4;uintptr_t _TD5;struct Cyc_Absyn_Exp*_TD6;void(*_TD7)(void);void*(*_TD8)(const struct _CycFn*self,void*,void*);intptr_t _TD9;long _TDA;void*_TDB;struct Cyc_Absyn_Exp*_TDC;void*_TDD;void*_TDE;struct Cyc_Absyn_Exp*_TDF;uintptr_t _TE0;struct Cyc_Absyn_Exp*_TE1;void(*_TE2)(void);void*(*_TE3)(const struct _CycFn*self,void*,void*);intptr_t _TE4;long _TE5;void*_TE6;struct Cyc_Absyn_Exp*_TE7;void*_TE8;void*_TE9;const struct _CycFn*_TEA;struct Cyc_List_List*_TEB;struct Cyc_List_List*_TEC;struct Cyc_Absyn_Exp*_TED;uintptr_t _TEE;void*_TEF;void*_TF0;struct Cyc_Absyn_Exp*_TF1;void(*_TF2)(void);void*(*_TF3)(const struct _CycFn*self,void*,void*);intptr_t _TF4;long _TF5;void*_TF6;struct Cyc_Absyn_Exp*_TF7;void*_TF8;void*_TF9;intptr_t _TFA;enum Cyc_Absyn_Coercion _TFB;struct Cyc_Absyn_Exp*_TFC;uintptr_t _TFD;struct Cyc_Absyn_Exp*_TFE;struct Cyc_Absyn_Exp*_TFF;uintptr_t _T100;struct Cyc_Absyn_Exp*_T101;void(*_T102)(void);void*(*_T103)(const struct _CycFn*self,void*,void*);intptr_t _T104;long _T105;void*_T106;struct Cyc_Absyn_Exp*_T107;void*_T108;void*_T109;struct Cyc_Absyn_Exp*_T10A;void(*_T10B)(void);void*(*_T10C)(const struct _CycFn*self,void*,void*);intptr_t _T10D;long _T10E;void*_T10F;struct Cyc_Absyn_Exp*_T110;void*_T111;void*_T112;struct Cyc_Absyn_Exp*_T113;struct Cyc_Absyn_Exp*_T114;uintptr_t _T115;struct Cyc_Absyn_Exp*_T116;void(*_T117)(void);void*(*_T118)(const struct _CycFn*self,void*,void*);intptr_t _T119;long _T11A;void*_T11B;struct Cyc_Absyn_Exp*_T11C;void*_T11D;void*_T11E;struct Cyc_Absyn_Exp*_T11F;uintptr_t _T120;struct Cyc_Absyn_Exp*_T121;void(*_T122)(void);void*(*_T123)(const struct _CycFn*self,void*,void*);intptr_t _T124;long _T125;void*_T126;struct Cyc_Absyn_Exp*_T127;void*_T128;void*_T129;struct Cyc_Absyn_Exp*_T12A;uintptr_t _T12B;void*_T12C;void*_T12D;struct Cyc_Absyn_Exp*_T12E;uintptr_t _T12F;struct Cyc_Absyn_Exp*_T130;void(*_T131)(void);void*(*_T132)(const struct _CycFn*self,void*,void*);intptr_t _T133;long _T134;void*_T135;struct Cyc_Absyn_Exp*_T136;void*_T137;void*_T138;struct Cyc_Absyn_Exp*_T139;uintptr_t _T13A;void*_T13B;void*_T13C;struct Cyc_List_List*_T13D;struct Cyc_Absyn_Exp*_T13E;uintptr_t _T13F;struct Cyc_Absyn_Exp*_T140;void(*_T141)(void);void*(*_T142)(const struct _CycFn*self,void*,void*);intptr_t _T143;long _T144;void*_T145;struct Cyc_Absyn_Exp*_T146;void*_T147;void*_T148;struct Cyc_Absyn_Exp*_T149;uintptr_t _T14A;struct Cyc_Absyn_Exp*_T14B;void(*_T14C)(void);void*(*_T14D)(const struct _CycFn*self,void*,void*);intptr_t _T14E;long _T14F;void*_T150;struct Cyc_Absyn_Exp*_T151;void*_T152;void*_T153;struct Cyc_Absyn_Exp*_T154;uintptr_t _T155;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T156;struct Cyc_Absyn_Exp*_T157;void(*_T158)(void);void*(*_T159)(const struct _CycFn*self,void*,void*);intptr_t _T15A;long _T15B;void*_T15C;struct Cyc_Absyn_Exp*_T15D;void*_T15E;void*_T15F;void*_T160;struct Cyc_Absyn_Exp*_T161;uintptr_t _T162;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T163;struct Cyc_Absyn_Exp*_T164;void(*_T165)(void);void*(*_T166)(const struct _CycFn*self,void*,void*);intptr_t _T167;long _T168;void*_T169;struct Cyc_Absyn_Exp*_T16A;void*_T16B;void*_T16C;void*_T16D;struct Cyc_Absyn_Exp*_T16E;uintptr_t _T16F;struct Cyc_Absyn_Exp*_T170;void(*_T171)(void);void*(*_T172)(const struct _CycFn*self,void*,void*);intptr_t _T173;long _T174;void*_T175;struct Cyc_Absyn_Exp*_T176;void*_T177;void*_T178;struct Cyc_Absyn_Exp*_T179;void(*_T17A)(void);void*(*_T17B)(const struct _CycFn*self,void*,void*);intptr_t _T17C;long _T17D;void*_T17E;struct Cyc_Absyn_Exp*_T17F;void*_T180;void*_T181;struct Cyc_Absyn_Exp*_T182;uintptr_t _T183;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T184;const struct _CycFn*_T185;intptr_t _T186;long _T187;void*_T188;struct Cyc_List_List*_T189;void*_T18A;struct Cyc_Absyn_Exp*_T18B;uintptr_t _T18C;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T18D;const struct _CycFn*_T18E;intptr_t _T18F;long _T190;void*_T191;struct Cyc_List_List*_T192;void*_T193;struct Cyc_Absyn_Exp*_T194;uintptr_t _T195;struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T196;struct Cyc_Absyn_Exp*_T197;void(*_T198)(void);void*(*_T199)(const struct _CycFn*self,void*,void*);intptr_t _T19A;long _T19B;void*_T19C;struct Cyc_Absyn_Exp*_T19D;void*_T19E;void*_T19F;struct Cyc_Absyn_Exp*_T1A0;void(*_T1A1)(void);void*(*_T1A2)(const struct _CycFn*self,void*,void*);intptr_t _T1A3;long _T1A4;void*_T1A5;struct Cyc_Absyn_Exp*_T1A6;void*_T1A7;void*_T1A8;void*_T1A9;struct Cyc_Absyn_Exp*_T1AA;uintptr_t _T1AB;void*_T1AC;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T1AD;struct Cyc_Absyn_Exp*_T1AE;void(*_T1AF)(void);void*(*_T1B0)(const struct _CycFn*self,void*,void*);intptr_t _T1B1;long _T1B2;void*_T1B3;struct Cyc_Absyn_Exp*_T1B4;void*_T1B5;void*_T1B6;void*_T1B7;struct Cyc_Absyn_Exp*_T1B8;uintptr_t _T1B9;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T1BA;const struct _CycFn*_T1BB;struct Cyc_List_List*_T1BC;const struct _CycFn*_T1BD;intptr_t _T1BE;long _T1BF;void*_T1C0;struct Cyc_List_List*_T1C1;void*_T1C2;struct Cyc_Absyn_Exp*_T1C3;uintptr_t _T1C4;void*_T1C5;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T1C6;const struct _CycFn*_T1C7;intptr_t _T1C8;long _T1C9;void*_T1CA;struct Cyc_List_List*_T1CB;void*_T1CC;struct Cyc_Absyn_Exp*_T1CD;uintptr_t _T1CE;struct _tuple9*_T1CF;struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T1D0;struct _tuple9*_T1D1;const struct _CycFn*_T1D2;intptr_t _T1D3;long _T1D4;void*_T1D5;struct Cyc_List_List*_T1D6;void*_T1D7;struct Cyc_Absyn_Exp*_T1D8;uintptr_t _T1D9;void*_T1DA;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T1DB;void*_T1DC;struct Cyc_Absyn_Exp*_T1DD;uintptr_t _T1DE;struct Cyc_Absyn_MallocInfo _T1DF;struct Cyc_Absyn_MallocInfo _T1E0;struct Cyc_Absyn_MallocInfo _T1E1;struct Cyc_Absyn_MallocInfo _T1E2;struct Cyc_Absyn_MallocInfo _T1E3;struct Cyc_Absyn_MallocInfo _T1E4;struct Cyc_Absyn_MallocInfo _T1E5;struct Cyc_Absyn_Exp*_T1E6;void(*_T1E7)(void);void*(*_T1E8)(const struct _CycFn*self,void*,void*);intptr_t _T1E9;long _T1EA;void*_T1EB;struct Cyc_Absyn_Exp*_T1EC;void*_T1ED;void*_T1EE;struct Cyc_Absyn_Exp*_T1EF;void(*_T1F0)(void);void*(*_T1F1)(const struct _CycFn*self,void*,void*);intptr_t _T1F2;long _T1F3;void*_T1F4;struct Cyc_Absyn_Exp*_T1F5;void*_T1F6;void*_T1F7;void**_T1F8;void**_T1F9;void*_T1FA;struct Cyc_Absyn_Exp*_T1FB;struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T1FC;struct Cyc_Absyn_Exp*_T1FD;void(*_T1FE)(void);void*(*_T1FF)(const struct _CycFn*self,void*,void*);intptr_t _T200;long _T201;void*_T202;struct Cyc_Absyn_Exp*_T203;void*_T204;void*_T205;struct Cyc_Absyn_Exp*_T206;void(*_T207)(void);void*(*_T208)(const struct _CycFn*self,void*,void*);intptr_t _T209;long _T20A;void*_T20B;struct Cyc_Absyn_Exp*_T20C;void*_T20D;void*_T20E;struct Cyc_Absyn_Exp*_T20F;uintptr_t _T210;struct Cyc_Core_Opt*_T211;struct Cyc_Core_Opt*_T212;void*_T213;struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T214;const struct _CycFn*_T215;intptr_t _T216;long _T217;void*_T218;struct Cyc_List_List*_T219;void*_T21A;struct Cyc_Absyn_Exp*_T21B;uintptr_t _T21C;struct Cyc_Absyn_Stmt*_T21D;struct Cyc_Absyn_Exp*_T21E;uintptr_t _T21F;struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T220;struct Cyc_Absyn_Exp*_T221;void(*_T222)(void);void*(*_T223)(const struct _CycFn*self,void*,void*);intptr_t _T224;long _T225;void*_T226;struct Cyc_Absyn_Exp*_T227;void*_T228;void*_T229;void*_T22A;struct Cyc_Absyn_Exp*_T22B;uintptr_t _T22C;void*_T22D;void*_T22E;struct Cyc_Absyn_Exp*_T22F;uintptr_t _T230;intptr_t _T231;struct _fat_ptr _T232;struct Cyc_List_List*_T233;struct Cyc_List_List*_T234;struct Cyc_List_List*_T235;struct Cyc_Absyn_Exp*_T236;uintptr_t _T237;struct Cyc_Absyn_Exp*_T238;intptr_t _T239;struct Cyc_Absyn_Exp*_T23A;uintptr_t _T23B;struct Cyc_Absyn_Exp*_T23C;struct Cyc_Absyn_Exp*_T23D;uintptr_t _T23E;intptr_t _T23F;struct Cyc_Absyn_Exp*_T240;struct Cyc_Absyn_Exp*_T241;struct Cyc_Absyn_Exp*_T242;struct Cyc_Absyn_Exp*_T243;struct Cyc_Absyn_Exp*_T244;
const struct _CycFn*DC=& Cyc_Tcutil_deep_copy_exp__fn;
struct Cyc_Absyn_Exp*new_e;
intptr_t pt=preserve_types;_T0= e;{
void*_T245=_T0->r;struct Cyc_List_List*_T246;struct Cyc_List_List*_T247;struct Cyc_Absyn_Exp*_T248;void**_T249;enum Cyc_Absyn_MallocKind _T24A;struct Cyc_Absyn_Enumfield*_T24B;struct Cyc_Absyn_Aggrdecl*_T24C;struct Cyc_Absyn_Datatypefield*_T24D;struct Cyc_Absyn_Exp*_T24E;enum Cyc_Absyn_Coercion _T24F;struct Cyc_Absyn_VarargCallInfo*_T250;intptr_t _T251;intptr_t _T252;struct Cyc_Absyn_Tqual _T253;struct _fat_ptr*_T254;struct Cyc_List_List*_T255;int _T256;void*_T257;void*_T258;enum Cyc_Absyn_Incrementor _T259;enum Cyc_Absyn_Primop _T25A;struct _fat_ptr _T25B;void*_T25C;union Cyc_Absyn_Cnst _T25D;_T1= (int*)_T245;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T245;_T25D= _T25E->f1;}{union Cyc_Absyn_Cnst c=_T25D;_T3= c;_T4= e;_T5= _T4->loc;
# 508
new_e= Cyc_Absyn_const_exp(_T3,_T5);goto _LL0;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T245;_T6= _T25E->f1;_T25C= (void*)_T6;}{void*b=_T25C;_T7= b;_T8= e;_T9= _T8->loc;
# 511
new_e= Cyc_Absyn_varb_exp(_T7,_T9);goto _LL0;}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T245;_T25B= _T25E->f1;}{struct _fat_ptr p=_T25B;_TA= p;_TB= e;_TC= _TB->loc;
# 514
new_e= Cyc_Absyn_pragma_exp(_TA,_TC);goto _LL0;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T245;_T25A= _T25E->f1;_T25C= _T25E->f2;}{enum Cyc_Absyn_Primop p=_T25A;struct Cyc_List_List*es=_T25C;_TD= p;_TE= DC;_TF= pt;_T10= (long)_TF;_T11= (void*)_T10;_T12= es;_T13= 
# 517
Cyc_List_map_c(_TE,_T11,_T12);_T14= e;_T15= _T14->loc;new_e= Cyc_Absyn_primop_exp(_TD,_T13,_T15);goto _LL0;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T259= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;enum Cyc_Absyn_Incrementor i=_T259;{const struct _CycFn*_T25E=DC;_T17= _T25E->call;_T18= (void*(*)(const struct _CycFn*self,void*,void*))_T17;_T19= pt;_T1A= (long)_T19;_T1B= (void*)_T1A;_T1C= e1;_T1D= (void*)_T1C;_T1E= _T18(_T25E,_T1B,_T1D);_T16= (struct Cyc_Absyn_Exp*)_T1E;}_T1F= i;_T20= e;_T21= _T20->loc;
# 520
new_e= Cyc_Absyn_increment_exp(_T16,_T1F,_T21);goto _LL0;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_Exp*e2=_T258;{const struct _CycFn*_T25E=DC;_T23= _T25E->call;_T24= (void*(*)(const struct _CycFn*self,void*,void*))_T23;_T25= pt;_T26= (long)_T25;_T27= (void*)_T26;_T28= e1;_T29= (void*)_T28;_T2A= _T24(_T25E,_T27,_T29);_T22= (struct Cyc_Absyn_Exp*)_T2A;}{const struct _CycFn*_T25E=DC;_T2C= _T25E->call;_T2D= (void*(*)(const struct _CycFn*self,void*,void*))_T2C;_T2E= pt;_T2F= (long)_T2E;_T30= (void*)_T2F;_T31= e2;_T32= (void*)_T31;_T33= _T2D(_T25E,_T30,_T32);_T2B= (struct Cyc_Absyn_Exp*)_T33;}_T34= e;_T35= _T34->loc;
# 523
new_e= Cyc_Absyn_and_exp(_T22,_T2B,_T35);goto _LL0;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_Exp*e2=_T258;{const struct _CycFn*_T25E=DC;_T37= _T25E->call;_T38= (void*(*)(const struct _CycFn*self,void*,void*))_T37;_T39= pt;_T3A= (long)_T39;_T3B= (void*)_T3A;_T3C= e1;_T3D= (void*)_T3C;_T3E= _T38(_T25E,_T3B,_T3D);_T36= (struct Cyc_Absyn_Exp*)_T3E;}{const struct _CycFn*_T25E=DC;_T40= _T25E->call;_T41= (void*(*)(const struct _CycFn*self,void*,void*))_T40;_T42= pt;_T43= (long)_T42;_T44= (void*)_T43;_T45= e2;_T46= (void*)_T45;_T47= _T41(_T25E,_T44,_T46);_T3F= (struct Cyc_Absyn_Exp*)_T47;}_T48= e;_T49= _T48->loc;
# 526
new_e= Cyc_Absyn_or_exp(_T36,_T3F,_T49);goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_Exp*e2=_T258;{const struct _CycFn*_T25E=DC;_T4B= _T25E->call;_T4C= (void*(*)(const struct _CycFn*self,void*,void*))_T4B;_T4D= pt;_T4E= (long)_T4D;_T4F= (void*)_T4E;_T50= e1;_T51= (void*)_T50;_T52= _T4C(_T25E,_T4F,_T51);_T4A= (struct Cyc_Absyn_Exp*)_T52;}{const struct _CycFn*_T25E=DC;_T54= _T25E->call;_T55= (void*(*)(const struct _CycFn*self,void*,void*))_T54;_T56= pt;_T57= (long)_T56;_T58= (void*)_T57;_T59= e2;_T5A= (void*)_T59;_T5B= _T55(_T25E,_T58,_T5A);_T53= (struct Cyc_Absyn_Exp*)_T5B;}_T5C= e;_T5D= _T5C->loc;
# 529
new_e= Cyc_Absyn_seq_exp(_T4A,_T53,_T5D);goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T257= _T25E->f3;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_Exp*e2=_T258;struct Cyc_Absyn_Exp*e3=_T257;{const struct _CycFn*_T25E=DC;_T5F= _T25E->call;_T60= (void*(*)(const struct _CycFn*self,void*,void*))_T5F;_T61= pt;_T62= (long)_T61;_T63= (void*)_T62;_T64= e1;_T65= (void*)_T64;_T66= _T60(_T25E,_T63,_T65);_T5E= (struct Cyc_Absyn_Exp*)_T66;}{const struct _CycFn*_T25E=DC;_T68= _T25E->call;_T69= (void*(*)(const struct _CycFn*self,void*,void*))_T68;_T6A= pt;_T6B= (long)_T6A;_T6C= (void*)_T6B;_T6D= e2;_T6E= (void*)_T6D;_T6F= _T69(_T25E,_T6C,_T6E);_T67= (struct Cyc_Absyn_Exp*)_T6F;}{const struct _CycFn*_T25E=DC;_T71= _T25E->call;_T72= (void*(*)(const struct _CycFn*self,void*,void*))_T71;_T73= pt;_T74= (long)_T73;_T75= (void*)_T74;_T76= e3;_T77= (void*)_T76;_T78= _T72(_T25E,_T75,_T77);_T70= (struct Cyc_Absyn_Exp*)_T78;}_T79= e;_T7A= _T79->loc;
# 532
new_e= Cyc_Absyn_conditional_exp(_T5E,_T67,_T70,_T7A);goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T257= _T25E->f3;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_PrimopOpt*po=_T258;struct Cyc_Absyn_Exp*e2=_T257;{const struct _CycFn*_T25E=DC;_T7C= _T25E->call;_T7D= (void*(*)(const struct _CycFn*self,void*,void*))_T7C;_T7E= pt;_T7F= (long)_T7E;_T80= (void*)_T7F;_T81= e1;_T82= (void*)_T81;_T83= _T7D(_T25E,_T80,_T82);_T7B= (struct Cyc_Absyn_Exp*)_T83;}_T85= po;_T86= (uintptr_t)_T85;
# 535
if(!_T86)goto _TL89;{struct Cyc_Absyn_PrimopOpt*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_PrimopOpt));_T88= po;_T25E->v= _T88->v;_T87= (struct Cyc_Absyn_PrimopOpt*)_T25E;}_T84= _T87;goto _TL8A;_TL89: _T84= 0;_TL8A:{const struct _CycFn*_T25E=DC;_T8A= _T25E->call;_T8B= (void*(*)(const struct _CycFn*self,void*,void*))_T8A;_T8C= pt;_T8D= (long)_T8C;_T8E= (void*)_T8D;_T8F= e2;_T90= (void*)_T8F;_T91= _T8B(_T25E,_T8E,_T90);_T89= (struct Cyc_Absyn_Exp*)_T91;}_T92= e;_T93= _T92->loc;new_e= Cyc_Absyn_assignop_exp(_T7B,_T84,_T89,_T93);goto _LL0;}case 10: _T94= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T245;_T95= _T94->f3;if(_T95==0)goto _TL8B;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T96= _T25E->f3;{struct Cyc_Absyn_VarargCallInfo _T25F=*_T96;_T256= _T25F.num_varargs;_T255= _T25F.injectors;_T97= _T25F.vai;{struct Cyc_Absyn_VarargInfo _T260=*_T97;_T254= _T260.name;_T253= _T260.tq;_T257= _T260.type;_T252= _T260.inject;}}_T251= _T25E->f4;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_List_List*es=_T258;int n=_T256;struct Cyc_List_List*is=_T255;struct _fat_ptr*nm=_T254;struct Cyc_Absyn_Tqual tq=_T253;void*t=_T257;intptr_t i=_T252;intptr_t resolved=_T251;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T25E->tag= 10;{const struct _CycFn*_T25F=DC;_T9A= _T25F->call;_T9B= (void*(*)(const struct _CycFn*self,void*,void*))_T9A;_T9C= pt;_T9D= (long)_T9C;_T9E= (void*)_T9D;_T9F= e1;_TA0= (void*)_T9F;_TA1= _T9B(_T25F,_T9E,_TA0);_T99= (struct Cyc_Absyn_Exp*)_TA1;}
# 539
_T25E->f1= _T99;_TA2= DC;_TA3= pt;_TA4= (long)_TA3;_TA5= (void*)_TA4;_TA6= es;({__typeof__(Cyc_List_map_c(_TA2,_TA5,_TA6))_T25F=Cyc_List_map_c(_TA2,_TA5,_TA6);_T25E->f2= _T25F;});{struct Cyc_Absyn_VarargCallInfo*_T25F=_cycalloc(sizeof(struct Cyc_Absyn_VarargCallInfo));
_T25F->num_varargs= n;_T25F->injectors= is;{struct Cyc_Absyn_VarargInfo*_T260=_cycalloc(sizeof(struct Cyc_Absyn_VarargInfo));_T260->name= nm;_T260->tq= tq;({__typeof__(Cyc_Tcutil_copy_type(t))_T261=Cyc_Tcutil_copy_type(t);_T260->type= _T261;});_T260->inject= i;_TA8= (struct Cyc_Absyn_VarargInfo*)_T260;}_T25F->vai= _TA8;_TA7= (struct Cyc_Absyn_VarargCallInfo*)_T25F;}_T25E->f3= _TA7;
_T25E->f4= resolved;_T98= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T25E;}_TA9= (void*)_T98;_TAA= e;_TAB= _TAA->loc;
# 538
new_e= 
Cyc_Absyn_new_exp(_TA9,_TAB);goto _LL0;}_TL8B:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T250= _T25E->f3;_T252= _T25E->f4;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_List_List*es=_T258;struct Cyc_Absyn_VarargCallInfo*vci=_T250;intptr_t resolved=_T252;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T25E->tag= 10;{const struct _CycFn*_T25F=DC;_TAE= _T25F->call;_TAF= (void*(*)(const struct _CycFn*self,void*,void*))_TAE;_TB0= pt;_TB1= (long)_TB0;_TB2= (void*)_TB1;_TB3= e1;_TB4= (void*)_TB3;_TB5= _TAF(_T25F,_TB2,_TB4);_TAD= (struct Cyc_Absyn_Exp*)_TB5;}
# 545
_T25E->f1= _TAD;_TB6= DC;_TB7= pt;_TB8= (long)_TB7;_TB9= (void*)_TB8;_TBA= es;({__typeof__(Cyc_List_map_c(_TB6,_TB9,_TBA))_T25F=Cyc_List_map_c(_TB6,_TB9,_TBA);_T25E->f2= _T25F;});_T25E->f3= vci;_T25E->f4= resolved;_TAC= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T25E;}_TBB= (void*)_TAC;_TBC= e;_TBD= _TBC->loc;new_e= Cyc_Absyn_new_exp(_TBB,_TBD);goto _LL0;}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T252= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;intptr_t b=_T252;_TBF= b;
# 548
if(!_TBF)goto _TL8D;{const struct _CycFn*_T25E=DC;_TC1= _T25E->call;_TC2= (void*(*)(const struct _CycFn*self,void*,void*))_TC1;_TC3= pt;_TC4= (long)_TC3;_TC5= (void*)_TC4;_TC6= e1;_TC7= (void*)_TC6;_TC8= _TC2(_T25E,_TC5,_TC7);_TC0= (struct Cyc_Absyn_Exp*)_TC8;}_TC9= e;_TCA= _TC9->loc;_TBE= Cyc_Absyn_rethrow_exp(_TC0,_TCA);goto _TL8E;_TL8D:{const struct _CycFn*_T25E=DC;_TCC= _T25E->call;_TCD= (void*(*)(const struct _CycFn*self,void*,void*))_TCC;_TCE= pt;_TCF= (long)_TCE;_TD0= (void*)_TCF;_TD1= e1;_TD2= (void*)_TD1;_TD3= _TCD(_T25E,_TD0,_TD2);_TCB= (struct Cyc_Absyn_Exp*)_TD3;}_TD4= e;_TD5= _TD4->loc;_TBE= Cyc_Absyn_throw_exp(_TCB,_TD5);_TL8E: new_e= _TBE;goto _LL0;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_Absyn_Exp*e1=_T25C;{const struct _CycFn*_T25E=DC;_TD7= _T25E->call;_TD8= (void*(*)(const struct _CycFn*self,void*,void*))_TD7;_TD9= pt;_TDA= (long)_TD9;_TDB= (void*)_TDA;_TDC= e1;_TDD= (void*)_TDC;_TDE= _TD8(_T25E,_TDB,_TDD);_TD6= (struct Cyc_Absyn_Exp*)_TDE;}_TDF= e;_TE0= _TDF->loc;
# 551
new_e= Cyc_Absyn_noinstantiate_exp(_TD6,_TE0);goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_List_List*ts=_T258;{const struct _CycFn*_T25E=DC;_TE2= _T25E->call;_TE3= (void*(*)(const struct _CycFn*self,void*,void*))_TE2;_TE4= pt;_TE5= (long)_TE4;_TE6= (void*)_TE5;_TE7= e1;_TE8= (void*)_TE7;_TE9= _TE3(_T25E,_TE6,_TE8);_TE1= (struct Cyc_Absyn_Exp*)_TE9;}_TEA= & Cyc_Tcutil_copy_type__fn;_TEB= ts;_TEC= 
# 554
Cyc_List_map(_TEA,_TEB);_TED= e;_TEE= _TED->loc;new_e= Cyc_Absyn_instantiate_exp(_TE1,_TEC,_TEE);goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T245;_TEF= _T25E->f1;_T25C= (void*)_TEF;_T258= _T25E->f2;_T252= _T25E->f3;_T24F= _T25E->f4;}{void*t=_T25C;struct Cyc_Absyn_Exp*e1=_T258;intptr_t b=_T252;enum Cyc_Absyn_Coercion c=_T24F;_TF0= 
# 557
Cyc_Tcutil_copy_type(t);{const struct _CycFn*_T25E=DC;_TF2= _T25E->call;_TF3= (void*(*)(const struct _CycFn*self,void*,void*))_TF2;_TF4= pt;_TF5= (long)_TF4;_TF6= (void*)_TF5;_TF7= e1;_TF8= (void*)_TF7;_TF9= _TF3(_T25E,_TF6,_TF8);_TF1= (struct Cyc_Absyn_Exp*)_TF9;}_TFA= b;_TFB= c;_TFC= e;_TFD= _TFC->loc;new_e= Cyc_Absyn_cast_exp(_TF0,_TF1,_TFA,_TFB,_TFD);goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T24E= _T25E->f3;}{struct Cyc_Absyn_Exp*eo=_T25C;struct Cyc_Absyn_Exp*e1=_T258;struct Cyc_Absyn_Exp*qo=_T24E;_TFF= eo;_T100= (uintptr_t)_TFF;
# 560
if(!_T100)goto _TL8F;{const struct _CycFn*_T25E=DC;_T102= _T25E->call;_T103= (void*(*)(const struct _CycFn*self,void*,void*))_T102;_T104= pt;_T105= (long)_T104;_T106= (void*)_T105;_T107= eo;_T108= (void*)_T107;_T109= _T103(_T25E,_T106,_T108);_T101= (struct Cyc_Absyn_Exp*)_T109;}_TFE= _T101;goto _TL90;_TL8F: _TFE= 0;_TL90:{const struct _CycFn*_T25E=DC;_T10B= _T25E->call;_T10C= (void*(*)(const struct _CycFn*self,void*,void*))_T10B;_T10D= pt;_T10E= (long)_T10D;_T10F= (void*)_T10E;_T110= e1;_T111= (void*)_T110;_T112= _T10C(_T25E,_T10F,_T111);_T10A= (struct Cyc_Absyn_Exp*)_T112;}_T114= qo;_T115= (uintptr_t)_T114;
if(!_T115)goto _TL91;{const struct _CycFn*_T25E=DC;_T117= _T25E->call;_T118= (void*(*)(const struct _CycFn*self,void*,void*))_T117;_T119= pt;_T11A= (long)_T119;_T11B= (void*)_T11A;_T11C= qo;_T11D= (void*)_T11C;_T11E= _T118(_T25E,_T11B,_T11D);_T116= (struct Cyc_Absyn_Exp*)_T11E;}_T113= _T116;goto _TL92;_TL91: _T113= 0;_TL92: _T11F= e;_T120= _T11F->loc;
# 560
new_e= Cyc_Absyn_New_exp(_TFE,_T10A,_T113,_T120);goto _LL0;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_Absyn_Exp*e1=_T25C;{const struct _CycFn*_T25E=DC;_T122= _T25E->call;_T123= (void*(*)(const struct _CycFn*self,void*,void*))_T122;_T124= pt;_T125= (long)_T124;_T126= (void*)_T125;_T127= e1;_T128= (void*)_T127;_T129= _T123(_T25E,_T126,_T128);_T121= (struct Cyc_Absyn_Exp*)_T129;}_T12A= e;_T12B= _T12A->loc;
# 564
new_e= Cyc_Absyn_address_exp(_T121,_T12B);goto _LL0;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T245;_T12C= _T25E->f1;_T25C= (void*)_T12C;}{void*t=_T25C;_T12D= 
# 567
Cyc_Tcutil_copy_type(t);_T12E= e;_T12F= _T12E->loc;new_e= Cyc_Absyn_sizeoftype_exp(_T12D,_T12F);goto _LL0;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_Absyn_Exp*e1=_T25C;{const struct _CycFn*_T25E=DC;_T131= _T25E->call;_T132= (void*(*)(const struct _CycFn*self,void*,void*))_T131;_T133= pt;_T134= (long)_T133;_T135= (void*)_T134;_T136= e1;_T137= (void*)_T136;_T138= _T132(_T25E,_T135,_T137);_T130= (struct Cyc_Absyn_Exp*)_T138;}_T139= e;_T13A= _T139->loc;
# 570
new_e= Cyc_Absyn_sizeofexp_exp(_T130,_T13A);goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T245;_T13B= _T25E->f1;_T25C= (void*)_T13B;_T258= _T25E->f2;}{void*t=_T25C;struct Cyc_List_List*ofs=_T258;_T13C= 
# 573
Cyc_Tcutil_copy_type(t);_T13D= ofs;_T13E= e;_T13F= _T13E->loc;new_e= Cyc_Absyn_offsetof_exp(_T13C,_T13D,_T13F);goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_Absyn_Exp*e1=_T25C;{const struct _CycFn*_T25E=DC;_T141= _T25E->call;_T142= (void*(*)(const struct _CycFn*self,void*,void*))_T141;_T143= pt;_T144= (long)_T143;_T145= (void*)_T144;_T146= e1;_T147= (void*)_T146;_T148= _T142(_T25E,_T145,_T147);_T140= (struct Cyc_Absyn_Exp*)_T148;}_T149= e;_T14A= _T149->loc;
# 576
new_e= Cyc_Absyn_deref_exp(_T140,_T14A);goto _LL0;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_Absyn_Exp*e1=_T25C;{const struct _CycFn*_T25E=DC;_T14C= _T25E->call;_T14D= (void*(*)(const struct _CycFn*self,void*,void*))_T14C;_T14E= pt;_T14F= (long)_T14E;_T150= (void*)_T14F;_T151= e1;_T152= (void*)_T151;_T153= _T14D(_T25E,_T150,_T152);_T14B= (struct Cyc_Absyn_Exp*)_T153;}_T154= e;_T155= _T154->loc;
# 579
new_e= Cyc_Absyn_extension_exp(_T14B,_T155);goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T252= _T25E->f3;_T251= _T25E->f4;}{struct Cyc_Absyn_Exp*e1=_T25C;struct _fat_ptr*n=_T258;intptr_t f1=_T252;intptr_t f2=_T251;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T25E->tag= 21;{const struct _CycFn*_T25F=DC;_T158= _T25F->call;_T159= (void*(*)(const struct _CycFn*self,void*,void*))_T158;_T15A= pt;_T15B= (long)_T15A;_T15C= (void*)_T15B;_T15D= e1;_T15E= (void*)_T15D;_T15F= _T159(_T25F,_T15C,_T15E);_T157= (struct Cyc_Absyn_Exp*)_T15F;}
# 582
_T25E->f1= _T157;_T25E->f2= n;_T25E->f3= f1;_T25E->f4= f2;_T156= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T25E;}_T160= (void*)_T156;_T161= e;_T162= _T161->loc;new_e= Cyc_Absyn_new_exp(_T160,_T162);goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T252= _T25E->f3;_T251= _T25E->f4;}{struct Cyc_Absyn_Exp*e1=_T25C;struct _fat_ptr*n=_T258;intptr_t f1=_T252;intptr_t f2=_T251;{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct));_T25E->tag= 22;{const struct _CycFn*_T25F=DC;_T165= _T25F->call;_T166= (void*(*)(const struct _CycFn*self,void*,void*))_T165;_T167= pt;_T168= (long)_T167;_T169= (void*)_T168;_T16A= e1;_T16B= (void*)_T16A;_T16C= _T166(_T25F,_T169,_T16B);_T164= (struct Cyc_Absyn_Exp*)_T16C;}
# 585
_T25E->f1= _T164;_T25E->f2= n;_T25E->f3= f1;_T25E->f4= f2;_T163= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T25E;}_T16D= (void*)_T163;_T16E= e;_T16F= _T16E->loc;new_e= Cyc_Absyn_new_exp(_T16D,_T16F);goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_Exp*e2=_T258;{const struct _CycFn*_T25E=DC;_T171= _T25E->call;_T172= (void*(*)(const struct _CycFn*self,void*,void*))_T171;_T173= pt;_T174= (long)_T173;_T175= (void*)_T174;_T176= e1;_T177= (void*)_T176;_T178= _T172(_T25E,_T175,_T177);_T170= (struct Cyc_Absyn_Exp*)_T178;}{const struct _CycFn*_T25E=DC;_T17A= _T25E->call;_T17B= (void*(*)(const struct _CycFn*self,void*,void*))_T17A;_T17C= pt;_T17D= (long)_T17C;_T17E= (void*)_T17D;_T17F= e2;_T180= (void*)_T17F;_T181= _T17B(_T25E,_T17E,_T180);_T179= (struct Cyc_Absyn_Exp*)_T181;}_T182= e;_T183= _T182->loc;
# 588
new_e= Cyc_Absyn_subscript_exp(_T170,_T179,_T183);goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_List_List*eds=_T25C;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T25E->tag= 25;_T185= & Cyc_Tcutil_copy_eds__fn;_T186= pt;_T187= (long)_T186;_T188= (void*)_T187;_T189= eds;
# 591
({__typeof__(Cyc_List_map_c(_T185,_T188,_T189))_T25F=Cyc_List_map_c(_T185,_T188,_T189);_T25E->f1= _T25F;});_T184= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T25E;}_T18A= (void*)_T184;_T18B= e;_T18C= _T18B->loc;new_e= Cyc_Absyn_new_exp(_T18A,_T18C);goto _LL0;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T24D= _T25E->f3;}{struct Cyc_List_List*es=_T25C;struct Cyc_Absyn_Datatypedecl*dtd=_T258;struct Cyc_Absyn_Datatypefield*dtf=_T24D;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct));_T25E->tag= 30;_T18E= DC;_T18F= pt;_T190= (long)_T18F;_T191= (void*)_T190;_T192= es;
# 594
({__typeof__(Cyc_List_map_c(_T18E,_T191,_T192))_T25F=Cyc_List_map_c(_T18E,_T191,_T192);_T25E->f1= _T25F;});_T25E->f2= dtd;_T25E->f3= dtf;_T18D= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T25E;}_T193= (void*)_T18D;_T194= e;_T195= _T194->loc;new_e= Cyc_Absyn_new_exp(_T193,_T195);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T24E= _T25E->f3;_T252= _T25E->f4;}{struct Cyc_Absyn_Vardecl*vd=_T25C;struct Cyc_Absyn_Exp*e1=_T258;struct Cyc_Absyn_Exp*e2=_T24E;intptr_t b=_T252;{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct));_T25E->tag= 26;
# 597
_T25E->f1= vd;{const struct _CycFn*_T25F=DC;_T198= _T25F->call;_T199= (void*(*)(const struct _CycFn*self,void*,void*))_T198;_T19A= pt;_T19B= (long)_T19A;_T19C= (void*)_T19B;_T19D= e1;_T19E= (void*)_T19D;_T19F= _T199(_T25F,_T19C,_T19E);_T197= (struct Cyc_Absyn_Exp*)_T19F;}_T25E->f2= _T197;{const struct _CycFn*_T25F=DC;_T1A1= _T25F->call;_T1A2= (void*(*)(const struct _CycFn*self,void*,void*))_T1A1;_T1A3= pt;_T1A4= (long)_T1A3;_T1A5= (void*)_T1A4;_T1A6= e2;_T1A7= (void*)_T1A6;_T1A8= _T1A2(_T25F,_T1A5,_T1A7);_T1A0= (struct Cyc_Absyn_Exp*)_T1A8;}_T25E->f3= _T1A0;_T25E->f4= b;_T196= (struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T25E;}_T1A9= (void*)_T196;_T1AA= e;_T1AB= _T1AA->loc;new_e= Cyc_Absyn_new_exp(_T1A9,_T1AB);goto _LL0;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T1AC= _T25E->f2;_T258= (void*)_T1AC;_T252= _T25E->f3;}{struct Cyc_Absyn_Exp*e=_T25C;void*t=_T258;intptr_t b=_T252;{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct));_T25E->tag= 27;{const struct _CycFn*_T25F=DC;_T1AF= _T25F->call;_T1B0= (void*(*)(const struct _CycFn*self,void*,void*))_T1AF;_T1B1= pt;_T1B2= (long)_T1B1;_T1B3= (void*)_T1B2;_T1B4= e;_T1B5= (void*)_T1B4;_T1B6= _T1B0(_T25F,_T1B3,_T1B5);_T1AE= (struct Cyc_Absyn_Exp*)_T1B6;}
# 600
_T25E->f1= _T1AE;({__typeof__(Cyc_Tcutil_copy_type(t))_T25F=Cyc_Tcutil_copy_type(t);_T25E->f2= _T25F;});_T25E->f3= b;_T1AD= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T25E;}_T1B7= (void*)_T1AD;_T1B8= e;_T1B9= _T1B8->loc;new_e= Cyc_Absyn_new_exp(_T1B7,_T1B9);goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T255= _T25E->f3;_T24C= _T25E->f4;}{struct _tuple1*n=_T25C;struct Cyc_List_List*ts=_T258;struct Cyc_List_List*eds=_T255;struct Cyc_Absyn_Aggrdecl*agr=_T24C;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T25E->tag= 28;
# 604
_T25E->f1= n;_T1BB= & Cyc_Tcutil_copy_type__fn;_T1BC= ts;({__typeof__(Cyc_List_map(_T1BB,_T1BC))_T25F=Cyc_List_map(_T1BB,_T1BC);_T25E->f2= _T25F;});_T1BD= & Cyc_Tcutil_copy_eds__fn;_T1BE= pt;_T1BF= (long)_T1BE;_T1C0= (void*)_T1BF;_T1C1= eds;({__typeof__(Cyc_List_map_c(_T1BD,_T1C0,_T1C1))_T25F=Cyc_List_map_c(_T1BD,_T1C0,_T1C1);_T25E->f3= _T25F;});_T25E->f4= agr;_T1BA= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T25E;}_T1C2= (void*)_T1BA;_T1C3= e;_T1C4= _T1C3->loc;
# 603
new_e= 
Cyc_Absyn_new_exp(_T1C2,_T1C4);goto _LL0;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T245;_T1C5= _T25E->f1;_T25C= (void*)_T1C5;_T252= _T25E->f2;_T258= _T25E->f3;}{void*topt=_T25C;intptr_t b=_T252;struct Cyc_List_List*eds=_T258;
# 607
void*new_topt=0;
if(topt==0)goto _TL93;
new_topt= Cyc_Tcutil_copy_type(topt);goto _TL94;_TL93: _TL94:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct));_T25E->tag= 29;
# 611
_T25E->f1= new_topt;_T25E->f2= b;_T1C7= & Cyc_Tcutil_copy_eds__fn;_T1C8= pt;_T1C9= (long)_T1C8;_T1CA= (void*)_T1C9;_T1CB= eds;({__typeof__(Cyc_List_map_c(_T1C7,_T1CA,_T1CB))_T25F=Cyc_List_map_c(_T1C7,_T1CA,_T1CB);_T25E->f3= _T25F;});_T1C6= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T25E;}_T1CC= (void*)_T1C6;_T1CD= e;_T1CE= _T1CD->loc;new_e= Cyc_Absyn_new_exp(_T1CC,_T1CE);goto _LL0;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T245;_T1CF= _T25E->f1;{struct _tuple9 _T25F=*_T1CF;_T25C= _T25F.f0;_T253= _T25F.f1;_T258= _T25F.f2;}_T255= _T25E->f2;}{struct _fat_ptr*vopt=_T25C;struct Cyc_Absyn_Tqual tq=_T253;void*t=_T258;struct Cyc_List_List*eds=_T255;{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct));_T25E->tag= 24;{struct _tuple9*_T25F=_cycalloc(sizeof(struct _tuple9));
# 614
_T25F->f0= vopt;_T25F->f1= tq;({__typeof__(Cyc_Tcutil_copy_type(t))_T260=Cyc_Tcutil_copy_type(t);_T25F->f2= _T260;});_T1D1= (struct _tuple9*)_T25F;}_T25E->f1= _T1D1;_T1D2= & Cyc_Tcutil_copy_eds__fn;_T1D3= pt;_T1D4= (long)_T1D3;_T1D5= (void*)_T1D4;_T1D6= eds;({__typeof__(Cyc_List_map_c(_T1D2,_T1D5,_T1D6))_T25F=Cyc_List_map_c(_T1D2,_T1D5,_T1D6);_T25E->f2= _T25F;});_T1D0= (struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T25E;}_T1D7= (void*)_T1D0;_T1D8= e;_T1D9= _T1D8->loc;new_e= Cyc_Absyn_new_exp(_T1D7,_T1D9);goto _LL0;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T24B= _T25E->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T25C;struct Cyc_Absyn_Enumfield*ef=_T24B;
# 618
new_e= e;goto _LL0;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T245;_T1DA= _T25E->f1;_T25C= (void*)_T1DA;_T24B= _T25E->f2;}{void*t=_T25C;struct Cyc_Absyn_Enumfield*ef=_T24B;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T25E->tag= 32;
# 621
({__typeof__(Cyc_Tcutil_copy_type(t))_T25F=Cyc_Tcutil_copy_type(t);_T25E->f1= _T25F;});_T25E->f2= ef;_T1DB= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T25E;}_T1DC= (void*)_T1DB;_T1DD= e;_T1DE= _T1DD->loc;new_e= Cyc_Absyn_new_exp(_T1DC,_T1DE);goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T245;_T1DF= _T25E->f1;_T24A= _T1DF.mknd;_T1E0= _T25E->f1;_T25C= _T1E0.rgn;_T1E1= _T25E->f1;_T24E= _T1E1.aqual;_T1E2= _T25E->f1;_T249= _T1E2.elt_type;_T1E3= _T25E->f1;_T248= _T1E3.num_elts;_T1E4= _T25E->f1;_T252= _T1E4.fat_result;_T1E5= _T25E->f1;_T251= _T1E5.inline_call;}{enum Cyc_Absyn_MallocKind mk=_T24A;struct Cyc_Absyn_Exp*r=_T25C;struct Cyc_Absyn_Exp*q=_T24E;void**t=_T249;struct Cyc_Absyn_Exp*n=_T248;intptr_t res=_T252;intptr_t inlc=_T251;
# 624
struct Cyc_Absyn_Exp*e2=Cyc_Absyn_copy_exp(e);
struct Cyc_Absyn_Exp*r1=r;
if(r==0)goto _TL95;{const struct _CycFn*_T25E=DC;_T1E7= _T25E->call;_T1E8= (void*(*)(const struct _CycFn*self,void*,void*))_T1E7;_T1E9= pt;_T1EA= (long)_T1E9;_T1EB= (void*)_T1EA;_T1EC= r;_T1ED= (void*)_T1EC;_T1EE= _T1E8(_T25E,_T1EB,_T1ED);_T1E6= (struct Cyc_Absyn_Exp*)_T1EE;}
r1= _T1E6;goto _TL96;_TL95: _TL96: {
struct Cyc_Absyn_Exp*q1=q;
if(q==0)goto _TL97;{const struct _CycFn*_T25E=DC;_T1F0= _T25E->call;_T1F1= (void*(*)(const struct _CycFn*self,void*,void*))_T1F0;_T1F2= pt;_T1F3= (long)_T1F2;_T1F4= (void*)_T1F3;_T1F5= q;_T1F6= (void*)_T1F5;_T1F7= _T1F1(_T25E,_T1F4,_T1F6);_T1EF= (struct Cyc_Absyn_Exp*)_T1F7;}
q1= _T1EF;goto _TL98;_TL97: _TL98: {
void**t1=t;
if(t==0)goto _TL99;{void**_T25E=_cycalloc(sizeof(void*));_T1F9= t;_T1FA= *_T1F9;
({__typeof__(Cyc_Tcutil_copy_type(_T1FA))_T25F=Cyc_Tcutil_copy_type(_T1FA);*_T25E= _T25F;});_T1F8= (void**)_T25E;}t1= _T1F8;goto _TL9A;_TL99: _TL9A: _T1FB= e2;{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct));_T25E->tag= 33;
_T25E->f1.mknd= mk;_T25E->f1.rgn= r1;_T25E->f1.aqual= q1;_T25E->f1.elt_type= t1;_T25E->f1.num_elts= n;_T25E->f1.fat_result= res;_T25E->f1.inline_call= inlc;_T1FC= (struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T25E;}_T1FB->r= (void*)_T1FC;
new_e= e2;goto _LL0;}}}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T24E= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_Exp*e2=_T24E;{const struct _CycFn*_T25E=DC;_T1FE= _T25E->call;_T1FF= (void*(*)(const struct _CycFn*self,void*,void*))_T1FE;_T200= pt;_T201= (long)_T200;_T202= (void*)_T201;_T203= e1;_T204= (void*)_T203;_T205= _T1FF(_T25E,_T202,_T204);_T1FD= (struct Cyc_Absyn_Exp*)_T205;}{const struct _CycFn*_T25E=DC;_T207= _T25E->call;_T208= (void*(*)(const struct _CycFn*self,void*,void*))_T207;_T209= pt;_T20A= (long)_T209;_T20B= (void*)_T20A;_T20C= e2;_T20D= (void*)_T20C;_T20E= _T208(_T25E,_T20B,_T20D);_T206= (struct Cyc_Absyn_Exp*)_T20E;}_T20F= e;_T210= _T20F->loc;
# 638
new_e= Cyc_Absyn_swap_exp(_T1FD,_T206,_T210);goto _LL0;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T255= _T25E->f2;}{struct Cyc_Core_Opt*nopt=_T25C;struct Cyc_List_List*eds=_T255;
# 641
struct Cyc_Core_Opt*nopt1=nopt;
if(nopt==0)goto _TL9B;{struct Cyc_Core_Opt*_T25E=_cycalloc(sizeof(struct Cyc_Core_Opt));_T212= nopt;_T213= _T212->v;
_T25E->v= (struct _tuple1*)_T213;_T211= (struct Cyc_Core_Opt*)_T25E;}nopt1= _T211;goto _TL9C;_TL9B: _TL9C:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct));_T25E->tag= 35;
_T25E->f1= nopt1;_T215= & Cyc_Tcutil_copy_eds__fn;_T216= pt;_T217= (long)_T216;_T218= (void*)_T217;_T219= eds;({__typeof__(Cyc_List_map_c(_T215,_T218,_T219))_T25F=Cyc_List_map_c(_T215,_T218,_T219);_T25E->f2= _T25F;});_T214= (struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T25E;}_T21A= (void*)_T214;_T21B= e;_T21C= _T21B->loc;new_e= Cyc_Absyn_new_exp(_T21A,_T21C);goto _LL0;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_Absyn_Stmt*s=_T25C;_T21D= 
# 647
Cyc_Tcutil_deep_copy_stmt(pt,s);_T21E= e;_T21F= _T21E->loc;new_e= Cyc_Absyn_stmt_exp(_T21D,_T21F);goto _LL0;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T254= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct _fat_ptr*fn=_T254;{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct));_T25E->tag= 37;{const struct _CycFn*_T25F=DC;_T222= _T25F->call;_T223= (void*(*)(const struct _CycFn*self,void*,void*))_T222;_T224= pt;_T225= (long)_T224;_T226= (void*)_T225;_T227= e1;_T228= (void*)_T227;_T229= _T223(_T25F,_T226,_T228);_T221= (struct Cyc_Absyn_Exp*)_T229;}
# 650
_T25E->f1= _T221;_T25E->f2= fn;_T220= (struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T25E;}_T22A= (void*)_T220;_T22B= e;_T22C= _T22B->loc;new_e= Cyc_Absyn_new_exp(_T22A,_T22C);goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T245;_T22D= _T25E->f1;_T25C= (void*)_T22D;}{void*t=_T25C;_T22E= 
# 653
Cyc_Tcutil_copy_type(t);_T22F= e;_T230= _T22F->loc;new_e= Cyc_Absyn_valueof_exp(_T22E,_T230);goto _LL0;}case 39:{struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*)_T245;_T252= _T25E->f1;_T25B= _T25E->f2;_T255= _T25E->f3;_T247= _T25E->f4;_T246= _T25E->f5;}{intptr_t v=_T252;struct _fat_ptr t=_T25B;struct Cyc_List_List*o=_T255;struct Cyc_List_List*i=_T247;struct Cyc_List_List*c=_T246;_T231= v;_T232= t;_T233= o;_T234= i;_T235= c;_T236= e;_T237= _T236->loc;
# 656
new_e= Cyc_Absyn_asm_exp(_T231,_T232,_T233,_T234,_T235,_T237);goto _LL0;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T245;_T24E= _T25E->f1;_T252= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T24E;intptr_t s=_T252;_T238= e1;_T239= s;_T23A= e;_T23B= _T23A->loc;
# 659
new_e= Cyc_Absyn_assert_exp(_T238,_T239,_T23B);goto _LL0;}default:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T245;_T24E= _T25E->f1;}{struct Cyc_Absyn_Exp*e1=_T24E;_T23C= e1;_T23D= e;_T23E= _T23D->loc;
# 662
new_e= Cyc_Absyn_assert_false_exp(_T23C,_T23E);goto _LL0;}}_LL0:;}_T23F= preserve_types;
# 666
if(!_T23F)goto _TL9D;_T240= new_e;_T241= e;
_T240->topt= _T241->topt;_T242= new_e;_T243= e;
_T242->annot= _T243->annot;goto _TL9E;_TL9D: _TL9E: _T244= new_e;
# 670
return _T244;}
# 673
static struct Cyc_Absyn_Pat*Cyc_Tcutil_deep_copy_pattern(intptr_t preserve_types,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;struct Cyc_Absyn_Pat*_T1;struct Cyc_Absyn_Pat*_T2;
struct Cyc_Absyn_Pat*new_p;new_p= _cycalloc(sizeof(struct Cyc_Absyn_Pat));_T0= new_p;_T1= p;*_T0= *_T1;_T2= new_p;
# 676
return _T2;}
# 679
static struct Cyc_Absyn_Switch_clause*Cyc_Tcutil_deep_copy_switch_clause(intptr_t preserve_types,struct Cyc_Absyn_Switch_clause*sc){struct Cyc_Absyn_Switch_clause*_T0;struct Cyc_Absyn_Switch_clause*_T1;struct Cyc_Absyn_Switch_clause*_T2;intptr_t _T3;struct Cyc_Absyn_Switch_clause*_T4;struct Cyc_Absyn_Pat*_T5;struct Cyc_Absyn_Switch_clause*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Switch_clause*_T8;intptr_t _T9;struct Cyc_Absyn_Switch_clause*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Switch_clause*_TC;intptr_t _TD;struct Cyc_Absyn_Switch_clause*_TE;struct Cyc_Absyn_Stmt*_TF;struct Cyc_Absyn_Switch_clause*_T10;
struct Cyc_Absyn_Switch_clause*new_sc;new_sc= _cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T0= new_sc;_T1= sc;*_T0= *_T1;_T2= new_sc;_T3= preserve_types;_T4= new_sc;_T5= _T4->pattern;
({__typeof__(Cyc_Tcutil_deep_copy_pattern(_T3,_T5))_T11=Cyc_Tcutil_deep_copy_pattern(_T3,_T5);_T2->pattern= _T11;});_T6= new_sc;_T7= _T6->where_clause;
if(_T7==0)goto _TL9F;_T8= new_sc;_T9= preserve_types;_TA= new_sc;_TB= _TA->where_clause;
({__typeof__(Cyc_Tcutil_deep_copy_exp(_T9,_TB))_T11=Cyc_Tcutil_deep_copy_exp(_T9,_TB);_T8->where_clause= _T11;});goto _TLA0;_TL9F: _TLA0: _TC= new_sc;_TD= preserve_types;_TE= new_sc;_TF= _TE->body;
# 685
({__typeof__(Cyc_Tcutil_deep_copy_stmt(_TD,_TF))_T11=Cyc_Tcutil_deep_copy_stmt(_TD,_TF);_TC->body= _T11;});_T10= new_sc;
return _T10;}
# 689
static struct Cyc_Absyn_Decl*Cyc_Tcutil_deep_copy_decl(intptr_t preserve_types,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;struct Cyc_Absyn_Decl*_T1;struct Cyc_Absyn_Decl*_T2;
# 691
struct Cyc_Absyn_Decl*new_d;new_d= _cycalloc(sizeof(struct Cyc_Absyn_Decl));_T0= new_d;_T1= d;*_T0= *_T1;_T2= new_d;
return _T2;}static struct Cyc_Absyn_Switch_clause*Cyc_Tcutil_deep_copy_switch_clause(intptr_t,struct Cyc_Absyn_Switch_clause*);static void*Cyc_Tcutil_deep_copy_switch_clause__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_deep_copy_switch_clause((intptr_t)((long)a0),(struct Cyc_Absyn_Switch_clause*)a1);}static const struct _CycFn Cyc_Tcutil_deep_copy_switch_clause__fn={(void(*)(void))Cyc_Tcutil_deep_copy_switch_clause__entry,(void(*)(void))Cyc_Tcutil_deep_copy_switch_clause};extern struct Cyc_Absyn_Stmt*Cyc_Tcutil_deep_copy_stmt(intptr_t,struct Cyc_Absyn_Stmt*);void* __attribute__((weak )) Cyc_Tcutil_deep_copy_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_deep_copy_stmt((intptr_t)((long)a0),(struct Cyc_Absyn_Stmt*)a1);}const struct _CycFn Cyc_Tcutil_deep_copy_stmt__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_deep_copy_stmt__entry,(void(*)(void))Cyc_Tcutil_deep_copy_stmt};
# 695
struct Cyc_Absyn_Stmt*Cyc_Tcutil_deep_copy_stmt(intptr_t preserve_types,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;uintptr_t _T4;struct Cyc_Absyn_Exp*_T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*,void*);intptr_t _T8;long _T9;void*_TA;struct Cyc_Absyn_Exp*_TB;void*_TC;void*_TD;struct Cyc_Absyn_Stmt*_TE;uintptr_t _TF;struct Cyc_Absyn_Stmt*_T10;void(*_T11)(void);void*(*_T12)(const struct _CycFn*self,void*,void*);intptr_t _T13;long _T14;void*_T15;struct Cyc_Absyn_Stmt*_T16;void*_T17;void*_T18;struct Cyc_Absyn_Stmt*_T19;void(*_T1A)(void);void*(*_T1B)(const struct _CycFn*self,void*,void*);intptr_t _T1C;long _T1D;void*_T1E;struct Cyc_Absyn_Stmt*_T1F;void*_T20;void*_T21;struct Cyc_Absyn_Stmt*_T22;uintptr_t _T23;struct Cyc_Absyn_Stmt*_T24;uintptr_t _T25;struct Cyc_Absyn_Exp*_T26;void(*_T27)(void);void*(*_T28)(const struct _CycFn*self,void*,void*);intptr_t _T29;long _T2A;void*_T2B;struct Cyc_Absyn_Exp*_T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_Stmt*_T2F;uintptr_t _T30;struct Cyc_Absyn_Exp*_T31;void(*_T32)(void);void*(*_T33)(const struct _CycFn*self,void*,void*);intptr_t _T34;long _T35;void*_T36;struct Cyc_Absyn_Exp*_T37;void*_T38;void*_T39;struct Cyc_Absyn_Stmt*_T3A;void(*_T3B)(void);void*(*_T3C)(const struct _CycFn*self,void*,void*);intptr_t _T3D;long _T3E;void*_T3F;struct Cyc_Absyn_Stmt*_T40;void*_T41;void*_T42;struct Cyc_Absyn_Stmt*_T43;void(*_T44)(void);void*(*_T45)(const struct _CycFn*self,void*,void*);intptr_t _T46;long _T47;void*_T48;struct Cyc_Absyn_Stmt*_T49;void*_T4A;void*_T4B;struct Cyc_Absyn_Stmt*_T4C;uintptr_t _T4D;struct _tuple10 _T4E;struct Cyc_Absyn_Exp*_T4F;void(*_T50)(void);void*(*_T51)(const struct _CycFn*self,void*,void*);intptr_t _T52;long _T53;void*_T54;struct Cyc_Absyn_Exp*_T55;void*_T56;void*_T57;struct Cyc_Absyn_Stmt*_T58;void(*_T59)(void);void*(*_T5A)(const struct _CycFn*self,void*,void*);intptr_t _T5B;long _T5C;void*_T5D;struct Cyc_Absyn_Stmt*_T5E;void*_T5F;void*_T60;struct Cyc_Absyn_Stmt*_T61;uintptr_t _T62;struct Cyc_Absyn_Stmt*_T63;uintptr_t _T64;struct Cyc_Absyn_Stmt*_T65;uintptr_t _T66;struct _fat_ptr*_T67;struct Cyc_Absyn_Stmt*_T68;uintptr_t _T69;struct _tuple10 _T6A;struct _tuple10 _T6B;struct Cyc_Absyn_Exp*_T6C;void(*_T6D)(void);void*(*_T6E)(const struct _CycFn*self,void*,void*);intptr_t _T6F;long _T70;void*_T71;struct Cyc_Absyn_Exp*_T72;void*_T73;void*_T74;struct Cyc_Absyn_Exp*_T75;void(*_T76)(void);void*(*_T77)(const struct _CycFn*self,void*,void*);intptr_t _T78;long _T79;void*_T7A;struct Cyc_Absyn_Exp*_T7B;void*_T7C;void*_T7D;struct Cyc_Absyn_Exp*_T7E;void(*_T7F)(void);void*(*_T80)(const struct _CycFn*self,void*,void*);intptr_t _T81;long _T82;void*_T83;struct Cyc_Absyn_Exp*_T84;void*_T85;void*_T86;struct Cyc_Absyn_Stmt*_T87;void(*_T88)(void);void*(*_T89)(const struct _CycFn*self,void*,void*);intptr_t _T8A;long _T8B;void*_T8C;struct Cyc_Absyn_Stmt*_T8D;void*_T8E;void*_T8F;struct Cyc_Absyn_Stmt*_T90;uintptr_t _T91;void*_T92;struct Cyc_Absyn_Exp*_T93;void(*_T94)(void);void*(*_T95)(const struct _CycFn*self,void*,void*);intptr_t _T96;long _T97;void*_T98;struct Cyc_Absyn_Exp*_T99;void*_T9A;void*_T9B;const struct _CycFn*_T9C;intptr_t _T9D;long _T9E;void*_T9F;struct Cyc_List_List*_TA0;struct Cyc_List_List*_TA1;struct Cyc_Absyn_Stmt*_TA2;uintptr_t _TA3;const struct _CycFn*_TA4;intptr_t _TA5;long _TA6;void*_TA7;struct Cyc_List_List*_TA8;struct Cyc_List_List*_TA9;struct Cyc_Absyn_Stmt*_TAA;uintptr_t _TAB;struct Cyc_Absyn_Decl*_TAC;struct Cyc_Absyn_Stmt*_TAD;void(*_TAE)(void);void*(*_TAF)(const struct _CycFn*self,void*,void*);intptr_t _TB0;long _TB1;void*_TB2;struct Cyc_Absyn_Stmt*_TB3;void*_TB4;void*_TB5;struct Cyc_Absyn_Stmt*_TB6;uintptr_t _TB7;struct _fat_ptr*_TB8;struct Cyc_Absyn_Stmt*_TB9;void(*_TBA)(void);void*(*_TBB)(const struct _CycFn*self,void*,void*);intptr_t _TBC;long _TBD;void*_TBE;struct Cyc_Absyn_Stmt*_TBF;void*_TC0;void*_TC1;struct Cyc_Absyn_Stmt*_TC2;uintptr_t _TC3;struct _tuple10 _TC4;struct Cyc_Absyn_Stmt*_TC5;void(*_TC6)(void);void*(*_TC7)(const struct _CycFn*self,void*,void*);intptr_t _TC8;long _TC9;void*_TCA;struct Cyc_Absyn_Stmt*_TCB;void*_TCC;void*_TCD;struct Cyc_Absyn_Exp*_TCE;void(*_TCF)(void);void*(*_TD0)(const struct _CycFn*self,void*,void*);intptr_t _TD1;long _TD2;void*_TD3;struct Cyc_Absyn_Exp*_TD4;void*_TD5;void*_TD6;struct Cyc_Absyn_Stmt*_TD7;uintptr_t _TD8;void*_TD9;struct Cyc_Absyn_Stmt*_TDA;void(*_TDB)(void);void*(*_TDC)(const struct _CycFn*self,void*,void*);intptr_t _TDD;long _TDE;void*_TDF;struct Cyc_Absyn_Stmt*_TE0;void*_TE1;void*_TE2;const struct _CycFn*_TE3;intptr_t _TE4;long _TE5;void*_TE6;struct Cyc_List_List*_TE7;struct Cyc_List_List*_TE8;struct Cyc_Absyn_Stmt*_TE9;uintptr_t _TEA;struct Cyc_Absyn_Stmt*_TEB;
const struct _CycFn*DS=& Cyc_Tcutil_deep_copy_stmt__fn;
const struct _CycFn*DE=& Cyc_Tcutil_deep_copy_exp__fn;
intptr_t pt=preserve_types;
struct Cyc_Absyn_Stmt*new_s;_T0= s;{
void*_TEC=_T0->r;struct Cyc_Absyn_Switch_clause**_TED;struct Cyc_List_List*_TEE;struct Cyc_Absyn_Exp*_TEF;struct Cyc_Absyn_Stmt*_TF0;void*_TF1;void*_TF2;_T1= (int*)_TEC;_T2= *_T1;switch(_T2){case 0: _T3= s;_T4= _T3->loc;
# 702
new_s= Cyc_Absyn_skip_stmt(_T4);goto _LL0;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;}{struct Cyc_Absyn_Exp*e=_TF2;{const struct _CycFn*_TF3=DE;_T6= _TF3->call;_T7= (void*(*)(const struct _CycFn*self,void*,void*))_T6;_T8= pt;_T9= (long)_T8;_TA= (void*)_T9;_TB= e;_TC= (void*)_TB;_TD= _T7(_TF3,_TA,_TC);_T5= (struct Cyc_Absyn_Exp*)_TD;}_TE= s;_TF= _TE->loc;
# 705
new_s= Cyc_Absyn_exp_stmt(_T5,_TF);goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_TF1= _TF3->f2;}{struct Cyc_Absyn_Stmt*s1=_TF2;struct Cyc_Absyn_Stmt*s2=_TF1;{const struct _CycFn*_TF3=DS;_T11= _TF3->call;_T12= (void*(*)(const struct _CycFn*self,void*,void*))_T11;_T13= pt;_T14= (long)_T13;_T15= (void*)_T14;_T16= s1;_T17= (void*)_T16;_T18= _T12(_TF3,_T15,_T17);_T10= (struct Cyc_Absyn_Stmt*)_T18;}{const struct _CycFn*_TF3=DS;_T1A= _TF3->call;_T1B= (void*(*)(const struct _CycFn*self,void*,void*))_T1A;_T1C= pt;_T1D= (long)_T1C;_T1E= (void*)_T1D;_T1F= s2;_T20= (void*)_T1F;_T21= _T1B(_TF3,_T1E,_T20);_T19= (struct Cyc_Absyn_Stmt*)_T21;}_T22= s;_T23= _T22->loc;
# 708
new_s= Cyc_Absyn_seq_stmt(_T10,_T19,_T23);goto _LL0;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;}{struct Cyc_Absyn_Exp*eopt=_TF2;
# 711
if(eopt!=0)goto _TLA2;_T24= s;_T25= _T24->loc;
new_s= Cyc_Absyn_return_stmt(0,_T25);goto _TLA3;
# 714
_TLA2:{const struct _CycFn*_TF3=DE;_T27= _TF3->call;_T28= (void*(*)(const struct _CycFn*self,void*,void*))_T27;_T29= pt;_T2A= (long)_T29;_T2B= (void*)_T2A;_T2C= eopt;_T2D= (void*)_T2C;_T2E= _T28(_TF3,_T2B,_T2D);_T26= (struct Cyc_Absyn_Exp*)_T2E;}_T2F= s;_T30= _T2F->loc;new_s= Cyc_Absyn_return_stmt(_T26,_T30);_TLA3: goto _LL0;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_TF1= _TF3->f2;_TF0= _TF3->f3;}{struct Cyc_Absyn_Exp*e=_TF2;struct Cyc_Absyn_Stmt*s1=_TF1;struct Cyc_Absyn_Stmt*s2=_TF0;{const struct _CycFn*_TF3=DE;_T32= _TF3->call;_T33= (void*(*)(const struct _CycFn*self,void*,void*))_T32;_T34= pt;_T35= (long)_T34;_T36= (void*)_T35;_T37= e;_T38= (void*)_T37;_T39= _T33(_TF3,_T36,_T38);_T31= (struct Cyc_Absyn_Exp*)_T39;}{const struct _CycFn*_TF3=DS;_T3B= _TF3->call;_T3C= (void*(*)(const struct _CycFn*self,void*,void*))_T3B;_T3D= pt;_T3E= (long)_T3D;_T3F= (void*)_T3E;_T40= s1;_T41= (void*)_T40;_T42= _T3C(_TF3,_T3F,_T41);_T3A= (struct Cyc_Absyn_Stmt*)_T42;}{const struct _CycFn*_TF3=DS;_T44= _TF3->call;_T45= (void*(*)(const struct _CycFn*self,void*,void*))_T44;_T46= pt;_T47= (long)_T46;_T48= (void*)_T47;_T49= s2;_T4A= (void*)_T49;_T4B= _T45(_TF3,_T48,_T4A);_T43= (struct Cyc_Absyn_Stmt*)_T4B;}_T4C= s;_T4D= _T4C->loc;
# 717
new_s= Cyc_Absyn_ifthenelse_stmt(_T31,_T3A,_T43,_T4D);goto _LL0;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_TEC;_T4E= _TF3->f1;_TF2= _T4E.f0;_TF1= _TF3->f2;}{struct Cyc_Absyn_Exp*e1=_TF2;struct Cyc_Absyn_Stmt*s2=_TF1;{const struct _CycFn*_TF3=DE;_T50= _TF3->call;_T51= (void*(*)(const struct _CycFn*self,void*,void*))_T50;_T52= pt;_T53= (long)_T52;_T54= (void*)_T53;_T55= e1;_T56= (void*)_T55;_T57= _T51(_TF3,_T54,_T56);_T4F= (struct Cyc_Absyn_Exp*)_T57;}{const struct _CycFn*_TF3=DS;_T59= _TF3->call;_T5A= (void*(*)(const struct _CycFn*self,void*,void*))_T59;_T5B= pt;_T5C= (long)_T5B;_T5D= (void*)_T5C;_T5E= s2;_T5F= (void*)_T5E;_T60= _T5A(_TF3,_T5D,_T5F);_T58= (struct Cyc_Absyn_Stmt*)_T60;}_T61= s;_T62= _T61->loc;
# 720
new_s= Cyc_Absyn_while_stmt(_T4F,_T58,_T62);goto _LL0;}case 6: _T63= s;_T64= _T63->loc;
# 723
new_s= Cyc_Absyn_break_stmt(_T64);goto _LL0;case 7: _T65= s;_T66= _T65->loc;
# 726
new_s= Cyc_Absyn_continue_stmt(_T66);goto _LL0;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;}{struct _fat_ptr*x=_TF2;_T67= x;_T68= s;_T69= _T68->loc;
# 729
new_s= Cyc_Absyn_goto_stmt(_T67,_T69);goto _LL0;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_T6A= _TF3->f2;_TF1= _T6A.f0;_T6B= _TF3->f3;_TEF= _T6B.f0;_TF0= _TF3->f4;}{struct Cyc_Absyn_Exp*e1=_TF2;struct Cyc_Absyn_Exp*e2=_TF1;struct Cyc_Absyn_Exp*e3=_TEF;struct Cyc_Absyn_Stmt*s4=_TF0;{const struct _CycFn*_TF3=DE;_T6D= _TF3->call;_T6E= (void*(*)(const struct _CycFn*self,void*,void*))_T6D;_T6F= pt;_T70= (long)_T6F;_T71= (void*)_T70;_T72= e1;_T73= (void*)_T72;_T74= _T6E(_TF3,_T71,_T73);_T6C= (struct Cyc_Absyn_Exp*)_T74;}{const struct _CycFn*_TF3=DE;_T76= _TF3->call;_T77= (void*(*)(const struct _CycFn*self,void*,void*))_T76;_T78= pt;_T79= (long)_T78;_T7A= (void*)_T79;_T7B= e2;_T7C= (void*)_T7B;_T7D= _T77(_TF3,_T7A,_T7C);_T75= (struct Cyc_Absyn_Exp*)_T7D;}{const struct _CycFn*_TF3=DE;_T7F= _TF3->call;_T80= (void*(*)(const struct _CycFn*self,void*,void*))_T7F;_T81= pt;_T82= (long)_T81;_T83= (void*)_T82;_T84= e3;_T85= (void*)_T84;_T86= _T80(_TF3,_T83,_T85);_T7E= (struct Cyc_Absyn_Exp*)_T86;}{const struct _CycFn*_TF3=DS;_T88= _TF3->call;_T89= (void*(*)(const struct _CycFn*self,void*,void*))_T88;_T8A= pt;_T8B= (long)_T8A;_T8C= (void*)_T8B;_T8D= s4;_T8E= (void*)_T8D;_T8F= _T89(_TF3,_T8C,_T8E);_T87= (struct Cyc_Absyn_Stmt*)_T8F;}_T90= s;_T91= _T90->loc;
# 732
new_s= Cyc_Absyn_for_stmt(_T6C,_T75,_T7E,_T87,_T91);goto _LL0;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_TEE= _TF3->f2;_T92= _TF3->f3;_TF1= (void*)_T92;}{struct Cyc_Absyn_Exp*e=_TF2;struct Cyc_List_List*scs=_TEE;void*tdopt=_TF1;{const struct _CycFn*_TF3=DE;_T94= _TF3->call;_T95= (void*(*)(const struct _CycFn*self,void*,void*))_T94;_T96= pt;_T97= (long)_T96;_T98= (void*)_T97;_T99= e;_T9A= (void*)_T99;_T9B= _T95(_TF3,_T98,_T9A);_T93= (struct Cyc_Absyn_Exp*)_T9B;}_T9C= & Cyc_Tcutil_deep_copy_switch_clause__fn;_T9D= pt;_T9E= (long)_T9D;_T9F= (void*)_T9E;_TA0= scs;_TA1= 
# 735
Cyc_List_map_c(_T9C,_T9F,_TA0);_TA2= s;_TA3= _TA2->loc;new_s= Cyc_Absyn_switch_stmt(_T93,_TA1,_TA3);goto _LL0;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_TED= _TF3->f2;}{struct Cyc_List_List*es=_TF2;struct Cyc_Absyn_Switch_clause**scp=_TED;_TA4= DE;_TA5= pt;_TA6= (long)_TA5;_TA7= (void*)_TA6;_TA8= es;_TA9= 
# 738
Cyc_List_map_c(_TA4,_TA7,_TA8);_TAA= s;_TAB= _TAA->loc;new_s= Cyc_Absyn_fallthru_stmt(_TA9,_TAB);goto _LL0;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_TF0= _TF3->f2;}{struct Cyc_Absyn_Decl*d=_TF2;struct Cyc_Absyn_Stmt*s1=_TF0;_TAC= 
# 741
Cyc_Tcutil_deep_copy_decl(pt,d);{const struct _CycFn*_TF3=DS;_TAE= _TF3->call;_TAF= (void*(*)(const struct _CycFn*self,void*,void*))_TAE;_TB0= pt;_TB1= (long)_TB0;_TB2= (void*)_TB1;_TB3= s1;_TB4= (void*)_TB3;_TB5= _TAF(_TF3,_TB2,_TB4);_TAD= (struct Cyc_Absyn_Stmt*)_TB5;}_TB6= s;_TB7= _TB6->loc;new_s= Cyc_Absyn_decl_stmt(_TAC,_TAD,_TB7);goto _LL0;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_TF0= _TF3->f2;}{struct _fat_ptr*x=_TF2;struct Cyc_Absyn_Stmt*s1=_TF0;_TB8= x;{const struct _CycFn*_TF3=DS;_TBA= _TF3->call;_TBB= (void*(*)(const struct _CycFn*self,void*,void*))_TBA;_TBC= pt;_TBD= (long)_TBC;_TBE= (void*)_TBD;_TBF= s1;_TC0= (void*)_TBF;_TC1= _TBB(_TF3,_TBE,_TC0);_TB9= (struct Cyc_Absyn_Stmt*)_TC1;}_TC2= s;_TC3= _TC2->loc;
# 744
new_s= Cyc_Absyn_label_stmt(_TB8,_TB9,_TC3);goto _LL0;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_TEC;_TF0= _TF3->f1;_TC4= _TF3->f2;_TF2= _TC4.f0;}{struct Cyc_Absyn_Stmt*s1=_TF0;struct Cyc_Absyn_Exp*e=_TF2;{const struct _CycFn*_TF3=DS;_TC6= _TF3->call;_TC7= (void*(*)(const struct _CycFn*self,void*,void*))_TC6;_TC8= pt;_TC9= (long)_TC8;_TCA= (void*)_TC9;_TCB= s1;_TCC= (void*)_TCB;_TCD= _TC7(_TF3,_TCA,_TCC);_TC5= (struct Cyc_Absyn_Stmt*)_TCD;}{const struct _CycFn*_TF3=DE;_TCF= _TF3->call;_TD0= (void*(*)(const struct _CycFn*self,void*,void*))_TCF;_TD1= pt;_TD2= (long)_TD1;_TD3= (void*)_TD2;_TD4= e;_TD5= (void*)_TD4;_TD6= _TD0(_TF3,_TD3,_TD5);_TCE= (struct Cyc_Absyn_Exp*)_TD6;}_TD7= s;_TD8= _TD7->loc;
# 747
new_s= Cyc_Absyn_do_stmt(_TC5,_TCE,_TD8);goto _LL0;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_TEC;_TF0= _TF3->f1;_TEE= _TF3->f2;_TD9= _TF3->f3;_TF2= (void*)_TD9;}{struct Cyc_Absyn_Stmt*s1=_TF0;struct Cyc_List_List*scs=_TEE;void*tdopt=_TF2;{const struct _CycFn*_TF3=DS;_TDB= _TF3->call;_TDC= (void*(*)(const struct _CycFn*self,void*,void*))_TDB;_TDD= pt;_TDE= (long)_TDD;_TDF= (void*)_TDE;_TE0= s1;_TE1= (void*)_TE0;_TE2= _TDC(_TF3,_TDF,_TE1);_TDA= (struct Cyc_Absyn_Stmt*)_TE2;}_TE3= & Cyc_Tcutil_deep_copy_switch_clause__fn;_TE4= pt;_TE5= (long)_TE4;_TE6= (void*)_TE5;_TE7= scs;_TE8= 
# 750
Cyc_List_map_c(_TE3,_TE6,_TE7);_TE9= s;_TEA= _TE9->loc;new_s= Cyc_Absyn_trycatch_stmt(_TDA,_TE8,_TEA);goto _LL0;}}_LL0:;}_TEB= new_s;
# 753
return _TEB;}struct _tuple20{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 758
static struct Cyc_Absyn_Kind*Cyc_Tcutil_field_kind(void*field_type,struct Cyc_List_List*ts,struct Cyc_List_List*tvs){struct Cyc_Absyn_Kind*_T0;struct Cyc_Absyn_Kind*_T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_List_List*_T5;struct Cyc_Absyn_Tvar*_T6;struct Cyc_Absyn_Kind*_T7;struct Cyc_Absyn_Kind*_T8;struct Cyc_Absyn_Kind*_T9;int _TA;struct Cyc_List_List*_TB;struct _RegionHandle*_TC;struct _tuple20*_TD;struct _RegionHandle*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct _RegionHandle*_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Absyn_Kind*_T14;
struct Cyc_Absyn_Kind*k=Cyc_Tcutil_type_kind(field_type);
if(ts==0)goto _TLA4;_T0= k;_T1= & Cyc_Kinds_ak;_T2= (struct Cyc_Absyn_Kind*)_T1;if(_T0!=_T2)goto _TLA4;{struct _RegionHandle _T15=_new_region(0U,"r");struct _RegionHandle*r=& _T15;_push_region(r);{
# 764
struct Cyc_List_List*inst=0;
# 766
_TLA9: if(tvs!=0)goto _TLA7;else{goto _TLA8;}
_TLA7: _T3= tvs;_T4= _T3->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T4;_T5= ts;{
void*t=_T5->hd;_T6= tv;_T7= & Cyc_Kinds_bk;_T8= (struct Cyc_Absyn_Kind*)_T7;_T9= 
Cyc_Kinds_tvar_kind(_T6,_T8);{enum Cyc_Absyn_KindQual _T16=_T9->kind;_TA= (int)_T16;switch(_TA){case Cyc_Absyn_IntKind: goto _LL4;case Cyc_Absyn_AnyKind: _LL4: _TC= r;{struct Cyc_List_List*_T17=_region_malloc(_TC,0U,sizeof(struct Cyc_List_List));_TE= r;{struct _tuple20*_T18=_region_malloc(_TE,0U,sizeof(struct _tuple20));
# 772
_T18->f0= tv;_T18->f1= t;_TD= (struct _tuple20*)_T18;}_T17->hd= _TD;_T17->tl= inst;_TB= (struct Cyc_List_List*)_T17;}inst= _TB;goto _LL0;default: goto _LL0;}_LL0:;}}}_TF= tvs;
# 766
tvs= _TF->tl;_T10= ts;ts= _T10->tl;goto _TLA9;_TLA8:
# 778
 if(inst==0)goto _TLAB;_T11= r;_T12= 
Cyc_List_imp_rev(inst);_T13= field_type;field_type= Cyc_Tcutil_rsubstitute(_T11,_T12,_T13);
k= Cyc_Tcutil_type_kind(field_type);goto _TLAC;_TLAB: _TLAC:;}_pop_region();}goto _TLA5;_TLA4: _TLA5: _T14= k;
# 783
return _T14;}
# 790
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*t){int*_T0;unsigned _T1;struct Cyc_Core_Opt*_T2;void*_T3;struct Cyc_Absyn_Kind*_T4;struct Cyc_Absyn_Tvar*_T5;struct Cyc_Absyn_Kind*_T6;struct Cyc_Absyn_Kind*_T7;struct Cyc_Absyn_Kind*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Absyn_Kind*_TB;void*_TC;void*_TD;int*_TE;unsigned _TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Absyn_Kind*_T11;void*_T12;struct Cyc_Absyn_Kind*_T13;intptr_t _T14;struct Cyc_Absyn_Kind*_T15;struct Cyc_Absyn_Kind*_T16;struct Cyc_Absyn_Kind*_T17;struct Cyc_Absyn_Kind*_T18;struct Cyc_Absyn_Kind*_T19;struct Cyc_Absyn_Kind*_T1A;struct Cyc_Absyn_Kind*_T1B;struct Cyc_Absyn_Kind*_T1C;struct Cyc_Absyn_Kind*_T1D;struct Cyc_Absyn_Kind*_T1E;struct Cyc_Absyn_Kind*_T1F;struct Cyc_Absyn_Kind*_T20;void*_T21;struct Cyc_Absyn_Kind*_T22;struct Cyc_Absyn_Kind*_T23;struct Cyc_Absyn_Kind*_T24;struct Cyc_Absyn_Kind*_T25;struct Cyc_Absyn_Kind*_T26;struct Cyc_Absyn_Kind*_T27;struct Cyc_Absyn_Kind*_T28;struct Cyc_Absyn_Kind*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Absyn_Kind*_T2B;struct Cyc_Absyn_Kind*_T2C;struct Cyc_Absyn_Kind*_T2D;struct Cyc_Absyn_Kind*_T2E;void*_T2F;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T30;union Cyc_Absyn_DatatypeFieldInfo _T31;struct _union_DatatypeFieldInfo_KnownDatatypefield _T32;unsigned _T33;struct Cyc_Absyn_Kind*_T34;struct Cyc_Absyn_Kind*_T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct _fat_ptr _T37;void*_T38;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T39;union Cyc_Absyn_AggrInfo _T3A;struct _union_AggrInfo_UnknownAggr _T3B;unsigned _T3C;struct Cyc_Absyn_Kind*_T3D;struct Cyc_Absyn_Kind*_T3E;void*_T3F;union Cyc_Absyn_AggrInfo _T40;struct _union_AggrInfo_KnownAggr _T41;struct Cyc_Absyn_Aggrdecl**_T42;struct Cyc_Absyn_Kind*_T43;intptr_t _T44;struct Cyc_Absyn_Kind*_T45;struct Cyc_Absyn_Kind*_T46;struct Cyc_Absyn_AggrdeclImpl*_T47;struct Cyc_Absyn_Kind*_T48;struct Cyc_Absyn_Kind*_T49;enum Cyc_Absyn_AggrKind _T4A;int _T4B;struct Cyc_List_List*_T4C;struct Cyc_List_List*_T4D;struct Cyc_List_List*_T4E;struct Cyc_List_List*_T4F;void*_T50;struct Cyc_Absyn_Aggrfield*_T51;struct Cyc_Absyn_Kind*_T52;struct Cyc_Absyn_Kind*_T53;struct Cyc_Absyn_Kind*_T54;struct Cyc_Absyn_Kind*_T55;struct Cyc_List_List*_T56;void*_T57;struct Cyc_Absyn_Aggrfield*_T58;struct Cyc_Absyn_Kind*_T59;struct Cyc_Absyn_Kind*_T5A;struct Cyc_Absyn_Kind*_T5B;struct Cyc_Absyn_Kind*_T5C;struct Cyc_List_List*_T5D;struct Cyc_Absyn_Kind*_T5E;struct Cyc_Absyn_Kind*_T5F;struct Cyc_Absyn_Kind*_T60;struct Cyc_Absyn_Kind*_T61;struct Cyc_Absyn_Kind*_T62;struct Cyc_Absyn_Kind*_T63;struct Cyc_Absyn_PtrInfo _T64;struct Cyc_Absyn_PtrAtts _T65;void*_T66;int*_T67;int _T68;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T69;void*_T6A;int*_T6B;unsigned _T6C;struct Cyc_Absyn_Kind*_T6D;struct Cyc_Absyn_Kind*_T6E;struct Cyc_Absyn_Kind*_T6F;struct Cyc_Absyn_Kind*_T70;struct Cyc_Absyn_Kind*_T71;struct Cyc_Absyn_Kind*_T72;struct Cyc_Absyn_Kind*_T73;struct Cyc_Absyn_Kind*_T74;struct Cyc_Absyn_ArrayInfo _T75;intptr_t _T76;struct Cyc_Absyn_Kind*_T77;struct Cyc_Absyn_Kind*_T78;struct Cyc_Absyn_Kind*_T79;struct Cyc_Absyn_Kind*_T7A;struct Cyc_Absyn_Typedefdecl*_T7B;struct Cyc_Core_Opt*_T7C;struct Cyc_Warn_String_Warn_Warg_struct _T7D;struct Cyc_Warn_Typ_Warn_Warg_struct _T7E;struct _fat_ptr _T7F;struct Cyc_Absyn_Typedefdecl*_T80;struct Cyc_Core_Opt*_T81;void*_T82;struct Cyc_Absyn_Kind*_T83;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T84;struct Cyc_Absyn_TypeDecl*_T85;struct Cyc_Absyn_TypeDecl*_T86;void*_T87;int*_T88;unsigned _T89;struct Cyc_Absyn_Kind*_T8A;struct Cyc_Absyn_Kind*_T8B;struct Cyc_Absyn_Kind*_T8C;struct Cyc_Absyn_Kind*_T8D;
void*_T8E=Cyc_Absyn_compress(t);struct Cyc_Absyn_Typedefdecl*_T8F;struct Cyc_Absyn_Exp*_T90;struct Cyc_Absyn_PtrInfo _T91;struct Cyc_List_List*_T92;void*_T93;_T0= (int*)_T8E;_T1= *_T0;switch(_T1){case 3:{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T94=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T8E;_T93= _T94->f1;}{struct Cyc_Core_Opt*k=_T93;_T93= k;goto _LL4;}case 1:{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T94=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T8E;_T93= _T94->f1;}_LL4: {struct Cyc_Core_Opt*k=_T93;_T2= 
# 795
_check_null(k);_T3= _T2->v;_T4= (struct Cyc_Absyn_Kind*)_T3;return _T4;}case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T94=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T8E;_T93= _T94->f1;}{struct Cyc_Absyn_Tvar*tv=_T93;_T5= tv;_T6= & Cyc_Kinds_bk;_T7= (struct Cyc_Absyn_Kind*)_T6;_T8= 
# 797
Cyc_Kinds_tvar_kind(_T5,_T7);return _T8;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T94=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T8E;_T93= _T94->f1;}{struct Cyc_Absyn_Vardecl*vd=_T93;_T9= vd;_TA= _T9->type;_TB= 
# 799
Cyc_Tcutil_type_kind(_TA);return _TB;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T94=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8E;_TC= _T94->f1;_T93= (void*)_TC;_T92= _T94->f2;}{void*c=_T93;struct Cyc_List_List*ts=_T92;intptr_t _T94;struct Cyc_Absyn_AggrdeclImpl*_T95;struct Cyc_List_List*_T96;enum Cyc_Absyn_AggrKind _T97;struct Cyc_Absyn_Kind*_T98;enum Cyc_Absyn_Size_of _T99;_TD= c;_TE= (int*)_TD;_TF= *_TE;switch(_TF){case 0: _T10= & Cyc_Kinds_mk;_T11= (struct Cyc_Absyn_Kind*)_T10;
# 803
return _T11;case 1: _T12= c;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T9A=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T12;_T99= _T9A->f2;}{enum Cyc_Absyn_Size_of sz=_T99;_T14= 
# 805
Cyc_Tcutil_is_word_size(sz);if(!_T14)goto _TLAF;_T15= & Cyc_Kinds_bk;_T13= (struct Cyc_Absyn_Kind*)_T15;goto _TLB0;_TLAF: _T16= & Cyc_Kinds_mk;_T13= (struct Cyc_Absyn_Kind*)_T16;_TLB0: return _T13;}case 3: goto _LL27;case 2: _LL27: _T17= & Cyc_Kinds_mk;_T18= (struct Cyc_Absyn_Kind*)_T17;
# 808
return _T18;case 19: goto _LL2B;case 20: _LL2B: _T19= & Cyc_Kinds_mk;_T1A= (struct Cyc_Absyn_Kind*)_T19;
# 811
return _T1A;case 4: _T1B= & Cyc_Kinds_bk;_T1C= (struct Cyc_Absyn_Kind*)_T1B;
# 813
return _T1C;case 18: _T1D= & Cyc_Kinds_bk;_T1E= (struct Cyc_Absyn_Kind*)_T1D;
# 815
return _T1E;case 7: goto _LL33;case 8: _LL33: goto _LL35;case 6: _LL35: _T1F= & Cyc_Kinds_ek;_T20= (struct Cyc_Absyn_Kind*)_T1F;
# 819
return _T20;case 21: _T21= c;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T9A=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_T21;_T98= _T9A->f2;}{struct Cyc_Absyn_Kind*k=_T98;_T22= k;
# 821
return _T22;}case 5: _T23= & Cyc_Kinds_mk;_T24= (struct Cyc_Absyn_Kind*)_T23;
# 823
return _T24;case 9: goto _LL3D;case 10: _LL3D: _T25= & Cyc_Kinds_ek;_T26= (struct Cyc_Absyn_Kind*)_T25;
# 826
return _T26;case 12: goto _LL41;case 11: _LL41: _T27= & Cyc_Kinds_boolk;_T28= (struct Cyc_Absyn_Kind*)_T27;
# 829
return _T28;case 13: goto _LL45;case 14: _LL45: _T29= & Cyc_Kinds_ptrbk;_T2A= (struct Cyc_Absyn_Kind*)_T29;
# 832
return _T2A;case 17: goto _LL49;case 16: _LL49: goto _LL4B;case 15: _LL4B: _T2B= & Cyc_Kinds_aqk;_T2C= (struct Cyc_Absyn_Kind*)_T2B;
# 836
return _T2C;case 22: _T2D= & Cyc_Kinds_ak;_T2E= (struct Cyc_Absyn_Kind*)_T2D;
# 838
return _T2E;case 23: _T2F= c;_T30= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T2F;_T31= _T30->f1;_T32= _T31.KnownDatatypefield;_T33= _T32.tag;if(_T33!=2)goto _TLB1;_T34= & Cyc_Kinds_mk;_T35= (struct Cyc_Absyn_Kind*)_T34;
# 840
return _T35;_TLB1:{struct Cyc_Warn_String_Warn_Warg_struct _T9A;_T9A.tag= 0;
# 842
({__typeof__(_tag_fat("type_kind: Unresolved DatatypeFieldType",sizeof(char),40U))_T9B=_tag_fat("type_kind: Unresolved DatatypeFieldType",sizeof(char),40U);_T9A.f1= _T9B;});_T36= _T9A;}{struct Cyc_Warn_String_Warn_Warg_struct _T9A=_T36;void*_T9B[1];_T9B[0]= & _T9A;_T37= _tag_fat(_T9B,sizeof(void*),1);Cyc_Warn_impos2(_T37);};default: _T38= c;_T39= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T38;_T3A= _T39->f1;_T3B= _T3A.UnknownAggr;_T3C= _T3B.tag;if(_T3C!=1)goto _TLB3;_T3D= & Cyc_Kinds_ak;_T3E= (struct Cyc_Absyn_Kind*)_T3D;
# 846
return _T3E;_TLB3: _T3F= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T9A=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3F;_T40= _T9A->f1;_T41= _T40.KnownAggr;_T42= _T41.val;{struct Cyc_Absyn_Aggrdecl*_T9B=*_T42;struct Cyc_Absyn_Aggrdecl _T9C=*_T9B;_T97= _T9C.kind;_T96= _T9C.tvs;_T95= _T9C.impl;_T94= _T9C.expected_mem_kind;}}{enum Cyc_Absyn_AggrKind strOrU=_T97;struct Cyc_List_List*tvs=_T96;struct Cyc_Absyn_AggrdeclImpl*i=_T95;intptr_t expected_mem_kind=_T94;
# 848
if(i!=0)goto _TLB5;_T44= expected_mem_kind;
if(!_T44)goto _TLB7;_T45= & Cyc_Kinds_mk;_T43= (struct Cyc_Absyn_Kind*)_T45;goto _TLB8;_TLB7: _T46= & Cyc_Kinds_ak;_T43= (struct Cyc_Absyn_Kind*)_T46;_TLB8: return _T43;_TLB5: _T47= i;{
struct Cyc_List_List*fields=_T47->fields;
if(fields!=0)goto _TLB9;_T48= & Cyc_Kinds_mk;_T49= (struct Cyc_Absyn_Kind*)_T48;
return _T49;_TLB9: _T4A= strOrU;_T4B= (int)_T4A;
# 854
if(_T4B!=0)goto _TLBB;
_TLC0: _T4C= _check_null(fields);_T4D= _T4C->tl;if(_T4D!=0)goto _TLBE;else{goto _TLBF;}
_TLBE: _T4E= fields;
# 855
fields= _T4E->tl;goto _TLC0;_TLBF: _T4F= fields;_T50= _T4F->hd;_T51= (struct Cyc_Absyn_Aggrfield*)_T50;{
# 857
void*last_type=_T51->type;
struct Cyc_Absyn_Kind*k=Cyc_Tcutil_field_kind(last_type,ts,tvs);_T52= k;_T53= & Cyc_Kinds_ak;_T54= (struct Cyc_Absyn_Kind*)_T53;
if(_T52!=_T54)goto _TLC1;_T55= k;
return _T55;_TLC1:;}goto _TLBC;
# 864
_TLBB: _TLC6: if(fields!=0)goto _TLC4;else{goto _TLC5;}
_TLC4: _T56= fields;_T57= _T56->hd;_T58= (struct Cyc_Absyn_Aggrfield*)_T57;{void*type=_T58->type;
struct Cyc_Absyn_Kind*k=Cyc_Tcutil_field_kind(type,ts,tvs);_T59= k;_T5A= & Cyc_Kinds_ak;_T5B= (struct Cyc_Absyn_Kind*)_T5A;
if(_T59!=_T5B)goto _TLC7;_T5C= k;
return _T5C;_TLC7:;}_T5D= fields;
# 864
fields= _T5D->tl;goto _TLC6;_TLC5: _TLBC: _T5E= & Cyc_Kinds_mk;_T5F= (struct Cyc_Absyn_Kind*)_T5E;
# 870
return _T5F;}}};}case 6: _T60= & Cyc_Kinds_ak;_T61= (struct Cyc_Absyn_Kind*)_T60;
# 873
return _T61;case 7: _T62= & Cyc_Kinds_mk;_T63= (struct Cyc_Absyn_Kind*)_T62;
# 875
return _T63;case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T94=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8E;_T91= _T94->f1;}{struct Cyc_Absyn_PtrInfo pinfo=_T91;_T64= pinfo;_T65= _T64.ptr_atts;_T66= _T65.bounds;{
# 877
void*_T94=Cyc_Absyn_compress(_T66);_T67= (int*)_T94;_T68= *_T67;if(_T68!=0)goto _TLC9;_T69= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T94;_T6A= _T69->f1;_T6B= (int*)_T6A;_T6C= *_T6B;switch(_T6C){case 13: _T6D= & Cyc_Kinds_bk;_T6E= (struct Cyc_Absyn_Kind*)_T6D;
# 879
return _T6E;case 14: goto _LL5C;default: goto _LL5B;}goto _TLCA;_TLC9: _LL5B: _LL5C: _T6F= & Cyc_Kinds_mk;_T70= (struct Cyc_Absyn_Kind*)_T6F;
# 883
return _T70;_TLCA:;}}case 9: _T71= & Cyc_Kinds_ik;_T72= (struct Cyc_Absyn_Kind*)_T71;
# 886
return _T72;case 11: _T73= & Cyc_Kinds_ak;_T74= (struct Cyc_Absyn_Kind*)_T73;
# 890
return _T74;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T94=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T8E;_T75= _T94->f1;_T90= _T75.num_elts;}{struct Cyc_Absyn_Exp*num_elts=_T90;
# 892
if(num_elts==0)goto _TLCE;else{goto _TLCF;}_TLCF: _T76= Cyc_Tcutil_is_const_exp(num_elts);if(_T76)goto _TLCE;else{goto _TLCC;}
_TLCE: _T77= & Cyc_Kinds_mk;_T78= (struct Cyc_Absyn_Kind*)_T77;return _T78;_TLCC: _T79= & Cyc_Kinds_ak;_T7A= (struct Cyc_Absyn_Kind*)_T79;
return _T7A;}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T94=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T8E;_T8F= _T94->f3;}{struct Cyc_Absyn_Typedefdecl*td=_T8F;
# 896
if(td==0)goto _TLD2;else{goto _TLD3;}_TLD3: _T7B= td;_T7C= _T7B->kind;if(_T7C==0)goto _TLD2;else{goto _TLD0;}
_TLD2:{struct Cyc_Warn_String_Warn_Warg_struct _T94;_T94.tag= 0;({__typeof__(_tag_fat("type_kind: typedef found: ",sizeof(char),27U))_T95=_tag_fat("type_kind: typedef found: ",sizeof(char),27U);_T94.f1= _T95;});_T7D= _T94;}{struct Cyc_Warn_String_Warn_Warg_struct _T94=_T7D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T95;_T95.tag= 2;_T95.f1= t;_T7E= _T95;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T95=_T7E;void*_T96[2];_T96[0]= & _T94;_T96[1]= & _T95;_T7F= _tag_fat(_T96,sizeof(void*),2);Cyc_Warn_impos2(_T7F);}}goto _TLD1;_TLD0: _TLD1: _T80= td;_T81= _T80->kind;_T82= _T81->v;_T83= (struct Cyc_Absyn_Kind*)_T82;
return _T83;}default: _T84= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T8E;_T85= _T84->f1;_T86= (struct Cyc_Absyn_TypeDecl*)_T85;_T87= _T86->r;_T88= (int*)_T87;_T89= *_T88;switch(_T89){case 1: _T8A= & Cyc_Kinds_bk;_T8B= (struct Cyc_Absyn_Kind*)_T8A;
# 900
return _T8B;case 0: goto _LL1E;default: _LL1E: _T8C= & Cyc_Kinds_ak;_T8D= (struct Cyc_Absyn_Kind*)_T8C;
# 903
return _T8D;};};}
# 907
static void*Cyc_Tcutil_rgns_of(void*);
# 909
static void*Cyc_Tcutil_rgns_of_field(struct Cyc_Absyn_Aggrfield*af){struct Cyc_Absyn_Aggrfield*_T0;void*_T1;void*_T2;_T0= af;_T1= _T0->type;_T2= Cyc_Tcutil_rgns_of(_T1);return _T2;}
# 911
static struct _tuple20*Cyc_Tcutil_region_free_subst(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Kind*_T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Kind*_T3;enum Cyc_Absyn_KindQual _T4;int _T5;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T6;uintptr_t _T7;struct _tuple20*_T8;
void*t;_T0= tv;_T1= & Cyc_Kinds_bk;_T2= (struct Cyc_Absyn_Kind*)_T1;{
struct Cyc_Absyn_Kind*_T9=Cyc_Kinds_tvar_kind(_T0,_T2);_T3= (struct Cyc_Absyn_Kind*)_T9;_T4= _T3->kind;_T5= (int)_T4;switch(_T5){case Cyc_Absyn_EffKind:
# 916
 t= Cyc_Absyn_heap_rgn_type;goto _LL0;case Cyc_Absyn_IntKind:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TA=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TA->tag= 9;_T7= (uintptr_t)0U;
# 919
({__typeof__(Cyc_Absyn_uint_exp(0U,_T7))_TB=Cyc_Absyn_uint_exp(0U,_T7);_TA->f1= _TB;});_T6= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TA;}t= (void*)_T6;goto _LL0;case Cyc_Absyn_BoolKind:
# 922
 t= Cyc_Absyn_true_type;goto _LL0;case Cyc_Absyn_PtrBndKind:
# 925
 t= Cyc_Absyn_fat_bound_type;goto _LL0;default:
# 928
 t= Cyc_Absyn_sint_type;goto _LL0;}_LL0:;}{struct _tuple20*_T9=_cycalloc(sizeof(struct _tuple20));
# 931
_T9->f0= tv;_T9->f1= t;_T8= (struct _tuple20*)_T9;}return _T8;}static void*Cyc_Tcutil_rgns_of(void*);static void*Cyc_Tcutil_rgns_of__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_rgns_of(a0);}static const struct _CycFn Cyc_Tcutil_rgns_of__fn={(void(*)(void))Cyc_Tcutil_rgns_of__entry,(void(*)(void))Cyc_Tcutil_rgns_of};static void*Cyc_Tcutil_rgns_of_field(struct Cyc_Absyn_Aggrfield*);static void*Cyc_Tcutil_rgns_of_field__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_rgns_of_field((struct Cyc_Absyn_Aggrfield*)a0);}static const struct _CycFn Cyc_Tcutil_rgns_of_field__fn={(void(*)(void))Cyc_Tcutil_rgns_of_field__entry,(void(*)(void))Cyc_Tcutil_rgns_of_field};static struct _tuple20*Cyc_Tcutil_region_free_subst(struct Cyc_Absyn_Tvar*);static void*Cyc_Tcutil_region_free_subst__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_region_free_subst((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Tcutil_region_free_subst__fn={(void(*)(void))Cyc_Tcutil_region_free_subst__entry,(void(*)(void))Cyc_Tcutil_region_free_subst};
# 938
static void*Cyc_Tcutil_rgns_of(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;void*_T9;const struct _CycFn*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;void*_TD;void*_TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;void*_T11;struct Cyc_Absyn_Kind*_T12;enum Cyc_Absyn_KindQual _T13;int _T14;void*_T15;void*_T16;void*_T17;struct Cyc_Absyn_PtrInfo _T18;struct Cyc_Absyn_PtrInfo _T19;struct Cyc_Absyn_PtrAtts _T1A;struct Cyc_List_List*_T1B;struct _fat_ptr _T1C;void*_T1D;void*_T1E;struct Cyc_Absyn_ArrayInfo _T1F;void*_T20;void*_T21;const struct _CycFn*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;void*_T25;void*_T26;struct Cyc_Absyn_FnInfo _T27;struct Cyc_Absyn_FnInfo _T28;struct Cyc_Absyn_FnInfo _T29;struct Cyc_Absyn_FnInfo _T2A;struct Cyc_Absyn_FnInfo _T2B;struct Cyc_Absyn_FnInfo _T2C;struct Cyc_Absyn_FnInfo _T2D;const struct _CycFn*_T2E;struct Cyc_List_List*_T2F;struct Cyc_List_List*_T30;void*_T31;void*_T32;const struct _CycFn*_T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;void*_T36;void*_T37;struct Cyc_Warn_String_Warn_Warg_struct _T38;struct _fat_ptr _T39;void*_T3A;
void*_T3B=Cyc_Absyn_compress(t);struct Cyc_List_List*_T3C;struct Cyc_Absyn_VarargInfo*_T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_Tqual _T3F;struct Cyc_List_List*_T40;void*_T41;void*_T42;_T0= (int*)_T3B;_T1= *_T0;switch(_T1){case 0: _T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3B;_T3= _T2->f2;if(_T3!=0)goto _TLD7;_T4= Cyc_Absyn_empty_effect;
# 941
return _T4;_TLD7: _T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3B;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=9)goto _TLD9;_T9= t;
# 943
return _T9;_TLD9:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3B;_T42= _T43->f2;}{struct Cyc_List_List*ts=_T42;_TA= & Cyc_Tcutil_rgns_of__fn;_TB= ts;_TC= 
# 945
Cyc_List_map(_TA,_TB);_TD= Cyc_Absyn_join_eff(_TC);_TE= Cyc_Tcutil_normalize_effect(_TD);return _TE;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T3B;_T42= _T43->f1;}{struct Cyc_Absyn_Vardecl*vd=_T42;_TF= vd;_T10= _TF->type;_T11= 
# 947
Cyc_Tcutil_rgns_of(_T10);return _T11;}case 3: goto _LLC;case 1: _LLC: goto _LLE;case 2: _LLE: {
# 951
struct Cyc_Absyn_Kind*_T43=Cyc_Tcutil_type_kind(t);_T12= (struct Cyc_Absyn_Kind*)_T43;_T13= _T12->kind;_T14= (int)_T13;switch(_T14){case Cyc_Absyn_EffKind: _T15= t;
# 954
return _T15;case Cyc_Absyn_IntKind: _T16= Cyc_Absyn_empty_effect;
# 956
return _T16;default: _T17= 
# 958
Cyc_Absyn_regionsof_eff(t);return _T17;};}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3B;_T18= _T43->f1;_T42= _T18.elt_type;_T19= _T43->f1;_T1A= _T19.ptr_atts;_T41= _T1A.eff;}{void*et=_T42;void*r=_T41;{void*_T43[2];
# 962
_T43[0]= r;({__typeof__(Cyc_Tcutil_rgns_of(et))_T44=Cyc_Tcutil_rgns_of(et);_T43[1]= _T44;});_T1C= _tag_fat(_T43,sizeof(void*),2);_T1B= Cyc_List_list(_T1C);}_T1D= Cyc_Absyn_join_eff(_T1B);_T1E= Cyc_Tcutil_normalize_effect(_T1D);return _T1E;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3B;_T1F= _T43->f1;_T42= _T1F.elt_type;}{void*et=_T42;_T20= 
# 964
Cyc_Tcutil_rgns_of(et);_T21= Cyc_Tcutil_normalize_effect(_T20);return _T21;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T3B;_T40= _T43->f3;}{struct Cyc_List_List*fs=_T40;_T22= & Cyc_Tcutil_rgns_of_field__fn;_T23= fs;_T24= 
# 966
Cyc_List_map(_T22,_T23);_T25= Cyc_Absyn_join_eff(_T24);_T26= Cyc_Tcutil_normalize_effect(_T25);return _T26;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3B;_T27= _T43->f1;_T40= _T27.tvars;_T28= _T43->f1;_T42= _T28.effect;_T29= _T43->f1;_T3F= _T29.ret_tqual;_T2A= _T43->f1;_T41= _T2A.ret_type;_T2B= _T43->f1;_T3E= _T2B.args;_T2C= _T43->f1;_T3D= _T2C.cyc_varargs;_T2D= _T43->f1;_T3C= _T2D.qual_bnd;}{struct Cyc_List_List*tvs=_T40;void*eff=_T42;struct Cyc_Absyn_Tqual rt_tq=_T3F;void*rt=_T41;struct Cyc_List_List*args=_T3E;struct Cyc_Absyn_VarargInfo*cyc_varargs=_T3D;struct Cyc_List_List*rpo=_T3C;_T2E= & Cyc_Tcutil_region_free_subst__fn;_T2F= tvs;_T30= 
# 975
Cyc_List_map(_T2E,_T2F);_T31= _check_null(eff);{void*e=Cyc_Tcutil_substitute(_T30,_T31);_T32= 
Cyc_Tcutil_normalize_effect(e);return _T32;}}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3B;_T40= _T43->f2;}{struct Cyc_List_List*ts=_T40;_T33= & Cyc_Tcutil_rgns_of__fn;_T34= ts;_T35= 
# 978
Cyc_List_map(_T33,_T34);_T36= Cyc_Absyn_join_eff(_T35);_T37= Cyc_Tcutil_normalize_effect(_T36);return _T37;}case 10:{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;
# 980
({__typeof__(_tag_fat("typedecl in rgns_of",sizeof(char),20U))_T44=_tag_fat("typedecl in rgns_of",sizeof(char),20U);_T43.f1= _T44;});_T38= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T38;void*_T44[1];_T44[0]= & _T43;_T39= _tag_fat(_T44,sizeof(void*),1);Cyc_Warn_impos2(_T39);}case 9: goto _LL1E;default: _LL1E: _T3A= Cyc_Absyn_empty_effect;
# 983
return _T3A;};}
# 990
static void*Cyc_Tcutil_normalize_effect_dups(void*e){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;struct Cyc_List_List**_TB;struct Cyc_List_List**_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;void*_TF;void*_T10;struct Cyc_List_List*_T11;int*_T12;int _T13;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14;void*_T15;int*_T16;int _T17;struct Cyc_List_List*_T18;intptr_t _T19;void*_T1A;struct Cyc_List_List**_T1B;struct Cyc_List_List*_T1C;void*_T1D;int*_T1E;int _T1F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T20;void*_T21;int*_T22;int _T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List**_T26;void*_T27;void*_T28;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T29;struct Cyc_List_List*_T2A;void*_T2B;struct Cyc_List_List*_T2C;void*_T2D;int*_T2E;unsigned _T2F;void*_T30;void*_T31;void*_T32;
e= Cyc_Absyn_compress(e);{void*_T33;_T0= e;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TLDC;_T3= e;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 9: _T8= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T9= e;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TB= & _TA->f2;_T33= (struct Cyc_List_List**)_TB;}{struct Cyc_List_List**es=_T33;
# 994
intptr_t redo_join=(intptr_t)0;_TC= es;{
struct Cyc_List_List*effs=*_TC;_TLE2: if(effs!=0)goto _TLE0;else{goto _TLE1;}
_TLE0: _TD= effs;{void*eff=_TD->hd;_TE= effs;_TF= 
Cyc_Tcutil_normalize_effect(eff);_T10= Cyc_Absyn_compress(_TF);_TE->hd= (void*)_T10;_T11= effs;{
void*_T34=_T11->hd;_T12= (int*)_T34;_T13= *_T12;if(_T13!=0)goto _TLE3;_T14= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T34;_T15= _T14->f1;_T16= (int*)_T15;_T17= *_T16;if(_T17!=9)goto _TLE5;
# 1005
redo_join= (intptr_t)1;goto _LL7;_TLE5: goto _LLA;_TLE3: _LLA: goto _LL7;_LL7:;}}_T18= effs;
# 995
effs= _T18->tl;goto _TLE2;_TLE1:;}_T19= redo_join;
# 1011
if(_T19)goto _TLE7;else{goto _TLE9;}
_TLE9: _T1A= e;return _T1A;_TLE7: {
struct Cyc_List_List*effects=0;_T1B= es;{
struct Cyc_List_List*effs=*_T1B;_TLED: if(effs!=0)goto _TLEB;else{goto _TLEC;}
_TLEB: _T1C= effs;_T1D= _T1C->hd;{void*_T34=Cyc_Absyn_compress(_T1D);void*_T35;_T1E= (int*)_T34;_T1F= *_T1E;if(_T1F!=0)goto _TLEE;_T20= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T34;_T21= _T20->f1;_T22= (int*)_T21;_T23= *_T22;if(_T23!=9)goto _TLF0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T34;_T35= _T36->f2;}{struct Cyc_List_List*nested_effs=_T35;
# 1017
effects= Cyc_List_revappend(nested_effs,effects);goto _LLC;}_TLF0: goto _LLF;_TLEE: _LLF: _T35= _T34;{void*e=_T35;{struct Cyc_List_List*_T36=_cycalloc(sizeof(struct Cyc_List_List));
# 1026
_T36->hd= e;_T36->tl= effects;_T24= (struct Cyc_List_List*)_T36;}effects= _T24;goto _LLC;}_LLC:;}_T25= effs;
# 1014
effs= _T25->tl;goto _TLED;_TLEC:;}_T26= es;
# 1029
({__typeof__(Cyc_List_imp_rev(effects))_T34=Cyc_List_imp_rev(effects);*_T26= _T34;});_T27= e;
return _T27;}}case 10: _T28= e;_T29= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T2A= _T29->f2;if(_T2A==0)goto _TLF2;_T2B= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_T2C= _T34->f2;{struct Cyc_List_List _T35=*_T2C;_T2D= _T35.hd;_T33= (void*)_T2D;}}{void*t=_T33;
# 1032
void*_T34=Cyc_Absyn_compress(t);_T2E= (int*)_T34;_T2F= *_T2E;switch(_T2F){case 1: goto _LL15;case 2: _LL15: _T30= e;
# 1035
return _T30;default: _T31= 
# 1037
Cyc_Tcutil_rgns_of(t);return _T31;};}goto _TLF3;_TLF2: goto _LL5;_TLF3:;default: goto _LL5;}goto _TLDD;_TLDC: _LL5: _T32= e;
# 1040
return _T32;_TLDD:;}}
# 1043
static void Cyc_Tcutil_imp_remove_dups(const struct _CycFn*,struct Cyc_List_List*);extern int Cyc_Tcutil_typecmp(void*,void*);int  __attribute__((weak )) Cyc_Tcutil_typecmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_typecmp(a0,a1);}const struct _CycFn Cyc_Tcutil_typecmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_typecmp__entry,(void(*)(void))Cyc_Tcutil_typecmp};
void*Cyc_Tcutil_normalize_effect(void*e){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;const struct _CycFn*_T9;struct Cyc_List_List*_TA;void*_TB;
e= Cyc_Tcutil_normalize_effect_dups(e);{struct Cyc_List_List*_TC;_T0= e;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TLF5;_T3= e;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=9)goto _TLF7;_T8= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TC= _TD->f2;}{struct Cyc_List_List*l=_TC;_T9= & Cyc_Tcutil_typecmp__fn;_TA= l;
# 1048
Cyc_Tcutil_imp_remove_dups(_T9,_TA);goto _LL4;}_TLF7: goto _LL3;_TLF5: _LL3: _LL4: _TB= e;
# 1051
return _TB;;}}
# 1055
static intptr_t Cyc_Tcutil_type_equals(void*t1,void*t2){int _T0;int _T1;intptr_t _T2;_T0= Cyc_Tcutil_typecmp(t1,t2);_T1= _T0==0;_T2= (intptr_t)_T1;return _T2;}
# 1058
static void*Cyc_Tcutil_dummy_fntype(void*eff){struct Cyc_Absyn_FnType_Absyn_Type_struct*_T0;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T3;uintptr_t _T4;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T6;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T7;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T8;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T9;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TA;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TC;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TD;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TE;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T10;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T11;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T12;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T13;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T14;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T15;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T16;void*_T17;void*_T18;void*_T19;uintptr_t _T1A;struct Cyc_Absyn_Tqual _T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;
struct Cyc_Absyn_FnType_Absyn_Type_struct*fntype;fntype= _cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T0= fntype;_T0->tag= 6;_T1= fntype;_T1->f1.tvars= 0;_T2= fntype;
_T2->f1.effect= eff;_T3= fntype;_T4= (uintptr_t)0U;
({__typeof__(Cyc_Absyn_empty_tqual(_T4))_T20=Cyc_Absyn_empty_tqual(_T4);_T3->f1.ret_tqual= _T20;});_T5= fntype;
_T5->f1.ret_type= Cyc_Absyn_void_type;_T6= fntype;
_T6->f1.args= 0;_T7= fntype;
_T7->f1.c_varargs= (intptr_t)0;_T8= fntype;
_T8->f1.cyc_varargs= 0;_T9= fntype;
_T9->f1.qual_bnd= 0;_TA= fntype;
_TA->f1.attributes= 0;_TB= fntype;
_TB->f1.checks_clause= 0;_TC= fntype;
_TC->f1.checks_assn= 0;_TD= fntype;
_TD->f1.requires_clause= 0;_TE= fntype;
_TE->f1.requires_assn= 0;_TF= fntype;
_TF->f1.ensures_clause= 0;_T10= fntype;
_T10->f1.ensures_assn= 0;_T11= fntype;
_T11->f1.throws_clause= 0;_T12= fntype;
_T12->f1.throws_assn= 0;_T13= fntype;
_T13->f1.return_value= 0;_T14= fntype;
_T14->f1.arg_vardecls= 0;_T15= fntype;
_T15->f1.effconstr= 0;_T16= fntype;_T17= (void*)_T16;_T18= Cyc_Absyn_heap_rgn_type;_T19= Cyc_Absyn_al_qual_type;_T1A= (uintptr_t)0U;_T1B= 
Cyc_Absyn_empty_tqual(_T1A);_T1C= Cyc_Absyn_bounds_one();_T1D= Cyc_Absyn_false_type;_T1E= Cyc_Absyn_false_type;_T1F= Cyc_Absyn_atb_type(_T17,_T18,_T19,_T1B,_T1C,_T1D,_T1E);return _T1F;}
# 1086
intptr_t Cyc_Tcutil_type_in_effect(intptr_t may_constrain_evars,void*t,void*e){void*_T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;intptr_t _T9;intptr_t _TA;int _TB;int _TC;intptr_t _TD;void*_TE;intptr_t _TF;void*_T10;struct Cyc_List_List*_T11;void*_T12;intptr_t _T13;intptr_t _T14;struct Cyc_List_List*_T15;intptr_t _T16;void*_T17;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_List_List*_T1B;void*_T1C;intptr_t _T1D;intptr_t _T1E;intptr_t _T1F;int*_T20;int _T21;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22;void*_T23;int*_T24;int _T25;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;void*_T29;struct _tuple17 _T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;int*_T2F;int _T30;void*_T31;void*_T32;intptr_t _T33;int _T34;intptr_t _T35;intptr_t _T36;void*_T37;void*_T38;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T39;void**_T3A;struct Cyc_Core_Opt*_T3B;void*_T3C;struct Cyc_Absyn_Kind*_T3D;enum Cyc_Absyn_KindQual _T3E;int _T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct _fat_ptr _T41;intptr_t _T42;intptr_t _T43;struct Cyc_Core_Opt*_T44;struct Cyc_Core_Opt*_T45;struct Cyc_Core_Opt*_T46;void*_T47;struct _RegionHandle*_T48;struct Cyc_Core_Opt*_T49;void*_T4A;struct Cyc_List_List*_T4B;void*_T4C;struct Cyc_List_List*_T4D;struct _fat_ptr _T4E;void**_T4F;intptr_t _T50;int _T51;int _T52;intptr_t _T53;
t= Cyc_Absyn_compress(t);_T0= 
Cyc_Absyn_compress(e);e= Cyc_Tcutil_normalize_effect(_T0);{struct Cyc_Core_Opt*_T54;struct Cyc_Core_Opt*_T55;void*_T56;_T1= e;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= e;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 6: _T9= may_constrain_evars;
# 1092
if(!_T9)goto _TLFB;_TA= 
Cyc_Unify_unify(t,Cyc_Absyn_heap_rgn_type);return _TA;_TLFB: _TB= 
Cyc_Tcutil_typecmp(t,Cyc_Absyn_heap_rgn_type);_TC= _TB==0;_TD= (intptr_t)_TC;return _TD;case 9: _TE= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T57=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T56= _T57->f2;}{struct Cyc_List_List*es=_T56;
# 1096
_TL100: if(es!=0)goto _TLFE;else{goto _TLFF;}
_TLFE: _TF= may_constrain_evars;_T10= t;_T11= es;_T12= _T11->hd;_T13= Cyc_Tcutil_type_in_effect(_TF,_T10,_T12);if(!_T13)goto _TL101;_T14= (intptr_t)1;
return _T14;_TL101: _T15= es;
# 1096
es= _T15->tl;goto _TL100;_TLFF: _T16= (intptr_t)0;
# 1099
return _T16;}case 10: _T17= e;_T18= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T19= _T18->f2;if(_T19==0)goto _TL103;_T1A= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T57=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A;_T1B= _T57->f2;{struct Cyc_List_List _T58=*_T1B;_T1C= _T58.hd;_T56= (void*)_T1C;}}{void*t2=_T56;
# 1101
t2= Cyc_Absyn_compress(t2);
if(t!=t2)goto _TL105;_T1D= (intptr_t)1;
return _T1D;_TL105: _T1E= may_constrain_evars;
if(!_T1E)goto _TL107;_T1F= 
Cyc_Unify_unify(t,t2);return _T1F;_TL107: {
void*_T57=Cyc_Tcutil_rgns_of(t);void*_T58;_T20= (int*)_T57;_T21= *_T20;if(_T21!=0)goto _TL109;_T22= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T57;_T23= _T22->f1;_T24= (int*)_T23;_T25= *_T24;if(_T25!=10)goto _TL10B;_T26= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T57;_T27= _T26->f2;if(_T27==0)goto _TL10D;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T59=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T57;_T28= _T59->f2;{struct Cyc_List_List _T5A=*_T28;_T29= _T5A.hd;_T58= (void*)_T29;}}{void*t3=_T58;{struct _tuple17 _T59;
# 1108
({__typeof__(Cyc_Absyn_compress(t3))_T5A=Cyc_Absyn_compress(t3);_T59.f0= _T5A;});_T59.f1= t2;_T2A= _T59;}{struct _tuple17 _T59=_T2A;struct Cyc_Absyn_Tvar*_T5A;struct Cyc_Absyn_Tvar*_T5B;_T2B= _T59.f0;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=2)goto _TL10F;_T2E= _T59.f1;_T2F= (int*)_T2E;_T30= *_T2F;if(_T30!=2)goto _TL111;_T31= _T59.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T5C=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T31;_T5B= _T5C->f1;}_T32= _T59.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T5C=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T32;_T5A= _T5C->f1;}{struct Cyc_Absyn_Tvar*tv1=_T5B;struct Cyc_Absyn_Tvar*tv2=_T5A;_T33= 
# 1110
Cyc_Unify_unify(t,t2);return _T33;}_TL111: goto _LL13;_TL10F: _LL13: _T34= t3==t2;_T35= (intptr_t)_T34;
# 1112
return _T35;;}}goto _TL10E;_TL10D: goto _LLE;_TL10E: goto _TL10C;_TL10B: goto _LLE;_TL10C: goto _TL10A;_TL109: _LLE: _T58= _T57;{void*e2=_T58;_T36= 
# 1115
Cyc_Tcutil_type_in_effect(may_constrain_evars,t,e2);return _T36;}_TL10A:;}}goto _TL104;_TL103: goto _LL9;_TL104:;default: goto _LL9;};case 1: _T37= e;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T57=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T37;_T55= _T57->f1;_T38= e;_T39= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T38;_T3A= & _T39->f2;_T56= (void**)_T3A;_T54= _T57->f4;}{struct Cyc_Core_Opt*k=_T55;void**p=(void**)_T56;struct Cyc_Core_Opt*s=_T54;
# 1118
if(k==0)goto _TL115;else{goto _TL116;}_TL116: _T3B= k;_T3C= _T3B->v;_T3D= (struct Cyc_Absyn_Kind*)_T3C;_T3E= _T3D->kind;_T3F= (int)_T3E;if(_T3F!=3)goto _TL115;else{goto _TL113;}
_TL115:{struct Cyc_Warn_String_Warn_Warg_struct _T57;_T57.tag= 0;({__typeof__(_tag_fat("effect evar has wrong kind",sizeof(char),27U))_T58=_tag_fat("effect evar has wrong kind",sizeof(char),27U);_T57.f1= _T58;});_T40= _T57;}{struct Cyc_Warn_String_Warn_Warg_struct _T57=_T40;void*_T58[1];_T58[0]= & _T57;_T41= _tag_fat(_T58,sizeof(void*),1);Cyc_Warn_impos2(_T41);}goto _TL114;_TL113: _TL114: _T42= may_constrain_evars;
if(_T42)goto _TL117;else{goto _TL119;}
_TL119: _T43= (intptr_t)0;return _T43;_TL117: _T44= & Cyc_Kinds_eko;_T45= (struct Cyc_Core_Opt*)_T44;_T46= s;{
# 1124
void*ev=Cyc_Absyn_new_evar(_T45,_T46);_T47= ev;_T48= Cyc_Core_heap_region;_T49= 
# 1127
_check_null(s);_T4A= _T49->v;_T4B= (struct Cyc_List_List*)_T4A;_T4C= t;Cyc_Unify_occurs(_T47,_T48,_T4B,_T4C);{void*_T57[2];
_T57[0]= ev;({__typeof__(Cyc_Absyn_regionsof_eff(t))_T58=Cyc_Absyn_regionsof_eff(t);_T57[1]= _T58;});_T4E= _tag_fat(_T57,sizeof(void*),2);_T4D= Cyc_List_list(_T4E);}{void*new_typ=Cyc_Absyn_join_eff(_T4D);_T4F= p;
*_T4F= new_typ;_T50= (intptr_t)1;
return _T50;}}}default: _LL9: _T51= 
# 1132
Cyc_Tcutil_typecmp(t,e);_T52= _T51==0;_T53= (intptr_t)_T52;return _T53;};}}int  __attribute__((weak )) Cyc_Tcutil_fast_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_fast_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_fast_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_fast_tvar_cmp__entry,(void(*)(void))Cyc_Tcutil_fast_tvar_cmp};
# 1138
static intptr_t Cyc_Tcutil_variable_in_effect(intptr_t may_constrain_evars,struct Cyc_Absyn_Tvar*v,void*e){void*_T0;int*_T1;unsigned _T2;void*_T3;int _T4;int _T5;intptr_t _T6;void*_T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;unsigned _TB;void*_TC;intptr_t _TD;struct Cyc_Absyn_Tvar*_TE;struct Cyc_List_List*_TF;void*_T10;intptr_t _T11;intptr_t _T12;struct Cyc_List_List*_T13;intptr_t _T14;void*_T15;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_List_List*_T19;void*_T1A;int*_T1B;int _T1C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D;void*_T1E;int*_T1F;int _T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;void*_T24;intptr_t _T25;intptr_t _T26;int*_T27;int _T28;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T29;void**_T2A;struct Cyc_Core_Opt*_T2B;struct Cyc_Core_Opt*_T2C;struct Cyc_Core_Opt*_T2D;const struct _CycFn*_T2E;struct Cyc_Core_Opt*_T2F;void*_T30;struct Cyc_List_List*_T31;struct Cyc_Absyn_Tvar*_T32;void*_T33;intptr_t _T34;intptr_t _T35;void**_T36;struct Cyc_List_List*_T37;struct _fat_ptr _T38;void*_T39;intptr_t _T3A;intptr_t _T3B;intptr_t _T3C;void*_T3D;void*_T3E;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T3F;void**_T40;struct Cyc_Core_Opt*_T41;void*_T42;struct Cyc_Absyn_Kind*_T43;enum Cyc_Absyn_KindQual _T44;int _T45;struct Cyc_Warn_String_Warn_Warg_struct _T46;struct _fat_ptr _T47;intptr_t _T48;intptr_t _T49;struct Cyc_Core_Opt*_T4A;struct Cyc_Core_Opt*_T4B;struct Cyc_Core_Opt*_T4C;const struct _CycFn*_T4D;struct Cyc_Core_Opt*_T4E;void*_T4F;struct Cyc_List_List*_T50;struct Cyc_Absyn_Tvar*_T51;void*_T52;intptr_t _T53;intptr_t _T54;struct Cyc_List_List*_T55;struct _fat_ptr _T56;void**_T57;intptr_t _T58;intptr_t _T59;
e= Cyc_Absyn_compress(e);{struct Cyc_Core_Opt*_T5A;struct Cyc_Core_Opt*_T5B;void*_T5C;_T0= e;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= e;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T5D=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3;_T5C= _T5D->f1;}{struct Cyc_Absyn_Tvar*v2=_T5C;_T4= 
# 1142
Cyc_Absyn_tvar_cmp(v,v2);_T5= _T4==0;_T6= (intptr_t)_T5;return _T6;}case 0: _T7= e;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 9: _TC= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_T5C= _T5D->f2;}{struct Cyc_List_List*es=_T5C;
# 1144
_TL11F: if(es!=0)goto _TL11D;else{goto _TL11E;}
_TL11D: _TD= may_constrain_evars;_TE= v;_TF= es;_T10= _TF->hd;_T11= Cyc_Tcutil_variable_in_effect(_TD,_TE,_T10);if(!_T11)goto _TL120;_T12= (intptr_t)1;
return _T12;_TL120: _T13= es;
# 1144
es= _T13->tl;goto _TL11F;_TL11E: _T14= (intptr_t)0;
# 1147
return _T14;}case 10: _T15= e;_T16= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_T17= _T16->f2;if(_T17==0)goto _TL122;_T18= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T19= _T5D->f2;{struct Cyc_List_List _T5E=*_T19;_T1A= _T5E.hd;_T5C= (void*)_T1A;}}{void*t=_T5C;
# 1149
void*_T5D=Cyc_Tcutil_rgns_of(t);void*_T5E;_T1B= (int*)_T5D;_T1C= *_T1B;if(_T1C!=0)goto _TL124;_T1D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5D;_T1E= _T1D->f1;_T1F= (int*)_T1E;_T20= *_T1F;if(_T20!=10)goto _TL126;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5D;_T22= _T21->f2;if(_T22==0)goto _TL128;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5D;_T23= _T5F->f2;{struct Cyc_List_List _T60=*_T23;_T24= _T60.hd;_T5E= (void*)_T24;}}{void*t2=_T5E;_T25= may_constrain_evars;
# 1151
if(_T25)goto _TL12A;else{goto _TL12C;}
_TL12C: _T26= (intptr_t)0;return _T26;_TL12A: {
void*_T5F=Cyc_Absyn_compress(t2);struct Cyc_Core_Opt*_T60;void*_T61;struct Cyc_Core_Opt*_T62;_T27= (int*)_T5F;_T28= *_T27;if(_T28!=1)goto _TL12D;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T63=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T5F;_T62= _T63->f1;_T29= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T5F;_T2A= & _T29->f2;_T61= (void**)_T2A;_T60= _T63->f4;}{struct Cyc_Core_Opt*k=_T62;void**p=(void**)_T61;struct Cyc_Core_Opt*s=_T60;_T2B= & Cyc_Kinds_eko;_T2C= (struct Cyc_Core_Opt*)_T2B;_T2D= s;{
# 1158
void*ev=Cyc_Absyn_new_evar(_T2C,_T2D);_T2E= & Cyc_Tcutil_fast_tvar_cmp__fn;_T2F= 
# 1160
_check_null(s);_T30= _T2F->v;_T31= (struct Cyc_List_List*)_T30;_T32= v;_T33= (void*)_T32;_T34= Cyc_List_mem(_T2E,_T31,_T33);if(_T34)goto _TL12F;else{goto _TL131;}
_TL131: _T35= (intptr_t)0;return _T35;_TL12F: _T36= p;{void*_T63[2];
_T63[0]= ev;({__typeof__(Cyc_Absyn_var_type(v))_T64=Cyc_Absyn_var_type(v);_T63[1]= _T64;});_T38= _tag_fat(_T63,sizeof(void*),2);_T37= Cyc_List_list(_T38);}_T39= Cyc_Absyn_join_eff(_T37);({__typeof__(Cyc_Tcutil_dummy_fntype(_T39))_T63=Cyc_Tcutil_dummy_fntype(_T39);*_T36= _T63;});_T3A= (intptr_t)1;
return _T3A;}}_TL12D: _T3B= (intptr_t)0;
# 1165
return _T3B;;}}goto _TL129;_TL128: goto _LLE;_TL129: goto _TL127;_TL126: goto _LLE;_TL127: goto _TL125;_TL124: _LLE: _T5E= _T5D;{void*e2=_T5E;_T3C= 
# 1168
Cyc_Tcutil_variable_in_effect(may_constrain_evars,v,e2);return _T3C;}_TL125:;}goto _TL123;_TL122: goto _LL9;_TL123:;default: goto _LL9;};case 1: _T3D= e;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T5D=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3D;_T5B= _T5D->f1;_T3E= e;_T3F= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3E;_T40= & _T3F->f2;_T5C= (void**)_T40;_T5A= _T5D->f4;}{struct Cyc_Core_Opt*k=_T5B;void**p=(void**)_T5C;struct Cyc_Core_Opt*s=_T5A;
# 1171
if(k==0)goto _TL134;else{goto _TL135;}_TL135: _T41= k;_T42= _T41->v;_T43= (struct Cyc_Absyn_Kind*)_T42;_T44= _T43->kind;_T45= (int)_T44;if(_T45!=3)goto _TL134;else{goto _TL132;}
_TL134:{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;({__typeof__(_tag_fat("effect evar has wrong kind",sizeof(char),27U))_T5E=_tag_fat("effect evar has wrong kind",sizeof(char),27U);_T5D.f1= _T5E;});_T46= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T46;void*_T5E[1];_T5E[0]= & _T5D;_T47= _tag_fat(_T5E,sizeof(void*),1);Cyc_Warn_impos2(_T47);}goto _TL133;_TL132: _TL133: _T48= may_constrain_evars;
if(_T48)goto _TL136;else{goto _TL138;}
_TL138: _T49= (intptr_t)0;return _T49;_TL136: _T4A= & Cyc_Kinds_eko;_T4B= (struct Cyc_Core_Opt*)_T4A;_T4C= s;{
# 1177
void*ev=Cyc_Absyn_new_evar(_T4B,_T4C);_T4D= & Cyc_Tcutil_fast_tvar_cmp__fn;_T4E= 
# 1179
_check_null(s);_T4F= _T4E->v;_T50= (struct Cyc_List_List*)_T4F;_T51= v;_T52= (void*)_T51;_T53= Cyc_List_mem(_T4D,_T50,_T52);if(_T53)goto _TL139;else{goto _TL13B;}
_TL13B: _T54= (intptr_t)0;return _T54;_TL139:{void*_T5D[2];
_T5D[0]= ev;({__typeof__(Cyc_Absyn_var_type(v))_T5E=Cyc_Absyn_var_type(v);_T5D[1]= _T5E;});_T56= _tag_fat(_T5D,sizeof(void*),2);_T55= Cyc_List_list(_T56);}{void*new_typ=Cyc_Absyn_join_eff(_T55);_T57= p;
*_T57= new_typ;_T58= (intptr_t)1;
return _T58;}}}default: _LL9: _T59= (intptr_t)0;
# 1185
return _T59;};}}
# 1190
static intptr_t Cyc_Tcutil_evar_in_effect(void*evar,void*e){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;struct Cyc_List_List*_TA;void*_TB;intptr_t _TC;intptr_t _TD;struct Cyc_List_List*_TE;intptr_t _TF;void*_T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_List_List*_T14;void*_T15;int*_T16;int _T17;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18;void*_T19;int*_T1A;int _T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;intptr_t _T20;intptr_t _T21;int _T22;intptr_t _T23;intptr_t _T24;
e= Cyc_Absyn_compress(e);{void*_T25;_T0= e;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= e;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 9: _T8= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T25= _T26->f2;}{struct Cyc_List_List*es=_T25;
# 1194
_TL141: if(es!=0)goto _TL13F;else{goto _TL140;}
_TL13F: _T9= evar;_TA= es;_TB= _TA->hd;_TC= Cyc_Tcutil_evar_in_effect(_T9,_TB);if(!_TC)goto _TL142;_TD= (intptr_t)1;
return _TD;_TL142: _TE= es;
# 1194
es= _TE->tl;goto _TL141;_TL140: _TF= (intptr_t)0;
# 1197
return _TF;}case 10: _T10= e;_T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T12= _T11->f2;if(_T12==0)goto _TL144;_T13= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T14= _T26->f2;{struct Cyc_List_List _T27=*_T14;_T15= _T27.hd;_T25= (void*)_T15;}}{void*t=_T25;
# 1199
void*_T26=Cyc_Tcutil_rgns_of(t);void*_T27;_T16= (int*)_T26;_T17= *_T16;if(_T17!=0)goto _TL146;_T18= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T26;_T19= _T18->f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=10)goto _TL148;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T26;_T1D= _T1C->f2;if(_T1D==0)goto _TL14A;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T26;_T1E= _T28->f2;{struct Cyc_List_List _T29=*_T1E;_T1F= _T29.hd;_T27= (void*)_T1F;}}{void*t2=_T27;_T20= (intptr_t)0;
# 1201
return _T20;}_TL14A: goto _LLC;_TL148: goto _LLC;_TL146: _LLC: _T27= _T26;{void*e2=_T27;_T21= 
# 1203
Cyc_Tcutil_evar_in_effect(evar,e2);return _T21;};}goto _TL145;_TL144: goto _LL7;_TL145:;default: goto _LL7;};case 1: _T22= evar==e;_T23= (intptr_t)_T22;
# 1206
return _T23;default: _LL7: _T24= (intptr_t)0;
# 1208
return _T24;};}}struct _try_env1B5{int exit;intptr_t ret;void**v0;struct Cyc_Core_Opt**v1;struct Cyc_List_List**v2;void***v3;};static void _try_body1B5(void*env_void){void*_T0;struct _try_env1B5*_T1;void**_T2;void*_T3;struct _RegionHandle*_T4;struct _try_env1B5*_T5;struct Cyc_Core_Opt**_T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;void*_T9;struct Cyc_List_List*_TA;struct _try_env1B5*_TB;struct Cyc_List_List**_TC;struct Cyc_List_List*_TD;void*_TE;struct _try_env1B5*_TF;void***_T10;void**_T11;struct _try_env1B5*_T12;struct Cyc_List_List**_T13;struct Cyc_List_List*_T14;struct _try_env1B5*_T15;struct _try_env1B5*_T16;_T0= env_void;{struct _try_env1B5*env=(struct _try_env1B5*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= Cyc_Core_heap_region;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= 
# 1220
_check_null(_T7);_T9= _T8->v;_TA= (struct Cyc_List_List*)_T9;_TB= env;_TC= _TB->v2;_TD= *_TC;_TE= _TD->hd;Cyc_Unify_occurs(_T3,_T4,_TA,_TE);_TF= env;_T10= _TF->v3;_T11= *_T10;_T12= env;_T13= _T12->v2;_T14= *_T13;
*_T11= _T14->hd;{intptr_t _T17=(intptr_t)1;_npop_handler(0);_T15= env;_T15->ret= _T17;_T16= env;_T16->exit= 1;return;}_pop_handler();}}
# 1213
static intptr_t Cyc_Tcutil_unify_effect_component(void*ev,void*eff){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T5;void**_T6;void*_T7;int*_T8;int _T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;int*_TD;int _TE;void*_TF;void(*_T10)(void*env_void);struct _try_env1B5*_T11;int _T12;void*_T13;int _T14;intptr_t _T15;struct Cyc_List_List*_T16;intptr_t _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;intptr_t _T1A;{struct Cyc_Core_Opt*_T1B;void*_T1C;_T0= ev;_T1= (int*)_T0;_T2= *_T1;if(_T2!=1)goto _TL14C;_T3= ev;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3;_T4= ev;_T5= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T4;_T6= & _T5->f2;_T1C= (void**)_T6;_T1B= _T1D->f4;}{void**p=(void**)_T1C;struct Cyc_Core_Opt*s=_T1B;{struct Cyc_List_List*_T1D;_T7= eff;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL14E;_TA= eff;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=9)goto _TL150;_TF= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T1D= _T1E->f2;}{struct Cyc_List_List*l=_T1D;
# 1218
_TL155: if(l!=0)goto _TL153;else{goto _TL154;}
_TL153:{struct _try_env1B5 _T1E;_T1E.exit= 0;_T1E.v0= & ev;_T1E.v1= & s;_T1E.v2= & l;_T1E.v3= & p;_T10= _try_body1B5;_T11= & _T1E;_T12= _cyc_try(_T10,_T11);if(!_T12)goto _TL156;_T13= Cyc_Core_get_exn_thrown();{void*_T1F=(void*)_T13;goto _LLA;_LLA:;}goto _TL157;_TL156: _T14= _T1E.exit;if(_T14!=1)goto _TL158;_T15= _T1E.ret;return _T15;_TL158: _TL157:;}_T16= l;
# 1218
l= _T16->tl;goto _TL155;_TL154: goto _LL5;}_TL150: goto _LL8;_TL14E: _LL8: _T17= (intptr_t)0;
# 1231
return _T17;_LL5:;}goto _LL0;}_TL14C: _T18= 
# 1235
_tag_fat("unify_effect_component expects an Evar",sizeof(char),39U);_T19= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T18,_T19);_LL0:;}_T1A= (intptr_t)0;
# 1237
return _T1A;}struct _try_env1C6{int exit;intptr_t ret;void**v0;struct Cyc_Core_Opt**v1;void**v2;void***v3;};static void _try_body1C6(void*env_void){void*_T0;struct _try_env1C6*_T1;void**_T2;void*_T3;struct _RegionHandle*_T4;struct _try_env1C6*_T5;struct Cyc_Core_Opt**_T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;void*_T9;struct Cyc_List_List*_TA;struct _try_env1C6*_TB;void**_TC;void*_TD;struct _try_env1C6*_TE;void***_TF;void**_T10;struct _try_env1C6*_T11;void**_T12;struct _try_env1C6*_T13;struct _try_env1C6*_T14;_T0= env_void;{struct _try_env1C6*env=(struct _try_env1C6*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= Cyc_Core_heap_region;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= 
# 1287
_check_null(_T7);_T9= _T8->v;_TA= (struct Cyc_List_List*)_T9;_TB= env;_TC= _TB->v2;_TD= *_TC;Cyc_Unify_occurs(_T3,_T4,_TA,_TD);_TE= env;_TF= _TE->v3;_T10= *_TF;_T11= env;_T12= _T11->v2;
*_T10= *_T12;{intptr_t _T15=(intptr_t)1;_npop_handler(0);_T13= env;_T13->ret= _T15;_T14= env;_T14->exit= 1;return;}_pop_handler();}}
# 1249
intptr_t Cyc_Tcutil_subset_effect(intptr_t may_constrain_evars,void*e1,void*e2){intptr_t _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;intptr_t _T9;void*_TA;intptr_t _TB;struct Cyc_List_List*_TC;void*_TD;void*_TE;intptr_t _TF;intptr_t _T10;struct Cyc_List_List*_T11;intptr_t _T12;void*_T13;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_List_List*_T17;void*_T18;int*_T19;int _T1A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1B;void*_T1C;int*_T1D;int _T1E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;void*_T22;int _T23;intptr_t _T24;int _T25;intptr_t _T26;int _T27;intptr_t _T28;intptr_t _T29;intptr_t _T2A;void*_T2B;intptr_t _T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T2F;void**_T30;intptr_t _T31;intptr_t _T32;intptr_t _T33;intptr_t _T34;intptr_t _T35;void(*_T36)(void*env_void);struct _try_env1C6*_T37;int _T38;void*_T39;intptr_t _T3A;void*_T3B;void*_T3C;intptr_t _T3D;void**_T3E;intptr_t _T3F;intptr_t _T40;int _T41;intptr_t _T42;intptr_t _T43;intptr_t _T44;
# 1252
if(e1!=e2)goto _TL15A;_T0= (intptr_t)1;
return _T0;_TL15A:
 e1= Cyc_Absyn_compress(e1);{struct Cyc_Core_Opt*_T45;void*_T46;_T1= e1;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= e1;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 6: _T9= 
# 1258
Cyc_Tcutil_type_in_effect(may_constrain_evars,e1,e2);return _T9;case 9: _TA= e1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T47=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_T46= _T47->f2;}{struct Cyc_List_List*es=_T46;
# 1260
_TL161: if(es!=0)goto _TL15F;else{goto _TL160;}
_TL15F: _TB= may_constrain_evars;_TC= es;_TD= _TC->hd;_TE= e2;_TF= Cyc_Tcutil_subset_effect(_TB,_TD,_TE);if(_TF)goto _TL162;else{goto _TL164;}
_TL164: _T10= (intptr_t)0;return _T10;_TL162: _T11= es;
# 1260
es= _T11->tl;goto _TL161;_TL160: _T12= (intptr_t)1;
# 1263
return _T12;}case 10: _T13= e1;_T14= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T15= _T14->f2;if(_T15==0)goto _TL165;_T16= e1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T47=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16;_T17= _T47->f2;{struct Cyc_List_List _T48=*_T17;_T18= _T48.hd;_T46= (void*)_T18;}}{void*t=_T46;
# 1267
void*_T47=Cyc_Tcutil_rgns_of(t);void*_T48;_T19= (int*)_T47;_T1A= *_T19;if(_T1A!=0)goto _TL167;_T1B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T47;_T1C= _T1B->f1;_T1D= (int*)_T1C;_T1E= *_T1D;if(_T1E!=10)goto _TL169;_T1F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T47;_T20= _T1F->f2;if(_T20==0)goto _TL16B;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T49=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T47;_T21= _T49->f2;{struct Cyc_List_List _T4A=*_T21;_T22= _T4A.hd;_T48= (void*)_T22;}}{void*t2=_T48;_T24= 
# 1272
Cyc_Tcutil_type_in_effect(may_constrain_evars,t2,e2);if(!_T24)goto _TL16D;_T23= 1;goto _TL16E;_TL16D: _T26= may_constrain_evars;
if(!_T26)goto _TL16F;_T28= Cyc_Unify_unify(t2,Cyc_Absyn_sint_type);if(!_T28)goto _TL171;_T27= 1;goto _TL172;_TL171: _T27= Cyc_Unify_unify(t2,Cyc_Absyn_sintptr_type);_TL172: _T25= _T27;goto _TL170;_TL16F: _T25= 0;_TL170: _T23= _T25;_TL16E: _T29= (intptr_t)_T23;
# 1272
return _T29;}_TL16B: goto _LL10;_TL169: goto _LL10;_TL167: _LL10: _T48= _T47;{void*e=_T48;_T2A= 
# 1275
Cyc_Tcutil_subset_effect(may_constrain_evars,e,e2);return _T2A;};}goto _TL166;_TL165: goto _LLB;_TL166:;default: goto _LLB;};case 2: _T2B= e1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T47=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T2B;_T46= _T47->f1;}{struct Cyc_Absyn_Tvar*v=_T46;_T2C= 
# 1265
Cyc_Tcutil_variable_in_effect(may_constrain_evars,v,e2);return _T2C;}case 1: _T2D= e1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T47=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T2D;_T2E= e1;_T2F= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T2E;_T30= & _T2F->f2;_T46= (void**)_T30;_T45= _T47->f4;}{void**p=(void**)_T46;struct Cyc_Core_Opt*s=_T45;
# 1278
intptr_t evar_occurs=Cyc_Tcutil_evar_in_effect(e1,e2);_T31= may_constrain_evars;
# 1280
if(_T31)goto _TL173;else{goto _TL175;}_TL175: _T32= evar_occurs;if(!_T32)goto _TL173;_T33= (intptr_t)1;
return _T33;_TL173: _T34= may_constrain_evars;
# 1284
if(!_T34)goto _TL176;_T35= evar_occurs;if(_T35)goto _TL176;else{goto _TL178;}
_TL178: e2= Cyc_Tcutil_normalize_effect(e2);{struct _try_env1C6 _T47;_T47.exit= 0;_T47.v0= & e1;_T47.v1= & s;_T47.v2= & e2;_T47.v3= & p;_T36= _try_body1C6;_T37= & _T47;_T38= _cyc_try(_T36,_T37);if(!_T38)goto _TL179;_T39= Cyc_Core_get_exn_thrown();{void*_T48=(void*)_T39;_T3A= (intptr_t)0;_T3B= Cyc_Absyn_heap_rgn_type;_T3C= e2;_T3D= 
# 1292
Cyc_Tcutil_type_in_effect(_T3A,_T3B,_T3C);if(!_T3D)goto _TL17B;_T3E= p;
*_T3E= Cyc_Absyn_heap_rgn_type;_T3F= (intptr_t)1;
return _T3F;
# 1296
_TL17B: _T40= Cyc_Tcutil_unify_effect_component(e1,e2);return _T40;;}goto _TL17A;_TL179: _T41= _T47.exit;if(_T41!=1)goto _TL17D;_T42= _T47.ret;return _T42;_TL17D: _TL17A:;}goto _TL177;_TL176: _TL177: _T43= (intptr_t)0;
# 1300
return _T43;}default: _LLB: _T44= 
# 1302
Cyc_Tcutil_type_in_effect(may_constrain_evars,e1,e2);return _T44;};}}
# 1307
static int Cyc_Tcutil_cmp_atomic_effect(void*t1,void*t2){struct _tuple17 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;int _T9;void*_TA;int*_TB;unsigned _TC;int _TD;void*_TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;int*_T11;int _T12;void*_T13;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_List_List*_T1F;void*_T20;void*_T21;struct Cyc_List_List*_T22;void*_T23;struct _tuple17 _T24;struct _tuple17 _T25;void*_T26;int*_T27;int _T28;void*_T29;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F;struct Cyc_List_List*_T30;void*_T31;int*_T32;int _T33;void*_T34;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T35;void*_T36;int*_T37;int _T38;void*_T39;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3A;struct Cyc_List_List*_T3B;void*_T3C;struct Cyc_List_List*_T3D;void*_T3E;void*_T3F;struct Cyc_List_List*_T40;void*_T41;int _T42;int _T43;void*_T44;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T45;struct Cyc_List_List*_T46;void*_T47;int*_T48;int _T49;void*_T4A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4B;void*_T4C;int*_T4D;int _T4E;void*_T4F;int*_T50;unsigned _T51;void*_T52;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T53;void*_T54;int*_T55;unsigned _T56;int _T57;int _T58;void*_T59;void*_T5A;struct Cyc_Absyn_Tvar*_T5B;int _T5C;struct Cyc_Absyn_Tvar*_T5D;int _T5E;int _T5F;void*_T60;int*_T61;int _T62;void*_T63;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T64;void*_T65;int*_T66;int _T67;void*_T68;int*_T69;int _T6A;void*_T6B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6C;void*_T6D;int*_T6E;int _T6F;void*_T70;int*_T71;int _T72;void*_T73;int*_T74;unsigned _T75;void*_T76;void*_T77;int _T78;struct Cyc_Warn_String_Warn_Warg_struct _T79;struct Cyc_Warn_Typ_Warn_Warg_struct _T7A;struct Cyc_Warn_Typ_Warn_Warg_struct _T7B;struct _fat_ptr _T7C;{struct _tuple17 _T7D;
({__typeof__(Cyc_Absyn_compress(t1))_T7E=Cyc_Absyn_compress(t1);_T7D.f0= _T7E;});({__typeof__(Cyc_Absyn_compress(t2))_T7E=Cyc_Absyn_compress(t2);_T7D.f1= _T7E;});_T0= _T7D;}{struct _tuple17 _T7D=_T0;int _T7E;int _T7F;struct Cyc_Absyn_Tvar*_T80;struct Cyc_Absyn_Tvar*_T81;void*_T82;void*_T83;_T1= _T7D.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= _T7D.f0;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 6: _T9= - 1;
# 1310
return _T9;case 10: _TA= _T7D.f1;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 1: _TD= - 1;
# 1316
return _TD;case 0: _TE= _T7D.f1;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=6)goto _TL182;goto _LL9;_TL182: _T13= _T7D.f0;_T14= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T15= _T14->f2;if(_T15==0)goto _TL184;_T16= _T7D.f1;_T17= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16;_T18= _T17->f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=10)goto _TL186;_T1B= _T7D.f1;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T1D= _T1C->f2;if(_T1D==0)goto _TL188;_T1E= _T7D.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T84=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1E;_T1F= _T84->f2;{struct Cyc_List_List _T85=*_T1F;_T20= _T85.hd;_T83= (void*)_T20;}}_T21= _T7D.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T84=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T22= _T84->f2;{struct Cyc_List_List _T85=*_T22;_T23= _T85.hd;_T82= (void*)_T23;}}{void*tt1=_T83;void*tt2=_T82;{struct _tuple17 _T84;
# 1328
({__typeof__(Cyc_Tcutil_rgns_of(tt1))_T85=Cyc_Tcutil_rgns_of(tt1);_T84.f0= _T85;});({__typeof__(Cyc_Tcutil_rgns_of(tt2))_T85=Cyc_Tcutil_rgns_of(tt2);_T84.f1= _T85;});_T24= _T84;}{struct _tuple17 _T84=_T24;void*_T85;void*_T86;_T86= _T84.f0;_T85= _T84.f1;{void*rtt1=_T86;void*rtt2=_T85;{struct _tuple17 _T87;
_T87.f0= rtt1;_T87.f1= rtt2;_T25= _T87;}{struct _tuple17 _T87=_T25;void*_T88;void*_T89;_T26= _T87.f0;_T27= (int*)_T26;_T28= *_T27;if(_T28!=0)goto _TL18A;_T29= _T87.f0;_T2A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T29;_T2B= _T2A->f1;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=10)goto _TL18C;_T2E= _T87.f0;_T2F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2E;_T30= _T2F->f2;if(_T30==0)goto _TL18E;_T31= _T87.f1;_T32= (int*)_T31;_T33= *_T32;if(_T33!=0)goto _TL190;_T34= _T87.f1;_T35= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T34;_T36= _T35->f1;_T37= (int*)_T36;_T38= *_T37;if(_T38!=10)goto _TL192;_T39= _T87.f1;_T3A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T39;_T3B= _T3A->f2;if(_T3B==0)goto _TL194;_T3C= _T87.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3C;_T3D= _T8A->f2;{struct Cyc_List_List _T8B=*_T3D;_T3E= _T8B.hd;_T89= (void*)_T3E;}}_T3F= _T87.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3F;_T40= _T8A->f2;{struct Cyc_List_List _T8B=*_T40;_T41= _T8B.hd;_T88= (void*)_T41;}}{void*ev1=_T89;void*ev2=_T88;_T42= 
# 1331
Cyc_Tcutil_cmp_atomic_effect(ev1,ev2);return _T42;}_TL194: goto _LL1F;_TL192: goto _LL1F;_TL190: goto _LL1F;_TL18E: goto _LL1F;_TL18C: goto _LL1F;_TL18A: _LL1F: _T43= 
# 1333
Cyc_Tcutil_cmp_atomic_effect(rtt1,rtt2);return _T43;;}}}}goto _TL189;_TL188: goto _LL17;_TL189: goto _TL187;_TL186: goto _LL17;_TL187: goto _TL185;_TL184: goto _LL17;_TL185:;case 2:
# 1320
 return 1;default: _T44= _T7D.f0;_T45= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T44;_T46= _T45->f2;if(_T46==0)goto _TL196;goto _LL17;_TL196: goto _LL17;};default: _T47= _T7D.f1;_T48= (int*)_T47;_T49= *_T48;if(_T49!=0)goto _TL198;_T4A= _T7D.f1;_T4B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4A;_T4C= _T4B->f1;_T4D= (int*)_T4C;_T4E= *_T4D;if(_T4E!=6)goto _TL19A;goto _LL9;_TL19A: goto _LL17;_TL198: goto _LL17;};case 2: _T4F= _T7D.f1;_T50= (int*)_T4F;_T51= *_T50;switch(_T51){case 0: _T52= _T7D.f1;_T53= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T52;_T54= _T53->f1;_T55= (int*)_T54;_T56= *_T55;switch(_T56){case 10: _T57= - 1;
# 1312
return _T57;case 6: goto _LL9;default: goto _LL17;};case 1: _T58= - 1;
# 1314
return _T58;case 2: _T59= _T7D.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T84=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T59;_T81= _T84->f1;}_T5A= _T7D.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T84=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T5A;_T80= _T84->f1;}{struct Cyc_Absyn_Tvar*tv1=_T81;struct Cyc_Absyn_Tvar*tv2=_T80;_T5B= tv1;_T5C= _T5B->identity;_T5D= tv2;_T5E= _T5D->identity;_T5F= _T5C - _T5E;
# 1326
return _T5F;}default: goto _LL17;};default: _T60= _T7D.f1;_T61= (int*)_T60;_T62= *_T61;if(_T62!=0)goto _TL19E;_T63= _T7D.f1;_T64= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T63;_T65= _T64->f1;_T66= (int*)_T65;_T67= *_T66;if(_T67!=6)goto _TL1A0;_LL9:
# 1318
 return 1;_TL1A0: _T68= _T7D.f0;_T69= (int*)_T68;_T6A= *_T69;if(_T6A!=1)goto _TL1A2;_T6B= _T7D.f1;_T6C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6B;_T6D= _T6C->f1;_T6E= (int*)_T6D;_T6F= *_T6E;if(_T6F!=10)goto _TL1A4;
# 1324
return 1;_TL1A4: goto _LL17;_TL1A2: goto _LL17;_TL19E: _T70= _T7D.f0;_T71= (int*)_T70;_T72= *_T71;if(_T72!=1)goto _TL1A6;_T73= _T7D.f1;_T74= (int*)_T73;_T75= *_T74;switch(_T75){case 2:
# 1322
 return 1;case 1: _T76= _T7D.f0;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T84=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T76;_T7F= _T84->f3;}_T77= _T7D.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T84=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T77;_T7E= _T84->f3;}{int ev1=_T7F;int ev2=_T7E;_T78= ev1 - ev2;
# 1336
return _T78;}default: goto _LL17;}goto _TL1A7;_TL1A6: _LL17:{struct Cyc_Warn_String_Warn_Warg_struct _T84;_T84.tag= 0;
# 1338
({__typeof__(_tag_fat("Cannot canonicalize effects that contain typedefs",sizeof(char),50U))_T85=_tag_fat("Cannot canonicalize effects that contain typedefs",sizeof(char),50U);_T84.f1= _T85;});_T79= _T84;}{struct Cyc_Warn_String_Warn_Warg_struct _T84=_T79;{struct Cyc_Warn_Typ_Warn_Warg_struct _T85;_T85.tag= 2;_T85.f1= t1;_T7A= _T85;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T85=_T7A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T86;_T86.tag= 2;_T86.f1= t2;_T7B= _T86;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T86=_T7B;void*_T87[3];_T87[0]= & _T84;_T87[1]= & _T85;_T87[2]= & _T86;_T7C= _tag_fat(_T87,sizeof(void*),3);Cyc_Warn_impos2(_T7C);}}}_TL1A7:;};}}static intptr_t Cyc_Tcutil_uncanonical_effect(void*);static void*Cyc_Tcutil_uncanonical_effect__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tcutil_uncanonical_effect(a0));}static const struct _CycFn Cyc_Tcutil_uncanonical_effect__fn={(void(*)(void))Cyc_Tcutil_uncanonical_effect__entry,(void(*)(void))Cyc_Tcutil_uncanonical_effect};
# 1343
static intptr_t Cyc_Tcutil_uncanonical_effect(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;const struct _CycFn*_T9;struct Cyc_List_List*_TA;intptr_t _TB;intptr_t _TC;intptr_t _TD;struct Cyc_List_List*_TE;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= a;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 6: goto _LL4;case 10: _T8= a;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TE= _TF->f2;}{struct Cyc_List_List*l=_TE;_T9= & Cyc_Tcutil_uncanonical_effect__fn;_TA= l;_TB= 
# 1350
Cyc_List_exists(_T9,_TA);return _TB;}default: goto _LL9;};case 2: _LL4: goto _LL6;case 1: _LL6: _TC= (intptr_t)0;
# 1348
return _TC;default: _LL9: _TD= (intptr_t)1;
# 1352
return _TD;};}static int Cyc_Tcutil_cmp_atomic_effect(void*,void*);static int Cyc_Tcutil_cmp_atomic_effect__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_cmp_atomic_effect(a0,a1);}static const struct _CycFn Cyc_Tcutil_cmp_atomic_effect__fn={(void(*)(void))Cyc_Tcutil_cmp_atomic_effect__entry,(void(*)(void))Cyc_Tcutil_cmp_atomic_effect};
# 1358
static intptr_t Cyc_Tcutil_canonical_join_effect(void*je){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;struct Cyc_List_List**_TB;const struct _CycFn*_TC;struct Cyc_List_List**_TD;struct Cyc_List_List*_TE;intptr_t _TF;struct Cyc_List_List**_T10;const struct _CycFn*_T11;struct Cyc_List_List**_T12;struct Cyc_List_List*_T13;intptr_t _T14;intptr_t _T15;{void*_T16;_T0= je;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1AB;_T3= je;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=9)goto _TL1AD;_T8= je;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T17=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T9= je;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TB= & _TA->f2;_T16= (struct Cyc_List_List**)_TB;}{struct Cyc_List_List**l=(struct Cyc_List_List**)_T16;_TC= & Cyc_Tcutil_uncanonical_effect__fn;_TD= l;_TE= *_TD;_TF= 
# 1361
Cyc_List_exists(_TC,_TE);if(_TF)goto _TL1AF;else{goto _TL1B1;}
_TL1B1: _T10= l;_T11= & Cyc_Tcutil_cmp_atomic_effect__fn;_T12= l;_T13= *_T12;({__typeof__(Cyc_List_rimp_merge_sort(_T11,_T13))_T17=Cyc_List_rimp_merge_sort(_T11,_T13);*_T10= _T17;});_T14= (intptr_t)1;
return _T14;_TL1AF: goto _LL0;}_TL1AD: goto _LL3;_TL1AB: _LL3: goto _LL0;_LL0:;}_T15= (intptr_t)0;
# 1369
return _T15;}
# 1373
static void*Cyc_Tcutil_close_rgnof_effect(void*,struct Cyc_List_List*);
static void*Cyc_Tcutil_close_canonical_join(void*,struct Cyc_List_List*);
static void*Cyc_Tcutil_close_effect(void*eff,struct Cyc_List_List*effconstr){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;intptr_t _T9;void*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;void*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;void*_T11;void*_T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_List_List*_T16;void*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_List_List*_T24;void*_T25;void*_T26;void*_T27;struct Cyc_List_List*_T28;int*_T29;int _T2A;void*_T2B;void*_T2C;void*_T2D;void*_T2E;int _T2F;void*_T30;struct Cyc_List_List*_T31;void*_T32;
eff= Cyc_Tcutil_normalize_effect(eff);{void*_T33;_T0= eff;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1B2;_T3= eff;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 9: _T8= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T33= _T34->f2;}{struct Cyc_List_List*e_lst=_T33;
# 1380
intptr_t can=Cyc_Tcutil_canonical_join_effect(eff);_T9= can;
if(!_T9)goto _TL1B5;{
void*t=Cyc_Tcutil_close_canonical_join(eff,effconstr);
if(t==eff)goto _TL1B7;_TA= 
_check_null(t);return _TA;_TL1B7:;}goto _TL1B6;_TL1B5: _TL1B6: {
# 1387
struct Cyc_List_List*tmplist=0;{
struct Cyc_List_List*i=e_lst;_TL1BC: if(i!=0)goto _TL1BA;else{goto _TL1BB;}
_TL1BA:{struct Cyc_List_List*_T34=_cycalloc(sizeof(struct Cyc_List_List));_TC= i;_TD= _TC->hd;_TE= effconstr;({__typeof__(Cyc_Tcutil_close_effect(_TD,_TE))_T35=Cyc_Tcutil_close_effect(_TD,_TE);_T34->hd= _T35;});_T34->tl= tmplist;_TB= (struct Cyc_List_List*)_T34;}tmplist= _TB;_TF= i;
# 1388
i= _TF->tl;goto _TL1BC;_TL1BB:;}_T10= 
# 1391
Cyc_Absyn_join_eff(tmplist);_T11= Cyc_Tcutil_normalize_effect(_T10);return _T11;}}case 10: _T12= eff;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T14= _T13->f2;if(_T14==0)goto _TL1BD;_T15= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_T16= _T34->f2;{struct Cyc_List_List _T35=*_T16;_T17= _T35.hd;_T33= (void*)_T17;}}{void*t2=_T33;
# 1393
void*tt=Cyc_Tcutil_rgns_of(t2);void*_T34;_T18= tt;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=0)goto _TL1BF;_T1B= tt;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T1D= _T1C->f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=10)goto _TL1C1;_T20= tt;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T22= _T21->f2;if(_T22==0)goto _TL1C3;_T23= tt;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T35=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T23;_T24= _T35->f2;{struct Cyc_List_List _T36=*_T24;_T25= _T36.hd;_T34= (void*)_T25;}}{void*t22=_T34;
# 1396
void*to=Cyc_Tcutil_close_rgnof_effect(t2,effconstr);
if(to==0)goto _TL1C5;_T26= to;goto _TL1C6;_TL1C5: _T26= eff;_TL1C6: return _T26;}_TL1C3: goto _LLA;_TL1C1: goto _LLA;_TL1BF: _LLA: _T27= tt;
# 1399
return _T27;;}goto _TL1BE;_TL1BD: goto _LL5;_TL1BE:;default: goto _LL5;}goto _TL1B3;_TL1B2: _LL5:{
# 1402
struct Cyc_List_List*effc=effconstr;_TL1CA: if(effc!=0)goto _TL1C8;else{goto _TL1C9;}
_TL1C8: _T28= effc;{void*_T34=_T28->hd;void*_T35;void*_T36;_T29= (int*)_T34;_T2A= *_T29;if(_T2A!=2)goto _TL1CB;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T37=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T34;_T2B= _T37->f1;_T36= (void*)_T2B;_T2C= _T37->f2;_T35= (void*)_T2C;}{void*lhs=_T36;void*rhs=_T35;_T2D= 
# 1405
Cyc_Tcutil_normalize_effect(lhs);_T2E= eff;_T2F= Cyc_Tcutil_typecmp(_T2D,_T2E);if(_T2F!=0)goto _TL1CD;_T30= 
Cyc_Tcutil_close_effect(rhs,effconstr);return _T30;_TL1CD: goto _LLC;}_TL1CB: goto _LLC;_LLC:;}_T31= effc;
# 1402
effc= _T31->tl;goto _TL1CA;_TL1C9:;}_T32= eff;
# 1413
return _T32;_TL1B3:;}}
# 1417
static void*Cyc_Tcutil_close_canonical_join(void*je,struct Cyc_List_List*effconstr){struct Cyc_List_List*_T0;int*_T1;int _T2;void*_T3;void*_T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;void*_TA;int*_TB;int _TC;intptr_t _TD;int _TE;void*_TF;struct Cyc_List_List*_T10;void*_T11;{
struct Cyc_List_List*effc=effconstr;_TL1D2: if(effc!=0)goto _TL1D0;else{goto _TL1D1;}
_TL1D0: _T0= effc;{void*_T12=_T0->hd;void*_T13;void*_T14;_T1= (int*)_T12;_T2= *_T1;if(_T2!=2)goto _TL1D3;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T15=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T12;_T3= _T15->f1;_T14= (void*)_T3;_T4= _T15->f2;_T13= (void*)_T4;}{void*lhs=_T14;void*rhs=_T13;
# 1421
lhs= Cyc_Tcutil_normalize_effect(lhs);_T5= lhs;_T6= (int*)_T5;_T7= *_T6;if(_T7!=0)goto _TL1D5;_T8= lhs;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=9)goto _TL1D7;{
# 1424
intptr_t can=Cyc_Tcutil_canonical_join_effect(lhs);_TD= can;
if(!_TD)goto _TL1D9;_TE= Cyc_Tcutil_typecmp(lhs,je);if(_TE!=0)goto _TL1D9;_TF= 
Cyc_Tcutil_close_effect(rhs,effconstr);return _TF;_TL1D9: goto _LL5;}_TL1D7: goto _LL8;_TL1D5: _LL8: goto _LL5;_LL5: goto _LL0;}_TL1D3: goto _LL0;_LL0:;}_T10= effc;
# 1418
effc= _T10->tl;goto _TL1D2;_TL1D1:;}_T11= je;
# 1437
return _T11;}
# 1440
static void*Cyc_Tcutil_close_rgnof_effect(void*rgnof,struct Cyc_List_List*effconstr){struct Cyc_List_List*_T0;int*_T1;int _T2;void*_T3;void*_T4;int*_T5;int _T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;void*_T8;int*_T9;int _TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;void*_TE;int _TF;void*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_List_List*_T13;
_TL1DE: if(effconstr!=0)goto _TL1DC;else{goto _TL1DD;}
_TL1DC: _T0= effconstr;{void*_T14=_T0->hd;void*_T15;void*_T16;_T1= (int*)_T14;_T2= *_T1;if(_T2!=2)goto _TL1DF;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T17=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T14;_T3= _T17->f1;_T16= (void*)_T3;_T4= _T17->f2;_T15= (void*)_T4;}{void*lhs=_T16;void*rhs=_T15;{
# 1444
void*_T17=Cyc_Absyn_compress(lhs);void*_T18;_T5= (int*)_T17;_T6= *_T5;if(_T6!=0)goto _TL1E1;_T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T8= _T7->f1;_T9= (int*)_T8;_TA= *_T9;if(_TA!=10)goto _TL1E3;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_TC= _TB->f2;if(_TC==0)goto _TL1E5;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T19=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_TD= _T19->f2;{struct Cyc_List_List _T1A=*_TD;_TE= _T1A.hd;_T18= (void*)_TE;}}{void*t1=_T18;_TF= 
# 1446
Cyc_Tcutil_typecmp(t1,rgnof);if(_TF)goto _TL1E7;else{goto _TL1E9;}
_TL1E9: _T10= Cyc_Absyn_compress(rhs);_T11= effconstr;_T12= Cyc_Tcutil_close_effect(_T10,_T11);return _T12;_TL1E7: goto _LL5;}_TL1E5: goto _LL8;_TL1E3: goto _LL8;_TL1E1: _LL8: goto _LL5;_LL5:;}goto _LL0;}_TL1DF: goto _LL0;_LL0:;}_T13= effconstr;
# 1441
effconstr= _T13->tl;goto _TL1DE;_TL1DD:
# 1458
 return 0;}
# 1461
intptr_t Cyc_Tcutil_check_eff_in_cap(uintptr_t loc,intptr_t may_constrain_evars,void*eff,struct Cyc_List_List*effconstr,void*cap){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_List_List*_TC;void*_TD;int*_TE;int _TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;int*_T12;int _T13;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;void*_T17;void*_T18;struct Cyc_List_List*_T19;intptr_t _T1A;intptr_t _T1B;void*_T1C;uintptr_t _T1D;intptr_t _T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_List_List*_T21;void*_T22;intptr_t _T23;intptr_t _T24;struct Cyc_List_List*_T25;intptr_t _T26;int _T27;intptr_t _T28;intptr_t _T29;void*_T2A;void*_T2B;intptr_t _T2C;
# 1463
eff= Cyc_Absyn_compress(eff);{struct Cyc_List_List*_T2D;void*_T2E;_T0= eff;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1EA;_T3= eff;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 10: _T8= eff;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f2;if(_TA==0)goto _TL1ED;_TB= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_TC= _T2F->f2;{struct Cyc_List_List _T30=*_TC;_TD= _T30.hd;_T2E= (void*)_TD;}}{void*t1=_T2E;
# 1466
void*_T2F=Cyc_Tcutil_rgns_of(t1);void*_T30;_TE= (int*)_T2F;_TF= *_TE;if(_TF!=0)goto _TL1EF;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2F;_T11= _T10->f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=10)goto _TL1F1;_T14= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2F;_T15= _T14->f2;if(_T15==0)goto _TL1F3;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T31=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2F;_T16= _T31->f2;{struct Cyc_List_List _T32=*_T16;_T17= _T32.hd;_T30= (void*)_T17;}}{void*t2=_T30;_T18= 
# 1469
Cyc_Absyn_regionsof_eff(t2);_T19= effconstr;{void*e=Cyc_Tcutil_close_effect(_T18,_T19);_T1A= 
# 1472
Cyc_Tcutil_subset_effect(may_constrain_evars,e,cap);return _T1A;}}_TL1F3: goto _LLA;_TL1F1: goto _LLA;_TL1EF: _LLA: _T30= _T2F;{void*e=_T30;_T1B= 
# 1474
Cyc_Tcutil_subset_effect(may_constrain_evars,e,cap);return _T1B;};}goto _TL1EE;_TL1ED: goto _LL5;_TL1EE:;case 9: _T1C= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C;_T2D= _T2F->f2;}{struct Cyc_List_List*l=_T2D;
# 1477
_TL1F8: if(l!=0)goto _TL1F6;else{goto _TL1F7;}
# 1479
_TL1F6: _T1D= loc;_T1E= may_constrain_evars;_T1F= l;_T20= _T1F->hd;_T21= effconstr;_T22= cap;_T23= Cyc_Tcutil_check_eff_in_cap(_T1D,_T1E,_T20,_T21,_T22);if(_T23)goto _TL1F9;else{goto _TL1FB;}
_TL1FB: _T24= (intptr_t)0;return _T24;_TL1F9: _T25= l;
# 1477
l= _T25->tl;goto _TL1F8;_TL1F7: _T26= (intptr_t)1;
# 1482
return _T26;}default: goto _LL5;}goto _TL1EB;_TL1EA: _LL5: _T28= 
# 1484
Cyc_Tcutil_subset_effect(may_constrain_evars,eff,cap);if(!_T28)goto _TL1FC;_T27= 1;goto _TL1FD;_TL1FC: _T29= may_constrain_evars;_T2A= 
Cyc_Tcutil_close_effect(eff,effconstr);_T2B= cap;_T27= Cyc_Tcutil_subset_effect(_T29,_T2A,_T2B);_TL1FD: _T2C= (intptr_t)_T27;
# 1484
return _T2C;_TL1EB:;}}
# 1490
static intptr_t Cyc_Tcutil_check_single_constraint(void*e,struct Cyc_List_List*env_ec){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;int _T9;struct Cyc_List_List*_TA;intptr_t _TB;struct Cyc_List_List*_TC;int*_TD;int _TE;void*_TF;int _T10;intptr_t _T11;struct Cyc_List_List*_T12;intptr_t _T13;{struct Cyc_List_List*_T14;_T0= e;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1FE;_T3= e;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=9)goto _TL200;_T8= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T14= _T15->f2;}{struct Cyc_List_List*l=_T14;_T9= 
# 1493
Cyc_List_length(l);if(_T9!=1)goto _TL202;_TA= 
_check_null(l);e= _TA->hd;goto _TL203;
# 1496
_TL202: _TB= (intptr_t)0;return _TB;_TL203: goto _LL0;}_TL200: goto _LL3;_TL1FE: _LL3: goto _LL0;_LL0:;}
# 1501
_TL207: if(env_ec!=0)goto _TL205;else{goto _TL206;}
_TL205: _TC= env_ec;{void*_T14=_TC->hd;void*_T15;_TD= (int*)_T14;_TE= *_TD;if(_TE!=0)goto _TL208;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T16=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T14;_TF= _T16->f1;_T15= (void*)_TF;}{void*e1=_T15;_T10= 
# 1504
Cyc_Tcutil_typecmp(e1,e);if(_T10!=0)goto _TL20A;_T11= (intptr_t)1;
return _T11;_TL20A: goto _LL5;}_TL208: goto _LL5;_LL5:;}_T12= env_ec;
# 1501
env_ec= _T12->tl;goto _TL207;_TL206: _T13= (intptr_t)0;
# 1511
return _T13;}struct _tuple21{void*f0;struct Cyc_List_List*f1;};static intptr_t Cyc_Tcutil_type_equals(void*,void*);static void*Cyc_Tcutil_type_equals__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_type_equals(a0,a1));}static const struct _CycFn Cyc_Tcutil_type_equals__fn={(void(*)(void))Cyc_Tcutil_type_equals__entry,(void(*)(void))Cyc_Tcutil_type_equals};
# 1515
static intptr_t Cyc_Tcutil_disjoint_effects(struct _tuple21*e,void*e2){struct _tuple21*_T0;struct Cyc_List_List*_T1;int*_T2;int _T3;void*_T4;void*_T5;struct _tuple17 _T6;void*_T7;int*_T8;int _T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;int*_TD;int _TE;void*_TF;int*_T10;int _T11;void*_T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;void*_T14;int*_T15;int _T16;void*_T17;void*_T18;const struct _CycFn*_T19;void*_T1A;struct Cyc_List_List*_T1B;intptr_t _T1C;const struct _CycFn*_T1D;void*_T1E;struct Cyc_List_List*_T1F;intptr_t _T20;const struct _CycFn*_T21;void*_T22;struct Cyc_List_List*_T23;intptr_t _T24;const struct _CycFn*_T25;void*_T26;struct Cyc_List_List*_T27;intptr_t _T28;intptr_t _T29;void*_T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F;void*_T30;int*_T31;int _T32;void*_T33;int*_T34;int _T35;void*_T36;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T37;void*_T38;int*_T39;int _T3A;void*_T3B;int _T3C;const struct _CycFn*_T3D;void*_T3E;struct Cyc_List_List*_T3F;intptr_t _T40;int _T41;const struct _CycFn*_T42;void*_T43;struct Cyc_List_List*_T44;intptr_t _T45;intptr_t _T46;int _T47;int _T48;int _T49;int _T4A;intptr_t _T4B;struct Cyc_List_List*_T4C;intptr_t _T4D;struct Cyc_List_List*_T4E;void*_T4F;_T0= e;{struct _tuple21 _T50=*_T0;_T4F= _T50.f0;_T4E= _T50.f1;}{void*e1=_T4F;struct Cyc_List_List*env_ec=_T4E;
# 1517
_TL20F: if(env_ec!=0)goto _TL20D;else{goto _TL20E;}
_TL20D: _T1= env_ec;{void*_T50=_T1->hd;void*_T51;void*_T52;_T2= (int*)_T50;_T3= *_T2;if(_T3!=1)goto _TL210;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T53=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T50;_T4= _T53->f1;_T52= (void*)_T4;_T5= _T53->f2;_T51= (void*)_T5;}{void*f1=_T52;void*f2=_T51;{struct _tuple17 _T53;
# 1520
_T53.f0= f1;_T53.f1= f2;_T6= _T53;}{struct _tuple17 _T53=_T6;struct Cyc_List_List*_T54;void*_T55;void*_T56;_T7= _T53.f0;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL212;_TA= _T53.f0;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=9)goto _TL214;_TF= _T53.f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=0)goto _TL216;_T12= _T53.f1;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T14= _T13->f1;_T15= (int*)_T14;_T16= *_T15;if(_T16!=9)goto _TL218;_T17= _T53.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T57=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T56= _T57->f2;}_T18= _T53.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T57=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T55= _T57->f2;}{struct Cyc_List_List*l1=_T56;struct Cyc_List_List*l2=_T55;_T19= & Cyc_Tcutil_type_equals__fn;_T1A= e1;_T1B= l1;_T1C= 
# 1522
Cyc_List_exists_c(_T19,_T1A,_T1B);if(_T1C)goto _TL21E;else{goto _TL21D;}_TL21E: _T1D= & Cyc_Tcutil_type_equals__fn;_T1E= e2;_T1F= l2;_T20= Cyc_List_exists_c(_T1D,_T1E,_T1F);if(_T20)goto _TL21C;else{goto _TL21D;}_TL21D: _T21= & Cyc_Tcutil_type_equals__fn;_T22= e2;_T23= l2;_T24= 
Cyc_List_exists_c(_T21,_T22,_T23);
# 1522
if(_T24)goto _TL21F;else{goto _TL21A;}_TL21F: _T25= & Cyc_Tcutil_type_equals__fn;_T26= e1;_T27= l1;_T28= 
Cyc_List_exists_c(_T25,_T26,_T27);
# 1522
if(_T28)goto _TL21C;else{goto _TL21A;}
# 1524
_TL21C: _T29= (intptr_t)1;return _T29;_TL21A: goto _LL8;}_TL218: goto _LLB;_TL216: _LLB: _T2A= _T53.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T57=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T56= _T57->f2;}_T55= _T53.f1;{struct Cyc_List_List*l1=_T56;void*ff=_T55;_T56= ff;_T54= l1;goto _LLE;}_TL214: _T2B= _T53.f1;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=0)goto _TL220;_T2E= _T53.f1;_T2F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2E;_T30= _T2F->f1;_T31= (int*)_T30;_T32= *_T31;if(_T32!=9)goto _TL222;goto _LLD;_TL222: goto _LLF;_TL220: goto _LLF;_TL212: _T33= _T53.f1;_T34= (int*)_T33;_T35= *_T34;if(_T35!=0)goto _TL224;_T36= _T53.f1;_T37= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T36;_T38= _T37->f1;_T39= (int*)_T38;_T3A= *_T39;if(_T3A!=9)goto _TL226;_LLD: _T56= _T53.f0;_T3B= _T53.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T57=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3B;_T54= _T57->f2;}_LLE:{void*ff=_T56;struct Cyc_List_List*l1=_T54;_T3C= 
# 1529
Cyc_Tcutil_typecmp(e1,ff);if(_T3C==0)goto _TL22C;else{goto _TL22B;}_TL22C: _T3D= & Cyc_Tcutil_type_equals__fn;_T3E= e2;_T3F= l1;_T40= Cyc_List_exists_c(_T3D,_T3E,_T3F);if(_T40)goto _TL22A;else{goto _TL22B;}_TL22B: _T41= 
Cyc_Tcutil_typecmp(e2,ff);
# 1529
if(_T41==0)goto _TL22D;else{goto _TL228;}_TL22D: _T42= & Cyc_Tcutil_type_equals__fn;_T43= e1;_T44= l1;_T45= 
Cyc_List_exists_c(_T42,_T43,_T44);
# 1529
if(_T45)goto _TL22A;else{goto _TL228;}
# 1531
_TL22A: _T46= (intptr_t)1;return _T46;_TL228: goto _LL8;}_TL226: goto _LLF;_TL224: _LLF: _T47= 
# 1534
Cyc_Tcutil_typecmp(e1,f1);if(_T47==0)goto _TL232;else{goto _TL231;}_TL232: _T48= Cyc_Tcutil_typecmp(e2,f2);if(_T48==0)goto _TL230;else{goto _TL231;}_TL231: _T49= 
Cyc_Tcutil_typecmp(e1,f2);
# 1534
if(_T49==0)goto _TL233;else{goto _TL22E;}_TL233: _T4A= 
Cyc_Tcutil_typecmp(e2,f1);
# 1534
if(_T4A==0)goto _TL230;else{goto _TL22E;}
# 1536
_TL230: _T4B= (intptr_t)1;return _T4B;_TL22E: goto _LL8;_LL8:;}goto _LL3;}_TL210: goto _LL3;_LL3:;}_T4C= env_ec;
# 1517
env_ec= _T4C->tl;goto _TL20F;_TL20E: _T4D= (intptr_t)0;
# 1544
return _T4D;}}static intptr_t Cyc_Tcutil_disjoint_effects(struct _tuple21*,void*);static void*Cyc_Tcutil_disjoint_effects__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_disjoint_effects((struct _tuple21*)a0,a1));}static const struct _CycFn Cyc_Tcutil_disjoint_effects__fn={(void(*)(void))Cyc_Tcutil_disjoint_effects__entry,(void(*)(void))Cyc_Tcutil_disjoint_effects};
# 1547
static intptr_t Cyc_Tcutil_check_disjoint_constraint(void*e1,void*e2,struct Cyc_List_List*env_ec){struct _tuple17 _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;void*_T11;void*_T12;struct _tuple21 _T13;struct Cyc_List_List*_T14;const struct _CycFn*_T15;struct _tuple21*_T16;void*_T17;struct Cyc_List_List*_T18;intptr_t _T19;intptr_t _T1A;struct Cyc_List_List*_T1B;intptr_t _T1C;void*_T1D;intptr_t _T1E;void*_T1F;int*_T20;int _T21;void*_T22;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T23;void*_T24;int*_T25;int _T26;void*_T27;int*_T28;int _T29;void*_T2A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2B;void*_T2C;int*_T2D;int _T2E;void*_T2F;struct _tuple21 _T30;const struct _CycFn*_T31;struct _tuple21*_T32;void*_T33;struct Cyc_List_List*_T34;intptr_t _T35;struct _tuple21 _T36;struct _tuple21*_T37;void*_T38;intptr_t _T39;{struct _tuple17 _T3A;
_T3A.f0= e1;_T3A.f1= e2;_T0= _T3A;}{struct _tuple17 _T3A=_T0;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;_T1= _T3A.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL234;_T4= _T3A.f0;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=9)goto _TL236;_T9= _T3A.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=0)goto _TL238;_TC= _T3A.f1;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=9)goto _TL23A;_T11= _T3A.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T3C= _T3D->f2;}_T12= _T3A.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T3B= _T3D->f2;}{struct Cyc_List_List*l1=_T3C;struct Cyc_List_List*l2=_T3B;
# 1550
_TL23F: if(l1!=0)goto _TL23D;else{goto _TL23E;}
_TL23D:{struct _tuple21 _T3D;_T14= l1;_T3D.f0= _T14->hd;_T3D.f1= env_ec;_T13= _T3D;}{struct _tuple21 env=_T13;_T15= & Cyc_Tcutil_disjoint_effects__fn;_T16= & env;_T17= (void*)_T16;_T18= l2;_T19= 
Cyc_List_forall_c(_T15,_T17,_T18);if(_T19)goto _TL240;else{goto _TL242;}
_TL242: _T1A= (intptr_t)0;return _T1A;_TL240:;}_T1B= l1;
# 1550
l1= _T1B->tl;goto _TL23F;_TL23E: _T1C= (intptr_t)1;
# 1555
return _T1C;}_TL23A: goto _LL3;_TL238: _LL3: _T1D= _T3A.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1D;_T3C= _T3D->f2;}{struct Cyc_List_List*l2=_T3C;_T1E= 
# 1557
Cyc_Tcutil_check_disjoint_constraint(e2,e1,env_ec);return _T1E;}_TL236: _T1F= _T3A.f1;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=0)goto _TL243;_T22= _T3A.f1;_T23= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T22;_T24= _T23->f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=9)goto _TL245;goto _LL5;_TL245: goto _LL7;_TL243: goto _LL7;_TL234: _T27= _T3A.f1;_T28= (int*)_T27;_T29= *_T28;if(_T29!=0)goto _TL247;_T2A= _T3A.f1;_T2B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T2C= _T2B->f1;_T2D= (int*)_T2C;_T2E= *_T2D;if(_T2E!=9)goto _TL249;_LL5: _T2F= _T3A.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2F;_T3C= _T3D->f2;}{struct Cyc_List_List*l2=_T3C;{struct _tuple21 _T3D;
# 1559
_T3D.f0= e1;_T3D.f1= env_ec;_T30= _T3D;}{struct _tuple21 env=_T30;_T31= & Cyc_Tcutil_disjoint_effects__fn;_T32= & env;_T33= (void*)_T32;_T34= l2;_T35= 
Cyc_List_forall_c(_T31,_T33,_T34);return _T35;}}_TL249: goto _LL7;_TL247: _LL7:{struct _tuple21 _T3D;
# 1562
_T3D.f0= e1;_T3D.f1= env_ec;_T36= _T3D;}{struct _tuple21 env=_T36;_T37= & env;_T38= e2;_T39= 
Cyc_Tcutil_disjoint_effects(_T37,_T38);return _T39;};}}
# 1567
intptr_t Cyc_Tcutil_satisfies_effect_constraints(uintptr_t loc,struct Cyc_List_List*ec,struct Cyc_List_List*env_ec){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;void*_T3;intptr_t _T4;void*_T5;struct Cyc_List_List*_T6;intptr_t _T7;intptr_t _T8;void*_T9;void*_TA;void*_TB;void*_TC;struct Cyc_List_List*_TD;intptr_t _TE;intptr_t _TF;void*_T10;void*_T11;intptr_t _T12;void*_T13;struct Cyc_List_List*_T14;void*_T15;void*_T16;intptr_t _T17;intptr_t _T18;struct Cyc_List_List*_T19;intptr_t _T1A;
# 1569
_TL24E: if(ec!=0)goto _TL24C;else{goto _TL24D;}
_TL24C: _T0= ec;{void*_T1B=_T0->hd;void*_T1C;void*_T1D;_T1= (int*)_T1B;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T1E=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T1B;_T3= _T1E->f1;_T1D= (void*)_T3;}{void*e=_T1D;
# 1572
e= Cyc_Absyn_compress(e);_T4= 
Cyc_Tcutil_check_single_constraint(e,env_ec);if(_T4)goto _TL250;else{goto _TL252;}_TL252: _T5= 
Cyc_Tcutil_close_effect(e,env_ec);_T6= env_ec;_T7= Cyc_Tcutil_check_single_constraint(_T5,_T6);
# 1573
if(_T7)goto _TL250;else{goto _TL253;}
# 1575
_TL253: _T8= (intptr_t)0;return _T8;_TL250: goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T1E=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T1B;_T9= _T1E->f1;_T1D= (void*)_T9;_TA= _T1E->f2;_T1C= (void*)_TA;}{void*e1=_T1D;void*e2=_T1C;_TB= 
# 1578
Cyc_Tcutil_normalize_effect(e1);_TC= Cyc_Tcutil_normalize_effect(e2);_TD= env_ec;_TE= Cyc_Tcutil_check_disjoint_constraint(_TB,_TC,_TD);if(_TE)goto _TL254;else{goto _TL256;}
_TL256: _TF= (intptr_t)0;return _TF;_TL254: goto _LL0;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T1E=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T1B;_T10= _T1E->f1;_T1D= (void*)_T10;_T11= _T1E->f2;_T1C= (void*)_T11;}{void*e1=_T1D;void*e2=_T1C;_T12= (intptr_t)0;_T13= 
# 1582
Cyc_Absyn_compress(e1);_T14= env_ec;_T15= Cyc_Tcutil_close_effect(_T13,_T14);_T16= Cyc_Absyn_compress(e2);_T17= Cyc_Tcutil_subset_effect(_T12,_T15,_T16);if(_T17)goto _TL257;else{goto _TL259;}
_TL259: _T18= (intptr_t)0;return _T18;_TL257: goto _LL0;}}_LL0:;}_T19= ec;
# 1569
ec= _T19->tl;goto _TL24E;_TL24D: _T1A= (intptr_t)1;
# 1587
return _T1A;}
# 1590
void*Cyc_Tcutil_evaluate_effect(struct Cyc_List_List*ec,void*eff){void*_T0;_T0= Cyc_Tcutil_close_effect(eff,ec);return _T0;}
# 1592
int Cyc_Tcutil_cmp_effect_constraints(struct Cyc_List_List*ec0,struct Cyc_List_List*ec1){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_List_List*_T4;int*_T5;int _T6;void*_T7;intptr_t _T8;void*_T9;void*_TA;struct Cyc_List_List*_TB;int*_TC;int _TD;void*_TE;void*_TF;intptr_t _T10;intptr_t _T11;void*_T12;void*_T13;struct Cyc_List_List*_T14;int*_T15;int _T16;void*_T17;void*_T18;intptr_t _T19;intptr_t _T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;
_TL25D: if(ec0!=0)goto _TL25E;else{goto _TL25C;}_TL25E: if(ec1!=0)goto _TL25B;else{goto _TL25C;}
_TL25B: _T0= ec0;{void*_T1D=_T0->hd;void*_T1E;void*_T1F;_T1= (int*)_T1D;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T20=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T1D;_T3= _T20->f1;_T1F= (void*)_T3;}{void*e01=_T1F;_T4= ec1;{
# 1596
void*_T20=_T4->hd;void*_T21;_T5= (int*)_T20;_T6= *_T5;if(_T6!=0)goto _TL260;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T22=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T20;_T7= _T22->f1;_T21= (void*)_T7;}{void*e11=_T21;_T8= 
# 1598
Cyc_Unify_unify(e01,e11);if(_T8)goto _TL262;else{goto _TL264;}
_TL264: return 1;_TL262: goto _LL7;}_TL260:
# 1602
 return 1;_LL7:;}goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T20=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T1D;_T9= _T20->f1;_T1F= (void*)_T9;_TA= _T20->f2;_T1E= (void*)_TA;}{void*e01=_T1F;void*e02=_T1E;_TB= ec1;{
# 1606
void*_T20=_TB->hd;void*_T21;void*_T22;_TC= (int*)_T20;_TD= *_TC;if(_TD!=1)goto _TL265;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T23=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T20;_TE= _T23->f1;_T22= (void*)_TE;_TF= _T23->f2;_T21= (void*)_TF;}{void*e11=_T22;void*e12=_T21;_T10= 
# 1608
Cyc_Unify_unify(e01,e11);if(_T10)goto _TL26A;else{goto _TL269;}_TL26A: _T11= Cyc_Unify_unify(e02,e12);if(_T11)goto _TL267;else{goto _TL269;}
_TL269: return 1;_TL267: goto _LLC;}_TL265:
# 1612
 return 1;_LLC:;}goto _LL0;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T20=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T1D;_T12= _T20->f1;_T1F= (void*)_T12;_T13= _T20->f2;_T1E= (void*)_T13;}{void*e01=_T1F;void*e02=_T1E;_T14= ec1;{
# 1616
void*_T20=_T14->hd;void*_T21;void*_T22;_T15= (int*)_T20;_T16= *_T15;if(_T16!=2)goto _TL26B;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T23=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T20;_T17= _T23->f1;_T22= (void*)_T17;_T18= _T23->f2;_T21= (void*)_T18;}{void*e11=_T22;void*e12=_T21;_T19= 
# 1618
Cyc_Unify_unify(e01,e11);if(_T19)goto _TL270;else{goto _TL26F;}_TL270: _T1A= Cyc_Unify_unify(e02,e12);if(_T1A)goto _TL26D;else{goto _TL26F;}
_TL26F: return 1;_TL26D: goto _LL11;}_TL26B:
# 1622
 return 1;_LL11:;}goto _LL0;}}_LL0:;}_T1B= ec0;
# 1593
ec0= _T1B->tl;_T1C= ec1;ec1= _T1C->tl;goto _TL25D;_TL25C:
# 1627
 return 0;}
# 1630
static int Cyc_Tcutil_tycon2int(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4;enum Cyc_Absyn_Sign _T5;int _T6;void*_T7;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8;enum Cyc_Absyn_Size_of _T9;int _TA;void*_TB;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC;enum Cyc_Absyn_Size_of _TD;int _TE;void*_TF;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T10;enum Cyc_Absyn_Size_of _T11;int _T12;void*_T13;struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T14;int _T15;int _T16;void*_T17;const unsigned*_T18;unsigned _T19;int _T1A;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= t;_T4= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3;_T5= _T4->f1;_T6= (int)_T5;switch(_T6){case Cyc_Absyn_Unsigned: _T7= t;_T8= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T9= _T8->f2;_TA= (int)_T9;switch(_TA){case Cyc_Absyn_Char_sz:
# 1633
 return 501;case Cyc_Absyn_Short_sz:
# 1639
 return 504;case Cyc_Absyn_Int_sz:
# 1645
 return 507;case Cyc_Absyn_Long_sz:
# 1651
 return 510;case Cyc_Absyn_LongLong_sz:
# 1657
 return 513;case Cyc_Absyn_Int128_sz:
# 1669
 return 519;case Cyc_Absyn_IntPtr_sz:
# 1675
 return 522;default: goto _LL31;};case Cyc_Absyn_Signed: _TB= t;_TC= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TB;_TD= _TC->f2;_TE= (int)_TD;switch(_TE){case Cyc_Absyn_Char_sz:
# 1635
 return 502;case Cyc_Absyn_Short_sz:
# 1641
 return 505;case Cyc_Absyn_Int_sz:
# 1647
 return 508;case Cyc_Absyn_Long_sz:
# 1653
 return 511;case Cyc_Absyn_LongLong_sz:
# 1659
 return 514;case Cyc_Absyn_Int128_sz:
# 1671
 return 520;case Cyc_Absyn_IntPtr_sz:
# 1677
 return 523;default: goto _LL31;};case Cyc_Absyn_None: _TF= t;_T10= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TF;_T11= _T10->f2;_T12= (int)_T11;switch(_T12){case Cyc_Absyn_Char_sz:
# 1637
 return 503;case Cyc_Absyn_Short_sz:
# 1643
 return 506;case Cyc_Absyn_Int_sz:
# 1649
 return 509;case Cyc_Absyn_Long_sz:
# 1655
 return 512;case Cyc_Absyn_LongLong_sz:
# 1661
 return 515;case Cyc_Absyn_Int128_sz:
# 1673
 return 521;case Cyc_Absyn_IntPtr_sz:
# 1679
 return 524;default: goto _LL31;};default: goto _LL31;};case 2: _T13= t;_T14= (struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T13;_T15= _T14->f1;_T16= (int)_T15;switch(_T16){case 0:
# 1663
 return 516;case 1:
# 1665
 return 517;default:
# 1667
 return 518;};default: _LL31: _T17= t;_T18= (const unsigned*)_T17;_T19= *_T18;_T1A= (int)_T19;
# 1681
return _T1A;};}
# 1684
static int Cyc_Tcutil_type_case_number(void*t){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;int _T5;int _T6;void*_T7;const unsigned*_T8;unsigned _T9;int _TA;void*_TB;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL277;_T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T4= _TC->f1;_TB= (void*)_T4;}{void*c=_TB;_T5= 
# 1687
Cyc_Tcutil_tycon2int(c);_T6= 1000 + _T5;return _T6;}_TL277: _T7= t;_T8= (const unsigned*)_T7;_T9= *_T8;_TA= (int)_T9;
# 1689
return _TA;;}
# 1692
static int Cyc_Tcutil_star_cmp(const struct _CycFn*cmp,void*a1,void*a2){int _T0;int _T1;void(*_T2)(void);int(*_T3)(const struct _CycFn*self,void*,void*);
if(a1!=a2)goto _TL279;
return 0;_TL279:
 if(a1!=0)goto _TL27B;if(a2==0)goto _TL27B;_T0= - 1;
return _T0;_TL27B:
 if(a1==0)goto _TL27D;if(a2!=0)goto _TL27D;
return 1;_TL27D:{const struct _CycFn*_T4=cmp;_T2= _T4->call;_T3= (int(*)(const struct _CycFn*self,void*,void*))_T2;_T1= _T3(_T4,a1,a2);}
return _T1;}extern int Cyc_Evexp_uint_exp_cmp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);int  __attribute__((weak )) Cyc_Evexp_uint_exp_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Evexp_uint_exp_cmp((struct Cyc_Absyn_Exp*)a0,(struct Cyc_Absyn_Exp*)a1);}const struct _CycFn Cyc_Evexp_uint_exp_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Evexp_uint_exp_cmp__entry,(void(*)(void))Cyc_Evexp_uint_exp_cmp};
# 1701
static int Cyc_Tcutil_enumfield_cmp(struct Cyc_Absyn_Enumfield*e1,struct Cyc_Absyn_Enumfield*e2){struct Cyc_Absyn_Enumfield*_T0;struct _tuple1*_T1;struct Cyc_Absyn_Enumfield*_T2;struct _tuple1*_T3;int _T4;const struct _CycFn*_T5;struct Cyc_Absyn_Enumfield*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;struct Cyc_Absyn_Enumfield*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;int _TC;_T0= e1;_T1= _T0->name;_T2= e2;_T3= _T2->name;{
int qc=Cyc_Absyn_qvar_cmp(_T1,_T3);
if(qc==0)goto _TL27F;_T4= qc;
return _T4;_TL27F: _T5= & Cyc_Evexp_uint_exp_cmp__fn;_T6= e1;_T7= _T6->tag;_T8= (void*)_T7;_T9= e2;_TA= _T9->tag;_TB= (void*)_TA;_TC= 
Cyc_Tcutil_star_cmp(_T5,_T8,_TB);return _TC;}}
# 1707
static struct _tuple1*Cyc_Tcutil_get_datatype_qvar(union Cyc_Absyn_DatatypeInfo i){union Cyc_Absyn_DatatypeInfo _T0;struct _union_DatatypeInfo_KnownDatatype _T1;unsigned _T2;union Cyc_Absyn_DatatypeInfo _T3;struct _union_DatatypeInfo_KnownDatatype _T4;struct Cyc_Absyn_Datatypedecl**_T5;struct Cyc_Absyn_Datatypedecl*_T6;struct _tuple1*_T7;union Cyc_Absyn_DatatypeInfo _T8;struct _union_DatatypeInfo_UnknownDatatype _T9;struct Cyc_Absyn_UnknownDatatypeInfo _TA;struct _tuple1*_TB;struct _tuple1*_TC;struct Cyc_Absyn_Datatypedecl*_TD;_T0= i;_T1= _T0.KnownDatatype;_T2= _T1.tag;if(_T2!=2)goto _TL281;_T3= i;_T4= _T3.KnownDatatype;_T5= _T4.val;{struct Cyc_Absyn_Datatypedecl*_TE=*_T5;_TD= _TE;}{struct Cyc_Absyn_Datatypedecl*dd=_TD;_T6= dd;_T7= _T6->name;
# 1710
return _T7;}_TL281: _T8= i;_T9= _T8.UnknownDatatype;_TA= _T9.val;_TC= _TA.name;{struct _tuple1*n=_TC;_TB= n;
# 1712
return _TB;};}struct _tuple22{struct _tuple1*f0;struct _tuple1*f1;};
# 1715
static struct _tuple22 Cyc_Tcutil_get_datatype_field_qvars(union Cyc_Absyn_DatatypeFieldInfo i){union Cyc_Absyn_DatatypeFieldInfo _T0;struct _union_DatatypeFieldInfo_KnownDatatypefield _T1;unsigned _T2;union Cyc_Absyn_DatatypeFieldInfo _T3;struct _union_DatatypeFieldInfo_KnownDatatypefield _T4;struct _tuple2 _T5;union Cyc_Absyn_DatatypeFieldInfo _T6;struct _union_DatatypeFieldInfo_KnownDatatypefield _T7;struct _tuple2 _T8;struct _tuple22 _T9;struct Cyc_Absyn_Datatypedecl*_TA;struct Cyc_Absyn_Datatypefield*_TB;union Cyc_Absyn_DatatypeFieldInfo _TC;struct _union_DatatypeFieldInfo_UnknownDatatypefield _TD;struct Cyc_Absyn_UnknownDatatypeFieldInfo _TE;union Cyc_Absyn_DatatypeFieldInfo _TF;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T10;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T11;struct _tuple22 _T12;struct _tuple1*_T13;struct _tuple1*_T14;struct Cyc_Absyn_Datatypefield*_T15;struct Cyc_Absyn_Datatypedecl*_T16;_T0= i;_T1= _T0.KnownDatatypefield;_T2= _T1.tag;if(_T2!=2)goto _TL283;_T3= i;_T4= _T3.KnownDatatypefield;_T5= _T4.val;_T16= _T5.f0;_T6= i;_T7= _T6.KnownDatatypefield;_T8= _T7.val;_T15= _T8.f1;{struct Cyc_Absyn_Datatypedecl*dd=_T16;struct Cyc_Absyn_Datatypefield*df=_T15;{struct _tuple22 _T17;_TA= dd;
# 1718
_T17.f0= _TA->name;_TB= df;_T17.f1= _TB->name;_T9= _T17;}return _T9;}_TL283: _TC= i;_TD= _TC.UnknownDatatypefield;_TE= _TD.val;_T14= _TE.datatype_name;_TF= i;_T10= _TF.UnknownDatatypefield;_T11= _T10.val;_T13= _T11.field_name;{struct _tuple1*d=_T14;struct _tuple1*f=_T13;{struct _tuple22 _T17;
# 1720
_T17.f0= d;_T17.f1= f;_T12= _T17;}return _T12;};}struct _tuple23{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;};
# 1723
static struct _tuple23 Cyc_Tcutil_get_aggr_kind_and_qvar(union Cyc_Absyn_AggrInfo i){union Cyc_Absyn_AggrInfo _T0;struct _union_AggrInfo_UnknownAggr _T1;unsigned _T2;union Cyc_Absyn_AggrInfo _T3;struct _union_AggrInfo_UnknownAggr _T4;struct _tuple3 _T5;union Cyc_Absyn_AggrInfo _T6;struct _union_AggrInfo_UnknownAggr _T7;struct _tuple3 _T8;struct _tuple23 _T9;union Cyc_Absyn_AggrInfo _TA;struct _union_AggrInfo_KnownAggr _TB;struct Cyc_Absyn_Aggrdecl**_TC;struct _tuple23 _TD;struct Cyc_Absyn_Aggrdecl*_TE;struct Cyc_Absyn_Aggrdecl*_TF;struct Cyc_Absyn_Aggrdecl*_T10;struct _tuple1*_T11;enum Cyc_Absyn_AggrKind _T12;_T0= i;_T1= _T0.UnknownAggr;_T2= _T1.tag;if(_T2!=1)goto _TL285;_T3= i;_T4= _T3.UnknownAggr;_T5= _T4.val;_T12= _T5.f0;_T6= i;_T7= _T6.UnknownAggr;_T8= _T7.val;_T11= _T8.f1;{enum Cyc_Absyn_AggrKind k=_T12;struct _tuple1*n=_T11;{struct _tuple23 _T13;
# 1726
_T13.f0= k;_T13.f1= n;_T9= _T13;}return _T9;}_TL285: _TA= i;_TB= _TA.KnownAggr;_TC= _TB.val;{struct Cyc_Absyn_Aggrdecl*_T13=*_TC;_T10= _T13;}{struct Cyc_Absyn_Aggrdecl*ad=_T10;{struct _tuple23 _T13;_TE= ad;
# 1728
_T13.f0= _TE->kind;_TF= ad;_T13.f1= _TF->name;_TD= _T13;}return _TD;};}static int Cyc_Tcutil_enumfield_cmp(struct Cyc_Absyn_Enumfield*,struct Cyc_Absyn_Enumfield*);static int Cyc_Tcutil_enumfield_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_enumfield_cmp((struct Cyc_Absyn_Enumfield*)a0,(struct Cyc_Absyn_Enumfield*)a1);}static const struct _CycFn Cyc_Tcutil_enumfield_cmp__fn={(void(*)(void))Cyc_Tcutil_enumfield_cmp__entry,(void(*)(void))Cyc_Tcutil_enumfield_cmp};
# 1731
int Cyc_Tcutil_tycon_cmp(void*t1,void*t2){int _T0;struct _tuple17 _T1;void*_T2;int*_T3;unsigned _T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;int _TA;void*_TB;int*_TC;int _TD;void*_TE;void*_TF;int _T10;void*_T11;int*_T12;int _T13;void*_T14;void*_T15;const struct _CycFn*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;int _T19;void*_T1A;int*_T1B;int _T1C;void*_T1D;void*_T1E;struct _tuple1*_T1F;struct _tuple1*_T20;int _T21;void*_T22;int*_T23;int _T24;void*_T25;void*_T26;int _T27;int _T28;void*_T29;int*_T2A;int _T2B;void*_T2C;void*_T2D;int _T2E;enum Cyc_Absyn_AggrKind _T2F;int _T30;enum Cyc_Absyn_AggrKind _T31;int _T32;int _T33;
if(t1!=t2)goto _TL287;
return 0;_TL287: {
int i1=Cyc_Tcutil_tycon2int(t1);
int i2=Cyc_Tcutil_tycon2int(t2);
if(i1==i2)goto _TL289;_T0= i1 - i2;
return _T0;_TL289:{struct _tuple17 _T34;
# 1739
_T34.f0= t1;_T34.f1= t2;_T1= _T34;}{struct _tuple17 _T34=_T1;union Cyc_Absyn_AggrInfo _T35;union Cyc_Absyn_AggrInfo _T36;union Cyc_Absyn_DatatypeFieldInfo _T37;union Cyc_Absyn_DatatypeFieldInfo _T38;union Cyc_Absyn_DatatypeInfo _T39;union Cyc_Absyn_DatatypeInfo _T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct _tuple1*_T3F;struct _tuple1*_T40;_T2= _T34.f0;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 19: _T5= _T34.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=19)goto _TL28C;_T8= _T34.f0;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T8;_T40= _T41->f1;}_T9= _T34.f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T9;_T3F= _T41->f1;}{struct _tuple1*n1=_T40;struct _tuple1*n2=_T3F;_TA= 
# 1741
Cyc_Absyn_qvar_cmp(n1,n2);return _TA;}_TL28C: goto _LLD;case 21: _TB= _T34.f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=21)goto _TL28E;_TE= _T34.f0;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_TE;_T3E= _T41->f1;}_TF= _T34.f1;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_TF;_T3D= _T41->f1;}{struct _fat_ptr s1=_T3E;struct _fat_ptr s2=_T3D;_T10= 
# 1743
Cyc_strcmp(s1,s2);return _T10;}_TL28E: goto _LLD;case 20: _T11= _T34.f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=20)goto _TL290;_T14= _T34.f0;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T14;_T3C= _T41->f1;}_T15= _T34.f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T15;_T3B= _T41->f1;}{struct Cyc_List_List*fs1=_T3C;struct Cyc_List_List*fs2=_T3B;_T16= & Cyc_Tcutil_enumfield_cmp__fn;_T17= fs1;_T18= fs2;_T19= 
# 1745
Cyc_List_list_cmp(_T16,_T17,_T18);return _T19;}_TL290: goto _LLD;case 22: _T1A= _T34.f1;_T1B= (int*)_T1A;_T1C= *_T1B;if(_T1C!=22)goto _TL292;_T1D= _T34.f0;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T1D;_T3A= _T41->f1;}_T1E= _T34.f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T1E;_T39= _T41->f1;}{union Cyc_Absyn_DatatypeInfo info1=_T3A;union Cyc_Absyn_DatatypeInfo info2=_T39;_T1F= 
# 1747
Cyc_Tcutil_get_datatype_qvar(info1);_T20= Cyc_Tcutil_get_datatype_qvar(info2);_T21= Cyc_Absyn_qvar_cmp(_T1F,_T20);return _T21;}_TL292: goto _LLD;case 23: _T22= _T34.f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=23)goto _TL294;_T25= _T34.f0;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T25;_T38= _T41->f1;}_T26= _T34.f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T26;_T37= _T41->f1;}{union Cyc_Absyn_DatatypeFieldInfo info1=_T38;union Cyc_Absyn_DatatypeFieldInfo info2=_T37;
# 1749
struct _tuple22 _T41=Cyc_Tcutil_get_datatype_field_qvars(info1);struct _tuple1*_T42;struct _tuple1*_T43;_T43= _T41.f0;_T42= _T41.f1;{struct _tuple1*d1=_T43;struct _tuple1*f1=_T42;
struct _tuple22 _T44=Cyc_Tcutil_get_datatype_field_qvars(info2);struct _tuple1*_T45;struct _tuple1*_T46;_T46= _T44.f0;_T45= _T44.f1;{struct _tuple1*d2=_T46;struct _tuple1*f2=_T45;
int c=Cyc_Absyn_qvar_cmp(d1,d2);
if(c==0)goto _TL296;_T27= c;
return _T27;_TL296: _T28= 
Cyc_Absyn_qvar_cmp(f1,f2);return _T28;}}}_TL294: goto _LLD;case 24: _T29= _T34.f1;_T2A= (int*)_T29;_T2B= *_T2A;if(_T2B!=24)goto _TL298;_T2C= _T34.f0;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2C;_T36= _T41->f1;}_T2D= _T34.f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2D;_T35= _T41->f1;}{union Cyc_Absyn_AggrInfo info1=_T36;union Cyc_Absyn_AggrInfo info2=_T35;
# 1756
struct _tuple23 _T41=Cyc_Tcutil_get_aggr_kind_and_qvar(info1);struct _tuple1*_T42;enum Cyc_Absyn_AggrKind _T43;_T43= _T41.f0;_T42= _T41.f1;{enum Cyc_Absyn_AggrKind k1=_T43;struct _tuple1*q1=_T42;
struct _tuple23 _T44=Cyc_Tcutil_get_aggr_kind_and_qvar(info2);struct _tuple1*_T45;enum Cyc_Absyn_AggrKind _T46;_T46= _T44.f0;_T45= _T44.f1;{enum Cyc_Absyn_AggrKind k2=_T46;struct _tuple1*q2=_T45;
int c=Cyc_Absyn_qvar_cmp(q1,q2);
if(c==0)goto _TL29A;_T2E= c;
return _T2E;_TL29A: _T2F= k1;_T30= (int)_T2F;_T31= k2;_T32= (int)_T31;_T33= _T30 - _T32;
return _T33;}}}_TL298: goto _LLD;default: _LLD:
# 1763
 return 0;};}}}
# 1767
int Cyc_Tcutil_tqual_cmp(struct Cyc_Absyn_Tqual tq1,struct Cyc_Absyn_Tqual tq2){struct Cyc_Absyn_Tqual _T0;intptr_t _T1;int _T2;struct Cyc_Absyn_Tqual _T3;intptr_t _T4;int _T5;int _T6;struct Cyc_Absyn_Tqual _T7;intptr_t _T8;int _T9;struct Cyc_Absyn_Tqual _TA;intptr_t _TB;int _TC;int _TD;struct Cyc_Absyn_Tqual _TE;intptr_t _TF;int _T10;struct Cyc_Absyn_Tqual _T11;intptr_t _T12;int _T13;int _T14;_T0= tq1;_T1= _T0.q_restrict;_T2= (int)_T1;_T3= tq2;_T4= _T3.q_restrict;_T5= (int)_T4;{
# 1769
int c=Cyc_Core_intcmp(_T2,_T5);
if(c==0)goto _TL29C;_T6= c;
return _T6;_TL29C: _T7= tq1;_T8= _T7.q_volatile;_T9= (int)_T8;_TA= tq2;_TB= _TA.q_volatile;_TC= (int)_TB;
c= Cyc_Core_intcmp(_T9,_TC);
if(c==0)goto _TL29E;_TD= c;
return _TD;_TL29E: _TE= tq1;_TF= _TE.real_const;_T10= (int)_TF;_T11= tq2;_T12= _T11.real_const;_T13= (int)_T12;_T14= 
Cyc_Core_intcmp(_T10,_T13);return _T14;}}
# 1777
static int Cyc_Tcutil_tqual_type_cmp(struct _tuple16*tqt1,struct _tuple16*tqt2){struct _tuple16*_T0;struct _tuple16*_T1;int _T2;int _T3;void*_T4;struct Cyc_Absyn_Tqual _T5;_T0= tqt1;{struct _tuple16 _T6=*_T0;_T5= _T6.f0;_T4= _T6.f1;}{struct Cyc_Absyn_Tqual tq1=_T5;void*t1=_T4;void*_T6;struct Cyc_Absyn_Tqual _T7;_T1= tqt2;{struct _tuple16 _T8=*_T1;_T7= _T8.f0;_T6= _T8.f1;}{struct Cyc_Absyn_Tqual tq2=_T7;void*t2=_T6;
# 1780
int tqc=Cyc_Tcutil_tqual_cmp(tq1,tq2);
if(tqc==0)goto _TL2A0;_T2= tqc;
return _T2;_TL2A0: _T3= 
Cyc_Tcutil_typecmp(t1,t2);return _T3;}}}extern int Cyc_Atts_attribute_cmp(void*,void*);int  __attribute__((weak )) Cyc_Atts_attribute_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Atts_attribute_cmp(a0,a1);}const struct _CycFn Cyc_Atts_attribute_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_attribute_cmp__entry,(void(*)(void))Cyc_Atts_attribute_cmp};
# 1786
int Cyc_Tcutil_aggrfield_cmp(struct Cyc_Absyn_Aggrfield*f1,struct Cyc_Absyn_Aggrfield*f2){struct Cyc_Absyn_Aggrfield*_T0;struct _fat_ptr*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct _fat_ptr*_T3;int _T4;struct Cyc_Absyn_Aggrfield*_T5;struct Cyc_Absyn_Tqual _T6;struct Cyc_Absyn_Aggrfield*_T7;struct Cyc_Absyn_Tqual _T8;int _T9;struct Cyc_Absyn_Aggrfield*_TA;void*_TB;struct Cyc_Absyn_Aggrfield*_TC;void*_TD;int _TE;const struct _CycFn*_TF;struct Cyc_Absyn_Aggrfield*_T10;struct Cyc_List_List*_T11;struct Cyc_Absyn_Aggrfield*_T12;struct Cyc_List_List*_T13;int _T14;const struct _CycFn*_T15;struct Cyc_Absyn_Aggrfield*_T16;struct Cyc_Absyn_Exp*_T17;void*_T18;struct Cyc_Absyn_Aggrfield*_T19;struct Cyc_Absyn_Exp*_T1A;void*_T1B;int _T1C;const struct _CycFn*_T1D;struct Cyc_Absyn_Aggrfield*_T1E;struct Cyc_Absyn_Exp*_T1F;void*_T20;struct Cyc_Absyn_Aggrfield*_T21;struct Cyc_Absyn_Exp*_T22;void*_T23;int _T24;_T0= f1;_T1= _T0->name;_T2= f2;_T3= _T2->name;{
int zsc=Cyc_strptrcmp(_T1,_T3);
if(zsc==0)goto _TL2A2;_T4= zsc;
return _T4;_TL2A2: _T5= f1;_T6= _T5->tq;_T7= f2;_T8= _T7->tq;{
int tqc=Cyc_Tcutil_tqual_cmp(_T6,_T8);
if(tqc==0)goto _TL2A4;_T9= tqc;
return _T9;_TL2A4: _TA= f1;_TB= _TA->type;_TC= f2;_TD= _TC->type;{
int tc=Cyc_Tcutil_typecmp(_TB,_TD);
if(tc==0)goto _TL2A6;_TE= tc;
return _TE;_TL2A6: _TF= & Cyc_Atts_attribute_cmp__fn;_T10= f1;_T11= _T10->attributes;_T12= f2;_T13= _T12->attributes;{
int ac=Cyc_List_list_cmp(_TF,_T11,_T13);
if(ac==0)goto _TL2A8;_T14= ac;
return _T14;_TL2A8: _T15= & Cyc_Evexp_uint_exp_cmp__fn;_T16= f1;_T17= _T16->width;_T18= (void*)_T17;_T19= f2;_T1A= _T19->width;_T1B= (void*)_T1A;
ac= Cyc_Tcutil_star_cmp(_T15,_T18,_T1B);
if(ac==0)goto _TL2AA;_T1C= ac;
return _T1C;_TL2AA: _T1D= & Cyc_Evexp_uint_exp_cmp__fn;_T1E= f1;_T1F= _T1E->requires_clause;_T20= (void*)_T1F;_T21= f2;_T22= _T21->requires_clause;_T23= (void*)_T22;_T24= 
Cyc_Tcutil_star_cmp(_T1D,_T20,_T23);return _T24;}}}}}int  __attribute__((weak )) Cyc_Tcutil_aggrfield_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_aggrfield_cmp((struct Cyc_Absyn_Aggrfield*)a0,(struct Cyc_Absyn_Aggrfield*)a1);}const struct _CycFn Cyc_Tcutil_aggrfield_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_aggrfield_cmp__entry,(void(*)(void))Cyc_Tcutil_aggrfield_cmp};
# 1808
int Cyc_Tcutil_typecmp(void*t1,void*t2){int _T0;int _T1;int _T2;struct _tuple17 _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;void*_TC;void*_TD;int _TE;const struct _CycFn*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;int _T12;void*_T13;int*_T14;int _T15;void*_T16;int _T17;void*_T18;int _T19;int _T1A;void*_T1B;int*_T1C;int _T1D;void*_T1E;void*_T1F;struct Cyc_Absyn_Tvar*_T20;int _T21;struct Cyc_Absyn_Tvar*_T22;int _T23;int _T24;void*_T25;int*_T26;int _T27;void*_T28;struct Cyc_Absyn_PtrInfo _T29;struct Cyc_Absyn_PtrInfo _T2A;struct Cyc_Absyn_PtrInfo _T2B;struct Cyc_Absyn_PtrAtts _T2C;struct Cyc_Absyn_PtrInfo _T2D;struct Cyc_Absyn_PtrAtts _T2E;struct Cyc_Absyn_PtrInfo _T2F;struct Cyc_Absyn_PtrAtts _T30;struct Cyc_Absyn_PtrInfo _T31;struct Cyc_Absyn_PtrAtts _T32;struct Cyc_Absyn_PtrInfo _T33;struct Cyc_Absyn_PtrAtts _T34;struct Cyc_Absyn_PtrInfo _T35;struct Cyc_Absyn_PtrAtts _T36;void*_T37;struct Cyc_Absyn_PtrInfo _T38;struct Cyc_Absyn_PtrInfo _T39;struct Cyc_Absyn_PtrInfo _T3A;struct Cyc_Absyn_PtrAtts _T3B;struct Cyc_Absyn_PtrInfo _T3C;struct Cyc_Absyn_PtrAtts _T3D;struct Cyc_Absyn_PtrInfo _T3E;struct Cyc_Absyn_PtrAtts _T3F;struct Cyc_Absyn_PtrInfo _T40;struct Cyc_Absyn_PtrAtts _T41;struct Cyc_Absyn_PtrInfo _T42;struct Cyc_Absyn_PtrAtts _T43;struct Cyc_Absyn_PtrInfo _T44;struct Cyc_Absyn_PtrAtts _T45;int _T46;int _T47;int _T48;int _T49;int _T4A;int _T4B;int _T4C;int _T4D;void*_T4E;int*_T4F;int _T50;void*_T51;struct Cyc_Absyn_ArrayInfo _T52;struct Cyc_Absyn_ArrayInfo _T53;struct Cyc_Absyn_ArrayInfo _T54;struct Cyc_Absyn_ArrayInfo _T55;void*_T56;struct Cyc_Absyn_ArrayInfo _T57;struct Cyc_Absyn_ArrayInfo _T58;struct Cyc_Absyn_ArrayInfo _T59;struct Cyc_Absyn_ArrayInfo _T5A;int _T5B;int _T5C;int _T5D;struct Cyc_Warn_String_Warn_Warg_struct _T5E;struct _fat_ptr _T5F;const struct _CycFn*_T60;struct Cyc_Absyn_Exp*_T61;void*_T62;struct Cyc_Absyn_Exp*_T63;void*_T64;int _T65;void*_T66;int*_T67;int _T68;void*_T69;void*_T6A;intptr_t _T6B;struct Cyc_Absyn_FnInfo _T6C;void*_T6D;struct Cyc_Absyn_FnInfo _T6E;void*_T6F;int _T70;struct Cyc_Absyn_FnInfo _T71;struct Cyc_Absyn_Tqual _T72;struct Cyc_Absyn_FnInfo _T73;struct Cyc_Absyn_Tqual _T74;int _T75;struct Cyc_Absyn_FnInfo _T76;struct Cyc_Absyn_FnInfo _T77;struct Cyc_List_List*_T78;void*_T79;struct _tuple9*_T7A;struct Cyc_List_List*_T7B;void*_T7C;struct _tuple9*_T7D;int _T7E;int _T7F;struct Cyc_List_List*_T80;struct Cyc_List_List*_T81;int _T82;struct Cyc_Absyn_FnInfo _T83;intptr_t _T84;struct Cyc_Absyn_FnInfo _T85;intptr_t _T86;struct Cyc_Absyn_FnInfo _T87;intptr_t _T88;struct Cyc_Absyn_FnInfo _T89;intptr_t _T8A;int _T8B;struct Cyc_Absyn_FnInfo _T8C;struct Cyc_Absyn_VarargInfo*_T8D;struct Cyc_Absyn_FnInfo _T8E;struct Cyc_Absyn_VarargInfo*_T8F;struct Cyc_Absyn_FnInfo _T90;struct Cyc_Absyn_VarargInfo*_T91;struct Cyc_Absyn_FnInfo _T92;struct Cyc_Absyn_VarargInfo*_T93;int _T94;struct Cyc_Absyn_FnInfo _T95;struct Cyc_Absyn_VarargInfo*_T96;struct Cyc_Absyn_FnInfo _T97;struct Cyc_Absyn_VarargInfo*_T98;struct Cyc_Absyn_FnInfo _T99;struct Cyc_Absyn_VarargInfo*_T9A;struct Cyc_Absyn_Tqual _T9B;struct Cyc_Absyn_FnInfo _T9C;struct Cyc_Absyn_VarargInfo*_T9D;struct Cyc_Absyn_Tqual _T9E;int _T9F;struct Cyc_Absyn_FnInfo _TA0;struct Cyc_Absyn_VarargInfo*_TA1;void*_TA2;struct Cyc_Absyn_FnInfo _TA3;struct Cyc_Absyn_VarargInfo*_TA4;void*_TA5;int _TA6;struct Cyc_Absyn_FnInfo _TA7;struct Cyc_Absyn_VarargInfo*_TA8;intptr_t _TA9;struct Cyc_Absyn_FnInfo _TAA;struct Cyc_Absyn_VarargInfo*_TAB;intptr_t _TAC;struct Cyc_Absyn_FnInfo _TAD;struct Cyc_Absyn_VarargInfo*_TAE;intptr_t _TAF;struct Cyc_Absyn_FnInfo _TB0;struct Cyc_Absyn_VarargInfo*_TB1;intptr_t _TB2;int _TB3;const struct _CycFn*_TB4;struct Cyc_Absyn_FnInfo _TB5;void*_TB6;struct Cyc_Absyn_FnInfo _TB7;void*_TB8;int _TB9;struct Cyc_Absyn_FnInfo _TBA;struct Cyc_List_List*_TBB;struct Cyc_Absyn_FnInfo _TBC;struct Cyc_List_List*_TBD;int _TBE;const struct _CycFn*_TBF;struct Cyc_Absyn_FnInfo _TC0;struct Cyc_Absyn_Exp*_TC1;void*_TC2;struct Cyc_Absyn_FnInfo _TC3;struct Cyc_Absyn_Exp*_TC4;void*_TC5;int _TC6;const struct _CycFn*_TC7;struct Cyc_Absyn_FnInfo _TC8;struct Cyc_Absyn_Exp*_TC9;void*_TCA;struct Cyc_Absyn_FnInfo _TCB;struct Cyc_Absyn_Exp*_TCC;void*_TCD;int _TCE;const struct _CycFn*_TCF;struct Cyc_Absyn_FnInfo _TD0;struct Cyc_Absyn_Exp*_TD1;void*_TD2;struct Cyc_Absyn_FnInfo _TD3;struct Cyc_Absyn_Exp*_TD4;void*_TD5;int _TD6;struct Cyc_Absyn_FnInfo _TD7;struct Cyc_List_List*_TD8;struct Cyc_Absyn_FnInfo _TD9;struct Cyc_List_List*_TDA;intptr_t _TDB;struct Cyc_Warn_String_Warn_Warg_struct _TDC;struct _fat_ptr _TDD;void*_TDE;int*_TDF;int _TE0;void*_TE1;void*_TE2;enum Cyc_Absyn_AggrKind _TE3;int _TE4;enum Cyc_Absyn_AggrKind _TE5;int _TE6;int _TE7;enum Cyc_Absyn_AggrKind _TE8;int _TE9;const struct _CycFn*_TEA;struct Cyc_List_List*_TEB;struct Cyc_List_List*_TEC;int _TED;void*_TEE;int*_TEF;int _TF0;void*_TF1;void*_TF2;void*_TF3;int*_TF4;int _TF5;void*_TF6;void*_TF7;int _TF8;void*_TF9;int*_TFA;int _TFB;void*_TFC;void*_TFD;void*_TFE;void*_TFF;struct Cyc_Warn_String_Warn_Warg_struct _T100;struct _fat_ptr _T101;int _T102;const struct _CycFn*_T103;struct Cyc_List_List*_T104;struct Cyc_List_List*_T105;int _T106;void*_T107;int*_T108;int _T109;void*_T10A;void*_T10B;struct _fat_ptr _T10C;void*_T10D;void*_T10E;unsigned _T10F;struct _fat_ptr _T110;void*_T111;void*_T112;unsigned _T113;int _T114;struct Cyc_Warn_String_Warn_Warg_struct _T115;struct _fat_ptr _T116;
t1= Cyc_Absyn_compress(t1);
t2= Cyc_Absyn_compress(t2);
if(t1!=t2)goto _TL2AC;
return 0;_TL2AC: _T0= 
Cyc_Tcutil_type_case_number(t1);_T1= Cyc_Tcutil_type_case_number(t2);{int shallowcmp=Cyc_Core_intcmp(_T0,_T1);
if(shallowcmp==0)goto _TL2AE;_T2= shallowcmp;
return _T2;_TL2AE:{struct _tuple17 _T117;
# 1818
_T117.f0= t2;_T117.f1= t1;_T3= _T117;}{struct _tuple17 _T117=_T3;const char*_T118;int _T119;const char*_T11A;int _T11B;struct Cyc_List_List*_T11C;struct _tuple1*_T11D;struct Cyc_List_List*_T11E;struct _tuple1*_T11F;enum Cyc_Absyn_AggrKind _T120;enum Cyc_Absyn_AggrKind _T121;struct Cyc_Absyn_FnInfo _T122;struct Cyc_Absyn_FnInfo _T123;struct Cyc_Absyn_Exp*_T124;void*_T125;void*_T126;void*_T127;void*_T128;void*_T129;void*_T12A;struct Cyc_Absyn_Tqual _T12B;void*_T12C;void*_T12D;void*_T12E;void*_T12F;struct Cyc_Absyn_Tqual _T130;void*_T131;void*_T132;void*_T133;void*_T134;_T4= _T117.f0;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: _T7= _T117.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL2B1;_TA= _T117.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TB= _T135->f1;_T134= (void*)_TB;_T133= _T135->f2;}_TC= _T117.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TD= _T135->f1;_T132= (void*)_TD;_T131= _T135->f2;}{void*c1=_T134;struct Cyc_List_List*ts1=_T133;void*c2=_T132;struct Cyc_List_List*ts2=_T131;
# 1820
int c=Cyc_Tcutil_tycon_cmp(c1,c2);
if(c==0)goto _TL2B3;_TE= c;
return _TE;_TL2B3: _TF= & Cyc_Tcutil_typecmp__fn;_T10= ts1;_T11= ts2;_T12= 
Cyc_List_list_cmp(_TF,_T10,_T11);return _T12;}_TL2B1: goto _LL17;case 1: _T13= _T117.f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=1)goto _TL2B5;_T16= t1;_T17= (int)_T16;_T18= t2;_T19= (int)_T18;_T1A= _T17 - _T19;
# 1825
return _T1A;_TL2B5: goto _LL17;case 2: _T1B= _T117.f1;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=2)goto _TL2B7;_T1E= _T117.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1E;_T134= _T135->f1;}_T1F= _T117.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1F;_T133= _T135->f1;}{struct Cyc_Absyn_Tvar*tv2=_T134;struct Cyc_Absyn_Tvar*tv1=_T133;_T20= tv1;_T21= _T20->identity;_T22= tv2;_T23= _T22->identity;_T24= 
# 1830
Cyc_Core_intcmp(_T21,_T23);return _T24;}_TL2B7: goto _LL17;case 4: _T25= _T117.f1;_T26= (int*)_T25;_T27= *_T26;if(_T27!=4)goto _TL2B9;_T28= _T117.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T28;_T29= _T135->f1;_T134= _T29.elt_type;_T2A= _T135->f1;_T130= _T2A.elt_tq;_T2B= _T135->f1;_T2C= _T2B.ptr_atts;_T133= _T2C.eff;_T2D= _T135->f1;_T2E= _T2D.ptr_atts;_T132= _T2E.nullable;_T2F= _T135->f1;_T30= _T2F.ptr_atts;_T131= _T30.bounds;_T31= _T135->f1;_T32= _T31.ptr_atts;_T12F= _T32.zero_term;_T33= _T135->f1;_T34= _T33.ptr_atts;_T12E= _T34.autoreleased;_T35= _T135->f1;_T36= _T35.ptr_atts;_T12D= _T36.aqual;}_T37= _T117.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T37;_T38= _T135->f1;_T12C= _T38.elt_type;_T39= _T135->f1;_T12B= _T39.elt_tq;_T3A= _T135->f1;_T3B= _T3A.ptr_atts;_T12A= _T3B.eff;_T3C= _T135->f1;_T3D= _T3C.ptr_atts;_T129= _T3D.nullable;_T3E= _T135->f1;_T3F= _T3E.ptr_atts;_T128= _T3F.bounds;_T40= _T135->f1;_T41= _T40.ptr_atts;_T127= _T41.zero_term;_T42= _T135->f1;_T43= _T42.ptr_atts;_T126= _T43.autoreleased;_T44= _T135->f1;_T45= _T44.ptr_atts;_T125= _T45.aqual;}{void*t2a=_T134;struct Cyc_Absyn_Tqual tqual2a=_T130;void*rgn2=_T133;void*null2a=_T132;void*b2=_T131;void*zt2=_T12F;void*rel2=_T12E;void*aq2=_T12D;void*t1a=_T12C;struct Cyc_Absyn_Tqual tqual1a=_T12B;void*rgn1=_T12A;void*null1a=_T129;void*b1=_T128;void*zt1=_T127;void*rel1=_T126;void*aq1=_T125;
# 1834
int etc=Cyc_Tcutil_typecmp(t1a,t2a);
if(etc==0)goto _TL2BB;_T46= etc;
return _T46;_TL2BB: {
int rc=Cyc_Tcutil_typecmp(rgn1,rgn2);
if(rc==0)goto _TL2BD;_T47= rc;
return _T47;_TL2BD: {
int tqc=Cyc_Tcutil_tqual_cmp(tqual1a,tqual2a);
if(tqc==0)goto _TL2BF;_T48= tqc;
return _T48;_TL2BF: {
int cc=Cyc_Tcutil_typecmp(b1,b2);
if(cc==0)goto _TL2C1;_T49= cc;
return _T49;_TL2C1: {
int zc=Cyc_Tcutil_typecmp(zt1,zt2);
if(zc==0)goto _TL2C3;_T4A= zc;
return _T4A;_TL2C3: {
int relc=Cyc_Tcutil_typecmp(rel1,rel2);
if(relc==0)goto _TL2C5;_T4B= relc;
return _T4B;_TL2C5: {
int bc=Cyc_Tcutil_typecmp(b1,b2);
if(bc==0)goto _TL2C7;_T4C= bc;
return _T4C;_TL2C7:
 if(aq1==aq2)goto _TL2C9;
return 1;_TL2C9: _T4D= 
Cyc_Tcutil_typecmp(null1a,null2a);return _T4D;}}}}}}}_TL2B9: goto _LL17;case 5: _T4E= _T117.f1;_T4F= (int*)_T4E;_T50= *_T4F;if(_T50!=5)goto _TL2CB;_T51= _T117.f0;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T51;_T52= _T135->f1;_T134= _T52.elt_type;_T53= _T135->f1;_T130= _T53.tq;_T54= _T135->f1;_T133= _T54.num_elts;_T55= _T135->f1;_T132= _T55.zero_term;}_T56= _T117.f1;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T56;_T57= _T135->f1;_T131= _T57.elt_type;_T58= _T135->f1;_T12B= _T58.tq;_T59= _T135->f1;_T124= _T59.num_elts;_T5A= _T135->f1;_T12F= _T5A.zero_term;}{void*t2a=_T134;struct Cyc_Absyn_Tqual tq2a=_T130;struct Cyc_Absyn_Exp*e1=_T133;void*zt1=_T132;void*t1a=_T131;struct Cyc_Absyn_Tqual tq1a=_T12B;struct Cyc_Absyn_Exp*e2=_T124;void*zt2=_T12F;
# 1861
int tqc=Cyc_Tcutil_tqual_cmp(tq1a,tq2a);
if(tqc==0)goto _TL2CD;_T5B= tqc;
return _T5B;_TL2CD: {
int tc=Cyc_Tcutil_typecmp(t1a,t2a);
if(tc==0)goto _TL2CF;_T5C= tc;
return _T5C;_TL2CF: {
int ztc=Cyc_Tcutil_typecmp(zt1,zt2);
if(ztc==0)goto _TL2D1;_T5D= ztc;
return _T5D;_TL2D1:
 if(e1!=e2)goto _TL2D3;
return 0;_TL2D3:
 if(e1==0)goto _TL2D7;else{goto _TL2D8;}_TL2D8: if(e2==0)goto _TL2D7;else{goto _TL2D5;}
_TL2D7:{struct Cyc_Warn_String_Warn_Warg_struct _T135;_T135.tag= 0;({__typeof__(_tag_fat("missing expression in array index",sizeof(char),34U))_T136=_tag_fat("missing expression in array index",sizeof(char),34U);_T135.f1= _T136;});_T5E= _T135;}{struct Cyc_Warn_String_Warn_Warg_struct _T135=_T5E;void*_T136[1];_T136[0]= & _T135;_T5F= _tag_fat(_T136,sizeof(void*),1);Cyc_Warn_impos2(_T5F);}goto _TL2D6;_TL2D5: _TL2D6: _T60= & Cyc_Evexp_uint_exp_cmp__fn;_T61= e1;_T62= (void*)_T61;_T63= e2;_T64= (void*)_T63;_T65= 
Cyc_Tcutil_star_cmp(_T60,_T62,_T64);return _T65;}}}_TL2CB: goto _LL17;case 6: _T66= _T117.f1;_T67= (int*)_T66;_T68= *_T67;if(_T68!=6)goto _TL2D9;_T69= _T117.f0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T69;_T123= _T135->f1;}_T6A= _T117.f1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T6A;_T122= _T135->f1;}{struct Cyc_Absyn_FnInfo f1=_T123;struct Cyc_Absyn_FnInfo f2=_T122;_T6B= 
# 1877
Cyc_Unify_unify(t1,t2);if(!_T6B)goto _TL2DB;
return 0;_TL2DB: _T6C= f1;_T6D= _T6C.ret_type;_T6E= f2;_T6F= _T6E.ret_type;{
int r=Cyc_Tcutil_typecmp(_T6D,_T6F);
if(r==0)goto _TL2DD;_T70= r;
return _T70;_TL2DD: _T71= f1;_T72= _T71.ret_tqual;_T73= f2;_T74= _T73.ret_tqual;
r= Cyc_Tcutil_tqual_cmp(_T72,_T74);
if(r==0)goto _TL2DF;_T75= r;
return _T75;_TL2DF: _T76= f1;{
struct Cyc_List_List*args1=_T76.args;_T77= f2;{
struct Cyc_List_List*args2=_T77.args;
_TL2E4: if(args1!=0)goto _TL2E5;else{goto _TL2E3;}_TL2E5: if(args2!=0)goto _TL2E2;else{goto _TL2E3;}
_TL2E2: _T78= args1;_T79= _T78->hd;_T7A= (struct _tuple9*)_T79;{struct _tuple9 _T135=*_T7A;void*_T136;struct Cyc_Absyn_Tqual _T137;_T137= _T135.f1;_T136= _T135.f2;{struct Cyc_Absyn_Tqual tq1=_T137;void*t1=_T136;_T7B= args2;_T7C= _T7B->hd;_T7D= (struct _tuple9*)_T7C;{
struct _tuple9 _T138=*_T7D;void*_T139;struct Cyc_Absyn_Tqual _T13A;_T13A= _T138.f1;_T139= _T138.f2;{struct Cyc_Absyn_Tqual tq2=_T13A;void*t2=_T139;
r= Cyc_Tcutil_tqual_cmp(tq1,tq2);
if(r==0)goto _TL2E6;_T7E= r;
return _T7E;_TL2E6:
 r= Cyc_Tcutil_typecmp(t1,t2);
if(r==0)goto _TL2E8;_T7F= r;
return _T7F;_TL2E8:;}}}}_T80= args1;
# 1887
args1= _T80->tl;_T81= args2;args2= _T81->tl;goto _TL2E4;_TL2E3:
# 1897
 if(args1==0)goto _TL2EA;
return 1;_TL2EA:
 if(args2==0)goto _TL2EC;_T82= - 1;
return _T82;_TL2EC: _T83= f1;_T84= _T83.c_varargs;
if(!_T84)goto _TL2EE;_T85= f2;_T86= _T85.c_varargs;if(_T86)goto _TL2EE;else{goto _TL2F0;}
_TL2F0: return 1;_TL2EE: _T87= f1;_T88= _T87.c_varargs;
if(_T88)goto _TL2F1;else{goto _TL2F3;}_TL2F3: _T89= f2;_T8A= _T89.c_varargs;if(!_T8A)goto _TL2F1;_T8B= - 1;
return _T8B;_TL2F1: _T8C= f1;_T8D= _T8C.cyc_varargs;
if(_T8D==0)goto _TL2F4;_T8E= f2;_T8F= _T8E.cyc_varargs;if(_T8F!=0)goto _TL2F4;
return 1;_TL2F4: _T90= f1;_T91= _T90.cyc_varargs;
if(_T91!=0)goto _TL2F6;_T92= f2;_T93= _T92.cyc_varargs;if(_T93==0)goto _TL2F6;_T94= - 1;
return _T94;_TL2F6: _T95= f1;_T96= _T95.cyc_varargs;
if(_T96==0)goto _TL2F8;_T97= f2;_T98= _T97.cyc_varargs;if(_T98==0)goto _TL2F8;_T99= f1;_T9A= _T99.cyc_varargs;_T9B= _T9A->tq;_T9C= f2;_T9D= _T9C.cyc_varargs;_T9E= _T9D->tq;
r= Cyc_Tcutil_tqual_cmp(_T9B,_T9E);
if(r==0)goto _TL2FA;_T9F= r;
return _T9F;_TL2FA: _TA0= f1;_TA1= _TA0.cyc_varargs;_TA2= _TA1->type;_TA3= f2;_TA4= _TA3.cyc_varargs;_TA5= _TA4->type;
r= Cyc_Tcutil_typecmp(_TA2,_TA5);
if(r==0)goto _TL2FC;_TA6= r;
return _TA6;_TL2FC: _TA7= f1;_TA8= _TA7.cyc_varargs;_TA9= _TA8->inject;
if(!_TA9)goto _TL2FE;_TAA= f2;_TAB= _TAA.cyc_varargs;_TAC= _TAB->inject;if(_TAC)goto _TL2FE;else{goto _TL300;}
_TL300: return 1;_TL2FE: _TAD= f1;_TAE= _TAD.cyc_varargs;_TAF= _TAE->inject;
if(_TAF)goto _TL301;else{goto _TL303;}_TL303: _TB0= f2;_TB1= _TB0.cyc_varargs;_TB2= _TB1->inject;if(!_TB2)goto _TL301;_TB3= - 1;
return _TB3;_TL301: goto _TL2F9;_TL2F8: _TL2F9: _TB4= & Cyc_Tcutil_typecmp__fn;_TB5= f1;_TB6= _TB5.effect;_TB7= f2;_TB8= _TB7.effect;
# 1921
r= Cyc_Tcutil_star_cmp(_TB4,_TB6,_TB8);
if(r==0)goto _TL304;_TB9= r;
return _TB9;_TL304: _TBA= f1;_TBB= _TBA.effconstr;_TBC= f2;_TBD= _TBC.effconstr;_TBE= 
# 1935
Cyc_Tcutil_cmp_effect_constraints(_TBB,_TBD);if(!_TBE)goto _TL306;
return 1;_TL306: _TBF= & Cyc_Evexp_uint_exp_cmp__fn;_TC0= f1;_TC1= _TC0.checks_clause;_TC2= (void*)_TC1;_TC3= f2;_TC4= _TC3.checks_clause;_TC5= (void*)_TC4;
r= Cyc_Tcutil_star_cmp(_TBF,_TC2,_TC5);
if(r==0)goto _TL308;_TC6= r;
return _TC6;_TL308: _TC7= & Cyc_Evexp_uint_exp_cmp__fn;_TC8= f1;_TC9= _TC8.requires_clause;_TCA= (void*)_TC9;_TCB= f2;_TCC= _TCB.requires_clause;_TCD= (void*)_TCC;
r= Cyc_Tcutil_star_cmp(_TC7,_TCA,_TCD);
if(r==0)goto _TL30A;_TCE= r;
return _TCE;_TL30A: _TCF= & Cyc_Evexp_uint_exp_cmp__fn;_TD0= f1;_TD1= _TD0.ensures_clause;_TD2= (void*)_TD1;_TD3= f2;_TD4= _TD3.ensures_clause;_TD5= (void*)_TD4;
r= Cyc_Tcutil_star_cmp(_TCF,_TD2,_TD5);
if(r==0)goto _TL30C;_TD6= r;
return _TD6;_TL30C: _TD7= f1;_TD8= _TD7.attributes;_TD9= f2;_TDA= _TD9.attributes;_TDB= 
# 1947
Cyc_Atts_same_atts(_TD8,_TDA);if(!_TDB)goto _TL30E;{struct Cyc_Warn_String_Warn_Warg_struct _T135;_T135.tag= 0;
# 1950
({__typeof__(_tag_fat("typecmp: function type comparison should never get here!",sizeof(char),57U))_T136=_tag_fat("typecmp: function type comparison should never get here!",sizeof(char),57U);_T135.f1= _T136;});_TDC= _T135;}{struct Cyc_Warn_String_Warn_Warg_struct _T135=_TDC;void*_T136[1];_T136[0]= & _T135;_TDD= _tag_fat(_T136,sizeof(void*),1);Cyc_Warn_impos2(_TDD);}goto _TL30F;_TL30E: _TL30F:
# 1952
 return 1;}}}}_TL2D9: goto _LL17;case 7: _TDE= _T117.f1;_TDF= (int*)_TDE;_TE0= *_TDF;if(_TE0!=7)goto _TL310;_TE1= _T117.f0;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TE1;_T121= _T135->f1;_T134= _T135->f3;}_TE2= _T117.f1;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TE2;_T120= _T135->f1;_T133= _T135->f3;}{enum Cyc_Absyn_AggrKind k2=_T121;struct Cyc_List_List*fs2=_T134;enum Cyc_Absyn_AggrKind k1=_T120;struct Cyc_List_List*fs1=_T133;_TE3= k1;_TE4= (int)_TE3;_TE5= k2;_TE6= (int)_TE5;
# 1954
if(_TE4==_TE6)goto _TL312;_TE8= k1;_TE9= (int)_TE8;
if(_TE9!=0)goto _TL314;_TE7= - 1;goto _TL315;_TL314: _TE7= 1;_TL315: return _TE7;_TL312: _TEA= & Cyc_Tcutil_aggrfield_cmp__fn;_TEB= fs1;_TEC= fs2;_TED= 
Cyc_List_list_cmp(_TEA,_TEB,_TEC);return _TED;}_TL310: goto _LL17;case 9: _TEE= _T117.f1;_TEF= (int*)_TEE;_TF0= *_TEF;if(_TF0!=9)goto _TL316;_TF1= _T117.f0;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TF1;_T134= _T135->f1;}_TF2= _T117.f1;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TF2;_T133= _T135->f1;}{struct Cyc_Absyn_Exp*e1=_T134;struct Cyc_Absyn_Exp*e2=_T133;_T134= e1;_T133= e2;goto _LL12;}_TL316: goto _LL17;case 11: _TF3= _T117.f1;_TF4= (int*)_TF3;_TF5= *_TF4;if(_TF5!=11)goto _TL318;_TF6= _T117.f0;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TF6;_T134= _T135->f1;}_TF7= _T117.f1;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TF7;_T133= _T135->f1;}_LL12:{struct Cyc_Absyn_Exp*e1=_T134;struct Cyc_Absyn_Exp*e2=_T133;_TF8= 
# 1961
Cyc_Evexp_uint_exp_cmp(e1,e2);return _TF8;}_TL318: goto _LL17;case 8: _TF9= _T117.f1;_TFA= (int*)_TF9;_TFB= *_TFA;if(_TFB!=8)goto _TL31A;_TFC= _T117.f0;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TFC;_T11F= _T135->f1;_T11E= _T135->f2;_TFD= _T135->f4;_T134= (void*)_TFD;}_TFE= _T117.f1;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TFE;_T11D= _T135->f1;_T11C= _T135->f2;_TFF= _T135->f4;_T133= (void*)_TFF;}{struct _tuple1*n1=_T11F;struct Cyc_List_List*ts1=_T11E;void*def1=_T134;struct _tuple1*n2=_T11D;struct Cyc_List_List*ts2=_T11C;void*def2=_T133;
# 1964
if(def1==0)goto _TL31C;if(def2==0)goto _TL31C;{struct Cyc_Warn_String_Warn_Warg_struct _T135;_T135.tag= 0;
({__typeof__(_tag_fat("typecmp: compress did not remove typedefs",sizeof(char),42U))_T136=_tag_fat("typecmp: compress did not remove typedefs",sizeof(char),42U);_T135.f1= _T136;});_T100= _T135;}{struct Cyc_Warn_String_Warn_Warg_struct _T135=_T100;void*_T136[1];_T136[0]= & _T135;_T101= _tag_fat(_T136,sizeof(void*),1);Cyc_Warn_impos2(_T101);}goto _TL31D;_TL31C: _TL31D: {
int i=Cyc_Absyn_qvar_cmp(n1,n2);
if(i==0)goto _TL31E;_T102= i;
return _T102;_TL31E: _T103= & Cyc_Tcutil_typecmp__fn;_T104= ts1;_T105= ts2;_T106= 
Cyc_List_list_cmp(_T103,_T104,_T105);return _T106;}}_TL31A: goto _LL17;case 3: _T107= _T117.f1;_T108= (int*)_T107;_T109= *_T108;if(_T109!=3)goto _TL320;_T10A= _T117.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T135=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T10A;_T11B= _T135->f3;_T11A= _T135->f5;}_T10B= _T117.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T135=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T10B;_T119= _T135->f3;_T118= _T135->f5;}{int id1=_T11B;const char*n1=_T11A;int id2=_T119;const char*n2=_T118;{const char*_T135=n1;_T10D= (void*)_T135;_T10E= (void*)_T135;_T10F= _get_zero_arr_size_char(_T10E,1U);_T10C= _tag_fat(_T10D,sizeof(char),_T10F);}{const char*_T135=n2;_T111= (void*)_T135;_T112= (void*)_T135;_T113= _get_zero_arr_size_char(_T112,1U);_T110= _tag_fat(_T111,sizeof(char),_T113);}_T114= 
# 1971
Cyc_strcmp(_T10C,_T110);return _T114;}_TL320: goto _LL17;default: _LL17:{struct Cyc_Warn_String_Warn_Warg_struct _T135;_T135.tag= 0;
# 1973
({__typeof__(_tag_fat("Unmatched case in typecmp",sizeof(char),26U))_T136=_tag_fat("Unmatched case in typecmp",sizeof(char),26U);_T135.f1= _T136;});_T115= _T135;}{struct Cyc_Warn_String_Warn_Warg_struct _T135=_T115;void*_T136[1];_T136[0]= & _T135;_T116= _tag_fat(_T136,sizeof(void*),1);Cyc_Warn_impos2(_T116);}};}}}
# 1979
intptr_t Cyc_Tcutil_will_lose_precision(void*t1,void*t2){struct _tuple17 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;void*_T9;void*_TA;struct _tuple17 _TB;void*_TC;int*_TD;unsigned _TE;void*_TF;int*_T10;unsigned _T11;void*_T12;void*_T13;int _T14;intptr_t _T15;intptr_t _T16;void*_T17;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T18;enum Cyc_Absyn_Size_of _T19;int _T1A;void*_T1B;int*_T1C;int _T1D;void*_T1E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T1F;enum Cyc_Absyn_Size_of _T20;intptr_t _T21;intptr_t _T22;void*_T23;int*_T24;int _T25;void*_T26;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T27;enum Cyc_Absyn_Size_of _T28;int _T29;intptr_t _T2A;intptr_t _T2B;intptr_t _T2C;void*_T2D;int*_T2E;int _T2F;void*_T30;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T31;enum Cyc_Absyn_Size_of _T32;int _T33;intptr_t _T34;intptr_t _T35;void*_T36;int*_T37;unsigned _T38;void*_T39;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T3A;enum Cyc_Absyn_Size_of _T3B;int _T3C;void*_T3D;struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T3E;int _T3F;void*_T40;int*_T41;unsigned _T42;void*_T43;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T44;enum Cyc_Absyn_Size_of _T45;int _T46;intptr_t _T47;void*_T48;struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T49;int _T4A;void*_T4B;int*_T4C;int _T4D;void*_T4E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4F;enum Cyc_Absyn_Size_of _T50;void*_T51;int*_T52;int _T53;void*_T54;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T55;enum Cyc_Absyn_Size_of _T56;int _T57;intptr_t _T58;intptr_t _T59;intptr_t _T5A;{struct _tuple17 _T5B;
({__typeof__(Cyc_Absyn_compress(t1))_T5C=Cyc_Absyn_compress(t1);_T5B.f0= _T5C;});({__typeof__(Cyc_Absyn_compress(t2))_T5C=Cyc_Absyn_compress(t2);_T5B.f1= _T5C;});_T0= _T5B;}{struct _tuple17 _T5B=_T0;void*_T5C;void*_T5D;_T1= _T5B.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL322;_T4= _T5B.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL324;_T7= _T5B.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5E=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T8= _T5E->f1;_T5D= (void*)_T8;}_T9= _T5B.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5E=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TA= _T5E->f1;_T5C= (void*)_TA;}{void*c1=_T5D;void*c2=_T5C;{struct _tuple17 _T5E;
# 1982
_T5E.f0= c1;_T5E.f1= c2;_TB= _T5E;}{struct _tuple17 _T5E=_TB;int _T5F;int _T60;_TC= _T5E.f0;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 2: _TF= _T5E.f1;_T10= (int*)_TF;_T11= *_T10;switch(_T11){case 2: _T12= _T5E.f0;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T61=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T12;_T60= _T61->f1;}_T13= _T5E.f1;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T61=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T13;_T5F= _T61->f1;}{int i1=_T60;int i2=_T5F;_T14= i2 < i1;_T15= (intptr_t)_T14;
# 1984
return _T15;}case 1: goto _LLB;case 5: _LLB: _T16= (intptr_t)1;
# 1987
return _T16;default: goto _LL34;};case 1: _T17= _T5E.f0;_T18= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T17;_T19= _T18->f2;_T1A= (int)_T19;switch(_T1A){case Cyc_Absyn_Int128_sz: _T1B= _T5E.f1;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=1)goto _TL329;_T1E= _T5E.f1;_T1F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1E;_T20= _T1F->f2;if(_T20!=Cyc_Absyn_Int128_sz)goto _TL32B;_T21= (intptr_t)0;
# 1989
return _T21;_TL32B: goto _LLE;_TL329: _LLE: _T22= (intptr_t)1;
# 1991
return _T22;case Cyc_Absyn_LongLong_sz: _T23= _T5E.f1;_T24= (int*)_T23;_T25= *_T24;if(_T25!=1)goto _TL32D;_T26= _T5E.f1;_T27= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T26;_T28= _T27->f2;_T29= (int)_T28;switch(_T29){case Cyc_Absyn_Int128_sz: _T2A= (intptr_t)0;
# 1993
return _T2A;case Cyc_Absyn_LongLong_sz: _T2B= (intptr_t)0;
# 1995
return _T2B;default: goto _LL14;}goto _TL32E;_TL32D: _LL14: _T2C= (intptr_t)1;
# 1997
return _T2C;_TL32E:;case Cyc_Absyn_IntPtr_sz: _T2D= _T5E.f1;_T2E= (int*)_T2D;_T2F= *_T2E;if(_T2F!=1)goto _TL330;_T30= _T5E.f1;_T31= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T30;_T32= _T31->f2;_T33= (int)_T32;switch(_T33){case Cyc_Absyn_IntPtr_sz: goto _LL19;case Cyc_Absyn_LongLong_sz: _LL19: goto _LL1B;case Cyc_Absyn_Int128_sz: _LL1B: _T34= (intptr_t)0;
# 2001
return _T34;default: goto _LL1C;}goto _TL331;_TL330: _LL1C: _T35= (intptr_t)1;
# 2003
return _T35;_TL331:;case Cyc_Absyn_Long_sz: _T36= _T5E.f1;_T37= (int*)_T36;_T38= *_T37;switch(_T38){case 1: _T39= _T5E.f1;_T3A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T39;_T3B= _T3A->f2;_T3C= (int)_T3B;switch(_T3C){case Cyc_Absyn_Int_sz: goto _LL21;case Cyc_Absyn_Short_sz: _LL27: goto _LL29;case Cyc_Absyn_Char_sz: _LL2D: goto _LL2F;default: goto _LL34;};case 2: _T3D= _T5E.f1;_T3E= (struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T3D;_T3F= _T3E->f1;if(_T3F!=0)goto _TL335;goto _LL25;_TL335: goto _LL34;default: goto _LL34;};case Cyc_Absyn_Int_sz: _T40= _T5E.f1;_T41= (int*)_T40;_T42= *_T41;switch(_T42){case 1: _T43= _T5E.f1;_T44= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T43;_T45= _T44->f2;_T46= (int)_T45;switch(_T46){case Cyc_Absyn_Long_sz: _LL21: _T47= (intptr_t)0;
# 2008
return _T47;case Cyc_Absyn_Short_sz: _LL29: goto _LL2B;case Cyc_Absyn_Char_sz: _LL2F: goto _LL31;default: goto _LL34;};case 2: _T48= _T5E.f1;_T49= (struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T48;_T4A= _T49->f1;if(_T4A!=0)goto _TL339;_LL25: goto _LL27;_TL339: goto _LL34;default: goto _LL34;};case Cyc_Absyn_Short_sz: _T4B= _T5E.f1;_T4C= (int*)_T4B;_T4D= *_T4C;if(_T4D!=1)goto _TL33B;_T4E= _T5E.f1;_T4F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4E;_T50= _T4F->f2;if(_T50!=Cyc_Absyn_Char_sz)goto _TL33D;_LL31: goto _LL33;_TL33D: goto _LL34;_TL33B: goto _LL34;default: goto _LL34;};case 5: _T51= _T5E.f1;_T52= (int*)_T51;_T53= *_T52;if(_T53!=1)goto _TL33F;_T54= _T5E.f1;_T55= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T54;_T56= _T55->f2;_T57= (int)_T56;switch(_T57){case Cyc_Absyn_Short_sz: _LL2B: goto _LL2D;case Cyc_Absyn_Char_sz: _LL33: _T58= (intptr_t)1;
# 2019
return _T58;default: goto _LL34;}goto _TL340;_TL33F: goto _LL34;_TL340:;default: _LL34: _T59= (intptr_t)0;
# 2022
return _T59;};}}goto _TL325;_TL324: goto _LL3;_TL325: goto _TL323;_TL322: _LL3: _T5A= (intptr_t)0;
# 2025
return _T5A;_TL323:;}}
# 2029
void*Cyc_Tcutil_max_arithmetic_type(void*t1,void*t2){struct _tuple17 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;void*_T9;void*_TA;struct _tuple17 _TB;void*_TC;int*_TD;int _TE;void*_TF;int*_T10;int _T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;void*_T19;int*_T1A;int _T1B;void*_T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T21;enum Cyc_Absyn_Sign _T22;void*_T23;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T24;enum Cyc_Absyn_Size_of _T25;void*_T26;int*_T27;int _T28;void*_T29;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2A;enum Cyc_Absyn_Sign _T2B;void*_T2C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2D;enum Cyc_Absyn_Size_of _T2E;void*_T2F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T30;enum Cyc_Absyn_Size_of _T31;void*_T32;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T33;enum Cyc_Absyn_Size_of _T34;void*_T35;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T36;enum Cyc_Absyn_Size_of _T37;void*_T38;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T39;enum Cyc_Absyn_Size_of _T3A;void*_T3B;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T3C;enum Cyc_Absyn_Size_of _T3D;void*_T3E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T3F;enum Cyc_Absyn_Size_of _T40;void*_T41;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T42;enum Cyc_Absyn_Size_of _T43;void*_T44;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T45;enum Cyc_Absyn_Size_of _T46;void*_T47;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T48;enum Cyc_Absyn_Size_of _T49;void*_T4A;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4B;enum Cyc_Absyn_Size_of _T4C;void*_T4D;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4E;enum Cyc_Absyn_Size_of _T4F;void*_T50;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T51;enum Cyc_Absyn_Size_of _T52;int _T53;void*_T54;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T55;enum Cyc_Absyn_Size_of _T56;void*_T57;void*_T58;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T59;enum Cyc_Absyn_Size_of _T5A;void*_T5B;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T5C;enum Cyc_Absyn_Size_of _T5D;void*_T5E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T5F;enum Cyc_Absyn_Size_of _T60;void*_T61;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T62;enum Cyc_Absyn_Size_of _T63;int _T64;void*_T65;int*_T66;int _T67;void*_T68;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T69;enum Cyc_Absyn_Size_of _T6A;void*_T6B;int*_T6C;int _T6D;void*_T6E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T6F;enum Cyc_Absyn_Sign _T70;void*_T71;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T72;enum Cyc_Absyn_Size_of _T73;void*_T74;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T75;enum Cyc_Absyn_Size_of _T76;void*_T77;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T78;enum Cyc_Absyn_Size_of _T79;void*_T7A;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T7B;enum Cyc_Absyn_Size_of _T7C;void*_T7D;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T7E;enum Cyc_Absyn_Size_of _T7F;void*_T80;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T81;enum Cyc_Absyn_Size_of _T82;void*_T83;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T84;enum Cyc_Absyn_Size_of _T85;void*_T86;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T87;enum Cyc_Absyn_Size_of _T88;int _T89;void*_T8A;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8B;enum Cyc_Absyn_Size_of _T8C;void*_T8D;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8E;enum Cyc_Absyn_Size_of _T8F;void*_T90;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T91;enum Cyc_Absyn_Size_of _T92;void*_T93;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T94;enum Cyc_Absyn_Size_of _T95;void*_T96;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T97;enum Cyc_Absyn_Size_of _T98;void*_T99;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T9A;enum Cyc_Absyn_Size_of _T9B;void*_T9C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T9D;enum Cyc_Absyn_Size_of _T9E;void*_T9F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TA0;enum Cyc_Absyn_Size_of _TA1;void*_TA2;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TA3;enum Cyc_Absyn_Size_of _TA4;void*_TA5;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TA6;enum Cyc_Absyn_Size_of _TA7;int _TA8;void*_TA9;int*_TAA;int _TAB;void*_TAC;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TAD;enum Cyc_Absyn_Size_of _TAE;void*_TAF;int*_TB0;int _TB1;void*_TB2;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB3;enum Cyc_Absyn_Sign _TB4;void*_TB5;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB6;enum Cyc_Absyn_Size_of _TB7;int _TB8;void*_TB9;void*_TBA;void*_TBB;void*_TBC;int*_TBD;int _TBE;void*_TBF;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC0;enum Cyc_Absyn_Size_of _TC1;void*_TC2;void*_TC3;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC4;enum Cyc_Absyn_Size_of _TC5;int _TC6;void*_TC7;void*_TC8;void*_TC9;void*_TCA;int*_TCB;int _TCC;void*_TCD;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TCE;enum Cyc_Absyn_Size_of _TCF;void*_TD0;void*_TD1;int*_TD2;int _TD3;void*_TD4;int*_TD5;int _TD6;void*_TD7;{struct _tuple17 _TD8;
({__typeof__(Cyc_Absyn_compress(t1))_TD9=Cyc_Absyn_compress(t1);_TD8.f0= _TD9;});({__typeof__(Cyc_Absyn_compress(t2))_TD9=Cyc_Absyn_compress(t2);_TD8.f1= _TD9;});_T0= _TD8;}{struct _tuple17 _TD8=_T0;void*_TD9;void*_TDA;_T1= _TD8.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL342;_T4= _TD8.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL344;_T7= _TD8.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TDB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T8= _TDB->f1;_TDA= (void*)_T8;}_T9= _TD8.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TDB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TA= _TDB->f1;_TD9= (void*)_TA;}{void*c1=_TDA;void*c2=_TD9;{struct _tuple17 _TDB;
# 2032
_TDB.f0= c1;_TDB.f1= c2;_TB= _TDB;}{struct _tuple17 _TDB=_TB;int _TDC;int _TDD;_TC= _TDB.f0;_TD= (int*)_TC;_TE= *_TD;if(_TE!=2)goto _TL346;_TF= _TDB.f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=2)goto _TL348;_T12= _TDB.f0;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_TDE=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T12;_TDD= _TDE->f1;}_T13= _TDB.f1;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_TDE=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T13;_TDC= _TDE->f1;}{int i1=_TDD;int i2=_TDC;
# 2034
if(i1==0)goto _TL34A;if(i1==1)goto _TL34A;_T14= t1;
return _T14;_TL34A:
 if(i2==0)goto _TL34C;if(i2==1)goto _TL34C;_T15= t2;
return _T15;_TL34C:
 if(i1 < i2)goto _TL34E;_T16= t1;
return _T16;_TL34E: _T17= t2;
return _T17;}_TL348: _T18= t1;
# 2042
return _T18;_TL346: _T19= _TDB.f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=2)goto _TL350;_T1C= t2;
# 2044
return _T1C;_TL350: _T1D= _TDB.f0;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=1)goto _TL352;_T20= _TDB.f0;_T21= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T20;_T22= _T21->f1;if(_T22!=Cyc_Absyn_Unsigned)goto _TL354;_T23= _TDB.f0;_T24= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T23;_T25= _T24->f2;if(_T25!=Cyc_Absyn_Int128_sz)goto _TL356;goto _LLF;_TL356: _T26= _TDB.f1;_T27= (int*)_T26;_T28= *_T27;if(_T28!=1)goto _TL358;_T29= _TDB.f1;_T2A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T29;_T2B= _T2A->f1;if(_T2B!=Cyc_Absyn_Unsigned)goto _TL35A;_T2C= _TDB.f1;_T2D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T2C;_T2E= _T2D->f2;if(_T2E!=Cyc_Absyn_Int128_sz)goto _TL35C;goto _LLE;_TL35C: _T2F= _TDB.f0;_T30= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T2F;_T31= _T30->f2;if(_T31!=Cyc_Absyn_LongLong_sz)goto _TL35E;goto _LL14;_TL35E: _T32= _TDB.f1;_T33= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T32;_T34= _T33->f2;if(_T34!=Cyc_Absyn_LongLong_sz)goto _TL360;goto _LL16;_TL360: _T35= _TDB.f0;_T36= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T35;_T37= _T36->f2;if(_T37!=Cyc_Absyn_IntPtr_sz)goto _TL362;goto _LL1C;_TL362: _T38= _TDB.f1;_T39= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T38;_T3A= _T39->f2;if(_T3A!=Cyc_Absyn_IntPtr_sz)goto _TL364;goto _LL1E;_TL364: _T3B= _TDB.f0;_T3C= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3B;_T3D= _T3C->f2;if(_T3D!=Cyc_Absyn_Long_sz)goto _TL366;goto _LL28;_TL366: _T3E= _TDB.f1;_T3F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3E;_T40= _T3F->f2;if(_T40!=Cyc_Absyn_Long_sz)goto _TL368;goto _LL2A;_TL368: _T41= _TDB.f0;_T42= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T41;_T43= _T42->f2;if(_T43!=Cyc_Absyn_Int_sz)goto _TL36A;goto _LL30;_TL36A: _T44= _TDB.f1;_T45= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T44;_T46= _T45->f2;if(_T46!=Cyc_Absyn_Int_sz)goto _TL36C;goto _LL32;_TL36C: goto _LL38;_TL35A: _T47= _TDB.f1;_T48= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T47;_T49= _T48->f2;if(_T49!=Cyc_Absyn_Int128_sz)goto _TL36E;goto _LL12;_TL36E: _T4A= _TDB.f0;_T4B= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4A;_T4C= _T4B->f2;if(_T4C!=Cyc_Absyn_LongLong_sz)goto _TL370;goto _LL14;_TL370: _T4D= _TDB.f1;_T4E= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4D;_T4F= _T4E->f2;if(_T4F!=Cyc_Absyn_LongLong_sz)goto _TL372;goto _LL1A;_TL372: _T50= _TDB.f0;_T51= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T50;_T52= _T51->f2;_T53= (int)_T52;switch(_T53){case Cyc_Absyn_IntPtr_sz: goto _LL1C;case Cyc_Absyn_Long_sz: _T54= _TDB.f1;_T55= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T54;_T56= _T55->f2;if(_T56!=Cyc_Absyn_IntPtr_sz)goto _TL375;_LL23: _T57= Cyc_Absyn_uintptr_type;
# 2065
return _T57;_TL375: goto _LL28;default: _T58= _TDB.f1;_T59= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T58;_T5A= _T59->f2;if(_T5A!=Cyc_Absyn_IntPtr_sz)goto _TL377;goto _LL26;_TL377: _T5B= _TDB.f0;_T5C= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T5B;_T5D= _T5C->f2;if(_T5D!=Cyc_Absyn_Int_sz)goto _TL379;goto _LL30;_TL379: _T5E= _TDB.f1;_T5F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T5E;_T60= _T5F->f2;if(_T60!=Cyc_Absyn_Long_sz)goto _TL37B;goto _LL36;_TL37B: goto _LL38;}goto _TL359;_TL358: _T61= _TDB.f0;_T62= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T61;_T63= _T62->f2;_T64= (int)_T63;switch(_T64){case Cyc_Absyn_LongLong_sz: _LL14: goto _LL17;case Cyc_Absyn_IntPtr_sz: _LL1C: goto _LL1F;case Cyc_Absyn_Long_sz: _LL28: goto _LL2B;default: _T65= _TDB.f1;_T66= (int*)_T65;_T67= *_T66;if(_T67!=5)goto _TL37E;goto _LL2E;_TL37E: _T68= _TDB.f0;_T69= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T68;_T6A= _T69->f2;if(_T6A!=Cyc_Absyn_Int_sz)goto _TL380;_LL30: _LL31: goto _LL33;_TL380: goto _LL38;}_TL359: goto _TL355;_TL354: _T6B= _TDB.f1;_T6C= (int*)_T6B;_T6D= *_T6C;if(_T6D!=1)goto _TL382;_T6E= _TDB.f1;_T6F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T6E;_T70= _T6F->f1;if(_T70!=Cyc_Absyn_Unsigned)goto _TL384;_T71= _TDB.f1;_T72= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T71;_T73= _T72->f2;if(_T73!=Cyc_Absyn_Int128_sz)goto _TL386;goto _LLE;_TL386: _T74= _TDB.f0;_T75= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T74;_T76= _T75->f2;if(_T76!=Cyc_Absyn_Int128_sz)goto _TL388;goto _LL10;_TL388: _T77= _TDB.f1;_T78= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T77;_T79= _T78->f2;if(_T79!=Cyc_Absyn_LongLong_sz)goto _TL38A;goto _LL16;_TL38A: _T7A= _TDB.f0;_T7B= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7A;_T7C= _T7B->f2;if(_T7C!=Cyc_Absyn_LongLong_sz)goto _TL38C;goto _LL18;_TL38C: _T7D= _TDB.f1;_T7E= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7D;_T7F= _T7E->f2;if(_T7F!=Cyc_Absyn_IntPtr_sz)goto _TL38E;goto _LL1E;_TL38E: _T80= _TDB.f0;_T81= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T80;_T82= _T81->f2;if(_T82!=Cyc_Absyn_IntPtr_sz)goto _TL390;_T83= _TDB.f1;_T84= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T83;_T85= _T84->f2;if(_T85!=Cyc_Absyn_Long_sz)goto _TL392;_LL21: goto _LL23;_TL392: goto _LL24;_TL390: _T86= _TDB.f1;_T87= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T86;_T88= _T87->f2;_T89= (int)_T88;switch(_T89){case Cyc_Absyn_Long_sz: goto _LL2A;case Cyc_Absyn_Int_sz: goto _LL32;default: _T8A= _TDB.f0;_T8B= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T8A;_T8C= _T8B->f2;if(_T8C!=Cyc_Absyn_Long_sz)goto _TL395;goto _LL34;_TL395: goto _LL38;}goto _TL385;_TL384: _T8D= _TDB.f0;_T8E= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T8D;_T8F= _T8E->f2;if(_T8F!=Cyc_Absyn_Int128_sz)goto _TL397;goto _LL10;_TL397: _T90= _TDB.f1;_T91= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T90;_T92= _T91->f2;if(_T92!=Cyc_Absyn_Int128_sz)goto _TL399;goto _LL12;_TL399: _T93= _TDB.f0;_T94= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T93;_T95= _T94->f2;if(_T95!=Cyc_Absyn_LongLong_sz)goto _TL39B;goto _LL18;_TL39B: _T96= _TDB.f1;_T97= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T96;_T98= _T97->f2;if(_T98!=Cyc_Absyn_LongLong_sz)goto _TL39D;goto _LL1A;_TL39D: _T99= _TDB.f0;_T9A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T99;_T9B= _T9A->f2;if(_T9B!=Cyc_Absyn_IntPtr_sz)goto _TL39F;goto _LL24;_TL39F: _T9C= _TDB.f1;_T9D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T9C;_T9E= _T9D->f2;if(_T9E!=Cyc_Absyn_IntPtr_sz)goto _TL3A1;goto _LL26;_TL3A1: _T9F= _TDB.f0;_TA0= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T9F;_TA1= _TA0->f2;if(_TA1!=Cyc_Absyn_Long_sz)goto _TL3A3;goto _LL34;_TL3A3: _TA2= _TDB.f1;_TA3= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TA2;_TA4= _TA3->f2;if(_TA4!=Cyc_Absyn_Long_sz)goto _TL3A5;goto _LL36;_TL3A5: goto _LL38;_TL385: goto _TL383;_TL382: _TA5= _TDB.f0;_TA6= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TA5;_TA7= _TA6->f2;_TA8= (int)_TA7;switch(_TA8){case Cyc_Absyn_Int128_sz: _LL10: goto _LL13;case Cyc_Absyn_LongLong_sz: _LL18: goto _LL1B;case Cyc_Absyn_IntPtr_sz: _LL24: goto _LL27;default: _TA9= _TDB.f1;_TAA= (int*)_TA9;_TAB= *_TAA;if(_TAB!=5)goto _TL3A8;goto _LL2E;_TL3A8: _TAC= _TDB.f0;_TAD= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TAC;_TAE= _TAD->f2;if(_TAE!=Cyc_Absyn_Long_sz)goto _TL3AA;_LL34: goto _LL37;_TL3AA: goto _LL38;}_TL383: _TL355: goto _TL353;_TL352: _TAF= _TDB.f1;_TB0= (int*)_TAF;_TB1= *_TB0;if(_TB1!=1)goto _TL3AC;_TB2= _TDB.f1;_TB3= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TB2;_TB4= _TB3->f1;if(_TB4!=Cyc_Absyn_Unsigned)goto _TL3AE;_TB5= _TDB.f1;_TB6= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TB5;_TB7= _TB6->f2;_TB8= (int)_TB7;switch(_TB8){case Cyc_Absyn_Int128_sz: _LLE: _LLF: _TB9= Cyc_Absyn_uint128_type;
# 2048
return _TB9;case Cyc_Absyn_LongLong_sz: _LL16: _LL17: _TBA= Cyc_Absyn_ulonglong_type;
# 2055
return _TBA;case Cyc_Absyn_IntPtr_sz: _LL1E: _LL1F: goto _LL21;case Cyc_Absyn_Long_sz: _LL2A: _LL2B: _TBB= Cyc_Absyn_ulong_type;
# 2072
return _TBB;default: _TBC= _TDB.f0;_TBD= (int*)_TBC;_TBE= *_TBD;if(_TBE!=5)goto _TL3B1;goto _LL2C;_TL3B1: _TBF= _TDB.f1;_TC0= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TBF;_TC1= _TC0->f2;if(_TC1!=Cyc_Absyn_Int_sz)goto _TL3B3;_LL32: _LL33: _TC2= Cyc_Absyn_uint_type;
# 2079
return _TC2;_TL3B3: goto _LL38;}goto _TL3AF;_TL3AE: _TC3= _TDB.f1;_TC4= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TC3;_TC5= _TC4->f2;_TC6= (int)_TC5;switch(_TC6){case Cyc_Absyn_Int128_sz: _LL12: _LL13: _TC7= Cyc_Absyn_sint128_type;
# 2051
return _TC7;case Cyc_Absyn_LongLong_sz: _LL1A: _LL1B: _TC8= Cyc_Absyn_slonglong_type;
# 2058
return _TC8;case Cyc_Absyn_IntPtr_sz: _LL26: _LL27: _TC9= Cyc_Absyn_sintptr_type;
# 2068
return _TC9;default: _TCA= _TDB.f0;_TCB= (int*)_TCA;_TCC= *_TCB;if(_TCC!=5)goto _TL3B6;goto _LL2C;_TL3B6: _TCD= _TDB.f1;_TCE= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TCD;_TCF= _TCE->f2;if(_TCF!=Cyc_Absyn_Long_sz)goto _TL3B8;_LL36: _LL37: _TD0= Cyc_Absyn_slong_type;
# 2082
return _TD0;_TL3B8: goto _LL38;}_TL3AF: goto _TL3AD;_TL3AC: _TD1= _TDB.f0;_TD2= (int*)_TD1;_TD3= *_TD2;if(_TD3!=5)goto _TL3BA;_LL2C: goto _LL2F;_TL3BA: _TD4= _TDB.f1;_TD5= (int*)_TD4;_TD6= *_TD5;if(_TD6!=5)goto _TL3BC;_LL2E: _LL2F: goto _LL31;_TL3BC: _LL38: goto _LL5;_TL3AD: _TL353: _LL5:;}goto _LL0;}_TL344: goto _LL3;_TL342: _LL3: goto _LL0;_LL0:;}_TD7= Cyc_Absyn_sint_type;
# 2090
return _TD7;}
# 2095
intptr_t Cyc_Tcutil_coerce_list(struct Cyc_List_List*aqb,void*t,struct Cyc_List_List*es){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;intptr_t _T5;void*_T6;struct Cyc_Core_Opt*_T7;void*_T8;intptr_t _T9;struct Cyc_Core_Opt*_TA;struct Cyc_List_List*_TB;intptr_t _TC;void*_TD;struct Cyc_Core_Opt*_TE;void*_TF;intptr_t _T10;intptr_t _T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;void*_T16;intptr_t _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_Typ_Warn_Warg_struct _T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Warn_Typ_Warn_Warg_struct _T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_Absyn_Exp*_T1E;void*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;uintptr_t _T23;struct _fat_ptr _T24;intptr_t _T25;struct Cyc_List_List*_T26;intptr_t _T27;
# 2098
struct Cyc_Core_Opt*max_arith_type=0;{
struct Cyc_List_List*el=es;_TL3C1: if(el!=0)goto _TL3BF;else{goto _TL3C0;}
_TL3BF: _T0= el;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Exp*)_T1;_T3= _T2->topt;_T4= _check_null(_T3);{void*t1=Cyc_Absyn_compress(_T4);_T5= 
Cyc_Tcutil_is_arithmetic_type(t1);if(!_T5)goto _TL3C2;
if(max_arith_type==0)goto _TL3C6;else{goto _TL3C7;}_TL3C7: _T6= t1;_T7= max_arith_type;_T8= _T7->v;_T9= Cyc_Tcutil_will_lose_precision(_T6,_T8);if(_T9)goto _TL3C6;else{goto _TL3C4;}
_TL3C6:{struct Cyc_Core_Opt*_T28=_cycalloc(sizeof(struct Cyc_Core_Opt));_T28->v= t1;_TA= (struct Cyc_Core_Opt*)_T28;}max_arith_type= _TA;goto _TL3C5;_TL3C4: _TL3C5: goto _TL3C3;_TL3C2: _TL3C3:;}_TB= el;
# 2099
el= _TB->tl;goto _TL3C1;_TL3C0:;}
# 2107
if(max_arith_type==0)goto _TL3C8;_TC= Cyc_Tcutil_is_arithmetic_type(t);if(_TC)goto _TL3C8;else{goto _TL3CA;}
_TL3CA: _TD= t;_TE= max_arith_type;_TF= _TE->v;_T10= Cyc_Unify_unify(_TD,_TF);if(_T10)goto _TL3CB;else{goto _TL3CD;}
_TL3CD: _T11= (intptr_t)0;return _T11;_TL3CB: goto _TL3C9;_TL3C8: _TL3C9:{
# 2111
struct Cyc_List_List*el=es;_TL3D1: if(el!=0)goto _TL3CF;else{goto _TL3D0;}
_TL3CF: _T12= aqb;_T13= el;_T14= _T13->hd;_T15= (struct Cyc_Absyn_Exp*)_T14;_T16= t;_T17= Cyc_Tcutil_coerce_assign(_T12,_T15,_T16);if(_T17)goto _TL3D2;else{goto _TL3D4;}
_TL3D4:{struct Cyc_Warn_String_Warn_Warg_struct _T28;_T28.tag= 0;({__typeof__(_tag_fat("type mismatch: expecting ",sizeof(char),26U))_T29=_tag_fat("type mismatch: expecting ",sizeof(char),26U);_T28.f1= _T29;});_T18= _T28;}{struct Cyc_Warn_String_Warn_Warg_struct _T28=_T18;{struct Cyc_Warn_Typ_Warn_Warg_struct _T29;_T29.tag= 2;_T29.f1= t;_T19= _T29;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T29=_T19;{struct Cyc_Warn_String_Warn_Warg_struct _T2A;_T2A.tag= 0;({__typeof__(_tag_fat(" but found ",sizeof(char),12U))_T2B=_tag_fat(" but found ",sizeof(char),12U);_T2A.f1= _T2B;});_T1A= _T2A;}{struct Cyc_Warn_String_Warn_Warg_struct _T2A=_T1A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2B;_T2B.tag= 2;_T1C= el;_T1D= _T1C->hd;_T1E= (struct Cyc_Absyn_Exp*)_T1D;_T1F= _T1E->topt;({__typeof__(_check_null(_T1F))_T2C=_check_null(_T1F);_T2B.f1= _T2C;});_T1B= _T2B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2B=_T1B;void*_T2C[4];_T2C[0]= & _T28;_T2C[1]= & _T29;_T2C[2]= & _T2A;_T2C[3]= & _T2B;_T20= el;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Exp*)_T21;_T23= _T22->loc;_T24= _tag_fat(_T2C,sizeof(void*),4);Cyc_Warn_err2(_T23,_T24);}}}}_T25= (intptr_t)0;
return _T25;_TL3D2: _T26= el;
# 2111
el= _T26->tl;goto _TL3D1;_TL3D0:;}_T27= (intptr_t)1;
# 2116
return _T27;}
# 2121
intptr_t Cyc_Tcutil_coerce_to_bool(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;void*_T3;intptr_t _T4;struct Cyc_Absyn_Exp*_T5;void*_T6;void*_T7;intptr_t _T8;intptr_t _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;int*_TD;int _TE;intptr_t _TF;intptr_t _T10;_T0= e;_T1= _T0->topt;_T2= 
# 2124
_check_null(_T1);_T3= Cyc_Absyn_sint_type;_T4= Cyc_Unify_unify(_T2,_T3);if(_T4)goto _TL3D7;else{goto _TL3D8;}_TL3D8: _T5= e;_T6= _T5->topt;_T7= _check_null(_T6);_T8= Cyc_Tcutil_is_integral_type(_T7);if(_T8)goto _TL3D7;else{goto _TL3D5;}
_TL3D7: _T9= (intptr_t)1;return _T9;_TL3D5: _TA= e;_TB= _TA->topt;_TC= 
_check_null(_TB);{void*_T11=Cyc_Absyn_compress(_TC);_TD= (int*)_T11;_TE= *_TD;if(_TE!=4)goto _TL3D9;
# 2128
Cyc_Tcutil_unchecked_cast(e,Cyc_Absyn_uintptr_type,4U);_TF= (intptr_t)1;
return _TF;_TL3D9: _T10= (intptr_t)0;
# 2131
return _T10;;}}
# 2135
static intptr_t Cyc_Tcutil_coerce_Xint_type(void*Xint_type,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;void*_T3;intptr_t _T4;intptr_t _T5;struct Cyc_Absyn_Exp*_T6;void*_T7;void*_T8;intptr_t _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;void*_TD;intptr_t _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Absyn_Exp*_T10;uintptr_t _T11;struct _fat_ptr _T12;intptr_t _T13;intptr_t _T14;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);_T3= Xint_type;_T4= Cyc_Unify_unify(_T2,_T3);if(!_T4)goto _TL3DB;_T5= (intptr_t)1;
return _T5;_TL3DB: _T6= e;_T7= _T6->topt;_T8= 
# 2139
_check_null(_T7);_T9= Cyc_Tcutil_is_integral_type(_T8);if(!_T9)goto _TL3DD;_TA= e;_TB= _TA->topt;_TC= 
_check_null(_TB);_TD= Xint_type;_TE= Cyc_Tcutil_will_lose_precision(_TC,_TD);if(!_TE)goto _TL3DF;{struct Cyc_Warn_String_Warn_Warg_struct _T15;_T15.tag= 0;
({__typeof__(_tag_fat("integral size mismatch; conversion supplied",sizeof(char),44U))_T16=_tag_fat("integral size mismatch; conversion supplied",sizeof(char),44U);_T15.f1= _T16;});_TF= _T15;}{struct Cyc_Warn_String_Warn_Warg_struct _T15=_TF;void*_T16[1];_T16[0]= & _T15;_T10= e;_T11= _T10->loc;_T12= _tag_fat(_T16,sizeof(void*),1);Cyc_Warn_warn2(_T11,_T12);}goto _TL3E0;_TL3DF: _TL3E0:
 Cyc_Tcutil_unchecked_cast(e,Xint_type,1U);_T13= (intptr_t)1;
return _T13;_TL3DD: _T14= (intptr_t)0;
# 2145
return _T14;}
# 2148
intptr_t Cyc_Tcutil_coerce_uint_type(struct Cyc_Absyn_Exp*e){intptr_t _T0;_T0= Cyc_Tcutil_coerce_Xint_type(Cyc_Absyn_uint_type,e);return _T0;}
# 2150
intptr_t Cyc_Tcutil_coerce_sint_type(struct Cyc_Absyn_Exp*e){intptr_t _T0;_T0= Cyc_Tcutil_coerce_Xint_type(Cyc_Absyn_sint_type,e);return _T0;}
# 2154
intptr_t Cyc_Tcutil_force_type2bool(intptr_t desired,void*t){void*_T0;intptr_t _T1;void*_T2;intptr_t _T3;_T1= desired;
if(!_T1)goto _TL3E1;_T0= Cyc_Absyn_true_type;goto _TL3E2;_TL3E1: _T0= Cyc_Absyn_false_type;_TL3E2: _T2= t;Cyc_Unify_unify(_T0,_T2);_T3= 
Cyc_Absyn_type2bool(desired,t);return _T3;}
# 2160
void*Cyc_Tcutil_force_bounds_one(void*t){void*_T0;void*_T1;void*_T2;_T0= t;_T1= 
Cyc_Absyn_bounds_one();Cyc_Unify_unify(_T0,_T1);_T2= 
Cyc_Absyn_compress(t);return _T2;}
# 2165
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_thin_bound(struct Cyc_List_List*ts){struct Cyc_List_List*_T0;void*_T1;void*_T2;int*_T3;int _T4;void*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;uintptr_t _T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Exp*_TA;_T0= 
_check_null(ts);_T1= _T0->hd;{void*t=Cyc_Absyn_compress(_T1);struct Cyc_Absyn_Exp*_TB;_T2= t;_T3= (int*)_T2;_T4= *_T3;if(_T4!=9)goto _TL3E3;_T5= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T5;_TB= _TC->f1;}{struct Cyc_Absyn_Exp*e=_TB;_T6= e;
# 2169
return _T6;}_TL3E3: _T7= t;_T8= (uintptr_t)0U;{
# 2171
struct Cyc_Absyn_Exp*v=Cyc_Absyn_valueof_exp(_T7,_T8);_T9= v;
_T9->topt= Cyc_Absyn_uint_type;_TA= v;
return _TA;};}}
# 2177
void*Cyc_Tcutil_get_pointer_bounds(void*ptrtype){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T5;struct Cyc_Absyn_PtrAtts*_T6;struct Cyc_Absyn_PtrAtts*_T7;void*_T8;void*_T9;_T0= ptrtype;_T1= (int*)_T0;_T2= *_T1;if(_T2!=4)goto _TL3E5;_T3= ptrtype;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3;_T4= ptrtype;_T5= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4;_T6= & _T5->f1.ptr_atts;_T9= (struct Cyc_Absyn_PtrAtts*)_T6;}{struct Cyc_Absyn_PtrAtts*pa=(struct Cyc_Absyn_PtrAtts*)_T9;_T7= pa;_T8= _T7->bounds;
# 2180
return _T8;}_TL3E5:
# 2182
 return 0;;}
# 2189
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp_constrain(void*def,void*b,intptr_t c){intptr_t _T0;intptr_t _T1;uintptr_t _T2;void*_T3;void*_T4;void*_T5;void*_T6;void*_T7;intptr_t _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_Typ_Warn_Warg_struct _TA;struct _fat_ptr _TB;int*_TC;int _TD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE;void*_TF;int*_T10;unsigned _T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Warn_Typ_Warn_Warg_struct _T14;struct _fat_ptr _T15;_T0= 
Cyc_Tcutil_is_cvar_type(b);if(!_T0)goto _TL3E7;_T1= c;if(!_T1)goto _TL3E7;_T2= (uintptr_t)0U;_T3= 
# 2192
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T4= _check_null(_T3);_T5= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(def);_T6= _check_null(_T5);_T7= 
# 2192
Cyc_BansheeIf_equality_constraint(_T4,_T6);_T8= 
# 2191
Cyc_BansheeIf_add_constraint(_T2,_T7);if(_T8)goto _TL3E9;else{goto _TL3EB;}
# 2194
_TL3EB:{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;({__typeof__(_tag_fat("get_bounds_exp -- unable to constrain cvar ",sizeof(char),44U))_T17=_tag_fat("get_bounds_exp -- unable to constrain cvar ",sizeof(char),44U);_T16.f1= _T17;});_T9= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_T9;{struct Cyc_Warn_Typ_Warn_Warg_struct _T17;_T17.tag= 2;_T17.f1= b;_TA= _T17;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T17=_TA;void*_T18[2];_T18[0]= & _T16;_T18[1]= & _T17;_TB= _tag_fat(_T18,sizeof(void*),2);Cyc_Warn_impos2(_TB);}}goto _TL3EA;_TL3E9: _TL3EA: goto _TL3E8;_TL3E7: _TL3E8:
# 2197
 Cyc_Unify_unify(def,b);{
void*_T16=Cyc_Absyn_compress(b);struct Cyc_List_List*_T17;_TC= (int*)_T16;_TD= *_TC;if(_TD!=0)goto _TL3EC;_TE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16;_TF= _TE->f1;_T10= (int*)_TF;_T11= *_T10;switch(_T11){case 14:
# 2200
 return 0;case 13:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16;_T17= _T18->f2;}{struct Cyc_List_List*ts=_T17;_T12= 
# 2202
Cyc_Tcutil_get_thin_bound(ts);return _T12;}default: goto _LL5;}goto _TL3ED;_TL3EC: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;
# 2204
({__typeof__(_tag_fat("get_bounds_exp: ",sizeof(char),17U))_T19=_tag_fat("get_bounds_exp: ",sizeof(char),17U);_T18.f1= _T19;});_T13= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_T13;{struct Cyc_Warn_Typ_Warn_Warg_struct _T19;_T19.tag= 2;_T19.f1= b;_T14= _T19;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T19=_T14;void*_T1A[2];_T1A[0]= & _T18;_T1A[1]= & _T19;_T15= _tag_fat(_T1A,sizeof(void*),2);Cyc_Warn_impos2(_T15);}}_TL3ED:;}}
# 2208
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*def,void*b){void*_T0;void*_T1;intptr_t _T2;struct Cyc_Absyn_Exp*_T3;_T0= def;_T1= b;_T2= (intptr_t)0;_T3= 
Cyc_Tcutil_get_bounds_exp_constrain(_T0,_T1,_T2);return _T3;}
# 2212
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_ptr_bounds_exp(void*def,void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Warn_Typ_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=4)goto _TL3EF;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= _TA->f1;_T3= _T2.ptr_atts;_T9= _T3.bounds;}{void*b=_T9;_T4= 
# 2215
Cyc_Tcutil_get_bounds_exp(def,b);return _T4;}_TL3EF:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 2217
({__typeof__(_tag_fat("get_ptr_bounds_exp not pointer: ",sizeof(char),33U))_TB=_tag_fat("get_ptr_bounds_exp not pointer: ",sizeof(char),33U);_TA.f1= _TB;});_T5= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T5;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB;_TB.tag= 2;_TB.f1= t;_T6= _TB;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB=_T6;void*_TC[2];_TC[0]= & _TA;_TC[1]= & _TB;_T7= _tag_fat(_TC,sizeof(void*),2);Cyc_Warn_impos2(_T7);}};}
# 2222
void*Cyc_Tcutil_any_bool(struct Cyc_List_List*tvs){struct Cyc_Core_Opt*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;void*_T3;_T0= & Cyc_Kinds_boolko;_T1= (struct Cyc_Core_Opt*)_T0;{struct Cyc_Core_Opt*_T4=_cycalloc(sizeof(struct Cyc_Core_Opt));_T4->v= tvs;_T2= (struct Cyc_Core_Opt*)_T4;}_T3= Cyc_Absyn_new_evar(_T1,_T2);return _T3;}
# 2224
void*Cyc_Tcutil_any_bounds(struct Cyc_List_List*tvs){struct Cyc_Core_Opt*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;void*_T3;_T0= & Cyc_Kinds_ptrbko;_T1= (struct Cyc_Core_Opt*)_T0;{struct Cyc_Core_Opt*_T4=_cycalloc(sizeof(struct Cyc_Core_Opt));_T4->v= tvs;_T2= (struct Cyc_Core_Opt*)_T4;}_T3= Cyc_Absyn_new_evar(_T1,_T2);return _T3;}
# 2226
void*Cyc_Tcutil_pointer_elt_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;void*_T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;struct _fat_ptr _T5;
void*_T6=Cyc_Absyn_compress(t);void*_T7;_T0= (int*)_T6;_T1= *_T0;if(_T1!=4)goto _TL3F1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T2= _T8->f1;_T7= _T2.elt_type;}{void*e=_T7;_T3= e;
# 2229
return _T3;}_TL3F1:{struct Cyc_Warn_String_Warn_Warg_struct _T8;_T8.tag= 0;
# 2231
({__typeof__(_tag_fat("pointer_elt_type",sizeof(char),17U))_T9=_tag_fat("pointer_elt_type",sizeof(char),17U);_T8.f1= _T9;});_T4= _T8;}{struct Cyc_Warn_String_Warn_Warg_struct _T8=_T4;void*_T9[1];_T9[0]= & _T8;_T5= _tag_fat(_T9,sizeof(void*),1);Cyc_Warn_impos2(_T5);};}
# 2234
void*Cyc_Tcutil_pointer_region(void*t){int*_T0;int _T1;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2;struct Cyc_Absyn_PtrAtts*_T3;struct Cyc_Absyn_PtrAtts*_T4;void*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=4)goto _TL3F3;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T3= & _T2->f1.ptr_atts;_T9= (struct Cyc_Absyn_PtrAtts*)_T3;}{struct Cyc_Absyn_PtrAtts*p=(struct Cyc_Absyn_PtrAtts*)_T9;_T4= p;_T5= _T4->eff;
# 2237
return _T5;}_TL3F3:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 2239
({__typeof__(_tag_fat("pointer_elt_type",sizeof(char),17U))_TB=_tag_fat("pointer_elt_type",sizeof(char),17U);_TA.f1= _TB;});_T6= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T6;void*_TB[1];_TB[0]= & _TA;_T7= _tag_fat(_TB,sizeof(void*),1);Cyc_Warn_impos2(_T7);};}
# 2243
intptr_t Cyc_Tcutil_rgn_of_pointer(void*t,void**rgn){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;void**_T4;intptr_t _T5;intptr_t _T6;
void*_T7=Cyc_Absyn_compress(t);void*_T8;_T0= (int*)_T7;_T1= *_T0;if(_T1!=4)goto _TL3F5;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T2= _T9->f1;_T3= _T2.ptr_atts;_T8= _T3.eff;}{void*r=_T8;_T4= rgn;
# 2246
*_T4= r;_T5= (intptr_t)1;
return _T5;}_TL3F5: _T6= (intptr_t)0;
# 2249
return _T6;;}
# 2253
void*Cyc_Tcutil_pointer_aqual(void*t){int*_T0;int _T1;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2;struct Cyc_Absyn_PtrAtts*_T3;struct Cyc_Absyn_PtrAtts*_T4;void*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=4)goto _TL3F7;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T3= & _T2->f1.ptr_atts;_T9= (struct Cyc_Absyn_PtrAtts*)_T3;}{struct Cyc_Absyn_PtrAtts*p=(struct Cyc_Absyn_PtrAtts*)_T9;_T4= p;_T5= _T4->aqual;
# 2256
return _T5;}_TL3F7:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 2258
({__typeof__(_tag_fat("pointer_elt_type",sizeof(char),17U))_TB=_tag_fat("pointer_elt_type",sizeof(char),17U);_TA.f1= _TB;});_T6= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T6;void*_TB[1];_TB[0]= & _TA;_T7= _tag_fat(_TB,sizeof(void*),1);Cyc_Warn_impos2(_T7);};}
# 2264
intptr_t Cyc_Tcutil_admits_zero(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;intptr_t _T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrAtts _T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;int _TB;intptr_t _TC;intptr_t _TD;void*_TE;intptr_t _TF;intptr_t _T10;
void*_T11=Cyc_Absyn_compress(t);void*_T12;void*_T13;_T0= (int*)_T11;_T1= *_T0;switch(_T1){case 0: _T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 1: goto _LL4;case 2: _LL4: _T6= (intptr_t)1;
# 2268
return _T6;default: goto _LL7;};case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T14=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T11;_T7= _T14->f1;_T8= _T7.ptr_atts;_T13= _T8.nullable;_T9= _T14->f1;_TA= _T9.ptr_atts;_T12= _TA.bounds;}{void*nullable=_T13;void*bounds=_T12;_TC= 
# 2273
Cyc_Unify_unify(Cyc_Absyn_fat_bound_type,bounds);if(_TC)goto _TL3FB;else{goto _TL3FD;}_TL3FD: _TD= (intptr_t)0;_TE= nullable;_TB= Cyc_Tcutil_force_type2bool(_TD,_TE);goto _TL3FC;_TL3FB: _TB= 0;_TL3FC: _TF= (intptr_t)_TB;return _TF;}default: _LL7: _T10= (intptr_t)0;
# 2275
return _T10;};}
# 2280
intptr_t Cyc_Tcutil_is_zero(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Wchar_c _T5;unsigned _T6;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Int_c _T9;struct _tuple6 _TA;int _TB;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Char_c _TE;struct _tuple4 _TF;char _T10;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T11;union Cyc_Absyn_Cnst _T12;struct _union_Cnst_Short_c _T13;struct _tuple5 _T14;short _T15;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T16;union Cyc_Absyn_Cnst _T17;struct _union_Cnst_Long_c _T18;struct _tuple7 _T19;long long _T1A;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1B;union Cyc_Absyn_Cnst _T1C;struct _union_Cnst_LongLong_c _T1D;struct _tuple7 _T1E;long long _T1F;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T20;union Cyc_Absyn_Cnst _T21;struct _union_Cnst_Int128_c _T22;struct _tuple7 _T23;long long _T24;union Cyc_Absyn_Cnst _T25;struct _union_Cnst_Wchar_c _T26;struct _fat_ptr _T27;unsigned char*_T28;const char*_T29;const char*_T2A;char _T2B;int _T2C;struct _fat_ptr _T2D;unsigned char*_T2E;const char*_T2F;char _T30;int _T31;struct _fat_ptr _T32;unsigned char*_T33;const char*_T34;char _T35;int _T36;struct _fat_ptr _T37;unsigned char*_T38;const char*_T39;char _T3A;int _T3B;intptr_t _T3C;int _T3D;unsigned long _T3E;unsigned long _T3F;struct _fat_ptr _T40;unsigned char*_T41;const char*_T42;int _T43;char _T44;int _T45;intptr_t _T46;intptr_t _T47;intptr_t _T48;intptr_t _T49;void*_T4A;int _T4B;intptr_t _T4C;intptr_t _T4D;intptr_t _T4E;_T0= e;{
void*_T4F=_T0->r;struct Cyc_Absyn_Exp*_T50;void*_T51;struct _fat_ptr _T52;_T1= (int*)_T4F;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T4F;_T4= _T3->f1;_T5= _T4.Wchar_c;_T6= _T5.tag;switch(_T6){case 5: _T7= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T4F;_T8= _T7->f1;_T9= _T8.Int_c;_TA= _T9.val;_TB= _TA.f1;if(_TB!=0)goto _TL400;goto _LL4;_TL400: goto _LL13;case 2: _TC= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T4F;_TD= _TC->f1;_TE= _TD.Char_c;_TF= _TE.val;_T10= _TF.f1;if(_T10!=0)goto _TL402;_LL4: goto _LL6;_TL402: goto _LL13;case 4: _T11= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T4F;_T12= _T11->f1;_T13= _T12.Short_c;_T14= _T13.val;_T15= _T14.f1;if(_T15!=0)goto _TL404;_LL6: goto _LL8;_TL404: goto _LL13;case 6: _T16= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T4F;_T17= _T16->f1;_T18= _T17.Long_c;_T19= _T18.val;_T1A= _T19.f1;if(_T1A!=0)goto _TL406;_LL8: goto _LLA;_TL406: goto _LL13;case 7: _T1B= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T4F;_T1C= _T1B->f1;_T1D= _T1C.LongLong_c;_T1E= _T1D.val;_T1F= _T1E.f1;if(_T1F!=0)goto _TL408;_LLA: goto _LLC;_TL408: goto _LL13;case 8: _T20= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T4F;_T21= _T20->f1;_T22= _T21.Int128_c;_T23= _T22.val;_T24= _T23.f1;if(_T24!=0)goto _TL40A;_LLC: goto _LLE;_TL40A: goto _LL13;case 3:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T53=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T4F;_T25= _T53->f1;_T26= _T25.Wchar_c;_T52= _T26.val;}{struct _fat_ptr s=_T52;
# 2291
unsigned long l=Cyc_strlen(s);
int i=0;
if(l < 2UL)goto _TL40C;_T27= s;_T28= _T27.curr;_T29= (const char*)_T28;_T2A= _check_null(_T29);_T2B= _T2A[0];_T2C= (int)_T2B;if(_T2C!=92)goto _TL40C;_T2D= s;_T2E= _T2D.curr;_T2F= (const char*)_T2E;_T30= _T2F[1];_T31= (int)_T30;
if(_T31!=48)goto _TL40E;
i= 2;goto _TL40F;
_TL40E: _T32= s;_T33= _T32.curr;_T34= (const char*)_T33;_T35= _T34[1];_T36= (int)_T35;if(_T36!=120)goto _TL410;if(l < 3UL)goto _TL410;_T37= s;_T38= _T37.curr;_T39= (const char*)_T38;_T3A= _T39[2];_T3B= (int)_T3A;if(_T3B!=48)goto _TL410;
i= 3;goto _TL411;
# 2299
_TL410: _T3C= (intptr_t)0;return _T3C;_TL411: _TL40F:
 _TL415: _T3D= i;_T3E= (unsigned long)_T3D;_T3F= l;if(_T3E < _T3F)goto _TL413;else{goto _TL414;}
_TL413: _T40= s;_T41= _T40.curr;_T42= (const char*)_T41;_T43= i;_T44= _T42[_T43];_T45= (int)_T44;if(_T45==48)goto _TL416;_T46= (intptr_t)0;
return _T46;_TL416:
# 2300
 i= i + 1;goto _TL415;_TL414: _T47= (intptr_t)1;
# 2303
return _T47;_TL40C: _T48= (intptr_t)0;
# 2305
return _T48;}default: goto _LL13;};case 2: _LLE: _T49= (intptr_t)1;
# 2289
return _T49;case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T53=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T4F;_T4A= _T53->f1;_T51= (void*)_T4A;_T50= _T53->f2;}{void*t=_T51;struct Cyc_Absyn_Exp*e2=_T50;_T4C= 
# 2307
Cyc_Tcutil_is_zero(e2);if(!_T4C)goto _TL418;_T4B= Cyc_Tcutil_admits_zero(t);goto _TL419;_TL418: _T4B= 0;_TL419: _T4D= (intptr_t)_T4B;return _T4D;}default: _LL13: _T4E= (intptr_t)0;
# 2309
return _T4E;};}}
# 2315
intptr_t Cyc_Tcutil_zero_to_null(void*t2,struct Cyc_Absyn_Exp*e1){intptr_t _T0;intptr_t _T1;void*_T2;int*_T3;int _T4;void*_T5;struct Cyc_Absyn_PtrInfo _T6;struct Cyc_Absyn_PtrAtts _T7;intptr_t _T8;void*_T9;intptr_t _TA;intptr_t _TB;struct Cyc_Absyn_Exp*_TC;uintptr_t _TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Exp*_TF;intptr_t _T10;intptr_t _T11;_T0= 
Cyc_Tcutil_is_zero(e1);if(_T0)goto _TL41A;else{goto _TL41C;}
_TL41C: _T1= (intptr_t)0;return _T1;_TL41A: {
void*t=Cyc_Absyn_compress(t2);void*_T12;_T2= t;_T3= (int*)_T2;_T4= *_T3;if(_T4!=4)goto _TL41D;_T5= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5;_T6= _T13->f1;_T7= _T6.ptr_atts;_T12= _T7.nullable;}{void*nbl=_T12;_T8= (intptr_t)1;_T9= nbl;_TA= 
# 2321
Cyc_Tcutil_force_type2bool(_T8,_T9);if(_TA)goto _TL41F;else{goto _TL421;}
_TL421: _TB= (intptr_t)0;return _TB;_TL41F: _TC= e1;_TD= (uintptr_t)0U;_TE= 
Cyc_Absyn_null_exp(_TD);_TC->r= _TE->r;_TF= e1;
_TF->topt= t;_T10= (intptr_t)1;
return _T10;}_TL41D: _T11= (intptr_t)0;
# 2327
return _T11;;}}
# 2331
intptr_t Cyc_Tcutil_is_aliasable_qual(void*aq){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;enum Cyc_Absyn_AliasQualVal _T7;int _T8;int _T9;intptr_t _TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;void*_TE;intptr_t _TF;intptr_t _T10;
void*_T11=Cyc_Absyn_compress(aq);struct Cyc_List_List*_T12;enum Cyc_Absyn_AliasQualVal _T13;_T0= (int*)_T11;_T1= *_T0;if(_T1!=0)goto _TL422;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 16:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T6= _T14->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T15=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T6;_T13= _T15->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_T13;_T7= aqv;_T8= (int)_T7;_T9= _T8==0;_TA= (intptr_t)_T9;
# 2334
return _TA;}case 17:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T12= _T14->f2;}{struct Cyc_List_List*tv_bnd=_T12;_TB= 
# 2336
_check_null(tv_bnd);_TC= _TB->tl;_TD= _check_null(_TC);_TE= _TD->hd;_TF= Cyc_Tcutil_is_aliasable_qual(_TE);return _TF;}default: goto _LL5;}goto _TL423;_TL422: _LL5: _T10= (intptr_t)0;
# 2338
return _T10;_TL423:;}struct _tuple24{struct Cyc_Absyn_Decl*f0;struct Cyc_Absyn_Exp*f1;intptr_t f2;};
# 2347
struct _tuple24 Cyc_Tcutil_insert_alias(struct Cyc_Absyn_Exp*e,void*e_type){struct _tuple1*_T0;struct _tuple1*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct Cyc_Int_pa_PrintArg_struct _T4;int _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;uintptr_t _T8;struct _tuple1*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TC;void*_TD;struct Cyc_Absyn_Exp*_TE;uintptr_t _TF;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T10;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T11;void*_T12;int*_T13;int _T14;struct Cyc_Absyn_PtrInfo _T15;struct Cyc_Absyn_PtrInfo _T16;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T17;void**_T18;struct Cyc_Absyn_PtrInfo _T19;struct Cyc_Absyn_PtrAtts _T1A;void**_T1B;void*_T1C;int*_T1D;int _T1E;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1F;void**_T20;void**_T21;void**_T22;intptr_t _T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct Cyc_Absyn_Exp*_T25;uintptr_t _T26;struct _fat_ptr _T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Vardecl*_T29;struct Cyc_Absyn_Tvar*_T2A;struct Cyc_Absyn_Vardecl*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Exp*_T2D;uintptr_t _T2E;struct _tuple24 _T2F;
static struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct eff_kb={0,(struct Cyc_Absyn_Kind*)& Cyc_Kinds_ek};
intptr_t success=(intptr_t)1;
# 2351
static int counter=0;
struct _tuple1*v;v= _cycalloc(sizeof(struct _tuple1));_T0= v;({__typeof__(Cyc_Absyn_Loc_n())_T30=Cyc_Absyn_Loc_n();_T0->f0= _T30;});_T1= v;{struct _fat_ptr*_T30=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T31;_T31.tag= 1;_T5= counter;counter= _T5 + 1;_T31.f1= _T5;_T4= _T31;}{struct Cyc_Int_pa_PrintArg_struct _T31=_T4;void*_T32[1];_T32[0]= & _T31;_T6= _tag_fat("__aliasvar%d",sizeof(char),13U);_T7= _tag_fat(_T32,sizeof(void*),1);_T3= Cyc_aprintf(_T6,_T7);}*_T30= _T3;_T2= (struct _fat_ptr*)_T30;}_T1->f1= _T2;_T8= (uintptr_t)0U;_T9= v;_TA= e_type;_TB= e;{
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(_T8,_T9,_TA,_TB,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T30=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T30->tag= 4;
_T30->f1= vd;_TC= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T30;}_TD= (void*)_TC;_TE= e;_TF= _TE->loc;{struct Cyc_Absyn_Exp*ve=Cyc_Absyn_varb_exp(_TD,_TF);_T10= & eff_kb;_T11= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T10;_T12= (void*)_T11;{
# 2360
struct Cyc_Absyn_Tvar*tv=Cyc_Tcutil_new_tvar(_T12);{
void*_T30=Cyc_Absyn_compress(e_type);void*_T31;void*_T32;struct Cyc_Absyn_Tqual _T33;void*_T34;_T13= (int*)_T30;_T14= *_T13;if(_T14!=4)goto _TL425;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T35=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T30;_T15= _T35->f1;_T34= _T15.elt_type;_T16= _T35->f1;_T33= _T16.elt_tq;_T17= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T30;_T18= & _T17->f1.ptr_atts.eff;_T32= (void**)_T18;_T19= _T35->f1;_T1A= _T19.ptr_atts;_T31= _T1A.aqual;}{void*et=_T34;struct Cyc_Absyn_Tqual tq=_T33;void**old_r=(void**)_T32;void*aq=_T31;_T1B= old_r;_T1C= *_T1B;{
# 2363
void*_T35=Cyc_Absyn_compress(_T1C);struct Cyc_Core_Opt*_T36;void*_T37;_T1D= (int*)_T35;_T1E= *_T1D;if(_T1E!=1)goto _TL427;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T38=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T35;_T1F= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T35;_T20= & _T1F->f2;_T37= (void**)_T20;_T36= _T38->f4;}{void**topt=(void**)_T37;struct Cyc_Core_Opt*ts=_T36;
# 2365
void*new_r=Cyc_Absyn_var_type(tv);_T21= topt;
*_T21= new_r;goto _LL5;}_TL427: _T22= old_r;
# 2385
({__typeof__(Cyc_Absyn_var_type(tv))_T38=Cyc_Absyn_var_type(tv);*_T22= _T38;});goto _LL5;_LL5:;}_T23= 
# 2391
Cyc_Tcutil_is_aliasable_qual(aq);if(_T23)goto _TL429;else{goto _TL42B;}
# 2393
_TL42B:{struct Cyc_Warn_String_Warn_Warg_struct _T35;_T35.tag= 0;({__typeof__(_tag_fat("Automatic alias coercion of restricted pointers not supported",sizeof(char),62U))_T36=_tag_fat("Automatic alias coercion of restricted pointers not supported",sizeof(char),62U);_T35.f1= _T36;});_T24= _T35;}{struct Cyc_Warn_String_Warn_Warg_struct _T35=_T24;void*_T36[1];_T36[0]= & _T35;_T25= e;_T26= _T25->loc;_T27= _tag_fat(_T36,sizeof(void*),1);Cyc_Warn_err2(_T26,_T27);}
success= (intptr_t)0;goto _TL42A;_TL429: _TL42A: goto _LL0;}_TL425: goto _LL0;_LL0:;}_T28= e;
# 2400
_T28->topt= 0;_T29= vd;
_T29->initializer= 0;_T2A= tv;_T2B= vd;_T2C= e;_T2D= e;_T2E= _T2D->loc;{
# 2404
struct Cyc_Absyn_Decl*d=Cyc_Absyn_alias_decl(_T2A,_T2B,_T2C,_T2E);{struct _tuple24 _T30;
# 2406
_T30.f0= d;_T30.f1= ve;_T30.f2= success;_T2F= _T30;}return _T2F;}}}}}
# 2411
static intptr_t Cyc_Tcutil_can_insert_alias(struct Cyc_List_List*aqb,struct Cyc_Absyn_Exp*e,void*e_type,void*wants_type,uintptr_t loc){intptr_t _T0;struct Cyc_List_List*_T1;void*_T2;intptr_t _T3;intptr_t _T4;intptr_t _T5;int*_T6;int _T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrAtts _T9;struct Cyc_Absyn_PtrInfo _TA;struct Cyc_Absyn_PtrAtts _TB;intptr_t _TC;intptr_t _TD;int _TE;struct Cyc_Absyn_Kind*_TF;enum Cyc_Absyn_KindQual _T10;int _T11;intptr_t _T12;intptr_t _T13;intptr_t _T14;_T0= 
# 2414
Cyc_Tcutil_is_noalias_path(aqb,e);if(!_T0)goto _TL42C;_T1= aqb;_T2= e_type;_T3= (intptr_t)0;_T4= Cyc_Tcutil_is_noalias_pointer(_T1,_T2,_T3);if(!_T4)goto _TL42C;_T5= 
Cyc_Tcutil_is_pointer_type(e_type);
# 2414
if(!_T5)goto _TL42C;{
# 2418
void*_T15=Cyc_Absyn_compress(wants_type);void*_T16;void*_T17;_T6= (int*)_T15;_T7= *_T6;if(_T7!=4)goto _TL42E;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T15;_T8= _T18->f1;_T9= _T8.ptr_atts;_T17= _T9.eff;_TA= _T18->f1;_TB= _TA.ptr_atts;_T16= _TB.aqual;}{void*r2=_T17;void*aq=_T16;_TC= 
# 2420
Cyc_Tcutil_is_heap_rgn_type(r2);if(!_TC)goto _TL430;_TD= (intptr_t)0;
return _TD;_TL430: {
struct Cyc_Absyn_Kind*k=Cyc_Tcutil_type_kind(r2);_TF= k;_T10= _TF->kind;_T11= (int)_T10;
if(_T11!=3)goto _TL432;_TE= Cyc_Tcutil_is_aliasable_qual(aq);goto _TL433;_TL432: _TE= 0;_TL433: _T12= (intptr_t)_TE;return _T12;}}_TL42E: _T13= (intptr_t)0;
# 2425
return _T13;;}goto _TL42D;_TL42C: _TL42D: _T14= (intptr_t)0;
# 2428
return _T14;}
# 2433
intptr_t Cyc_Tcutil_coerce_arg(struct Cyc_List_List*aqb,struct Cyc_Absyn_Exp*e,void*t2,intptr_t*alias_coercion){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;intptr_t _T3;intptr_t _T4;intptr_t _T5;intptr_t _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Typ_Warn_Warg_struct _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_Typ_Warn_Warg_struct _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Absyn_Exp*_TC;uintptr_t _TD;struct _fat_ptr _TE;intptr_t _TF;intptr_t _T10;intptr_t _T11;intptr_t _T12;intptr_t _T13;struct _tuple17 _T14;void*_T15;int*_T16;int _T17;void*_T18;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T19;struct Cyc_Core_Opt*_T1A;void*_T1B;struct Cyc_Core_Opt*_T1C;void*_T1D;struct Cyc_Absyn_Kind*_T1E;enum Cyc_Absyn_KindQual _T1F;int _T20;void*_T21;int*_T22;int _T23;void*_T24;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T25;void*_T26;int*_T27;int _T28;void*_T29;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2A;void*_T2B;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2C;enum Cyc_Absyn_Sign _T2D;intptr_t _T2E;intptr_t _T2F;intptr_t*_T30;uintptr_t _T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_Exp*_T33;void*_T34;void*_T35;struct Cyc_Absyn_Exp*_T36;uintptr_t _T37;struct Cyc_Absyn_Exp*_T38;uintptr_t _T39;void*_T3A;void*_T3B;enum Cyc_Absyn_Coercion _T3C;int _T3D;enum Cyc_Absyn_Coercion _T3E;int _T3F;intptr_t*_T40;uintptr_t _T41;intptr_t*_T42;intptr_t _T43;intptr_t*_T44;uintptr_t _T45;intptr_t*_T46;intptr_t _T47;struct Cyc_Warn_String_Warn_Warg_struct _T48;struct Cyc_Warn_Exp_Warn_Warg_struct _T49;struct Cyc_Warn_String_Warn_Warg_struct _T4A;struct Cyc_Warn_Typ_Warn_Warg_struct _T4B;struct Cyc_Warn_String_Warn_Warg_struct _T4C;struct Cyc_Warn_Typ_Warn_Warg_struct _T4D;struct Cyc_Absyn_Exp*_T4E;uintptr_t _T4F;struct _fat_ptr _T50;intptr_t _T51;intptr_t _T52;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);_T3= 
# 2437
Cyc_Tcutil_is_arithmetic_type(t2);if(!_T3)goto _TL434;_T4= Cyc_Tcutil_is_arithmetic_type(t1);if(!_T4)goto _TL434;_T5= Cyc_Tcutil_is_tag_type(t2);if(_T5)goto _TL434;else{goto _TL436;}
# 2439
_TL436: _T6= Cyc_Tcutil_will_lose_precision(t1,t2);if(!_T6)goto _TL437;{struct Cyc_Warn_String_Warn_Warg_struct _T53;_T53.tag= 0;
({__typeof__(_tag_fat("integral size mismatch; ",sizeof(char),25U))_T54=_tag_fat("integral size mismatch; ",sizeof(char),25U);_T53.f1= _T54;});_T7= _T53;}{struct Cyc_Warn_String_Warn_Warg_struct _T53=_T7;{struct Cyc_Warn_Typ_Warn_Warg_struct _T54;_T54.tag= 2;_T54.f1= t1;_T8= _T54;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T54=_T8;{struct Cyc_Warn_String_Warn_Warg_struct _T55;_T55.tag= 0;({__typeof__(_tag_fat(" -> ",sizeof(char),5U))_T56=_tag_fat(" -> ",sizeof(char),5U);_T55.f1= _T56;});_T9= _T55;}{struct Cyc_Warn_String_Warn_Warg_struct _T55=_T9;{struct Cyc_Warn_Typ_Warn_Warg_struct _T56;_T56.tag= 2;_T56.f1= t2;_TA= _T56;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T56=_TA;{struct Cyc_Warn_String_Warn_Warg_struct _T57;_T57.tag= 0;({__typeof__(_tag_fat(" conversion supplied",sizeof(char),21U))_T58=_tag_fat(" conversion supplied",sizeof(char),21U);_T57.f1= _T58;});_TB= _T57;}{struct Cyc_Warn_String_Warn_Warg_struct _T57=_TB;void*_T58[5];_T58[0]= & _T53;_T58[1]= & _T54;_T58[2]= & _T55;_T58[3]= & _T56;_T58[4]= & _T57;_TC= e;_TD= _TC->loc;_TE= _tag_fat(_T58,sizeof(void*),5);Cyc_Warn_warn2(_TD,_TE);}}}}}goto _TL438;_TL437: _TL438:
 Cyc_Tcutil_unchecked_cast(e,t2,1U);_TF= (intptr_t)1;
return _TF;_TL434: _T10= 
# 2445
Cyc_Tcutil_zero_to_null(t2,e);if(!_T10)goto _TL439;_T11= (intptr_t)1;
return _T11;_TL439: _T12= 
# 2450
Cyc_Tcutil_is_integral_type(t1);if(!_T12)goto _TL43B;_T13= Cyc_Tcutil_is_boxed(t1);if(_T13)goto _TL43B;else{goto _TL43D;}
_TL43D:{struct _tuple17 _T53;({__typeof__(Cyc_Absyn_compress(t1))_T54=Cyc_Absyn_compress(t1);_T53.f0= _T54;});({__typeof__(Cyc_Absyn_compress(t2))_T54=Cyc_Absyn_compress(t2);_T53.f1= _T54;});_T14= _T53;}{struct _tuple17 _T53=_T14;struct Cyc_Absyn_Kind*_T54;void*_T55;_T15= _T53.f1;_T16= (int*)_T15;_T17= *_T16;if(_T17!=1)goto _TL43E;_T18= _T53.f1;_T19= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T18;_T1A= _T19->f1;if(_T1A==0)goto _TL440;_T55= _T53.f0;_T1B= _T53.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T56=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T1B;_T1C= _T56->f1;{struct Cyc_Core_Opt _T57=*_T1C;_T1D= _T57.v;_T54= (struct Cyc_Absyn_Kind*)_T1D;}}_T1E= (struct Cyc_Absyn_Kind*)_T54;_T1F= _T1E->kind;_T20= (int)_T1F;if(_T20!=2)goto _TL442;{void*t1c=_T55;struct Cyc_Absyn_Kind*k=_T54;
# 2453
void*word=Cyc_Absyn_sintptr_type;_T21= t1c;_T22= (int*)_T21;_T23= *_T22;if(_T23!=0)goto _TL444;_T24= t1c;_T25= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24;_T26= _T25->f1;_T27= (int*)_T26;_T28= *_T27;if(_T28!=1)goto _TL446;_T29= t1c;_T2A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T29;_T2B= _T2A->f1;_T2C= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T2B;_T2D= _T2C->f1;if(_T2D!=Cyc_Absyn_Unsigned)goto _TL448;
# 2456
word= Cyc_Absyn_uintptr_type;goto _LL5;_TL448: goto _LL8;_TL446: goto _LL8;_TL444: _LL8: goto _LL5;_LL5: _T2E= 
# 2461
Cyc_Unify_unify(t2,word);if(!_T2E)goto _TL44A;
Cyc_Tcutil_unchecked_cast(e,word,1U);_T2F= (intptr_t)1;
return _T2F;_TL44A: goto _LL0;}_TL442: goto _LL3;_TL440: goto _LL3;_TL43E: _LL3: goto _LL0;_LL0:;}goto _TL43C;_TL43B: _TL43C: {
# 2470
intptr_t do_alias_coercion=(intptr_t)0;_T30= alias_coercion;_T31= (uintptr_t)_T30;
# 2473
if(!_T31)goto _TL44C;_T32= aqb;_T33= e;_T34= t1;_T35= t2;_T36= e;_T37= _T36->loc;
# 2476
do_alias_coercion= Cyc_Tcutil_can_insert_alias(_T32,_T33,_T34,_T35,_T37);goto _TL44D;_TL44C: _TL44D: _T38= e;_T39= _T38->loc;_T3A= t1;_T3B= t2;{
# 2479
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible_warn(_T39,_T3A,_T3B);_T3C= c;_T3D= (int)_T3C;
# 2481
if(_T3D==0)goto _TL44E;_T3E= c;_T3F= (int)_T3E;
if(_T3F==1)goto _TL450;_T40= alias_coercion;_T41= (uintptr_t)_T40;
if(!_T41)goto _TL452;_T42= alias_coercion;
*_T42= do_alias_coercion;goto _TL453;_TL452: _TL453:
 Cyc_Tcutil_unchecked_cast(e,t2,c);goto _TL451;_TL450: _TL451: _T43= Cyc_Flags_warn_alias_coerce;
# 2488
if(!_T43)goto _TL454;_T44= alias_coercion;_T45= (uintptr_t)_T44;if(!_T45)goto _TL454;_T46= alias_coercion;_T47= *_T46;if(!_T47)goto _TL454;{struct Cyc_Warn_String_Warn_Warg_struct _T53;_T53.tag= 0;
({__typeof__(_tag_fat("implicit alias coercion for ",sizeof(char),29U))_T54=_tag_fat("implicit alias coercion for ",sizeof(char),29U);_T53.f1= _T54;});_T48= _T53;}{struct Cyc_Warn_String_Warn_Warg_struct _T53=_T48;{struct Cyc_Warn_Exp_Warn_Warg_struct _T54;_T54.tag= 4;_T54.f1= e;_T49= _T54;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T54=_T49;{struct Cyc_Warn_String_Warn_Warg_struct _T55;_T55.tag= 0;({__typeof__(_tag_fat(":",sizeof(char),2U))_T56=_tag_fat(":",sizeof(char),2U);_T55.f1= _T56;});_T4A= _T55;}{struct Cyc_Warn_String_Warn_Warg_struct _T55=_T4A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T56;_T56.tag= 2;_T56.f1= t1;_T4B= _T56;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T56=_T4B;{struct Cyc_Warn_String_Warn_Warg_struct _T57;_T57.tag= 0;({__typeof__(_tag_fat(" to ",sizeof(char),5U))_T58=_tag_fat(" to ",sizeof(char),5U);_T57.f1= _T58;});_T4C= _T57;}{struct Cyc_Warn_String_Warn_Warg_struct _T57=_T4C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T58;_T58.tag= 2;_T58.f1= t2;_T4D= _T58;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T58=_T4D;void*_T59[6];_T59[0]= & _T53;_T59[1]= & _T54;_T59[2]= & _T55;_T59[3]= & _T56;_T59[4]= & _T57;_T59[5]= & _T58;_T4E= e;_T4F= _T4E->loc;_T50= _tag_fat(_T59,sizeof(void*),6);Cyc_Warn_warn2(_T4F,_T50);}}}}}}goto _TL455;_TL454: _TL455: _T51= (intptr_t)1;
return _T51;_TL44E: _T52= (intptr_t)0;
# 2492
return _T52;}}}}
# 2498
intptr_t Cyc_Tcutil_coerce_assign(struct Cyc_List_List*aqb,struct Cyc_Absyn_Exp*e,void*t){struct Cyc_List_List*_T0;struct Cyc_Absyn_Exp*_T1;void*_T2;intptr_t*_T3;intptr_t _T4;
# 2501
intptr_t bogus=(intptr_t)0;_T0= aqb;_T1= e;_T2= t;_T3= & bogus;_T4= 
Cyc_Tcutil_coerce_arg(_T0,_T1,_T2,_T3);return _T4;}struct _try_env397{int exit;void*ret;struct Cyc_List_List**v0;void**v1;};static void _try_body397(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env397*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;struct _try_env397*_T5;void**_T6;void*_T7;struct _try_env397*_T8;struct _try_env397*_T9;_T0= env_void;{struct _try_env397*env=(struct _try_env397*)_T0;_T1= & Cyc_Tcutil_typecmp__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= env;_T6= _T5->v1;_T7= *_T6;{
# 2519
void*ret=Cyc_List_assoc_cmp(_T1,_T4,_T7);void*_TA=ret;_npop_handler(0);_T8= env;_T8->ret= _TA;_T9= env;_T9->exit= 1;return;}_pop_handler();}}
# 2506
void*Cyc_Tcutil_lookup_aquals_opt(struct Cyc_List_List*aquals_map,void*t){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Kind*_T5;uintptr_t _T6;struct Cyc_Absyn_Kind*_T7;enum Cyc_Absyn_KindQual _T8;int _T9;void(*_TA)(void*env_void);struct _try_env397*_TB;int _TC;void*_TD;char**_TE;char*_TF;char*_T10;int _T11;void*_T12;
void*aqt=t;{struct Cyc_Absyn_Tvar*_T13;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=2)goto _TL456;_T3= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T14=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3;_T13= _T14->f1;}{struct Cyc_Absyn_Tvar*tv=_T13;
# 2510
struct Cyc_Core_Opt _T14=Cyc_Kinds_tvar_kind_opt(tv);struct Cyc_Absyn_Kind*_T15;_T4= _T14.v;_T15= (struct Cyc_Absyn_Kind*)_T4;{struct Cyc_Absyn_Kind*k=_T15;_T5= k;_T6= (uintptr_t)_T5;
if(!_T6)goto _TL458;_T7= k;_T8= _T7->kind;_T9= (int)_T8;if(_T9==7)goto _TL458;
aqt= Cyc_Absyn_aqualsof_type(t);goto _TL459;_TL458: _TL459: goto _LL0;}}_TL456: goto _LL0;_LL0:;}{struct _try_env397 _T13;_T13.exit= 0;_T13.v0= & aquals_map;_T13.v1= & aqt;_TA= _try_body397;_TB= & _T13;_TC= _cyc_try(_TA,_TB);if(!_TC)goto _TL45A;_TD= Cyc_Core_get_exn_thrown();{void*_T14=(void*)_TD;void*_T15;_TE= (char**)_T14;_TF= *_TE;_T10= Cyc_Core_Not_found;if(_TF!=_T10)goto _TL45C;
# 2524
return 0;_TL45C: _T15= _T14;{void*exn=_T15;_rethrow(exn);};}goto _TL45B;_TL45A: _T11= _T13.exit;if(_T11!=1)goto _TL45E;_T12= _T13.ret;return _T12;_TL45E: _TL45B:;}}
# 2528
void*Cyc_Tcutil_lookup_aquals(struct Cyc_List_List*aquals_map,void*t){void*_T0;
void*aq=Cyc_Tcutil_lookup_aquals_opt(aquals_map,t);
if(aq!=0)goto _TL460;_T0= Cyc_Absyn_al_qual_type;goto _TL461;_TL460: _T0= aq;_TL461: return _T0;}
# 2533
static intptr_t Cyc_Tcutil_substitute_vars_exp(struct Cyc_List_List*subst,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;void*_T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple18*_TC;struct Cyc_Absyn_Vardecl*_TD;struct _tuple1*_TE;struct Cyc_Absyn_Vardecl*_TF;struct _tuple1*_T10;int _T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Exp*_T13;intptr_t _T14;struct Cyc_List_List*_T15;intptr_t _T16;_T0= e;{
void*_T17=_T0->r;struct Cyc_Absyn_Vardecl*_T18;_T1= (int*)_T17;_T2= *_T1;if(_T2!=1)goto _TL462;_T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T17;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T17;_T7= _T19->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T1A=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T7;_T18= _T1A->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T18;_T18= vd;goto _LL4;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T17;_T8= _T19->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T1A=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T8;_T18= _T1A->f1;}}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T18;_T18= vd;goto _LL6;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T17;_T9= _T19->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T1A=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T9;_T18= _T1A->f1;}}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T18;{
# 2540
struct Cyc_List_List*s=subst;_TL468: if(s!=0)goto _TL466;else{goto _TL467;}
_TL466: _TA= s;_TB= _TA->hd;_TC= (struct _tuple18*)_TB;{struct _tuple18 _T19=*_TC;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Vardecl*_T1B;_T1B= _T19.f0;_T1A= _T19.f1;{struct Cyc_Absyn_Vardecl*vdopt=_T1B;struct Cyc_Absyn_Exp*e2=_T1A;
if(vdopt!=0)goto _TL469;goto _TL465;_TL469: _TD= vdopt;_TE= _TD->name;_TF= vd;_T10= _TF->name;_T11= 
# 2544
Cyc_Absyn_qvar_cmp(_TE,_T10);if(_T11!=0)goto _TL46B;_T12= e;_T13= e2;
_T12->r= _T13->r;_T14= (intptr_t)0;
return _T14;_TL46B:;}}_TL465: _T15= s;
# 2540
s= _T15->tl;goto _TL468;_TL467:;}goto _LL0;}default: goto _LL7;}goto _TL463;_TL462: _LL7: goto _LL0;_TL463: _LL0:;}_T16= (intptr_t)1;
# 2553
return _T16;}
# 2556
static intptr_t Cyc_Tcutil_substitute_vars_stmt(struct Cyc_List_List*subst,struct Cyc_Absyn_Stmt*e){intptr_t _T0;_T0= (intptr_t)1;return _T0;}static intptr_t Cyc_Tcutil_substitute_vars_exp(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);static void*Cyc_Tcutil_substitute_vars_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_substitute_vars_exp((struct Cyc_List_List*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Tcutil_substitute_vars_exp__fn={(void(*)(void))Cyc_Tcutil_substitute_vars_exp__entry,(void(*)(void))Cyc_Tcutil_substitute_vars_exp};static intptr_t Cyc_Tcutil_substitute_vars_stmt(struct Cyc_List_List*,struct Cyc_Absyn_Stmt*);static void*Cyc_Tcutil_substitute_vars_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_substitute_vars_stmt((struct Cyc_List_List*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Tcutil_substitute_vars_stmt__fn={(void(*)(void))Cyc_Tcutil_substitute_vars_stmt__entry,(void(*)(void))Cyc_Tcutil_substitute_vars_stmt};
# 2558
void Cyc_Tcutil_substitute_vars(struct Cyc_List_List*subst,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_Tcutil_substitute_vars_exp__fn;_T1= & Cyc_Tcutil_substitute_vars_stmt__fn;_T2= subst;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}
# 2563
void Cyc_Tcutil_unchecked_cast(struct Cyc_Absyn_Exp*e,void*t,enum Cyc_Absyn_Coercion c){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;void*_T3;intptr_t _T4;enum Cyc_Absyn_Coercion _T5;int _T6;int*_T7;int _T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;struct Cyc_Int_pa_PrintArg_struct _TB;int _TC;int _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _tuple1*_T10;struct _tuple1*_T11;struct Cyc_Absyn_Exp*_T12;uintptr_t _T13;struct _tuple1*_T14;struct Cyc_Absyn_Vardecl*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T18;void*_T19;struct Cyc_Absyn_Exp*_T1A;uintptr_t _T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Vardecl*_T1D;intptr_t _T1E;struct Cyc_Absyn_Exp*_T1F;struct _tuple18 _T20;struct Cyc_List_List _T21;const struct _CycFn*_T22;const struct _CycFn*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;void*_T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyn_Exp*_T28;intptr_t _T29;struct Cyc_Absyn_Exp*_T2A;uintptr_t _T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Decl*_T2D;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;uintptr_t _T32;struct Cyc_Absyn_Stmt*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Absyn_Exp*_T35;uintptr_t _T36;struct Cyc_Absyn_Stmt*_T37;struct Cyc_Absyn_Exp*_T38;uintptr_t _T39;struct Cyc_Absyn_Stmt*_T3A;struct Cyc_Absyn_Exp*_T3B;uintptr_t _T3C;struct Cyc_Absyn_Exp*_T3D;struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T3E;struct Cyc_Absyn_Exp*_T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct Cyc_Warn_Typ_Warn_Warg_struct _T41;struct Cyc_Warn_String_Warn_Warg_struct _T42;struct Cyc_Warn_Exp_Warn_Warg_struct _T43;struct Cyc_Warn_String_Warn_Warg_struct _T44;struct _fat_ptr _T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T47;struct Cyc_Absyn_Exp*_T48;
static int ucast_ctr=0;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);_T3= t;_T4= Cyc_Unify_unify(_T2,_T3);if(!_T4)goto _TL46D;
return;_TL46D: {
struct Cyc_Absyn_Exp*inner=Cyc_Absyn_copy_exp(e);_T5= c;_T6= (int)_T5;
if(_T6!=3)goto _TL46F;{
void*_T49=Cyc_Absyn_compress(t);struct Cyc_AssnDef_ExistAssnFn*_T4A;struct Cyc_Absyn_Exp*_T4B;struct Cyc_Absyn_Vardecl*_T4C;_T7= (int*)_T49;_T8= *_T7;if(_T8!=12)goto _TL471;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T4D=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T49;_T4C= _T4D->f1;_T4B= _T4D->f2;_T4A= _T4D->f3;}{struct Cyc_Absyn_Vardecl*vd=_T4C;struct Cyc_Absyn_Exp*assn_exp=_T4B;struct Cyc_AssnDef_ExistAssnFn*af=_T4A;
# 2573
struct _fat_ptr*ux;ux= _cycalloc(sizeof(struct _fat_ptr));_T9= ux;{struct Cyc_Int_pa_PrintArg_struct _T4D;_T4D.tag= 1;_TC= ucast_ctr;ucast_ctr= _TC + 1;_TD= _TC;_T4D.f1= (unsigned)_TD;_TB= _T4D;}{struct Cyc_Int_pa_PrintArg_struct _T4D=_TB;void*_T4E[1];_T4E[0]= & _T4D;_TE= _tag_fat("_utmpS%X",sizeof(char),9U);_TF= _tag_fat(_T4E,sizeof(void*),1);_TA= Cyc_aprintf(_TE,_TF);}*_T9= _TA;{
struct _tuple1*x;x= _cycalloc(sizeof(struct _tuple1));_T10= x;({__typeof__(Cyc_Absyn_Loc_n())_T4D=Cyc_Absyn_Loc_n();_T10->f0= _T4D;});_T11= x;_T11->f1= ux;_T12= e;_T13= _T12->loc;_T14= x;_T15= vd;_T16= _T15->type;_T17= inner;{
struct Cyc_Absyn_Vardecl*newvd=Cyc_Absyn_new_vardecl(_T13,_T14,_T16,_T17,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T4D=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T4D->tag= 4;
_T4D->f1= newvd;_T18= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T4D;}_T19= (void*)_T18;_T1A= e;_T1B= _T1A->loc;{struct Cyc_Absyn_Exp*new_arg=Cyc_Absyn_varb_exp(_T19,_T1B);_T1C= new_arg;_T1D= vd;
_T1C->topt= _T1D->type;_T1E= (intptr_t)1;_T1F= assn_exp;{
struct Cyc_Absyn_Exp*chk=Cyc_Tcutil_deep_copy_exp(_T1E,_T1F);{struct _tuple18 _T4D;
_T4D.f0= vd;_T4D.f1= new_arg;_T20= _T4D;}{struct _tuple18 p=_T20;{struct Cyc_List_List _T4D;
_T4D.hd= & p;_T4D.tl= 0;_T21= _T4D;}{struct Cyc_List_List subst=_T21;_T22= & Cyc_Tcutil_substitute_vars_exp__fn;_T23= & Cyc_Tcutil_substitute_vars_stmt__fn;_T24= & subst;_T25= (struct Cyc_List_List*)_T24;_T26= (void*)_T25;_T27= chk;
Cyc_Absyn_visit_exp(_T22,_T23,_T26,_T27);_T28= chk;_T29= (intptr_t)0;_T2A= e;_T2B= _T2A->loc;{
struct Cyc_Absyn_Exp*asrt=Cyc_Absyn_assert_exp(_T28,_T29,_T2B);_T2C= asrt;
_T2C->topt= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Decl*_T4D=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T4E=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T4E->tag= 0;
# 2585
_T4E->f1= newvd;_T2E= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T4E;}_T4D->r= (void*)_T2E;_T2F= e;_T4D->loc= _T2F->loc;_T2D= (struct Cyc_Absyn_Decl*)_T4D;}_T30= asrt;_T31= e;_T32= _T31->loc;_T33= 
Cyc_Absyn_exp_stmt(_T30,_T32);_T34= Cyc_Absyn_copy_exp(new_arg);_T35= e;_T36= _T35->loc;_T37= Cyc_Absyn_exp_stmt(_T34,_T36);_T38= e;_T39= _T38->loc;_T3A= Cyc_Absyn_seq_stmt(_T33,_T37,_T39);_T3B= e;_T3C= _T3B->loc;{
# 2584
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_decl_stmt(_T2D,_T3A,_T3C);_T3D= e;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T4D=_cycalloc(sizeof(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct));_T4D->tag= 36;
# 2587
_T4D->f1= s;_T3E= (struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T4D;}_T3D->r= (void*)_T3E;_T3F= e;
_T3F->topt= t;goto _LL0;}}}}}}}}}_TL471:{struct Cyc_Warn_String_Warn_Warg_struct _T4D;_T4D.tag= 0;
# 2591
({__typeof__(_tag_fat("unchecked_cast (",sizeof(char),17U))_T4E=_tag_fat("unchecked_cast (",sizeof(char),17U);_T4D.f1= _T4E;});_T40= _T4D;}{struct Cyc_Warn_String_Warn_Warg_struct _T4D=_T40;{struct Cyc_Warn_Typ_Warn_Warg_struct _T4E;_T4E.tag= 2;_T4E.f1= t;_T41= _T4E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T4E=_T41;{struct Cyc_Warn_String_Warn_Warg_struct _T4F;_T4F.tag= 0;({__typeof__(_tag_fat(")",sizeof(char),2U))_T50=_tag_fat(")",sizeof(char),2U);_T4F.f1= _T50;});_T42= _T4F;}{struct Cyc_Warn_String_Warn_Warg_struct _T4F=_T42;{struct Cyc_Warn_Exp_Warn_Warg_struct _T50;_T50.tag= 4;_T50.f1= e;_T43= _T50;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T50=_T43;{struct Cyc_Warn_String_Warn_Warg_struct _T51;_T51.tag= 0;({__typeof__(_tag_fat(" with Subset_coercion",sizeof(char),22U))_T52=_tag_fat(" with Subset_coercion",sizeof(char),22U);_T51.f1= _T52;});_T44= _T51;}{struct Cyc_Warn_String_Warn_Warg_struct _T51=_T44;void*_T52[5];_T52[0]= & _T4D;_T52[1]= & _T4E;_T52[2]= & _T4F;_T52[3]= & _T50;_T52[4]= & _T51;_T45= _tag_fat(_T52,sizeof(void*),5);Cyc_Warn_impos2(_T45);}}}}}_LL0:;}goto _TL470;
# 2594
_TL46F: _T46= e;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T49=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T49->tag= 14;_T49->f1= t;_T49->f2= inner;_T49->f3= (intptr_t)0;_T49->f4= c;_T47= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T49;}_T46->r= (void*)_T47;_T48= e;
_T48->topt= t;_TL470:;}}
# 2600
static int Cyc_Tcutil_tvar_id_counter=0;
int Cyc_Tcutil_new_tvar_id (void){int _T0;int _T1;_T0= Cyc_Tcutil_tvar_id_counter;Cyc_Tcutil_tvar_id_counter= _T0 + 1;_T1= _T0;return _T1;}
# 2603
static int Cyc_Tcutil_tvar_counter=0;
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(void*k){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_Int_pa_PrintArg_struct _T3;int _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;{struct Cyc_Absyn_Tvar*_T7=_cycalloc(sizeof(struct Cyc_Absyn_Tvar));{struct _fat_ptr*_T8=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T9;_T9.tag= 1;_T4= Cyc_Tcutil_tvar_counter;
Cyc_Tcutil_tvar_counter= _T4 + 1;_T9.f1= _T4;_T3= _T9;}{struct Cyc_Int_pa_PrintArg_struct _T9=_T3;void*_TA[1];_TA[0]= & _T9;_T5= _tag_fat("#%d",sizeof(char),4U);_T6= _tag_fat(_TA,sizeof(void*),1);_T2= Cyc_aprintf(_T5,_T6);}*_T8= _T2;_T1= (struct _fat_ptr*)_T8;}_T7->name= _T1;_T7->identity= - 1;_T7->kind= k;_T7->aquals_bound= 0;_T0= (struct Cyc_Absyn_Tvar*)_T7;}return _T0;}
# 2607
intptr_t Cyc_Tcutil_is_temp_tvar(struct Cyc_Absyn_Tvar*t){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;char _T5;int _T6;int _T7;intptr_t _T8;_T0= t;_T1= _T0->name;_T2= _T1[0];_T3= _check_fat_subscript(_T2,sizeof(char),0U);_T4= (const char*)_T3;_T5= *_T4;_T6= (int)_T5;_T7= _T6==35;_T8= (intptr_t)_T7;return _T8;}
# 2610
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;void*_T1;struct Cyc_Absyn_Fndecl*_T2;struct Cyc_Absyn_FnInfo _T3;struct Cyc_List_List*_T4;void*_T5;intptr_t _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_Fndecl*_TA;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB;void*_TC;struct Cyc_Absyn_Fndecl*_TD;void*_TE;_T0= fd;_T1= _T0->cached_type;
if(_T1!=0)goto _TL473;{
# 2617
struct Cyc_List_List*fn_type_atts=0;_T2= fd;_T3= _T2->i;{
struct Cyc_List_List*atts=_T3.attributes;_TL478: if(atts!=0)goto _TL476;else{goto _TL477;}
_TL476: _T4= atts;_T5= _T4->hd;_T6= Cyc_Atts_fntype_att(_T5);if(!_T6)goto _TL479;{struct Cyc_List_List*_TF=_cycalloc(sizeof(struct Cyc_List_List));_T8= atts;
_TF->hd= _T8->hd;_TF->tl= fn_type_atts;_T7= (struct Cyc_List_List*)_TF;}fn_type_atts= _T7;goto _TL47A;_TL479: _TL47A: _T9= atts;
# 2618
atts= _T9->tl;goto _TL478;_TL477:;}_TA= fd;{
# 2621
struct Cyc_Absyn_FnInfo type_info=_TA->i;
type_info.attributes= fn_type_atts;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_TF->tag= 6;
_TF->f1= type_info;_TB= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TF;}_TC= (void*)_TB;return _TC;}}_TL473: _TD= fd;_TE= _TD->cached_type;
# 2625
return _TE;}
# 2629
static struct _tuple16*Cyc_Tcutil_map2_tq(struct _tuple16*pr,void*t){struct _tuple16*_T0;struct _tuple16*_T1;struct _tuple16*_T2;void*_T3;struct Cyc_Absyn_Tqual _T4;_T0= pr;{struct _tuple16 _T5=*_T0;_T4= _T5.f0;_T3= _T5.f1;}{struct Cyc_Absyn_Tqual tq=_T4;void*t2=_T3;
# 2631
if(t2!=t)goto _TL47B;_T1= pr;goto _TL47C;_TL47B:{struct _tuple16*_T5=_cycalloc(sizeof(struct _tuple16));_T5->f0= tq;_T5->f1= t;_T2= (struct _tuple16*)_T5;}_T1= _T2;_TL47C: return _T1;}}struct _tuple25{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;};struct _tuple26{struct _tuple25*f0;void*f1;};
# 2633
static struct _tuple26*Cyc_Tcutil_substitute_f1(struct _RegionHandle*rgn,struct _tuple9*y){struct _tuple26*_T0;struct _RegionHandle*_T1;struct _tuple25*_T2;struct _RegionHandle*_T3;struct _tuple9*_T4;struct _tuple9 _T5;struct _tuple9*_T6;struct _tuple9 _T7;struct _tuple9*_T8;struct _tuple9 _T9;_T1= rgn;{struct _tuple26*_TA=_region_malloc(_T1,0U,sizeof(struct _tuple26));_T3= rgn;{struct _tuple25*_TB=_region_malloc(_T3,0U,sizeof(struct _tuple25));_T4= y;_T5= *_T4;
# 2635
_TB->f0= _T5.f0;_T6= y;_T7= *_T6;_TB->f1= _T7.f1;_T2= (struct _tuple25*)_TB;}_TA->f0= _T2;_T8= y;_T9= *_T8;_TA->f1= _T9.f2;_T0= (struct _tuple26*)_TA;}return _T0;}
# 2637
static struct _tuple9*Cyc_Tcutil_substitute_f2(struct _tuple9*orig_arg,void*t){struct _tuple9*_T0;struct _tuple9*_T1;struct _tuple9*_T2;_T0= orig_arg;{
# 2639
struct _tuple9 _T3=*_T0;void*_T4;struct Cyc_Absyn_Tqual _T5;struct _fat_ptr*_T6;_T6= _T3.f0;_T5= _T3.f1;_T4= _T3.f2;{struct _fat_ptr*vopt_orig=_T6;struct Cyc_Absyn_Tqual tq_orig=_T5;void*t_orig=_T4;
if(t!=t_orig)goto _TL47D;_T1= orig_arg;
return _T1;_TL47D:{struct _tuple9*_T7=_cycalloc(sizeof(struct _tuple9));
_T7->f0= vopt_orig;_T7->f1= tq_orig;_T7->f2= t;_T2= (struct _tuple9*)_T7;}return _T2;}}}
# 2650
static struct Cyc_List_List*Cyc_Tcutil_substs(struct _RegionHandle*,struct Cyc_List_List*,struct _RegionHandle*,struct Cyc_List_List*);
# 2652
static struct Cyc_List_List*Cyc_Tcutil_substs_exps(struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 2657
static struct Cyc_Absyn_Exp*Cyc_Tcutil_copye(struct Cyc_Absyn_Exp*old,void*r){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Exp*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Exp));_T1= old;
# 2659
_T4->topt= _T1->topt;_T4->r= r;_T2= old;_T4->loc= _T2->loc;_T3= old;_T4->annot= _T3->annot;_T0= (struct Cyc_Absyn_Exp*)_T4;}return _T0;}
# 2664
struct Cyc_Absyn_Exp*Cyc_Tcutil_rsubsexp(struct _RegionHandle*r,struct Cyc_List_List*inst,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;int _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Exp*_TB;struct _fat_ptr _TC;void*_TD;int _TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Exp*_T1A;struct _fat_ptr _T1B;void*_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct _fat_ptr _T20;void*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T24;void*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T29;void*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Exp*_T32;struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T33;void*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T38;void*_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T3D;void*_T3E;struct Cyc_Absyn_Exp*_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T42;void*_T43;struct Cyc_Absyn_Exp*_T44;void*_T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Absyn_Exp*_T47;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T48;void*_T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Exp*_T4B;struct Cyc_Absyn_Exp*_T4C;struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T4D;void*_T4E;struct Cyc_Absyn_Exp*_T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Exp*_T51;struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T52;void*_T53;struct Cyc_Absyn_Exp*_T54;struct Cyc_Absyn_Exp*_T55;struct Cyc_Absyn_Exp*_T56;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T57;void*_T58;struct Cyc_Absyn_Exp*_T59;struct Cyc_Absyn_Exp*_T5A;struct Cyc_Absyn_Exp*_T5B;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T5C;void*_T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_Absyn_Exp*_T60;struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T61;void*_T62;struct Cyc_Absyn_Exp*_T63;struct Cyc_Absyn_Exp*_T64;struct Cyc_Absyn_Exp*_T65;struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T66;void*_T67;struct Cyc_Absyn_Exp*_T68;void*_T69;struct Cyc_Absyn_Exp*_T6A;struct Cyc_Absyn_Exp*_T6B;struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T6C;void*_T6D;struct Cyc_Absyn_Exp*_T6E;struct Cyc_Absyn_Exp*_T6F;struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T70;void*_T71;struct Cyc_Absyn_Exp*_T72;struct Cyc_Absyn_Exp*_T73;struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T74;void*_T75;void*_T76;struct Cyc_Absyn_Exp*_T77;struct Cyc_Absyn_Exp*_T78;struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T79;void*_T7A;void*_T7B;struct Cyc_Absyn_Exp*_T7C;int*_T7D;int _T7E;struct Cyc_Absyn_Exp*_T7F;struct Cyc_Absyn_Exp*_T80;struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T81;void*_T82;struct Cyc_Absyn_Exp*_T83;struct Cyc_Absyn_Exp*_T84;struct Cyc_Absyn_Exp*_T85;struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T86;void*_T87;struct Cyc_Absyn_Exp*_T88;struct Cyc_Absyn_Exp*_T89;struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T8A;void*_T8B;struct Cyc_Absyn_Exp*_T8C;struct Cyc_Warn_String_Warn_Warg_struct _T8D;struct _fat_ptr _T8E;void*_T8F;_T0= e;{
void*_T90=_T0->r;intptr_t _T91;struct _fat_ptr*_T92;enum Cyc_Absyn_Coercion _T93;intptr_t _T94;struct Cyc_Absyn_VarargCallInfo*_T95;struct Cyc_List_List*_T96;struct Cyc_Absyn_Exp*_T97;struct Cyc_Absyn_Exp*_T98;void*_T99;enum Cyc_Absyn_Primop _T9A;_T1= (int*)_T90;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 31: _LL4: goto _LL6;case 32: _LL6: goto _LL8;case 2: _LL8: goto _LLA;case 1: _LLA: _T3= e;
# 2671
return _T3;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T90;_T9A= _T9B->f1;_T99= _T9B->f2;}{enum Cyc_Absyn_Primop p=_T9A;struct Cyc_List_List*es=_T99;_T4= 
# 2674
Cyc_List_length(es);if(_T4!=1)goto _TL480;_T5= 
_check_null(es);_T6= _T5->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T6;
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL482;_T7= e;goto _TL483;_TL482: _T8= e;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct));_T9B->tag= 3;_T9B->f1= p;{void*_T9C[1];_TB= new_e1;_T9C[0]= (void*)_TB;_TC= _tag_fat(_T9C,sizeof(void*),1);_TA= Cyc_List_list(_TC);}_T9B->f2= _TA;_T9= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T9B;}_TD= (void*)_T9;_T7= Cyc_Tcutil_copye(_T8,_TD);_TL483: return _T7;}
_TL480: _TE= Cyc_List_length(es);if(_TE!=2)goto _TL484;_TF= 
_check_null(es);_T10= _TF->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T10;_T11= es;_T12= _T11->tl;_T13= 
_check_null(_T12);_T14= _T13->hd;{struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_T14;
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(r,inst,e2);
if(new_e1!=e1)goto _TL486;if(new_e2!=e2)goto _TL486;_T15= e;
return _T15;_TL486: _T16= e;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct));_T9B->tag= 3;
_T9B->f1= p;{void*_T9C[2];_T19= new_e1;_T9C[0]= (void*)_T19;_T1A= new_e2;_T9C[1]= (void*)_T1A;_T1B= _tag_fat(_T9C,sizeof(void*),2);_T18= Cyc_List_list(_T1B);}_T9B->f2= _T18;_T17= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T9B;}_T1C= (void*)_T17;_T1D= Cyc_Tcutil_copye(_T16,_T1C);return _T1D;}}_TL484:{struct Cyc_Warn_String_Warn_Warg_struct _T9B;_T9B.tag= 0;
# 2687
({__typeof__(_tag_fat("primop does not have 1 or 2 args!",sizeof(char),34U))_T9C=_tag_fat("primop does not have 1 or 2 args!",sizeof(char),34U);_T9B.f1= _T9C;});_T1F= _T9B;}{struct Cyc_Warn_String_Warn_Warg_struct _T9B=_T1F;void*_T9C[1];_T9C[0]= & _T9B;_T20= _tag_fat(_T9C,sizeof(void*),1);_T21= Cyc_Warn_impos2(_T20);_T1E= (struct Cyc_Absyn_Exp*)_T21;}return _T1E;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T98= _T9B->f2;_T97= _T9B->f3;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_Absyn_Exp*e2=_T98;struct Cyc_Absyn_Exp*e3=_T97;
# 2689
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(r,inst,e2);
struct Cyc_Absyn_Exp*new_e3=Cyc_Tcutil_rsubsexp(r,inst,e3);
if(new_e1!=e1)goto _TL488;if(new_e2!=e2)goto _TL488;if(new_e3!=e3)goto _TL488;_T22= e;
return _T22;_TL488: _T23= e;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct));_T9B->tag= 6;
_T9B->f1= new_e1;_T9B->f2= new_e2;_T9B->f3= new_e3;_T24= (struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T9B;}_T25= (void*)_T24;_T26= Cyc_Tcutil_copye(_T23,_T25);return _T26;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T98= _T9B->f2;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_Absyn_Exp*e2=_T98;
# 2696
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(r,inst,e2);
if(new_e1!=e1)goto _TL48A;if(new_e2!=e2)goto _TL48A;_T27= e;
return _T27;_TL48A: _T28= e;{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct));_T9B->tag= 7;
_T9B->f1= new_e1;_T9B->f2= new_e2;_T29= (struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T9B;}_T2A= (void*)_T29;_T2B= Cyc_Tcutil_copye(_T28,_T2A);return _T2B;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T98= _T9B->f2;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_Absyn_Exp*e2=_T98;
# 2702
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(r,inst,e2);
if(new_e1!=e1)goto _TL48C;if(new_e2!=e2)goto _TL48C;_T2C= e;
return _T2C;_TL48C: _T2D= e;{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct));_T9B->tag= 8;
_T9B->f1= new_e1;_T9B->f2= new_e2;_T2E= (struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T9B;}_T2F= (void*)_T2E;_T30= Cyc_Tcutil_copye(_T2D,_T2F);return _T30;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T98= _T9B->f2;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_Absyn_Exp*e2=_T98;
# 2708
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(r,inst,e2);
if(new_e1!=e1)goto _TL48E;if(new_e2!=e2)goto _TL48E;_T31= e;
return _T31;_TL48E: _T32= e;{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct));_T9B->tag= 9;
_T9B->f1= new_e1;_T9B->f2= new_e2;_T33= (struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T9B;}_T34= (void*)_T33;_T35= Cyc_Tcutil_copye(_T32,_T34);return _T35;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T96= _T9B->f2;_T95= _T9B->f3;_T94= _T9B->f4;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_List_List*args=_T96;struct Cyc_Absyn_VarargCallInfo*vai=_T95;intptr_t resolved=_T94;
# 2714
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_List_List*new_args=Cyc_Tcutil_substs_exps(r,inst,args);
# 2717
if(new_e1!=e1)goto _TL490;if(new_args!=args)goto _TL490;_T36= e;
return _T36;_TL490: _T37= e;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T9B->tag= 10;
_T9B->f1= new_e1;_T9B->f2= new_args;_T9B->f3= vai;_T9B->f4= resolved;_T38= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T9B;}_T39= (void*)_T38;_T3A= Cyc_Tcutil_copye(_T37,_T39);return _T3A;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;}{struct Cyc_Absyn_Exp*e1=_T99;
# 2721
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL492;_T3B= e;
return _T3B;_TL492: _T3C= e;{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct));_T9B->tag= 12;
_T9B->f1= new_e1;_T3D= (struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T9B;}_T3E= (void*)_T3D;_T3F= Cyc_Tcutil_copye(_T3C,_T3E);return _T3F;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T96= _T9B->f2;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_List_List*ts=_T96;
# 2726
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_List_List*new_ts=Cyc_Tcutil_substs(r,inst,Cyc_Core_heap_region,ts);
if(new_e1!=e1)goto _TL494;if(new_ts!=ts)goto _TL494;_T40= e;
return _T40;_TL494: _T41= e;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct));_T9B->tag= 13;
_T9B->f1= e1;_T9B->f2= ts;_T42= (struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T9B;}_T43= (void*)_T42;_T44= Cyc_Tcutil_copye(_T41,_T43);return _T44;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T90;_T45= _T9B->f1;_T99= (void*)_T45;_T98= _T9B->f2;_T94= _T9B->f3;_T93= _T9B->f4;}{void*t=_T99;struct Cyc_Absyn_Exp*e1=_T98;intptr_t b=_T94;enum Cyc_Absyn_Coercion c=_T93;
# 2732
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
void*new_typ=Cyc_Tcutil_rsubstitute(r,inst,t);
if(new_e1!=e1)goto _TL496;if(new_typ!=t)goto _TL496;_T46= e;
return _T46;_TL496: _T47= e;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T9B->tag= 14;
_T9B->f1= new_typ;_T9B->f2= new_e1;_T9B->f3= b;_T9B->f4= c;_T48= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T9B;}_T49= (void*)_T48;_T4A= Cyc_Tcutil_copye(_T47,_T49);return _T4A;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;}{struct Cyc_Absyn_Exp*e1=_T99;
# 2738
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL498;_T4B= e;
return _T4B;_TL498: _T4C= e;{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct));_T9B->tag= 15;
_T9B->f1= new_e1;_T4D= (struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T9B;}_T4E= (void*)_T4D;_T4F= Cyc_Tcutil_copye(_T4C,_T4E);return _T4F;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;}{struct Cyc_Absyn_Exp*e1=_T99;
# 2743
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL49A;_T50= e;
return _T50;_TL49A: _T51= e;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct));_T9B->tag= 20;
_T9B->f1= new_e1;_T52= (struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T9B;}_T53= (void*)_T52;_T54= Cyc_Tcutil_copye(_T51,_T53);return _T54;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T92= _T9B->f2;_T94= _T9B->f3;_T91= _T9B->f4;}{struct Cyc_Absyn_Exp*e1=_T99;struct _fat_ptr*f=_T92;intptr_t it=_T94;intptr_t ir=_T91;
# 2748
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL49C;_T55= e;
return _T55;_TL49C: _T56= e;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T9B->tag= 21;
_T9B->f1= new_e1;_T9B->f2= f;_T9B->f3= it;_T9B->f4= ir;_T57= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T9B;}_T58= (void*)_T57;_T59= Cyc_Tcutil_copye(_T56,_T58);return _T59;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T92= _T9B->f2;_T94= _T9B->f3;_T91= _T9B->f4;}{struct Cyc_Absyn_Exp*e1=_T99;struct _fat_ptr*f=_T92;intptr_t it=_T94;intptr_t ir=_T91;
# 2753
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL49E;_T5A= e;
return _T5A;_TL49E: _T5B= e;{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct));_T9B->tag= 22;
_T9B->f1= new_e1;_T9B->f2= f;_T9B->f3= it;_T9B->f4= ir;_T5C= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T9B;}_T5D= (void*)_T5C;_T5E= Cyc_Tcutil_copye(_T5B,_T5D);return _T5E;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T98= _T9B->f2;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_Absyn_Exp*e2=_T98;
# 2758
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(r,inst,e2);
if(new_e1!=e1)goto _TL4A0;if(new_e2!=e2)goto _TL4A0;_T5F= e;
return _T5F;_TL4A0: _T60= e;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct));_T9B->tag= 23;
_T9B->f1= new_e1;_T9B->f2= new_e2;_T61= (struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T9B;}_T62= (void*)_T61;_T63= Cyc_Tcutil_copye(_T60,_T62);return _T63;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T92= _T9B->f2;}{struct Cyc_Absyn_Exp*e1=_T99;struct _fat_ptr*f=_T92;
# 2764
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL4A2;_T64= e;
return _T64;_TL4A2: _T65= e;{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct));_T9B->tag= 37;
_T9B->f1= e1;_T9B->f2= f;_T66= (struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T9B;}_T67= (void*)_T66;_T68= Cyc_Tcutil_copye(_T65,_T67);return _T68;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T90;_T69= _T9B->f1;_T99= (void*)_T69;}{void*t=_T99;
# 2769
void*new_typ=Cyc_Tcutil_rsubstitute(r,inst,t);
if(new_typ!=t)goto _TL4A4;_T6A= e;goto _TL4A5;_TL4A4: _T6B= e;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct));_T9B->tag= 17;_T9B->f1= new_typ;_T6C= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T9B;}_T6D= (void*)_T6C;_T6A= Cyc_Tcutil_copye(_T6B,_T6D);_TL4A5: return _T6A;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;}{struct Cyc_Absyn_Exp*e1=_T99;
# 2772
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL4A6;_T6E= e;goto _TL4A7;_TL4A6: _T6F= e;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct));_T9B->tag= 18;_T9B->f1= new_e1;_T70= (struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T9B;}_T71= (void*)_T70;_T6E= Cyc_Tcutil_copye(_T6F,_T71);_TL4A7: return _T6E;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;}{struct Cyc_Absyn_Exp*e1=_T99;
# 2775
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL4A8;_T72= e;goto _TL4A9;_TL4A8: _T73= e;{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct));_T9B->tag= 40;_T9B->f1= new_e1;_T74= (struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T9B;}_T75= (void*)_T74;_T72= Cyc_Tcutil_copye(_T73,_T75);_TL4A9: return _T72;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T90;_T76= _T9B->f1;_T99= (void*)_T76;_T96= _T9B->f2;}{void*t=_T99;struct Cyc_List_List*f=_T96;
# 2778
void*new_typ=Cyc_Tcutil_rsubstitute(r,inst,t);
if(new_typ!=t)goto _TL4AA;_T77= e;goto _TL4AB;_TL4AA: _T78= e;{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct));_T9B->tag= 19;_T9B->f1= new_typ;_T9B->f2= f;_T79= (struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T9B;}_T7A= (void*)_T79;_T77= Cyc_Tcutil_copye(_T78,_T7A);_TL4AB: return _T77;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T90;_T7B= _T9B->f1;_T99= (void*)_T7B;}{void*t=_T99;
# 2781
void*new_typ=Cyc_Tcutil_rsubstitute(r,inst,t);
if(new_typ!=t)goto _TL4AC;_T7C= e;
return _T7C;_TL4AC: {
# 2785
void*_T9B=Cyc_Absyn_compress(new_typ);struct Cyc_Absyn_Exp*_T9C;_T7D= (int*)_T9B;_T7E= *_T7D;if(_T7E!=9)goto _TL4AE;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T9D=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T9B;_T9C= _T9D->f1;}{struct Cyc_Absyn_Exp*e=_T9C;_T7F= e;
# 2787
return _T7F;}_TL4AE: _T80= e;{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T9D=_cycalloc(sizeof(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct));_T9D->tag= 38;
# 2789
_T9D->f1= new_typ;_T81= (struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T9D;}_T82= (void*)_T81;_T83= Cyc_Tcutil_copye(_T80,_T82);return _T83;;}}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T90;_T98= _T9B->f1;_T94= _T9B->f2;_T91= _T9B->f3;}{struct Cyc_Absyn_Exp*e1=_T98;intptr_t s=_T94;intptr_t dc=_T91;
# 2792
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL4B0;_T84= e;goto _TL4B1;_TL4B0: _T85= e;{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct));_T9B->tag= 41;_T9B->f1= new_e1;_T9B->f2= s;_T9B->f3= dc;_T86= (struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T9B;}_T87= (void*)_T86;_T84= Cyc_Tcutil_copye(_T85,_T87);_TL4B1: return _T84;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T90;_T98= _T9B->f1;}{struct Cyc_Absyn_Exp*e1=_T98;
# 2795
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL4B2;_T88= e;goto _TL4B3;_TL4B2: _T89= e;{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct));_T9B->tag= 42;_T9B->f1= new_e1;_T8A= (struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T9B;}_T8B= (void*)_T8A;_T88= Cyc_Tcutil_copye(_T89,_T8B);_TL4B3: return _T88;}case 25: goto _LL3A;case 26: _LL3A: goto _LL3C;case 28: _LL3C: goto _LL3E;case 29: _LL3E: goto _LL40;case 30: _LL40: goto _LL42;case 27: _LL42: goto _LL44;case 24: _LL44: goto _LL46;case 36: _LL46: goto _LL48;case 33: _LL48: goto _LL4A;case 16: _LL4A: goto _LL4C;case 34: _LL4C: goto _LL4E;case 4: _LL4E: goto _LL50;case 5: _LL50: goto _LL52;case 35: _LL52: goto _LL54;case 39: _LL54: goto _LL56;default: _LL56:{struct Cyc_Warn_String_Warn_Warg_struct _T9B;_T9B.tag= 0;
# 2813
({__typeof__(_tag_fat("non-type-level-expression in Tcutil::rsubsexp",sizeof(char),46U))_T9C=_tag_fat("non-type-level-expression in Tcutil::rsubsexp",sizeof(char),46U);_T9B.f1= _T9C;});_T8D= _T9B;}{struct Cyc_Warn_String_Warn_Warg_struct _T9B=_T8D;void*_T9C[1];_T9C[0]= & _T9B;_T8E= _tag_fat(_T9C,sizeof(void*),1);_T8F= Cyc_Warn_impos2(_T8E);_T8C= (struct Cyc_Absyn_Exp*)_T8F;}return _T8C;};}}
# 2817
static struct Cyc_List_List*Cyc_Tcutil_substs_exps(struct _RegionHandle*rgn,struct Cyc_List_List*inst,struct Cyc_List_List*es){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;
# 2819
if(es!=0)goto _TL4B4;
return 0;_TL4B4: _T0= es;_T1= _T0->hd;{
struct Cyc_Absyn_Exp*old_hd=(struct Cyc_Absyn_Exp*)_T1;_T2= es;{
struct Cyc_List_List*old_tl=_T2->tl;
struct Cyc_Absyn_Exp*new_hd=Cyc_Tcutil_rsubsexp(rgn,inst,old_hd);
struct Cyc_List_List*new_tl=Cyc_Tcutil_substs_exps(rgn,inst,old_tl);
if(old_hd!=new_hd)goto _TL4B6;if(old_tl!=new_tl)goto _TL4B6;_T3= es;
return _T3;_TL4B6:{struct Cyc_List_List*_T5=_cycalloc(sizeof(struct Cyc_List_List));
_T5->hd= new_hd;_T5->tl= new_tl;_T4= (struct Cyc_List_List*)_T5;}return _T4;}}}
# 2830
static struct Cyc_Absyn_Exp*Cyc_Tcutil_rsubs_exp_opt(struct _RegionHandle*r,struct Cyc_List_List*inst,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;
if(e!=0)goto _TL4B8;_T0= 0;goto _TL4B9;_TL4B8: _T0= Cyc_Tcutil_rsubsexp(r,inst,e);_TL4B9: return _T0;}
# 2834
static struct Cyc_Absyn_Aggrfield*Cyc_Tcutil_subst_aggrfield(struct _RegionHandle*r,struct Cyc_List_List*inst,struct Cyc_Absyn_Aggrfield*f){struct Cyc_Absyn_Aggrfield*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct Cyc_Absyn_Aggrfield*_T3;struct Cyc_Absyn_Aggrfield*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct Cyc_Absyn_Aggrfield*_T6;struct Cyc_Absyn_Aggrfield*_T7;_T0= f;{
# 2836
void*t=_T0->type;_T1= f;{
struct Cyc_Absyn_Exp*req=_T1->requires_clause;
void*new_typ=Cyc_Tcutil_rsubstitute(r,inst,t);
struct Cyc_Absyn_Exp*new_req=Cyc_Tcutil_rsubs_exp_opt(r,inst,req);
if(t!=new_typ)goto _TL4BA;if(req!=new_req)goto _TL4BA;_T2= f;
return _T2;_TL4BA: {
struct Cyc_Absyn_Aggrfield*ans;ans= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T3= ans;_T4= f;*_T3= *_T4;_T5= ans;
_T5->type= new_typ;_T6= ans;
_T6->requires_clause= new_req;_T7= ans;
return _T7;}}}}
# 2848
static struct Cyc_List_List*Cyc_Tcutil_subst_aggrfields(struct _RegionHandle*r,struct Cyc_List_List*inst,struct Cyc_List_List*fs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;
# 2850
if(fs!=0)goto _TL4BC;
return 0;_TL4BC: _T0= fs;_T1= _T0->hd;{
struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_T1;_T2= fs;{
struct Cyc_List_List*t=_T2->tl;
struct Cyc_Absyn_Aggrfield*new_f=Cyc_Tcutil_subst_aggrfield(r,inst,f);
struct Cyc_List_List*new_typ=Cyc_Tcutil_subst_aggrfields(r,inst,t);
if(new_f!=f)goto _TL4BE;if(new_typ!=t)goto _TL4BE;_T3= fs;goto _TL4BF;_TL4BE:{struct Cyc_List_List*_T5=_cycalloc(sizeof(struct Cyc_List_List));_T5->hd= new_f;_T5->tl= new_typ;_T4= (struct Cyc_List_List*)_T5;}_T3= _T4;_TL4BF: return _T3;}}}
# 2859
struct Cyc_List_List*Cyc_Tcutil_rsubst_type_assoc(struct _RegionHandle*rgn,struct Cyc_List_List*inst,struct Cyc_List_List*rgn_po){struct Cyc_List_List*_T0;
# 2862
struct _tuple0 _T1=Cyc_List_rsplit(rgn,rgn,rgn_po);struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;_T3= _T1.f0;_T2= _T1.f1;{struct Cyc_List_List*rpo1a=_T3;struct Cyc_List_List*rpo1b=_T2;
struct Cyc_List_List*rpo2a=Cyc_Tcutil_substs(rgn,inst,rgn,rpo1a);
struct Cyc_List_List*rpo2b=Cyc_Tcutil_substs(rgn,inst,rgn,rpo1b);
if(rpo2a!=rpo1a)goto _TL4C0;if(rpo2b!=rpo1b)goto _TL4C0;_T0= rgn_po;goto _TL4C1;_TL4C0: _T0= Cyc_List_zip(rpo2a,rpo2b);_TL4C1: return _T0;}}
# 2868
struct Cyc_List_List*Cyc_Tcutil_rsubst_effconstr(struct _RegionHandle*rgn,struct Cyc_List_List*inst,struct Cyc_List_List*ec){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T7;void*_T8;void*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TD;void*_TE;void*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;
# 2870
struct Cyc_List_List*slist=0;
_TL4C5: if(ec!=0)goto _TL4C3;else{goto _TL4C4;}
_TL4C3: _T0= ec;{void*_T16=_T0->hd;void*_T17;void*_T18;_T1= (int*)_T16;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T19=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T16;_T3= _T19->f1;_T18= (void*)_T3;}{void*t=_T18;
# 2874
void*nt=Cyc_Tcutil_rsubstitute(rgn,inst,t);
if(nt!=t)goto _TL4C7;{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));_T5= ec;
_T19->hd= _T5->hd;_T19->tl= slist;_T4= (struct Cyc_List_List*)_T19;}slist= _T4;goto _TL4C8;
# 2878
_TL4C7:{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T1A=_cycalloc(sizeof(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct));_T1A->tag= 0;_T1A->f1= nt;_T7= (struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T1A;}_T19->hd= (void*)_T7;_T19->tl= slist;_T6= (struct Cyc_List_List*)_T19;}slist= _T6;_TL4C8: goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T19=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T16;_T8= _T19->f1;_T18= (void*)_T8;_T9= _T19->f2;_T17= (void*)_T9;}{void*t1=_T18;void*t2=_T17;
# 2881
void*nt1=Cyc_Tcutil_rsubstitute(rgn,inst,t1);
void*nt2=Cyc_Tcutil_rsubstitute(rgn,inst,t2);
if(nt1!=t1)goto _TL4C9;if(nt2!=t2)goto _TL4C9;{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));_TB= ec;
_T19->hd= _TB->hd;_T19->tl= slist;_TA= (struct Cyc_List_List*)_T19;}slist= _TA;goto _TL4CA;
# 2886
_TL4C9:{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T1A=_cycalloc(sizeof(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct));_T1A->tag= 1;_T1A->f1= nt1;_T1A->f2= nt2;_TD= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T1A;}_T19->hd= (void*)_TD;_T19->tl= slist;_TC= (struct Cyc_List_List*)_T19;}slist= _TC;_TL4CA: goto _LL0;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T19=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T16;_TE= _T19->f1;_T18= (void*)_TE;_TF= _T19->f2;_T17= (void*)_TF;}{void*t1=_T18;void*t2=_T17;
# 2889
void*nt1=Cyc_Tcutil_rsubstitute(rgn,inst,t1);
void*nt2=Cyc_Tcutil_rsubstitute(rgn,inst,t2);
if(nt1!=t1)goto _TL4CB;if(nt2!=t2)goto _TL4CB;{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));_T11= ec;
_T19->hd= _T11->hd;_T19->tl= slist;_T10= (struct Cyc_List_List*)_T19;}slist= _T10;goto _TL4CC;
# 2894
_TL4CB:{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T1A=_cycalloc(sizeof(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct));_T1A->tag= 2;_T1A->f1= nt1;_T1A->f2= nt2;_T13= (struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T1A;}_T19->hd= (void*)_T13;_T19->tl= slist;_T12= (struct Cyc_List_List*)_T19;}slist= _T12;_TL4CC: goto _LL0;}}_LL0:;}_T14= ec;
# 2871
ec= _T14->tl;goto _TL4C5;_TL4C4: _T15= slist;
# 2898
return _T15;}
# 2903
static intptr_t Cyc_Tcutil_skip_fntypes=(intptr_t)0;extern int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);int  __attribute__((weak )) Cyc_Absyn_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Absyn_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Absyn_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_tvar_cmp__entry,(void(*)(void))Cyc_Absyn_tvar_cmp};struct _try_env428{int exit;void*ret;struct Cyc_List_List**v0;struct Cyc_Absyn_Tvar**v1;};static void _try_body428(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env428*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;struct _try_env428*_T5;struct Cyc_Absyn_Tvar**_T6;struct Cyc_Absyn_Tvar*_T7;void*_T8;struct _try_env428*_T9;struct _try_env428*_TA;_T0= env_void;{struct _try_env428*env=(struct _try_env428*)_T0;_T1= & Cyc_Absyn_tvar_cmp__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= (void*)_T7;{void*_TB=
# 2910
Cyc_List_assoc_cmp(_T1,_T4,_T8);_npop_handler(0);_T9= env;_T9->ret= _TB;_TA= env;_TA->exit= 1;return;}_pop_handler();}}static struct _tuple9*Cyc_Tcutil_substitute_f2(struct _tuple9*,void*);static void*Cyc_Tcutil_substitute_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_substitute_f2((struct _tuple9*)a0,a1);}static const struct _CycFn Cyc_Tcutil_substitute_f2__fn={(void(*)(void))Cyc_Tcutil_substitute_f2__entry,(void(*)(void))Cyc_Tcutil_substitute_f2};static struct _tuple26*Cyc_Tcutil_substitute_f1(struct _RegionHandle*,struct _tuple9*);static void*Cyc_Tcutil_substitute_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_substitute_f1((struct _RegionHandle*)a0,(struct _tuple9*)a1);}static const struct _CycFn Cyc_Tcutil_substitute_f1__fn={(void(*)(void))Cyc_Tcutil_substitute_f1__entry,(void(*)(void))Cyc_Tcutil_substitute_f1};
# 2905
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*rgn,struct Cyc_List_List*inst,void*t){int*_T0;unsigned _T1;void(*_T2)(void*env_void);struct _try_env428*_T3;int _T4;void*_T5;char**_T6;char*_T7;char*_T8;void*_T9;int _TA;void*_TB;void*_TC;void*_TD;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TE;struct Cyc_Absyn_ArrayInfo _TF;struct Cyc_Absyn_ArrayInfo _T10;struct Cyc_Absyn_ArrayInfo _T11;struct Cyc_Absyn_ArrayInfo _T12;struct Cyc_Absyn_ArrayInfo _T13;void*_T14;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T15;struct Cyc_Absyn_PtrInfo _T16;struct Cyc_Absyn_PtrInfo _T17;struct Cyc_Absyn_PtrInfo _T18;struct Cyc_Absyn_PtrAtts _T19;struct Cyc_Absyn_PtrInfo _T1A;struct Cyc_Absyn_PtrAtts _T1B;struct Cyc_Absyn_PtrInfo _T1C;struct Cyc_Absyn_PtrAtts _T1D;struct Cyc_Absyn_PtrInfo _T1E;struct Cyc_Absyn_PtrAtts _T1F;struct Cyc_Absyn_PtrInfo _T20;struct Cyc_Absyn_PtrAtts _T21;struct Cyc_Absyn_PtrInfo _T22;struct Cyc_Absyn_PtrAtts _T23;void*_T24;struct Cyc_Absyn_PtrInfo _T25;void*_T26;struct Cyc_Absyn_FnInfo _T27;struct Cyc_Absyn_FnInfo _T28;struct Cyc_Absyn_FnInfo _T29;struct Cyc_Absyn_FnInfo _T2A;struct Cyc_Absyn_FnInfo _T2B;struct Cyc_Absyn_FnInfo _T2C;struct Cyc_Absyn_FnInfo _T2D;struct Cyc_Absyn_FnInfo _T2E;struct Cyc_Absyn_FnInfo _T2F;struct Cyc_Absyn_FnInfo _T30;struct Cyc_Absyn_FnInfo _T31;struct Cyc_Absyn_FnInfo _T32;struct Cyc_Absyn_FnInfo _T33;struct Cyc_Absyn_FnInfo _T34;struct Cyc_Absyn_FnInfo _T35;struct Cyc_Absyn_FnInfo _T36;intptr_t _T37;void*_T38;struct Cyc_List_List*_T39;struct _RegionHandle*_T3A;struct _tuple20*_T3B;struct _RegionHandle*_T3C;struct Cyc_List_List*_T3D;void*_T3E;struct Cyc_List_List*_T3F;void*_T40;struct Cyc_Absyn_Tvar*_T41;struct Cyc_List_List*_T42;struct _RegionHandle*_T43;struct _RegionHandle*_T44;struct _RegionHandle*_T45;const struct _CycFn*_T46;struct _RegionHandle*_T47;void*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;const struct _CycFn*_T4B;struct Cyc_List_List*_T4C;struct Cyc_List_List*_T4D;void*_T4E;struct Cyc_Absyn_VarargInfo*_T4F;struct Cyc_Absyn_VarargInfo*_T50;struct Cyc_Absyn_VarargInfo*_T51;struct Cyc_List_List*_T52;void*_T53;struct Cyc_Absyn_Vardecl*_T54;struct Cyc_Absyn_Vardecl*_T55;struct Cyc_Absyn_Vardecl*_T56;struct _RegionHandle*_T57;struct Cyc_List_List*_T58;struct Cyc_Absyn_Vardecl*_T59;void*_T5A;struct Cyc_List_List*_T5B;struct Cyc_List_List*_T5C;struct Cyc_Absyn_Vardecl*_T5D;struct Cyc_Absyn_Vardecl*_T5E;struct Cyc_Absyn_Vardecl*_T5F;struct _RegionHandle*_T60;struct Cyc_List_List*_T61;struct Cyc_Absyn_Vardecl*_T62;void*_T63;struct Cyc_List_List*_T64;struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;struct Cyc_List_List*_T67;struct Cyc_List_List*_T68;struct Cyc_List_List*_T69;struct Cyc_AssnDef_AssnMap*_T6A;struct Cyc_AssnDef_AssnMap*_T6B;struct Cyc_AssnDef_AssnMap _T6C;struct Cyc_List_List*_T6D;struct Cyc_AssnDef_AssnMap*_T6E;struct Cyc_AssnDef_AssnMap*_T6F;struct Cyc_AssnDef_AssnMap _T70;struct Cyc_List_List*_T71;struct Cyc_List_List*_T72;struct Cyc_List_List*_T73;struct Cyc_List_List*_T74;struct Cyc_AssnDef_AssnMap*_T75;struct Cyc_AssnDef_AssnMap*_T76;struct Cyc_AssnDef_AssnMap _T77;struct Cyc_List_List*_T78;struct Cyc_AssnDef_AssnMap*_T79;struct Cyc_AssnDef_AssnMap*_T7A;struct Cyc_AssnDef_AssnMap _T7B;struct Cyc_List_List*_T7C;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T7D;void*_T7E;void*_T7F;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T80;void*_T81;void*_T82;void*_T83;void*_T84;void*_T85;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T86;void*_T87;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T88;void*_T89;struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T8A;intptr_t _T8B;void*_T8C;struct Cyc_Warn_String_Warn_Warg_struct _T8D;struct _fat_ptr _T8E;struct Cyc_Absyn_Vardecl*_T8F;struct Cyc_Absyn_Vardecl*_T90;struct Cyc_Absyn_Vardecl*_T91;struct _RegionHandle*_T92;struct Cyc_List_List*_T93;struct Cyc_Absyn_Vardecl*_T94;void*_T95;struct _tuple18 _T96;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T97;void*_T98;uintptr_t _T99;struct Cyc_List_List _T9A;struct Cyc_List_List*_T9B;struct Cyc_List_List*_T9C;struct Cyc_Absyn_Exp*_T9D;struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T9E;void*_T9F;
void*_TA0=Cyc_Absyn_compress(t);struct Cyc_AssnDef_ExistAssnFn*_TA1;enum Cyc_Absyn_AggrKind _TA2;struct Cyc_List_List*_TA3;struct Cyc_List_List*_TA4;struct Cyc_Absyn_Vardecl*_TA5;struct Cyc_Absyn_Exp*_TA6;struct Cyc_Absyn_Exp*_TA7;struct Cyc_Absyn_Exp*_TA8;struct Cyc_Absyn_Exp*_TA9;struct Cyc_List_List*_TAA;struct Cyc_List_List*_TAB;struct Cyc_Absyn_VarargInfo*_TAC;intptr_t _TAD;struct Cyc_List_List*_TAE;void*_TAF;void*_TB0;void*_TB1;uintptr_t _TB2;struct Cyc_Absyn_Tqual _TB3;void*_TB4;void*_TB5;void*_TB6;void*_TB7;_T0= (int*)_TA0;_T1= *_T0;switch(_T1){case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TA0;_TB7= _TB8->f1;}{struct Cyc_Absyn_Tvar*v=_TB7;struct _try_env428 _TB8;_TB8.exit= 0;_TB8.v0= & inst;_TB8.v1= & v;_T2= _try_body428;_T3= & _TB8;_T4= _cyc_try(_T2,_T3);if(!_T4)goto _TL4CE;_T5= Cyc_Core_get_exn_thrown();{void*_TB9=(void*)_T5;void*_TBA;_T6= (char**)_TB9;_T7= *_T6;_T8= Cyc_Core_Not_found;if(_T7!=_T8)goto _TL4D0;_T9= t;
# 2913
return _T9;_TL4D0: _TBA= _TB9;{void*exn=_TBA;_rethrow(exn);};}goto _TL4CF;_TL4CE: _TA= _TB8.exit;if(_TA!=1)goto _TL4D2;_TB= _TB8.ret;return _TB;_TL4D2: _TL4CF:;}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TA0;_TB7= _TB8->f1;_TB6= _TB8->f2;_TB5= _TB8->f3;_TC= _TB8->f4;_TB4= (void*)_TC;}{struct _tuple1*n=_TB7;struct Cyc_List_List*ts=_TB6;struct Cyc_Absyn_Typedefdecl*td=_TB5;void*topt=_TB4;
# 2916
struct Cyc_List_List*new_ts=Cyc_Tcutil_substs(rgn,inst,Cyc_Core_heap_region,ts);
if(new_ts!=ts)goto _TL4D4;_TD= t;goto _TL4D5;_TL4D4:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_TypedefType_Absyn_Type_struct));_TB8->tag= 8;_TB8->f1= n;_TB8->f2= new_ts;_TB8->f3= td;_TB8->f4= topt;_TE= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TB8;}_TD= (void*)_TE;_TL4D5: return _TD;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TA0;_TF= _TB8->f1;_TB7= _TF.elt_type;_T10= _TB8->f1;_TB3= _T10.tq;_T11= _TB8->f1;_TB6= _T11.num_elts;_T12= _TB8->f1;_TB5= _T12.zero_term;_T13= _TB8->f1;_TB2= _T13.zt_loc;}{void*t1=_TB7;struct Cyc_Absyn_Tqual tq=_TB3;struct Cyc_Absyn_Exp*e=_TB6;void*zt=_TB5;uintptr_t ztl=_TB2;
# 2919
void*new_t1=Cyc_Tcutil_rsubstitute(rgn,inst,t1);
struct Cyc_Absyn_Exp*new_e=Cyc_Tcutil_rsubs_exp_opt(rgn,inst,e);
void*new_zt=Cyc_Tcutil_rsubstitute(rgn,inst,zt);
if(new_t1!=t1)goto _TL4D6;if(new_e!=e)goto _TL4D6;if(new_zt!=zt)goto _TL4D6;_T14= t;goto _TL4D7;_TL4D6:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_TB8->tag= 5;
# 2924
_TB8->f1.elt_type= new_t1;_TB8->f1.tq= tq;_TB8->f1.num_elts= new_e;_TB8->f1.zero_term= new_zt;_TB8->f1.zt_loc= ztl;_T15= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TB8;}_T14= (void*)_T15;_TL4D7:
# 2922
 return _T14;}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA0;_T16= _TB8->f1;_TB7= _T16.elt_type;_T17= _TB8->f1;_TB3= _T17.elt_tq;_T18= _TB8->f1;_T19= _T18.ptr_atts;_TB6= _T19.eff;_T1A= _TB8->f1;_T1B= _T1A.ptr_atts;_TB5= _T1B.nullable;_T1C= _TB8->f1;_T1D= _T1C.ptr_atts;_TB4= _T1D.bounds;_T1E= _TB8->f1;_T1F= _T1E.ptr_atts;_TB1= _T1F.zero_term;_T20= _TB8->f1;_T21= _T20.ptr_atts;_TB0= _T21.autoreleased;_T22= _TB8->f1;_T23= _T22.ptr_atts;_TAF= _T23.aqual;}{void*t1=_TB7;struct Cyc_Absyn_Tqual tq=_TB3;void*r=_TB6;void*n=_TB5;void*b=_TB4;void*zt=_TB1;void*rel=_TB0;void*aq=_TAF;
# 2926
void*new_t1=Cyc_Tcutil_rsubstitute(rgn,inst,t1);
void*new_r=Cyc_Tcutil_rsubstitute(rgn,inst,r);
void*new_b=Cyc_Tcutil_rsubstitute(rgn,inst,b);
void*new_zt=Cyc_Tcutil_rsubstitute(rgn,inst,zt);
void*new_rel=Cyc_Tcutil_rsubstitute(rgn,inst,rel);
void*new_aq=Cyc_Tcutil_rsubstitute(rgn,inst,aq);
if(new_t1!=t1)goto _TL4D8;if(new_r!=r)goto _TL4D8;if(new_b!=b)goto _TL4D8;if(new_zt!=zt)goto _TL4D8;if(new_rel!=rel)goto _TL4D8;if(new_aq!=aq)goto _TL4D8;_T24= t;
# 2934
return _T24;_TL4D8:{struct Cyc_Absyn_PtrInfo _TB8;
# 2936
_TB8.elt_type= new_t1;_TB8.elt_tq= tq;_TB8.ptr_atts.eff= new_r;_TB8.ptr_atts.nullable= n;_TB8.ptr_atts.bounds= new_b;_TB8.ptr_atts.zero_term= new_zt;_TB8.ptr_atts.ptrloc= 0;_TB8.ptr_atts.autoreleased= new_rel;_TB8.ptr_atts.aqual= new_aq;_T25= _TB8;}_T26= 
# 2935
Cyc_Absyn_pointer_type(_T25);return _T26;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TA0;_T27= _TB8->f1;_TB7= _T27.tvars;_T28= _TB8->f1;_TB6= _T28.effect;_T29= _TB8->f1;_TB3= _T29.ret_tqual;_T2A= _TB8->f1;_TB5= _T2A.ret_type;_T2B= _TB8->f1;_TAE= _T2B.args;_T2C= _TB8->f1;_TAD= _T2C.c_varargs;_T2D= _TB8->f1;_TAC= _T2D.cyc_varargs;_T2E= _TB8->f1;_TAB= _T2E.qual_bnd;_T2F= _TB8->f1;_TAA= _T2F.attributes;_T30= _TB8->f1;_TA9= _T30.checks_clause;_T31= _TB8->f1;_TA8= _T31.requires_clause;_T32= _TB8->f1;_TA7= _T32.ensures_clause;_T33= _TB8->f1;_TA6= _T33.throws_clause;_T34= _TB8->f1;_TA5= _T34.return_value;_T35= _TB8->f1;_TA4= _T35.arg_vardecls;_T36= _TB8->f1;_TA3= _T36.effconstr;}{struct Cyc_List_List*vs=_TB7;void*eff=_TB6;struct Cyc_Absyn_Tqual rtq=_TB3;void*rtyp=_TB5;struct Cyc_List_List*args=_TAE;intptr_t c_varargs=_TAD;struct Cyc_Absyn_VarargInfo*cyc_varargs=_TAC;struct Cyc_List_List*qb=_TAB;struct Cyc_List_List*atts=_TAA;struct Cyc_Absyn_Exp*chk=_TA9;struct Cyc_Absyn_Exp*req=_TA8;struct Cyc_Absyn_Exp*ens=_TA7;struct Cyc_Absyn_Exp*thrws=_TA6;struct Cyc_Absyn_Vardecl*ret_value=_TA5;struct Cyc_List_List*argvds=_TA4;struct Cyc_List_List*effconstr=_TA3;_T37= Cyc_Tcutil_skip_fntypes;
# 2941
if(!_T37)goto _TL4DA;_T38= t;
return _T38;_TL4DA:{
# 2944
struct Cyc_List_List*p=vs;_TL4DF: if(p!=0)goto _TL4DD;else{goto _TL4DE;}
_TL4DD: _T3A= rgn;{struct Cyc_List_List*_TB8=_region_malloc(_T3A,0U,sizeof(struct Cyc_List_List));_T3C= rgn;{struct _tuple20*_TB9=_region_malloc(_T3C,0U,sizeof(struct _tuple20));_T3D= p;_T3E= _T3D->hd;_TB9->f0= (struct Cyc_Absyn_Tvar*)_T3E;_T3F= p;_T40= _T3F->hd;_T41= (struct Cyc_Absyn_Tvar*)_T40;({__typeof__(Cyc_Absyn_var_type(_T41))_TBA=Cyc_Absyn_var_type(_T41);_TB9->f1= _TBA;});_T3B= (struct _tuple20*)_TB9;}_TB8->hd= _T3B;_TB8->tl= inst;_T39= (struct Cyc_List_List*)_TB8;}inst= _T39;_T42= p;
# 2944
p= _T42->tl;goto _TL4DF;_TL4DE:;}_T43= rgn;_T44= rgn;_T45= rgn;_T46= & Cyc_Tcutil_substitute_f1__fn;_T47= rgn;_T48= (void*)_T47;_T49= args;_T4A= 
# 2946
Cyc_List_rmap_c(_T45,_T46,_T48,_T49);{struct _tuple0 _TB8=Cyc_List_rsplit(_T43,_T44,_T4A);struct Cyc_List_List*_TB9;struct Cyc_List_List*_TBA;_TBA= _TB8.f0;_TB9= _TB8.f1;{struct Cyc_List_List*qs=_TBA;struct Cyc_List_List*ts=_TB9;
struct Cyc_List_List*args2=args;
# 2949
struct Cyc_List_List*ts2=Cyc_Tcutil_substs(rgn,inst,rgn,ts);
if(ts2==ts)goto _TL4E0;_T4B= & Cyc_Tcutil_substitute_f2__fn;_T4C= args;_T4D= ts2;
# 2952
args2= Cyc_List_map2(_T4B,_T4C,_T4D);goto _TL4E1;_TL4E0: _TL4E1:
 if(eff!=0)goto _TL4E2;_T4E= 0;goto _TL4E3;_TL4E2: _T4E= Cyc_Tcutil_rsubstitute(rgn,inst,eff);_TL4E3: {void*eff2=_T4E;
# 2955
struct Cyc_Absyn_VarargInfo*cyc_varargs2;
if(cyc_varargs!=0)goto _TL4E4;
cyc_varargs2= 0;goto _TL4E5;
# 2959
_TL4E4: _T4F= cyc_varargs;{struct Cyc_Absyn_VarargInfo _TBB=*_T4F;intptr_t _TBC;void*_TBD;struct Cyc_Absyn_Tqual _TBE;struct _fat_ptr*_TBF;_TBF= _TBB.name;_TBE= _TBB.tq;_TBD= _TBB.type;_TBC= _TBB.inject;{struct _fat_ptr*n=_TBF;struct Cyc_Absyn_Tqual tq=_TBE;void*t=_TBD;intptr_t i=_TBC;
void*t2=Cyc_Tcutil_rsubstitute(rgn,inst,t);
if(t2!=t)goto _TL4E6;_T50= cyc_varargs;goto _TL4E7;_TL4E6:{struct Cyc_Absyn_VarargInfo*_TC0=_cycalloc(sizeof(struct Cyc_Absyn_VarargInfo));_TC0->name= n;_TC0->tq= tq;_TC0->type= t2;_TC0->inject= i;_T51= (struct Cyc_Absyn_VarargInfo*)_TC0;}_T50= _T51;_TL4E7: cyc_varargs2= _T50;}}_TL4E5: {
# 2963
struct Cyc_List_List*effconstr2=Cyc_Tcutil_rsubst_effconstr(rgn,inst,effconstr);
# 2965
struct Cyc_List_List*qb2=Cyc_Tcutil_rsubst_type_assoc(rgn,inst,qb);
struct Cyc_Absyn_Exp*chk2=Cyc_Tcutil_rsubs_exp_opt(rgn,inst,chk);
struct Cyc_Absyn_Exp*req2=Cyc_Tcutil_rsubs_exp_opt(rgn,inst,req);
struct Cyc_Absyn_Exp*ens2=Cyc_Tcutil_rsubs_exp_opt(rgn,inst,ens);
struct Cyc_Absyn_Exp*thrws2=Cyc_Tcutil_rsubs_exp_opt(rgn,inst,thrws);
# 2975
struct Cyc_List_List*argvds2=0;{
struct Cyc_List_List*avs=argvds;_TL4EB: if(avs!=0)goto _TL4E9;else{goto _TL4EA;}
_TL4E9: _T52= avs;_T53= _T52->hd;{struct Cyc_Absyn_Vardecl*av=(struct Cyc_Absyn_Vardecl*)_T53;
struct Cyc_Absyn_Vardecl*av2=0;
if(av==0)goto _TL4EC;{struct Cyc_Absyn_Vardecl*_TBB=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T55= av;
*_TBB= *_T55;_T54= (struct Cyc_Absyn_Vardecl*)_TBB;}av2= _T54;_T56= av2;_T57= rgn;_T58= inst;_T59= av;_T5A= _T59->type;
({__typeof__(Cyc_Tcutil_rsubstitute(_T57,_T58,_T5A))_TBB=Cyc_Tcutil_rsubstitute(_T57,_T58,_T5A);_T56->type= _TBB;});goto _TL4ED;_TL4EC: _TL4ED:{struct Cyc_List_List*_TBB=_cycalloc(sizeof(struct Cyc_List_List));
# 2983
_TBB->hd= av2;_TBB->tl= argvds2;_T5B= (struct Cyc_List_List*)_TBB;}argvds2= _T5B;}_T5C= avs;
# 2976
avs= _T5C->tl;goto _TL4EB;_TL4EA:;}
# 2985
argvds2= Cyc_List_imp_rev(argvds2);{
struct Cyc_Absyn_Vardecl*ret_value2=0;
if(ret_value==0)goto _TL4EE;{struct Cyc_Absyn_Vardecl*_TBB=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T5E= ret_value;
*_TBB= *_T5E;_T5D= (struct Cyc_Absyn_Vardecl*)_TBB;}ret_value2= _T5D;_T5F= ret_value2;_T60= rgn;_T61= inst;_T62= ret_value2;_T63= _T62->type;
({__typeof__(Cyc_Tcutil_rsubstitute(_T60,_T61,_T63))_TBB=Cyc_Tcutil_rsubstitute(_T60,_T61,_T63);_T5F->type= _TBB;});goto _TL4EF;_TL4EE: _TL4EF: {
# 2992
struct Cyc_AssnDef_ExistAssnFn*chk_assn2=0;
struct Cyc_AssnDef_ExistAssnFn*req_assn2=0;
struct Cyc_AssnDef_ExistAssnFn*ens_assn2=0;
struct Cyc_AssnDef_ExistAssnFn*thrws_assn2=0;
# 2997
struct Cyc_List_List*vds1;vds1= _cycalloc(sizeof(struct Cyc_List_List));_T64= vds1;_T64->hd= ret_value;_T65= vds1;_T65->tl= argvds;{
struct Cyc_List_List*vds2;vds2= _cycalloc(sizeof(struct Cyc_List_List));_T66= vds2;_T66->hd= ret_value2;_T67= vds2;_T67->tl= argvds2;{
struct Cyc_List_List*boundvds;boundvds= _cycalloc(sizeof(struct Cyc_List_List));_T68= boundvds;_T68->hd= Cyc_AssnDef_memory;_T69= boundvds;_T69->tl= argvds2;
# 3001
if(chk2==0)goto _TL4F0;{
struct Cyc_AssnDef_AssnMap*chk_am2;chk_am2= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_T6A= chk_am2;({__typeof__(Cyc_Vcgen_clause2assn(chk2))_TBB=Cyc_Vcgen_clause2assn(chk2);*_T6A= _TBB;});
chk_am2= Cyc_AssnDef_subst_vardecls(vds1,vds2,chk_am2);_T6B= 
_check_null(chk_am2);_T6C= *_T6B;_T6D= boundvds;chk_assn2= Cyc_AssnDef_assnmap2existassnfn(_T6C,_T6D);}goto _TL4F1;_TL4F0: _TL4F1:
# 3006
 if(req2==0)goto _TL4F2;{
struct Cyc_AssnDef_AssnMap*req_am2;req_am2= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_T6E= req_am2;({__typeof__(Cyc_Vcgen_clause2assn(req2))_TBB=Cyc_Vcgen_clause2assn(req2);*_T6E= _TBB;});
req_am2= Cyc_AssnDef_subst_vardecls(vds1,vds2,req_am2);_T6F= 
_check_null(req_am2);_T70= *_T6F;_T71= boundvds;req_assn2= Cyc_AssnDef_assnmap2existassnfn(_T70,_T71);}goto _TL4F3;_TL4F2: _TL4F3: {
# 3011
struct Cyc_List_List*boundvds;boundvds= _cycalloc(sizeof(struct Cyc_List_List));_T72= boundvds;_T72->hd= Cyc_AssnDef_memory;_T73= boundvds;{struct Cyc_List_List*_TBB=_cycalloc(sizeof(struct Cyc_List_List));
_TBB->hd= Cyc_AssnDef_pre_memory;_TBB->tl= argvds2;_T74= (struct Cyc_List_List*)_TBB;}_T73->tl= _T74;
if(ens2==0)goto _TL4F4;{
struct Cyc_AssnDef_AssnMap*ens_am2;ens_am2= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_T75= ens_am2;({__typeof__(Cyc_Vcgen_clause2assn(ens2))_TBB=Cyc_Vcgen_clause2assn(ens2);*_T75= _TBB;});
ens_am2= Cyc_AssnDef_subst_vardecls(vds1,vds2,ens_am2);_T76= 
_check_null(ens_am2);_T77= *_T76;{struct Cyc_List_List*_TBB=_cycalloc(sizeof(struct Cyc_List_List));_TBB->hd= ret_value2;_TBB->tl= boundvds;_T78= (struct Cyc_List_List*)_TBB;}ens_assn2= Cyc_AssnDef_assnmap2existassnfn(_T77,_T78);}goto _TL4F5;_TL4F4: _TL4F5:
# 3018
 if(thrws2==0)goto _TL4F6;{
struct Cyc_AssnDef_AssnMap*thrws_am2;thrws_am2= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_T79= thrws_am2;({__typeof__(Cyc_Vcgen_clause2assn(thrws2))_TBB=Cyc_Vcgen_clause2assn(thrws2);*_T79= _TBB;});
thrws_am2= Cyc_AssnDef_subst_vardecls(vds1,vds2,thrws_am2);_T7A= 
_check_null(thrws_am2);_T7B= *_T7A;_T7C= boundvds;thrws_assn2= Cyc_AssnDef_assnmap2existassnfn(_T7B,_T7C);}goto _TL4F7;_TL4F6: _TL4F7:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TBB=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_TBB->tag= 6;
# 3023
_TBB->f1.tvars= vs;_TBB->f1.effect= eff2;_TBB->f1.ret_tqual= rtq;({__typeof__(Cyc_Tcutil_rsubstitute(rgn,inst,rtyp))_TBC=Cyc_Tcutil_rsubstitute(rgn,inst,rtyp);_TBB->f1.ret_type= _TBC;});
_TBB->f1.args= args2;_TBB->f1.c_varargs= c_varargs;_TBB->f1.cyc_varargs= cyc_varargs2;_TBB->f1.qual_bnd= qb2;
_TBB->f1.attributes= atts;_TBB->f1.checks_clause= chk2;_TBB->f1.checks_assn= chk_assn2;_TBB->f1.requires_clause= req2;
_TBB->f1.requires_assn= req_assn2;_TBB->f1.ensures_clause= ens2;_TBB->f1.ensures_assn= ens_assn2;_TBB->f1.throws_clause= thrws2;
_TBB->f1.throws_assn= thrws_assn2;_TBB->f1.return_value= ret_value2;_TBB->f1.arg_vardecls= argvds2;_TBB->f1.effconstr= effconstr2;_T7D= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TBB;}_T7E= (void*)_T7D;
# 3023
return _T7E;}}}}}}}}}}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TA0;_TA2= _TB8->f1;_TAD= _TB8->f2;_TB7= _TB8->f3;}{enum Cyc_Absyn_AggrKind k=_TA2;intptr_t b=_TAD;struct Cyc_List_List*fs=_TB7;
# 3029
struct Cyc_List_List*new_fs=Cyc_Tcutil_subst_aggrfields(rgn,inst,fs);
if(fs!=new_fs)goto _TL4F8;_T7F= t;goto _TL4F9;_TL4F8:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct));_TB8->tag= 7;_TB8->f1= k;_TB8->f2= b;_TB8->f3= new_fs;_T80= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TB8;}_T7F= (void*)_T80;_TL4F9: return _T7F;}case 3:{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TA0;_T81= _TB8->f2;_TB7= (void*)_T81;}{void*r=_TB7;_TB7= r;goto _LL10;}case 1:{struct Cyc_Absyn_Evar_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TA0;_T82= _TB8->f2;_TB7= (void*)_T82;}_LL10: {void*r=_TB7;
# 3034
if(r!=0)goto _TL4FA;_T83= t;goto _TL4FB;_TL4FA: _T83= Cyc_Tcutil_rsubstitute(rgn,inst,r);_TL4FB: return _T83;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA0;_T84= _TB8->f1;_TB7= (void*)_T84;_TAE= _TB8->f2;}{void*c=_TB7;struct Cyc_List_List*ts=_TAE;
# 3040
struct Cyc_List_List*new_ts=Cyc_Tcutil_substs(rgn,inst,Cyc_Core_heap_region,ts);
if(ts!=new_ts)goto _TL4FC;_T85= t;goto _TL4FD;_TL4FC:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_TB8->tag= 0;_TB8->f1= c;_TB8->f2= new_ts;_T86= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB8;}_T85= (void*)_T86;_TL4FD: return _T85;}case 9:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TA0;_TA9= _TB8->f1;}{struct Cyc_Absyn_Exp*e=_TA9;
# 3043
struct Cyc_Absyn_Exp*new_e=Cyc_Tcutil_rsubsexp(rgn,inst,e);
if(new_e!=e)goto _TL4FE;_T87= t;goto _TL4FF;_TL4FE:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TB8->tag= 9;_TB8->f1= new_e;_T88= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TB8;}_T87= (void*)_T88;_TL4FF: return _T87;}case 11:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TA0;_TA9= _TB8->f1;}{struct Cyc_Absyn_Exp*e=_TA9;
# 3046
struct Cyc_Absyn_Exp*new_e=Cyc_Tcutil_rsubsexp(rgn,inst,e);
if(new_e!=e)goto _TL500;_T89= t;goto _TL501;_TL500:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_TypeofType_Absyn_Type_struct));_TB8->tag= 11;_TB8->f1= new_e;_T8A= (struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TB8;}_T89= (void*)_T8A;_TL501: return _T89;}case 10: _T8B= Cyc_Tcutil_skip_fntypes;
# 3049
if(!_T8B)goto _TL502;_T8C= t;
return _T8C;_TL502:{struct Cyc_Warn_String_Warn_Warg_struct _TB8;_TB8.tag= 0;
({__typeof__(_tag_fat("found typedecltype in rsubs",sizeof(char),28U))_TB9=_tag_fat("found typedecltype in rsubs",sizeof(char),28U);_TB8.f1= _TB9;});_T8D= _TB8;}{struct Cyc_Warn_String_Warn_Warg_struct _TB8=_T8D;void*_TB9[1];_TB9[0]= & _TB8;_T8E= _tag_fat(_TB9,sizeof(void*),1);Cyc_Warn_impos2(_T8E);}default:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TA0;_TA5= _TB8->f1;_TA9= _TB8->f2;_TA1= _TB8->f3;}{struct Cyc_Absyn_Vardecl*vd=_TA5;struct Cyc_Absyn_Exp*e=_TA9;struct Cyc_AssnDef_ExistAssnFn*a=_TA1;
# 3053
struct Cyc_Absyn_Vardecl*vd2;vd2= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T8F= vd2;_T90= vd;*_T8F= *_T90;_T91= vd2;_T92= rgn;_T93= inst;_T94= vd;_T95= _T94->type;
({__typeof__(Cyc_Tcutil_rsubstitute(_T92,_T93,_T95))_TB8=Cyc_Tcutil_rsubstitute(_T92,_T93,_T95);_T91->type= _TB8;});{
struct Cyc_Absyn_Exp*e2=Cyc_Tcutil_rsubsexp(rgn,inst,e);{struct _tuple18 _TB8;
_TB8.f0= vd;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TB9=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TB9->tag= 4;_TB9->f1= vd2;_T97= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TB9;}_T98= (void*)_T97;_T99= (uintptr_t)0U;({__typeof__(Cyc_Absyn_varb_exp(_T98,_T99))_TB9=Cyc_Absyn_varb_exp(_T98,_T99);_TB8.f1= _TB9;});_T96= _TB8;}{struct _tuple18 p=_T96;{struct Cyc_List_List _TB8;
_TB8.hd= & p;_TB8.tl= 0;_T9A= _TB8;}{struct Cyc_List_List subst=_T9A;_T9B= & subst;_T9C= (struct Cyc_List_List*)_T9B;_T9D= e2;
Cyc_Tcutil_substitute_vars(_T9C,_T9D);{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_SubsetType_Absyn_Type_struct));_TB8->tag= 12;
_TB8->f1= vd;_TB8->f2= e2;_TB8->f3= a;_T9E= (struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TB8;}_T9F= (void*)_T9E;return _T9F;}}}}};}
# 3063
static struct Cyc_List_List*Cyc_Tcutil_substs(struct _RegionHandle*rgn,struct Cyc_List_List*inst,struct _RegionHandle*rgn2,struct Cyc_List_List*ts){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct _RegionHandle*_T4;
# 3065
if(ts!=0)goto _TL504;
return 0;_TL504: _T0= ts;{
void*old_hd=_T0->hd;_T1= ts;{
struct Cyc_List_List*old_tl=_T1->tl;
void*new_hd=Cyc_Tcutil_rsubstitute(rgn,inst,old_hd);
struct Cyc_List_List*new_tl=Cyc_Tcutil_substs(rgn,inst,rgn2,old_tl);
if(old_hd!=new_hd)goto _TL506;if(old_tl!=new_tl)goto _TL506;_T2= ts;
return _T2;_TL506: _T4= rgn2;{struct Cyc_List_List*_T5=_region_malloc(_T4,0U,sizeof(struct Cyc_List_List));
_T5->hd= new_hd;_T5->tl= new_tl;_T3= (struct Cyc_List_List*)_T5;}return _T3;}}}
# 3076
void*Cyc_Tcutil_substitute(struct Cyc_List_List*inst,void*t){void*_T0;
if(inst!=0)goto _TL508;_T0= t;goto _TL509;_TL508: _T0= Cyc_Tcutil_rsubstitute(Cyc_Core_heap_region,inst,t);_TL509: return _T0;}
# 3080
void*Cyc_Tcutil_substitute_nofun(struct Cyc_List_List*inst,void*t){void*_T0;
Cyc_Tcutil_skip_fntypes= (intptr_t)1;{
void*new_typ=Cyc_Tcutil_substitute(inst,t);
Cyc_Tcutil_skip_fntypes= (intptr_t)0;_T0= new_typ;
return _T0;}}
# 3088
struct _tuple20*Cyc_Tcutil_make_inst_var(struct Cyc_List_List*s,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Kind*_T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Kind*_T3;struct _tuple20*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;_T0= tv;_T1= & Cyc_Kinds_bk;_T2= (struct Cyc_Absyn_Kind*)_T1;_T3= 
Cyc_Kinds_tvar_kind(_T0,_T2);{struct Cyc_Core_Opt*k=Cyc_Kinds_kind_to_opt(_T3);{struct _tuple20*_T7=_cycalloc(sizeof(struct _tuple20));
_T7->f0= tv;_T5= k;{struct Cyc_Core_Opt*_T8=_cycalloc(sizeof(struct Cyc_Core_Opt));_T8->v= s;_T6= (struct Cyc_Core_Opt*)_T8;}({__typeof__(Cyc_Absyn_new_evar(_T5,_T6))_T8=Cyc_Absyn_new_evar(_T5,_T6);_T7->f1= _T8;});_T4= (struct _tuple20*)_T7;}return _T4;}}struct _tuple27{struct Cyc_List_List*f0;struct _RegionHandle*f1;};
# 3093
struct _tuple20*Cyc_Tcutil_r_make_inst_var(struct _tuple27*env,struct Cyc_Absyn_Tvar*tv){struct _tuple27*_T0;struct Cyc_Absyn_Tvar*_T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Kind*_T3;struct Cyc_Absyn_Kind*_T4;struct _tuple20*_T5;struct _RegionHandle*_T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;struct _RegionHandle*_T9;struct Cyc_List_List*_TA;_T0= env;{struct _tuple27 _TB=*_T0;_TA= _TB.f0;_T9= _TB.f1;}{struct Cyc_List_List*s=_TA;struct _RegionHandle*rgn=_T9;_T1= tv;_T2= & Cyc_Kinds_bk;_T3= (struct Cyc_Absyn_Kind*)_T2;_T4= 
# 3096
Cyc_Kinds_tvar_kind(_T1,_T3);{struct Cyc_Core_Opt*k=Cyc_Kinds_kind_to_opt(_T4);_T6= rgn;{struct _tuple20*_TB=_region_malloc(_T6,0U,sizeof(struct _tuple20));
_TB->f0= tv;_T7= k;{struct Cyc_Core_Opt*_TC=_cycalloc(sizeof(struct Cyc_Core_Opt));_TC->v= s;_T8= (struct Cyc_Core_Opt*)_TC;}({__typeof__(Cyc_Absyn_new_evar(_T7,_T8))_TC=Cyc_Absyn_new_evar(_T7,_T8);_TB->f1= _TC;});_T5= (struct _tuple20*)_TB;}return _T5;}}}
# 3100
void Cyc_Tcutil_check_bitfield(uintptr_t loc,void*field_type,struct Cyc_Absyn_Exp*width,struct _fat_ptr*fn){intptr_t _T0;struct Cyc_Warn_String_Warn_Warg_struct _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct _fat_ptr*_T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;uintptr_t _T5;struct _fat_ptr _T6;intptr_t _T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;uintptr_t _T9;struct _fat_ptr _TA;unsigned _TB;int _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;uintptr_t _TE;struct _fat_ptr _TF;int*_T10;int _T11;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12;void*_T13;int*_T14;int _T15;void*_T16;enum Cyc_Absyn_Size_of _T17;int _T18;int _T19;int _T1A;int _T1B;int _T1C;int _T1D;int _T1E;intptr_t _T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;uintptr_t _T21;struct _fat_ptr _T22;struct Cyc_Warn_String_Warn_Warg_struct _T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct _fat_ptr*_T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Warn_Typ_Warn_Warg_struct _T27;uintptr_t _T28;struct _fat_ptr _T29;
if(width==0)goto _TL50A;{
unsigned w=0U;_T0= 
Cyc_Tcutil_is_const_exp(width);if(_T0)goto _TL50C;else{goto _TL50E;}
_TL50E:{struct Cyc_Warn_String_Warn_Warg_struct _T2A;_T2A.tag= 0;({__typeof__(_tag_fat("bitfield ",sizeof(char),10U))_T2B=_tag_fat("bitfield ",sizeof(char),10U);_T2A.f1= _T2B;});_T1= _T2A;}{struct Cyc_Warn_String_Warn_Warg_struct _T2A=_T1;{struct Cyc_Warn_String_Warn_Warg_struct _T2B;_T2B.tag= 0;_T3= fn;_T2B.f1= *_T3;_T2= _T2B;}{struct Cyc_Warn_String_Warn_Warg_struct _T2B=_T2;{struct Cyc_Warn_String_Warn_Warg_struct _T2C;_T2C.tag= 0;({__typeof__(_tag_fat(" does not have constant width",sizeof(char),30U))_T2D=_tag_fat(" does not have constant width",sizeof(char),30U);_T2C.f1= _T2D;});_T4= _T2C;}{struct Cyc_Warn_String_Warn_Warg_struct _T2C=_T4;void*_T2D[3];_T2D[0]= & _T2A;_T2D[1]= & _T2B;_T2D[2]= & _T2C;_T5= loc;_T6= _tag_fat(_T2D,sizeof(void*),3);Cyc_Warn_err2(_T5,_T6);}}}goto _TL50D;
# 3106
_TL50C:{struct _tuple14 _T2A=Cyc_Evexp_eval_const_uint_exp(width);intptr_t _T2B;unsigned _T2C;_T2C= _T2A.f0;_T2B= _T2A.f1;{unsigned i=_T2C;intptr_t known=_T2B;_T7= known;
if(_T7)goto _TL50F;else{goto _TL511;}
_TL511:{struct Cyc_Warn_String_Warn_Warg_struct _T2D;_T2D.tag= 0;({__typeof__(_tag_fat("cannot evaluate bitfield width at compile time",sizeof(char),47U))_T2E=_tag_fat("cannot evaluate bitfield width at compile time",sizeof(char),47U);_T2D.f1= _T2E;});_T8= _T2D;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D=_T8;void*_T2E[1];_T2E[0]= & _T2D;_T9= loc;_TA= _tag_fat(_T2E,sizeof(void*),1);Cyc_Warn_warn2(_T9,_TA);}goto _TL510;_TL50F: _TL510: _TB= i;_TC= (int)_TB;
if(_TC >= 0)goto _TL512;{struct Cyc_Warn_String_Warn_Warg_struct _T2D;_T2D.tag= 0;
({__typeof__(_tag_fat("bitfield has negative width",sizeof(char),28U))_T2E=_tag_fat("bitfield has negative width",sizeof(char),28U);_T2D.f1= _T2E;});_TD= _T2D;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D=_TD;void*_T2E[1];_T2E[0]= & _T2D;_TE= loc;_TF= _tag_fat(_T2E,sizeof(void*),1);Cyc_Warn_err2(_TE,_TF);}goto _TL513;_TL512: _TL513:
 w= i;}}_TL50D: {
# 3113
void*_T2A=Cyc_Absyn_compress(field_type);enum Cyc_Absyn_Size_of _T2B;_T10= (int*)_T2A;_T11= *_T10;if(_T11!=0)goto _TL514;_T12= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T13= _T12->f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=1)goto _TL516;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T16= _T2C->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2D=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T16;_T2B= _T2D->f2;}}{enum Cyc_Absyn_Size_of b=_T2B;
# 3116
intptr_t bad;_T17= b;_T18= (int)_T17;switch(_T18){case Cyc_Absyn_Char_sz: _T19= w > 8U;
# 3119
bad= (intptr_t)_T19;goto _LL8;case Cyc_Absyn_Short_sz: _T1A= w > 16U;
# 3122
bad= (intptr_t)_T1A;goto _LL8;case Cyc_Absyn_IntPtr_sz: goto _LL10;case Cyc_Absyn_Long_sz: _LL10: goto _LL12;case Cyc_Absyn_Int_sz: _LL12: _T1B= w > 32U;
# 3127
bad= (intptr_t)_T1B;goto _LL8;case Cyc_Absyn_LongLong_sz: _T1C= w > 64U;
# 3130
bad= (intptr_t)_T1C;goto _LL8;case Cyc_Absyn_Int128_sz: _T1D= w > 128U;
# 3133
bad= (intptr_t)_T1D;goto _LL8;default: _T1E= w > 64U;
# 3136
bad= (intptr_t)_T1E;goto _LL8;}_LL8: _T1F= bad;
# 3139
if(!_T1F)goto _TL519;{struct Cyc_Warn_String_Warn_Warg_struct _T2C;_T2C.tag= 0;
({__typeof__(_tag_fat("bitfield larger than type",sizeof(char),26U))_T2D=_tag_fat("bitfield larger than type",sizeof(char),26U);_T2C.f1= _T2D;});_T20= _T2C;}{struct Cyc_Warn_String_Warn_Warg_struct _T2C=_T20;void*_T2D[1];_T2D[0]= & _T2C;_T21= loc;_T22= _tag_fat(_T2D,sizeof(void*),1);Cyc_Warn_warn2(_T21,_T22);}goto _TL51A;_TL519: _TL51A: goto _LL3;}_TL516: goto _LL6;_TL514: _LL6:{struct Cyc_Warn_String_Warn_Warg_struct _T2C;_T2C.tag= 0;
# 3143
({__typeof__(_tag_fat("bitfield ",sizeof(char),10U))_T2D=_tag_fat("bitfield ",sizeof(char),10U);_T2C.f1= _T2D;});_T23= _T2C;}{struct Cyc_Warn_String_Warn_Warg_struct _T2C=_T23;{struct Cyc_Warn_String_Warn_Warg_struct _T2D;_T2D.tag= 0;_T25= fn;_T2D.f1= *_T25;_T24= _T2D;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D=_T24;{struct Cyc_Warn_String_Warn_Warg_struct _T2E;_T2E.tag= 0;({__typeof__(_tag_fat(" must have integral type but has type ",sizeof(char),39U))_T2F=_tag_fat(" must have integral type but has type ",sizeof(char),39U);_T2E.f1= _T2F;});_T26= _T2E;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E=_T26;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2F;_T2F.tag= 2;_T2F.f1= field_type;_T27= _T2F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2F=_T27;void*_T30[4];_T30[0]= & _T2C;_T30[1]= & _T2D;_T30[2]= & _T2E;_T30[3]= & _T2F;_T28= loc;_T29= _tag_fat(_T30,sizeof(void*),4);Cyc_Warn_err2(_T28,_T29);}}}}goto _LL3;_LL3:;}}goto _TL50B;_TL50A: _TL50B:;}
# 3151
intptr_t Cyc_Tcutil_extract_const_from_typedef(uintptr_t loc,intptr_t declared_const,void*t){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Typedefdecl*_T5;struct Cyc_Absyn_Tqual _T6;intptr_t _T7;struct Cyc_Absyn_Typedefdecl*_T8;struct Cyc_Absyn_Tqual _T9;intptr_t _TA;intptr_t _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;uintptr_t _TD;struct _fat_ptr _TE;intptr_t _TF;void*_T10;uintptr_t _T11;intptr_t _T12;intptr_t _T13;intptr_t _T14;void*_T15;struct Cyc_Absyn_Typedefdecl*_T16;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=8)goto _TL51B;_T3= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T17=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3;_T16= _T17->f3;_T4= _T17->f4;_T15= (void*)_T4;}{struct Cyc_Absyn_Typedefdecl*td=_T16;void*tdopt=_T15;_T5= 
# 3154
_check_null(td);_T6= _T5->tq;_T7= _T6.real_const;if(_T7)goto _TL51F;else{goto _TL520;}_TL520: _T8= td;_T9= _T8->tq;_TA= _T9.print_const;if(_TA)goto _TL51F;else{goto _TL51D;}
_TL51F: _TB= declared_const;if(!_TB)goto _TL521;{struct Cyc_Warn_String_Warn_Warg_struct _T17;_T17.tag= 0;
({__typeof__(_tag_fat("extra const",sizeof(char),12U))_T18=_tag_fat("extra const",sizeof(char),12U);_T17.f1= _T18;});_TC= _T17;}{struct Cyc_Warn_String_Warn_Warg_struct _T17=_TC;void*_T18[1];_T18[0]= & _T17;_TD= loc;_TE= _tag_fat(_T18,sizeof(void*),1);Cyc_Warn_warn2(_TD,_TE);}goto _TL522;_TL521: _TL522: _TF= (intptr_t)1;
return _TF;_TL51D: _T10= tdopt;_T11= (uintptr_t)_T10;
# 3160
if(!_T11)goto _TL523;_T12= 
Cyc_Tcutil_extract_const_from_typedef(loc,declared_const,tdopt);return _T12;_TL523: _T13= declared_const;
return _T13;}_TL51B: _T14= declared_const;
# 3164
return _T14;;}
# 3168
void Cyc_Tcutil_add_tvar_identity(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;int _T1;int _T2;struct Cyc_Absyn_Tvar*_T3;_T0= tv;_T1= _T0->identity;_T2= - 1;
if(_T1!=_T2)goto _TL525;_T3= tv;
({__typeof__(Cyc_Tcutil_new_tvar_id())_T4=Cyc_Tcutil_new_tvar_id();_T3->identity= _T4;});goto _TL526;_TL525: _TL526:;}void  __attribute__((weak )) Cyc_Tcutil_add_tvar_identity__entry(const struct _CycFn*self,void*a0){Cyc_Tcutil_add_tvar_identity((struct Cyc_Absyn_Tvar*)a0);}const struct _CycFn Cyc_Tcutil_add_tvar_identity__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_add_tvar_identity__entry,(void(*)(void))Cyc_Tcutil_add_tvar_identity};
# 3172
void Cyc_Tcutil_add_tvar_identities(struct Cyc_List_List*tvs){const struct _CycFn*_T0;struct Cyc_List_List*_T1;_T0= & Cyc_Tcutil_add_tvar_identity__fn;_T1= tvs;Cyc_List_iter(_T0,_T1);}
# 3176
static void Cyc_Tcutil_check_unique_unsorted(const struct _CycFn*cmp,struct Cyc_List_List*vs,uintptr_t loc,const struct _CycFn*a2string,struct _fat_ptr msg){struct Cyc_List_List*_T0;int _T1;void(*_T2)(void);int(*_T3)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;void(*_TC)(void);struct _fat_ptr(*_TD)(const struct _CycFn*self,void*);struct Cyc_List_List*_TE;void*_TF;uintptr_t _T10;struct _fat_ptr _T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;
# 3178
_TL52A: if(vs!=0)goto _TL528;else{goto _TL529;}
_TL528: _T0= vs;{struct Cyc_List_List*vs2=_T0->tl;_TL52E: if(vs2!=0)goto _TL52C;else{goto _TL52D;}
_TL52C:{const struct _CycFn*_T14=cmp;_T2= _T14->call;_T3= (int(*)(const struct _CycFn*self,void*,void*))_T2;_T4= vs;_T5= _T4->hd;_T6= vs2;_T7= _T6->hd;_T1= _T3(_T14,_T5,_T7);}if(_T1!=0)goto _TL52F;{struct Cyc_Warn_String_Warn_Warg_struct _T14;_T14.tag= 0;
_T14.f1= msg;_T8= _T14;}{struct Cyc_Warn_String_Warn_Warg_struct _T14=_T8;{struct Cyc_Warn_String_Warn_Warg_struct _T15;_T15.tag= 0;({__typeof__(_tag_fat(": ",sizeof(char),3U))_T16=_tag_fat(": ",sizeof(char),3U);_T15.f1= _T16;});_T9= _T15;}{struct Cyc_Warn_String_Warn_Warg_struct _T15=_T9;{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;{const struct _CycFn*_T17=a2string;_TC= _T17->call;_TD= (struct _fat_ptr(*)(const struct _CycFn*self,void*))_TC;_TE= vs;_TF= _TE->hd;_TB= _TD(_T17,_TF);}_T16.f1= _TB;_TA= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_TA;void*_T17[3];_T17[0]= & _T14;_T17[1]= & _T15;_T17[2]= & _T16;_T10= loc;_T11= _tag_fat(_T17,sizeof(void*),3);Cyc_Warn_err2(_T10,_T11);}}}goto _TL530;_TL52F: _TL530: _T12= vs2;
# 3179
vs2= _T12->tl;goto _TL52E;_TL52D:;}_T13= vs;
# 3178
vs= _T13->tl;goto _TL52A;_TL529:;}
# 3183
static struct _fat_ptr Cyc_Tcutil_strptr2string(struct _fat_ptr*s){struct _fat_ptr*_T0;struct _fat_ptr _T1;_T0= s;_T1= *_T0;return _T1;}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);int  __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1);}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};static struct _fat_ptr Cyc_Tcutil_strptr2string(struct _fat_ptr*);static struct _fat_ptr Cyc_Tcutil_strptr2string__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_strptr2string((struct _fat_ptr*)a0);}static const struct _CycFn Cyc_Tcutil_strptr2string__fn={(void(*)(void))Cyc_Tcutil_strptr2string__entry,(void(*)(void))Cyc_Tcutil_strptr2string};
void Cyc_Tcutil_check_unique_vars(struct Cyc_List_List*vs,uintptr_t loc,struct _fat_ptr msg){const struct _CycFn*_T0;struct Cyc_List_List*_T1;uintptr_t _T2;const struct _CycFn*_T3;struct _fat_ptr _T4;_T0= & Cyc_strptrcmp__fn;_T1= vs;_T2= loc;_T3= & Cyc_Tcutil_strptr2string__fn;_T4= msg;
Cyc_Tcutil_check_unique_unsorted(_T0,_T1,_T2,_T3,_T4);}extern struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*);struct _fat_ptr  __attribute__((weak )) Cyc_Absynpp_tvar2string__entry(const struct _CycFn*self,void*a0){return Cyc_Absynpp_tvar2string((struct Cyc_Absyn_Tvar*)a0);}const struct _CycFn Cyc_Absynpp_tvar2string__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_tvar2string__entry,(void(*)(void))Cyc_Absynpp_tvar2string};
# 3187
void Cyc_Tcutil_check_unique_tvars(uintptr_t loc,struct Cyc_List_List*tvs){const struct _CycFn*_T0;struct Cyc_List_List*_T1;uintptr_t _T2;const struct _CycFn*_T3;struct _fat_ptr _T4;_T0= & Cyc_Absyn_tvar_cmp__fn;_T1= tvs;_T2= loc;_T3= & Cyc_Absynpp_tvar2string__fn;_T4= 
_tag_fat("duplicate type variable",sizeof(char),24U);Cyc_Tcutil_check_unique_unsorted(_T0,_T1,_T2,_T3,_T4);}
# 3190
static void Cyc_Tcutil_imp_remove_dups(const struct _CycFn*cmp,struct Cyc_List_List*l){struct Cyc_List_List*_T0;int _T1;void(*_T2)(void);int(*_T3)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;
struct Cyc_List_List*l1=l;_TL534: if(l1!=0)goto _TL532;else{goto _TL533;}
_TL532:{struct Cyc_List_List*prev=l1;_T0= l1;{
struct Cyc_List_List*l2=_T0->tl;
_TL535: if(l2!=0)goto _TL536;else{goto _TL537;}
_TL536:{const struct _CycFn*_TF=cmp;_T2= _TF->call;_T3= (int(*)(const struct _CycFn*self,void*,void*))_T2;_T4= l1;_T5= _T4->hd;_T6= l2;_T7= _T6->hd;_T1= _T3(_TF,_T5,_T7);}if(_T1)goto _TL538;else{goto _TL53A;}
_TL53A: _T8= _check_null(prev);_T9= l2;_T8->tl= _T9->tl;_TA= l2;
_TA->tl= 0;_TB= prev;
l2= _TB->tl;goto _TL539;
# 3200
_TL538: _TC= _check_null(prev);prev= _TC->tl;_TD= l2;
l2= _TD->tl;_TL539: goto _TL535;_TL537:;}}_TE= l1;
# 3191
l1= _TE->tl;goto _TL534;_TL533:;}struct _tuple28{struct Cyc_Absyn_Aggrfield*f0;intptr_t f1;};struct _tuple29{struct Cyc_List_List*f0;void*f1;};struct _tuple30{struct Cyc_Absyn_Aggrfield*f0;void*f1;};
# 3216
struct Cyc_List_List*Cyc_Tcutil_resolve_aggregate_designators(struct _RegionHandle*rgn,uintptr_t loc,struct Cyc_List_List*des,enum Cyc_Absyn_AggrKind aggr_kind,struct Cyc_List_List*sdfields){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;int _T6;struct Cyc_List_List*_T7;struct _RegionHandle*_T8;struct _tuple28*_T9;struct _RegionHandle*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;struct _fat_ptr _TE;enum Cyc_Absyn_AggrKind _TF;int _T10;struct Cyc_List_List*_T11;void*_T12;void*_T13;struct Cyc_List_List*_T14;void*_T15;struct _tuple28*_T16;struct _tuple28 _T17;intptr_t _T18;struct Cyc_List_List*_T19;void*_T1A;struct _tuple28*_T1B;struct Cyc_List_List*_T1C;void*_T1D;struct _tuple29*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T20;struct Cyc_List_List*_T21;void*_T22;struct _tuple28*_T23;struct _tuple28 _T24;struct Cyc_Absyn_Aggrfield*_T25;struct Cyc_List_List*_T26;struct _RegionHandle*_T27;struct _tuple30*_T28;struct _RegionHandle*_T29;struct Cyc_List_List*_T2A;void*_T2B;struct _tuple28*_T2C;struct _tuple28 _T2D;struct Cyc_List_List*_T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;struct Cyc_Warn_String_Warn_Warg_struct _T30;uintptr_t _T31;struct _fat_ptr _T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;struct Cyc_Warn_String_Warn_Warg_struct _T35;uintptr_t _T36;struct _fat_ptr _T37;struct Cyc_List_List*_T38;int*_T39;int _T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;uintptr_t _T3D;struct _fat_ptr _T3E;struct _fat_ptr*_T3F;struct Cyc_List_List*_T40;void*_T41;struct _tuple28*_T42;struct _tuple28 _T43;struct Cyc_Absyn_Aggrfield*_T44;struct _fat_ptr*_T45;int _T46;struct Cyc_List_List*_T47;void*_T48;struct _tuple28*_T49;struct _tuple28 _T4A;intptr_t _T4B;struct Cyc_Warn_String_Warn_Warg_struct _T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;struct _fat_ptr*_T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;uintptr_t _T50;struct _fat_ptr _T51;struct Cyc_List_List*_T52;void*_T53;struct _tuple28*_T54;struct Cyc_List_List*_T55;struct _RegionHandle*_T56;struct _tuple30*_T57;struct _RegionHandle*_T58;struct Cyc_List_List*_T59;void*_T5A;struct _tuple28*_T5B;struct _tuple28 _T5C;struct Cyc_List_List*_T5D;struct Cyc_Warn_String_Warn_Warg_struct _T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;struct _fat_ptr*_T60;uintptr_t _T61;struct _fat_ptr _T62;struct Cyc_List_List*_T63;enum Cyc_Absyn_AggrKind _T64;int _T65;int _T66;int _T67;struct Cyc_Warn_String_Warn_Warg_struct _T68;uintptr_t _T69;struct _fat_ptr _T6A;int _T6B;struct Cyc_Warn_String_Warn_Warg_struct _T6C;uintptr_t _T6D;struct _fat_ptr _T6E;struct _RegionHandle _T6F=_new_region(0U,"temp");struct _RegionHandle*temp=& _T6F;_push_region(temp);{
# 3223
struct Cyc_List_List*fields=0;{
struct Cyc_List_List*sd_fields=sdfields;_TL53E: if(sd_fields!=0)goto _TL53C;else{goto _TL53D;}
_TL53C: _T0= sd_fields;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Aggrfield*)_T1;_T3= _T2->name;_T4= *_T3;_T5= _tag_fat("",sizeof(char),1U);_T6= Cyc_strcmp(_T4,_T5);if(_T6==0)goto _TL53F;_T8= temp;{struct Cyc_List_List*_T70=_region_malloc(_T8,0U,sizeof(struct Cyc_List_List));_TA= temp;{struct _tuple28*_T71=_region_malloc(_TA,0U,sizeof(struct _tuple28));_TB= sd_fields;_TC= _TB->hd;
_T71->f0= (struct Cyc_Absyn_Aggrfield*)_TC;_T71->f1= (intptr_t)0;_T9= (struct _tuple28*)_T71;}_T70->hd= _T9;_T70->tl= fields;_T7= (struct Cyc_List_List*)_T70;}fields= _T7;goto _TL540;_TL53F: _TL540: _TD= sd_fields;
# 3224
sd_fields= _TD->tl;goto _TL53E;_TL53D:;}
# 3227
fields= Cyc_List_imp_rev(fields);_TF= aggr_kind;_T10= (int)_TF;
# 3229
if(_T10!=0)goto _TL541;_TE= _tag_fat("struct",sizeof(char),7U);goto _TL542;_TL541: _TE= _tag_fat("union",sizeof(char),6U);_TL542: {struct _fat_ptr aggr_str=_TE;
# 3232
struct Cyc_List_List*ans=0;
_TL546: if(des!=0)goto _TL544;else{goto _TL545;}
_TL544: _T11= des;_T12= _T11->hd;{struct _tuple29*_T70=(struct _tuple29*)_T12;void*_T71;struct Cyc_List_List*_T72;{struct _tuple29 _T73=*_T70;_T72= _T73.f0;_T13= _T73.f1;_T71= (void*)_T13;}{struct Cyc_List_List*dl=_T72;void*a=_T71;
if(dl!=0)goto _TL547;{
# 3237
struct Cyc_List_List*fields2=fields;
_TL54C: if(fields2!=0)goto _TL54A;else{goto _TL54B;}
_TL54A: _T14= fields2;_T15= _T14->hd;_T16= (struct _tuple28*)_T15;_T17= *_T16;_T18= _T17.f1;if(_T18)goto _TL54D;else{goto _TL54F;}
_TL54F: _T19= fields2;_T1A= _T19->hd;_T1B= (struct _tuple28*)_T1A;(*_T1B).f1= (intptr_t)1;_T1C= des;_T1D= _T1C->hd;_T1E= (struct _tuple29*)_T1D;{struct Cyc_List_List*_T73=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T74=_cycalloc(sizeof(struct Cyc_Absyn_FieldName_Absyn_Designator_struct));_T74->tag= 1;_T21= fields2;_T22= _T21->hd;_T23= (struct _tuple28*)_T22;_T24= *_T23;_T25= _T24.f0;
_T74->f1= _T25->name;_T20= (struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T74;}_T73->hd= (void*)_T20;_T73->tl= 0;_T1F= (struct Cyc_List_List*)_T73;}(*_T1E).f0= _T1F;_T27= rgn;{struct Cyc_List_List*_T73=_region_malloc(_T27,0U,sizeof(struct Cyc_List_List));_T29= rgn;{struct _tuple30*_T74=_region_malloc(_T29,0U,sizeof(struct _tuple30));_T2A= fields2;_T2B= _T2A->hd;_T2C= (struct _tuple28*)_T2B;_T2D= *_T2C;
_T74->f0= _T2D.f0;_T74->f1= a;_T28= (struct _tuple30*)_T74;}_T73->hd= _T28;_T73->tl= ans;_T26= (struct Cyc_List_List*)_T73;}ans= _T26;goto _TL54B;_TL54D: _T2E= fields2;
# 3238
fields2= _T2E->tl;goto _TL54C;_TL54B:
# 3245
 if(fields2!=0)goto _TL550;{struct Cyc_Warn_String_Warn_Warg_struct _T73;_T73.tag= 0;
({__typeof__(_tag_fat("too many arguments to ",sizeof(char),23U))_T74=_tag_fat("too many arguments to ",sizeof(char),23U);_T73.f1= _T74;});_T2F= _T73;}{struct Cyc_Warn_String_Warn_Warg_struct _T73=_T2F;{struct Cyc_Warn_String_Warn_Warg_struct _T74;_T74.tag= 0;_T74.f1= aggr_str;_T30= _T74;}{struct Cyc_Warn_String_Warn_Warg_struct _T74=_T30;void*_T75[2];_T75[0]= & _T73;_T75[1]= & _T74;_T31= loc;_T32= _tag_fat(_T75,sizeof(void*),2);Cyc_Warn_err2(_T31,_T32);}}goto _TL551;_TL550: _TL551:;}goto _TL548;
_TL547: _T33= dl;_T34= _T33->tl;if(_T34==0)goto _TL552;{struct Cyc_Warn_String_Warn_Warg_struct _T73;_T73.tag= 0;
# 3249
({__typeof__(_tag_fat("multiple designators are not yet supported",sizeof(char),43U))_T74=_tag_fat("multiple designators are not yet supported",sizeof(char),43U);_T73.f1= _T74;});_T35= _T73;}{struct Cyc_Warn_String_Warn_Warg_struct _T73=_T35;void*_T74[1];_T74[0]= & _T73;_T36= loc;_T37= _tag_fat(_T74,sizeof(void*),1);Cyc_Warn_err2(_T36,_T37);}goto _TL553;
# 3252
_TL552: _T38= dl;{void*_T73=_T38->hd;struct _fat_ptr*_T74;_T39= (int*)_T73;_T3A= *_T39;if(_T3A!=0)goto _TL554;{struct Cyc_Warn_String_Warn_Warg_struct _T75;_T75.tag= 0;
# 3254
({__typeof__(_tag_fat("array designator used in argument to ",sizeof(char),38U))_T76=_tag_fat("array designator used in argument to ",sizeof(char),38U);_T75.f1= _T76;});_T3B= _T75;}{struct Cyc_Warn_String_Warn_Warg_struct _T75=_T3B;{struct Cyc_Warn_String_Warn_Warg_struct _T76;_T76.tag= 0;_T76.f1= aggr_str;_T3C= _T76;}{struct Cyc_Warn_String_Warn_Warg_struct _T76=_T3C;void*_T77[2];_T77[0]= & _T75;_T77[1]= & _T76;_T3D= loc;_T3E= _tag_fat(_T77,sizeof(void*),2);Cyc_Warn_err2(_T3D,_T3E);}}goto _LL3;_TL554:{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T75=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T73;_T74= _T75->f1;}{struct _fat_ptr*v=_T74;
# 3257
struct Cyc_List_List*fields2=fields;
_TL559: if(fields2!=0)goto _TL557;else{goto _TL558;}
_TL557: _T3F= v;_T40= fields2;_T41= _T40->hd;_T42= (struct _tuple28*)_T41;_T43= *_T42;_T44= _T43.f0;_T45= _T44->name;_T46= Cyc_strptrcmp(_T3F,_T45);if(_T46!=0)goto _TL55A;_T47= fields2;_T48= _T47->hd;_T49= (struct _tuple28*)_T48;_T4A= *_T49;_T4B= _T4A.f1;
if(!_T4B)goto _TL55C;{struct Cyc_Warn_String_Warn_Warg_struct _T75;_T75.tag= 0;
({__typeof__(_tag_fat("member ",sizeof(char),8U))_T76=_tag_fat("member ",sizeof(char),8U);_T75.f1= _T76;});_T4C= _T75;}{struct Cyc_Warn_String_Warn_Warg_struct _T75=_T4C;{struct Cyc_Warn_String_Warn_Warg_struct _T76;_T76.tag= 0;_T4E= v;_T76.f1= *_T4E;_T4D= _T76;}{struct Cyc_Warn_String_Warn_Warg_struct _T76=_T4D;{struct Cyc_Warn_String_Warn_Warg_struct _T77;_T77.tag= 0;({__typeof__(_tag_fat(" has already been used as an argument",sizeof(char),38U))_T78=_tag_fat(" has already been used as an argument",sizeof(char),38U);_T77.f1= _T78;});_T4F= _T77;}{struct Cyc_Warn_String_Warn_Warg_struct _T77=_T4F;void*_T78[3];_T78[0]= & _T75;_T78[1]= & _T76;_T78[2]= & _T77;_T50= loc;_T51= _tag_fat(_T78,sizeof(void*),3);Cyc_Warn_err2(_T50,_T51);}}}goto _TL55D;_TL55C: _TL55D: _T52= fields2;_T53= _T52->hd;_T54= (struct _tuple28*)_T53;
(*_T54).f1= (intptr_t)1;_T56= rgn;{struct Cyc_List_List*_T75=_region_malloc(_T56,0U,sizeof(struct Cyc_List_List));_T58= rgn;{struct _tuple30*_T76=_region_malloc(_T58,0U,sizeof(struct _tuple30));_T59= fields2;_T5A= _T59->hd;_T5B= (struct _tuple28*)_T5A;_T5C= *_T5B;
_T76->f0= _T5C.f0;_T76->f1= a;_T57= (struct _tuple30*)_T76;}_T75->hd= _T57;_T75->tl= ans;_T55= (struct Cyc_List_List*)_T75;}ans= _T55;goto _TL558;_TL55A: _T5D= fields2;
# 3258
fields2= _T5D->tl;goto _TL559;_TL558:
# 3266
 if(fields2!=0)goto _TL55E;{struct Cyc_Warn_String_Warn_Warg_struct _T75;_T75.tag= 0;
({__typeof__(_tag_fat("bad field designator ",sizeof(char),22U))_T76=_tag_fat("bad field designator ",sizeof(char),22U);_T75.f1= _T76;});_T5E= _T75;}{struct Cyc_Warn_String_Warn_Warg_struct _T75=_T5E;{struct Cyc_Warn_String_Warn_Warg_struct _T76;_T76.tag= 0;_T60= v;_T76.f1= *_T60;_T5F= _T76;}{struct Cyc_Warn_String_Warn_Warg_struct _T76=_T5F;void*_T77[2];_T77[0]= & _T75;_T77[1]= & _T76;_T61= loc;_T62= _tag_fat(_T77,sizeof(void*),2);Cyc_Warn_err2(_T61,_T62);}}goto _TL55F;_TL55E: _TL55F: goto _LL3;}_LL3:;}_TL553: _TL548:;}}_T63= des;
# 3233
des= _T63->tl;goto _TL546;_TL545: _T64= aggr_kind;_T65= (int)_T64;
# 3273
if(_T65!=0)goto _TL560;_T66= 
Cyc_List_length(ans);_T67= Cyc_List_length(fields);if(_T66 >= _T67)goto _TL562;{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;
({__typeof__(_tag_fat("too few arguments to struct",sizeof(char),28U))_T71=_tag_fat("too few arguments to struct",sizeof(char),28U);_T70.f1= _T71;});_T68= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T68;void*_T71[1];_T71[0]= & _T70;_T69= loc;_T6A= _tag_fat(_T71,sizeof(void*),1);Cyc_Warn_err2(_T69,_T6A);}goto _TL563;_TL562: _TL563: goto _TL561;
_TL560: _T6B= Cyc_List_length(ans);if(_T6B==1)goto _TL564;{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;
({__typeof__(_tag_fat("union expression should have one member",sizeof(char),40U))_T71=_tag_fat("union expression should have one member",sizeof(char),40U);_T70.f1= _T71;});_T6C= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T6C;void*_T71[1];_T71[0]= & _T70;_T6D= loc;_T6E= _tag_fat(_T71,sizeof(void*),1);Cyc_Warn_err2(_T6D,_T6E);}goto _TL565;_TL564: _TL565: _TL561: {struct Cyc_List_List*_T70=
Cyc_List_imp_rev(ans);_npop_handler(0);return _T70;}}}_pop_region();}
# 3284
intptr_t Cyc_Tcutil_is_zero_ptr_deref(struct Cyc_Absyn_Exp*e1,void**ptr_type,intptr_t*is_fat,void**elt_type){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Exp_Warn_Warg_struct _T4;struct _fat_ptr _T5;struct Cyc_Absyn_Exp*_T6;void*_T7;void*_T8;void**_T9;intptr_t*_TA;void**_TB;intptr_t _TC;struct Cyc_Absyn_Exp*_TD;void*_TE;void*_TF;void**_T10;intptr_t*_T11;void**_T12;intptr_t _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Exp_Warn_Warg_struct _T15;struct _fat_ptr _T16;intptr_t _T17;struct Cyc_Absyn_Exp*_T18;void*_T19;void*_T1A;void**_T1B;intptr_t*_T1C;void**_T1D;intptr_t _T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct Cyc_Warn_Exp_Warn_Warg_struct _T20;struct _fat_ptr _T21;intptr_t _T22;intptr_t _T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct Cyc_Warn_Exp_Warn_Warg_struct _T25;struct _fat_ptr _T26;_T0= e1;{
void*_T27=_T0->r;struct Cyc_Absyn_Exp*_T28;_T1= (int*)_T27;_T2= *_T1;switch(_T2){case 14:{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
# 3287
({__typeof__(_tag_fat("we have a cast in a lhs: ",sizeof(char),26U))_T2A=_tag_fat("we have a cast in a lhs: ",sizeof(char),26U);_T29.f1= _T2A;});_T3= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T3;{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A;_T2A.tag= 4;_T2A.f1= e1;_T4= _T2A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A=_T4;void*_T2B[2];_T2B[0]= & _T29;_T2B[1]= & _T2A;_T5= _tag_fat(_T2B,sizeof(void*),2);Cyc_Warn_impos2(_T5);}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}{struct Cyc_Absyn_Exp*e1a=_T28;_T28= e1a;goto _LL6;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}_LL6: {struct Cyc_Absyn_Exp*e1a=_T28;_T6= e1a;_T7= _T6->topt;_T8= 
# 3291
_check_null(_T7);_T9= ptr_type;_TA= is_fat;_TB= elt_type;_TC= Cyc_Tcutil_is_zero_ptr_type(_T8,_T9,_TA,_TB);return _TC;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}{struct Cyc_Absyn_Exp*e1a=_T28;_T28= e1a;goto _LLA;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}_LLA: {struct Cyc_Absyn_Exp*e1a=_T28;_TD= e1a;_TE= _TD->topt;_TF= 
# 3296
_check_null(_TE);_T10= ptr_type;_T11= is_fat;_T12= elt_type;_T13= Cyc_Tcutil_is_zero_ptr_type(_TF,_T10,_T11,_T12);if(!_T13)goto _TL567;{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
({__typeof__(_tag_fat("found zero pointer aggregate member assignment: ",sizeof(char),49U))_T2A=_tag_fat("found zero pointer aggregate member assignment: ",sizeof(char),49U);_T29.f1= _T2A;});_T14= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T14;{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A;_T2A.tag= 4;_T2A.f1= e1;_T15= _T2A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A=_T15;void*_T2B[2];_T2B[0]= & _T29;_T2B[1]= & _T2A;_T16= _tag_fat(_T2B,sizeof(void*),2);Cyc_Warn_impos2(_T16);}}goto _TL568;_TL567: _TL568: _T17= (intptr_t)0;
return _T17;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}{struct Cyc_Absyn_Exp*e1a=_T28;_T28= e1a;goto _LLE;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}_LLE: {struct Cyc_Absyn_Exp*e1a=_T28;_T18= e1a;_T19= _T18->topt;_T1A= 
# 3302
_check_null(_T19);_T1B= ptr_type;_T1C= is_fat;_T1D= elt_type;_T1E= Cyc_Tcutil_is_zero_ptr_type(_T1A,_T1B,_T1C,_T1D);if(!_T1E)goto _TL569;{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
({__typeof__(_tag_fat("found zero pointer instantiate/noinstantiate: ",sizeof(char),47U))_T2A=_tag_fat("found zero pointer instantiate/noinstantiate: ",sizeof(char),47U);_T29.f1= _T2A;});_T1F= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T1F;{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A;_T2A.tag= 4;_T2A.f1= e1;_T20= _T2A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A=_T20;void*_T2B[2];_T2B[0]= & _T29;_T2B[1]= & _T2A;_T21= _tag_fat(_T2B,sizeof(void*),2);Cyc_Warn_impos2(_T21);}}goto _TL56A;_TL569: _TL56A: _T22= (intptr_t)0;
return _T22;}case 1: _T23= (intptr_t)0;
# 3306
return _T23;default:{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
# 3308
({__typeof__(_tag_fat("found bad lhs in is_zero_ptr_deref: ",sizeof(char),37U))_T2A=_tag_fat("found bad lhs in is_zero_ptr_deref: ",sizeof(char),37U);_T29.f1= _T2A;});_T24= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T24;{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A;_T2A.tag= 4;_T2A.f1= e1;_T25= _T2A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A=_T25;void*_T2B[2];_T2B[0]= & _T29;_T2B[1]= & _T2A;_T26= _tag_fat(_T2B,sizeof(void*),2);Cyc_Warn_impos2(_T26);}}};}}
# 3316
intptr_t Cyc_Tcutil_is_noalias_qual(void*aq,intptr_t must_be_unique){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;enum Cyc_Absyn_AliasQualVal _T7;int _T8;intptr_t _T9;int _TA;intptr_t _TB;intptr_t _TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;struct Cyc_List_List*_TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;void*_T12;int*_T13;unsigned _T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;int*_T18;int _T19;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A;void*_T1B;int*_T1C;int _T1D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1E;void*_T1F;struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T20;enum Cyc_Absyn_AliasQualVal _T21;int _T22;intptr_t _T23;int _T24;intptr_t _T25;intptr_t _T26;intptr_t _T27;
void*_T28=Cyc_Absyn_compress(aq);struct Cyc_List_List*_T29;enum Cyc_Absyn_AliasQualVal _T2A;_T0= (int*)_T28;_T1= *_T0;if(_T1!=0)goto _TL56B;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 16:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T6= _T2B->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T2C=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T6;_T2A= _T2C->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_T2A;_T7= aqv;_T8= (int)_T7;switch(_T8){case Cyc_Absyn_Unique_qual: _T9= (intptr_t)1;
# 3321
return _T9;case Cyc_Absyn_Refcnt_qual: goto _LLF;case Cyc_Absyn_Restricted_qual: _LLF: _TA= !must_be_unique;_TB= (intptr_t)_TA;
# 3324
return _TB;default: _TC= (intptr_t)0;
# 3326
return _TC;};}case 17: _TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_TE= _TD->f2;if(_TE==0)goto _TL56F;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T10= _TF->f2;_T11= (struct Cyc_List_List*)_T10;_T12= _T11->hd;_T13= (int*)_T12;_T14= *_T13;switch(_T14){case 2:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T15= _T2B->f2;{struct Cyc_List_List _T2C=*_T15;_T29= _T2C.tl;}}{struct Cyc_List_List*bnd=_T29;_T29= bnd;goto _LL6;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T16= _T2B->f2;{struct Cyc_List_List _T2C=*_T16;_T29= _T2C.tl;}}_LL6: {struct Cyc_List_List*bnd=_T29;_T17= 
# 3334
_check_null(bnd);{void*_T2B=_T17->hd;_T18= (int*)_T2B;_T19= *_T18;if(_T19!=0)goto _TL572;_T1A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_T1B= _T1A->f1;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=16)goto _TL574;_T1E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_T1F= _T1E->f1;_T20= (struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T1F;_T21= _T20->f1;_T22= (int)_T21;switch(_T22){case Cyc_Absyn_Unique_qual: _T23= (intptr_t)1;
# 3336
return _T23;case Cyc_Absyn_Refcnt_qual: goto _LL18;case Cyc_Absyn_Restricted_qual: _LL18: _T24= !must_be_unique;_T25= (intptr_t)_T24;
# 3339
return _T25;default: goto _LL19;}goto _TL575;_TL574: goto _LL19;_TL575: goto _TL573;_TL572: _LL19: _T26= (intptr_t)0;
# 3341
return _T26;_TL573:;}}default: goto _LL7;}goto _TL570;_TL56F: goto _LL7;_TL570:;default: goto _LL7;}goto _TL56C;_TL56B: _LL7: _T27= (intptr_t)0;
# 3345
return _T27;_TL56C:;}
# 3350
intptr_t Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*aqb,void*t,intptr_t must_be_unique){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;intptr_t _T4;void*_T5;intptr_t _T6;intptr_t _T7;intptr_t _T8;
void*_T9=Cyc_Absyn_compress(t);struct Cyc_Absyn_Tvar*_TA;void*_TB;_T0= (int*)_T9;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_T2= _TC->f1;_T3= _T2.ptr_atts;_TB= _T3.aqual;}{void*aq=_TB;_T4= 
# 3353
Cyc_Tcutil_is_noalias_qual(aq,must_be_unique);return _T4;}case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T9;_TA= _TC->f1;}{struct Cyc_Absyn_Tvar*tv=_TA;_T5= 
# 3355
Cyc_Tcutil_lookup_aquals(aqb,t);_T6= must_be_unique;_T7= Cyc_Tcutil_is_noalias_qual(_T5,_T6);return _T7;}default: _T8= (intptr_t)0;
# 3357
return _T8;};}
# 3360
intptr_t Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_List_List*aqb,void*t){struct Cyc_List_List*_T0;void*_T1;intptr_t _T2;intptr_t _T3;intptr_t _T4;void*_T5;int*_T6;unsigned _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;void*_TA;int*_TB;unsigned _TC;void*_TD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE;void*_TF;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T10;union Cyc_Absyn_AggrInfo _T11;struct _union_AggrInfo_KnownAggr _T12;unsigned _T13;void*_T14;void*_T15;union Cyc_Absyn_AggrInfo _T16;struct _union_AggrInfo_KnownAggr _T17;struct Cyc_Absyn_Aggrdecl**_T18;struct Cyc_Absyn_Aggrdecl*_T19;struct Cyc_Absyn_AggrdeclImpl*_T1A;intptr_t _T1B;struct Cyc_Absyn_Aggrdecl**_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Absyn_Aggrdecl**_T20;struct Cyc_Absyn_Aggrdecl*_T21;struct Cyc_Absyn_AggrdeclImpl*_T22;struct Cyc_Absyn_AggrdeclImpl*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;void*_T27;struct Cyc_Absyn_Aggrfield*_T28;void*_T29;void*_T2A;intptr_t _T2B;intptr_t _T2C;struct Cyc_List_List*_T2D;intptr_t _T2E;intptr_t _T2F;void*_T30;void*_T31;union Cyc_Absyn_DatatypeFieldInfo _T32;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T33;unsigned _T34;intptr_t _T35;union Cyc_Absyn_DatatypeFieldInfo _T36;struct _union_DatatypeFieldInfo_KnownDatatypefield _T37;struct _tuple2 _T38;union Cyc_Absyn_DatatypeFieldInfo _T39;struct _union_DatatypeFieldInfo_KnownDatatypefield _T3A;struct _tuple2 _T3B;struct Cyc_Absyn_Datatypedecl*_T3C;struct Cyc_List_List*_T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_Datatypefield*_T3F;void*_T40;struct Cyc_List_List*_T41;void*_T42;struct _tuple16*_T43;struct _tuple16 _T44;struct Cyc_List_List*_T45;struct Cyc_List_List*_T46;void*_T47;struct _tuple16*_T48;struct _tuple16 _T49;void*_T4A;intptr_t _T4B;intptr_t _T4C;struct Cyc_List_List*_T4D;intptr_t _T4E;void*_T4F;struct Cyc_List_List*_T50;struct Cyc_List_List*_T51;void*_T52;struct Cyc_Absyn_Aggrfield*_T53;void*_T54;intptr_t _T55;intptr_t _T56;struct Cyc_List_List*_T57;intptr_t _T58;intptr_t _T59;
t= Cyc_Absyn_compress(t);_T0= aqb;_T1= t;_T2= (intptr_t)0;_T3= 
Cyc_Tcutil_is_noalias_pointer(_T0,_T1,_T2);if(!_T3)goto _TL578;_T4= (intptr_t)1;
return _T4;_TL578: {union Cyc_Absyn_DatatypeFieldInfo _T5A;struct Cyc_List_List*_T5B;struct Cyc_Absyn_Aggrdecl**_T5C;_T5= t;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 0: _T8= t;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 24: _TD= t;_TE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_TF= _TE->f1;_T10= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TF;_T11= _T10->f1;_T12= _T11.KnownAggr;_T13= _T12.tag;if(_T13!=2)goto _TL57C;_T14= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14;_T15= _T5D->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T5E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T15;_T16= _T5E->f1;_T17= _T16.KnownAggr;_T5C= _T17.val;}_T5B= _T5D->f2;}{struct Cyc_Absyn_Aggrdecl**adp=_T5C;struct Cyc_List_List*ts=_T5B;_T18= adp;_T19= *_T18;_T1A= _T19->impl;
# 3366
if(_T1A!=0)goto _TL57E;_T1B= (intptr_t)0;
return _T1B;_TL57E: _T1C= adp;_T1D= *_T1C;_T1E= _T1D->tvs;_T1F= ts;{
struct Cyc_List_List*inst=Cyc_List_zip(_T1E,_T1F);_T20= adp;_T21= *_T20;_T22= _T21->impl;_T23= 
_check_null(_T22);{struct Cyc_List_List*x=_T23->fields;_TL583: if(x!=0)goto _TL581;else{goto _TL582;}
_TL581: _T24= aqb;_T25= inst;_T26= x;_T27= _T26->hd;_T28= (struct Cyc_Absyn_Aggrfield*)_T27;_T29= _T28->type;_T2A= Cyc_Tcutil_substitute(_T25,_T29);_T2B= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T24,_T2A);if(!_T2B)goto _TL584;_T2C= (intptr_t)1;
return _T2C;_TL584: _T2D= x;
# 3369
x= _T2D->tl;goto _TL583;_TL582:;}_T2E= (intptr_t)0;
# 3372
return _T2E;}}_TL57C: goto _LL8;case 22: _LL8: _T2F= (intptr_t)0;
# 3380
return _T2F;case 23: _T30= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T30;_T31= _T5D->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T5E=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T31;_T5A= _T5E->f1;}_T5B= _T5D->f2;}{union Cyc_Absyn_DatatypeFieldInfo tinfo=_T5A;struct Cyc_List_List*ts=_T5B;struct Cyc_Absyn_Datatypefield*_T5D;struct Cyc_Absyn_Datatypedecl*_T5E;_T32= tinfo;_T33= _T32.UnknownDatatypefield;_T34= _T33.tag;if(_T34!=1)goto _TL586;_T35= (intptr_t)0;
# 3385
return _T35;_TL586: _T36= tinfo;_T37= _T36.KnownDatatypefield;_T38= _T37.val;_T5E= _T38.f0;_T39= tinfo;_T3A= _T39.KnownDatatypefield;_T3B= _T3A.val;_T5D= _T3B.f1;{struct Cyc_Absyn_Datatypedecl*td=_T5E;struct Cyc_Absyn_Datatypefield*fld=_T5D;_T3C= td;_T3D= _T3C->tvs;_T3E= ts;{
# 3387
struct Cyc_List_List*inst=Cyc_List_zip(_T3D,_T3E);_T3F= fld;{
struct Cyc_List_List*typs=_T3F->typs;_TL58B: if(typs!=0)goto _TL589;else{goto _TL58A;}
_TL589: if(inst!=0)goto _TL58C;_T41= typs;_T42= _T41->hd;_T43= (struct _tuple16*)_T42;_T44= *_T43;_T40= _T44.f1;goto _TL58D;_TL58C: _T45= inst;_T46= typs;_T47= _T46->hd;_T48= (struct _tuple16*)_T47;_T49= *_T48;_T4A= _T49.f1;_T40= Cyc_Tcutil_substitute(_T45,_T4A);_TL58D: t= _T40;_T4B= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(aqb,t);if(!_T4B)goto _TL58E;_T4C= (intptr_t)1;
return _T4C;_TL58E: _T4D= typs;
# 3388
typs= _T4D->tl;goto _TL58B;_TL58A:;}_T4E= (intptr_t)0;
# 3393
return _T4E;}};}default: goto _LLB;};case 7: _T4F= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T5D=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T4F;_T5B= _T5D->f3;}{struct Cyc_List_List*x=_T5B;
# 3374
_TL593: if(x!=0)goto _TL591;else{goto _TL592;}
_TL591: _T50= aqb;_T51= x;_T52= _T51->hd;_T53= (struct Cyc_Absyn_Aggrfield*)_T52;_T54= _T53->type;_T55= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T50,_T54);if(!_T55)goto _TL594;_T56= (intptr_t)1;
return _T56;_TL594: _T57= x;
# 3374
x= _T57->tl;goto _TL593;_TL592: _T58= (intptr_t)0;
# 3377
return _T58;}default: _LLB: _T59= (intptr_t)0;
# 3396
return _T59;};}}
# 3403
intptr_t Cyc_Tcutil_is_noalias_path(struct Cyc_List_List*aqb,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;int _T6;intptr_t _T7;int _T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;intptr_t _TD;intptr_t _TE;intptr_t _TF;intptr_t _T10;intptr_t _T11;int _T12;intptr_t _T13;intptr_t _T14;intptr_t _T15;intptr_t _T16;struct Cyc_Absyn_Stmt*_T17;int*_T18;unsigned _T19;intptr_t _T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct _fat_ptr _T1C;intptr_t _T1D;_T0= e;{
void*_T1E=_T0->r;struct Cyc_Absyn_Stmt*_T1F;struct Cyc_Absyn_Exp*_T20;struct _fat_ptr*_T21;struct Cyc_Absyn_Exp*_T22;_T1= (int*)_T1E;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T1E;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL597;_T7= (intptr_t)0;
# 3406
return _T7;_TL597: goto _LL13;case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f1;}{struct Cyc_Absyn_Exp*e1=_T22;_T22= e1;goto _LL6;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f1;}_LL6: {struct Cyc_Absyn_Exp*e1=_T22;_T9= aqb;_TA= e1;_TB= _TA->topt;_TC= 
# 3410
_check_null(_TB);_TD= (intptr_t)1;_TE= Cyc_Tcutil_is_noalias_pointer(_T9,_TC,_TD);if(!_TE)goto _TL599;_T8= Cyc_Tcutil_is_noalias_path(aqb,e1);goto _TL59A;_TL599: _T8= 0;_TL59A: _TF= (intptr_t)_T8;return _TF;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f1;_T21= _T23->f2;}{struct Cyc_Absyn_Exp*e1=_T22;struct _fat_ptr*f=_T21;_T10= 
# 3412
Cyc_Tcutil_is_noalias_path(aqb,e1);return _T10;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f1;_T20= _T23->f2;}{struct Cyc_Absyn_Exp*e1=_T22;struct Cyc_Absyn_Exp*e2=_T20;_T11= (intptr_t)0;
# 3414
return _T11;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f2;_T20= _T23->f3;}{struct Cyc_Absyn_Exp*e1=_T22;struct Cyc_Absyn_Exp*e2=_T20;_T13= 
# 3416
Cyc_Tcutil_is_noalias_path(aqb,e1);if(!_T13)goto _TL59B;_T12= Cyc_Tcutil_is_noalias_path(aqb,e2);goto _TL59C;_TL59B: _T12= 0;_TL59C: _T14= (intptr_t)_T12;return _T14;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f2;}{struct Cyc_Absyn_Exp*e2=_T22;_T22= e2;goto _LL10;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f2;}_LL10: {struct Cyc_Absyn_Exp*e2=_T22;_T15= 
# 3420
Cyc_Tcutil_is_noalias_path(aqb,e2);return _T15;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T1E;_T1F= _T23->f1;}{struct Cyc_Absyn_Stmt*s=_T1F;
# 3422
_TL59D: _T16= (intptr_t)1;if(_T16)goto _TL59E;else{goto _TL59F;}
_TL59E: _T17= s;{void*_T23=_T17->r;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_Decl*_T25;struct Cyc_Absyn_Stmt*_T26;struct Cyc_Absyn_Stmt*_T27;_T18= (int*)_T23;_T19= *_T18;switch(_T19){case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T23;_T27= _T28->f1;_T26= _T28->f2;}{struct Cyc_Absyn_Stmt*s1=_T27;struct Cyc_Absyn_Stmt*s2=_T26;
# 3425
s= s2;goto _LL15;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T23;_T25= _T28->f1;_T27= _T28->f2;}{struct Cyc_Absyn_Decl*d=_T25;struct Cyc_Absyn_Stmt*s1=_T27;
# 3428
s= s1;goto _LL15;}case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T23;_T24= _T28->f1;}{struct Cyc_Absyn_Exp*e=_T24;_T1A= 
# 3431
Cyc_Tcutil_is_noalias_path(aqb,e);return _T1A;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T28;_T28.tag= 0;
# 3433
({__typeof__(_tag_fat("is_noalias_stmt_exp: ill-formed StmtExp",sizeof(char),40U))_T29=_tag_fat("is_noalias_stmt_exp: ill-formed StmtExp",sizeof(char),40U);_T28.f1= _T29;});_T1B= _T28;}{struct Cyc_Warn_String_Warn_Warg_struct _T28=_T1B;void*_T29[1];_T29[0]= & _T28;_T1C= _tag_fat(_T29,sizeof(void*),1);Cyc_Warn_impos2(_T1C);}}_LL15:;}goto _TL59D;_TL59F:;}default: _LL13: _T1D= (intptr_t)1;
# 3436
return _T1D;};}}
# 3453
struct _tuple15 Cyc_Tcutil_addressof_props(struct Cyc_Absyn_Exp*e){struct _tuple15 _T0;struct Cyc_Absyn_Exp*_T1;int*_T2;unsigned _T3;void*_T4;void*_T5;int*_T6;unsigned _T7;struct _tuple15 _T8;void*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;int*_TD;int _TE;struct _tuple15 _TF;struct _tuple15 _T10;struct Cyc_Absyn_Vardecl*_T11;struct Cyc_Absyn_Tqual _T12;void*_T13;struct Cyc_Absyn_Exp*_T14;void*_T15;void*_T16;int*_T17;int _T18;struct _tuple15 _T19;struct Cyc_Absyn_Vardecl*_T1A;void*_T1B;struct Cyc_Absyn_Vardecl*_T1C;struct _tuple15 _T1D;struct Cyc_Absyn_Vardecl*_T1E;struct Cyc_Absyn_Tqual _T1F;struct Cyc_Absyn_Vardecl*_T20;void*_T21;void*_T22;void*_T23;struct Cyc_Absyn_Vardecl*_T24;struct _tuple15 _T25;struct Cyc_Absyn_Vardecl*_T26;struct Cyc_Absyn_Tqual _T27;struct Cyc_Absyn_Vardecl*_T28;void*_T29;intptr_t _T2A;struct _tuple15 _T2B;struct Cyc_Absyn_Exp*_T2C;void*_T2D;int*_T2E;unsigned _T2F;struct Cyc_Absyn_Vardecl*_T30;struct Cyc_Absyn_Aggrfield*_T31;struct Cyc_Absyn_Exp*_T32;struct _tuple15 _T33;int _T34;intptr_t _T35;struct Cyc_Absyn_Aggrfield*_T36;struct Cyc_Absyn_Tqual _T37;intptr_t _T38;struct _tuple15 _T39;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3A;void*_T3B;int*_T3C;int _T3D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3E;void*_T3F;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T40;union Cyc_Absyn_AggrInfo _T41;struct _union_AggrInfo_KnownAggr _T42;unsigned _T43;void*_T44;union Cyc_Absyn_AggrInfo _T45;struct _union_AggrInfo_KnownAggr _T46;struct Cyc_Absyn_Aggrdecl**_T47;struct Cyc_Absyn_Aggrfield*_T48;struct Cyc_Absyn_Exp*_T49;struct _tuple15 _T4A;int _T4B;intptr_t _T4C;struct Cyc_Absyn_Aggrfield*_T4D;struct Cyc_Absyn_Tqual _T4E;intptr_t _T4F;struct _tuple15 _T50;struct _tuple15 _T51;intptr_t _T52;struct _tuple15 _T53;struct Cyc_Absyn_Exp*_T54;void*_T55;void*_T56;int*_T57;int _T58;struct Cyc_Absyn_PtrInfo _T59;struct Cyc_Absyn_PtrInfo _T5A;struct Cyc_Absyn_PtrAtts _T5B;int*_T5C;unsigned _T5D;struct Cyc_Absyn_Vardecl*_T5E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5F;void*_T60;int*_T61;int _T62;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T63;void*_T64;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T65;union Cyc_Absyn_AggrInfo _T66;struct _union_AggrInfo_KnownAggr _T67;unsigned _T68;void*_T69;union Cyc_Absyn_AggrInfo _T6A;struct _union_AggrInfo_KnownAggr _T6B;struct Cyc_Absyn_Aggrdecl**_T6C;struct _tuple15 _T6D;struct Cyc_Absyn_Aggrfield*_T6E;struct Cyc_Absyn_Exp*_T6F;struct _tuple15 _T70;int _T71;intptr_t _T72;struct Cyc_Absyn_Aggrfield*_T73;struct Cyc_Absyn_Tqual _T74;struct _tuple15 _T75;struct _tuple15 _T76;struct Cyc_Absyn_Exp*_T77;void*_T78;void*_T79;int*_T7A;int _T7B;struct Cyc_Absyn_PtrInfo _T7C;struct Cyc_Absyn_PtrInfo _T7D;struct Cyc_Absyn_PtrAtts _T7E;struct _tuple15 _T7F;struct Cyc_Absyn_Tqual _T80;struct _tuple15 _T81;struct Cyc_Absyn_Exp*_T82;void*_T83;void*_T84;void*_T85;int*_T86;unsigned _T87;void*_T88;struct Cyc_Absyn_PtrInfo _T89;struct Cyc_Absyn_PtrInfo _T8A;struct Cyc_Absyn_PtrAtts _T8B;struct _tuple15 _T8C;struct Cyc_Absyn_Tqual _T8D;void*_T8E;struct Cyc_Absyn_ArrayInfo _T8F;struct _tuple15 _T90;struct Cyc_Absyn_Tqual _T91;struct _tuple15 _T92;struct _tuple15 _T93;struct Cyc_Warn_String_Warn_Warg_struct _T94;struct Cyc_Absyn_Exp*_T95;uintptr_t _T96;struct _fat_ptr _T97;struct _tuple15 _T98;{struct _tuple15 _T99;
# 3455
_T99.f0= (intptr_t)0;_T99.f1= Cyc_Absyn_heap_rgn_type;_T0= _T99;}{struct _tuple15 bogus_ans=_T0;_T1= e;{
void*_T99=_T1->r;struct Cyc_Absyn_Exp*_T9A;intptr_t _T9B;struct _fat_ptr*_T9C;struct Cyc_Absyn_Exp*_T9D;void*_T9E;_T2= (int*)_T99;_T3= *_T2;switch(_T3){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T9F=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T99;_T4= _T9F->f1;_T9E= (void*)_T4;}{void*x=_T9E;struct Cyc_Absyn_Vardecl*_T9F;_T5= x;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 0: goto _LL11;case 2: _LL11: _T8= bogus_ans;
# 3462
return _T8;case 1: _T9= x;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TA0=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T9;_T9F= _TA0->f1;}{struct Cyc_Absyn_Vardecl*vd=_T9F;_TA= e;_TB= _TA->topt;_TC= 
# 3464
_check_null(_TB);{void*_TA0=Cyc_Absyn_compress(_TC);_TD= (int*)_TA0;_TE= *_TD;if(_TE!=5)goto _TL5A3;{struct _tuple15 _TA1;
# 3467
_TA1.f0= (intptr_t)1;_TA1.f1= Cyc_Absyn_heap_rgn_type;_TF= _TA1;}return _TF;_TL5A3:{struct _tuple15 _TA1;_T11= vd;_T12= _T11->tq;
# 3469
_TA1.f0= _T12.real_const;_TA1.f1= Cyc_Absyn_heap_rgn_type;_T10= _TA1;}return _T10;;}}case 4: _T13= x;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TA0=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T13;_T9F= _TA0->f1;}{struct Cyc_Absyn_Vardecl*vd=_T9F;_T14= e;_T15= _T14->topt;_T16= 
# 3472
_check_null(_T15);{void*_TA0=Cyc_Absyn_compress(_T16);_T17= (int*)_TA0;_T18= *_T17;if(_T18!=5)goto _TL5A5;{struct _tuple15 _TA1;
# 3474
_TA1.f0= (intptr_t)1;_T1A= vd;_T1B= _T1A->rgn;({__typeof__(_check_null(_T1B))_TA2=_check_null(_T1B);_TA1.f1= _TA2;});_T19= _TA1;}return _T19;_TL5A5: _T1C= vd;
# 3476
_T1C->escapes= (intptr_t)1;{struct _tuple15 _TA1;_T1E= vd;_T1F= _T1E->tq;
_TA1.f0= _T1F.real_const;_T20= vd;_T21= _T20->rgn;({__typeof__(_check_null(_T21))_TA2=_check_null(_T21);_TA1.f1= _TA2;});_T1D= _TA1;}return _T1D;;}}case 5: _T22= x;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_TA0=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T22;_T9F= _TA0->f1;}{struct Cyc_Absyn_Vardecl*vd=_T9F;_T9F= vd;goto _LL19;}default: _T23= x;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_TA0=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T23;_T9F= _TA0->f1;}_LL19: {struct Cyc_Absyn_Vardecl*vd=_T9F;_T24= vd;
# 3482
_T24->escapes= (intptr_t)1;{struct _tuple15 _TA0;_T26= vd;_T27= _T26->tq;
_TA0.f0= _T27.real_const;_T28= vd;_T29= _T28->rgn;({__typeof__(_check_null(_T29))_TA1=_check_null(_T29);_TA0.f1= _TA1;});_T25= _TA0;}return _T25;}};}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T9F=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T99;_T9D= _T9F->f1;_T9C= _T9F->f2;_T9B= _T9F->f3;}{struct Cyc_Absyn_Exp*e1=_T9D;struct _fat_ptr*f=_T9C;intptr_t is_tagged=_T9B;_T2A= is_tagged;
# 3487
if(!_T2A)goto _TL5A7;_T2B= bogus_ans;
return _T2B;_TL5A7: {
# 3490
intptr_t subset=(intptr_t)0;_T2C= e1;_T2D= _T2C->topt;{
void*e1t=_check_null(_T2D);
# 3494
LOOP1: {
void*_T9F=Cyc_Absyn_compress(e1t);struct Cyc_Absyn_Aggrdecl*_TA0;struct Cyc_List_List*_TA1;struct Cyc_Absyn_Vardecl*_TA2;_T2E= (int*)_T9F;_T2F= *_T2E;switch(_T2F){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TA3=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T9F;_TA2= _TA3->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA2;
# 3497
subset= (intptr_t)1;_T30= vd;
e1t= _T30->type;goto LOOP1;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TA3=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T9F;_TA1= _TA3->f3;}{struct Cyc_List_List*fs=_TA1;
# 3501
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_field(fs,f);
if(finfo==0)goto _TL5AA;_T31= finfo;_T32= _T31->width;if(_T32!=0)goto _TL5AA;{
struct _tuple15 _TA3=Cyc_Tcutil_addressof_props(e1);void*_TA4;intptr_t _TA5;_TA5= _TA3.f0;_TA4= _TA3.f1;{intptr_t c=_TA5;void*t=_TA4;{struct _tuple15 _TA6;_T35= subset;
if(_T35)goto _TL5AE;else{goto _TL5AF;}_TL5AF: _T36= finfo;_T37= _T36->tq;_T38= _T37.real_const;if(_T38)goto _TL5AE;else{goto _TL5AC;}_TL5AE: _T34= 1;goto _TL5AD;_TL5AC: _T34= c;_TL5AD: _TA6.f0= (intptr_t)_T34;_TA6.f1= t;_T33= _TA6;}return _T33;}}_TL5AA: _T39= bogus_ans;
# 3506
return _T39;}case 0: _T3A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9F;_T3B= _T3A->f1;_T3C= (int*)_T3B;_T3D= *_T3C;if(_T3D!=24)goto _TL5B0;_T3E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9F;_T3F= _T3E->f1;_T40= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3F;_T41= _T40->f1;_T42= _T41.KnownAggr;_T43= _T42.tag;if(_T43!=2)goto _TL5B2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA3=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9F;_T44= _TA3->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TA4=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T44;_T45= _TA4->f1;_T46= _T45.KnownAggr;_T47= _T46.val;{struct Cyc_Absyn_Aggrdecl*_TA5=*_T47;_TA0= _TA5;}}}{struct Cyc_Absyn_Aggrdecl*ad=_TA0;
# 3508
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_decl_field(ad,f);
if(finfo==0)goto _TL5B4;_T48= finfo;_T49= _T48->width;if(_T49!=0)goto _TL5B4;{
struct _tuple15 _TA3=Cyc_Tcutil_addressof_props(e1);void*_TA4;intptr_t _TA5;_TA5= _TA3.f0;_TA4= _TA3.f1;{intptr_t c=_TA5;void*t=_TA4;{struct _tuple15 _TA6;_T4C= subset;
if(_T4C)goto _TL5B8;else{goto _TL5B9;}_TL5B9: _T4D= finfo;_T4E= _T4D->tq;_T4F= _T4E.real_const;if(_T4F)goto _TL5B8;else{goto _TL5B6;}_TL5B8: _T4B= 1;goto _TL5B7;_TL5B6: _T4B= c;_TL5B7: _TA6.f0= (intptr_t)_T4B;_TA6.f1= t;_T4A= _TA6;}return _T4A;}}_TL5B4: _T50= bogus_ans;
# 3513
return _T50;}_TL5B2: goto _LL2B;_TL5B0: goto _LL2B;default: _LL2B: _T51= bogus_ans;
# 3515
return _T51;};}}}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T9F=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T99;_T9D= _T9F->f1;_T9C= _T9F->f2;_T9B= _T9F->f3;}{struct Cyc_Absyn_Exp*e1=_T9D;struct _fat_ptr*f=_T9C;intptr_t is_tagged=_T9B;_T52= is_tagged;
# 3519
if(!_T52)goto _TL5BA;_T53= bogus_ans;
return _T53;_TL5BA: {
# 3522
intptr_t subset=(intptr_t)0;_T54= e1;_T55= _T54->topt;_T56= 
# 3525
_check_null(_T55);{void*_T9F=Cyc_Absyn_compress(_T56);void*_TA0;void*_TA1;_T57= (int*)_T9F;_T58= *_T57;if(_T58!=4)goto _TL5BC;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA2=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9F;_T59= _TA2->f1;_TA1= _T59.elt_type;_T5A= _TA2->f1;_T5B= _T5A.ptr_atts;_TA0= _T5B.eff;}{void*t1=_TA1;void*r=_TA0;
# 3527
struct Cyc_Absyn_Aggrfield*finfo;
LOOP2:{
void*_TA2=Cyc_Absyn_compress(t1);struct Cyc_Absyn_Aggrdecl*_TA3;struct Cyc_List_List*_TA4;struct Cyc_Absyn_Vardecl*_TA5;_T5C= (int*)_TA2;_T5D= *_T5C;switch(_T5D){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TA6=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TA2;_TA5= _TA6->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA5;
# 3531
subset= (intptr_t)1;_T5E= vd;
t1= _T5E->type;goto LOOP2;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TA6=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TA2;_TA4= _TA6->f3;}{struct Cyc_List_List*fs=_TA4;
# 3535
finfo= Cyc_Absyn_lookup_field(fs,f);goto _LL38;}case 0: _T5F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA2;_T60= _T5F->f1;_T61= (int*)_T60;_T62= *_T61;if(_T62!=24)goto _TL5BF;_T63= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA2;_T64= _T63->f1;_T65= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T64;_T66= _T65->f1;_T67= _T66.KnownAggr;_T68= _T67.tag;if(_T68!=2)goto _TL5C1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA6=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA2;_T69= _TA6->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TA7=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T69;_T6A= _TA7->f1;_T6B= _T6A.KnownAggr;_T6C= _T6B.val;{struct Cyc_Absyn_Aggrdecl*_TA8=*_T6C;_TA3= _TA8;}}}{struct Cyc_Absyn_Aggrdecl*ad=_TA3;
# 3538
finfo= Cyc_Absyn_lookup_decl_field(ad,f);goto _LL38;}_TL5C1: goto _LL3F;_TL5BF: goto _LL3F;default: _LL3F: _T6D= bogus_ans;
# 3541
return _T6D;}_LL38:;}
# 3543
if(finfo==0)goto _TL5C3;_T6E= finfo;_T6F= _T6E->width;if(_T6F!=0)goto _TL5C3;{struct _tuple15 _TA2;_T72= subset;
if(!_T72)goto _TL5C5;_T71= 1;goto _TL5C6;_TL5C5: _T73= finfo;_T74= _T73->tq;_T71= _T74.real_const;_TL5C6: _TA2.f0= (intptr_t)_T71;_TA2.f1= r;_T70= _TA2;}return _T70;_TL5C3: _T75= bogus_ans;
return _T75;}_TL5BC: _T76= bogus_ans;
# 3547
return _T76;;}}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T9F=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T99;_T9D= _T9F->f1;}{struct Cyc_Absyn_Exp*e1=_T9D;_T77= e1;_T78= _T77->topt;_T79= 
# 3551
_check_null(_T78);{void*_T9F=Cyc_Absyn_compress(_T79);void*_TA0;struct Cyc_Absyn_Tqual _TA1;_T7A= (int*)_T9F;_T7B= *_T7A;if(_T7B!=4)goto _TL5C7;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA2=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9F;_T7C= _TA2->f1;_TA1= _T7C.elt_tq;_T7D= _TA2->f1;_T7E= _T7D.ptr_atts;_TA0= _T7E.eff;}{struct Cyc_Absyn_Tqual tq=_TA1;void*r=_TA0;{struct _tuple15 _TA2;_T80= tq;
# 3553
_TA2.f0= _T80.real_const;_TA2.f1= r;_T7F= _TA2;}return _T7F;}_TL5C7: _T81= bogus_ans;
# 3555
return _T81;;}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T9F=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T99;_T9D= _T9F->f1;_T9A= _T9F->f2;}{struct Cyc_Absyn_Exp*e1=_T9D;struct Cyc_Absyn_Exp*e2=_T9A;_T82= e1;_T83= _T82->topt;_T84= 
# 3560
_check_null(_T83);{void*t=Cyc_Absyn_compress(_T84);void*_T9F;struct Cyc_Absyn_Tqual _TA0;_T85= t;_T86= (int*)_T85;_T87= *_T86;switch(_T87){case 4: _T88= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA1=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T88;_T89= _TA1->f1;_TA0= _T89.elt_tq;_T8A= _TA1->f1;_T8B= _T8A.ptr_atts;_T9F= _T8B.eff;}{struct Cyc_Absyn_Tqual tq=_TA0;void*r=_T9F;{struct _tuple15 _TA1;_T8D= tq;
# 3563
_TA1.f0= _T8D.real_const;_TA1.f1= r;_T8C= _TA1;}return _T8C;}case 5: _T8E= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TA1=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T8E;_T8F= _TA1->f1;_TA0= _T8F.tq;}{struct Cyc_Absyn_Tqual tq=_TA0;{struct _tuple15 _TA1;_T91= tq;
# 3569
_TA1.f0= _T91.real_const;_T92= Cyc_Tcutil_addressof_props(e1);_TA1.f1= _T92.f1;_T90= _TA1;}return _T90;}default: _T93= bogus_ans;
# 3571
return _T93;};}}default:{struct Cyc_Warn_String_Warn_Warg_struct _T9F;_T9F.tag= 0;
# 3574
({__typeof__(_tag_fat("unary & applied to non-lvalue",sizeof(char),30U))_TA0=_tag_fat("unary & applied to non-lvalue",sizeof(char),30U);_T9F.f1= _TA0;});_T94= _T9F;}{struct Cyc_Warn_String_Warn_Warg_struct _T9F=_T94;void*_TA0[1];_TA0[0]= & _T9F;_T95= e;_T96= _T95->loc;_T97= _tag_fat(_TA0,sizeof(void*),1);Cyc_Warn_err2(_T96,_T97);}_T98= bogus_ans;
return _T98;};}}}extern void Cyc_Warn_warn2(uintptr_t,struct _fat_ptr);void  __attribute__((weak )) Cyc_Warn_warn2__entry(const struct _CycFn*self,void*a0,struct _fat_ptr a1){Cyc_Warn_warn2((uintptr_t)((long)a0),a1);}const struct _CycFn Cyc_Warn_warn2__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Warn_warn2__entry,(void(*)(void))Cyc_Warn_warn2};extern void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);void  __attribute__((weak )) Cyc_Warn_err2__entry(const struct _CycFn*self,void*a0,struct _fat_ptr a1){Cyc_Warn_err2((uintptr_t)((long)a0),a1);}const struct _CycFn Cyc_Warn_err2__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Warn_err2__entry,(void(*)(void))Cyc_Warn_err2};
# 3581
void Cyc_Tcutil_check_bound(uintptr_t loc,unsigned i,void*b,intptr_t do_warn){intptr_t _T0;uintptr_t _T1;void*_T2;void*_T3;void*_T4;void*_T5;intptr_t _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;const struct _CycFn*_T8;intptr_t _T9;void(*_TA)(void);void(*_TB)(const struct _CycFn*self,void*,struct _fat_ptr);uintptr_t _TC;long _TD;void*_TE;struct _fat_ptr _TF;void*_T10;void*_T11;intptr_t _T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Warn_Int_Warn_Warg_struct _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_Int_Warn_Warg_struct _T16;const struct _CycFn*_T17;intptr_t _T18;void(*_T19)(void);void(*_T1A)(const struct _CycFn*self,void*,struct _fat_ptr);uintptr_t _T1B;long _T1C;void*_T1D;struct _fat_ptr _T1E;_T0= 
Cyc_Tcutil_is_cvar_type(b);if(!_T0)goto _TL5CA;
if(i <= 1U)goto _TL5CC;_T1= loc;_T2= 
# 3585
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T3= _check_null(_T2);_T4= Cyc_Absyn_fatconst();_T5= 
# 3584
Cyc_BansheeIf_equality_constraint(_T3,_T4);_T6= Cyc_BansheeIf_add_constraint(_T1,_T5);if(_T6)goto _TL5CE;else{goto _TL5D0;}
# 3586
_TL5D0:{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;({__typeof__(_tag_fat("cannot infer an appropriate bound",sizeof(char),34U))_T20=_tag_fat("cannot infer an appropriate bound",sizeof(char),34U);_T1F.f1= _T20;});_T7= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T7;void*_T20[1];_T20[0]= & _T1F;_T9= do_warn;if(!_T9)goto _TL5D1;_T8= & Cyc_Warn_warn2__fn;goto _TL5D2;_TL5D1: _T8= & Cyc_Warn_err2__fn;_TL5D2: {const struct _CycFn*_T21=_T8;_TA= _T21->call;_TB= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_TA;_TC= loc;_TD= (long)_TC;_TE= (void*)_TD;_TF= _tag_fat(_T20,sizeof(void*),1);_TB(_T21,_TE,_TF);}}goto _TL5CF;_TL5CE: _TL5CF: goto _TL5CD;_TL5CC: _TL5CD:
# 3589
 return;_TL5CA: _T10= 
# 3591
Cyc_Absyn_bounds_one();_T11= b;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(_T10,_T11);
if(eopt!=0)goto _TL5D3;
return;_TL5D3: {
struct _tuple14 _T1F=Cyc_Evexp_eval_const_uint_exp(eopt);intptr_t _T20;unsigned _T21;_T21= _T1F.f0;_T20= _T1F.f1;{unsigned j=_T21;intptr_t known=_T20;_T12= known;
if(!_T12)goto _TL5D5;if(j > i)goto _TL5D5;{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;
({__typeof__(_tag_fat("a dereference is out of bounds: ",sizeof(char),33U))_T23=_tag_fat("a dereference is out of bounds: ",sizeof(char),33U);_T22.f1= _T23;});_T13= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_T13;{struct Cyc_Warn_Int_Warn_Warg_struct _T23;_T23.tag= 12;_T23.f1= j;_T14= _T23;}{struct Cyc_Warn_Int_Warn_Warg_struct _T23=_T14;{struct Cyc_Warn_String_Warn_Warg_struct _T24;_T24.tag= 0;({__typeof__(_tag_fat(" <= ",sizeof(char),5U))_T25=_tag_fat(" <= ",sizeof(char),5U);_T24.f1= _T25;});_T15= _T24;}{struct Cyc_Warn_String_Warn_Warg_struct _T24=_T15;{struct Cyc_Warn_Int_Warn_Warg_struct _T25;_T25.tag= 12;_T25.f1= i;_T16= _T25;}{struct Cyc_Warn_Int_Warn_Warg_struct _T25=_T16;void*_T26[4];_T26[0]= & _T22;_T26[1]= & _T23;_T26[2]= & _T24;_T26[3]= & _T25;_T18= do_warn;if(!_T18)goto _TL5D7;_T17= & Cyc_Warn_warn2__fn;goto _TL5D8;_TL5D7: _T17= & Cyc_Warn_err2__fn;_TL5D8: {const struct _CycFn*_T27=_T17;_T19= _T27->call;_T1A= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T19;_T1B= loc;_T1C= (long)_T1B;_T1D= (void*)_T1C;_T1E= _tag_fat(_T26,sizeof(void*),4);_T1A(_T27,_T1D,_T1E);}}}}}goto _TL5D6;_TL5D5: _TL5D6:
 return;}}}}
# 3600
void Cyc_Tcutil_check_nonzero_bound(uintptr_t loc,void*b){uintptr_t _T0;void*_T1;intptr_t _T2;_T0= loc;_T1= b;_T2= (intptr_t)0;Cyc_Tcutil_check_bound(_T0,0U,_T1,_T2);}static intptr_t Cyc_Tcutil_cnst_exp(intptr_t,intptr_t,struct Cyc_Absyn_Exp*);static void*Cyc_Tcutil_cnst_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((long)Cyc_Tcutil_cnst_exp((intptr_t)((long)a0),(intptr_t)((long)a1),(struct Cyc_Absyn_Exp*)a2));}static const struct _CycFn Cyc_Tcutil_cnst_exp__fn={(void(*)(void))Cyc_Tcutil_cnst_exp__entry,(void(*)(void))Cyc_Tcutil_cnst_exp};
# 3606
static intptr_t Cyc_Tcutil_cnst_exp(intptr_t var_okay,intptr_t valueof_okay,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;intptr_t _T3;void*_T4;void*_T5;int*_T6;unsigned _T7;intptr_t _T8;void*_T9;struct Cyc_Absyn_Vardecl*_TA;void*_TB;int*_TC;unsigned _TD;intptr_t _TE;intptr_t _TF;void*_T10;struct Cyc_Absyn_Vardecl*_T11;enum Cyc_Absyn_Scope _T12;int _T13;intptr_t _T14;struct Cyc_Absyn_Vardecl*_T15;void*_T16;int*_T17;unsigned _T18;intptr_t _T19;intptr_t _T1A;intptr_t _T1B;intptr_t _T1C;int _T1D;intptr_t _T1E;void(*_T1F)(void);void*(*_T20)(const struct _CycFn*self,void*,void*,void*);intptr_t _T21;long _T22;void*_T23;intptr_t _T24;long _T25;void*_T26;struct Cyc_Absyn_Exp*_T27;void*_T28;void*_T29;long _T2A;intptr_t _T2B;void(*_T2C)(void);void*(*_T2D)(const struct _CycFn*self,void*,void*,void*);intptr_t _T2E;long _T2F;void*_T30;intptr_t _T31;long _T32;void*_T33;struct Cyc_Absyn_Exp*_T34;void*_T35;void*_T36;long _T37;intptr_t _T38;void(*_T39)(void);void*(*_T3A)(const struct _CycFn*self,void*,void*,void*);intptr_t _T3B;long _T3C;void*_T3D;intptr_t _T3E;long _T3F;void*_T40;struct Cyc_Absyn_Exp*_T41;void*_T42;void*_T43;long _T44;intptr_t _T45;int _T46;intptr_t _T47;void(*_T48)(void);void*(*_T49)(const struct _CycFn*self,void*,void*,void*);intptr_t _T4A;long _T4B;void*_T4C;intptr_t _T4D;long _T4E;void*_T4F;struct Cyc_Absyn_Exp*_T50;void*_T51;void*_T52;long _T53;intptr_t _T54;void(*_T55)(void);void*(*_T56)(const struct _CycFn*self,void*,void*,void*);intptr_t _T57;long _T58;void*_T59;intptr_t _T5A;long _T5B;void*_T5C;struct Cyc_Absyn_Exp*_T5D;void*_T5E;void*_T5F;long _T60;intptr_t _T61;intptr_t _T62;intptr_t _T63;void(*_T64)(void);void*(*_T65)(const struct _CycFn*self,void*,void*,void*);intptr_t _T66;long _T67;void*_T68;intptr_t _T69;long _T6A;void*_T6B;struct Cyc_Absyn_Exp*_T6C;void*_T6D;void*_T6E;long _T6F;int _T70;intptr_t _T71;void(*_T72)(void);void*(*_T73)(const struct _CycFn*self,void*,void*,void*);intptr_t _T74;long _T75;void*_T76;intptr_t _T77;long _T78;void*_T79;struct Cyc_Absyn_Exp*_T7A;void*_T7B;void*_T7C;long _T7D;intptr_t _T7E;void(*_T7F)(void);void*(*_T80)(const struct _CycFn*self,void*,void*,void*);intptr_t _T81;long _T82;void*_T83;intptr_t _T84;long _T85;void*_T86;struct Cyc_Absyn_Exp*_T87;void*_T88;void*_T89;long _T8A;intptr_t _T8B;intptr_t _T8C;void(*_T8D)(void);void*(*_T8E)(const struct _CycFn*self,void*,void*,void*);intptr_t _T8F;long _T90;void*_T91;intptr_t _T92;long _T93;void*_T94;struct Cyc_Absyn_Exp*_T95;void*_T96;void*_T97;long _T98;intptr_t _T99;intptr_t _T9A;struct Cyc_List_List*_T9B;void*_T9C;struct _tuple19*_T9D;struct _tuple19 _T9E;struct Cyc_Absyn_Exp*_T9F;intptr_t _TA0;intptr_t _TA1;struct Cyc_List_List*_TA2;intptr_t _TA3;intptr_t _TA4;intptr_t _TA5;struct Cyc_List_List*_TA6;void*_TA7;struct Cyc_Absyn_Exp*_TA8;intptr_t _TA9;intptr_t _TAA;struct Cyc_List_List*_TAB;intptr_t _TAC;intptr_t _TAD;struct Cyc_Absyn_Stmt*_TAE;int*_TAF;int _TB0;intptr_t _TB1;intptr_t _TB2;intptr_t _TB3;
const struct _CycFn*rec=& Cyc_Tcutil_cnst_exp__fn;_T0= e;{
void*_TB4=_T0->r;struct Cyc_Absyn_Stmt*_TB5;struct Cyc_List_List*_TB6;struct Cyc_Absyn_Exp*_TB7;struct Cyc_Absyn_Exp*_TB8;struct Cyc_Absyn_Exp*_TB9;void*_TBA;_T1= (int*)_TB4;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 2: _LL4: goto _LL6;case 17: _LL6: goto _LL8;case 18: _LL8: goto _LLA;case 19: _LLA: goto _LLC;case 31: _LLC: goto _LLE;case 32: _LLE: _T3= (intptr_t)1;
# 3616
return _T3;case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TB4;_T4= _TBB->f1;_TBA= (void*)_T4;}{void*b=_TBA;struct Cyc_Absyn_Vardecl*_TBB;_T5= b;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 2: _T8= (intptr_t)1;
# 3622
return _T8;case 1: _T9= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TBC=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T9;_TBB= _TBC->f1;}{struct Cyc_Absyn_Vardecl*vd=_TBB;_TA= vd;_TB= _TA->type;{
# 3624
void*_TBC=Cyc_Absyn_compress(_TB);_TC= (int*)_TBC;_TD= *_TC;switch(_TD){case 5: goto _LL42;case 6: _LL42: _TE= (intptr_t)1;
# 3627
return _TE;default: _TF= var_okay;
# 3629
return _TF;};}}case 4: _T10= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TBC=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T10;_TBB= _TBC->f1;}{struct Cyc_Absyn_Vardecl*vd=_TBB;_T11= vd;_T12= _T11->sc;_T13= (int)_T12;
# 3632
if(_T13==0)goto _TL5DC;_T14= var_okay;
return _T14;_TL5DC: _T15= vd;_T16= _T15->type;{
void*_TBC=Cyc_Absyn_compress(_T16);_T17= (int*)_TBC;_T18= *_T17;switch(_T18){case 5: goto _LL49;case 6: _LL49: _T19= (intptr_t)1;
# 3637
return _T19;default: _T1A= var_okay;
# 3639
return _T1A;};}}case 0: _T1B= (intptr_t)0;
# 3642
return _T1B;default: _T1C= var_okay;
# 3644
return _T1C;};}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_TB4;_TB9= _TBB->f1;_TB8= _TBB->f2;_TB7= _TBB->f3;}{struct Cyc_Absyn_Exp*e1=_TB9;struct Cyc_Absyn_Exp*e2=_TB8;struct Cyc_Absyn_Exp*e3=_TB7;{const struct _CycFn*_TBB=rec;_T1F= _TBB->call;_T20= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T1F;_T21= (intptr_t)0;_T22= (long)_T21;_T23= (void*)_T22;_T24= valueof_okay;_T25= (long)_T24;_T26= (void*)_T25;_T27= e1;_T28= (void*)_T27;_T29= _T20(_TBB,_T23,_T26,_T28);_T2A= (long)_T29;_T1E= (intptr_t)_T2A;}
# 3647
if(!_T1E)goto _TL5DF;{const struct _CycFn*_TBB=rec;_T2C= _TBB->call;_T2D= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T2C;_T2E= (intptr_t)0;_T2F= (long)_T2E;_T30= (void*)_T2F;_T31= valueof_okay;_T32= (long)_T31;_T33= (void*)_T32;_T34= e2;_T35= (void*)_T34;_T36= _T2D(_TBB,_T30,_T33,_T35);_T37= (long)_T36;_T2B= (intptr_t)_T37;}if(!_T2B)goto _TL5DF;{const struct _CycFn*_TBB=rec;_T39= _TBB->call;_T3A= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T39;_T3B= (intptr_t)0;_T3C= (long)_T3B;_T3D= (void*)_T3C;_T3E= valueof_okay;_T3F= (long)_T3E;_T40= (void*)_T3F;_T41= e3;_T42= (void*)_T41;_T43= _T3A(_TBB,_T3D,_T40,_T42);_T44= (long)_T43;_T38= (intptr_t)_T44;}_T1D= _T38;goto _TL5E0;_TL5DF: _T1D= 0;_TL5E0: _T45= (intptr_t)_T1D;return _T45;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_TB4;_TB9= _TBB->f1;_TB8= _TBB->f2;}{struct Cyc_Absyn_Exp*e1=_TB9;struct Cyc_Absyn_Exp*e2=_TB8;{const struct _CycFn*_TBB=rec;_T48= _TBB->call;_T49= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T48;_T4A= (intptr_t)0;_T4B= (long)_T4A;_T4C= (void*)_T4B;_T4D= valueof_okay;_T4E= (long)_T4D;_T4F= (void*)_T4E;_T50= e1;_T51= (void*)_T50;_T52= _T49(_TBB,_T4C,_T4F,_T51);_T53= (long)_T52;_T47= (intptr_t)_T53;}
# 3650
if(!_T47)goto _TL5E1;{const struct _CycFn*_TBB=rec;_T55= _TBB->call;_T56= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T55;_T57= (intptr_t)0;_T58= (long)_T57;_T59= (void*)_T58;_T5A= valueof_okay;_T5B= (long)_T5A;_T5C= (void*)_T5B;_T5D= e2;_T5E= (void*)_T5D;_T5F= _T56(_TBB,_T59,_T5C,_T5E);_T60= (long)_T5F;_T54= (intptr_t)_T60;}_T46= _T54;goto _TL5E2;_TL5E1: _T46= 0;_TL5E2: _T61= (intptr_t)_T46;return _T61;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_TB4;_TB9= _TBB->f1;}{struct Cyc_Absyn_Exp*e2=_TB9;_TB9= e2;goto _LL18;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_TB4;_TB9= _TBB->f1;}_LL18: {struct Cyc_Absyn_Exp*e2=_TB9;_TB9= e2;goto _LL1A;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TB4;_TB9= _TBB->f1;}_LL1A: {struct Cyc_Absyn_Exp*e2=_TB9;_TB9= e2;goto _LL1C;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TB4;_TB9= _TBB->f2;}_LL1C: {struct Cyc_Absyn_Exp*e2=_TB9;_T62= 
# 3659
Cyc_Tcutil_cnst_exp(var_okay,valueof_okay,e2);return _T62;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_TB4;_TB9= _TBB->f1;}{struct Cyc_Absyn_Exp*e2=_TB9;{const struct _CycFn*_TBB=rec;_T64= _TBB->call;_T65= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T64;_T66= (intptr_t)1;_T67= (long)_T66;_T68= (void*)_T67;_T69= valueof_okay;_T6A= (long)_T69;_T6B= (void*)_T6A;_T6C= e2;_T6D= (void*)_T6C;_T6E= _T65(_TBB,_T68,_T6B,_T6D);_T6F= (long)_T6E;_T63= (intptr_t)_T6F;}
# 3661
return _T63;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_TB4;_TB9= _TBB->f2;_TB8= _TBB->f3;}{struct Cyc_Absyn_Exp*e1=_TB9;struct Cyc_Absyn_Exp*e2=_TB8;{const struct _CycFn*_TBB=rec;_T72= _TBB->call;_T73= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T72;_T74= (intptr_t)0;_T75= (long)_T74;_T76= (void*)_T75;_T77= valueof_okay;_T78= (long)_T77;_T79= (void*)_T78;_T7A= e1;_T7B= (void*)_T7A;_T7C= _T73(_TBB,_T76,_T79,_T7B);_T7D= (long)_T7C;_T71= (intptr_t)_T7D;}
# 3663
if(!_T71)goto _TL5E3;{const struct _CycFn*_TBB=rec;_T7F= _TBB->call;_T80= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T7F;_T81= (intptr_t)0;_T82= (long)_T81;_T83= (void*)_T82;_T84= valueof_okay;_T85= (long)_T84;_T86= (void*)_T85;_T87= e2;_T88= (void*)_T87;_T89= _T80(_TBB,_T83,_T86,_T88);_T8A= (long)_T89;_T7E= (intptr_t)_T8A;}_T70= _T7E;goto _TL5E4;_TL5E3: _T70= 0;_TL5E4: _T8B= (intptr_t)_T70;return _T8B;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TB4;_TB9= _TBB->f1;}{struct Cyc_Absyn_Exp*e=_TB9;{const struct _CycFn*_TBB=rec;_T8D= _TBB->call;_T8E= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T8D;_T8F= (intptr_t)0;_T90= (long)_T8F;_T91= (void*)_T90;_T92= valueof_okay;_T93= (long)_T92;_T94= (void*)_T93;_T95= e;_T96= (void*)_T95;_T97= _T8E(_TBB,_T91,_T94,_T96);_T98= (long)_T97;_T8C= (intptr_t)_T98;}
# 3665
return _T8C;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TB4;_TB6= _TBB->f1;}{struct Cyc_List_List*des=_TB6;_TB6= des;goto _LL26;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TB4;_TB6= _TBB->f3;}_LL26: {struct Cyc_List_List*des=_TB6;_TB6= des;goto _LL28;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_TB4;_TB6= _TBB->f3;}_LL28: {struct Cyc_List_List*des=_TB6;
# 3671
_TL5E8: if(des!=0)goto _TL5E6;else{goto _TL5E7;}
_TL5E6: _T99= (intptr_t)0;_T9A= valueof_okay;_T9B= des;_T9C= _T9B->hd;_T9D= (struct _tuple19*)_T9C;_T9E= *_T9D;_T9F= _T9E.f1;_TA0= Cyc_Tcutil_cnst_exp(_T99,_T9A,_T9F);if(_TA0)goto _TL5E9;else{goto _TL5EB;}
_TL5EB: _TA1= (intptr_t)0;return _TA1;_TL5E9: _TA2= des;
# 3671
des= _TA2->tl;goto _TL5E8;_TL5E7: _TA3= (intptr_t)1;
# 3674
return _TA3;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TB4;_TB6= _TBB->f2;}{struct Cyc_List_List*es=_TB6;_TB6= es;goto _LL2C;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_TB4;_TB6= _TBB->f1;}_LL2C: {struct Cyc_List_List*es=_TB6;
# 3678
_TL5EF: if(es!=0)goto _TL5ED;else{goto _TL5EE;}
_TL5ED: _TA4= (intptr_t)0;_TA5= valueof_okay;_TA6= es;_TA7= _TA6->hd;_TA8= (struct Cyc_Absyn_Exp*)_TA7;_TA9= Cyc_Tcutil_cnst_exp(_TA4,_TA5,_TA8);if(_TA9)goto _TL5F0;else{goto _TL5F2;}
_TL5F2: _TAA= (intptr_t)0;return _TAA;_TL5F0: _TAB= es;
# 3678
es= _TAB->tl;goto _TL5EF;_TL5EE: _TAC= (intptr_t)1;
# 3681
return _TAC;}case 38: _TAD= valueof_okay;
# 3683
return _TAD;case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_TBB=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_TB4;_TB5= _TBB->f1;}{struct Cyc_Absyn_Stmt*s=_TB5;_TAE= s;{
# 3685
void*_TBB=_TAE->r;struct Cyc_Absyn_Exp*_TBC;_TAF= (int*)_TBB;_TB0= *_TAF;if(_TB0!=1)goto _TL5F3;{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TBD=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TBB;_TBC= _TBD->f1;}{struct Cyc_Absyn_Exp*e=_TBC;_TB1= 
# 3687
Cyc_Tcutil_cnst_exp(var_okay,valueof_okay,e);return _TB1;}_TL5F3: _TB2= (intptr_t)0;
# 3689
return _TB2;;}}default: _TB3= (intptr_t)0;
# 3692
return _TB3;};}}
# 3695
intptr_t Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*e){intptr_t _T0;intptr_t _T1;struct Cyc_Absyn_Exp*_T2;intptr_t _T3;_T0= (intptr_t)0;_T1= (intptr_t)0;_T2= e;_T3= Cyc_Tcutil_cnst_exp(_T0,_T1,_T2);return _T3;}
intptr_t Cyc_Tcutil_is_pure_exp(struct Cyc_Absyn_Exp*e){intptr_t _T0;intptr_t _T1;struct Cyc_Absyn_Exp*_T2;intptr_t _T3;_T0= (intptr_t)0;_T1= (intptr_t)1;_T2= e;_T3= Cyc_Tcutil_cnst_exp(_T0,_T1,_T2);return _T3;}
# 3698
static intptr_t Cyc_Tcutil_fields_zeroable(struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_List_List*);
intptr_t Cyc_Tcutil_zeroable_type(void*t){int*_T0;unsigned _T1;void*_T2;void*_T3;int*_T4;unsigned _T5;intptr_t _T6;void*_T7;struct Cyc_Absyn_Enumdecl*_T8;struct Cyc_Core_Opt*_T9;intptr_t _TA;struct Cyc_Absyn_Enumdecl*_TB;struct Cyc_Core_Opt*_TC;void*_TD;void*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Absyn_Enumfield*_T11;struct Cyc_Absyn_Exp*_T12;int _T13;intptr_t _T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Enumfield*_T17;struct Cyc_Absyn_Exp*_T18;intptr_t _T19;intptr_t _T1A;struct Cyc_List_List*_T1B;intptr_t _T1C;void*_T1D;struct Cyc_Absyn_Aggrdecl*_T1E;struct Cyc_Absyn_AggrdeclImpl*_T1F;intptr_t _T20;struct Cyc_Absyn_Aggrdecl*_T21;struct Cyc_Absyn_AggrdeclImpl*_T22;struct Cyc_List_List*_T23;intptr_t _T24;struct Cyc_Absyn_Aggrdecl*_T25;enum Cyc_Absyn_AggrKind _T26;int _T27;struct Cyc_Absyn_Aggrdecl*_T28;struct Cyc_Absyn_AggrdeclImpl*_T29;intptr_t _T2A;intptr_t _T2B;struct Cyc_Absyn_Aggrdecl*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;struct Cyc_Absyn_Aggrdecl*_T2F;struct Cyc_Absyn_AggrdeclImpl*_T30;struct Cyc_List_List*_T31;intptr_t _T32;intptr_t _T33;struct Cyc_Absyn_PtrInfo _T34;struct Cyc_Absyn_PtrAtts _T35;intptr_t _T36;void*_T37;intptr_t _T38;struct Cyc_Absyn_ArrayInfo _T39;intptr_t _T3A;intptr_t _T3B;intptr_t _T3C;
void*_T3D=Cyc_Absyn_compress(t);struct Cyc_List_List*_T3E;void*_T3F;_T0= (int*)_T3D;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T40=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3D;_T2= _T40->f1;_T3F= (void*)_T2;_T3E= _T40->f2;}{void*c=_T3F;struct Cyc_List_List*ts=_T3E;union Cyc_Absyn_AggrInfo _T40;struct Cyc_List_List*_T41;struct Cyc_Absyn_Enumdecl*_T42;_T3= c;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: goto _LLF;case 1: _LLF: goto _LL11;case 3: _LL11: goto _LL13;case 2: _LL13: _T6= (intptr_t)1;
# 3707
return _T6;case 19: _T7= c;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T43=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T7;_T42= _T43->f2;}{struct Cyc_Absyn_Enumdecl*edo=_T42;
# 3709
if(edo==0)goto _TL5F9;else{goto _TL5FA;}_TL5FA: _T8= edo;_T9= _T8->fields;if(_T9==0)goto _TL5F9;else{goto _TL5F7;}
_TL5F9: _TA= (intptr_t)0;return _TA;_TL5F7: _TB= edo;_TC= _TB->fields;_TD= _TC->v;_T41= (struct Cyc_List_List*)_TD;goto _LL17;}case 20: _TE= c;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T43=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_TE;_T41= _T43->f1;}_LL17: {struct Cyc_List_List*fs=_T41;{
# 3713
struct Cyc_List_List*fs2=fs;_TL5FE: if(fs2!=0)goto _TL5FC;else{goto _TL5FD;}
_TL5FC: _TF= fs2;_T10= _TF->hd;_T11= (struct Cyc_Absyn_Enumfield*)_T10;_T12= _T11->tag;if(_T12!=0)goto _TL5FF;_T13= fs2==fs;_T14= (intptr_t)_T13;
return _T14;_TL5FF: _T15= fs2;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Enumfield*)_T16;_T18= _T17->tag;{
struct _tuple14 _T43=Cyc_Evexp_eval_const_uint_exp(_T18);intptr_t _T44;unsigned _T45;_T45= _T43.f0;_T44= _T43.f1;{unsigned i=_T45;intptr_t known=_T44;_T19= known;
if(!_T19)goto _TL601;if(i!=0U)goto _TL601;_T1A= (intptr_t)1;
return _T1A;_TL601:;}}_T1B= fs2;
# 3713
fs2= _T1B->tl;goto _TL5FE;_TL5FD:;}_T1C= (intptr_t)0;
# 3720
return _T1C;}case 24: _T1D= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T43=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T1D;_T40= _T43->f1;}{union Cyc_Absyn_AggrInfo info=_T40;
# 3723
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T1E= ad;_T1F= _T1E->impl;
if(_T1F!=0)goto _TL603;_T20= (intptr_t)0;
return _T20;_TL603: _T21= ad;_T22= _T21->impl;_T23= _T22->exist_vars;
if(_T23==0)goto _TL605;_T24= (intptr_t)0;
return _T24;_TL605: _T25= ad;_T26= _T25->kind;_T27= (int)_T26;
if(_T27!=1)goto _TL607;_T28= ad;_T29= _T28->impl;_T2A= _T29->tagged;if(!_T2A)goto _TL607;_T2B= (intptr_t)0;
return _T2B;_TL607: _T2C= ad;_T2D= _T2C->tvs;_T2E= ts;_T2F= ad;_T30= _T2F->impl;_T31= _T30->fields;_T32= 
Cyc_Tcutil_fields_zeroable(_T2D,_T2E,_T31);return _T32;}default: _T33= (intptr_t)0;
# 3732
return _T33;};}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T40=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3D;_T34= _T40->f1;_T35= _T34.ptr_atts;_T3F= _T35.nullable;}{void*n=_T3F;_T36= (intptr_t)1;_T37= n;_T38= 
# 3735
Cyc_Tcutil_force_type2bool(_T36,_T37);return _T38;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T40=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3D;_T39= _T40->f1;_T3F= _T39.elt_type;}{void*t=_T3F;_T3A= 
# 3737
Cyc_Tcutil_zeroable_type(t);return _T3A;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T40=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T3D;_T3E= _T40->f3;}{struct Cyc_List_List*fs=_T3E;_T3B= 
# 3739
Cyc_Tcutil_fields_zeroable(0,0,fs);return _T3B;}default: _T3C= (intptr_t)0;
# 3741
return _T3C;};}
# 3744
static intptr_t Cyc_Tcutil_fields_zeroable(struct Cyc_List_List*tvs,struct Cyc_List_List*ts,struct Cyc_List_List*fs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Aggrfield*_T2;intptr_t _T3;struct _RegionHandle*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Aggrfield*_T8;void*_T9;intptr_t _TA;struct Cyc_List_List*_TB;struct _RegionHandle _TC=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _TC;_push_region(rgn);{
# 3746
struct Cyc_List_List*inst=Cyc_List_rzip(rgn,rgn,tvs,ts);
_TL60C: if(fs!=0)goto _TL60A;else{goto _TL60B;}
_TL60A: _T0= fs;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Aggrfield*)_T1;{void*t=_T2->type;_T3= 
Cyc_Tcutil_zeroable_type(t);if(!_T3)goto _TL60D;goto _TL609;_TL60D: _T4= rgn;_T5= inst;_T6= fs;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Aggrfield*)_T7;_T9= _T8->type;
# 3751
t= Cyc_Tcutil_rsubstitute(_T4,_T5,_T9);_TA= 
Cyc_Tcutil_zeroable_type(t);if(_TA)goto _TL60F;else{goto _TL611;}
_TL611:{intptr_t _TD=(intptr_t)0;_npop_handler(0);return _TD;}_TL60F:;}_TL609: _TB= fs;
# 3747
fs= _TB->tl;goto _TL60C;_TL60B: {intptr_t _TD=(intptr_t)1;_npop_handler(0);return _TD;}}_pop_region();}
# 3759
void Cyc_Tcutil_check_no_qual(uintptr_t loc,void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Typedefdecl*_T4;struct Cyc_Absyn_Tqual _T5;intptr_t _T6;struct Cyc_Absyn_Tqual _T7;intptr_t _T8;struct Cyc_Absyn_Tqual _T9;intptr_t _TA;struct Cyc_Absyn_Tqual _TB;intptr_t _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_Typ_Warn_Warg_struct _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;uintptr_t _T10;struct _fat_ptr _T11;struct Cyc_Absyn_Typedefdecl*_T12;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=8)goto _TL612;_T3= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3;_T12= _T13->f3;}{struct Cyc_Absyn_Typedefdecl*tdopt=_T12;
# 3762
if(tdopt!=0)goto _TL614;
return;_TL614: _T4= tdopt;{
struct Cyc_Absyn_Tqual tq=_T4->tq;_T5= tq;_T6= _T5.print_const;
if(_T6)goto _TL618;else{goto _TL61B;}_TL61B: _T7= tq;_T8= _T7.q_volatile;if(_T8)goto _TL618;else{goto _TL61A;}_TL61A: _T9= tq;_TA= _T9.q_restrict;if(_TA)goto _TL618;else{goto _TL619;}_TL619: _TB= tq;_TC= _TB.real_const;if(_TC)goto _TL618;else{goto _TL616;}
_TL618:{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;({__typeof__(_tag_fat("qualifier within typedef type ",sizeof(char),31U))_T14=_tag_fat("qualifier within typedef type ",sizeof(char),31U);_T13.f1= _T14;});_TD= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TD;{struct Cyc_Warn_Typ_Warn_Warg_struct _T14;_T14.tag= 2;_T14.f1= t;_TE= _T14;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T14=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T15;_T15.tag= 0;({__typeof__(_tag_fat(" is ignored",sizeof(char),12U))_T16=_tag_fat(" is ignored",sizeof(char),12U);_T15.f1= _T16;});_TF= _T15;}{struct Cyc_Warn_String_Warn_Warg_struct _T15=_TF;void*_T16[3];_T16[0]= & _T13;_T16[1]= & _T14;_T16[2]= & _T15;_T10= loc;_T11= _tag_fat(_T16,sizeof(void*),3);Cyc_Warn_warn2(_T10,_T11);}}}goto _TL617;_TL616: _TL617:
 return;}}_TL612:
# 3769
 return;;}
# 3776
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_type_bound(void*t){int*_T0;unsigned _T1;void*_T2;struct Cyc_Absyn_PtrInfo _T3;struct Cyc_Absyn_PtrAtts _T4;void*_T5;intptr_t _T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_ArrayInfo _T8;struct Cyc_Absyn_Exp*_T9;
void*_TA=Cyc_Absyn_compress(t);struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_PtrInfo _TC;_T0= (int*)_TA;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA;_TC= _TD->f1;}{struct Cyc_Absyn_PtrInfo pi=_TC;_T2= 
# 3779
Cyc_Absyn_bounds_one();_T3= pi;_T4= _T3.ptr_atts;_T5= _T4.bounds;_T6= (intptr_t)1;_T7= Cyc_Tcutil_get_bounds_exp_constrain(_T2,_T5,_T6);return _T7;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TA;_T8= _TD->f1;_TB= _T8.num_elts;}{struct Cyc_Absyn_Exp*e=_TB;_T9= e;
# 3781
return _T9;}default:
# 3783
 return 0;};}
# 3789
struct Cyc_Absyn_Vardecl*Cyc_Tcutil_nonesc_vardecl(void*b){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;struct Cyc_Absyn_Vardecl*_T7;struct Cyc_Absyn_Vardecl*_T8;intptr_t _T9;struct Cyc_Absyn_Vardecl*_TA;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 5: _T3= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_TB=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T3;_TA= _TB->f1;}{struct Cyc_Absyn_Vardecl*x=_TA;_TA= x;goto _LL4;}case 4: _T4= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TB=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T4;_TA= _TB->f1;}_LL4: {struct Cyc_Absyn_Vardecl*x=_TA;_TA= x;goto _LL6;}case 3: _T5= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_TB=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T5;_TA= _TB->f1;}_LL6: {struct Cyc_Absyn_Vardecl*x=_TA;_TA= x;goto _LL8;}case 1: _T6= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TB=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T6;_TA= _TB->f1;}_LL8: {struct Cyc_Absyn_Vardecl*x=_TA;_T8= x;_T9= _T8->escapes;
# 3798
if(!_T9)goto _TL61E;_T7= 0;goto _TL61F;_TL61E: _T7= x;_TL61F: return _T7;}default:
# 3800
 return 0;};}
# 3805
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*l){struct Cyc_List_List*_T0;void*_T1;void**_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;void*_T5;void**_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;
struct Cyc_List_List*res=0;
_TL623: if(l!=0)goto _TL621;else{goto _TL622;}
_TL621: _T0= l;_T1= _T0->hd;_T2= (void**)_T1;if(_T2==0)goto _TL624;{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));_T4= l;_T5= _T4->hd;_T6= (void**)_T5;
_T9->hd= *_T6;_T9->tl= res;_T3= (struct Cyc_List_List*)_T9;}res= _T3;goto _TL625;_TL624: _TL625: _T7= l;
# 3807
l= _T7->tl;goto _TL623;_TL622: _T8= res;
# 3810
return _T8;}
# 3813
void*Cyc_Tcutil_promote_array(void*t,void*rgn,void*aqual,intptr_t convert_tag){int*_T0;int _T1;struct Cyc_Absyn_ArrayInfo _T2;struct Cyc_Absyn_ArrayInfo _T3;struct Cyc_Absyn_ArrayInfo _T4;struct Cyc_Absyn_ArrayInfo _T5;intptr_t _T6;struct Cyc_Absyn_Exp*_T7;void*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_Absyn_Exp*_TB;void*_TC;int*_TD;int _TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;int*_T11;int _T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;void*_T16;void*_T17;uintptr_t _T18;struct Cyc_Absyn_Exp*_T19;void*_T1A;intptr_t _T1B;void*_T1C;void*_T1D;
void*_T1E=Cyc_Absyn_compress(t);void*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Tqual _T21;void*_T22;_T0= (int*)_T1E;_T1= *_T0;if(_T1!=5)goto _TL626;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T23=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T1E;_T2= _T23->f1;_T22= _T2.elt_type;_T3= _T23->f1;_T21= _T3.tq;_T4= _T23->f1;_T20= _T4.num_elts;_T5= _T23->f1;_T1F= _T5.zero_term;}{void*et=_T22;struct Cyc_Absyn_Tqual tq=_T21;struct Cyc_Absyn_Exp*eopt=_T20;void*zt=_T1F;
# 3816
void*b;
if(eopt!=0)goto _TL628;
b= Cyc_Absyn_fat_bound_type;goto _TL629;
_TL628: _T6= convert_tag;if(!_T6)goto _TL62A;_T7= eopt;_T8= _T7->topt;
if(_T8!=0)goto _TL62C;{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;
({__typeof__(_tag_fat("cannot convert tag without type!",sizeof(char),33U))_T24=_tag_fat("cannot convert tag without type!",sizeof(char),33U);_T23.f1= _T24;});_T9= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_T9;void*_T24[1];_T24[0]= & _T23;_TA= _tag_fat(_T24,sizeof(void*),1);Cyc_Warn_impos2(_TA);}goto _TL62D;_TL62C: _TL62D: _TB= eopt;_TC= _TB->topt;{
void*_T23=Cyc_Absyn_compress(_TC);void*_T24;_TD= (int*)_T23;_TE= *_TD;if(_TE!=0)goto _TL62E;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T23;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=5)goto _TL630;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T23;_T14= _T13->f2;if(_T14==0)goto _TL632;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T25=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T23;_T15= _T25->f2;{struct Cyc_List_List _T26=*_T15;_T16= _T26.hd;_T24= (void*)_T16;}}{void*t=_T24;_T17= t;_T18= (uintptr_t)0U;_T19= 
# 3826
Cyc_Absyn_valueof_exp(_T17,_T18);b= Cyc_Absyn_thin_bounds_exp(_T19);goto _LL5;}_TL632: goto _LL8;_TL630: goto _LL8;_TL62E: _LL8: _T1B= 
# 3829
Cyc_Tcutil_is_const_exp(eopt);if(!_T1B)goto _TL634;_T1A= Cyc_Absyn_thin_bounds_exp(eopt);goto _TL635;_TL634: _T1A= Cyc_Absyn_fat_bound_type;_TL635: b= _T1A;_LL5:;}goto _TL62B;
# 3832
_TL62A: b= Cyc_Absyn_thin_bounds_exp(eopt);_TL62B: _TL629: _T1C= 
Cyc_Absyn_atb_type(et,rgn,aqual,tq,b,zt,Cyc_Absyn_false_type);return _T1C;}_TL626: _T1D= t;
# 3835
return _T1D;;}
# 3839
static intptr_t Cyc_Tcutil_aquals_bnds_pred(struct _tuple17*bnd){struct _tuple17*_T0;struct _tuple17 _T1;int*_T2;int _T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;intptr_t _T8;intptr_t _T9;_T0= bnd;_T1= *_T0;{
void*_TA=_T1.f0;_T2= (int*)_TA;_T3= *_T2;if(_T3!=0)goto _TL636;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=15)goto _TL638;_T8= (intptr_t)1;
# 3842
return _T8;_TL638: goto _LL3;_TL636: _LL3: _T9= (intptr_t)0;
# 3844
return _T9;;}}
# 3848
struct Cyc_List_List*Cyc_Tcutil_get_aquals_bounds(struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Absyn_FnInfo _T1;struct Cyc_List_List*_T2;_T0= fd;_T1= _T0->i;_T2= _T1.qual_bnd;
# 3850
return _T2;}
# 3854
void*Cyc_Tcutil_eval_aquals_of(struct Cyc_List_List*aqb,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_PtrInfo _T4;struct Cyc_Absyn_PtrAtts _T5;void*_T6;void*_T7;void*_T8;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 4: _T3= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3;_T4= _T9->f1;_T5= _T4.ptr_atts;_T8= _T5.aqual;}{void*aq=_T8;_T6= aq;
# 3857
return _T6;}case 2: _T7= 
# 3859
Cyc_Tcutil_lookup_aquals(aqb,t);return _T7;default:
# 3861
 return 0;};}struct _tuple31{struct Cyc_Absyn_Tvar*f0;intptr_t f1;};
# 3865
struct _tuple31*Cyc_Tcutil_tvar_bool_pair(intptr_t b,struct Cyc_Absyn_Tvar*t){struct _tuple31*_T0;{struct _tuple31*_T1=_cycalloc(sizeof(struct _tuple31));_T1->f0= t;_T1->f1= b;_T0= (struct _tuple31*)_T1;}return _T0;}
# 3868
static void Cyc_Tcutil_visit_for_cvars(void*t,const struct _CycFn*fn,void*env){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_PtrInfo _T4;void*_T5;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6;void**_T7;void(*_T8)(void);void(*_T9)(const struct _CycFn*self,void*,void*);void**_TA;void*_TB;void*_TC;void*_TD;void*_TE;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF;struct Cyc_Absyn_FnInfo*_T10;struct Cyc_Absyn_FnInfo*_T11;void*_T12;const struct _CycFn*_T13;void*_T14;struct Cyc_Absyn_FnInfo*_T15;struct Cyc_List_List*_T16;uintptr_t _T17;struct Cyc_List_List*_T18;void*_T19;struct _tuple9*_T1A;void*_T1B;const struct _CycFn*_T1C;void*_T1D;struct Cyc_List_List*_T1E;void*_T1F;void*_T20;struct Cyc_List_List*_T21;uintptr_t _T22;struct Cyc_List_List*_T23;void*_T24;const struct _CycFn*_T25;void*_T26;struct Cyc_List_List*_T27;void*_T28;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T29;intptr_t _T2A;void*_T2B;struct Cyc_List_List*_T2C;uintptr_t _T2D;struct Cyc_List_List*_T2E;void*_T2F;struct Cyc_Absyn_Aggrfield*_T30;void*_T31;const struct _CycFn*_T32;void*_T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;void*_T36;void*_T37;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 4: _T3= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T38=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3;_T4= _T38->f1;_T37= _T4.elt_type;_T5= t;_T6= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5;_T7= & _T6->f1.ptr_atts.bounds;_T36= (void**)_T7;}{void*ta=_T37;void**b=(void**)_T36;{const struct _CycFn*_T38=fn;_T8= _T38->call;_T9= (void(*)(const struct _CycFn*self,void*,void*))_T8;_TA= b;_TB= (void*)_TA;_TC= env;_T9(_T38,_TB,_TC);}
# 3872
Cyc_Tcutil_visit_for_cvars(ta,fn,env);
return;}case 6: _TD= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T38=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD;_TE= t;_TF= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TE;_T10= & _TF->f1;_T37= (struct Cyc_Absyn_FnInfo*)_T10;}{struct Cyc_Absyn_FnInfo*i=(struct Cyc_Absyn_FnInfo*)_T37;_T11= i;_T12= _T11->ret_type;_T13= fn;_T14= env;
# 3875
Cyc_Tcutil_visit_for_cvars(_T12,_T13,_T14);_T15= i;{
struct Cyc_List_List*args=_T15->args;_TL63F: _T16= args;_T17= (uintptr_t)_T16;if(_T17)goto _TL63D;else{goto _TL63E;}
_TL63D: _T18= args;_T19= _T18->hd;_T1A= (struct _tuple9*)_T19;_T1B= _T1A->f2;_T1C= fn;_T1D= env;Cyc_Tcutil_visit_for_cvars(_T1B,_T1C,_T1D);_T1E= args;
# 3876
args= _T1E->tl;goto _TL63F;_TL63E:;}
# 3879
return;}case 0: _T1F= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T38=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1F;_T35= _T38->f2;}{struct Cyc_List_List*ts=_T35;_T35= ts;goto _LL8;}case 8: _T20= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T38=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T20;_T35= _T38->f2;}_LL8: {struct Cyc_List_List*ts=_T35;
# 3883
_TL643: _T21= ts;_T22= (uintptr_t)_T21;if(_T22)goto _TL641;else{goto _TL642;}
_TL641: _T23= ts;_T24= _T23->hd;_T25= fn;_T26= env;Cyc_Tcutil_visit_for_cvars(_T24,_T25,_T26);_T27= ts;
# 3883
ts= _T27->tl;goto _TL643;_TL642:
# 3885
 return;}case 7: _T28= t;_T29= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T28;_T2A= _T29->f2;if(_T2A!=1)goto _TL644;_T2B= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T38=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T2B;_T35= _T38->f3;}{struct Cyc_List_List*fields=_T35;
# 3887
_TL649: _T2C= fields;_T2D= (uintptr_t)_T2C;if(_T2D)goto _TL647;else{goto _TL648;}
_TL647: _T2E= fields;_T2F= _T2E->hd;_T30= (struct Cyc_Absyn_Aggrfield*)_T2F;_T31= _T30->type;_T32= fn;_T33= env;Cyc_Tcutil_visit_for_cvars(_T31,_T32,_T33);_T34= fields;
# 3887
fields= _T34->tl;goto _TL649;_TL648:
# 3890
 return;}_TL644: goto _LLB;default: _LLB:
# 3892
 return;};}
# 3896
static void Cyc_Tcutil_introduce_cvar_fn(void**b,void*env){void**_T0;void*_T1;void*_T2;void**_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;_T0= 
_check_null(b);_T1= *_T0;_T2= env;if(_T1!=_T2)goto _TL64A;_T3= b;_T4= & Cyc_Kinds_ptrbko;_T5= (struct Cyc_Core_Opt*)_T4;
({__typeof__(Cyc_Absyn_cvar_type(_T5))_T6=Cyc_Absyn_cvar_type(_T5);*_T3= _T6;});goto _TL64B;_TL64A: _TL64B:;}
# 3902
static void Cyc_Tcutil_replace_cvar_fn(void**b,void*env){void**_T0;void*_T1;intptr_t _T2;void**_T3;_T0= 
_check_null(b);_T1= *_T0;_T2= Cyc_Tcutil_is_cvar_type(_T1);if(!_T2)goto _TL64C;_T3= b;
*_T3= env;goto _TL64D;_TL64C: _TL64D:;}
# 3908
static void Cyc_Tcutil_revert_one_cvar(void**b,intptr_t ignore){void**_T0;int*_T1;int _T2;intptr_t _T3;void**_T4;void**_T5;_T0= 
_check_null(b);{void*_T6=*_T0;intptr_t _T7;_T1= (int*)_T6;_T2= *_T1;if(_T2!=3)goto _TL64E;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T8=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T6;_T7= _T8->f7;}{intptr_t ovfat=_T7;_T3= ovfat;
# 3911
if(_T3)goto _TL650;else{goto _TL652;}
_TL652: _T4= b;({__typeof__(Cyc_Absyn_bounds_one())_T8=Cyc_Absyn_bounds_one();*_T4= _T8;});goto _TL651;
# 3914
_TL650: _T5= b;*_T5= Cyc_Absyn_fat_bound_type;_TL651: goto _LL0;}_TL64E: goto _LL0;_LL0:;}}static void Cyc_Tcutil_revert_one_cvar(void**,intptr_t);static void Cyc_Tcutil_revert_one_cvar__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcutil_revert_one_cvar((void**)a0,(intptr_t)((long)a1));}static const struct _CycFn Cyc_Tcutil_revert_one_cvar__fn={(void(*)(void))Cyc_Tcutil_revert_one_cvar__entry,(void(*)(void))Cyc_Tcutil_revert_one_cvar};
# 3922
void Cyc_Tcutil_revert_cvars(void*t){void*_T0;const struct _CycFn*_T1;intptr_t _T2;long _T3;void*_T4;_T0= t;_T1= & Cyc_Tcutil_revert_one_cvar__fn;_T2= (intptr_t)0;_T3= (long)_T2;_T4= (void*)_T3;Cyc_Tcutil_visit_for_cvars(_T0,_T1,_T4);}static void Cyc_Tcutil_introduce_cvar_fn(void**,void*);static void Cyc_Tcutil_introduce_cvar_fn__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcutil_introduce_cvar_fn((void**)a0,a1);}static const struct _CycFn Cyc_Tcutil_introduce_cvar_fn__fn={(void(*)(void))Cyc_Tcutil_introduce_cvar_fn__entry,(void(*)(void))Cyc_Tcutil_introduce_cvar_fn};
# 3924
void Cyc_Tcutil_introduce_cvars(void*t){void*_T0;const struct _CycFn*_T1;void*_T2;_T0= t;_T1= & Cyc_Tcutil_introduce_cvar_fn__fn;_T2= Cyc_Absyn_bounds_one();Cyc_Tcutil_visit_for_cvars(_T0,_T1,_T2);}static void Cyc_Tcutil_replace_cvar_fn(void**,void*);static void Cyc_Tcutil_replace_cvar_fn__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcutil_replace_cvar_fn((void**)a0,a1);}static const struct _CycFn Cyc_Tcutil_replace_cvar_fn__fn={(void(*)(void))Cyc_Tcutil_replace_cvar_fn__entry,(void(*)(void))Cyc_Tcutil_replace_cvar_fn};
# 3926
void Cyc_Tcutil_replace_cvars(void*t,void*with){void*_T0;const struct _CycFn*_T1;void*_T2;_T0= t;_T1= & Cyc_Tcutil_replace_cvar_fn__fn;_T2= with;Cyc_Tcutil_visit_for_cvars(_T0,_T1,_T2);}
# 3928
intptr_t Cyc_Tcutil_is_main(struct _tuple1*n){struct _tuple1*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Abs_n _T2;unsigned _T3;union Cyc_Absyn_Nmspace _T4;struct _union_Nmspace_Abs_n _T5;struct Cyc_List_List*_T6;struct _fat_ptr*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;int _TB;intptr_t _TC;intptr_t _TD;struct _fat_ptr*_TE;union Cyc_Absyn_Nmspace _TF;_T0= n;{struct _tuple1 _T10=*_T0;_TF= _T10.f0;_TE= _T10.f1;}{union Cyc_Absyn_Nmspace nms=_TF;struct _fat_ptr*v=_TE;_T1= nms;_T2= _T1.Abs_n;_T3= _T2.tag;if(_T3!=1)goto _TL653;_T4= nms;_T5= _T4.Abs_n;_T6= _T5.val;if(_T6!=0)goto _TL655;_T7= v;_T8= *_T7;_T9= 
# 3932
_tag_fat("main",sizeof(char),5U);_TA= Cyc_strcmp(_T8,_T9);_TB= _TA==0;_TC= (intptr_t)_TB;return _TC;_TL655: goto _LL6;_TL653: _LL6: _TD= (intptr_t)0;
# 3934
return _TD;;}}
# 3939
static void Cyc_Tcutil_deconstruct_tycon(void*tc){void*_T0;int*_T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc___cycFILE*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc___cycFILE*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc___cycFILE*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc___cycFILE*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc___cycFILE*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc___cycFILE*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc___cycFILE*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc___cycFILE*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc___cycFILE*_T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct Cyc___cycFILE*_T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc___cycFILE*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc___cycFILE*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc___cycFILE*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct Cyc___cycFILE*_T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct Cyc___cycFILE*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct Cyc___cycFILE*_T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;struct Cyc___cycFILE*_T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct Cyc___cycFILE*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct Cyc___cycFILE*_T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;struct Cyc___cycFILE*_T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;_T0= tc;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= Cyc_stderr;_T4= 
# 3942
_tag_fat("ComplexCon",sizeof(char),11U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;case 0: _T6= Cyc_stderr;_T7= 
# 3945
_tag_fat("VoidCon",sizeof(char),8U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;case 1: _T9= Cyc_stderr;_TA= 
# 3948
_tag_fat("IntCon",sizeof(char),7U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T9,_TA,_TB);goto _LL0;case 2: _TC= Cyc_stderr;_TD= 
# 3951
_tag_fat("FloatCon",sizeof(char),9U);_TE= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TC,_TD,_TE);goto _LL0;case 4: _TF= Cyc_stderr;_T10= 
# 3954
_tag_fat("RgnHandleCon",sizeof(char),13U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TF,_T10,_T11);goto _LL0;case 18: _T12= Cyc_stderr;_T13= 
# 3957
_tag_fat("AqualHandleCon",sizeof(char),15U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T12,_T13,_T14);goto _LL0;case 5: _T15= Cyc_stderr;_T16= 
# 3960
_tag_fat("TagCon",sizeof(char),7U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T15,_T16,_T17);goto _LL0;case 6: _T18= Cyc_stderr;_T19= 
# 3963
_tag_fat("HeapCon",sizeof(char),8U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T18,_T19,_T1A);goto _LL0;case 7: _T1B= Cyc_stderr;_T1C= 
# 3966
_tag_fat("UniqueCon",sizeof(char),10U);_T1D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1B,_T1C,_T1D);goto _LL0;case 8: _T1E= Cyc_stderr;_T1F= 
# 3969
_tag_fat("RefCntCon",sizeof(char),10U);_T20= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1E,_T1F,_T20);goto _LL0;case 9: _T21= Cyc_stderr;_T22= 
# 3972
_tag_fat("JoinCon",sizeof(char),8U);_T23= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T21,_T22,_T23);goto _LL0;case 10: _T24= Cyc_stderr;_T25= 
# 3975
_tag_fat("RgnsCon",sizeof(char),8U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T24,_T25,_T26);goto _LL0;case 11: _T27= Cyc_stderr;_T28= 
# 3978
_tag_fat("TrueCon",sizeof(char),8U);_T29= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T27,_T28,_T29);goto _LL0;case 12: _T2A= Cyc_stderr;_T2B= 
# 3981
_tag_fat("FalseCon",sizeof(char),9U);_T2C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2A,_T2B,_T2C);goto _LL0;case 13: _T2D= Cyc_stderr;_T2E= 
# 3984
_tag_fat("ThinCon",sizeof(char),8U);_T2F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2D,_T2E,_T2F);goto _LL0;case 14: _T30= Cyc_stderr;_T31= 
# 3987
_tag_fat("FatCon",sizeof(char),7U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T30,_T31,_T32);goto _LL0;case 19: _T33= Cyc_stderr;_T34= 
# 3990
_tag_fat("EnumCon",sizeof(char),8U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T33,_T34,_T35);goto _LL0;case 20: _T36= Cyc_stderr;_T37= 
# 3993
_tag_fat("AnonEnumCon",sizeof(char),12U);_T38= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T36,_T37,_T38);goto _LL0;case 21: _T39= Cyc_stderr;_T3A= 
# 3996
_tag_fat("BuiltinCon",sizeof(char),11U);_T3B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T39,_T3A,_T3B);goto _LL0;case 22: _T3C= Cyc_stderr;_T3D= 
# 3999
_tag_fat("DatatypeCon",sizeof(char),12U);_T3E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3C,_T3D,_T3E);goto _LL0;case 23: _T3F= Cyc_stderr;_T40= 
# 4002
_tag_fat("DatatypeFieldCon",sizeof(char),17U);_T41= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3F,_T40,_T41);goto _LL0;case 24: _T42= Cyc_stderr;_T43= 
# 4005
_tag_fat("AggrCon",sizeof(char),8U);_T44= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T42,_T43,_T44);goto _LL0;case 16: _T45= Cyc_stderr;_T46= 
# 4008
_tag_fat("AqualsConstCon",sizeof(char),15U);_T47= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T45,_T46,_T47);goto _LL0;case 15: _T48= Cyc_stderr;_T49= 
# 4011
_tag_fat("AqualsCon",sizeof(char),10U);_T4A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T48,_T49,_T4A);goto _LL0;default: _T4B= Cyc_stderr;_T4C= 
# 4014
_tag_fat("AqualVarCon",sizeof(char),12U);_T4D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4B,_T4C,_T4D);goto _LL0;}_LL0:;}
# 4019
void Cyc_Tcutil_deconstruct_type(void*t){struct Cyc_Int_pa_PrintArg_struct _T0;void*_T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;void*_T6;int*_T7;unsigned _T8;void*_T9;void*_TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_List_List*_T11;uintptr_t _T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_List_List*_T15;struct Cyc___cycFILE*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;void*_T19;void*_T1A;struct Cyc_Int_pa_PrintArg_struct _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct _fat_ptr _T1D;void*_T1E;void*_T1F;unsigned _T20;struct Cyc_String_pa_PrintArg_struct _T21;struct _fat_ptr _T22;void*_T23;void*_T24;unsigned _T25;struct Cyc___cycFILE*_T26;struct _fat_ptr _T27;struct _fat_ptr _T28;void*_T29;uintptr_t _T2A;struct Cyc___cycFILE*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct Cyc___cycFILE*_T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;void*_T31;void*_T32;struct Cyc___cycFILE*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;void*_T36;uintptr_t _T37;struct Cyc___cycFILE*_T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct Cyc___cycFILE*_T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;void*_T3E;struct Cyc_String_pa_PrintArg_struct _T3F;struct Cyc_Absyn_Tvar*_T40;void*_T41;struct Cyc_Int_pa_PrintArg_struct _T42;struct Cyc_Absyn_Tvar*_T43;struct Cyc___cycFILE*_T44;struct _fat_ptr _T45;struct _fat_ptr _T46;struct Cyc_Absyn_Tvar*_T47;void*_T48;uintptr_t _T49;struct Cyc_String_pa_PrintArg_struct _T4A;struct Cyc_Absyn_Tvar*_T4B;void*_T4C;struct Cyc___cycFILE*_T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;struct Cyc___cycFILE*_T50;struct _fat_ptr _T51;struct _fat_ptr _T52;void*_T53;struct Cyc_Absyn_PtrInfo _T54;struct Cyc_Absyn_PtrInfo _T55;struct Cyc_Absyn_PtrAtts _T56;struct Cyc_Absyn_PtrInfo _T57;struct Cyc_Absyn_PtrAtts _T58;struct Cyc_Absyn_PtrInfo _T59;struct Cyc_Absyn_PtrAtts _T5A;struct Cyc_String_pa_PrintArg_struct _T5B;struct Cyc___cycFILE*_T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct Cyc_String_pa_PrintArg_struct _T5F;struct Cyc___cycFILE*_T60;struct _fat_ptr _T61;struct _fat_ptr _T62;struct Cyc___cycFILE*_T63;struct _fat_ptr _T64;struct _fat_ptr _T65;struct Cyc___cycFILE*_T66;struct _fat_ptr _T67;struct _fat_ptr _T68;void*_T69;void*_T6A;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T6B;struct Cyc_Absyn_FnInfo*_T6C;struct Cyc___cycFILE*_T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;struct Cyc___cycFILE*_T70;struct _fat_ptr _T71;struct _fat_ptr _T72;struct Cyc_Absyn_FnInfo*_T73;void*_T74;struct Cyc_Absyn_FnInfo*_T75;struct Cyc_List_List*_T76;void*_T77;struct Cyc___cycFILE*_T78;struct _fat_ptr _T79;struct _fat_ptr _T7A;struct Cyc_List_List*_T7B;struct Cyc_Absyn_FnInfo*_T7C;struct Cyc_List_List*_T7D;void*_T7E;struct Cyc___cycFILE*_T7F;struct _fat_ptr _T80;struct _fat_ptr _T81;struct Cyc___cycFILE*_T82;struct _fat_ptr _T83;struct _fat_ptr _T84;struct Cyc_List_List*_T85;struct Cyc___cycFILE*_T86;struct _fat_ptr _T87;struct _fat_ptr _T88;struct Cyc_Absyn_FnInfo*_T89;void*_T8A;uintptr_t _T8B;struct Cyc_Absyn_FnInfo*_T8C;void*_T8D;struct Cyc___cycFILE*_T8E;struct _fat_ptr _T8F;struct _fat_ptr _T90;struct Cyc___cycFILE*_T91;struct _fat_ptr _T92;struct _fat_ptr _T93;void*_T94;void*_T95;struct Cyc___cycFILE*_T96;struct _fat_ptr _T97;struct _fat_ptr _T98;void*_T99;uintptr_t _T9A;struct Cyc___cycFILE*_T9B;struct _fat_ptr _T9C;struct _fat_ptr _T9D;struct Cyc___cycFILE*_T9E;struct _fat_ptr _T9F;struct _fat_ptr _TA0;struct Cyc___cycFILE*_TA1;struct _fat_ptr _TA2;struct _fat_ptr _TA3;void*_TA4;struct Cyc___cycFILE*_TA5;struct _fat_ptr _TA6;struct _fat_ptr _TA7;{struct Cyc_Int_pa_PrintArg_struct _TA8;_TA8.tag= 1;_T1= t;
_TA8.f1= (unsigned)_T1;_T0= _TA8;}{struct Cyc_Int_pa_PrintArg_struct _TA8=_T0;{struct Cyc_String_pa_PrintArg_struct _TA9;_TA9.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(t))_TAA=Cyc_Absynpp_typ2string(t);_TA9.f1= _TAA;});_T2= _TA9;}{struct Cyc_String_pa_PrintArg_struct _TA9=_T2;void*_TAA[2];_TAA[0]= & _TA8;_TAA[1]= & _TA9;_T3= Cyc_stderr;_T4= _tag_fat("Type 0x%x %s is ...",sizeof(char),20U);_T5= _tag_fat(_TAA,sizeof(void*),2);Cyc_fprintf(_T3,_T4,_T5);}}{struct Cyc_AssnDef_ExistAssnFn*_TA8;struct Cyc_Absyn_Exp*_TA9;struct Cyc_Absyn_Vardecl*_TAA;struct Cyc_Absyn_Typedefdecl*_TAB;struct Cyc_List_List*_TAC;struct _tuple1*_TAD;void*_TAE;void*_TAF;const char*_TB0;const char*_TB1;int _TB2;void*_TB3;void*_TB4;_T6= t;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 0: _T9= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB5=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TA= _TB5->f1;_TB4= (void*)_TA;_TB3= _TB5->f2;}{void*tc=_TB4;struct Cyc_List_List*ts=_TB3;_TB= Cyc_stderr;_TC= 
# 4023
_tag_fat(" AppType with constructor ",sizeof(char),27U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TB,_TC,_TD);
Cyc_Tcutil_deconstruct_tycon(tc);_TE= Cyc_stderr;_TF= 
_tag_fat("and args <",sizeof(char),11U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TE,_TF,_T10);
_TL659: _T11= ts;_T12= (uintptr_t)_T11;if(_T12)goto _TL65A;else{goto _TL65B;}
_TL65A: _T13= ts;_T14= _T13->hd;Cyc_Tcutil_deconstruct_type(_T14);_T15= ts;
ts= _T15->tl;goto _TL659;_TL65B: _T16= Cyc_stderr;_T17= 
# 4030
_tag_fat(">\n",sizeof(char),3U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T16,_T17,_T18);goto _LL0;}case 3: _T19= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TB5=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T19;_T1A= _TB5->f2;_TB4= (void*)_T1A;_TB2= _TB5->f3;_TB1= _TB5->f5;_TB0= _TB5->f6;}{void*r=_TB4;int id=_TB2;const char*name=_TB1;const char*pos=_TB0;{struct Cyc_Int_pa_PrintArg_struct _TB5;_TB5.tag= 1;
# 4033
_TB5.f1= id;_T1B= _TB5;}{struct Cyc_Int_pa_PrintArg_struct _TB5=_T1B;{struct Cyc_String_pa_PrintArg_struct _TB6;_TB6.tag= 0;{const char*_TB7=name;_T1E= (void*)_TB7;_T1F= (void*)_TB7;_T20= _get_zero_arr_size_char(_T1F,1U);_T1D= _tag_fat(_T1E,sizeof(char),_T20);}_TB6.f1= _T1D;_T1C= _TB6;}{struct Cyc_String_pa_PrintArg_struct _TB6=_T1C;{struct Cyc_String_pa_PrintArg_struct _TB7;_TB7.tag= 0;{const char*_TB8=pos;_T23= (void*)_TB8;_T24= (void*)_TB8;_T25= _get_zero_arr_size_char(_T24,1U);_T22= _tag_fat(_T23,sizeof(char),_T25);}_TB7.f1= _T22;_T21= _TB7;}{struct Cyc_String_pa_PrintArg_struct _TB7=_T21;void*_TB8[3];_TB8[0]= & _TB5;_TB8[1]= & _TB6;_TB8[2]= & _TB7;_T26= Cyc_stderr;_T27= _tag_fat("Got Cvar id=%d, name=%s pos=%s",sizeof(char),31U);_T28= _tag_fat(_TB8,sizeof(void*),3);Cyc_fprintf(_T26,_T27,_T28);}}}_T29= r;_T2A= (uintptr_t)_T29;
if(!_T2A)goto _TL65C;_T2B= Cyc_stderr;_T2C= 
_tag_fat(" resolved to = ",sizeof(char),16U);_T2D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2B,_T2C,_T2D);
Cyc_Tcutil_deconstruct_type(r);goto _TL65D;_TL65C: _TL65D: _T2E= Cyc_stderr;_T2F= 
# 4038
_tag_fat("\n",sizeof(char),2U);_T30= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2E,_T2F,_T30);goto _LL0;}case 1: _T31= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_TB5=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T31;_T32= _TB5->f2;_TB4= (void*)_T32;}{void*r=_TB4;_T33= Cyc_stderr;_T34= 
# 4041
_tag_fat("Got Evar",sizeof(char),9U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T33,_T34,_T35);_T36= r;_T37= (uintptr_t)_T36;
if(!_T37)goto _TL65E;_T38= Cyc_stderr;_T39= 
_tag_fat(" with compression = ",sizeof(char),21U);_T3A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T38,_T39,_T3A);
Cyc_Tcutil_deconstruct_type(r);goto _TL65F;_TL65E: _TL65F: _T3B= Cyc_stderr;_T3C= 
# 4046
_tag_fat("\n",sizeof(char),2U);_T3D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3B,_T3C,_T3D);goto _LL0;}case 2: _T3E= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TB5=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3E;_TB4= _TB5->f1;}{struct Cyc_Absyn_Tvar*tv=_TB4;{struct Cyc_String_pa_PrintArg_struct _TB5;_TB5.tag= 0;_T40= tv;_T41= _T40->kind;
# 4049
({__typeof__(Cyc_Absynpp_kindbound2string(_T41))_TB6=Cyc_Absynpp_kindbound2string(_T41);_TB5.f1= _TB6;});_T3F= _TB5;}{struct Cyc_String_pa_PrintArg_struct _TB5=_T3F;{struct Cyc_Int_pa_PrintArg_struct _TB6;_TB6.tag= 1;_T43= tv;
_TB6.f1= _T43->identity;_T42= _TB6;}{struct Cyc_Int_pa_PrintArg_struct _TB6=_T42;void*_TB7[2];_TB7[0]= & _TB5;_TB7[1]= & _TB6;_T44= Cyc_stderr;_T45= 
# 4049
_tag_fat("Got VarType -- kindbnd is %s, id is %d",sizeof(char),39U);_T46= _tag_fat(_TB7,sizeof(void*),2);Cyc_fprintf(_T44,_T45,_T46);}}_T47= tv;_T48= _T47->aquals_bound;_T49= (uintptr_t)_T48;
# 4051
if(!_T49)goto _TL660;{struct Cyc_String_pa_PrintArg_struct _TB5;_TB5.tag= 0;_T4B= tv;_T4C= _T4B->aquals_bound;
({__typeof__(Cyc_Absynpp_typ2string(_T4C))_TB6=Cyc_Absynpp_typ2string(_T4C);_TB5.f1= _TB6;});_T4A= _TB5;}{struct Cyc_String_pa_PrintArg_struct _TB5=_T4A;void*_TB6[1];_TB6[0]= & _TB5;_T4D= Cyc_stderr;_T4E= _tag_fat(" AQbnd = %s",sizeof(char),12U);_T4F= _tag_fat(_TB6,sizeof(void*),1);Cyc_fprintf(_T4D,_T4E,_T4F);}goto _TL661;_TL660: _TL661: _T50= Cyc_stderr;_T51= 
_tag_fat("\n",sizeof(char),2U);_T52= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T50,_T51,_T52);goto _LL0;}case 4: _T53= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB5=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T53;_T54= _TB5->f1;_TB4= _T54.elt_type;_T55= _TB5->f1;_T56= _T55.ptr_atts;_TB3= _T56.eff;_T57= _TB5->f1;_T58= _T57.ptr_atts;_TAF= _T58.nullable;_T59= _TB5->f1;_T5A= _T59.ptr_atts;_TAE= _T5A.aqual;}{void*t1=_TB4;void*rgn=_TB3;void*nlbl=_TAF;void*aq=_TAE;{struct Cyc_String_pa_PrintArg_struct _TB5;_TB5.tag= 0;
# 4056
({__typeof__(Cyc_Absynpp_typ2string(t))_TB6=Cyc_Absynpp_typ2string(t);_TB5.f1= _TB6;});_T5B= _TB5;}{struct Cyc_String_pa_PrintArg_struct _TB5=_T5B;void*_TB6[1];_TB6[0]= & _TB5;_T5C= Cyc_stderr;_T5D= _tag_fat("Got PointerType(%s) ... alias qualifier is \n",sizeof(char),45U);_T5E= _tag_fat(_TB6,sizeof(void*),1);Cyc_fprintf(_T5C,_T5D,_T5E);}
Cyc_Tcutil_deconstruct_type(aq);{struct Cyc_String_pa_PrintArg_struct _TB5;_TB5.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t))_TB6=Cyc_Absynpp_typ2string(t);_TB5.f1= _TB6;});_T5F= _TB5;}{struct Cyc_String_pa_PrintArg_struct _TB5=_T5F;void*_TB6[1];_TB6[0]= & _TB5;_T60= Cyc_stderr;_T61= _tag_fat("Got PointerType(%s) ... region is \n",sizeof(char),36U);_T62= _tag_fat(_TB6,sizeof(void*),1);Cyc_fprintf(_T60,_T61,_T62);}
Cyc_Tcutil_deconstruct_type(rgn);_T63= Cyc_stderr;_T64= 
# 4062
_tag_fat("*******************************Element Type***************************\n",sizeof(char),72U);_T65= _tag_fat(0U,sizeof(void*),0);
# 4060
Cyc_fprintf(_T63,_T64,_T65);
# 4063
Cyc_Tcutil_deconstruct_type(t1);goto _LL0;}case 5: _T66= Cyc_stderr;_T67= 
# 4066
_tag_fat("Got ArrayType\n",sizeof(char),15U);_T68= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T66,_T67,_T68);goto _LL0;case 6: _T69= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB5=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T69;_T6A= t;_T6B= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T6A;_T6C= & _T6B->f1;_TB4= (struct Cyc_Absyn_FnInfo*)_T6C;}{struct Cyc_Absyn_FnInfo*i=_TB4;_T6D= Cyc_stderr;_T6E= 
# 4069
_tag_fat("Got FnType\n",sizeof(char),12U);_T6F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6D,_T6E,_T6F);_T70= Cyc_stderr;_T71= 
_tag_fat("ReturnType:",sizeof(char),12U);_T72= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T70,_T71,_T72);_T73= i;_T74= _T73->ret_type;
Cyc_Tcutil_deconstruct_type(_T74);_T75= i;{
struct Cyc_List_List*it=_T75->args;_TL665: if(it!=0)goto _TL663;else{goto _TL664;}
_TL663: _T76= it;_T77= _T76->hd;{struct _tuple9*_TB5=(struct _tuple9*)_T77;void*_TB6;{struct _tuple9 _TB7=*_TB5;_TB6= _TB7.f2;}{void*at=_TB6;_T78= Cyc_stderr;_T79= 
_tag_fat("Argument:",sizeof(char),10U);_T7A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T78,_T79,_T7A);
Cyc_Tcutil_deconstruct_type(at);}}_T7B= it;
# 4072
it= _T7B->tl;goto _TL665;_TL664:;}_T7C= i;{
# 4077
struct Cyc_List_List*qt=_T7C->qual_bnd;_TL669: if(qt!=0)goto _TL667;else{goto _TL668;}
_TL667: _T7D= qt;_T7E= _T7D->hd;{struct _tuple17*_TB5=(struct _tuple17*)_T7E;void*_TB6;void*_TB7;{struct _tuple17 _TB8=*_TB5;_TB7= _TB8.f0;_TB6= _TB8.f1;}{void*t1=_TB7;void*t2=_TB6;_T7F= Cyc_stderr;_T80= 
_tag_fat("Qualbnd:",sizeof(char),9U);_T81= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T7F,_T80,_T81);
Cyc_Tcutil_deconstruct_type(t1);_T82= Cyc_stderr;_T83= 
_tag_fat(" <= ",sizeof(char),5U);_T84= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T82,_T83,_T84);
Cyc_Tcutil_deconstruct_type(t2);}}_T85= qt;
# 4077
qt= _T85->tl;goto _TL669;_TL668:;}_T86= Cyc_stderr;_T87= 
# 4084
_tag_fat("Effect: ",sizeof(char),9U);_T88= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T86,_T87,_T88);_T89= i;_T8A= _T89->effect;_T8B= (uintptr_t)_T8A;
if(!_T8B)goto _TL66A;_T8C= i;_T8D= _T8C->effect;
Cyc_Tcutil_deconstruct_type(_T8D);goto _TL66B;
# 4088
_TL66A: _T8E= Cyc_stderr;_T8F= _tag_fat("NULL",sizeof(char),5U);_T90= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T8E,_T8F,_T90);_TL66B: goto _LL0;}case 7: _T91= Cyc_stderr;_T92= 
# 4091
_tag_fat("Got AnonAggrType\n",sizeof(char),18U);_T93= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T91,_T92,_T93);goto _LL0;case 8: _T94= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TB5=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T94;_TAD= _TB5->f1;_TAC= _TB5->f2;_TAB= _TB5->f3;_T95= _TB5->f4;_TB4= (void*)_T95;}{struct _tuple1*name=_TAD;struct Cyc_List_List*in=_TAC;struct Cyc_Absyn_Typedefdecl*d=_TAB;void*topt=_TB4;_T96= Cyc_stderr;_T97= 
# 4094
_tag_fat("Got TypedefType\n",sizeof(char),17U);_T98= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T96,_T97,_T98);_T99= topt;_T9A= (uintptr_t)_T99;
if(!_T9A)goto _TL66C;
Cyc_Tcutil_deconstruct_type(topt);goto _TL66D;_TL66C: _TL66D: goto _LL0;}case 9: _T9B= Cyc_stderr;_T9C= 
# 4099
_tag_fat("Got ValueofType\n",sizeof(char),17U);_T9D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T9B,_T9C,_T9D);goto _LL0;case 10: _T9E= Cyc_stderr;_T9F= 
# 4102
_tag_fat("Got TypeDeclType\n",sizeof(char),18U);_TA0= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T9E,_T9F,_TA0);goto _LL0;case 11: _TA1= Cyc_stderr;_TA2= 
# 4105
_tag_fat("Got TypeofType\n",sizeof(char),16U);_TA3= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA1,_TA2,_TA3);goto _LL0;default: _TA4= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TB5=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TA4;_TAA= _TB5->f1;_TA9= _TB5->f2;_TA8= _TB5->f3;}{struct Cyc_Absyn_Vardecl*vd=_TAA;struct Cyc_Absyn_Exp*e=_TA9;struct Cyc_AssnDef_ExistAssnFn*a=_TA8;_TA5= Cyc_stderr;_TA6= 
# 4108
_tag_fat("Got SubsetType\n",sizeof(char),16U);_TA7= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA5,_TA6,_TA7);goto _LL0;}}_LL0:;}}
