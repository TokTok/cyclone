#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 119 "./cyclone/library/std/core.h"
void*Cyc_Core_snd(struct _tuple0*);extern char Cyc_Core_Failure[8U];extern char Cyc_Core_Not_found[10U];
# 179
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);extern char Cyc_List_Nth[4U];
# 239
extern void*Cyc_List_nth(struct Cyc_List_List*,int);
# 243
extern struct Cyc_List_List*Cyc_List_nth_tail(struct Cyc_List_List*,int);
# 262
extern void*Cyc_List_find_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 267
extern struct Cyc_List_List*Cyc_List_zip(struct Cyc_List_List*,struct Cyc_List_List*);
# 317
extern intptr_t Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;intptr_t is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;intptr_t is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};
# 366
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_KnownDatatypefield(struct Cyc_Absyn_Datatypedecl*,struct Cyc_Absyn_Datatypefield*);struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 374
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct{int tag;int f1;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};
# 494
enum Cyc_Absyn_Format_Type{Cyc_Absyn_Printf_ft =0U,Cyc_Absyn_Scanf_ft =1U};struct Cyc_Absyn_Format_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Format_Type f1;int f2;int f3;};struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct{int tag;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple7 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 602
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 637
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct{int tag;struct _fat_ptr*f1;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 677
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;intptr_t fat_result;intptr_t inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;intptr_t f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;intptr_t f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;intptr_t f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;intptr_t f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;intptr_t f5;};
# 856
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple1*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1054
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
int Cyc_Absyn_tvar_id(struct Cyc_Absyn_Tvar*);
# 1059
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1065
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(uintptr_t);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1072
void*Cyc_Absyn_compress(void*);
# 1085
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1087
void*Cyc_Absyn_wildtyp(struct Cyc_Core_Opt*);
# 1090
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uchar_type;extern void*Cyc_Absyn_ushort_type;extern void*Cyc_Absyn_uint_type;extern void*Cyc_Absyn_ulong_type;extern void*Cyc_Absyn_ulonglong_type;extern void*Cyc_Absyn_uint128_type;
# 1092
extern void*Cyc_Absyn_schar_type;extern void*Cyc_Absyn_sshort_type;extern void*Cyc_Absyn_sint_type;extern void*Cyc_Absyn_slong_type;extern void*Cyc_Absyn_slonglong_type;extern void*Cyc_Absyn_sint128_type;
# 1094
extern void*Cyc_Absyn_double_type;extern void*Cyc_Absyn_wchar_type (void);
void*Cyc_Absyn_gen_float_type(unsigned);
# 1099
extern void*Cyc_Absyn_heap_rgn_type;
# 1101
extern void*Cyc_Absyn_al_qual_type;extern void*Cyc_Absyn_un_qual_type;extern void*Cyc_Absyn_rtd_qual_type;
# 1105
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1107
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_tag_type(void*);extern void*Cyc_Absyn_rgn_handle_type(void*);extern void*Cyc_Absyn_aqual_handle_type(void*);extern void*Cyc_Absyn_aqual_var_type(void*,void*);extern void*Cyc_Absyn_join_eff(struct Cyc_List_List*);extern void*Cyc_Absyn_enum_type(struct _tuple1*,struct Cyc_Absyn_Enumdecl*);extern void*Cyc_Absyn_tuple_type(struct Cyc_List_List*);
# 1119
struct Cyc_Absyn_FieldName_Absyn_Designator_struct*Cyc_Absyn_tuple_field_designator(int);
# 1123
void*Cyc_Absyn_exn_type (void);
# 1131
extern void*Cyc_Absyn_fat_bound_type;
# 1133
void*Cyc_Absyn_thin_bounds_exp(struct Cyc_Absyn_Exp*);
# 1135
void*Cyc_Absyn_bounds_one (void);
# 1138
void*Cyc_Absyn_fatconst (void);
void*Cyc_Absyn_thinconst (void);
# 1141
void*Cyc_Absyn_pointer_type(struct Cyc_Absyn_PtrInfo);
# 1146
void*Cyc_Absyn_atb_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*,void*);
# 1149
void*Cyc_Absyn_star_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1151
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1155
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1163
void*Cyc_Absyn_array_type(void*,struct Cyc_Absyn_Tqual,struct Cyc_Absyn_Exp*,void*,uintptr_t);
# 1167
void*Cyc_Absyn_datatype_field_type(union Cyc_Absyn_DatatypeFieldInfo,struct Cyc_List_List*);
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1173
union Cyc_Absyn_Cnst Cyc_Absyn_Char_c(enum Cyc_Absyn_Sign,char);
# 1175
union Cyc_Absyn_Cnst Cyc_Absyn_Short_c(enum Cyc_Absyn_Sign,short);
union Cyc_Absyn_Cnst Cyc_Absyn_Int_c(enum Cyc_Absyn_Sign,int);
# 1185
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,uintptr_t);
# 1187
struct Cyc_Absyn_Exp*Cyc_Absyn_copy_exp(struct Cyc_Absyn_Exp*);
struct Cyc_Absyn_Exp*Cyc_Absyn_const_exp(union Cyc_Absyn_Cnst,uintptr_t);
# 1195
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,uintptr_t);
# 1202
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,uintptr_t);
# 1210
struct Cyc_Absyn_Exp*Cyc_Absyn_add_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1232
struct Cyc_Absyn_Exp*Cyc_Absyn_fncall_exp(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,uintptr_t);
# 1237
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,intptr_t,enum Cyc_Absyn_Coercion,uintptr_t);
# 1239
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,uintptr_t);
# 1246
struct Cyc_Absyn_Exp*Cyc_Absyn_tuple_exp(struct Cyc_List_List*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*,uintptr_t);
# 1249
struct Cyc_Absyn_Exp*Cyc_Absyn_valueof_exp(void*,uintptr_t);
# 1253
struct Cyc_Absyn_Exp*Cyc_Absyn_assert_exp(struct Cyc_Absyn_Exp*,intptr_t,uintptr_t);
# 1259
struct Cyc_Absyn_Exp*Cyc_Absyn_uniqueaqual_exp (void);
# 1267
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1278
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1287
struct Cyc_Absyn_Pat*Cyc_Absyn_new_pat(void*,uintptr_t);
# 1291
struct Cyc_Absyn_Decl*Cyc_Absyn_new_decl(void*,uintptr_t);
# 1296
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(uintptr_t,struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1329
void*Cyc_Absyn_pointer_expand(void*,intptr_t);
# 1331
intptr_t Cyc_Absyn_is_lvalue(struct Cyc_Absyn_Exp*);
# 1336
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_field(struct Cyc_List_List*,struct _fat_ptr*);
# 1338
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_decl_field(struct Cyc_Absyn_Aggrdecl*,struct _fat_ptr*);
# 1366
void Cyc_Absyn_visit_type(const struct _CycFn*,void*,void*);
# 63 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 46 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct Cyc_Atts_No_throw_att_val;
# 93
int Cyc_Atts_attribute_cmp(void*,void*);
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 20 "cyclone/library/compiler/bansheeif.h"
void*Cyc_BansheeIf_equality_constraint(void*,void*);
# 32
intptr_t Cyc_BansheeIf_add_constraint(uintptr_t,void*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;intptr_t allow_valueof: 1;intptr_t in_extern_c_include: 1;intptr_t in_tempest: 1;intptr_t tempest_generalize: 1;intptr_t in_extern_c_inc_repeat: 1;};
# 75 "cyclone/library/compiler/tcenv.h"
void*Cyc_Tcenv_lookup_ordinary_global(struct Cyc_Tcenv_Tenv*,uintptr_t,struct _tuple1*,intptr_t);
struct Cyc_Absyn_Aggrdecl**Cyc_Tcenv_lookup_aggrdecl(struct Cyc_Tcenv_Tenv*,uintptr_t,struct _tuple1*);
struct Cyc_Absyn_Datatypedecl**Cyc_Tcenv_lookup_datatypedecl(struct Cyc_Tcenv_Tenv*,uintptr_t,struct _tuple1*);
# 82
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_allow_valueof(struct Cyc_Tcenv_Tenv*);
# 88
enum Cyc_Tcenv_NewStatus{Cyc_Tcenv_NoneNew =0U,Cyc_Tcenv_InNew =1U,Cyc_Tcenv_InNewAggr =2U};
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_set_new_status(enum Cyc_Tcenv_NewStatus,struct Cyc_Tcenv_Tenv*);
enum Cyc_Tcenv_NewStatus Cyc_Tcenv_new_status(struct Cyc_Tcenv_Tenv*);
# 92
intptr_t Cyc_Tcenv_abstract_val_ok(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_abstract_val_ok(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_abstract_val_ok(struct Cyc_Tcenv_Tenv*);
# 98
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
struct Cyc_Core_Opt*Cyc_Tcenv_lookup_opt_type_vars(struct Cyc_Tcenv_Tenv*);
# 112
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_notreadctxt(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_notreadctxt(struct Cyc_Tcenv_Tenv*);
intptr_t Cyc_Tcenv_in_notreadctxt(struct Cyc_Tcenv_Tenv*);
# 117
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_lhs(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_lhs(struct Cyc_Tcenv_Tenv*);
# 121
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_stmt_exp(struct Cyc_Tcenv_Tenv*);
# 128
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_block(uintptr_t,struct Cyc_Tcenv_Tenv*);
# 137
void*Cyc_Tcenv_curr_rgn(struct Cyc_Tcenv_Tenv*);
void*Cyc_Tcenv_curr_lifo_rgn(struct Cyc_Tcenv_Tenv*);
# 140
struct Cyc_List_List*Cyc_Tcenv_curr_effect_constraints(struct Cyc_Tcenv_Tenv*);
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
# 147
void Cyc_Tcenv_check_effect_accessible_nodelay(struct Cyc_Tcenv_Tenv*,uintptr_t,void*);
# 149
void Cyc_Tcenv_check_effect_accessible(struct Cyc_Tcenv_Tenv*,uintptr_t,void*);
# 151
void Cyc_Tcenv_check_effect_constraints(struct Cyc_Tcenv_Tenv*,uintptr_t,struct Cyc_List_List*);
# 33 "cyclone/library/compiler/currgn.h"
void*Cyc_CurRgn_instantiate(void*,void*);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);struct _tuple14{unsigned f0;intptr_t f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 33
extern intptr_t Cyc_Evexp_c_can_eval(struct Cyc_Absyn_Exp*);
# 42
extern intptr_t Cyc_Evexp_same_uint_const_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 54
extern intptr_t Cyc_Evexp_okay_szofarg(void*);
# 55 "cyclone/library/compiler/flags.h"
extern intptr_t Cyc_Flags_tc_aggressive_warn;
# 28 "cyclone/library/compiler/formatstr.h"
struct Cyc_List_List*Cyc_Formatstr_get_format_types(struct Cyc_Tcenv_Tenv*,struct _fat_ptr,intptr_t,uintptr_t);
# 32
struct Cyc_List_List*Cyc_Formatstr_get_scanf_types(struct Cyc_Tcenv_Tenv*,struct _fat_ptr,intptr_t,uintptr_t);
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
# 59 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_ako;
# 61
extern struct Cyc_Core_Opt Cyc_Kinds_mko;
# 63
extern struct Cyc_Core_Opt Cyc_Kinds_eko;
# 66
extern struct Cyc_Core_Opt Cyc_Kinds_aqko;
# 91 "cyclone/library/compiler/kinds.h"
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
struct Cyc_Core_Opt Cyc_Kinds_tvar_kind_opt(struct Cyc_Absyn_Tvar*);
# 101
intptr_t Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
intptr_t Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 10 "cyclone/library/compiler/subtype.h"
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible(uintptr_t,void*,void*);
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_warn(uintptr_t,void*,void*);
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_exact(uintptr_t,void*,void*);
# 19
intptr_t Cyc_Subtype_check_aqual_bounds(struct Cyc_List_List*,void*,void*);struct Cyc_Tc_TcContext{intptr_t debug;struct _fat_ptr tc_msg;};
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
void*Cyc_Tcexp_tcExpInitializer(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);struct _tuple15{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};struct Cyc_Tcpat_TcPatResult{struct _tuple15*tvars_and_effconstr_opt;struct Cyc_List_List*patvars;struct Cyc_List_List*aquals_bounds;};
# 59 "cyclone/library/compiler/tcpat.h"
struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_tcPat(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,void**,struct Cyc_Absyn_Exp*);
# 111
intptr_t Cyc_Tcpat_check_let_pat_exhaustive(uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,void**);
# 30 "cyclone/library/compiler/tcstmt.h"
void Cyc_Tcstmt_tcStmt(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Stmt*,intptr_t);
# 48 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*,uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_Absyn_Kind*,intptr_t,intptr_t,void*);
# 34 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_integral_type(void*);
intptr_t Cyc_Tcutil_is_arithmetic_type(void*);
# 37
intptr_t Cyc_Tcutil_is_tag_type(void*);
# 41
intptr_t Cyc_Tcutil_is_pointer_type(void*);
intptr_t Cyc_Tcutil_is_array_type(void*);
intptr_t Cyc_Tcutil_is_boxed(void*);
# 52
intptr_t Cyc_Tcutil_is_fat_pointer_type(void*);
# 55
intptr_t Cyc_Tcutil_is_bits_only_type(void*);
# 60
void*Cyc_Tcutil_pointer_elt_type(void*);
# 62
void*Cyc_Tcutil_pointer_region(void*);
# 65
intptr_t Cyc_Tcutil_rgn_of_pointer(void*,void**);
# 67
void*Cyc_Tcutil_pointer_aqual(void*);
# 70
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 76
intptr_t Cyc_Tcutil_is_fat_pointer_type_elt(void*,void**);
# 78
intptr_t Cyc_Tcutil_is_zero_pointer_type_elt(void*,void**);
# 83
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 86
intptr_t Cyc_Tcutil_is_integral(struct Cyc_Absyn_Exp*);
intptr_t Cyc_Tcutil_is_numeric(struct Cyc_Absyn_Exp*);
intptr_t Cyc_Tcutil_is_zero(struct Cyc_Absyn_Exp*);
# 93
void*Cyc_Tcutil_copy_type(void*);
# 96
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(intptr_t,struct Cyc_Absyn_Exp*);
# 100
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
void Cyc_Tcutil_unchecked_cast(struct Cyc_Absyn_Exp*,void*,enum Cyc_Absyn_Coercion);
intptr_t Cyc_Tcutil_coerce_uint_type(struct Cyc_Absyn_Exp*);
intptr_t Cyc_Tcutil_coerce_sint_type(struct Cyc_Absyn_Exp*);
intptr_t Cyc_Tcutil_coerce_to_bool(struct Cyc_Absyn_Exp*);
# 106
intptr_t Cyc_Tcutil_coerce_arg(struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*,intptr_t*);
intptr_t Cyc_Tcutil_coerce_assign(struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
intptr_t Cyc_Tcutil_coerce_list(struct Cyc_List_List*,void*,struct Cyc_List_List*);
# 121
intptr_t Cyc_Tcutil_zero_to_null(void*,struct Cyc_Absyn_Exp*);struct _tuple16{struct Cyc_Absyn_Decl*f0;struct Cyc_Absyn_Exp*f1;intptr_t f2;};
# 124
struct _tuple16 Cyc_Tcutil_insert_alias(struct Cyc_Absyn_Exp*,void*);
# 126
void*Cyc_Tcutil_max_arithmetic_type(void*,void*);
# 132
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 138
struct Cyc_List_List*Cyc_Tcutil_rsubst_effconstr(struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 145
intptr_t Cyc_Tcutil_subset_effect(intptr_t,void*,void*);
# 151
void*Cyc_Tcutil_evaluate_effect(struct Cyc_List_List*,void*);
# 156
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);struct _tuple17{struct Cyc_List_List*f0;struct _RegionHandle*f1;};struct _tuple18{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 161
struct _tuple18*Cyc_Tcutil_r_make_inst_var(struct _tuple17*,struct Cyc_Absyn_Tvar*);
# 171
void Cyc_Tcutil_check_nonzero_bound(uintptr_t,void*);
# 173
void Cyc_Tcutil_check_bound(uintptr_t,unsigned,void*,intptr_t);
# 175
struct Cyc_List_List*Cyc_Tcutil_resolve_aggregate_designators(struct _RegionHandle*,uintptr_t,struct Cyc_List_List*,enum Cyc_Absyn_AggrKind,struct Cyc_List_List*);
# 189
intptr_t Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*,void*,intptr_t);
# 194
intptr_t Cyc_Tcutil_is_noalias_path(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 199
intptr_t Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_List_List*,void*);struct _tuple19{intptr_t f0;void*f1;};
# 203
struct _tuple19 Cyc_Tcutil_addressof_props(struct Cyc_Absyn_Exp*);
# 206
void*Cyc_Tcutil_normalize_effect(void*);
# 220
intptr_t Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 229
void Cyc_Tcutil_check_no_qual(uintptr_t,void*);
# 240
void*Cyc_Tcutil_promote_array(void*,void*,void*,intptr_t);
# 243
intptr_t Cyc_Tcutil_zeroable_type(void*);
# 247
intptr_t Cyc_Tcutil_force_type2bool(intptr_t,void*);
# 250
void*Cyc_Tcutil_any_bool(struct Cyc_List_List*);
# 252
void*Cyc_Tcutil_any_bounds(struct Cyc_List_List*);
# 265
void*Cyc_Tcutil_eval_aquals_of(struct Cyc_List_List*,void*);
# 271
intptr_t Cyc_Tcutil_is_cvar_type(void*);
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*);
void*Cyc_Tcutil_get_pointer_bounds(void*);
# 281
void Cyc_Tcutil_substitute_vars(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 27 "cyclone/library/compiler/unify.h"
void Cyc_Unify_explain_failure (void);
# 29
intptr_t Cyc_Unify_unify(void*,void*);
# 41 "cyclone/library/compiler/warn.h"
void Cyc_Warn_warn(uintptr_t,struct _fat_ptr,struct _fat_ptr);
# 46
void Cyc_Warn_err(uintptr_t,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple1*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_TypOpt_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Aggrdecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Warn_Int_Warn_Warg_struct{int tag;int f1;};
# 77
void Cyc_Warn_verr2(uintptr_t,struct _fat_ptr);
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
void Cyc_Warn_warn2(uintptr_t,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 84
void*Cyc_Warn_impos_loc2(uintptr_t,struct _fat_ptr);
# 53 "cyclone/library/compiler/tcexp.cyc"
static void*Cyc_Tcexp_expr_err(struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct _fat_ptr ap){void*_T0;void**_T1;struct Cyc_Core_Opt*_T2;
Cyc_Warn_verr2(loc,ap);
if(topt==0)goto _TL0;_T1= topt;_T0= *_T1;goto _TL1;_TL0: _T2= Cyc_Tcenv_lookup_opt_type_vars(te);_T0= Cyc_Absyn_wildtyp(_T2);_TL1: return _T0;}
# 57
static void Cyc_Tcexp_err_and_explain(uintptr_t loc,struct _fat_ptr ap){
Cyc_Warn_verr2(loc,ap);
Cyc_Unify_explain_failure();}
# 62
void Cyc_Tcexp_check_consume(uintptr_t loc,struct Cyc_List_List*aqb,void*t,struct Cyc_Absyn_Exp*e){intptr_t _T0;intptr_t _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;uintptr_t _T3;struct _fat_ptr _T4;_T0= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(aqb,t);if(!_T0)goto _TL2;_T1= Cyc_Tcutil_is_noalias_path(aqb,e);if(_T1)goto _TL2;else{goto _TL4;}
# 67
_TL4:{struct Cyc_Warn_String_Warn_Warg_struct _T5;_T5.tag= 0;({__typeof__(_tag_fat("Cannot consume non-unique paths; do swap instead",sizeof(char),49U))_T6=_tag_fat("Cannot consume non-unique paths; do swap instead",sizeof(char),49U);_T5.f1= _T6;});_T2= _T5;}{struct Cyc_Warn_String_Warn_Warg_struct _T5=_T2;void*_T6[1];_T6[0]= & _T5;_T3= loc;_T4= _tag_fat(_T6,sizeof(void*),1);Cyc_Warn_err2(_T3,_T4);}goto _TL3;_TL2: _TL3:;}
# 71
struct Cyc_Absyn_PtrInfo Cyc_Tcexp_fresh_pointer_type_with_aqual(struct Cyc_Tcenv_Tenv*te,void*aq){struct Cyc_Core_Opt*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Absyn_PtrInfo _T6;uintptr_t _T7;
struct Cyc_List_List*tenv_tvs=Cyc_Tcenv_lookup_type_vars(te);_T0= & Cyc_Kinds_ako;_T1= (struct Cyc_Core_Opt*)_T0;{struct Cyc_Core_Opt*_T8=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T8->v= tenv_tvs;_T2= (struct Cyc_Core_Opt*)_T8;}{void*t2=Cyc_Absyn_new_evar(_T1,_T2);_T3= & Cyc_Kinds_eko;_T4= (struct Cyc_Core_Opt*)_T3;{struct Cyc_Core_Opt*_T8=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T8->v= tenv_tvs;_T5= (struct Cyc_Core_Opt*)_T8;}{void*rt=Cyc_Absyn_new_evar(_T4,_T5);
void*nbl=Cyc_Tcutil_any_bool(tenv_tvs);
void*b=Cyc_Tcutil_any_bounds(tenv_tvs);
void*zt=Cyc_Tcutil_any_bool(tenv_tvs);
void*rel=Cyc_Tcutil_any_bool(tenv_tvs);{struct Cyc_Absyn_PtrInfo _T8;
_T8.elt_type= t2;_T7= (uintptr_t)0U;({__typeof__(Cyc_Absyn_empty_tqual(_T7))_T9=Cyc_Absyn_empty_tqual(_T7);_T8.elt_tq= _T9;});_T8.ptr_atts.eff= rt;_T8.ptr_atts.nullable= nbl;_T8.ptr_atts.bounds= b;_T8.ptr_atts.zero_term= zt;_T8.ptr_atts.ptrloc= 0;_T8.ptr_atts.autoreleased= rel;_T8.ptr_atts.aqual= aq;_T6= _T8;}return _T6;}}}
# 82
struct Cyc_Absyn_PtrInfo Cyc_Tcexp_fresh_pointer_type(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;void*_T4;void*_T5;void*_T6;struct Cyc_Absyn_PtrInfo _T7;
struct Cyc_List_List*tenv_tvs=Cyc_Tcenv_lookup_type_vars(te);_T0= te;_T1= & Cyc_Kinds_aqko;_T2= (struct Cyc_Core_Opt*)_T1;{struct Cyc_Core_Opt*_T8=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 85
_T8->v= tenv_tvs;_T3= (struct Cyc_Core_Opt*)_T8;}_T4= Cyc_Absyn_new_evar(_T2,_T3);_T5= Cyc_Absyn_rtd_qual_type;_T6= Cyc_Absyn_aqual_var_type(_T4,_T5);_T7= 
# 84
Cyc_Tcexp_fresh_pointer_type_with_aqual(_T0,_T6);return _T7;}struct _tuple20{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
# 88
static void Cyc_Tcexp_resolve_unresolved_mem(uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*des){struct Cyc_List_List*_T0;void*_T1;struct _tuple20*_T2;struct Cyc_List_List*_T3;int*_T4;int _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T9;void**_TA;int*_TB;unsigned _TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;void*_T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_UnknownAggr _T13;unsigned _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;uintptr_t _T16;struct _fat_ptr _T17;union Cyc_Absyn_AggrInfo _T18;struct _union_AggrInfo_KnownAggr _T19;struct Cyc_Absyn_Aggrdecl**_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_Absyn_ArrayInfo _T1E;struct Cyc_Absyn_ArrayInfo _T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T23;struct Cyc_Absyn_Vardecl*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T26;
# 91
if(topt!=0)goto _TL5;
# 95
if(des==0)goto _TL7;_T0= des;_T1= _T0->hd;_T2= (struct _tuple20*)_T1;{
struct _tuple20 _T27=*_T2;struct Cyc_List_List*_T28;_T28= _T27.f0;{struct Cyc_List_List*dls=_T28;
if(dls==0)goto _TL9;_T3= dls;{
void*_T29=_T3->hd;struct _fat_ptr*_T2A;_T4= (int*)_T29;_T5= *_T4;if(_T5!=1)goto _TLB;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T2B=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T29;_T2A= _T2B->f1;}{struct _fat_ptr*n=_T2A;_T6= e;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T2B=_cycalloc(sizeof(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct));_T2B->tag= 29;
# 100
_T2B->f1= 0;_T2B->f2= (intptr_t)0;_T2B->f3= des;_T7= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T2B;}_T6->r= (void*)_T7;
return;}_TLB: goto _LL3;_LL3:;}goto _TLA;_TL9: _TLA:;}}goto _TL8;_TL7: _TL8: _T8= e;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T27=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T27->tag= 25;
# 107
_T27->f1= des;_T9= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T27;}_T8->r= (void*)_T9;
return;_TL5: _TA= topt;{
# 111
void*t=*_TA;
loop: {
void*_T27=Cyc_Absyn_compress(t);struct Cyc_Absyn_Vardecl*_T28;intptr_t _T29;struct Cyc_Absyn_Tqual _T2A;void*_T2B;union Cyc_Absyn_AggrInfo _T2C;_TB= (int*)_T27;_TC= *_TB;switch(_TC){case 0: _TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=24)goto _TLE;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_T11= _T2D->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T2E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T11;_T2C= _T2E->f1;}}{union Cyc_Absyn_AggrInfo info=_T2C;{struct Cyc_Absyn_Aggrdecl*_T2D;_T12= info;_T13= _T12.UnknownAggr;_T14= _T13.tag;if(_T14!=1)goto _TL10;{struct Cyc_Warn_String_Warn_Warg_struct _T2E;_T2E.tag= 0;
# 117
({__typeof__(_tag_fat("struct type improperly set",sizeof(char),27U))_T2F=_tag_fat("struct type improperly set",sizeof(char),27U);_T2E.f1= _T2F;});_T15= _T2E;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E=_T15;void*_T2F[1];_T2F[0]= & _T2E;_T16= loc;_T17= _tag_fat(_T2F,sizeof(void*),1);Cyc_Warn_impos_loc2(_T16,_T17);}goto _TL11;_TL10: _T18= info;_T19= _T18.KnownAggr;_T1A= _T19.val;{struct Cyc_Absyn_Aggrdecl*_T2E=*_T1A;_T2D= _T2E;}{struct Cyc_Absyn_Aggrdecl*ad=_T2D;_T1B= e;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T2E=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T2E->tag= 28;_T1D= ad;
# 119
_T2E->f1= _T1D->name;_T2E->f2= 0;_T2E->f3= des;_T2E->f4= ad;_T1C= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T2E;}_T1B->r= (void*)_T1C;}_TL11:;}goto _LL8;}_TLE: goto _LL11;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T27;_T1E= _T2D->f1;_T2B= _T1E.elt_type;_T1F= _T2D->f1;_T2A= _T1F.tq;}{void*at=_T2B;struct Cyc_Absyn_Tqual aq=_T2A;_T20= e;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T2D->tag= 25;
# 123
_T2D->f1= des;_T21= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T2D;}_T20->r= (void*)_T21;goto _LL8;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T27;_T29= _T2D->f2;}{intptr_t it=_T29;_T22= e;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct));_T2D->tag= 29;
# 126
_T2D->f1= t;_T2D->f2= it;_T2D->f3= des;_T23= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T2D;}_T22->r= (void*)_T23;goto _LL8;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T27;_T28= _T2D->f1;}{struct Cyc_Absyn_Vardecl*vd=_T28;_T24= vd;
# 129
t= _T24->type;goto loop;}default: _LL11: _T25= e;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T2D->tag= 25;
# 132
_T2D->f1= des;_T26= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T2D;}_T25->r= (void*)_T26;goto _LL8;}_LL8:;}}}
# 140
static void Cyc_Tcexp_tcExpNoInst(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
static void*Cyc_Tcexp_tcExpNoPromote(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
# 144
static void Cyc_Tcexp_check_contains_assign(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T3;struct Cyc_Absyn_PrimopOpt*_T4;intptr_t _T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Absyn_Exp*_T7;uintptr_t _T8;struct _fat_ptr _T9;_T0= e;{
void*_TA=_T0->r;_T1= (int*)_TA;_T2= *_T1;if(_T2!=4)goto _TL12;_T3= (struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_TA;_T4= _T3->f2;if(_T4!=0)goto _TL14;_T5= Cyc_Flags_tc_aggressive_warn;
# 147
if(!_T5)goto _TL16;{struct Cyc_Warn_String_Warn_Warg_struct _TB;_TB.tag= 0;
({__typeof__(_tag_fat("assignment in test",sizeof(char),19U))_TC=_tag_fat("assignment in test",sizeof(char),19U);_TB.f1= _TC;});_T6= _TB;}{struct Cyc_Warn_String_Warn_Warg_struct _TB=_T6;void*_TC[1];_TC[0]= & _TB;_T7= e;_T8= _T7->loc;_T9= _tag_fat(_TC,sizeof(void*),1);Cyc_Warn_warn2(_T8,_T9);}goto _TL17;_TL16: _TL17: goto _LL0;_TL14: goto _LL3;_TL12: _LL3: goto _LL0;_LL0:;}}
# 156
void Cyc_Tcexp_tcTest(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e,struct _fat_ptr msg_part){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;void**_T2;struct Cyc_Absyn_Exp*_T3;intptr_t _T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Absyn_Exp*_TB;uintptr_t _TC;struct _fat_ptr _TD;
Cyc_Tcexp_check_contains_assign(e);_T0= ctx;_T1= te;_T2= & Cyc_Absyn_sint_type;_T3= e;
Cyc_Tcexp_tcExp(_T0,_T1,_T2,_T3);_T4= 
Cyc_Tcutil_coerce_to_bool(e);if(_T4)goto _TL18;else{goto _TL1A;}
_TL1A:{struct Cyc_Warn_String_Warn_Warg_struct _TE;_TE.tag= 0;({__typeof__(_tag_fat("test of ",sizeof(char),9U))_TF=_tag_fat("test of ",sizeof(char),9U);_TE.f1= _TF;});_T5= _TE;}{struct Cyc_Warn_String_Warn_Warg_struct _TE=_T5;{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;_TF.f1= msg_part;_T6= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_T6;{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;({__typeof__(_tag_fat(" has type ",sizeof(char),11U))_T11=_tag_fat(" has type ",sizeof(char),11U);_T10.f1= _T11;});_T7= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_T7;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T11;_T11.tag= 3;_T9= e;_T11.f1= _T9->topt;_T8= _T11;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T11=_T8;{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;
({__typeof__(_tag_fat(" instead of integral or pointer type",sizeof(char),37U))_T13=_tag_fat(" instead of integral or pointer type",sizeof(char),37U);_T12.f1= _T13;});_TA= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_TA;void*_T13[5];_T13[0]= & _TE;_T13[1]= & _TF;_T13[2]= & _T10;_T13[3]= & _T11;_T13[4]= & _T12;_TB= e;_TC= _TB->loc;_TD= _tag_fat(_T13,sizeof(void*),5);Cyc_Warn_err2(_TC,_TD);}}}}}goto _TL19;_TL18: _TL19:;}
# 178
static int Cyc_Tcexp_wchar_numelts(struct _fat_ptr s){return 1;}
# 181
static void*Cyc_Tcexp_tcConst(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,union Cyc_Absyn_Cnst*c,struct Cyc_Absyn_Exp*e){union Cyc_Absyn_Cnst*_T0;struct _union_Cnst_String_c _T1;unsigned _T2;struct _union_Cnst_Char_c _T3;struct _tuple4 _T4;enum Cyc_Absyn_Sign _T5;int _T6;void*_T7;void*_T8;void*_T9;void*_TA;struct _union_Cnst_Short_c _TB;struct _tuple5 _TC;enum Cyc_Absyn_Sign _TD;void*_TE;void*_TF;struct _union_Cnst_Long_c _T10;struct _tuple7 _T11;enum Cyc_Absyn_Sign _T12;void*_T13;void*_T14;struct _union_Cnst_LongLong_c _T15;struct _tuple7 _T16;enum Cyc_Absyn_Sign _T17;void*_T18;void*_T19;struct _union_Cnst_Int128_c _T1A;struct _tuple7 _T1B;enum Cyc_Absyn_Sign _T1C;void*_T1D;void*_T1E;struct _union_Cnst_Float_c _T1F;struct _tuple8 _T20;int _T21;unsigned _T22;void*_T23;void**_T24;void*_T25;int*_T26;int _T27;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28;void*_T29;int*_T2A;int _T2B;void*_T2C;int _T2D;unsigned _T2E;void*_T2F;int _T30;unsigned _T31;void*_T32;struct _union_Cnst_Int_c _T33;struct _tuple6 _T34;struct _union_Cnst_Int_c _T35;struct _tuple6 _T36;void*_T37;enum Cyc_Absyn_Sign _T38;int _T39;void**_T3A;void*_T3B;int*_T3C;unsigned _T3D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3E;void*_T3F;int*_T40;unsigned _T41;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T42;void*_T43;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T44;enum Cyc_Absyn_Size_of _T45;int _T46;void*_T47;union Cyc_Absyn_Cnst*_T48;enum Cyc_Absyn_Sign _T49;int _T4A;char _T4B;void*_T4C;void*_T4D;union Cyc_Absyn_Cnst*_T4E;enum Cyc_Absyn_Sign _T4F;int _T50;short _T51;void*_T52;void*_T53;void*_T54;void*_T55;union Cyc_Absyn_Cnst*_T56;void*_T57;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;void*_T5B;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T5C;int _T5D;unsigned _T5E;uintptr_t _T5F;void*_T60;void*_T61;struct Cyc_Absyn_Exp*_T62;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T63;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T64;union Cyc_Absyn_Cnst*_T65;union Cyc_Absyn_Cnst _T66;void*_T67;void*_T68;enum Cyc_Absyn_Sign _T69;int _T6A;void**_T6B;void*_T6C;int*_T6D;int _T6E;struct Cyc_Absyn_PtrInfo _T6F;struct Cyc_Absyn_PtrAtts _T70;intptr_t _T71;void*_T72;intptr_t _T73;struct Cyc_Warn_String_Warn_Warg_struct _T74;struct Cyc_Warn_Typ_Warn_Warg_struct _T75;void**_T76;struct Cyc_Absyn_Exp*_T77;uintptr_t _T78;struct _fat_ptr _T79;void**_T7A;void*_T7B;void*_T7C;struct _union_Cnst_String_c _T7D;struct _fat_ptr _T7E;unsigned _T7F;struct _union_Cnst_Wstring_c _T80;union Cyc_Absyn_Cnst _T81;uintptr_t _T82;struct Cyc_Absyn_Exp*_T83;void*_T84;void*_T85;void*_T86;uintptr_t _T87;struct Cyc_Absyn_Tqual _T88;void*_T89;void*_T8A;void*_T8B;void*_T8C;void**_T8D;void*_T8E;int*_T8F;unsigned _T90;struct Cyc_Absyn_ArrayInfo _T91;void*_T92;struct Cyc_Absyn_Tqual _T93;struct Cyc_Absyn_Exp*_T94;struct Cyc_List_List*_T95;void*_T96;uintptr_t _T97;void*_T98;struct Cyc_Absyn_Exp*_T99;uintptr_t _T9A;void*_T9B;void**_T9C;void*_T9D;enum Cyc_Absyn_Coercion _T9E;int _T9F;enum Cyc_Absyn_Coercion _TA0;int _TA1;struct Cyc_Absyn_Exp*_TA2;struct Cyc_Absyn_Exp*_TA3;void**_TA4;void*_TA5;void**_TA6;void*_TA7;void*_TA8;void*_TA9;
void*string_elt_typ=Cyc_Absyn_char_type;
int string_numelts=0;_T0= 
_check_null(c);{union Cyc_Absyn_Cnst _TAA=*_T0;struct _fat_ptr _TAB;enum Cyc_Absyn_Sign _TAC;int _TAD;_T1= _TAA.String_c;_T2= _T1.tag;switch(_T2){case 2: _T3= _TAA.Char_c;_T4= _T3.val;_T5= _T4.f0;_T6= (int)_T5;switch(_T6){case Cyc_Absyn_Signed: _T7= Cyc_Absyn_schar_type;
# 186
return _T7;case Cyc_Absyn_Unsigned: _T8= Cyc_Absyn_uchar_type;
# 188
return _T8;default: _T9= Cyc_Absyn_char_type;
# 190
return _T9;};case 3: _TA= 
# 192
Cyc_Absyn_wchar_type();return _TA;case 4: _TB= _TAA.Short_c;_TC= _TB.val;_TD= _TC.f0;if(_TD!=Cyc_Absyn_Unsigned)goto _TL1D;_TE= Cyc_Absyn_ushort_type;
# 194
return _TE;_TL1D: _TF= Cyc_Absyn_sshort_type;
# 196
return _TF;case 6: _T10= _TAA.Long_c;_T11= _T10.val;_T12= _T11.f0;if(_T12!=Cyc_Absyn_Unsigned)goto _TL1F;_T13= Cyc_Absyn_ulong_type;
# 198
return _T13;_TL1F: _T14= Cyc_Absyn_slong_type;
# 200
return _T14;case 7: _T15= _TAA.LongLong_c;_T16= _T15.val;_T17= _T16.f0;if(_T17!=Cyc_Absyn_Unsigned)goto _TL21;_T18= Cyc_Absyn_ulonglong_type;
# 202
return _T18;_TL21: _T19= Cyc_Absyn_slonglong_type;
# 204
return _T19;case 8: _T1A= _TAA.Int128_c;_T1B= _T1A.val;_T1C= _T1B.f0;if(_T1C!=Cyc_Absyn_Unsigned)goto _TL23;_T1D= Cyc_Absyn_uint128_type;
# 206
return _T1D;_TL23: _T1E= Cyc_Absyn_sint128_type;
# 208
return _T1E;case 9: _T1F= _TAA.Float_c;_T20= _T1F.val;_TAD= _T20.f1;{int i=_TAD;
# 212
if(topt!=0)goto _TL25;_T21= i;_T22= (unsigned)_T21;_T23= 
Cyc_Absyn_gen_float_type(_T22);return _T23;_TL25: _T24= topt;_T25= *_T24;{
void*_TAE=Cyc_Absyn_compress(_T25);int _TAF;_T26= (int*)_TAE;_T27= *_T26;if(_T27!=0)goto _TL27;_T28= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAE;_T29= _T28->f1;_T2A= (int*)_T29;_T2B= *_T2A;if(_T2B!=2)goto _TL29;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB0=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAE;_T2C= _TB0->f1;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_TB1=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T2C;_TAF= _TB1->f1;}}{int i=_TAF;_T2D= i;_T2E= (unsigned)_T2D;_T2F= 
# 216
Cyc_Absyn_gen_float_type(_T2E);return _T2F;}_TL29: goto _LL26;_TL27: _LL26: _T30= i;_T31= (unsigned)_T30;_T32= 
# 218
Cyc_Absyn_gen_float_type(_T31);return _T32;;}}case 5: _T33= _TAA.Int_c;_T34= _T33.val;_TAC= _T34.f0;_T35= _TAA.Int_c;_T36= _T35.val;_TAD= _T36.f1;{enum Cyc_Absyn_Sign csn=_TAC;int i=_TAD;
# 225
if(topt!=0)goto _TL2B;_T38= csn;_T39= (int)_T38;
if(_T39!=1)goto _TL2D;_T37= Cyc_Absyn_uint_type;goto _TL2E;_TL2D: _T37= Cyc_Absyn_sint_type;_TL2E: return _T37;_TL2B: _T3A= topt;_T3B= *_T3A;{
void*_TAE=Cyc_Absyn_compress(_T3B);void*_TAF;enum Cyc_Absyn_Sign _TB0;_T3C= (int*)_TAE;_T3D= *_T3C;switch(_T3D){case 0: _T3E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAE;_T3F= _T3E->f1;_T40= (int*)_T3F;_T41= *_T40;switch(_T41){case 1: _T42= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAE;_T43= _T42->f1;_T44= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T43;_T45= _T44->f2;_T46= (int)_T45;switch(_T46){case Cyc_Absyn_Char_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAE;_T47= _TB1->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB2=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T47;_TB0= _TB2->f1;}}{enum Cyc_Absyn_Sign sn=_TB0;_T48= c;_T49= sn;_T4A= i;_T4B= (char)_T4A;
# 229
({__typeof__(Cyc_Absyn_Char_c(_T49,_T4B))_TB1=Cyc_Absyn_Char_c(_T49,_T4B);*_T48= _TB1;});_T4C= 
Cyc_Tcexp_tcConst(ctx,te,loc,0,c,e);return _T4C;}case Cyc_Absyn_Short_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAE;_T4D= _TB1->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB2=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4D;_TB0= _TB2->f1;}}{enum Cyc_Absyn_Sign sn=_TB0;_T4E= c;_T4F= sn;_T50= i;_T51= (short)_T50;
# 232
({__typeof__(Cyc_Absyn_Short_c(_T4F,_T51))_TB1=Cyc_Absyn_Short_c(_T4F,_T51);*_T4E= _TB1;});_T52= 
Cyc_Tcexp_tcConst(ctx,te,loc,0,c,e);return _T52;}case Cyc_Absyn_Int_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAE;_T53= _TB1->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB2=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T53;_TB0= _TB2->f1;}}{enum Cyc_Absyn_Sign sn=_TB0;_TB0= sn;goto _LL30;}case Cyc_Absyn_IntPtr_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAE;_T54= _TB1->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB2=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T54;_TB0= _TB2->f1;}}_LL30: {enum Cyc_Absyn_Sign sn=_TB0;_TB0= sn;goto _LL32;}case Cyc_Absyn_Long_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAE;_T55= _TB1->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB2=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T55;_TB0= _TB2->f1;}}_LL32: {enum Cyc_Absyn_Sign sn=_TB0;_T56= c;
# 241
({__typeof__(Cyc_Absyn_Int_c(sn,i))_TB1=Cyc_Absyn_Int_c(sn,i);*_T56= _TB1;});_T57= 
Cyc_Tcexp_tcConst(ctx,te,loc,0,c,e);return _T57;}default: goto _LL37;};case 5: _T58= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAE;_T59= _T58->f2;if(_T59==0)goto _TL32;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAE;_T5A= _TB1->f2;{struct Cyc_List_List _TB2=*_T5A;_T5B= _TB2.hd;_TAF= (void*)_T5B;}}{void*t1=_TAF;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TB1->tag= 9;_T5D= i;_T5E= (unsigned)_T5D;_T5F= (uintptr_t)0U;
# 251
({__typeof__(Cyc_Absyn_uint_exp(_T5E,_T5F))_TB2=Cyc_Absyn_uint_exp(_T5E,_T5F);_TB1->f1= _TB2;});_T5C= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TB1;}_T60= (void*)_T5C;_T61= Cyc_Absyn_tag_type(_T60);return _T61;}_TL32: goto _LL37;default: goto _LL37;};case 4: if(i!=0)goto _TL34;{
# 246
static struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct nullc={0,{.Null_c={1,0}}};_T62= e;_T63= & nullc;_T64= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T63;
_T62->r= (void*)_T64;_T65= c;{union Cyc_Absyn_Cnst _TB1;_TB1.Null_c.tag= 1U;
_TB1.Null_c.val= 0;_T66= _TB1;}*_T65= _T66;_T67= 
Cyc_Tcexp_tcConst(ctx,te,loc,topt,c,e);return _T67;}_TL34: goto _LL37;default: _LL37: _T69= csn;_T6A= (int)_T69;
# 253
if(_T6A!=1)goto _TL36;_T68= Cyc_Absyn_uint_type;goto _TL37;_TL36: _T68= Cyc_Absyn_sint_type;_TL37: return _T68;};}}case 1:
# 256
 if(topt==0)goto _TL38;_T6B= topt;_T6C= *_T6B;{
void*_TAE=Cyc_Absyn_compress(_T6C);void*_TAF;_T6D= (int*)_TAE;_T6E= *_T6D;if(_T6E!=4)goto _TL3A;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB0=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TAE;_T6F= _TB0->f1;_T70= _T6F.ptr_atts;_TAF= _T70.nullable;}{void*nbl=_TAF;_T71= (intptr_t)1;_T72= nbl;_T73= 
# 259
Cyc_Tcutil_force_type2bool(_T71,_T72);if(_T73)goto _TL3C;else{goto _TL3E;}
_TL3E:{struct Cyc_Warn_String_Warn_Warg_struct _TB0;_TB0.tag= 0;({__typeof__(_tag_fat("Used NULL when expecting a value of type ",sizeof(char),42U))_TB1=_tag_fat("Used NULL when expecting a value of type ",sizeof(char),42U);_TB0.f1= _TB1;});_T74= _TB0;}{struct Cyc_Warn_String_Warn_Warg_struct _TB0=_T74;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB1;_TB1.tag= 2;_T76= topt;_TB1.f1= *_T76;_T75= _TB1;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB1=_T75;void*_TB2[2];_TB2[0]= & _TB0;_TB2[1]= & _TB1;_T77= e;_T78= _T77->loc;_T79= _tag_fat(_TB2,sizeof(void*),2);Cyc_Warn_err2(_T78,_T79);}}goto _TL3D;_TL3C: _TL3D: _T7A= topt;_T7B= *_T7A;
return _T7B;}_TL3A: goto _LL39;_LL39:;}goto _TL39;_TL38: _TL39: {
# 265
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);
pi.ptr_atts.nullable= Cyc_Absyn_true_type;_T7C= 
Cyc_Absyn_pointer_type(pi);return _T7C;}case 10: _T7D= _TAA.String_c;_TAB= _T7D.val;{struct _fat_ptr s=_TAB;_T7E= s;_T7F= 
# 270
_get_fat_size(_T7E,sizeof(char));string_numelts= (int)_T7F;_TAB= s;goto _LL22;}default: _T80= _TAA.Wstring_c;_TAB= _T80.val;_LL22: {struct _fat_ptr s=_TAB;
# 273
if(string_numelts!=0)goto _TL3F;
string_numelts= Cyc_Tcexp_wchar_numelts(s);
string_elt_typ= Cyc_Absyn_wchar_type();goto _TL40;_TL3F: _TL40: _T81= 
# 277
Cyc_Absyn_Int_c(1U,string_numelts);_T82= loc;{struct Cyc_Absyn_Exp*elen=Cyc_Absyn_const_exp(_T81,_T82);_T83= elen;
_T83->topt= Cyc_Absyn_uint_type;_T84= string_elt_typ;_T85= Cyc_Absyn_heap_rgn_type;_T86= Cyc_Absyn_al_qual_type;_T87= (uintptr_t)0U;_T88= 
# 282
Cyc_Absyn_const_tqual(_T87);_T89= 
Cyc_Absyn_thin_bounds_exp(elen);_T8A= Cyc_Absyn_true_type;_T8B= Cyc_Absyn_false_type;{
# 282
void*t=Cyc_Absyn_atb_type(_T84,_T85,_T86,_T88,_T89,_T8A,_T8B);
# 284
if(topt!=0)goto _TL41;_T8C= t;
return _T8C;_TL41: _T8D= topt;_T8E= *_T8D;{
void*_TAE=Cyc_Absyn_compress(_T8E);struct Cyc_Absyn_Tqual _TAF;_T8F= (int*)_TAE;_T90= *_T8F;switch(_T90){case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TB0=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TAE;_T91= _TB0->f1;_TAF= _T91.tq;}{struct Cyc_Absyn_Tqual tq=_TAF;_T92= string_elt_typ;_T93= tq;_T94= elen;_T95= 
# 290
Cyc_Tcenv_lookup_type_vars(te);_T96= Cyc_Tcutil_any_bool(_T95);_T97= (uintptr_t)0U;_T98= Cyc_Absyn_array_type(_T92,_T93,_T94,_T96,_T97);return _T98;}case 4: _T99= e;_T9A= _T99->loc;_T9B= t;_T9C= topt;_T9D= *_T9C;{
# 294
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_T9A,_T9B,_T9D);_T9E= c;_T9F= (int)_T9E;
# 296
if(_T9F==0)goto _TL44;_TA0= c;_TA1= (int)_TA0;if(_TA1==1)goto _TL44;_TA2= e;
_TA2->topt= t;_TA3= e;_TA4= topt;_TA5= *_TA4;
Cyc_Tcutil_unchecked_cast(_TA3,_TA5,4U);_TA6= topt;_TA7= *_TA6;
return _TA7;_TL44: _TA8= t;
# 301
return _TA8;}default: _TA9= t;
# 303
return _TA9;};}}}}};}}
# 309
static void*Cyc_Tcexp_tcVar(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e,void**b){void**_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Qvar_Warn_Warg_struct _T4;uintptr_t _T5;struct _fat_ptr _T6;struct Cyc_Tcenv_Tenv*_T7;uintptr_t _T8;struct Cyc_Absyn_Vardecl*_T9;struct _tuple1*_TA;intptr_t _TB;struct Cyc_Absyn_Vardecl*_TC;void*_TD;struct Cyc_Absyn_Fndecl*_TE;struct Cyc_Absyn_Vardecl*_TF;struct Cyc_Tcenv_Tenv*_T10;uintptr_t _T11;struct Cyc_Absyn_Fndecl*_T12;struct _tuple1*_T13;intptr_t _T14;void*_T15;struct Cyc_Tcenv_Tenv*_T16;intptr_t _T17;struct Cyc_Absyn_Vardecl*_T18;void*_T19;int*_T1A;int _T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;void*_T1D;int*_T1E;int _T1F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T25;struct Cyc_Absyn_Vardecl*_T26;void*_T27;_T0= 
_check_null(b);{void*_T28=*_T0;struct Cyc_Absyn_Fndecl*_T29;struct Cyc_Absyn_Vardecl*_T2A;struct _tuple1*_T2B;_T1= (int*)_T28;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T28;_T2B= _T2C->f1;}{struct _tuple1*q=_T2B;{struct Cyc_Warn_String_Warn_Warg_struct _T2C;_T2C.tag= 0;
# 312
({__typeof__(_tag_fat("unresolved binding in tcVar: ",sizeof(char),30U))_T2D=_tag_fat("unresolved binding in tcVar: ",sizeof(char),30U);_T2C.f1= _T2D;});_T3= _T2C;}{struct Cyc_Warn_String_Warn_Warg_struct _T2C=_T3;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2D;_T2D.tag= 1;_T2D.f1= q;_T4= _T2D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2D=_T4;void*_T2E[2];_T2E[0]= & _T2C;_T2E[1]= & _T2D;_T5= loc;_T6= _tag_fat(_T2E,sizeof(void*),2);Cyc_Warn_impos_loc2(_T5,_T6);}}}case 1:{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T28;_T2A= _T2C->f1;}{struct Cyc_Absyn_Vardecl*vd=_T2A;_T7= te;_T8= loc;_T9= vd;_TA= _T9->name;_TB= (intptr_t)1;
# 316
Cyc_Tcenv_lookup_ordinary_global(_T7,_T8,_TA,_TB);_TC= vd;_TD= _TC->type;
return _TD;}case 2:{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T28;_T29= _T2C->f1;}{struct Cyc_Absyn_Fndecl*fd=_T29;_TE= fd;_TF= _TE->fn_vardecl;
# 323
if(_TF!=0)goto _TL47;_T10= te;_T11= loc;_T12= fd;_T13= _T12->name;_T14= (intptr_t)1;
Cyc_Tcenv_lookup_ordinary_global(_T10,_T11,_T13,_T14);goto _TL48;_TL47: _TL48: _T15= 
Cyc_Tcutil_fndecl2type(fd);return _T15;}case 5:{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T28;_T2A= _T2C->f1;}{struct Cyc_Absyn_Vardecl*vd=_T2A;_T2A= vd;goto _LLA;}case 4:{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T28;_T2A= _T2C->f1;}_LLA: {struct Cyc_Absyn_Vardecl*vd=_T2A;_T2A= vd;goto _LLC;}default:{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T28;_T2A= _T2C->f1;}_LLC: {struct Cyc_Absyn_Vardecl*vd=_T2A;_T16= te;_T17= _T16->allow_valueof;
# 331
if(!_T17)goto _TL49;_T18= vd;_T19= _T18->type;{
void*_T2C=Cyc_Absyn_compress(_T19);void*_T2D;_T1A= (int*)_T2C;_T1B= *_T1A;if(_T1B!=0)goto _TL4B;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T1D= _T1C->f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=5)goto _TL4D;_T20= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T21= _T20->f2;if(_T21==0)goto _TL4F;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2E=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T22= _T2E->f2;{struct Cyc_List_List _T2F=*_T22;_T23= _T2F.hd;_T2D= (void*)_T23;}}{void*i=_T2D;_T24= e;{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T2E=_cycalloc(sizeof(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct));_T2E->tag= 38;
# 334
_T2E->f1= i;_T25= (struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T2E;}_T24->r= (void*)_T25;goto _LLD;}_TL4F: goto _LL10;_TL4D: goto _LL10;_TL4B: _LL10: goto _LLD;_LLD:;}goto _TL4A;_TL49: _TL4A: _T26= vd;_T27= _T26->type;
# 339
return _T27;}};}}
# 343
static void Cyc_Tcexp_check_format_args(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*fmt,struct Cyc_Core_Opt*opt_args,int arg_cnt,struct Cyc_List_List**alias_arg_exps,intptr_t isCproto,const struct _CycFn*type_getter){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_String_c _T5;unsigned _T6;union Cyc_Absyn_Cnst _T7;struct _union_Cnst_String_c _T8;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Exp*_TB;void*_TC;int*_TD;int _TE;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;void*_T12;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T13;union Cyc_Absyn_Cnst _T14;struct _union_Cnst_String_c _T15;unsigned _T16;struct Cyc_Absyn_Exp*_T17;void*_T18;union Cyc_Absyn_Cnst _T19;struct _union_Cnst_String_c _T1A;struct Cyc_List_List*_T1B;void(*_T1C)(void);void*(*_T1D)(const struct _CycFn*self,void*,struct _fat_ptr,void*,void*);struct Cyc_Tcenv_Tenv*_T1E;void*_T1F;struct _fat_ptr _T20;intptr_t _T21;long _T22;void*_T23;struct Cyc_Absyn_Exp*_T24;uintptr_t _T25;long _T26;void*_T27;void*_T28;struct Cyc_Core_Opt*_T29;void*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Tcenv_Tenv*_T2F;void**_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_Exp*_T33;void*_T34;intptr_t*_T35;intptr_t _T36;struct Cyc_Warn_String_Warn_Warg_struct _T37;struct Cyc_Warn_Typ_Warn_Warg_struct _T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;uintptr_t _T3D;struct _fat_ptr _T3E;intptr_t _T3F;struct Cyc_List_List**_T40;struct Cyc_List_List*_T41;int _T42;struct Cyc_List_List**_T43;struct Cyc_Absyn_Exp*_T44;uintptr_t _T45;struct Cyc_List_List*_T46;void*_T47;struct Cyc_Absyn_Exp*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;struct Cyc_Warn_String_Warn_Warg_struct _T4B;struct Cyc_Absyn_Exp*_T4C;uintptr_t _T4D;struct _fat_ptr _T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct Cyc_List_List*_T50;void*_T51;struct Cyc_Absyn_Exp*_T52;uintptr_t _T53;struct _fat_ptr _T54;struct Cyc_Tc_TcContext*_T55;struct Cyc_Tcenv_Tenv*_T56;struct Cyc_List_List*_T57;void*_T58;struct Cyc_Absyn_Exp*_T59;struct Cyc_List_List*_T5A;struct Cyc_Core_Opt*_T5B;void*_T5C;struct Cyc_Tc_TcContext*_T5D;struct Cyc_Tcenv_Tenv*_T5E;struct Cyc_List_List*_T5F;void*_T60;struct Cyc_Absyn_Exp*_T61;struct Cyc_List_List*_T62;void*_T63;struct Cyc_Absyn_Exp*_T64;uintptr_t _T65;struct Cyc_List_List*_T66;struct Cyc_List_List*_T67;void*_T68;struct Cyc_Absyn_Exp*_T69;void*_T6A;void*_T6B;struct Cyc_List_List*_T6C;void*_T6D;struct Cyc_Absyn_Exp*_T6E;struct Cyc_List_List*_T6F;_T0= fmt;{
# 348
void*_T70=_T0->r;struct _fat_ptr _T71;_T1= (int*)_T70;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T70;_T4= _T3->f1;_T5= _T4.String_c;_T6= _T5.tag;if(_T6!=10)goto _TL52;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T72=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T70;_T7= _T72->f1;_T8= _T7.String_c;_T71= _T8.val;}{struct _fat_ptr s=_T71;_T71= s;goto _LL4;}_TL52: goto _LL5;case 14: _T9= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T70;_TA= _T9->f2;_TB= (struct Cyc_Absyn_Exp*)_TA;_TC= _TB->r;_TD= (int*)_TC;_TE= *_TD;if(_TE!=0)goto _TL54;_TF= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T70;_T10= _TF->f2;_T11= (struct Cyc_Absyn_Exp*)_T10;_T12= _T11->r;_T13= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T12;_T14= _T13->f1;_T15= _T14.String_c;_T16= _T15.tag;if(_T16!=10)goto _TL56;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T72=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T70;_T17= _T72->f2;{struct Cyc_Absyn_Exp _T73=*_T17;_T18= _T73.r;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T74=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T18;_T19= _T74->f1;_T1A= _T19.String_c;_T71= _T1A.val;}}}_LL4:{struct _fat_ptr s=_T71;{const struct _CycFn*_T72=type_getter;_T1C= _T72->call;_T1D= (void*(*)(const struct _CycFn*self,void*,struct _fat_ptr,void*,void*))_T1C;_T1E= te;_T1F= (void*)_T1E;_T20= s;_T21= isCproto;_T22= (long)_T21;_T23= (void*)_T22;_T24= fmt;_T25= _T24->loc;_T26= (long)_T25;_T27= (void*)_T26;_T28= _T1D(_T72,_T1F,_T20,_T23,_T27);_T1B= (struct Cyc_List_List*)_T28;}{
# 352
struct Cyc_List_List*desc_types=_T1B;
if(opt_args!=0)goto _TL58;
return;_TL58: _T29= opt_args;_T2A= _T29->v;{
struct Cyc_List_List*args=(struct Cyc_List_List*)_T2A;
# 357
_TL5D: if(desc_types!=0)goto _TL5E;else{goto _TL5C;}_TL5E: if(args!=0)goto _TL5B;else{goto _TL5C;}
# 359
_TL5B:{intptr_t alias_coercion=(intptr_t)0;_T2B= desc_types;{
void*t=_T2B->hd;_T2C= args;_T2D= _T2C->hd;{
struct Cyc_Absyn_Exp*e=(struct Cyc_Absyn_Exp*)_T2D;_T2E= ctx;_T2F= te;_T30= & t;_T31= e;
Cyc_Tcexp_tcExp(_T2E,_T2F,_T30,_T31);_T32= 
Cyc_Tcenv_curr_aquals_bounds(te);_T33= e;_T34= t;_T35= & alias_coercion;_T36= Cyc_Tcutil_coerce_arg(_T32,_T33,_T34,_T35);if(_T36)goto _TL5F;else{goto _TL61;}
_TL61:{struct Cyc_Warn_String_Warn_Warg_struct _T72;_T72.tag= 0;({__typeof__(_tag_fat("descriptor has type ",sizeof(char),21U))_T73=_tag_fat("descriptor has type ",sizeof(char),21U);_T72.f1= _T73;});_T37= _T72;}{struct Cyc_Warn_String_Warn_Warg_struct _T72=_T37;{struct Cyc_Warn_Typ_Warn_Warg_struct _T73;_T73.tag= 2;_T73.f1= t;_T38= _T73;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T73=_T38;{struct Cyc_Warn_String_Warn_Warg_struct _T74;_T74.tag= 0;({__typeof__(_tag_fat(" but argument has type ",sizeof(char),24U))_T75=_tag_fat(" but argument has type ",sizeof(char),24U);_T74.f1= _T75;});_T39= _T74;}{struct Cyc_Warn_String_Warn_Warg_struct _T74=_T39;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T75;_T75.tag= 3;_T3B= e;_T75.f1= _T3B->topt;_T3A= _T75;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T75=_T3A;void*_T76[4];_T76[0]= & _T72;_T76[1]= & _T73;_T76[2]= & _T74;_T76[3]= & _T75;_T3C= e;_T3D= _T3C->loc;_T3E= _tag_fat(_T76,sizeof(void*),4);Cyc_Tcexp_err_and_explain(_T3D,_T3E);}}}}goto _TL60;_TL5F: _TL60: _T3F= alias_coercion;
if(!_T3F)goto _TL62;_T40= alias_arg_exps;{struct Cyc_List_List*_T72=_cycalloc(sizeof(struct Cyc_List_List));_T42= arg_cnt;
_T72->hd= (void*)_T42;_T43= alias_arg_exps;_T72->tl= *_T43;_T41= (struct Cyc_List_List*)_T72;}*_T40= _T41;goto _TL63;_TL62: _TL63: _T44= e;_T45= _T44->loc;_T46= 
Cyc_Tcenv_curr_aquals_bounds(te);_T47= t;_T48= e;Cyc_Tcexp_check_consume(_T45,_T46,_T47,_T48);}}}_T49= desc_types;
# 358
desc_types= _T49->tl;_T4A= args;args= _T4A->tl;arg_cnt= arg_cnt + 1;goto _TL5D;_TL5C:
# 370
 if(desc_types==0)goto _TL64;{struct Cyc_Warn_String_Warn_Warg_struct _T72;_T72.tag= 0;
({__typeof__(_tag_fat("too few arguments",sizeof(char),18U))_T73=_tag_fat("too few arguments",sizeof(char),18U);_T72.f1= _T73;});_T4B= _T72;}{struct Cyc_Warn_String_Warn_Warg_struct _T72=_T4B;void*_T73[1];_T73[0]= & _T72;_T4C= fmt;_T4D= _T4C->loc;_T4E= _tag_fat(_T73,sizeof(void*),1);Cyc_Warn_err2(_T4D,_T4E);}goto _TL65;_TL64: _TL65:
 if(args==0)goto _TL66;{struct Cyc_Warn_String_Warn_Warg_struct _T72;_T72.tag= 0;
({__typeof__(_tag_fat("too many arguments",sizeof(char),19U))_T73=_tag_fat("too many arguments",sizeof(char),19U);_T72.f1= _T73;});_T4F= _T72;}{struct Cyc_Warn_String_Warn_Warg_struct _T72=_T4F;void*_T73[1];_T73[0]= & _T72;_T50= args;_T51= _T50->hd;_T52= (struct Cyc_Absyn_Exp*)_T51;_T53= _T52->loc;_T54= _tag_fat(_T73,sizeof(void*),1);Cyc_Warn_err2(_T53,_T54);}
# 375
_TL6B: if(args!=0)goto _TL69;else{goto _TL6A;}
_TL69: _T55= ctx;_T56= te;_T57= args;_T58= _T57->hd;_T59= (struct Cyc_Absyn_Exp*)_T58;Cyc_Tcexp_tcExp(_T55,_T56,0,_T59);_T5A= args;
# 375
args= _T5A->tl;goto _TL6B;_TL6A: goto _TL67;_TL66: _TL67:
# 378
 return;}}}_TL56: goto _LL5;_TL54: goto _LL5;default: _LL5:
# 382
 if(opt_args!=0)goto _TL6C;
return;_TL6C: _T5B= opt_args;_T5C= _T5B->v;{
struct Cyc_List_List*args=(struct Cyc_List_List*)_T5C;_TL71: if(args!=0)goto _TL6F;else{goto _TL70;}
_TL6F: _T5D= ctx;_T5E= te;_T5F= args;_T60= _T5F->hd;_T61= (struct Cyc_Absyn_Exp*)_T60;Cyc_Tcexp_tcExp(_T5D,_T5E,0,_T61);_T62= args;_T63= _T62->hd;_T64= (struct Cyc_Absyn_Exp*)_T63;_T65= _T64->loc;_T66= 
Cyc_Tcenv_curr_aquals_bounds(te);_T67= args;_T68= _T67->hd;_T69= (struct Cyc_Absyn_Exp*)_T68;_T6A= _T69->topt;_T6B= _check_null(_T6A);_T6C= args;_T6D= _T6C->hd;_T6E= (struct Cyc_Absyn_Exp*)_T6D;Cyc_Tcexp_check_consume(_T65,_T66,_T6B,_T6E);_T6F= args;
# 384
args= _T6F->tl;goto _TL71;_TL70:;}
# 388
return;};}}
# 392
static void*Cyc_Tcexp_tcUnPrimop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,enum Cyc_Absyn_Primop p,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;enum Cyc_Absyn_Primop _T3;int _T4;intptr_t _T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Warn_Typ_Warn_Warg_struct _T7;uintptr_t _T8;struct _fat_ptr _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;intptr_t _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_Typ_Warn_Warg_struct _TF;uintptr_t _T10;struct _fat_ptr _T11;void*_T12;intptr_t _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Typ_Warn_Warg_struct _T15;uintptr_t _T16;struct _fat_ptr _T17;struct Cyc_Absyn_Exp*_T18;void*_T19;void*_T1A;void*_T1B;int*_T1C;int _T1D;void*_T1E;struct Cyc_Absyn_PtrInfo _T1F;struct Cyc_Absyn_PtrAtts _T20;intptr_t _T21;uintptr_t _T22;void*_T23;void*_T24;void*_T25;void*_T26;intptr_t _T27;struct Cyc_Tcenv_Tenv*_T28;intptr_t _T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;uintptr_t _T2B;struct _fat_ptr _T2C;struct Cyc_Warn_String_Warn_Warg_struct _T2D;struct Cyc_Warn_Typ_Warn_Warg_struct _T2E;uintptr_t _T2F;struct _fat_ptr _T30;void*_T31;intptr_t _T32;enum Cyc_Absyn_Coercion _T33;int _T34;struct Cyc_Warn_String_Warn_Warg_struct _T35;struct Cyc_Warn_Typ_Warn_Warg_struct _T36;uintptr_t _T37;struct _fat_ptr _T38;void*_T39;struct Cyc_Warn_String_Warn_Warg_struct _T3A;struct Cyc_Warn_Typ_Warn_Warg_struct _T3B;uintptr_t _T3C;struct _fat_ptr _T3D;void*_T3E;void*_T3F;void*_T40;int*_T41;int _T42;void*_T43;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T44;void*_T45;int*_T46;unsigned _T47;struct Cyc_Warn_String_Warn_Warg_struct _T48;struct Cyc_Warn_Typ_Warn_Warg_struct _T49;uintptr_t _T4A;struct _fat_ptr _T4B;void*_T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;uintptr_t _T4E;struct _fat_ptr _T4F;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t=Cyc_Absyn_compress(_T2);_T3= p;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_Plus: goto _LL4;case Cyc_Absyn_Minus: _LL4: _T5= 
# 397
Cyc_Tcutil_is_numeric(e);if(_T5)goto _TL73;else{goto _TL75;}
_TL75:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat("expecting numeric type but found ",sizeof(char),34U))_T51=_tag_fat("expecting numeric type but found ",sizeof(char),34U);_T50.f1= _T51;});_T6= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T6;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= t;_T7= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_T7;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T8= loc;_T9= _tag_fat(_T52,sizeof(void*),2);Cyc_Warn_err2(_T8,_T9);}}goto _TL74;_TL73: _TL74: _TA= e;_TB= _TA->topt;_TC= 
_check_null(_TB);return _TC;case Cyc_Absyn_Not:
# 401
 Cyc_Tcexp_check_contains_assign(e);_TD= 
Cyc_Tcutil_coerce_to_bool(e);if(_TD)goto _TL76;else{goto _TL78;}
_TL78:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat("expecting integral or * type but found ",sizeof(char),40U))_T51=_tag_fat("expecting integral or * type but found ",sizeof(char),40U);_T50.f1= _T51;});_TE= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_TE;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= t;_TF= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_TF;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T10= loc;_T11= _tag_fat(_T52,sizeof(void*),2);Cyc_Warn_err2(_T10,_T11);}}goto _TL77;_TL76: _TL77: _T12= Cyc_Absyn_sint_type;
return _T12;case Cyc_Absyn_Bitnot: _T13= 
# 406
Cyc_Tcutil_is_integral(e);if(_T13)goto _TL79;else{goto _TL7B;}
_TL7B:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat("expecting integral type but found ",sizeof(char),35U))_T51=_tag_fat("expecting integral type but found ",sizeof(char),35U);_T50.f1= _T51;});_T14= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T14;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= t;_T15= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_T15;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T16= loc;_T17= _tag_fat(_T52,sizeof(void*),2);Cyc_Warn_err2(_T16,_T17);}}goto _TL7A;_TL79: _TL7A: _T18= e;_T19= _T18->topt;_T1A= 
_check_null(_T19);return _T1A;case Cyc_Absyn_Numelts:{void*_T50;_T1B= t;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=4)goto _TL7C;_T1E= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T51=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1E;_T1F= _T51->f1;_T20= _T1F.ptr_atts;_T50= _T20.bounds;}{void*b=_T50;_T21= 
# 412
Cyc_Tcutil_is_cvar_type(b);if(!_T21)goto _TL7E;_T22= loc;_T23= 
# 416
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T24= _check_null(_T23);_T25= Cyc_Absyn_fatconst();_T26= 
# 415
Cyc_BansheeIf_equality_constraint(_T24,_T25);Cyc_BansheeIf_add_constraint(_T22,_T26);goto _TL7F;
# 418
_TL7E:{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(Cyc_Absyn_fat_bound_type,b);
if(eopt==0)goto _TL80;_T27= Cyc_Evexp_c_can_eval(eopt);if(_T27)goto _TL80;else{goto _TL82;}_TL82: _T28= te;_T29= _T28->allow_valueof;if(_T29)goto _TL80;else{goto _TL83;}
_TL83:{struct Cyc_Warn_String_Warn_Warg_struct _T51;_T51.tag= 0;({__typeof__(_tag_fat("cannot use numelts on a pointer with abstract bounds",sizeof(char),53U))_T52=_tag_fat("cannot use numelts on a pointer with abstract bounds",sizeof(char),53U);_T51.f1= _T52;});_T2A= _T51;}{struct Cyc_Warn_String_Warn_Warg_struct _T51=_T2A;void*_T52[1];_T52[0]= & _T51;_T2B= loc;_T2C= _tag_fat(_T52,sizeof(void*),1);Cyc_Warn_err2(_T2B,_T2C);}goto _TL81;_TL80: _TL81:;}_TL7F: goto _LLF;}_TL7C:{struct Cyc_Warn_String_Warn_Warg_struct _T51;_T51.tag= 0;
# 424
({__typeof__(_tag_fat("numelts requires pointer type, not ",sizeof(char),36U))_T52=_tag_fat("numelts requires pointer type, not ",sizeof(char),36U);_T51.f1= _T52;});_T2D= _T51;}{struct Cyc_Warn_String_Warn_Warg_struct _T51=_T2D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T52;_T52.tag= 2;_T52.f1= t;_T2E= _T52;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T52=_T2E;void*_T53[2];_T53[0]= & _T51;_T53[1]= & _T52;_T2F= loc;_T30= _tag_fat(_T53,sizeof(void*),2);Cyc_Warn_err2(_T2F,_T30);}}_LLF:;}_T31= Cyc_Absyn_uint_type;
# 426
return _T31;case Cyc_Absyn_Tagof:  {
# 430
struct Cyc_Absyn_PtrInfo pinfo=Cyc_Tcexp_fresh_pointer_type(te);
pinfo.ptr_atts.nullable= Cyc_Absyn_false_type;
({__typeof__(Cyc_Absyn_bounds_one())_T50=Cyc_Absyn_bounds_one();pinfo.ptr_atts.bounds= _T50;});
pinfo.ptr_atts.zero_term= Cyc_Absyn_false_type;{
void*p=Cyc_Absyn_pointer_type(pinfo);_T32= 
Cyc_Tcutil_is_pointer_type(t);if(!_T32)goto _TL84;{
# 446
enum Cyc_Absyn_Coercion coercion=Cyc_Subtype_coercible_exact(loc,t,p);_T33= coercion;_T34= (int)_T33;
if(_T34!=0)goto _TL86;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
({__typeof__(_tag_fat("expecting @thin@numelts(1)@nozeroterm pointer type but found %s",sizeof(char),64U))_T51=_tag_fat("expecting @thin@numelts(1)@nozeroterm pointer type but found %s",sizeof(char),64U);_T50.f1= _T51;});_T35= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T35;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= t;_T36= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_T36;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T37= loc;_T38= _tag_fat(_T52,sizeof(void*),2);Cyc_Warn_err2(_T37,_T38);}}_T39= Cyc_Absyn_uint_type;
return _T39;_TL86:;}goto _TL85;
# 452
_TL84:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat("expecting @thin@numelts(1)@nozeroterm pointer type but found %s",sizeof(char),64U))_T51=_tag_fat("expecting @thin@numelts(1)@nozeroterm pointer type but found %s",sizeof(char),64U);_T50.f1= _T51;});_T3A= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T3A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= t;_T3B= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_T3B;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T3C= loc;_T3D= _tag_fat(_T52,sizeof(void*),2);Cyc_Warn_err2(_T3C,_T3D);}}_T3E= Cyc_Absyn_uint_type;
return _T3E;_TL85: _T3F= 
# 456
Cyc_Tcutil_pointer_elt_type(p);{void*elt_type=Cyc_Absyn_compress(_T3F);
void*rgn_type=Cyc_Tcutil_pointer_region(p);_T40= elt_type;_T41= (int*)_T40;_T42= *_T41;if(_T42!=0)goto _TL88;_T43= elt_type;_T44= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T43;_T45= _T44->f1;_T46= (int*)_T45;_T47= *_T46;switch(_T47){case 22: goto _LL14;case 23: goto _LL14;default: goto _LL19;}goto _TL89;_TL88: _LL19:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
# 464
({__typeof__(_tag_fat("expecting pointer to datatype but found %s",sizeof(char),43U))_T51=_tag_fat("expecting pointer to datatype but found %s",sizeof(char),43U);_T50.f1= _T51;});_T48= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T48;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= elt_type;_T49= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_T49;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T4A= loc;_T4B= _tag_fat(_T52,sizeof(void*),2);Cyc_Warn_err2(_T4A,_T4B);}}_TL89: _LL14:
# 466
 Cyc_Tcenv_check_effect_accessible(te,loc,rgn_type);_T4C= Cyc_Absyn_uint_type;
return _T4C;}}}default:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
# 469
({__typeof__(_tag_fat("Non-unary primop",sizeof(char),17U))_T51=_tag_fat("Non-unary primop",sizeof(char),17U);_T50.f1= _T51;});_T4D= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T4D;void*_T51[1];_T51[0]= & _T50;_T4E= loc;_T4F= _tag_fat(_T51,sizeof(void*),1);Cyc_Warn_impos_loc2(_T4E,_T4F);}};}}
# 475
static void*Cyc_Tcexp_arith_convert(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;intptr_t _T4;intptr_t _T5;void*_T6;_T0= e1;_T1= _T0->topt;{
void*t1=_check_null(_T1);_T2= e2;_T3= _T2->topt;{
void*t2=_check_null(_T3);
void*new_typ=Cyc_Tcutil_max_arithmetic_type(t1,t2);_T4= 
Cyc_Unify_unify(t1,new_typ);if(_T4)goto _TL8B;else{goto _TL8D;}
_TL8D: Cyc_Tcutil_unchecked_cast(e1,new_typ,1U);goto _TL8C;_TL8B: _TL8C: _T5= 
Cyc_Unify_unify(t2,new_typ);if(_T5)goto _TL8E;else{goto _TL90;}
_TL90: Cyc_Tcutil_unchecked_cast(e2,new_typ,1U);goto _TL8F;_TL8E: _TL8F: _T6= new_typ;
return _T6;}}}
# 487
static void*Cyc_Tcexp_tcArithBinop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,const struct _CycFn*checker){intptr_t _T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*);struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;long _T6;void*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Tcenv_Tenv*_TC;struct Cyc_Absyn_Exp*_TD;uintptr_t _TE;struct _fat_ptr _TF;intptr_t _T10;void(*_T11)(void);void*(*_T12)(const struct _CycFn*self,void*);struct Cyc_Absyn_Exp*_T13;void*_T14;void*_T15;long _T16;void*_T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct Cyc_Tcenv_Tenv*_T1C;struct Cyc_Absyn_Exp*_T1D;uintptr_t _T1E;struct _fat_ptr _T1F;void*_T20;{const struct _CycFn*_T21=checker;_T1= _T21->call;_T2= (void*(*)(const struct _CycFn*self,void*))_T1;_T3= e1;_T4= (void*)_T3;_T5= _T2(_T21,_T4);_T6= (long)_T5;_T0= (intptr_t)_T6;}
# 489
if(_T0)goto _TL91;else{goto _TL93;}
_TL93:{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_T22=_tag_fat("type ",sizeof(char),6U);_T21.f1= _T22;});_T8= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T8;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T22;_T22.tag= 3;_TA= e1;_T22.f1= _TA->topt;_T9= _T22;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T22=_T9;{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;({__typeof__(_tag_fat(" cannot be used here",sizeof(char),21U))_T24=_tag_fat(" cannot be used here",sizeof(char),21U);_T23.f1= _T24;});_TB= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_TB;void*_T24[3];_T24[0]= & _T21;_T24[1]= & _T22;_T24[2]= & _T23;_TC= te;_TD= e1;_TE= _TD->loc;_TF= _tag_fat(_T24,sizeof(void*),3);_T7= Cyc_Tcexp_expr_err(_TC,_TE,0,_TF);}}}return _T7;_TL91:{const struct _CycFn*_T21=checker;_T11= _T21->call;_T12= (void*(*)(const struct _CycFn*self,void*))_T11;_T13= e2;_T14= (void*)_T13;_T15= _T12(_T21,_T14);_T16= (long)_T15;_T10= (intptr_t)_T16;}
if(_T10)goto _TL94;else{goto _TL96;}
_TL96:{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_T22=_tag_fat("type ",sizeof(char),6U);_T21.f1= _T22;});_T18= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T18;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T22;_T22.tag= 3;_T1A= e2;_T22.f1= _T1A->topt;_T19= _T22;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T22=_T19;{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;({__typeof__(_tag_fat(" cannot be used here",sizeof(char),21U))_T24=_tag_fat(" cannot be used here",sizeof(char),21U);_T23.f1= _T24;});_T1B= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_T1B;void*_T24[3];_T24[0]= & _T21;_T24[1]= & _T22;_T24[2]= & _T23;_T1C= te;_T1D= e2;_T1E= _T1D->loc;_T1F= _tag_fat(_T24,sizeof(void*),3);_T17= Cyc_Tcexp_expr_err(_T1C,_T1E,0,_T1F);}}}return _T17;_TL94: _T20= 
Cyc_Tcexp_arith_convert(te,e1,e2);return _T20;}extern intptr_t Cyc_Tcutil_is_numeric(struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Tcutil_is_numeric__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tcutil_is_numeric((struct Cyc_Absyn_Exp*)a0));}const struct _CycFn Cyc_Tcutil_is_numeric__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_is_numeric__entry,(void(*)(void))Cyc_Tcutil_is_numeric};
# 496
static void*Cyc_Tcexp_tcPlus(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;void*_T6;int*_T7;int _T8;void*_T9;struct Cyc_Absyn_PtrInfo _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrInfo _TC;struct Cyc_Absyn_PtrAtts _TD;struct Cyc_Absyn_PtrInfo _TE;struct Cyc_Absyn_PtrAtts _TF;struct Cyc_Absyn_PtrInfo _T10;struct Cyc_Absyn_PtrAtts _T11;struct Cyc_Absyn_PtrInfo _T12;struct Cyc_Absyn_PtrAtts _T13;struct Cyc_Absyn_PtrInfo _T14;struct Cyc_Absyn_PtrAtts _T15;struct Cyc_Absyn_PtrInfo _T16;struct Cyc_Absyn_PtrAtts _T17;struct Cyc_Absyn_Kind*_T18;struct Cyc_Absyn_Kind*_T19;struct Cyc_Absyn_Kind*_T1A;intptr_t _T1B;struct Cyc_Warn_String_Warn_Warg_struct _T1C;struct Cyc_Absyn_Exp*_T1D;uintptr_t _T1E;struct _fat_ptr _T1F;struct Cyc_List_List*_T20;void*_T21;intptr_t _T22;intptr_t _T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct Cyc_Absyn_Exp*_T25;uintptr_t _T26;struct _fat_ptr _T27;intptr_t _T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct Cyc_Warn_Typ_Warn_Warg_struct _T2A;struct Cyc_Absyn_Exp*_T2B;uintptr_t _T2C;struct _fat_ptr _T2D;intptr_t _T2E;void*_T2F;intptr_t _T30;void*_T31;intptr_t _T32;intptr_t _T33;struct Cyc_Warn_String_Warn_Warg_struct _T34;struct Cyc_Absyn_Exp*_T35;uintptr_t _T36;struct _fat_ptr _T37;struct Cyc_Absyn_Exp*_T38;uintptr_t _T39;void*_T3A;void*_T3B;void*_T3C;intptr_t _T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct Cyc_Warn_Typ_Warn_Warg_struct _T3F;struct Cyc_Absyn_Exp*_T40;uintptr_t _T41;struct _fat_ptr _T42;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T43;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T44;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T45;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T46;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T47;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T48;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T49;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4A;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4B;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4C;struct Cyc_Absyn_Exp*_T4D;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4E;void*_T4F;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T50;void*_T51;struct Cyc_Tc_TcContext*_T52;struct Cyc_Tcenv_Tenv*_T53;struct Cyc_Absyn_Exp*_T54;struct Cyc_Absyn_Exp*_T55;const struct _CycFn*_T56;void*_T57;_T0= e1;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);_T3= e2;_T4= _T3->topt;_T5= 
_check_null(_T4);{void*t2=Cyc_Absyn_compress(_T5);void*_T58;void*_T59;void*_T5A;void*_T5B;void*_T5C;void*_T5D;struct Cyc_Absyn_Tqual _T5E;void*_T5F;_T6= t1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=4)goto _TL97;_T9= t1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T60=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_TA= _T60->f1;_T5F= _TA.elt_type;_TB= _T60->f1;_T5E= _TB.elt_tq;_TC= _T60->f1;_TD= _TC.ptr_atts;_T5D= _TD.eff;_TE= _T60->f1;_TF= _TE.ptr_atts;_T5C= _TF.nullable;_T10= _T60->f1;_T11= _T10.ptr_atts;_T5B= _T11.bounds;_T12= _T60->f1;_T13= _T12.ptr_atts;_T5A= _T13.zero_term;_T14= _T60->f1;_T15= _T14.ptr_atts;_T59= _T15.autoreleased;_T16= _T60->f1;_T17= _T16.ptr_atts;_T58= _T17.aqual;}{void*et=_T5F;struct Cyc_Absyn_Tqual tq=_T5E;void*r=_T5D;void*n=_T5C;void*b=_T5B;void*zt=_T5A;void*rel=_T59;void*aq=_T58;_T18= 
# 501
Cyc_Tcutil_type_kind(et);_T19= & Cyc_Kinds_mk;_T1A= (struct Cyc_Absyn_Kind*)_T19;_T1B= Cyc_Kinds_kind_leq(_T18,_T1A);if(_T1B)goto _TL99;else{goto _TL9B;}
_TL9B:{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;({__typeof__(_tag_fat("can't do arithmetic on abstract pointer type",sizeof(char),45U))_T61=_tag_fat("can't do arithmetic on abstract pointer type",sizeof(char),45U);_T60.f1= _T61;});_T1C= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_T1C;void*_T61[1];_T61[0]= & _T60;_T1D= e1;_T1E= _T1D->loc;_T1F= _tag_fat(_T61,sizeof(void*),1);Cyc_Warn_err2(_T1E,_T1F);}goto _TL9A;_TL99: _TL9A: _T20= 
Cyc_Tcenv_curr_aquals_bounds(te);_T21= t1;_T22= (intptr_t)1;_T23= Cyc_Tcutil_is_noalias_pointer(_T20,_T21,_T22);if(!_T23)goto _TL9C;{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;
({__typeof__(_tag_fat("can't do arithmetic on unique pointer",sizeof(char),38U))_T61=_tag_fat("can't do arithmetic on unique pointer",sizeof(char),38U);_T60.f1= _T61;});_T24= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_T24;void*_T61[1];_T61[0]= & _T60;_T25= e1;_T26= _T25->loc;_T27= _tag_fat(_T61,sizeof(void*),1);Cyc_Warn_err2(_T26,_T27);}goto _TL9D;_TL9C: _TL9D: _T28= 
Cyc_Tcutil_coerce_sint_type(e2);if(_T28)goto _TL9E;else{goto _TLA0;}
_TLA0:{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;({__typeof__(_tag_fat("expecting int but found ",sizeof(char),25U))_T61=_tag_fat("expecting int but found ",sizeof(char),25U);_T60.f1= _T61;});_T29= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_T29;{struct Cyc_Warn_Typ_Warn_Warg_struct _T61;_T61.tag= 2;_T61.f1= t2;_T2A= _T61;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T61=_T2A;void*_T62[2];_T62[0]= & _T60;_T62[1]= & _T61;_T2B= e2;_T2C= _T2B->loc;_T2D= _tag_fat(_T62,sizeof(void*),2);Cyc_Warn_err2(_T2C,_T2D);}}goto _TL9F;_TL9E: _TL9F: _T2E= 
Cyc_Tcutil_is_cvar_type(b);if(_T2E)goto _TLA1;else{goto _TLA3;}
_TLA3:{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(Cyc_Absyn_fat_bound_type,b);
if(eopt!=0)goto _TLA4;_T2F= t1;
return _T2F;_TLA4: _T30= (intptr_t)0;_T31= zt;_T32= 
# 513
Cyc_Tcutil_force_type2bool(_T30,_T31);if(!_T32)goto _TLA6;{
# 516
struct _tuple14 _T60=Cyc_Evexp_eval_const_uint_exp(eopt);intptr_t _T61;unsigned _T62;_T62= _T60.f0;_T61= _T60.f1;{unsigned i=_T62;intptr_t known=_T61;_T33= known;
if(!_T33)goto _TLA8;if(i!=1U)goto _TLA8;{struct Cyc_Warn_String_Warn_Warg_struct _T63;_T63.tag= 0;
# 520
({__typeof__(_tag_fat("pointer arithmetic on thin, zero-terminated pointer may be expensive.",sizeof(char),70U))_T64=_tag_fat("pointer arithmetic on thin, zero-terminated pointer may be expensive.",sizeof(char),70U);_T63.f1= _T64;});_T34= _T63;}{struct Cyc_Warn_String_Warn_Warg_struct _T63=_T34;void*_T64[1];_T64[0]= & _T63;_T35= e1;_T36= _T35->loc;_T37= _tag_fat(_T64,sizeof(void*),1);Cyc_Warn_warn2(_T36,_T37);}goto _TLA9;_TLA8: _TLA9:;}}goto _TLA7;_TLA6: _TLA7:;}goto _TLA2;
# 526
_TLA1: _T38= e1;_T39= _T38->loc;_T3A= b;_T3B= Cyc_Absyn_fatconst();_T3C= Cyc_BansheeIf_equality_constraint(_T3A,_T3B);_T3D= Cyc_BansheeIf_add_constraint(_T39,_T3C);if(_T3D)goto _TLAA;else{goto _TLAC;}
_TLAC:{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;({__typeof__(_tag_fat("Unable to determine bound on pointer type ",sizeof(char),43U))_T61=_tag_fat("Unable to determine bound on pointer type ",sizeof(char),43U);_T60.f1= _T61;});_T3E= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_T3E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T61;_T61.tag= 2;_T61.f1= t1;_T3F= _T61;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T61=_T3F;void*_T62[2];_T62[0]= & _T60;_T62[1]= & _T61;_T40= e1;_T41= _T40->loc;_T42= _tag_fat(_T62,sizeof(void*),2);Cyc_Warn_err2(_T41,_T42);}}goto _TLAB;_TLAA: _TLAB: _TLA2: {
# 535
struct Cyc_Absyn_PointerType_Absyn_Type_struct*new_t1;new_t1= _cycalloc(sizeof(struct Cyc_Absyn_PointerType_Absyn_Type_struct));_T43= new_t1;_T43->tag= 4;_T44= new_t1;
_T44->f1.elt_type= et;_T45= new_t1;_T45->f1.elt_tq= tq;_T46= new_t1;_T46->f1.ptr_atts.eff= r;_T47= new_t1;_T47->f1.ptr_atts.nullable= Cyc_Absyn_true_type;_T48= new_t1;_T48->f1.ptr_atts.bounds= Cyc_Absyn_fat_bound_type;_T49= new_t1;_T49->f1.ptr_atts.zero_term= zt;_T4A= new_t1;_T4A->f1.ptr_atts.ptrloc= 0;_T4B= new_t1;_T4B->f1.ptr_atts.autoreleased= rel;_T4C= new_t1;_T4C->f1.ptr_atts.aqual= aq;_T4D= e1;_T4E= new_t1;_T4F= (void*)_T4E;
Cyc_Tcutil_unchecked_cast(_T4D,_T4F,4U);_T50= new_t1;_T51= (void*)_T50;
return _T51;}}_TL97: _T52= ctx;_T53= te;_T54= e1;_T55= e2;_T56= & Cyc_Tcutil_is_numeric__fn;_T57= 
# 540
Cyc_Tcexp_tcArithBinop(_T52,_T53,_T54,_T55,_T56);return _T57;;}}}
# 543
static void*Cyc_Tcexp_relqual(void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_PtrInfo _T4;struct Cyc_Absyn_PtrAtts _T5;void*_T6;void*_T7;void*_T8;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=4)goto _TLAD;_T3= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3;_T4= _T9->f1;_T5= _T4.ptr_atts;_T8= _T5.autoreleased;}{void*rel=_T8;_T6= rel;
# 546
return _T6;}_TLAD: _T7= Cyc_Absyn_false_type;
# 548
return _T7;;}
# 556
static void*Cyc_Tcexp_tcMinus(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;intptr_t _T4;intptr_t _T5;struct Cyc_Tc_TcContext*_T6;struct Cyc_Tcenv_Tenv*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;const struct _CycFn*_TA;void*_TB;intptr_t _TC;void**_TD;uintptr_t _TE;void**_TF;void*_T10;intptr_t _T11;void**_T12;uintptr_t _T13;intptr_t _T14;void*_T15;intptr_t _T16;struct Cyc_Absyn_Exp*_T17;uintptr_t _T18;void*_T19;void*_T1A;void*_T1B;intptr_t _T1C;struct Cyc_Warn_String_Warn_Warg_struct _T1D;struct Cyc_Warn_Typ_Warn_Warg_struct _T1E;struct Cyc_Absyn_Exp*_T1F;uintptr_t _T20;struct _fat_ptr _T21;void*_T22;intptr_t _T23;void*_T24;void*_T25;intptr_t _T26;struct Cyc_Absyn_Exp*_T27;uintptr_t _T28;void*_T29;void*_T2A;void*_T2B;void*_T2C;intptr_t _T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct Cyc_Warn_Typ_Warn_Warg_struct _T2F;struct Cyc_Absyn_Exp*_T30;uintptr_t _T31;struct _fat_ptr _T32;void*_T33;struct Cyc_Absyn_Exp*_T34;uintptr_t _T35;void*_T36;void*_T37;enum Cyc_Absyn_Coercion _T38;int _T39;struct Cyc_Warn_String_Warn_Warg_struct _T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct Cyc_Warn_Typ_Warn_Warg_struct _T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;struct Cyc_Warn_Typ_Warn_Warg_struct _T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct Cyc_Absyn_Exp*_T40;uintptr_t _T41;struct _fat_ptr _T42;struct Cyc_Absyn_Kind*_T43;struct Cyc_Absyn_Kind*_T44;struct Cyc_Absyn_Kind*_T45;intptr_t _T46;struct Cyc_Warn_String_Warn_Warg_struct _T47;struct Cyc_Absyn_Exp*_T48;uintptr_t _T49;struct _fat_ptr _T4A;struct Cyc_List_List*_T4B;void*_T4C;intptr_t _T4D;intptr_t _T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct Cyc_Absyn_Exp*_T50;uintptr_t _T51;struct _fat_ptr _T52;intptr_t _T53;intptr_t _T54;void*_T55;intptr_t _T56;struct Cyc_Absyn_Exp*_T57;void*_T58;void*_T59;void*_T5A;uintptr_t _T5B;struct Cyc_Absyn_Tqual _T5C;void*_T5D;void*_T5E;void*_T5F;struct Cyc_Absyn_Exp*_T60;void*_T61;void*_T62;void*_T63;uintptr_t _T64;struct Cyc_Absyn_Tqual _T65;void*_T66;void*_T67;void*_T68;void*_T69;_T0= e1;_T1= _T0->topt;{
void*t1=_check_null(_T1);_T2= e2;_T3= _T2->topt;{
void*t2=_check_null(_T3);
void*t1_elt=Cyc_Absyn_void_type;
void*t2_elt=Cyc_Absyn_void_type;_T4= 
# 562
Cyc_Tcutil_is_pointer_type(t1);if(_T4)goto _TLAF;else{goto _TLB1;}
_TLB1: _T5= Cyc_Tcutil_is_pointer_type(t2);if(!_T5)goto _TLB2;
Cyc_Tcutil_unchecked_cast(e2,Cyc_Absyn_sint_type,4U);goto _TLB3;_TLB2: _TLB3: _T6= ctx;_T7= te;_T8= e1;_T9= e2;_TA= & Cyc_Tcutil_is_numeric__fn;_TB= 
Cyc_Tcexp_tcArithBinop(_T6,_T7,_T8,_T9,_TA);return _TB;_TLAF: _TC= 
# 569
Cyc_Tcutil_is_pointer_type(t2);if(_TC)goto _TLB4;else{goto _TLB6;}
# 572
_TLB6: _TD= topt;_TE= (uintptr_t)_TD;if(_TE)goto _TLBB;else{goto _TLBA;}_TLBB: _TF= topt;_T10= *_TF;_T11= Cyc_Tcutil_is_pointer_type(_T10);if(_T11)goto _TLB9;else{goto _TLBA;}_TLBA: _T12= topt;_T13= (uintptr_t)_T12;if(_T13)goto _TLB7;else{goto _TLB9;}
# 574
_TLB9: _T14= Cyc_Tcutil_is_fat_pointer_type(t1);if(_T14)goto _TLBC;else{goto _TLBE;}
_TLBE:{void*pb=Cyc_Tcutil_get_pointer_bounds(t1);_T15= 
_check_null(pb);_T16= Cyc_Tcutil_is_cvar_type(_T15);if(_T16)goto _TLC2;else{goto _TLC1;}_TLC2: _T17= e1;_T18= _T17->loc;_T19= pb;_T1A= 
# 578
Cyc_Absyn_fatconst();_T1B= Cyc_BansheeIf_equality_constraint(_T19,_T1A);_T1C= 
# 577
Cyc_BansheeIf_add_constraint(_T18,_T1B);
# 576
if(_T1C)goto _TLBF;else{goto _TLC1;}
# 579
_TLC1:{struct Cyc_Warn_String_Warn_Warg_struct _T6A;_T6A.tag= 0;({__typeof__(_tag_fat("Expected fat pointer type but got ",sizeof(char),35U))_T6B=_tag_fat("Expected fat pointer type but got ",sizeof(char),35U);_T6A.f1= _T6B;});_T1D= _T6A;}{struct Cyc_Warn_String_Warn_Warg_struct _T6A=_T1D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T6B;_T6B.tag= 2;_T6B.f1= t1;_T1E= _T6B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T6B=_T1E;void*_T6C[2];_T6C[0]= & _T6A;_T6C[1]= & _T6B;_T1F= e1;_T20= _T1F->loc;_T21= _tag_fat(_T6C,sizeof(void*),2);Cyc_Warn_err2(_T20,_T21);}}goto _TLC0;_TLBF: _TLC0:;}goto _TLBD;_TLBC: _TLBD: _T22= t1;
# 582
return _T22;
# 584
_TLB7: _T23= Cyc_Tcutil_is_fat_pointer_type(t1);if(_T23)goto _TLC5;else{goto _TLC6;}_TLC6: _T24= 
Cyc_Tcutil_get_pointer_bounds(t2);_T25= _check_null(_T24);_T26= Cyc_Tcutil_is_cvar_type(_T25);
# 584
if(_T26)goto _TLC7;else{goto _TLC3;}_TLC7: _T27= e1;_T28= _T27->loc;_T29= 
# 588
Cyc_Tcutil_get_pointer_bounds(t1);_T2A= _check_null(_T29);_T2B= Cyc_Absyn_thinconst();_T2C= Cyc_BansheeIf_equality_constraint(_T2A,_T2B);_T2D= 
# 586
Cyc_BansheeIf_add_constraint(_T28,_T2C);
# 584
if(_T2D)goto _TLC3;else{goto _TLC5;}
# 589
_TLC5:{struct Cyc_Warn_String_Warn_Warg_struct _T6A;_T6A.tag= 0;({__typeof__(_tag_fat("Expected thin pointer type but got ",sizeof(char),36U))_T6B=_tag_fat("Expected thin pointer type but got ",sizeof(char),36U);_T6A.f1= _T6B;});_T2E= _T6A;}{struct Cyc_Warn_String_Warn_Warg_struct _T6A=_T2E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T6B;_T6B.tag= 2;_T6B.f1= t2;_T2F= _T6B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T6B=_T2F;void*_T6C[2];_T6C[0]= & _T6A;_T6C[1]= & _T6B;_T30= e1;_T31= _T30->loc;_T32= _tag_fat(_T6C,sizeof(void*),2);Cyc_Warn_err2(_T31,_T32);}}goto _TLC4;_TLC3: _TLC4:
# 591
 Cyc_Tcutil_unchecked_cast(e1,Cyc_Absyn_sint_type,4U);
Cyc_Tcutil_unchecked_cast(e2,Cyc_Absyn_sint_type,4U);_T33= Cyc_Absyn_sint_type;
return _T33;_TLB4: {
# 598
void*t1_elt=Cyc_Tcutil_pointer_elt_type(t1);
void*t2_elt=Cyc_Tcutil_pointer_elt_type(t2);_T34= e1;_T35= _T34->loc;_T36= t1_elt;_T37= t2_elt;{
enum Cyc_Absyn_Coercion coercion=Cyc_Subtype_coercible_exact(_T35,_T36,_T37);_T38= coercion;_T39= (int)_T38;
if(_T39!=0)goto _TLC8;{struct Cyc_Warn_String_Warn_Warg_struct _T6A;_T6A.tag= 0;
({__typeof__(_tag_fat("pointer arithmetic on values of different ",sizeof(char),43U))_T6B=_tag_fat("pointer arithmetic on values of different ",sizeof(char),43U);_T6A.f1= _T6B;});_T3A= _T6A;}{struct Cyc_Warn_String_Warn_Warg_struct _T6A=_T3A;{struct Cyc_Warn_String_Warn_Warg_struct _T6B;_T6B.tag= 0;({__typeof__(_tag_fat("types (",sizeof(char),8U))_T6C=_tag_fat("types (",sizeof(char),8U);_T6B.f1= _T6C;});_T3B= _T6B;}{struct Cyc_Warn_String_Warn_Warg_struct _T6B=_T3B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T6C;_T6C.tag= 2;_T6C.f1= t1;_T3C= _T6C;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T6C=_T3C;{struct Cyc_Warn_String_Warn_Warg_struct _T6D;_T6D.tag= 0;
({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T6E=_tag_fat(" != ",sizeof(char),5U);_T6D.f1= _T6E;});_T3D= _T6D;}{struct Cyc_Warn_String_Warn_Warg_struct _T6D=_T3D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T6E;_T6E.tag= 2;_T6E.f1= t2;_T3E= _T6E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T6E=_T3E;{struct Cyc_Warn_String_Warn_Warg_struct _T6F;_T6F.tag= 0;({__typeof__(_tag_fat(")",sizeof(char),2U))_T70=_tag_fat(")",sizeof(char),2U);_T6F.f1= _T70;});_T3F= _T6F;}{struct Cyc_Warn_String_Warn_Warg_struct _T6F=_T3F;void*_T70[6];_T70[0]= & _T6A;_T70[1]= & _T6B;_T70[2]= & _T6C;_T70[3]= & _T6D;_T70[4]= & _T6E;_T70[5]= & _T6F;_T40= e1;_T41= _T40->loc;_T42= _tag_fat(_T70,sizeof(void*),6);Cyc_Tcexp_err_and_explain(_T41,_T42);}}}}}}goto _TLC9;_TLC8: _TLC9: _T43= 
# 606
Cyc_Tcutil_type_kind(t1_elt);_T44= & Cyc_Kinds_mk;_T45= (struct Cyc_Absyn_Kind*)_T44;_T46= Cyc_Kinds_kind_leq(_T43,_T45);if(_T46)goto _TLCA;else{goto _TLCC;}
_TLCC:{struct Cyc_Warn_String_Warn_Warg_struct _T6A;_T6A.tag= 0;({__typeof__(_tag_fat("can't perform arithmetic on abstract pointer type",sizeof(char),50U))_T6B=_tag_fat("can't perform arithmetic on abstract pointer type",sizeof(char),50U);_T6A.f1= _T6B;});_T47= _T6A;}{struct Cyc_Warn_String_Warn_Warg_struct _T6A=_T47;void*_T6B[1];_T6B[0]= & _T6A;_T48= e1;_T49= _T48->loc;_T4A= _tag_fat(_T6B,sizeof(void*),1);Cyc_Warn_err2(_T49,_T4A);}goto _TLCB;_TLCA: _TLCB: _T4B= 
Cyc_Tcenv_curr_aquals_bounds(te);_T4C= t1;_T4D= (intptr_t)1;_T4E= Cyc_Tcutil_is_noalias_pointer(_T4B,_T4C,_T4D);if(!_T4E)goto _TLCD;{struct Cyc_Warn_String_Warn_Warg_struct _T6A;_T6A.tag= 0;
({__typeof__(_tag_fat("can't perform arithmetic on unique pointer",sizeof(char),43U))_T6B=_tag_fat("can't perform arithmetic on unique pointer",sizeof(char),43U);_T6A.f1= _T6B;});_T4F= _T6A;}{struct Cyc_Warn_String_Warn_Warg_struct _T6A=_T4F;void*_T6B[1];_T6B[0]= & _T6A;_T50= e1;_T51= _T50->loc;_T52= _tag_fat(_T6B,sizeof(void*),1);Cyc_Warn_err2(_T51,_T52);}goto _TLCE;_TLCD: _TLCE: _T53= 
# 612
Cyc_Tcutil_is_fat_pointer_type(t1);_T54= Cyc_Tcutil_is_fat_pointer_type(t2);if(_T53 ^ _T54)goto _TLCF;else{goto _TLD1;}
_TLD1: _T55= Cyc_Absyn_sint_type;return _T55;_TLCF: _T56= 
# 615
Cyc_Tcutil_is_fat_pointer_type(t1);if(!_T56)goto _TLD2;_T57= e1;_T58= 
# 617
Cyc_Tcutil_pointer_elt_type(t1);_T59= Cyc_Tcutil_pointer_region(t1);_T5A= Cyc_Tcutil_pointer_aqual(t1);_T5B= (uintptr_t)0U;_T5C= 
Cyc_Absyn_empty_tqual(_T5B);_T5D= Cyc_Absyn_false_type;_T5E= Cyc_Tcexp_relqual(t1);_T5F= 
# 617
Cyc_Absyn_star_type(_T58,_T59,_T5A,_T5C,_T5D,_T5E);
# 616
Cyc_Tcutil_unchecked_cast(_T57,_T5F,4U);goto _TLD3;
# 621
_TLD2: _T60= e2;_T61= 
Cyc_Tcutil_pointer_elt_type(t2);_T62= Cyc_Tcutil_pointer_region(t2);_T63= Cyc_Tcutil_pointer_aqual(t2);_T64= (uintptr_t)0U;_T65= 
Cyc_Absyn_empty_tqual(_T64);_T66= Cyc_Absyn_false_type;_T67= Cyc_Tcexp_relqual(t2);_T68= 
# 622
Cyc_Absyn_star_type(_T61,_T62,_T63,_T65,_T66,_T67);
# 621
Cyc_Tcutil_unchecked_cast(_T60,_T68,4U);_TLD3: _T69= Cyc_Absyn_sint_type;
# 627
return _T69;}}}}}
# 630
static void*Cyc_Tcexp_tcCmpBinop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;intptr_t _T6;intptr_t _T7;void*_T8;struct Cyc_Absyn_Kind*_T9;enum Cyc_Absyn_KindQual _TA;int _TB;struct Cyc_Absyn_Kind*_TC;enum Cyc_Absyn_KindQual _TD;int _TE;intptr_t _TF;intptr_t _T10;void*_T11;enum Cyc_Absyn_Coercion _T12;int _T13;enum Cyc_Absyn_Coercion _T14;int _T15;void*_T16;void*_T17;struct _tuple0 _T18;void*_T19;int*_T1A;unsigned _T1B;void*_T1C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D;void*_T1E;int*_T1F;int _T20;void*_T21;int*_T22;int _T23;void*_T24;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T25;void*_T26;int*_T27;int _T28;void*_T29;void*_T2A;int*_T2B;int _T2C;void*_T2D;struct Cyc_Absyn_PtrInfo _T2E;void*_T2F;struct Cyc_Absyn_PtrInfo _T30;enum Cyc_Absyn_Coercion _T31;int _T32;enum Cyc_Absyn_Coercion _T33;int _T34;void*_T35;enum Cyc_Absyn_Coercion _T36;int _T37;void*_T38;enum Cyc_Absyn_Coercion _T39;int _T3A;void*_T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;struct Cyc_Warn_Typ_Warn_Warg_struct _T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct Cyc_Warn_Typ_Warn_Warg_struct _T3F;uintptr_t _T40;struct _fat_ptr _T41;struct Cyc_Core_Opt*_T42;void*_T43;_T0= e1;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);_T3= e2;_T4= _T3->topt;_T5= 
_check_null(_T4);{void*t2=Cyc_Absyn_compress(_T5);_T6= 
Cyc_Tcutil_is_numeric(e1);if(!_T6)goto _TLD4;_T7= Cyc_Tcutil_is_numeric(e2);if(!_T7)goto _TLD4;
Cyc_Tcexp_arith_convert(te,e1,e2);_T8= Cyc_Absyn_sint_type;
return _T8;_TLD4: _T9= 
# 637
Cyc_Tcutil_type_kind(t1);_TA= _T9->kind;_TB= (int)_TA;if(_TB!=2)goto _TLD6;_TC= Cyc_Tcutil_type_kind(t2);_TD= _TC->kind;_TE= (int)_TD;if(_TE!=2)goto _TLD6;_TF= 
Cyc_Tcutil_zero_to_null(t2,e1);if(_TF)goto _TLDA;else{goto _TLDB;}_TLDB: _T10= Cyc_Tcutil_zero_to_null(t1,e2);if(_T10)goto _TLDA;else{goto _TLD8;}
_TLDA: _T11= Cyc_Absyn_sint_type;return _T11;_TLD8:{
# 643
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(loc,t1,t2);_T12= c;_T13= (int)_T12;
if(_T13!=0)goto _TLDC;
c= Cyc_Subtype_coercible(loc,t2,t1);_T14= c;_T15= (int)_T14;
if(_T15==0)goto _TLDE;
Cyc_Tcutil_unchecked_cast(e2,t1,c);_T16= Cyc_Absyn_sint_type;
return _T16;_TLDE: goto _TLDD;
# 651
_TLDC: Cyc_Tcutil_unchecked_cast(e1,t2,c);_T17= Cyc_Absyn_sint_type;
return _T17;_TLDD:;}goto _TLD7;_TLD6: _TLD7:{struct _tuple0 _T44;
# 657
({__typeof__(Cyc_Absyn_compress(t1))_T45=Cyc_Absyn_compress(t1);_T44.f0= _T45;});({__typeof__(Cyc_Absyn_compress(t2))_T45=Cyc_Absyn_compress(t2);_T44.f1= _T45;});_T18= _T44;}{struct _tuple0 _T44=_T18;void*_T45;void*_T46;_T19= _T44.f0;_T1A= (int*)_T19;_T1B= *_T1A;switch(_T1B){case 0: _T1C= _T44.f0;_T1D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C;_T1E= _T1D->f1;_T1F= (int*)_T1E;_T20= *_T1F;if(_T20!=4)goto _TLE1;_T21= _T44.f1;_T22= (int*)_T21;_T23= *_T22;if(_T23!=0)goto _TLE3;_T24= _T44.f1;_T25= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24;_T26= _T25->f1;_T27= (int*)_T26;_T28= *_T27;if(_T28!=4)goto _TLE5;_T29= Cyc_Absyn_sint_type;
# 659
return _T29;_TLE5: goto _LL5;_TLE3: goto _LL5;_TLE1: goto _LL5;case 4: _T2A= _T44.f1;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=4)goto _TLE7;_T2D= _T44.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T47=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2D;_T2E= _T47->f1;_T46= _T2E.elt_type;}_T2F= _T44.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T47=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2F;_T30= _T47->f1;_T45= _T30.elt_type;}{void*t1a=_T46;void*t2a=_T45;_T31= 
# 661
Cyc_Subtype_coercible_exact(loc,t1a,t2a);_T32= (int)_T31;if(_T32!=0)goto _TLEB;else{goto _TLEC;}_TLEC: _T33= 
Cyc_Subtype_coercible_exact(loc,t2a,t1a);_T34= (int)_T33;
# 661
if(_T34!=0)goto _TLEB;else{goto _TLE9;}
# 664
_TLEB: _T35= Cyc_Absyn_sint_type;return _T35;_TLE9: goto _LL6;}_TLE7: goto _LL5;default: _LL5: _LL6: {
# 668
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(loc,t1,t2);_T36= c;_T37= (int)_T36;
if(_T37==0)goto _TLED;
Cyc_Tcutil_unchecked_cast(e1,t2,c);_T38= Cyc_Absyn_sint_type;
return _T38;
# 673
_TLED: c= Cyc_Subtype_coercible(loc,t2,t1);_T39= c;_T3A= (int)_T39;
if(_T3A==0)goto _TLEF;
Cyc_Tcutil_unchecked_cast(e2,t1,c);_T3B= Cyc_Absyn_sint_type;
return _T3B;_TLEF: goto _LL0;}}_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;
# 682
({__typeof__(_tag_fat("comparison not allowed between ",sizeof(char),32U))_T45=_tag_fat("comparison not allowed between ",sizeof(char),32U);_T44.f1= _T45;});_T3C= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T3C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T45;_T45.tag= 2;_T45.f1= t1;_T3D= _T45;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T45=_T3D;{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;({__typeof__(_tag_fat(" and ",sizeof(char),6U))_T47=_tag_fat(" and ",sizeof(char),6U);_T46.f1= _T47;});_T3E= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T3E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T47;_T47.tag= 2;_T47.f1= t2;_T3F= _T47;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T47=_T3F;void*_T48[4];_T48[0]= & _T44;_T48[1]= & _T45;_T48[2]= & _T46;_T48[3]= & _T47;_T40= loc;_T41= _tag_fat(_T48,sizeof(void*),4);Cyc_Tcexp_err_and_explain(_T40,_T41);}}}}_T42= 
Cyc_Tcenv_lookup_opt_type_vars(te);_T43= Cyc_Absyn_wildtyp(_T42);return _T43;}}}extern intptr_t Cyc_Tcutil_is_integral(struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Tcutil_is_integral__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tcutil_is_integral((struct Cyc_Absyn_Exp*)a0));}const struct _CycFn Cyc_Tcutil_is_integral__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_is_integral__entry,(void(*)(void))Cyc_Tcutil_is_integral};
# 688
static void*Cyc_Tcexp_tcBinPrimop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,enum Cyc_Absyn_Primop*p,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){enum Cyc_Absyn_Primop*_T0;int _T1;void*_T2;void*_T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;const struct _CycFn*_T8;void*_T9;struct Cyc_Tc_TcContext*_TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;const struct _CycFn*_TE;int*_TF;int _T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;void*_T12;int*_T13;int _T14;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15;void*_T16;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T17;enum Cyc_Absyn_Sign _T18;enum Cyc_Absyn_Primop*_T19;void*_T1A;void*_T1B;struct Cyc_Tc_TcContext*_T1C;struct Cyc_Tcenv_Tenv*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Exp*_T1F;const struct _CycFn*_T20;int*_T21;int _T22;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T23;void*_T24;int*_T25;int _T26;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T27;void*_T28;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T29;enum Cyc_Absyn_Sign _T2A;enum Cyc_Absyn_Primop*_T2B;void*_T2C;void*_T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Tcenv_Tenv*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;const struct _CycFn*_T32;void*_T33;intptr_t _T34;void*_T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T37;struct Cyc_Absyn_Exp*_T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Tcenv_Tenv*_T3A;struct Cyc_Absyn_Exp*_T3B;uintptr_t _T3C;struct _fat_ptr _T3D;intptr_t _T3E;void*_T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct Cyc_Tcenv_Tenv*_T44;struct Cyc_Absyn_Exp*_T45;uintptr_t _T46;struct _fat_ptr _T47;struct Cyc_Absyn_Exp*_T48;void*_T49;void*_T4A;void*_T4B;struct _tuple0 _T4C;struct Cyc_Absyn_Exp*_T4D;void*_T4E;void*_T4F;struct Cyc_Absyn_Exp*_T50;void*_T51;void*_T52;void*_T53;int*_T54;int _T55;void*_T56;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T57;void*_T58;int*_T59;int _T5A;void*_T5B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5C;void*_T5D;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T5E;enum Cyc_Absyn_Sign _T5F;void*_T60;int*_T61;unsigned _T62;void*_T63;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T64;void*_T65;int*_T66;int _T67;void*_T68;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T69;void*_T6A;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T6B;enum Cyc_Absyn_Sign _T6C;void*_T6D;int*_T6E;unsigned _T6F;void*_T70;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T71;void*_T72;int*_T73;int _T74;void*_T75;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T76;void*_T77;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T78;enum Cyc_Absyn_Sign _T79;void*_T7A;int*_T7B;int _T7C;void*_T7D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7E;void*_T7F;int*_T80;int _T81;void*_T82;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T83;void*_T84;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T85;enum Cyc_Absyn_Sign _T86;void*_T87;int*_T88;int _T89;void*_T8A;int*_T8B;int _T8C;void*_T8D;int*_T8E;int _T8F;void*_T90;int*_T91;int _T92;enum Cyc_Absyn_Primop*_T93;enum Cyc_Absyn_Primop _T94;int _T95;enum Cyc_Absyn_Primop*_T96;enum Cyc_Absyn_Primop*_T97;enum Cyc_Absyn_Primop _T98;int _T99;enum Cyc_Absyn_Primop*_T9A;enum Cyc_Absyn_Primop*_T9B;enum Cyc_Absyn_Primop _T9C;int _T9D;enum Cyc_Absyn_Primop*_T9E;enum Cyc_Absyn_Primop*_T9F;enum Cyc_Absyn_Primop _TA0;int _TA1;enum Cyc_Absyn_Primop*_TA2;void*_TA3;struct Cyc_Warn_String_Warn_Warg_struct _TA4;struct _fat_ptr _TA5;_T0= p;{
enum Cyc_Absyn_Primop _TA6=*_T0;_T1= (int)_TA6;switch(_T1){case Cyc_Absyn_Plus: _T2= 
# 691
Cyc_Tcexp_tcPlus(ctx,te,e1,e2);return _T2;case Cyc_Absyn_Minus: _T3= 
# 693
Cyc_Tcexp_tcMinus(ctx,te,topt,e1,e2);return _T3;case Cyc_Absyn_Times: _T4= ctx;_T5= te;_T6= e1;_T7= e2;_T8= & Cyc_Tcutil_is_numeric__fn;_T9= 
# 696
Cyc_Tcexp_tcArithBinop(_T4,_T5,_T6,_T7,_T8);return _T9;case Cyc_Absyn_UDiv: goto _LLA;case Cyc_Absyn_Div: _LLA: _TA= ctx;_TB= te;_TC= e1;_TD= e2;_TE= & Cyc_Tcutil_is_numeric__fn;{
# 700
void*res=Cyc_Tcexp_tcArithBinop(_TA,_TB,_TC,_TD,_TE);
void*_TA7=Cyc_Absyn_compress(res);_TF= (int*)_TA7;_T10= *_TF;if(_T10!=0)goto _TLF2;_T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA7;_T12= _T11->f1;_T13= (int*)_T12;_T14= *_T13;if(_T14!=1)goto _TLF4;_T15= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA7;_T16= _T15->f1;_T17= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T16;_T18= _T17->f1;if(_T18!=Cyc_Absyn_Unsigned)goto _TLF6;_T19= p;
# 703
*_T19= 20U;_T1A= res;
return _T1A;_TLF6: goto _LL32;_TLF4: goto _LL32;_TLF2: _LL32: _T1B= res;
# 706
return _T1B;;}case Cyc_Absyn_UMod: goto _LLE;case Cyc_Absyn_Mod: _LLE: _T1C= ctx;_T1D= te;_T1E= e1;_T1F= e2;_T20= & Cyc_Tcutil_is_integral__fn;{
# 712
void*res=Cyc_Tcexp_tcArithBinop(_T1C,_T1D,_T1E,_T1F,_T20);
void*_TA7=Cyc_Absyn_compress(res);_T21= (int*)_TA7;_T22= *_T21;if(_T22!=0)goto _TLF8;_T23= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA7;_T24= _T23->f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=1)goto _TLFA;_T27= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA7;_T28= _T27->f1;_T29= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T28;_T2A= _T29->f1;if(_T2A!=Cyc_Absyn_Unsigned)goto _TLFC;_T2B= p;
# 715
*_T2B= 21U;_T2C= res;
return _T2C;_TLFC: goto _LL37;_TLFA: goto _LL37;_TLF8: _LL37: _T2D= res;
# 718
return _T2D;;}case Cyc_Absyn_Bitand: goto _LL12;case Cyc_Absyn_Bitor: _LL12: goto _LL14;case Cyc_Absyn_Bitxor: _LL14: _T2E= ctx;_T2F= te;_T30= e1;_T31= e2;_T32= & Cyc_Tcutil_is_integral__fn;_T33= 
# 724
Cyc_Tcexp_tcArithBinop(_T2E,_T2F,_T30,_T31,_T32);return _T33;case Cyc_Absyn_Bitlshift: goto _LL18;case Cyc_Absyn_Bitlrshift: _LL18: _T34= 
# 727
Cyc_Tcutil_is_integral(e1);if(_T34)goto _TLFE;else{goto _TL100;}
_TL100:{struct Cyc_Warn_String_Warn_Warg_struct _TA7;_TA7.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_TA8=_tag_fat("type ",sizeof(char),6U);_TA7.f1= _TA8;});_T36= _TA7;}{struct Cyc_Warn_String_Warn_Warg_struct _TA7=_T36;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _TA8;_TA8.tag= 3;_T38= e1;_TA8.f1= _T38->topt;_T37= _TA8;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _TA8=_T37;{struct Cyc_Warn_String_Warn_Warg_struct _TA9;_TA9.tag= 0;({__typeof__(_tag_fat(" cannot be used with << or >>",sizeof(char),30U))_TAA=_tag_fat(" cannot be used with << or >>",sizeof(char),30U);_TA9.f1= _TAA;});_T39= _TA9;}{struct Cyc_Warn_String_Warn_Warg_struct _TA9=_T39;void*_TAA[3];_TAA[0]= & _TA7;_TAA[1]= & _TA8;_TAA[2]= & _TA9;_T3A= te;_T3B= e1;_T3C= _T3B->loc;_T3D= _tag_fat(_TAA,sizeof(void*),3);_T35= Cyc_Tcexp_expr_err(_T3A,_T3C,0,_T3D);}}}return _T35;_TLFE: _T3E= 
Cyc_Tcutil_is_integral(e2);if(_T3E)goto _TL101;else{goto _TL103;}
_TL103:{struct Cyc_Warn_String_Warn_Warg_struct _TA7;_TA7.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_TA8=_tag_fat("type ",sizeof(char),6U);_TA7.f1= _TA8;});_T40= _TA7;}{struct Cyc_Warn_String_Warn_Warg_struct _TA7=_T40;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _TA8;_TA8.tag= 3;_T42= e2;_TA8.f1= _T42->topt;_T41= _TA8;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _TA8=_T41;{struct Cyc_Warn_String_Warn_Warg_struct _TA9;_TA9.tag= 0;({__typeof__(_tag_fat(" cannot be used with << or >>",sizeof(char),30U))_TAA=_tag_fat(" cannot be used with << or >>",sizeof(char),30U);_TA9.f1= _TAA;});_T43= _TA9;}{struct Cyc_Warn_String_Warn_Warg_struct _TA9=_T43;void*_TAA[3];_TAA[0]= & _TA7;_TAA[1]= & _TA8;_TAA[2]= & _TA9;_T44= te;_T45= e2;_T46= _T45->loc;_T47= _tag_fat(_TAA,sizeof(void*),3);_T3F= Cyc_Tcexp_expr_err(_T44,_T46,0,_T47);}}}return _T3F;_TL101: _T48= e1;_T49= _T48->topt;_T4A= 
_check_null(_T49);return _T4A;case Cyc_Absyn_Eq: goto _LL1C;case Cyc_Absyn_Neq: _LL1C: _T4B= 
# 737
Cyc_Tcexp_tcCmpBinop(ctx,te,loc,e1,e2);return _T4B;case Cyc_Absyn_Gt: goto _LL20;case Cyc_Absyn_Lt: _LL20: goto _LL22;case Cyc_Absyn_Gte: _LL22: goto _LL24;case Cyc_Absyn_Lte: _LL24: goto _LL26;case Cyc_Absyn_UGt: _LL26: goto _LL28;case Cyc_Absyn_ULt: _LL28: goto _LL2A;case Cyc_Absyn_UGte: _LL2A: goto _LL2C;case Cyc_Absyn_ULte: _LL2C: {
# 748
void*res=Cyc_Tcexp_tcCmpBinop(ctx,te,loc,e1,e2);{struct _tuple0 _TA7;_T4D= e1;_T4E= _T4D->topt;_T4F= 
_check_null(_T4E);({__typeof__(Cyc_Absyn_compress(_T4F))_TA8=Cyc_Absyn_compress(_T4F);_TA7.f0= _TA8;});_T50= e2;_T51= _T50->topt;_T52= _check_null(_T51);({__typeof__(Cyc_Absyn_compress(_T52))_TA8=Cyc_Absyn_compress(_T52);_TA7.f1= _TA8;});_T4C= _TA7;}{struct _tuple0 _TA7=_T4C;_T53= _TA7.f0;_T54= (int*)_T53;_T55= *_T54;if(_T55!=0)goto _TL104;_T56= _TA7.f0;_T57= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T56;_T58= _T57->f1;_T59= (int*)_T58;_T5A= *_T59;if(_T5A!=1)goto _TL106;_T5B= _TA7.f0;_T5C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5B;_T5D= _T5C->f1;_T5E= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T5D;_T5F= _T5E->f1;if(_T5F!=Cyc_Absyn_Unsigned)goto _TL108;goto _LL3D;_TL108: _T60= _TA7.f1;_T61= (int*)_T60;_T62= *_T61;switch(_T62){case 0: _T63= _TA7.f1;_T64= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T63;_T65= _T64->f1;_T66= (int*)_T65;_T67= *_T66;if(_T67!=1)goto _TL10B;_T68= _TA7.f1;_T69= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T68;_T6A= _T69->f1;_T6B= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T6A;_T6C= _T6B->f1;if(_T6C!=Cyc_Absyn_Unsigned)goto _TL10D;goto _LL3C;_TL10D: goto _LL42;_TL10B: goto _LL42;case 4: goto _LL40;default: goto _LL42;}goto _TL107;_TL106: _T6D= _TA7.f1;_T6E= (int*)_T6D;_T6F= *_T6E;switch(_T6F){case 0: _T70= _TA7.f1;_T71= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T70;_T72= _T71->f1;_T73= (int*)_T72;_T74= *_T73;if(_T74!=1)goto _TL110;_T75= _TA7.f1;_T76= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T75;_T77= _T76->f1;_T78= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T77;_T79= _T78->f1;if(_T79!=Cyc_Absyn_Unsigned)goto _TL112;goto _LL3C;_TL112: goto _LL42;_TL110: goto _LL42;case 4: goto _LL40;default: goto _LL42;}_TL107: goto _TL105;_TL104: _T7A= _TA7.f1;_T7B= (int*)_T7A;_T7C= *_T7B;if(_T7C!=0)goto _TL114;_T7D= _TA7.f1;_T7E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7D;_T7F= _T7E->f1;_T80= (int*)_T7F;_T81= *_T80;if(_T81!=1)goto _TL116;_T82= _TA7.f1;_T83= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82;_T84= _T83->f1;_T85= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T84;_T86= _T85->f1;if(_T86!=Cyc_Absyn_Unsigned)goto _TL118;_LL3C: _LL3D: goto _LL3F;_TL118: _T87= _TA7.f0;_T88= (int*)_T87;_T89= *_T88;if(_T89!=4)goto _TL11A;goto _LL3E;_TL11A: goto _LL42;_TL116: _T8A= _TA7.f0;_T8B= (int*)_T8A;_T8C= *_T8B;if(_T8C!=4)goto _TL11C;goto _LL3E;_TL11C: goto _LL42;_TL114: _T8D= _TA7.f0;_T8E= (int*)_T8D;_T8F= *_T8E;if(_T8F!=4)goto _TL11E;_LL3E: _LL3F: goto _LL41;_TL11E: _T90= _TA7.f1;_T91= (int*)_T90;_T92= *_T91;if(_T92!=4)goto _TL120;_LL40: _LL41: _T93= p;_T94= *_T93;_T95= (int)_T94;
# 754
if(_T95!=7)goto _TL122;_T96= p;
*_T96= 22U;goto _TL123;_TL122: _TL123: _T97= p;_T98= *_T97;_T99= (int)_T98;
if(_T99!=8)goto _TL124;_T9A= p;
*_T9A= 23U;goto _TL125;_TL124: _TL125: _T9B= p;_T9C= *_T9B;_T9D= (int)_T9C;
if(_T9D!=9)goto _TL126;_T9E= p;
*_T9E= 24U;goto _TL127;_TL126: _TL127: _T9F= p;_TA0= *_T9F;_TA1= (int)_TA0;
if(_TA1!=10)goto _TL128;_TA2= p;
*_TA2= 25U;goto _TL129;_TL128: _TL129: goto _LL39;_TL120: _LL42: goto _LL39;_TL105: _LL39:;}_TA3= res;
# 766
return _TA3;}default:{struct Cyc_Warn_String_Warn_Warg_struct _TA7;_TA7.tag= 0;
# 768
({__typeof__(_tag_fat("bad binary primop",sizeof(char),18U))_TA8=_tag_fat("bad binary primop",sizeof(char),18U);_TA7.f1= _TA8;});_TA4= _TA7;}{struct Cyc_Warn_String_Warn_Warg_struct _TA7=_TA4;void*_TA8[1];_TA8[0]= & _TA7;_TA5= _tag_fat(_TA8,sizeof(void*),1);Cyc_Warn_impos2(_TA5);}};}}
# 772
static void*Cyc_Tcexp_tcPrimop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,enum Cyc_Absyn_Primop*p,struct Cyc_List_List*es){enum Cyc_Absyn_Primop*_T0;enum Cyc_Absyn_Primop _T1;int _T2;int _T3;struct Cyc_List_List*_T4;void*_T5;intptr_t _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Typ_Warn_Warg_struct _T8;struct Cyc_Absyn_Exp*_T9;uintptr_t _TA;struct _fat_ptr _TB;void*_TC;struct Cyc_Tc_TcContext*_TD;struct Cyc_Tcenv_Tenv*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_List_List*_T12;int _T13;void*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Tcenv_Tenv*_T16;uintptr_t _T17;void**_T18;struct _fat_ptr _T19;struct Cyc_Tc_TcContext*_T1A;struct Cyc_Tcenv_Tenv*_T1B;uintptr_t _T1C;void**_T1D;enum Cyc_Absyn_Primop*_T1E;enum Cyc_Absyn_Primop _T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;void*_T23;struct Cyc_Tc_TcContext*_T24;struct Cyc_Tcenv_Tenv*_T25;uintptr_t _T26;void**_T27;enum Cyc_Absyn_Primop*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;void*_T31;void*_T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Tcenv_Tenv*_T34;uintptr_t _T35;void**_T36;struct _fat_ptr _T37;_T0= p;_T1= *_T0;_T2= (int)_T1;
# 779
if(_T2!=2)goto _TL12A;_T3= Cyc_List_length(es);if(_T3!=1)goto _TL12A;_T4= 
_check_null(es);_T5= _T4->hd;{struct Cyc_Absyn_Exp*e=(struct Cyc_Absyn_Exp*)_T5;
void*t=Cyc_Tcexp_tcExp(ctx,te,topt,e);_T6= 
Cyc_Tcutil_is_numeric(e);if(_T6)goto _TL12C;else{goto _TL12E;}
_TL12E:{struct Cyc_Warn_String_Warn_Warg_struct _T38;_T38.tag= 0;({__typeof__(_tag_fat("expecting numeric type but found ",sizeof(char),34U))_T39=_tag_fat("expecting numeric type but found ",sizeof(char),34U);_T38.f1= _T39;});_T7= _T38;}{struct Cyc_Warn_String_Warn_Warg_struct _T38=_T7;{struct Cyc_Warn_Typ_Warn_Warg_struct _T39;_T39.tag= 2;_T39.f1= t;_T8= _T39;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T39=_T8;void*_T3A[2];_T3A[0]= & _T38;_T3A[1]= & _T39;_T9= e;_TA= _T9->loc;_TB= _tag_fat(_T3A,sizeof(void*),2);Cyc_Warn_err2(_TA,_TB);}}goto _TL12D;_TL12C: _TL12D: _TC= t;
return _TC;}_TL12A:{
# 786
struct Cyc_List_List*es2=es;_TL132: if(es2!=0)goto _TL130;else{goto _TL131;}
_TL130: _TD= ctx;_TE= te;_TF= es2;_T10= _TF->hd;_T11= (struct Cyc_Absyn_Exp*)_T10;Cyc_Tcexp_tcExp(_TD,_TE,0,_T11);_T12= es2;
# 786
es2= _T12->tl;goto _TL132;_TL131:;}{
# 788
int _T38=Cyc_List_length(es);_T13= (int)_T38;switch(_T13){case 0:{struct Cyc_Warn_String_Warn_Warg_struct _T39;_T39.tag= 0;
# 790
({__typeof__(_tag_fat("primitive operator has 0 arguments",sizeof(char),35U))_T3A=_tag_fat("primitive operator has 0 arguments",sizeof(char),35U);_T39.f1= _T3A;});_T15= _T39;}{struct Cyc_Warn_String_Warn_Warg_struct _T39=_T15;void*_T3A[1];_T3A[0]= & _T39;_T16= te;_T17= loc;_T18= topt;_T19= _tag_fat(_T3A,sizeof(void*),1);_T14= Cyc_Tcexp_expr_err(_T16,_T17,_T18,_T19);}return _T14;case 1: _T1A= ctx;_T1B= te;_T1C= loc;_T1D= topt;_T1E= p;_T1F= *_T1E;_T20= 
# 792
_check_null(es);_T21= _T20->hd;_T22= (struct Cyc_Absyn_Exp*)_T21;_T23= Cyc_Tcexp_tcUnPrimop(_T1A,_T1B,_T1C,_T1D,_T1F,_T22);return _T23;case 2: _T24= ctx;_T25= te;_T26= loc;_T27= topt;_T28= p;_T29= 
# 794
_check_null(es);_T2A= _T29->hd;_T2B= (struct Cyc_Absyn_Exp*)_T2A;_T2C= es;_T2D= _T2C->tl;_T2E= _check_null(_T2D);_T2F= _T2E->hd;_T30= (struct Cyc_Absyn_Exp*)_T2F;_T31= Cyc_Tcexp_tcBinPrimop(_T24,_T25,_T26,_T27,_T28,_T2B,_T30);return _T31;default:{struct Cyc_Warn_String_Warn_Warg_struct _T39;_T39.tag= 0;
# 796
({__typeof__(_tag_fat("primitive operator has > 2 arguments",sizeof(char),37U))_T3A=_tag_fat("primitive operator has > 2 arguments",sizeof(char),37U);_T39.f1= _T3A;});_T33= _T39;}{struct Cyc_Warn_String_Warn_Warg_struct _T39=_T33;void*_T3A[1];_T3A[0]= & _T39;_T34= te;_T35= loc;_T36= topt;_T37= _tag_fat(_T3A,sizeof(void*),1);_T32= Cyc_Tcexp_expr_err(_T34,_T35,_T36,_T37);}return _T32;};}}struct _tuple21{struct Cyc_Absyn_Tqual f0;void*f1;};
# 800
static intptr_t Cyc_Tcexp_check_writable_aggr(uintptr_t loc,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;void*_TA;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TB;union Cyc_Absyn_AggrInfo _TC;struct _union_AggrInfo_KnownAggr _TD;unsigned _TE;void*_TF;void*_T10;union Cyc_Absyn_AggrInfo _T11;struct _union_AggrInfo_KnownAggr _T12;struct Cyc_Absyn_Aggrdecl**_T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_Absyn_AggrdeclImpl*_T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T17;uintptr_t _T18;struct _fat_ptr _T19;intptr_t _T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;void*_T1D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1E;void*_T1F;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T20;union Cyc_Absyn_DatatypeFieldInfo _T21;struct _union_DatatypeFieldInfo_KnownDatatypefield _T22;unsigned _T23;void*_T24;void*_T25;union Cyc_Absyn_DatatypeFieldInfo _T26;struct _union_DatatypeFieldInfo_KnownDatatypefield _T27;struct _tuple2 _T28;struct Cyc_Absyn_Datatypefield*_T29;struct Cyc_List_List*_T2A;void*_T2B;struct Cyc_Absyn_Tqual _T2C;intptr_t _T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct Cyc_Warn_Qvar_Warn_Warg_struct _T2F;struct Cyc_Absyn_Datatypefield*_T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;uintptr_t _T32;struct _fat_ptr _T33;intptr_t _T34;intptr_t _T35;intptr_t _T36;struct Cyc_List_List*_T37;intptr_t _T38;void*_T39;struct Cyc_List_List*_T3A;void*_T3B;struct Cyc_Absyn_Aggrfield*_T3C;struct Cyc_Absyn_Tqual _T3D;intptr_t _T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct Cyc_Absyn_Aggrfield*_T41;struct _fat_ptr*_T42;uintptr_t _T43;struct _fat_ptr _T44;intptr_t _T45;uintptr_t _T46;struct Cyc_Absyn_Aggrfield*_T47;void*_T48;intptr_t _T49;intptr_t _T4A;struct Cyc_List_List*_T4B;intptr_t _T4C;void*_T4D;struct Cyc_Absyn_ArrayInfo _T4E;struct Cyc_Absyn_ArrayInfo _T4F;struct Cyc_Absyn_Tqual _T50;intptr_t _T51;struct Cyc_Warn_String_Warn_Warg_struct _T52;uintptr_t _T53;struct _fat_ptr _T54;intptr_t _T55;intptr_t _T56;intptr_t _T57;
t= Cyc_Absyn_compress(t);{struct Cyc_Absyn_Tqual _T58;void*_T59;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 24: _T8= t;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f1;_TB= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TA;_TC= _TB->f1;_TD= _TC.KnownAggr;_TE= _TD.tag;if(_TE!=2)goto _TL136;_TF= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T10= _T5A->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T5B=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T10;_T11= _T5B->f1;_T12= _T11.KnownAggr;_T13= _T12.val;{struct Cyc_Absyn_Aggrdecl*_T5C=*_T13;_T59= _T5C;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T59;_T14= ad;_T15= _T14->impl;
# 804
if(_T15!=0)goto _TL138;{struct Cyc_Warn_String_Warn_Warg_struct _T5A;_T5A.tag= 0;
({__typeof__(_tag_fat("attempt to write abstract ",sizeof(char),27U))_T5B=_tag_fat("attempt to write abstract ",sizeof(char),27U);_T5A.f1= _T5B;});_T16= _T5A;}{struct Cyc_Warn_String_Warn_Warg_struct _T5A=_T16;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T5B;_T5B.tag= 6;_T5B.f1= ad;_T17= _T5B;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T5B=_T17;void*_T5C[2];_T5C[0]= & _T5A;_T5C[1]= & _T5B;_T18= loc;_T19= _tag_fat(_T5C,sizeof(void*),2);Cyc_Warn_err2(_T18,_T19);}}_T1A= (intptr_t)0;
return _T1A;_TL138: _T1B= ad;_T1C= _T1B->impl;_T59= _T1C->fields;goto _LL4;}_TL136: goto _LL9;case 23: _T1D= t;_T1E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1D;_T1F= _T1E->f1;_T20= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T1F;_T21= _T20->f1;_T22= _T21.KnownDatatypefield;_T23= _T22.tag;if(_T23!=2)goto _TL13A;_T24= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24;_T25= _T5A->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T5B=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T25;_T26= _T5B->f1;_T27= _T26.KnownDatatypefield;_T28= _T27.val;_T59= _T28.f1;}}{struct Cyc_Absyn_Datatypefield*df=_T59;_T29= df;{
# 821
struct Cyc_List_List*fs=_T29->typs;_TL13F: if(fs!=0)goto _TL13D;else{goto _TL13E;}
_TL13D: _T2A= fs;_T2B= _T2A->hd;{struct _tuple21*_T5A=(struct _tuple21*)_T2B;void*_T5B;struct Cyc_Absyn_Tqual _T5C;{struct _tuple21 _T5D=*_T5A;_T5C= _T5D.f0;_T5B= _T5D.f1;}{struct Cyc_Absyn_Tqual tq=_T5C;void*t=_T5B;_T2C= tq;_T2D= _T2C.real_const;
if(!_T2D)goto _TL140;{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;
({__typeof__(_tag_fat("attempt to overwrite a datatype field (",sizeof(char),40U))_T5E=_tag_fat("attempt to overwrite a datatype field (",sizeof(char),40U);_T5D.f1= _T5E;});_T2E= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T2E;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5E;_T5E.tag= 1;_T30= df;_T5E.f1= _T30->name;_T2F= _T5E;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5E=_T2F;{struct Cyc_Warn_String_Warn_Warg_struct _T5F;_T5F.tag= 0;
({__typeof__(_tag_fat(") with a const member",sizeof(char),22U))_T60=_tag_fat(") with a const member",sizeof(char),22U);_T5F.f1= _T60;});_T31= _T5F;}{struct Cyc_Warn_String_Warn_Warg_struct _T5F=_T31;void*_T60[3];_T60[0]= & _T5D;_T60[1]= & _T5E;_T60[2]= & _T5F;_T32= loc;_T33= _tag_fat(_T60,sizeof(void*),3);Cyc_Warn_err2(_T32,_T33);}}}_T34= (intptr_t)0;
return _T34;_TL140: _T35= 
# 828
Cyc_Tcexp_check_writable_aggr(loc,t);if(_T35)goto _TL142;else{goto _TL144;}
_TL144: _T36= (intptr_t)0;return _T36;_TL142:;}}_T37= fs;
# 821
fs= _T37->tl;goto _TL13F;_TL13E:;}_T38= (intptr_t)1;
# 831
return _T38;}_TL13A: goto _LL9;default: goto _LL9;};case 7: _T39= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T5A=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T39;_T59= _T5A->f3;}_LL4: {struct Cyc_List_List*fs=_T59;
# 810
_TL148: if(fs!=0)goto _TL146;else{goto _TL147;}
_TL146: _T3A= fs;_T3B= _T3A->hd;{struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_T3B;_T3C= f;_T3D= _T3C->tq;_T3E= _T3D.real_const;
if(!_T3E)goto _TL149;{struct Cyc_Warn_String_Warn_Warg_struct _T5A;_T5A.tag= 0;
({__typeof__(_tag_fat("attempt to overwrite an aggregate with const member ",sizeof(char),53U))_T5B=_tag_fat("attempt to overwrite an aggregate with const member ",sizeof(char),53U);_T5A.f1= _T5B;});_T3F= _T5A;}{struct Cyc_Warn_String_Warn_Warg_struct _T5A=_T3F;{struct Cyc_Warn_String_Warn_Warg_struct _T5B;_T5B.tag= 0;_T41= f;_T42= _T41->name;_T5B.f1= *_T42;_T40= _T5B;}{struct Cyc_Warn_String_Warn_Warg_struct _T5B=_T40;void*_T5C[2];_T5C[0]= & _T5A;_T5C[1]= & _T5B;_T43= loc;_T44= _tag_fat(_T5C,sizeof(void*),2);Cyc_Warn_err2(_T43,_T44);}}_T45= (intptr_t)0;
return _T45;_TL149: _T46= loc;_T47= f;_T48= _T47->type;_T49= 
# 816
Cyc_Tcexp_check_writable_aggr(_T46,_T48);if(_T49)goto _TL14B;else{goto _TL14D;}
_TL14D: _T4A= (intptr_t)0;return _T4A;_TL14B:;}_T4B= fs;
# 810
fs= _T4B->tl;goto _TL148;_TL147: _T4C= (intptr_t)1;
# 819
return _T4C;}case 5: _T4D= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T5A=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T4D;_T4E= _T5A->f1;_T59= _T4E.elt_type;_T4F= _T5A->f1;_T58= _T4F.tq;}{void*elt_type=_T59;struct Cyc_Absyn_Tqual tq=_T58;_T50= tq;_T51= _T50.real_const;
# 833
if(!_T51)goto _TL14E;{struct Cyc_Warn_String_Warn_Warg_struct _T5A;_T5A.tag= 0;
({__typeof__(_tag_fat("attempt to overwrite a const array",sizeof(char),35U))_T5B=_tag_fat("attempt to overwrite a const array",sizeof(char),35U);_T5A.f1= _T5B;});_T52= _T5A;}{struct Cyc_Warn_String_Warn_Warg_struct _T5A=_T52;void*_T5B[1];_T5B[0]= & _T5A;_T53= loc;_T54= _tag_fat(_T5B,sizeof(void*),1);Cyc_Warn_err2(_T53,_T54);}_T55= (intptr_t)0;
return _T55;_TL14E: _T56= 
# 837
Cyc_Tcexp_check_writable_aggr(loc,elt_type);return _T56;}default: _LL9: _T57= (intptr_t)1;
# 839
return _T57;};}}
# 845
static void Cyc_Tcexp_check_writable(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;uintptr_t _T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;intptr_t _T5;struct Cyc_Absyn_Exp*_T6;int*_T7;unsigned _T8;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T9;void*_TA;int*_TB;unsigned _TC;void*_TD;void*_TE;void*_TF;void*_T10;struct Cyc_Absyn_Vardecl*_T11;struct Cyc_Absyn_Tqual _T12;intptr_t _T13;struct Cyc_Absyn_Exp*_T14;void*_T15;void*_T16;int*_T17;unsigned _T18;struct Cyc_Absyn_PtrInfo _T19;struct Cyc_Absyn_ArrayInfo _T1A;struct Cyc_Absyn_Tqual _T1B;intptr_t _T1C;struct Cyc_Absyn_Exp*_T1D;void*_T1E;void*_T1F;int*_T20;unsigned _T21;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22;void*_T23;int*_T24;int _T25;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26;void*_T27;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T28;union Cyc_Absyn_AggrInfo _T29;struct _union_AggrInfo_KnownAggr _T2A;unsigned _T2B;void*_T2C;union Cyc_Absyn_AggrInfo _T2D;struct _union_AggrInfo_KnownAggr _T2E;struct Cyc_Absyn_Aggrfield*_T2F;struct Cyc_Absyn_Aggrdecl**_T30;struct Cyc_Absyn_Aggrdecl*_T31;struct _fat_ptr*_T32;struct Cyc_Absyn_Aggrfield*_T33;struct Cyc_Absyn_Tqual _T34;intptr_t _T35;struct Cyc_Absyn_Aggrfield*_T36;struct Cyc_Absyn_Tqual _T37;intptr_t _T38;struct Cyc_Absyn_Exp*_T39;void*_T3A;void*_T3B;int*_T3C;int _T3D;struct Cyc_Absyn_PtrInfo _T3E;struct Cyc_Absyn_PtrInfo _T3F;struct Cyc_Absyn_Tqual _T40;intptr_t _T41;int*_T42;unsigned _T43;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T44;void*_T45;int*_T46;int _T47;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T48;void*_T49;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T4A;union Cyc_Absyn_AggrInfo _T4B;struct _union_AggrInfo_KnownAggr _T4C;unsigned _T4D;void*_T4E;union Cyc_Absyn_AggrInfo _T4F;struct _union_AggrInfo_KnownAggr _T50;struct Cyc_Absyn_Aggrfield*_T51;struct Cyc_Absyn_Aggrdecl**_T52;struct Cyc_Absyn_Aggrdecl*_T53;struct _fat_ptr*_T54;struct Cyc_Absyn_Aggrfield*_T55;struct Cyc_Absyn_Tqual _T56;intptr_t _T57;struct Cyc_Absyn_Aggrfield*_T58;struct Cyc_Absyn_Tqual _T59;intptr_t _T5A;struct Cyc_Absyn_Exp*_T5B;void*_T5C;void*_T5D;int*_T5E;unsigned _T5F;struct Cyc_Absyn_PtrInfo _T60;struct Cyc_Absyn_ArrayInfo _T61;struct Cyc_Absyn_Tqual _T62;intptr_t _T63;struct Cyc_Warn_String_Warn_Warg_struct _T64;struct Cyc_Warn_Exp_Warn_Warg_struct _T65;struct Cyc_Absyn_Exp*_T66;uintptr_t _T67;struct _fat_ptr _T68;_T0= e;_T1= _T0->loc;_T2= e;_T3= _T2->topt;_T4= 
# 848
_check_null(_T3);_T5= Cyc_Tcexp_check_writable_aggr(_T1,_T4);if(_T5)goto _TL150;else{goto _TL152;}
_TL152: return;_TL150: _T6= e;{
void*_T69=_T6->r;struct _fat_ptr*_T6A;struct Cyc_Absyn_Exp*_T6B;struct Cyc_Absyn_Exp*_T6C;struct Cyc_Absyn_Vardecl*_T6D;_T7= (int*)_T69;_T8= *_T7;switch(_T8){case 1: _T9= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T69;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T69;_TD= _T6E->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T6F=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_TD;_T6D= _T6F->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T6D;_T6D= vd;goto _LL4;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T69;_TE= _T6E->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T6F=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TE;_T6D= _T6F->f1;}}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T6D;_T6D= vd;goto _LL6;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T69;_TF= _T6E->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T6F=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_TF;_T6D= _T6F->f1;}}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T6D;_T6D= vd;goto _LL8;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T69;_T10= _T6E->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T6F=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T10;_T6D= _T6F->f1;}}_LL8: {struct Cyc_Absyn_Vardecl*vd=_T6D;_T11= vd;_T12= _T11->tq;_T13= _T12.real_const;
# 858
if(_T13)goto _TL155;else{goto _TL157;}
_TL157: return;_TL155: goto _LL0;}default: goto _LL15;};case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T69;_T6C= _T6E->f1;_T6B= _T6E->f2;}{struct Cyc_Absyn_Exp*e1=_T6C;struct Cyc_Absyn_Exp*e2=_T6B;_T14= e1;_T15= _T14->topt;_T16= 
# 862
_check_null(_T15);{void*_T6E=Cyc_Absyn_compress(_T16);struct Cyc_Absyn_Tqual _T6F;_T17= (int*)_T6E;_T18= *_T17;switch(_T18){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T70=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6E;_T19= _T70->f1;_T6F= _T19.elt_tq;}{struct Cyc_Absyn_Tqual tq=_T6F;_T6F= tq;goto _LL1B;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T70=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T6E;_T1A= _T70->f1;_T6F= _T1A.tq;}_LL1B: {struct Cyc_Absyn_Tqual tq=_T6F;_T1B= tq;_T1C= _T1B.real_const;
# 866
if(_T1C)goto _TL159;else{goto _TL15B;}
_TL15B: return;_TL159: goto _LL17;}default: goto _LL17;}_LL17:;}goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T69;_T6C= _T6E->f1;_T6A= _T6E->f2;}{struct Cyc_Absyn_Exp*e1=_T6C;struct _fat_ptr*f=_T6A;_T1D= e1;_T1E= _T1D->topt;_T1F= 
# 874
_check_null(_T1E);{void*_T6E=Cyc_Absyn_compress(_T1F);struct Cyc_List_List*_T6F;struct Cyc_Absyn_Aggrdecl**_T70;_T20= (int*)_T6E;_T21= *_T20;switch(_T21){case 0: _T22= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6E;_T23= _T22->f1;_T24= (int*)_T23;_T25= *_T24;if(_T25!=24)goto _TL15D;_T26= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6E;_T27= _T26->f1;_T28= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T27;_T29= _T28->f1;_T2A= _T29.KnownAggr;_T2B= _T2A.tag;if(_T2B!=2)goto _TL15F;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T71=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6E;_T2C= _T71->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T72=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2C;_T2D= _T72->f1;_T2E= _T2D.KnownAggr;_T70= _T2E.val;}}{struct Cyc_Absyn_Aggrdecl**adp=_T70;
# 876
if(adp!=0)goto _TL161;_T2F= 0;goto _TL162;_TL161: _T30= adp;_T31= *_T30;_T32= f;_T2F= Cyc_Absyn_lookup_decl_field(_T31,_T32);_TL162: {struct Cyc_Absyn_Aggrfield*sf=_T2F;
if(sf==0)goto _TL165;else{goto _TL166;}_TL166: _T33= sf;_T34= _T33->tq;_T35= _T34.real_const;if(_T35)goto _TL163;else{goto _TL165;}
_TL165: return;_TL163: goto _LL1E;}}_TL15F: goto _LL23;_TL15D: goto _LL23;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T71=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T6E;_T6F= _T71->f3;}{struct Cyc_List_List*fs=_T6F;
# 881
struct Cyc_Absyn_Aggrfield*sf=Cyc_Absyn_lookup_field(fs,f);
if(sf==0)goto _TL169;else{goto _TL16A;}_TL16A: _T36= sf;_T37= _T36->tq;_T38= _T37.real_const;if(_T38)goto _TL167;else{goto _TL169;}
_TL169: return;_TL167: goto _LL1E;}default: _LL23: goto _LL1E;}_LL1E:;}goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T69;_T6C= _T6E->f1;_T6A= _T6E->f2;}{struct Cyc_Absyn_Exp*e1=_T6C;struct _fat_ptr*f=_T6A;_T39= e1;_T3A= _T39->topt;_T3B= 
# 890
_check_null(_T3A);{void*_T6E=Cyc_Absyn_compress(_T3B);struct Cyc_Absyn_Tqual _T6F;void*_T70;_T3C= (int*)_T6E;_T3D= *_T3C;if(_T3D!=4)goto _TL16B;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T71=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6E;_T3E= _T71->f1;_T70= _T3E.elt_type;_T3F= _T71->f1;_T6F= _T3F.elt_tq;}{void*elt_typ=_T70;struct Cyc_Absyn_Tqual tq=_T6F;_T40= tq;_T41= _T40.real_const;
# 892
if(_T41)goto _TL16D;else{goto _TL16F;}
_TL16F:{void*_T71=Cyc_Absyn_compress(elt_typ);struct Cyc_List_List*_T72;struct Cyc_Absyn_Aggrdecl**_T73;_T42= (int*)_T71;_T43= *_T42;switch(_T43){case 0: _T44= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T71;_T45= _T44->f1;_T46= (int*)_T45;_T47= *_T46;if(_T47!=24)goto _TL171;_T48= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T71;_T49= _T48->f1;_T4A= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T49;_T4B= _T4A->f1;_T4C= _T4B.KnownAggr;_T4D= _T4C.tag;if(_T4D!=2)goto _TL173;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T74=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T71;_T4E= _T74->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T75=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T4E;_T4F= _T75->f1;_T50= _T4F.KnownAggr;_T73= _T50.val;}}{struct Cyc_Absyn_Aggrdecl**adp=_T73;
# 895
if(adp!=0)goto _TL175;_T51= 0;goto _TL176;_TL175: _T52= adp;_T53= *_T52;_T54= f;_T51= Cyc_Absyn_lookup_decl_field(_T53,_T54);_TL176: {struct Cyc_Absyn_Aggrfield*sf=_T51;
if(sf==0)goto _TL179;else{goto _TL17A;}_TL17A: _T55= sf;_T56= _T55->tq;_T57= _T56.real_const;if(_T57)goto _TL177;else{goto _TL179;}
_TL179: return;_TL177: goto _LL2A;}}_TL173: goto _LL2F;_TL171: goto _LL2F;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T74=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T71;_T72= _T74->f3;}{struct Cyc_List_List*fs=_T72;
# 900
struct Cyc_Absyn_Aggrfield*sf=Cyc_Absyn_lookup_field(fs,f);
if(sf==0)goto _TL17D;else{goto _TL17E;}_TL17E: _T58= sf;_T59= _T58->tq;_T5A= _T59.real_const;if(_T5A)goto _TL17B;else{goto _TL17D;}
_TL17D: return;_TL17B: goto _LL2A;}default: _LL2F: goto _LL2A;}_LL2A:;}goto _TL16E;_TL16D: _TL16E: goto _LL25;}_TL16B: goto _LL25;_LL25:;}goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T69;_T6C= _T6E->f1;}{struct Cyc_Absyn_Exp*e1=_T6C;_T5B= e1;_T5C= _T5B->topt;_T5D= 
# 914
_check_null(_T5C);{void*_T6E=Cyc_Absyn_compress(_T5D);struct Cyc_Absyn_Tqual _T6F;_T5E= (int*)_T6E;_T5F= *_T5E;switch(_T5F){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T70=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6E;_T60= _T70->f1;_T6F= _T60.elt_tq;}{struct Cyc_Absyn_Tqual tq=_T6F;_T6F= tq;goto _LL35;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T70=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T6E;_T61= _T70->f1;_T6F= _T61.tq;}_LL35: {struct Cyc_Absyn_Tqual tq=_T6F;_T62= tq;_T63= _T62.real_const;
# 918
if(_T63)goto _TL180;else{goto _TL182;}
_TL182: return;_TL180: goto _LL31;}default: goto _LL31;}_LL31:;}goto _LL0;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T69;_T6C= _T6E->f1;}{struct Cyc_Absyn_Exp*e1=_T6C;_T6C= e1;goto _LL14;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T69;_T6C= _T6E->f1;}_LL14: {struct Cyc_Absyn_Exp*e1=_T6C;
# 928
Cyc_Tcexp_check_writable(te,e1);
return;}default: _LL15: goto _LL0;}_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T69;_T69.tag= 0;
# 933
({__typeof__(_tag_fat("attempt to write a const location: ",sizeof(char),36U))_T6A=_tag_fat("attempt to write a const location: ",sizeof(char),36U);_T69.f1= _T6A;});_T64= _T69;}{struct Cyc_Warn_String_Warn_Warg_struct _T69=_T64;{struct Cyc_Warn_Exp_Warn_Warg_struct _T6A;_T6A.tag= 4;_T6A.f1= e;_T65= _T6A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T6A=_T65;void*_T6B[2];_T6B[0]= & _T69;_T6B[1]= & _T6A;_T66= e;_T67= _T66->loc;_T68= _tag_fat(_T6B,sizeof(void*),2);Cyc_Warn_err2(_T67,_T68);}}}
# 936
static void*Cyc_Tcexp_tcIncrement(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e,enum Cyc_Absyn_Incrementor i){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;intptr_t _T3;void*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Tcenv_Tenv*_T6;uintptr_t _T7;void**_T8;struct _fat_ptr _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;intptr_t _TC;void*_TD;uintptr_t _TE;intptr_t _TF;struct Cyc_Absyn_Exp*_T10;uintptr_t _T11;void*_T12;void*_T13;void*_T14;intptr_t _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Typ_Warn_Warg_struct _T17;struct Cyc_Absyn_Exp*_T18;uintptr_t _T19;struct _fat_ptr _T1A;void*_T1B;void**_T1C;intptr_t _T1D;void*_T1E;void**_T1F;intptr_t _T20;enum Cyc_Absyn_Incrementor _T21;int _T22;enum Cyc_Absyn_Incrementor _T23;int _T24;struct Cyc_Absyn_Kind*_T25;struct Cyc_Absyn_Kind*_T26;struct Cyc_Absyn_Kind*_T27;intptr_t _T28;struct Cyc_Absyn_Exp*_T29;uintptr_t _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct Cyc_List_List*_T2D;void*_T2E;intptr_t _T2F;intptr_t _T30;struct Cyc_Absyn_Exp*_T31;uintptr_t _T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct Cyc_Warn_String_Warn_Warg_struct _T35;struct Cyc_Warn_Typ_Warn_Warg_struct _T36;struct Cyc_Absyn_Exp*_T37;uintptr_t _T38;struct _fat_ptr _T39;void*_T3A;_T0= ctx;_T1= 
# 938
Cyc_Tcenv_enter_lhs(te);_T2= e;Cyc_Tcexp_tcExpNoPromote(_T0,_T1,0,_T2);_T3= 
Cyc_Absyn_is_lvalue(e);if(_T3)goto _TL183;else{goto _TL185;}
_TL185:{struct Cyc_Warn_String_Warn_Warg_struct _T3B;_T3B.tag= 0;({__typeof__(_tag_fat("increment/decrement of non-lvalue",sizeof(char),34U))_T3C=_tag_fat("increment/decrement of non-lvalue",sizeof(char),34U);_T3B.f1= _T3C;});_T5= _T3B;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B=_T5;void*_T3C[1];_T3C[0]= & _T3B;_T6= te;_T7= loc;_T8= topt;_T9= _tag_fat(_T3C,sizeof(void*),1);_T4= Cyc_Tcexp_expr_err(_T6,_T7,_T8,_T9);}return _T4;_TL183:
 Cyc_Tcexp_check_writable(te,e);_TA= e;_TB= _TA->topt;{
void*t=_check_null(_TB);_TC= 
# 944
Cyc_Tcutil_is_numeric(e);if(_TC)goto _TL186;else{goto _TL188;}
_TL188:{void*pb=Cyc_Tcutil_get_pointer_bounds(t);
void*telt=Cyc_Absyn_void_type;_TD= pb;_TE= (uintptr_t)_TD;
if(!_TE)goto _TL189;_TF= Cyc_Tcutil_is_cvar_type(pb);if(!_TF)goto _TL189;_T10= e;_T11= _T10->loc;_T12= pb;_T13= 
# 949
Cyc_Absyn_fatconst();_T14= Cyc_BansheeIf_equality_constraint(_T12,_T13);_T15= Cyc_BansheeIf_add_constraint(_T11,_T14);if(_T15)goto _TL18B;else{goto _TL18D;}
_TL18D:{struct Cyc_Warn_String_Warn_Warg_struct _T3B;_T3B.tag= 0;({__typeof__(_tag_fat("constraint failure: expecting arithmetic or ? type but found ",sizeof(char),62U))_T3C=_tag_fat("constraint failure: expecting arithmetic or ? type but found ",sizeof(char),62U);_T3B.f1= _T3C;});_T16= _T3B;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B=_T16;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3C;_T3C.tag= 2;_T3C.f1= t;_T17= _T3C;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3C=_T17;void*_T3D[2];_T3D[0]= & _T3B;_T3D[1]= & _T3C;_T18= e;_T19= _T18->loc;_T1A= _tag_fat(_T3D,sizeof(void*),2);Cyc_Warn_err2(_T19,_T1A);}}goto _TL18C;_TL18B: _TL18C: goto _TL18A;
# 953
_TL189: _T1B= t;_T1C= & telt;_T1D= Cyc_Tcutil_is_fat_pointer_type_elt(_T1B,_T1C);if(_T1D)goto _TL190;else{goto _TL191;}_TL191: _T1E= t;_T1F= & telt;_T20= 
Cyc_Tcutil_is_zero_pointer_type_elt(_T1E,_T1F);
# 953
if(_T20)goto _TL192;else{goto _TL18E;}_TL192: _T21= i;_T22= (int)_T21;if(_T22==0)goto _TL190;else{goto _TL193;}_TL193: _T23= i;_T24= (int)_T23;if(_T24==1)goto _TL190;else{goto _TL18E;}
# 955
_TL190: _T25= Cyc_Tcutil_type_kind(telt);_T26= & Cyc_Kinds_mk;_T27= (struct Cyc_Absyn_Kind*)_T26;_T28= Cyc_Kinds_kind_leq(_T25,_T27);if(_T28)goto _TL194;else{goto _TL196;}
_TL196: _T29= e;_T2A= _T29->loc;_T2B= _tag_fat("can't perform arithmetic on abstract pointer type",sizeof(char),50U);_T2C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T2A,_T2B,_T2C);goto _TL195;_TL194: _TL195: _T2D= 
Cyc_Tcenv_curr_aquals_bounds(te);_T2E= t;_T2F= (intptr_t)1;_T30= Cyc_Tcutil_is_noalias_pointer(_T2D,_T2E,_T2F);if(!_T30)goto _TL197;_T31= e;_T32= _T31->loc;_T33= 
_tag_fat("can't perform arithmetic on unique pointer",sizeof(char),43U);_T34= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T32,_T33,_T34);goto _TL198;_TL197: _TL198: goto _TL18F;
# 960
_TL18E:{struct Cyc_Warn_String_Warn_Warg_struct _T3B;_T3B.tag= 0;({__typeof__(_tag_fat("expecting arithmetic or ? type but found ",sizeof(char),42U))_T3C=_tag_fat("expecting arithmetic or ? type but found ",sizeof(char),42U);_T3B.f1= _T3C;});_T35= _T3B;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B=_T35;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3C;_T3C.tag= 2;_T3C.f1= t;_T36= _T3C;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3C=_T36;void*_T3D[2];_T3D[0]= & _T3B;_T3D[1]= & _T3C;_T37= e;_T38= _T37->loc;_T39= _tag_fat(_T3D,sizeof(void*),2);Cyc_Warn_err2(_T38,_T39);}}_TL18F: _TL18A:;}goto _TL187;_TL186: _TL187: _T3A= t;
# 962
return _T3A;}}
# 966
static void*Cyc_Tcexp_tcConditional(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,struct Cyc_Absyn_Exp*e3){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;struct _fat_ptr _T3;struct Cyc_Core_Opt*_T4;intptr_t _T5;struct Cyc_Core_Opt*_T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;struct Cyc_Core_Opt*_T9;struct Cyc_List_List _TA;struct Cyc_List_List _TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;intptr_t _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T16;struct Cyc_Absyn_Exp*_T17;uintptr_t _T18;struct _fat_ptr _T19;void*_T1A;_T0= ctx;_T1= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T2= e1;_T3= _tag_fat("conditional expression",sizeof(char),23U);Cyc_Tcexp_tcTest(_T0,_T1,_T2,_T3);
Cyc_Tcexp_tcExp(ctx,te,topt,e2);
Cyc_Tcexp_tcExp(ctx,te,topt,e3);_T5= 
Cyc_Tcenv_abstract_val_ok(te);if(!_T5)goto _TL199;_T6= & Cyc_Kinds_ako;_T4= (struct Cyc_Core_Opt*)_T6;goto _TL19A;_TL199: _T7= & Cyc_Kinds_mko;_T4= (struct Cyc_Core_Opt*)_T7;_TL19A: {struct Cyc_Core_Opt*ko=_T4;_T8= ko;_T9= 
Cyc_Tcenv_lookup_opt_type_vars(te);{void*t=Cyc_Absyn_new_evar(_T8,_T9);{struct Cyc_List_List _T1B;
_T1B.hd= e3;_T1B.tl= 0;_TA= _T1B;}{struct Cyc_List_List l1=_TA;{struct Cyc_List_List _T1B;
_T1B.hd= e2;_TC= & l1;_T1B.tl= (struct Cyc_List_List*)_TC;_TB= _T1B;}{struct Cyc_List_List l2=_TB;_TD= 
Cyc_Tcenv_curr_aquals_bounds(te);_TE= t;_TF= & l2;_T10= (struct Cyc_List_List*)_TF;_T11= Cyc_Tcutil_coerce_list(_TD,_TE,_T10);if(_T11)goto _TL19B;else{goto _TL19D;}
_TL19D:{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;({__typeof__(_tag_fat("conditional clause types do not match: ",sizeof(char),40U))_T1C=_tag_fat("conditional clause types do not match: ",sizeof(char),40U);_T1B.f1= _T1C;});_T12= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T12;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1C;_T1C.tag= 3;_T14= e2;_T1C.f1= _T14->topt;_T13= _T1C;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1C=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T1E=_tag_fat(" != ",sizeof(char),5U);_T1D.f1= _T1E;});_T15= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T15;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1E;_T1E.tag= 3;_T17= e3;_T1E.f1= _T17->topt;_T16= _T1E;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1E=_T16;void*_T1F[4];_T1F[0]= & _T1B;_T1F[1]= & _T1C;_T1F[2]= & _T1D;_T1F[3]= & _T1E;_T18= loc;_T19= _tag_fat(_T1F,sizeof(void*),4);Cyc_Tcexp_err_and_explain(_T18,_T19);}}}}goto _TL19C;_TL19B: _TL19C: _T1A= t;
return _T1A;}}}}}
# 980
static void*Cyc_Tcexp_tcAnd(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;struct _fat_ptr _T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Exp*_T6;struct _fat_ptr _T7;void*_T8;_T0= ctx;_T1= te;_T2= e1;_T3= 
# 982
_tag_fat("logical-and expression",sizeof(char),23U);Cyc_Tcexp_tcTest(_T0,_T1,_T2,_T3);_T4= ctx;_T5= te;_T6= e2;_T7= 
_tag_fat("logical-and expression",sizeof(char),23U);Cyc_Tcexp_tcTest(_T4,_T5,_T6,_T7);_T8= Cyc_Absyn_sint_type;
return _T8;}
# 986
static void*Cyc_Tcexp_tcOr(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;struct _fat_ptr _T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Exp*_T6;struct _fat_ptr _T7;void*_T8;_T0= ctx;_T1= te;_T2= e1;_T3= 
# 988
_tag_fat("logical-or expression",sizeof(char),22U);Cyc_Tcexp_tcTest(_T0,_T1,_T2,_T3);_T4= ctx;_T5= te;_T6= e2;_T7= 
_tag_fat("logical-or expression",sizeof(char),22U);Cyc_Tcexp_tcTest(_T4,_T5,_T6,_T7);_T8= Cyc_Absyn_sint_type;
return _T8;}
# 994
static void*Cyc_Tcexp_tcAssignOp(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_PrimopOpt*po,struct Cyc_Absyn_Exp*e2){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;void*_T5;struct Cyc_Tc_TcContext*_T6;struct Cyc_Tcenv_Tenv*_T7;void**_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;int*_TC;int _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;uintptr_t _TF;struct _fat_ptr _T10;struct Cyc_Absyn_Kind*_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Absyn_Kind*_T13;intptr_t _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;uintptr_t _T16;struct _fat_ptr _T17;intptr_t _T18;void*_T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Tcenv_Tenv*_T1B;uintptr_t _T1C;void**_T1D;struct _fat_ptr _T1E;struct Cyc_Absyn_Exp*_T1F;uintptr_t _T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_List_List*_T24;struct Cyc_Absyn_Exp*_T25;void*_T26;intptr_t _T27;void*_T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct Cyc_Warn_Typ_Warn_Warg_struct _T2A;struct Cyc_Warn_String_Warn_Warg_struct _T2B;struct Cyc_Warn_Typ_Warn_Warg_struct _T2C;struct Cyc_Tcenv_Tenv*_T2D;uintptr_t _T2E;void**_T2F;struct _fat_ptr _T30;void*_T31;void*_T32;struct Cyc_Tc_TcContext*_T33;struct Cyc_Tcenv_Tenv*_T34;uintptr_t _T35;struct Cyc_Absyn_PrimopOpt*_T36;enum Cyc_Absyn_Primop*_T37;struct Cyc_Absyn_Exp*_T38;struct Cyc_Absyn_Exp*_T39;intptr_t _T3A;intptr_t _T3B;intptr_t _T3C;intptr_t _T3D;void*_T3E;intptr_t _T3F;intptr_t _T40;intptr_t _T41;intptr_t _T42;void*_T43;struct Cyc_Warn_String_Warn_Warg_struct _T44;struct Cyc_Warn_String_Warn_Warg_struct _T45;struct Cyc_Warn_Typ_Warn_Warg_struct _T46;struct Cyc_Warn_String_Warn_Warg_struct _T47;struct Cyc_Warn_Typ_Warn_Warg_struct _T48;struct Cyc_Tcenv_Tenv*_T49;uintptr_t _T4A;void**_T4B;struct _fat_ptr _T4C;void*_T4D;void*_T4E;_T0= ctx;_T1= 
# 1001
Cyc_Tcenv_enter_notreadctxt(te);_T2= Cyc_Tcenv_enter_lhs(_T1);_T3= e1;Cyc_Tcexp_tcExpNoPromote(_T0,_T2,0,_T3);_T4= e1;_T5= _T4->topt;{
void*t1=_check_null(_T5);_T6= ctx;_T7= te;_T8= & t1;_T9= e2;
Cyc_Tcexp_tcExp(_T6,_T7,_T8,_T9);_TA= e2;_TB= _TA->topt;{
void*t2=_check_null(_TB);{
# 1006
void*_T4F=Cyc_Absyn_compress(t1);_TC= (int*)_T4F;_TD= *_TC;if(_TD!=5)goto _TL19E;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
# 1008
({__typeof__(_tag_fat("cannot assign to an array",sizeof(char),26U))_T51=_tag_fat("cannot assign to an array",sizeof(char),26U);_T50.f1= _T51;});_TE= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_TE;void*_T51[1];_T51[0]= & _T50;_TF= loc;_T10= _tag_fat(_T51,sizeof(void*),1);Cyc_Warn_err2(_TF,_T10);}goto _LL0;_TL19E: goto _LL0;_LL0:;}_T11= 
# 1014
Cyc_Tcutil_type_kind(t1);_T12= & Cyc_Kinds_mk;_T13= (struct Cyc_Absyn_Kind*)_T12;_T14= Cyc_Kinds_kind_leq(_T11,_T13);if(_T14)goto _TL1A0;else{goto _TL1A2;}
_TL1A2:{struct Cyc_Warn_String_Warn_Warg_struct _T4F;_T4F.tag= 0;({__typeof__(_tag_fat("type is abstract (can't determine size)",sizeof(char),40U))_T50=_tag_fat("type is abstract (can't determine size)",sizeof(char),40U);_T4F.f1= _T50;});_T15= _T4F;}{struct Cyc_Warn_String_Warn_Warg_struct _T4F=_T15;void*_T50[1];_T50[0]= & _T4F;_T16= loc;_T17= _tag_fat(_T50,sizeof(void*),1);Cyc_Warn_err2(_T16,_T17);}goto _TL1A1;_TL1A0: _TL1A1: _T18= 
# 1018
Cyc_Absyn_is_lvalue(e1);if(_T18)goto _TL1A3;else{goto _TL1A5;}
_TL1A5:{struct Cyc_Warn_String_Warn_Warg_struct _T4F;_T4F.tag= 0;({__typeof__(_tag_fat("assignment to non-lvalue",sizeof(char),25U))_T50=_tag_fat("assignment to non-lvalue",sizeof(char),25U);_T4F.f1= _T50;});_T1A= _T4F;}{struct Cyc_Warn_String_Warn_Warg_struct _T4F=_T1A;void*_T50[1];_T50[0]= & _T4F;_T1B= te;_T1C= loc;_T1D= topt;_T1E= _tag_fat(_T50,sizeof(void*),1);_T19= Cyc_Tcexp_expr_err(_T1B,_T1C,_T1D,_T1E);}return _T19;_TL1A3:
 Cyc_Tcexp_check_writable(te,e1);
if(po!=0)goto _TL1A6;_T1F= e2;_T20= _T1F->loc;_T21= 
Cyc_Tcenv_curr_aquals_bounds(te);_T22= t2;_T23= e2;Cyc_Tcexp_check_consume(_T20,_T21,_T22,_T23);_T24= 
Cyc_Tcenv_curr_aquals_bounds(te);_T25= e2;_T26= t1;_T27= Cyc_Tcutil_coerce_assign(_T24,_T25,_T26);if(_T27)goto _TL1A8;else{goto _TL1AA;}
_TL1AA:{struct Cyc_Warn_String_Warn_Warg_struct _T4F;_T4F.tag= 0;({__typeof__(_tag_fat("type mismatch: ",sizeof(char),16U))_T50=_tag_fat("type mismatch: ",sizeof(char),16U);_T4F.f1= _T50;});_T29= _T4F;}{struct Cyc_Warn_String_Warn_Warg_struct _T4F=_T29;{struct Cyc_Warn_Typ_Warn_Warg_struct _T50;_T50.tag= 2;_T50.f1= t1;_T2A= _T50;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T50=_T2A;{struct Cyc_Warn_String_Warn_Warg_struct _T51;_T51.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T52=_tag_fat(" != ",sizeof(char),5U);_T51.f1= _T52;});_T2B= _T51;}{struct Cyc_Warn_String_Warn_Warg_struct _T51=_T2B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T52;_T52.tag= 2;_T52.f1= t2;_T2C= _T52;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T52=_T2C;void*_T53[4];_T53[0]= & _T4F;_T53[1]= & _T50;_T53[2]= & _T51;_T53[3]= & _T52;_T2D= te;_T2E= loc;_T2F= topt;_T30= _tag_fat(_T53,sizeof(void*),4);_T28= Cyc_Tcexp_expr_err(_T2D,_T2E,_T2F,_T30);}}}}{void*result=_T28;
Cyc_Unify_unify(t1,t2);
Cyc_Unify_explain_failure();_T31= result;
return _T31;}_TL1A8: _T32= t1;
# 1029
return _T32;_TL1A6: {
# 1031
struct Cyc_Absyn_Exp*e1copy=Cyc_Absyn_copy_exp(e1);_T33= ctx;_T34= te;_T35= loc;_T36= po;_T37= & _T36->v;_T38= e1copy;_T39= e2;{
void*t_result=Cyc_Tcexp_tcBinPrimop(_T33,_T34,_T35,0,_T37,_T38,_T39);_T3A= 
Cyc_Unify_unify(t_result,t1);if(_T3A)goto _TL1AB;else{goto _TL1AD;}_TL1AD: _T3B= Cyc_Tcutil_is_arithmetic_type(t_result);if(!_T3B)goto _TL1AB;_T3C= Cyc_Tcutil_is_arithmetic_type(t1);if(!_T3C)goto _TL1AB;_T3D= 
Cyc_Tcutil_is_tag_type(t1);
# 1033
if(_T3D)goto _TL1AB;else{goto _TL1AE;}
# 1035
_TL1AE: _T3E= t1;return _T3E;_TL1AB: _T3F= 
Cyc_Unify_unify(t_result,t1);if(_T3F)goto _TL1AF;else{goto _TL1B2;}_TL1B2: _T40= 
Cyc_Tcutil_is_arithmetic_type(t_result);
# 1036
if(_T40)goto _TL1B4;else{goto _TL1B1;}_TL1B4: _T41= 
Cyc_Tcutil_is_arithmetic_type(t1);
# 1036
if(_T41)goto _TL1B3;else{goto _TL1B1;}_TL1B3: _T42= 
Cyc_Tcutil_is_tag_type(t1);
# 1036
if(_T42)goto _TL1B1;else{goto _TL1AF;}
# 1038
_TL1B1:{struct Cyc_Warn_String_Warn_Warg_struct _T4F;_T4F.tag= 0;({__typeof__(_tag_fat("Cannot use this operator in an assignment when ",sizeof(char),48U))_T50=_tag_fat("Cannot use this operator in an assignment when ",sizeof(char),48U);_T4F.f1= _T50;});_T44= _T4F;}{struct Cyc_Warn_String_Warn_Warg_struct _T4F=_T44;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
({__typeof__(_tag_fat("the arguments have types ",sizeof(char),26U))_T51=_tag_fat("the arguments have types ",sizeof(char),26U);_T50.f1= _T51;});_T45= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T45;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= t1;_T46= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_T46;{struct Cyc_Warn_String_Warn_Warg_struct _T52;_T52.tag= 0;({__typeof__(_tag_fat(" and ",sizeof(char),6U))_T53=_tag_fat(" and ",sizeof(char),6U);_T52.f1= _T53;});_T47= _T52;}{struct Cyc_Warn_String_Warn_Warg_struct _T52=_T47;{struct Cyc_Warn_Typ_Warn_Warg_struct _T53;_T53.tag= 2;_T53.f1= t2;_T48= _T53;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T53=_T48;void*_T54[5];_T54[0]= & _T4F;_T54[1]= & _T50;_T54[2]= & _T51;_T54[3]= & _T52;_T54[4]= & _T53;_T49= te;_T4A= loc;_T4B= topt;_T4C= _tag_fat(_T54,sizeof(void*),5);_T43= Cyc_Tcexp_expr_err(_T49,_T4A,_T4B,_T4C);}}}}}{
# 1038
void*result=_T43;
# 1040
Cyc_Unify_unify(t_result,t1);
Cyc_Unify_explain_failure();_T4D= result;
return _T4D;}_TL1AF: _T4E= t_result;
# 1044
return _T4E;}}}}}
# 1048
static void*Cyc_Tcexp_tcSeqExp(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Tcenv_Tenv*_T4;void**_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;void*_T9;_T0= ctx;_T1= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T2= e1;Cyc_Tcexp_tcExp(_T0,_T1,0,_T2);_T3= ctx;_T4= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T5= topt;_T6= e2;Cyc_Tcexp_tcExp(_T3,_T4,_T5,_T6);_T7= e2;_T8= _T7->topt;_T9= 
_check_null(_T8);return _T9;}
# 1057
static struct Cyc_Absyn_Datatypefield*Cyc_Tcexp_tcInjection(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e,void*tu,struct Cyc_List_List*inst,struct Cyc_List_List*fs){struct Cyc_Absyn_Exp*_T0;void*_T1;int*_T2;int _T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_TA;int _TB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC;void*_TD;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TE;enum Cyc_Absyn_Size_of _TF;int _T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Absyn_Datatypefield*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;void*_T18;struct _tuple21*_T19;struct _tuple21 _T1A;void*_T1B;intptr_t _T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_Absyn_Datatypefield*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_Absyn_Datatypefield*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;void*_T28;struct _tuple21*_T29;struct _tuple21 _T2A;void*_T2B;struct Cyc_Absyn_Exp*_T2C;uintptr_t _T2D;struct Cyc_Absyn_Exp*_T2E;void*_T2F;void*_T30;void*_T31;enum Cyc_Absyn_Coercion _T32;int _T33;enum Cyc_Absyn_Coercion _T34;int _T35;struct Cyc_List_List*_T36;void*_T37;struct Cyc_Absyn_Datatypefield*_T38;struct Cyc_List_List*_T39;struct Cyc_Warn_String_Warn_Warg_struct _T3A;struct Cyc_Warn_Typ_Warn_Warg_struct _T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;struct Cyc_Warn_Typ_Warn_Warg_struct _T3D;struct Cyc_Absyn_Exp*_T3E;uintptr_t _T3F;struct _fat_ptr _T40;
# 1060
struct Cyc_List_List*fields;_T0= e;_T1= _T0->topt;{
void*t1=_check_null(_T1);{
# 1063
void*_T41=Cyc_Absyn_compress(t1);_T2= (int*)_T41;_T3= *_T2;if(_T3!=0)goto _TL1B5;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T41;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 2: _T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T41;_T9= _T8->f1;_TA= (struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T9;_TB= _TA->f1;if(_TB!=0)goto _TL1B8;
# 1065
Cyc_Tcutil_unchecked_cast(e,Cyc_Absyn_double_type,1U);
t1= Cyc_Absyn_double_type;goto _LL0;_TL1B8: goto _LL7;case 1: _TC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T41;_TD= _TC->f1;_TE= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TD;_TF= _TE->f2;_T10= (int)_TF;switch(_T10){case Cyc_Absyn_Char_sz: goto _LL6;case Cyc_Absyn_Short_sz: _LL6:
# 1070
 Cyc_Tcutil_unchecked_cast(e,Cyc_Absyn_sint_type,1U);
t1= Cyc_Absyn_sint_type;goto _LL0;default: goto _LL7;};default: goto _LL7;}goto _TL1B6;_TL1B5: _LL7: goto _LL0;_TL1B6: _LL0:;}
# 1077
fields= fs;_TL1BE: if(fields!=0)goto _TL1BC;else{goto _TL1BD;}
_TL1BC: _T11= fields;_T12= _T11->hd;_T13= (struct Cyc_Absyn_Datatypefield*)_T12;{struct Cyc_Absyn_Datatypefield _T41=*_T13;enum Cyc_Absyn_Scope _T42;uintptr_t _T43;struct Cyc_List_List*_T44;struct _tuple1*_T45;_T45= _T41.name;_T44= _T41.typs;_T43= _T41.loc;_T42= _T41.sc;{struct _tuple1*n=_T45;struct Cyc_List_List*typs=_T44;uintptr_t loc=_T43;enum Cyc_Absyn_Scope sc=_T42;
# 1080
if(typs==0)goto _TL1C1;else{goto _TL1C2;}_TL1C2: _T14= typs;_T15= _T14->tl;if(_T15!=0)goto _TL1C1;else{goto _TL1BF;}
_TL1C1: goto _TL1BB;_TL1BF: _T16= inst;_T17= typs;_T18= _T17->hd;_T19= (struct _tuple21*)_T18;_T1A= *_T19;_T1B= _T1A.f1;{
void*t2=Cyc_Tcutil_substitute(_T16,_T1B);_T1C= 
# 1084
Cyc_Unify_unify(t1,t2);if(!_T1C)goto _TL1C3;_T1D= fields;_T1E= _T1D->hd;_T1F= (struct Cyc_Absyn_Datatypefield*)_T1E;
return _T1F;_TL1C3:;}}}_TL1BB: _T20= fields;
# 1077
fields= _T20->tl;goto _TL1BE;_TL1BD:
# 1088
 fields= fs;_TL1C8: if(fields!=0)goto _TL1C6;else{goto _TL1C7;}
_TL1C6: _T21= fields;_T22= _T21->hd;_T23= (struct Cyc_Absyn_Datatypefield*)_T22;{struct Cyc_Absyn_Datatypefield _T41=*_T23;enum Cyc_Absyn_Scope _T42;uintptr_t _T43;struct Cyc_List_List*_T44;struct _tuple1*_T45;_T45= _T41.name;_T44= _T41.typs;_T43= _T41.loc;_T42= _T41.sc;{struct _tuple1*n=_T45;struct Cyc_List_List*typs=_T44;uintptr_t loc=_T43;enum Cyc_Absyn_Scope sc=_T42;
# 1091
if(typs==0)goto _TL1CB;else{goto _TL1CC;}_TL1CC: _T24= typs;_T25= _T24->tl;if(_T25!=0)goto _TL1CB;else{goto _TL1C9;}
_TL1CB: goto _TL1C5;_TL1C9: _T26= inst;_T27= typs;_T28= _T27->hd;_T29= (struct _tuple21*)_T28;_T2A= *_T29;_T2B= _T2A.f1;{
void*t2=Cyc_Tcutil_substitute(_T26,_T2B);
# 1096
intptr_t bogus=(intptr_t)0;_T2C= e;_T2D= _T2C->loc;_T2E= e;_T2F= _T2E->topt;_T30= 
# 1099
_check_null(_T2F);_T31= t2;{enum Cyc_Absyn_Coercion crc=Cyc_Subtype_coercible_warn(_T2D,_T30,_T31);_T32= crc;_T33= (int)_T32;
if(_T33==0)goto _TL1CD;_T34= crc;_T35= (int)_T34;
if(_T35==1)goto _TL1CF;
Cyc_Tcutil_unchecked_cast(e,t2,crc);goto _TL1D0;_TL1CF: _TL1D0: _T36= fields;_T37= _T36->hd;_T38= (struct Cyc_Absyn_Datatypefield*)_T37;
return _T38;_TL1CD:;}}}}_TL1C5: _T39= fields;
# 1088
fields= _T39->tl;goto _TL1C8;_TL1C7:{struct Cyc_Warn_String_Warn_Warg_struct _T41;_T41.tag= 0;
# 1106
({__typeof__(_tag_fat("can't find a field in ",sizeof(char),23U))_T42=_tag_fat("can't find a field in ",sizeof(char),23U);_T41.f1= _T42;});_T3A= _T41;}{struct Cyc_Warn_String_Warn_Warg_struct _T41=_T3A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T42;_T42.tag= 2;_T42.f1= tu;_T3B= _T42;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T42=_T3B;{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;({__typeof__(_tag_fat(" to inject value of type ",sizeof(char),26U))_T44=_tag_fat(" to inject value of type ",sizeof(char),26U);_T43.f1= _T44;});_T3C= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T3C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T44;_T44.tag= 2;_T44.f1= t1;_T3D= _T44;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T44=_T3D;void*_T45[4];_T45[0]= & _T41;_T45[1]= & _T42;_T45[2]= & _T43;_T45[3]= & _T44;_T3E= e;_T3F= _T3E->loc;_T40= _tag_fat(_T45,sizeof(void*),4);Cyc_Warn_err2(_T3F,_T40);}}}}
return 0;}}
# 1110
static void Cyc_Tcexp_check_all_aqual_bounds(uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*fn_or_aggr_qual_bnd){struct Cyc_List_List*_T0;void*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T7;void**_T8;void*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;int*_TC;unsigned _TD;void*_TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;int*_T16;int _T17;void*_T18;struct Cyc_List_List*_T19;void*_T1A;void*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1F;void**_T20;struct Cyc_List_List*_T21;void*_T22;void*_T23;intptr_t _T24;void*_T25;struct Cyc_List_List*_T26;void*_T27;intptr_t _T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct Cyc_Warn_Typ_Warn_Warg_struct _T2A;struct Cyc_List_List*_T2B;struct Cyc_Warn_String_Warn_Warg_struct _T2C;struct Cyc_Warn_Typ_Warn_Warg_struct _T2D;uintptr_t _T2E;struct _fat_ptr _T2F;void*_T30;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T31;struct Cyc_List_List*_T32;void*_T33;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;void*_T37;int*_T38;int _T39;struct Cyc_List_List*_T3A;void*_T3B;void*_T3C;intptr_t _T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct Cyc_Warn_Typ_Warn_Warg_struct _T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct Cyc_Warn_Typ_Warn_Warg_struct _T41;uintptr_t _T42;struct _fat_ptr _T43;struct Cyc_List_List*_T44;void*_T45;void*_T46;intptr_t _T47;struct Cyc_Warn_String_Warn_Warg_struct _T48;struct Cyc_Warn_Typ_Warn_Warg_struct _T49;struct Cyc_Warn_String_Warn_Warg_struct _T4A;struct Cyc_Warn_Typ_Warn_Warg_struct _T4B;uintptr_t _T4C;struct _fat_ptr _T4D;struct Cyc_List_List*_T4E;
# 1115
struct Cyc_List_List*qbit=fn_or_aggr_qual_bnd;_TL1D4: if(qbit!=0)goto _TL1D2;else{goto _TL1D3;}
_TL1D2: _T0= qbit;_T1= _T0->hd;{struct _tuple0*_T4F=(struct _tuple0*)_T1;void*_T50;void*_T51;{struct _tuple0 _T52=*_T4F;_T51= _T52.f0;_T50= _T52.f1;}{void*qv=_T51;void*bnd=_T50;
void*qvc=Cyc_Absyn_compress(qv);struct Cyc_List_List*_T52;void*_T53;_T2= qvc;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 1: _T5= qvc;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T54=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T5;_T6= qvc;_T7= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T6;_T8= & _T7->f2;_T53= (void**)_T8;}{void**ref=_T53;goto _LL3;}case 0: _T9= qvc;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TB= _TA->f1;_TC= (int*)_TB;_TD= *_TC;switch(_TD){case 17: _TE= qvc;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T10= _TF->f2;if(_T10==0)goto _TL1D7;_T11= qvc;_T12= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T13= _T12->f2;_T14= (struct Cyc_List_List*)_T13;_T15= _T14->hd;_T16= (int*)_T15;_T17= *_T16;if(_T17!=1)goto _TL1D9;_T18= qvc;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T54=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T19= _T54->f2;{struct Cyc_List_List _T55=*_T19;_T1A= _T55.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T56=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T1A;_T1B= qvc;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T1D= _T1C->f2;_T1E= _T1D->hd;_T1F= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T1E;_T20= & _T1F->f2;_T53= (void**)_T20;}_T52= _T55.tl;}}{void**ref=(void**)_T53;struct Cyc_List_List*ebnd=_T52;_T21= 
# 1125
_check_null(ebnd);_T22= _T21->hd;_T23= bnd;_T24= Cyc_Subtype_check_aqual_bounds(0,_T22,_T23);if(_T24)goto _TL1DB;else{goto _TL1DD;}_TL1DD: _T25= bnd;_T26= ebnd;_T27= _T26->hd;_T28= 
# 1127
Cyc_Subtype_check_aqual_bounds(0,_T25,_T27);
# 1125
if(_T28)goto _TL1DB;else{goto _TL1DE;}
# 1129
_TL1DE:{struct Cyc_Warn_String_Warn_Warg_struct _T54;_T54.tag= 0;({__typeof__(_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U))_T55=_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U);_T54.f1= _T55;});_T29= _T54;}{struct Cyc_Warn_String_Warn_Warg_struct _T54=_T29;{struct Cyc_Warn_Typ_Warn_Warg_struct _T55;_T55.tag= 2;_T2B= ebnd;_T55.f1= _T2B->hd;_T2A= _T55;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T55=_T2A;{struct Cyc_Warn_String_Warn_Warg_struct _T56;_T56.tag= 0;({__typeof__(_tag_fat(" <> ",sizeof(char),5U))_T57=_tag_fat(" <> ",sizeof(char),5U);_T56.f1= _T57;});_T2C= _T56;}{struct Cyc_Warn_String_Warn_Warg_struct _T56=_T2C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T57;_T57.tag= 2;_T57.f1= bnd;_T2D= _T57;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T57=_T2D;void*_T58[4];_T58[0]= & _T54;_T58[1]= & _T55;_T58[2]= & _T56;_T58[3]= & _T57;_T2E= loc;_T2F= _tag_fat(_T58,sizeof(void*),4);Cyc_Warn_err2(_T2E,_T2F);}}}}goto _TL1DC;_TL1DB: _TL1DC: goto _LL3;}_TL1D9: goto _LLA;_TL1D7: goto _LLA;case 15: _T30= qvc;_T31= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T30;_T32= _T31->f2;if(_T32==0)goto _TL1DF;_T33= qvc;_T34= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T33;_T35= _T34->f2;_T36= (struct Cyc_List_List*)_T35;_T37= _T36->hd;_T38= (int*)_T37;_T39= *_T38;if(_T39!=1)goto _TL1E1;_T3A= 
# 1134
Cyc_Tcenv_curr_aquals_bounds(te);_T3B= Cyc_Absyn_al_qual_type;_T3C= bnd;_T3D= Cyc_Subtype_check_aqual_bounds(_T3A,_T3B,_T3C);if(_T3D)goto _TL1E3;else{goto _TL1E5;}
_TL1E5:{struct Cyc_Warn_String_Warn_Warg_struct _T54;_T54.tag= 0;({__typeof__(_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U))_T55=_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U);_T54.f1= _T55;});_T3E= _T54;}{struct Cyc_Warn_String_Warn_Warg_struct _T54=_T3E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T55;_T55.tag= 2;_T55.f1= qvc;_T3F= _T55;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T55=_T3F;{struct Cyc_Warn_String_Warn_Warg_struct _T56;_T56.tag= 0;({__typeof__(_tag_fat(" <> ",sizeof(char),5U))_T57=_tag_fat(" <> ",sizeof(char),5U);_T56.f1= _T57;});_T40= _T56;}{struct Cyc_Warn_String_Warn_Warg_struct _T56=_T40;{struct Cyc_Warn_Typ_Warn_Warg_struct _T57;_T57.tag= 2;_T57.f1= bnd;_T41= _T57;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T57=_T41;void*_T58[4];_T58[0]= & _T54;_T58[1]= & _T55;_T58[2]= & _T56;_T58[3]= & _T57;_T42= loc;_T43= _tag_fat(_T58,sizeof(void*),4);Cyc_Warn_err2(_T42,_T43);}}}}goto _TL1E4;_TL1E3: _TL1E4: goto _LL3;_TL1E1: goto _LLA;_TL1DF: goto _LLA;default: goto _LLA;};default: _LLA: _T44= 
# 1138
Cyc_Tcenv_curr_aquals_bounds(te);_T45= qvc;_T46= bnd;_T47= Cyc_Subtype_check_aqual_bounds(_T44,_T45,_T46);if(_T47)goto _TL1E6;else{goto _TL1E8;}
_TL1E8:{struct Cyc_Warn_String_Warn_Warg_struct _T54;_T54.tag= 0;({__typeof__(_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U))_T55=_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U);_T54.f1= _T55;});_T48= _T54;}{struct Cyc_Warn_String_Warn_Warg_struct _T54=_T48;{struct Cyc_Warn_Typ_Warn_Warg_struct _T55;_T55.tag= 2;_T55.f1= qvc;_T49= _T55;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T55=_T49;{struct Cyc_Warn_String_Warn_Warg_struct _T56;_T56.tag= 0;({__typeof__(_tag_fat(" <> ",sizeof(char),5U))_T57=_tag_fat(" <> ",sizeof(char),5U);_T56.f1= _T57;});_T4A= _T56;}{struct Cyc_Warn_String_Warn_Warg_struct _T56=_T4A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T57;_T57.tag= 2;_T57.f1= bnd;_T4B= _T57;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T57=_T4B;void*_T58[4];_T58[0]= & _T54;_T58[1]= & _T55;_T58[2]= & _T56;_T58[3]= & _T57;_T4C= loc;_T4D= _tag_fat(_T58,sizeof(void*),4);Cyc_Warn_err2(_T4C,_T4D);}}}}goto _TL1E7;_TL1E6: _TL1E7: goto _LL3;}_LL3:;}}_T4E= qbit;
# 1115
qbit= _T4E->tl;goto _TL1D4;_TL1D3:;}char Cyc_Tcexp_Found_evar[11U]="Found_evar";struct Cyc_Tcexp_Found_evar_exn_struct{char*tag;};
# 1146
static struct Cyc_Tcexp_Found_evar_exn_struct Cyc_Tcexp_Found_evar_val={Cyc_Tcexp_Found_evar};
# 1148
static intptr_t Cyc_Tcexp_contains_free_evar(void*env,void*t){int*_T0;int _T1;struct Cyc_Tcexp_Found_evar_exn_struct*_T2;struct Cyc_Tcexp_Found_evar_exn_struct*_T3;intptr_t _T4;{
void*_T5=Cyc_Absyn_compress(t);_T0= (int*)_T5;_T1= *_T0;if(_T1!=1)goto _TL1E9;_T2= & Cyc_Tcexp_Found_evar_val;_T3= (struct Cyc_Tcexp_Found_evar_exn_struct*)_T2;_rethrow(_T3);goto _TL1EA;_TL1E9: goto _LL0;_TL1EA: _LL0:;}_T4= (intptr_t)1;
# 1155
return _T4;}static intptr_t Cyc_Tcexp_contains_free_evar(void*,void*);static void*Cyc_Tcexp_contains_free_evar__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcexp_contains_free_evar(a0,a1));}static const struct _CycFn Cyc_Tcexp_contains_free_evar__fn={(void(*)(void))Cyc_Tcexp_contains_free_evar__entry,(void(*)(void))Cyc_Tcexp_contains_free_evar};struct _try_env1C5{int exit;int*v0;void**v1;};static void _try_body1C5(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env1C5*_T2;int*_T3;int _T4;intptr_t _T5;long _T6;void*_T7;struct _try_env1C5*_T8;void**_T9;void*_TA;_T0= env_void;{struct _try_env1C5*env=(struct _try_env1C5*)_T0;_T1= & Cyc_Tcexp_contains_free_evar__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= (intptr_t)_T4;_T6= (long)_T5;_T7= (void*)_T6;_T8= env;_T9= _T8->v1;_TA= *_T9;
# 1184
Cyc_Absyn_visit_type(_T1,_T7,_TA);_pop_handler();}}
# 1158
static struct Cyc_List_List*Cyc_Tcexp_fresh_effect_evars(struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*inst,struct Cyc_List_List*orig){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_List_List*_T4;uintptr_t _T5;struct Cyc_List_List*_T6;uintptr_t _T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_Absyn_Kind*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;void*_TD;struct Cyc_Absyn_Kind*_TE;struct Cyc_Absyn_Kind*_TF;struct Cyc_Absyn_Kind*_T10;intptr_t _T11;struct Cyc_List_List*_T12;void*_T13;void**_T14;void*_T15;int*_T16;int _T17;void**_T18;struct Cyc_List_List*_T19;struct Cyc_Core_Opt*_T1A;struct Cyc_Core_Opt*_T1B;struct Cyc_Core_Opt*_T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;void*_T20;void(*_T21)(void*env_void);struct _try_env1C5*_T22;int _T23;void*_T24;char**_T25;char*_T26;char*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;void*_T2A;int*_T2B;int _T2C;void*_T2D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2E;void*_T2F;int*_T30;int _T31;void*_T32;struct Cyc_List_List*_T33;uintptr_t _T34;struct Cyc_List_List*_T35;int*_T36;int _T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;struct Cyc_List_List*_T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;struct Cyc_List_List*_T3D;struct Cyc_Core_Opt*_T3E;struct Cyc_Core_Opt*_T3F;struct Cyc_Core_Opt*_T40;void**_T41;struct Cyc_List_List*_T42;struct Cyc_List_List*_T43;void*_T44;struct Cyc_List_List*_T45;struct Cyc_List_List*_T46;struct Cyc_List_List*_T47;_T0= 
# 1161
Cyc_List_length(inst);_T1= Cyc_List_length(orig);if(_T0==_T1)goto _TL1EB;_T2= 
_tag_fat("injection orig and inst must have same length",sizeof(char),46U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2,_T3);goto _TL1EC;_TL1EB: _TL1EC: {
void*currrgn=Cyc_Tcenv_curr_rgn(te);
struct Cyc_List_List*fresh=0;
_TL1F0: _T4= inst;_T5= (uintptr_t)_T4;if(_T5)goto _TL1F1;else{goto _TL1EF;}_TL1F1: _T6= orig;_T7= (uintptr_t)_T6;if(_T7)goto _TL1EE;else{goto _TL1EF;}
_TL1EE: _T8= orig;_T9= _T8->hd;{struct _tuple18*_T48=(struct _tuple18*)_T9;void*_T49;struct Cyc_Absyn_Tvar*_T4A;{struct _tuple18 _T4B=*_T48;_T4A= _T4B.f0;_T49= _T4B.f1;}{struct Cyc_Absyn_Tvar*otv=_T4A;void*ot=_T49;
struct Cyc_Core_Opt _T4B=Cyc_Kinds_tvar_kind_opt(otv);struct Cyc_Absyn_Kind*_T4C;_TA= _T4B.v;if(_TA!=0)goto _TL1F2;_TB= 
# 1169
_tag_fat("Tvar kind must be set by now",sizeof(char),29U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);
return 0;_TL1F2: _TD= _T4B.v;_T4C= (struct Cyc_Absyn_Kind*)_TD;{struct Cyc_Absyn_Kind*k=_T4C;_TE= k;_TF= & Cyc_Kinds_ek;_T10= (struct Cyc_Absyn_Kind*)_TF;_T11= 
# 1172
Cyc_Kinds_kind_eq(_TE,_T10);if(!_T11)goto _TL1F4;{
void*cot=Cyc_Tcutil_normalize_effect(ot);_T12= inst;_T13= _T12->hd;{
struct _tuple18*_T4D=(struct _tuple18*)_T13;void*_T4E;{struct _tuple18 _T4F=*_T4D;_T14= & _T4D->f1;_T4E= (void**)_T14;}{void**t=(void**)_T4E;_T15= cot;_T16= (int*)_T15;_T17= *_T16;if(_T17!=1)goto _TL1F6;_T18= t;{void*_T4F[2];
# 1177
_T4F[0]= currrgn;_T1A= & Cyc_Kinds_eko;_T1B= (struct Cyc_Core_Opt*)_T1A;_T1C= Cyc_Tcenv_lookup_opt_type_vars(te);({__typeof__(Cyc_Absyn_new_evar(_T1B,_T1C))_T50=Cyc_Absyn_new_evar(_T1B,_T1C);_T4F[1]= _T50;});_T1D= _tag_fat(_T4F,sizeof(void*),2);_T19= Cyc_List_list(_T1D);}({__typeof__(Cyc_Absyn_join_eff(_T19))_T4F=Cyc_Absyn_join_eff(_T19);*_T18= _T4F;});{struct Cyc_List_List*_T4F=_cycalloc(sizeof(struct Cyc_List_List));_T1F= inst;_T20= _T1F->hd;
_T4F->hd= (struct _tuple18*)_T20;_T4F->tl= fresh;_T1E= (struct Cyc_List_List*)_T4F;}fresh= _T1E;goto _LLB;_TL1F6:{
# 1182
int dummy=0;{struct _try_env1C5 _T4F;_T4F.exit= 0;_T4F.v0= & dummy;_T4F.v1= & cot;_T21= _try_body1C5;_T22= & _T4F;_T23= _cyc_try(_T21,_T22);if(!_T23)goto _TL1F8;_T24= Cyc_Core_get_exn_thrown();{void*_T50=(void*)_T24;void*_T51;_T25= (char**)_T50;_T26= *_T25;_T27= Cyc_Tcexp_Found_evar;if(_T26!=_T27)goto _TL1FA;{
# 1187
struct Cyc_List_List*inst_effect;inst_effect= _cycalloc(sizeof(struct Cyc_List_List));_T28= inst_effect;_T28->hd= currrgn;_T29= inst_effect;_T29->tl= 0;{struct Cyc_List_List*_T52;_T2A= cot;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=0)goto _TL1FC;_T2D= cot;_T2E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2D;_T2F= _T2E->f1;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=9)goto _TL1FE;_T32= cot;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T53=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T52= _T53->f2;}{struct Cyc_List_List*ts=_T52;
# 1190
_TL203: _T33= ts;_T34= (uintptr_t)_T33;if(_T34)goto _TL201;else{goto _TL202;}
_TL201: _T35= ts;{void*_T53=_T35->hd;_T36= (int*)_T53;_T37= *_T36;if(_T37!=1)goto _TL204;goto _LL1A;_TL204:{struct Cyc_List_List*_T54=_cycalloc(sizeof(struct Cyc_List_List));_T39= ts;
# 1195
_T54->hd= _T39->hd;_T54->tl= inst_effect;_T38= (struct Cyc_List_List*)_T54;}inst_effect= _T38;goto _LL1A;_LL1A:;}_T3A= ts;
# 1190
ts= _T3A->tl;goto _TL203;_TL202: goto _LL15;}_TL1FE: goto _LL18;_TL1FC: _LL18: _T3B= 
# 1201
_tag_fat("!evar && Contains evar => JoinCon",sizeof(char),34U);_T3C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3B,_T3C);_LL15:;}{struct Cyc_List_List*_T52=_cycalloc(sizeof(struct Cyc_List_List));_T3E= & Cyc_Kinds_eko;_T3F= (struct Cyc_Core_Opt*)_T3E;_T40= 
# 1204
Cyc_Tcenv_lookup_opt_type_vars(te);({__typeof__(Cyc_Absyn_new_evar(_T3F,_T40))_T53=Cyc_Absyn_new_evar(_T3F,_T40);_T52->hd= _T53;});_T52->tl= inst_effect;_T3D= (struct Cyc_List_List*)_T52;}
# 1203
inst_effect= _T3D;_T41= t;
# 1205
({__typeof__(Cyc_Absyn_join_eff(inst_effect))_T52=Cyc_Absyn_join_eff(inst_effect);*_T41= _T52;});{struct Cyc_List_List*_T52=_cycalloc(sizeof(struct Cyc_List_List));_T43= inst;_T44= _T43->hd;
_T52->hd= (struct _tuple18*)_T44;_T52->tl= fresh;_T42= (struct Cyc_List_List*)_T52;}fresh= _T42;goto _LL10;}_TL1FA: _T51= _T50;{void*exn=_T51;_rethrow(exn);}_LL10:;}goto _TL1F9;_TL1F8: _TL1F9:;}goto _LLB;}_LLB: goto _LL3;}}}_TL1F4: goto _LL3;}_LL3:;}}_T45= inst;
# 1165
inst= _T45->tl;_T46= orig;orig= _T46->tl;goto _TL1F0;_TL1EF: _T47= fresh;
# 1216
return _T47;}}struct _try_env1CD{int exit;intptr_t ret;struct Cyc_Hashtable_Table**v0;struct Cyc_Absyn_Tvar**v1;intptr_t*v2;void**v3;};static void _try_body1CD(void*env_void){void*_T0;struct _try_env1CD*_T1;struct Cyc_Hashtable_Table**_T2;struct Cyc_Hashtable_Table*_T3;struct _try_env1CD*_T4;struct Cyc_Absyn_Tvar**_T5;struct Cyc_Absyn_Tvar*_T6;void*_T7;void*_T8;struct _try_env1CD*_T9;intptr_t*_TA;struct _try_env1CD*_TB;void**_TC;void*_TD;void*_TE;void*_TF;intptr_t _T10;struct _try_env1CD*_T11;struct _try_env1CD*_T12;_T0= env_void;{struct _try_env1CD*env=(struct _try_env1CD*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= (void*)_T6;_T8= Cyc_Hashtable_lookup(_T3,_T7);{
# 1225
struct Cyc_List_List*l=(struct Cyc_List_List*)_T8;_T9= env;_TA= _T9->v2;
*_TA= (intptr_t)1;_TB= env;_TC= _TB->v3;_TD= *_TC;_TE= 
Cyc_Absyn_join_eff(l);_TF= Cyc_Tcutil_normalize_effect(_TE);_T10= Cyc_Unify_unify(_TD,_TF);if(_T10)goto _TL206;else{goto _TL208;}
_TL208:{intptr_t _T13=(intptr_t)0;_npop_handler(0);_T11= env;_T11->ret= _T13;_T12= env;_T12->exit= 1;return;}_TL206:;}_pop_handler();}}
# 1219
static intptr_t Cyc_Tcexp_inst_with_joineff(struct Cyc_List_List*orig,struct Cyc_Hashtable_Table*inst_effects){struct Cyc_List_List*_T0;void*_T1;void(*_T2)(void*env_void);struct _try_env1CD*_T3;int _T4;void*_T5;char**_T6;char*_T7;char*_T8;int _T9;intptr_t _TA;struct Cyc_List_List*_TB;intptr_t _TC;
# 1221
intptr_t found=(intptr_t)0;
_TL20C: if(orig!=0)goto _TL20A;else{goto _TL20B;}
_TL20A: _T0= orig;_T1= _T0->hd;{struct _tuple18*_TD=(struct _tuple18*)_T1;void*_TE;struct Cyc_Absyn_Tvar*_TF;{struct _tuple18 _T10=*_TD;_TF= _T10.f0;_TE= _T10.f1;}{struct Cyc_Absyn_Tvar*tv=_TF;void*origrgn=_TE;struct _try_env1CD _T10;_T10.exit= 0;_T10.v0= & inst_effects;_T10.v1= & tv;_T10.v2= & found;_T10.v3= & origrgn;_T2= _try_body1CD;_T3= & _T10;_T4= _cyc_try(_T2,_T3);if(!_T4)goto _TL20D;_T5= Cyc_Core_get_exn_thrown();{void*_T11=(void*)_T5;void*_T12;_T6= (char**)_T11;_T7= *_T6;_T8= Cyc_Core_Not_found;if(_T7!=_T8)goto _TL20F;goto _LL3;_TL20F: _T12= _T11;{void*exn=_T12;_rethrow(exn);}_LL3:;}goto _TL20E;_TL20D: _T9= _T10.exit;if(_T9!=1)goto _TL211;_TA= _T10.ret;return _TA;_TL211: _TL20E:;}}_TB= orig;
# 1222
orig= _TB->tl;goto _TL20C;_TL20B: _TC= found;
# 1234
return _TC;}extern struct Cyc_List_List*Cyc_Formatstr_get_format_types(struct Cyc_Tcenv_Tenv*,struct _fat_ptr,intptr_t,uintptr_t);void* __attribute__((weak )) Cyc_Formatstr_get_format_types__entry(const struct _CycFn*self,void*a0,struct _fat_ptr a1,void*a2,void*a3){return(void*)Cyc_Formatstr_get_format_types((struct Cyc_Tcenv_Tenv*)a0,a1,(intptr_t)((long)a2),(uintptr_t)((long)a3));}const struct _CycFn Cyc_Formatstr_get_format_types__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Formatstr_get_format_types__entry,(void(*)(void))Cyc_Formatstr_get_format_types};extern struct Cyc_List_List*Cyc_Formatstr_get_scanf_types(struct Cyc_Tcenv_Tenv*,struct _fat_ptr,intptr_t,uintptr_t);void* __attribute__((weak )) Cyc_Formatstr_get_scanf_types__entry(const struct _CycFn*self,void*a0,struct _fat_ptr a1,void*a2,void*a3){return(void*)Cyc_Formatstr_get_scanf_types((struct Cyc_Tcenv_Tenv*)a0,a1,(intptr_t)((long)a2),(uintptr_t)((long)a3));}const struct _CycFn Cyc_Formatstr_get_scanf_types__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Formatstr_get_scanf_types__entry,(void(*)(void))Cyc_Formatstr_get_scanf_types};struct _try_env209{int exit;struct Cyc_List_List**v0;int*v1;int*v2;intptr_t*v3;enum Cyc_Absyn_Format_Type*v4;struct Cyc_Tc_TcContext**v5;struct Cyc_Tcenv_Tenv**v6;struct Cyc_List_List***v7;intptr_t*v8;};static void _try_body209(void*env_void){void*_T0;struct _try_env209*_T1;struct Cyc_List_List**_T2;struct Cyc_List_List*_T3;struct _try_env209*_T4;int*_T5;int _T6;int _T7;void*_T8;struct _try_env209*_T9;int*_TA;int _TB;struct Cyc_Core_Opt*_TC;struct _try_env209*_TD;struct Cyc_List_List**_TE;struct Cyc_List_List*_TF;struct _try_env209*_T10;int*_T11;int _T12;int _T13;struct _try_env209*_T14;intptr_t*_T15;struct _try_env209*_T16;enum Cyc_Absyn_Format_Type*_T17;enum Cyc_Absyn_Format_Type _T18;int _T19;struct _try_env209*_T1A;struct Cyc_Tc_TcContext**_T1B;struct Cyc_Tc_TcContext*_T1C;struct _try_env209*_T1D;struct Cyc_Tcenv_Tenv**_T1E;struct Cyc_Tcenv_Tenv*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Core_Opt*_T21;struct _try_env209*_T22;int*_T23;int _T24;int _T25;struct _try_env209*_T26;struct Cyc_List_List***_T27;struct Cyc_List_List**_T28;struct _try_env209*_T29;intptr_t*_T2A;intptr_t _T2B;const struct _CycFn*_T2C;struct _try_env209*_T2D;struct Cyc_Tc_TcContext**_T2E;struct Cyc_Tc_TcContext*_T2F;struct _try_env209*_T30;struct Cyc_Tcenv_Tenv**_T31;struct Cyc_Tcenv_Tenv*_T32;struct Cyc_Absyn_Exp*_T33;struct Cyc_Core_Opt*_T34;struct _try_env209*_T35;int*_T36;int _T37;int _T38;struct _try_env209*_T39;struct Cyc_List_List***_T3A;struct Cyc_List_List**_T3B;struct _try_env209*_T3C;intptr_t*_T3D;intptr_t _T3E;const struct _CycFn*_T3F;_T0= env_void;{struct _try_env209*env=(struct _try_env209*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= _T6 - 1;_T8= Cyc_List_nth(_T3,_T7);{
# 1313
struct Cyc_Absyn_Exp*fmt_arg=(struct Cyc_Absyn_Exp*)_T8;
# 1315
struct Cyc_Core_Opt*fmt_args;_T9= env;_TA= _T9->v2;_TB= *_TA;
if(_TB!=0)goto _TL213;
fmt_args= 0;goto _TL214;
# 1319
_TL213:{struct Cyc_Core_Opt*_T40=_cycalloc(sizeof(struct Cyc_Core_Opt));_TD= env;_TE= _TD->v0;_TF= *_TE;_T10= env;_T11= _T10->v2;_T12= *_T11;_T13= _T12 - 1;({__typeof__(Cyc_List_nth_tail(_TF,_T13))_T41=Cyc_List_nth_tail(_TF,_T13);_T40->v= _T41;});_TC= (struct Cyc_Core_Opt*)_T40;}fmt_args= _TC;_TL214: _T14= env;_T15= _T14->v3;
*_T15= (intptr_t)1;_T16= env;_T17= _T16->v4;_T18= *_T17;_T19= (int)_T18;switch(_T19){case Cyc_Absyn_Printf_ft: _T1A= env;_T1B= _T1A->v5;_T1C= *_T1B;_T1D= env;_T1E= _T1D->v6;_T1F= *_T1E;_T20= fmt_arg;_T21= fmt_args;_T22= env;_T23= _T22->v2;_T24= *_T23;_T25= _T24 - 1;_T26= env;_T27= _T26->v7;_T28= *_T27;_T29= env;_T2A= _T29->v8;_T2B= *_T2A;_T2C= & Cyc_Formatstr_get_format_types__fn;
# 1323
Cyc_Tcexp_check_format_args(_T1C,_T1F,_T20,_T21,_T25,_T28,_T2B,_T2C);goto _LLF;case Cyc_Absyn_Scanf_ft: goto _LL15;default: _LL15: _T2D= env;_T2E= _T2D->v5;_T2F= *_T2E;_T30= env;_T31= _T30->v6;_T32= *_T31;_T33= fmt_arg;_T34= fmt_args;_T35= env;_T36= _T35->v2;_T37= *_T36;_T38= _T37 - 1;_T39= env;_T3A= _T39->v7;_T3B= *_T3A;_T3C= env;_T3D= _T3C->v8;_T3E= *_T3D;_T3F= & Cyc_Formatstr_get_scanf_types__fn;
# 1328
Cyc_Tcexp_check_format_args(_T2F,_T32,_T33,_T34,_T38,_T3B,_T3E,_T3F);goto _LLF;}_LLF:;}_pop_handler();}}struct _try_env22C{int exit;struct Cyc_List_List**v0;struct Cyc_Hashtable_Table**v1;struct Cyc_Absyn_Tvar**v2;};static void _try_body22C(void*env_void){void*_T0;struct _try_env22C*_T1;struct Cyc_List_List**_T2;struct _try_env22C*_T3;struct Cyc_Hashtable_Table**_T4;struct Cyc_Hashtable_Table*_T5;struct _try_env22C*_T6;struct Cyc_Absyn_Tvar**_T7;struct Cyc_Absyn_Tvar*_T8;void*_T9;void*_TA;_T0= env_void;{struct _try_env22C*env=(struct _try_env22C*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Hashtable_lookup(_T5,_T9);
# 1418
*_T2= (struct Cyc_List_List*)_TA;_pop_handler();}}extern int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);int  __attribute__((weak )) Cyc_Absyn_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Absyn_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Absyn_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_tvar_cmp__entry,(void(*)(void))Cyc_Absyn_tvar_cmp};extern int Cyc_Absyn_tvar_id(struct Cyc_Absyn_Tvar*);int  __attribute__((weak )) Cyc_Absyn_tvar_id__entry(const struct _CycFn*self,void*a0){return Cyc_Absyn_tvar_id((struct Cyc_Absyn_Tvar*)a0);}const struct _CycFn Cyc_Absyn_tvar_id__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_tvar_id__entry,(void(*)(void))Cyc_Absyn_tvar_id};struct _tuple22{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};struct _tuple23{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Exp*f1;};
# 1238
static void*Cyc_Tcexp_tcFnCall(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te_orig,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*call,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*args,struct Cyc_Absyn_VarargCallInfo**vararg_call_info,struct Cyc_List_List**alias_arg_exps){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrAtts _TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PtrAtts _TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrAtts _T10;void*_T11;void*_T12;void*_T13;int*_T14;int _T15;void*_T16;struct Cyc_Absyn_FnInfo _T17;struct Cyc_Absyn_FnInfo _T18;struct Cyc_Absyn_FnInfo _T19;struct Cyc_Absyn_FnInfo _T1A;struct Cyc_Absyn_FnInfo _T1B;struct Cyc_Absyn_FnInfo _T1C;struct Cyc_Absyn_FnInfo _T1D;struct Cyc_Absyn_FnInfo _T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_Absyn_FnInfo _T20;struct Cyc_Absyn_FnInfo _T21;struct Cyc_Absyn_FnInfo _T22;struct Cyc_Absyn_FnInfo _T23;struct Cyc_Absyn_FnInfo _T24;struct Cyc_Absyn_FnInfo _T25;struct Cyc_Absyn_FnInfo _T26;struct Cyc_Absyn_FnInfo _T27;struct Cyc_Absyn_FnInfo _T28;struct Cyc_Absyn_FnInfo _T29;struct Cyc_Absyn_FnInfo _T2A;struct Cyc_Absyn_Exp*_T2B;uintptr_t _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;void*_T2F;void**_T30;void*_T31;struct Cyc_List_List*_T32;void*_T33;struct Cyc_List_List*_T34;void*_T35;struct _tuple9*_T36;struct _tuple9 _T37;struct Cyc_Tc_TcContext*_T38;struct Cyc_Tcenv_Tenv*_T39;void**_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_List_List*_T3C;struct Cyc_Absyn_Exp*_T3D;void*_T3E;intptr_t*_T3F;intptr_t _T40;struct Cyc_Absyn_Exp*_T41;void*_T42;void*_T43;unsigned long _T44;unsigned long _T45;unsigned long _T46;unsigned long _T47;unsigned long _T48;unsigned long _T49;unsigned long _T4A;struct Cyc_Warn_String_Warn_Warg_struct _T4B;struct Cyc_Warn_String_Warn_Warg_struct _T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;struct Cyc_Warn_String_Warn_Warg_struct _T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct Cyc_Warn_String_Warn_Warg_struct _T50;struct Cyc_Warn_String_Warn_Warg_struct _T51;struct Cyc_Absyn_Exp*_T52;uintptr_t _T53;struct _fat_ptr _T54;struct Cyc_Warn_String_Warn_Warg_struct _T55;struct Cyc_Warn_String_Warn_Warg_struct _T56;struct Cyc_Warn_String_Warn_Warg_struct _T57;struct Cyc_Warn_String_Warn_Warg_struct _T58;struct Cyc_Absyn_Exp*_T59;uintptr_t _T5A;struct _fat_ptr _T5B;struct Cyc_Absyn_Exp*_T5C;void*_T5D;void*_T5E;void*_T5F;intptr_t _T60;struct Cyc_List_List**_T61;struct Cyc_List_List*_T62;int _T63;struct Cyc_List_List**_T64;struct Cyc_Absyn_Exp*_T65;uintptr_t _T66;struct Cyc_List_List*_T67;void*_T68;struct Cyc_Absyn_Exp*_T69;struct Cyc_List_List*_T6A;struct Cyc_List_List*_T6B;struct Cyc_List_List*_T6C;int*_T6D;int _T6E;void(*_T6F)(void*env_void);struct _try_env209*_T70;int _T71;void*_T72;char**_T73;char*_T74;char*_T75;struct Cyc_Warn_String_Warn_Warg_struct _T76;uintptr_t _T77;struct _fat_ptr _T78;struct Cyc_List_List*_T79;struct Cyc_Warn_String_Warn_Warg_struct _T7A;struct Cyc_Warn_Exp_Warn_Warg_struct _T7B;uintptr_t _T7C;struct _fat_ptr _T7D;intptr_t _T7E;intptr_t _T7F;struct Cyc_Tc_TcContext*_T80;struct Cyc_Tcenv_Tenv*_T81;struct Cyc_List_List*_T82;void*_T83;struct Cyc_Absyn_Exp*_T84;struct Cyc_List_List*_T85;struct Cyc_Warn_String_Warn_Warg_struct _T86;struct Cyc_Warn_Exp_Warn_Warg_struct _T87;uintptr_t _T88;struct _fat_ptr _T89;struct Cyc_Absyn_VarargInfo*_T8A;struct Cyc_Absyn_VarargCallInfo*_T8B;struct Cyc_Absyn_VarargCallInfo*_T8C;struct Cyc_Absyn_VarargCallInfo*_T8D;struct Cyc_Absyn_VarargCallInfo**_T8E;intptr_t _T8F;struct Cyc_List_List*_T90;void*_T91;struct Cyc_Absyn_VarargCallInfo*_T92;struct Cyc_Tc_TcContext*_T93;struct Cyc_Tcenv_Tenv*_T94;void**_T95;struct Cyc_Absyn_Exp*_T96;struct Cyc_List_List*_T97;struct Cyc_Absyn_Exp*_T98;void*_T99;intptr_t*_T9A;intptr_t _T9B;struct Cyc_Warn_String_Warn_Warg_struct _T9C;struct Cyc_Warn_Typ_Warn_Warg_struct _T9D;struct Cyc_Warn_String_Warn_Warg_struct _T9E;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T9F;struct Cyc_Absyn_Exp*_TA0;uintptr_t _TA1;struct _fat_ptr _TA2;intptr_t _TA3;struct Cyc_List_List**_TA4;struct Cyc_List_List*_TA5;int _TA6;struct Cyc_List_List**_TA7;struct Cyc_Absyn_Exp*_TA8;uintptr_t _TA9;struct Cyc_List_List*_TAA;void*_TAB;struct Cyc_Absyn_Exp*_TAC;struct Cyc_List_List*_TAD;void*_TAE;int*_TAF;int _TB0;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB1;void*_TB2;int*_TB3;int _TB4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB5;void*_TB6;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TB7;union Cyc_Absyn_DatatypeInfo _TB8;struct _union_DatatypeInfo_KnownDatatype _TB9;unsigned _TBA;void*_TBB;union Cyc_Absyn_DatatypeInfo _TBC;struct _union_DatatypeInfo_KnownDatatype _TBD;struct Cyc_Absyn_Datatypedecl**_TBE;struct Cyc_Tcenv_Tenv*_TBF;uintptr_t _TC0;struct Cyc_Absyn_Datatypedecl*_TC1;struct _tuple1*_TC2;struct Cyc_Absyn_Datatypedecl**_TC3;struct Cyc_Absyn_Datatypedecl*_TC4;struct Cyc_Core_Opt*_TC5;struct Cyc_Warn_String_Warn_Warg_struct _TC6;struct Cyc_Warn_Typ_Warn_Warg_struct _TC7;uintptr_t _TC8;struct _fat_ptr _TC9;struct Cyc_Absyn_Datatypedecl*_TCA;struct Cyc_Core_Opt*_TCB;void*_TCC;struct Cyc_Absyn_Datatypedecl*_TCD;struct Cyc_List_List*_TCE;struct Cyc_List_List*_TCF;struct Cyc_Absyn_Datatypedecl*_TD0;struct Cyc_List_List*_TD1;struct Cyc_List_List*_TD2;const struct _CycFn*_TD3;const struct _CycFn*_TD4;struct Cyc_Absyn_VarargCallInfo*_TD5;struct Cyc_List_List*_TD6;void*_TD7;intptr_t _TD8;struct Cyc_Absyn_Exp*_TD9;uintptr_t _TDA;struct Cyc_List_List*_TDB;struct Cyc_Absyn_Exp*_TDC;void*_TDD;void*_TDE;struct Cyc_Absyn_Exp*_TDF;struct Cyc_Tc_TcContext*_TE0;struct Cyc_Tcenv_Tenv*_TE1;struct Cyc_Absyn_Exp*_TE2;void*_TE3;struct Cyc_List_List*_TE4;struct Cyc_List_List*_TE5;struct Cyc_Absyn_VarargCallInfo*_TE6;struct Cyc_Absyn_VarargCallInfo*_TE7;struct Cyc_List_List*_TE8;struct Cyc_List_List*_TE9;struct Cyc_List_List*_TEA;void*_TEB;void*_TEC;int*_TED;int _TEE;void(*_TEF)(void*env_void);struct _try_env22C*_TF0;int _TF1;void*_TF2;char**_TF3;char*_TF4;char*_TF5;struct Cyc_Hashtable_Table*_TF6;struct Cyc_Absyn_Tvar*_TF7;void*_TF8;struct Cyc_List_List*_TF9;void*_TFA;struct Cyc_List_List*_TFB;struct Cyc_List_List*_TFC;intptr_t _TFD;intptr_t _TFE;struct Cyc_Absyn_VarargCallInfo*_TFF;int _T100;int _T101;struct Cyc_List_List*_T102;uintptr_t _T103;struct Cyc_List_List*_T104;uintptr_t _T105;struct Cyc_List_List*_T106;void*_T107;struct Cyc_Tc_TcContext*_T108;struct Cyc_Tcenv_Tenv*_T109;struct Cyc_Absyn_Exp*_T10A;void*_T10B;struct Cyc_List_List*_T10C;struct Cyc_List_List*_T10D;struct Cyc_Absyn_Datatypefield*_T10E;struct Cyc_List_List*_T10F;void*_T110;struct Cyc_Absyn_Datatypefield*_T111;struct Cyc_List_List*_T112;struct Cyc_List_List*_T113;struct Cyc_Warn_String_Warn_Warg_struct _T114;uintptr_t _T115;struct _fat_ptr _T116;struct Cyc_List_List**_T117;struct Cyc_List_List*_T118;struct Cyc_Tcenv_Tenv*_T119;uintptr_t _T11A;void*_T11B;struct Cyc_List_List*_T11C;void*_T11D;struct Cyc_List_List*_T11E;struct _tuple21*_T11F;struct _fat_ptr*_T120;struct _fat_ptr _T121;struct Cyc_Int_pa_PrintArg_struct _T122;struct _fat_ptr _T123;struct _fat_ptr _T124;struct _tuple1*_T125;struct _tuple1*_T126;struct Cyc_List_List*_T127;struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T128;void*_T129;uintptr_t _T12A;struct Cyc_Absyn_Exp*_T12B;struct Cyc_List_List*_T12C;struct Cyc_List_List*_T12D;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T12E;struct Cyc_List_List*_T12F;void*_T130;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T131;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T132;void*_T133;uintptr_t _T134;void*_T135;uintptr_t _T136;struct Cyc_Absyn_Pat*_T137;struct Cyc_List_List*_T138;void*_T139;struct Cyc_Absyn_Vardecl*_T13A;struct Cyc_List_List*_T13B;struct _tuple22*_T13C;struct Cyc_List_List*_T13D;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T13E;void*_T13F;uintptr_t _T140;struct Cyc_Absyn_Pat*_T141;struct Cyc_Absyn_Exp*_T142;intptr_t _T143;struct Cyc_Absyn_Exp*_T144;struct Cyc_List_List*_T145;struct _tuple23*_T146;struct Cyc_List_List*_T147;void*_T148;struct Cyc_List_List*_T149;void*_T14A;struct Cyc_List_List*_T14B;struct Cyc_List_List*_T14C;struct Cyc_Absyn_Exp*_T14D;intptr_t _T14E;uintptr_t _T14F;struct Cyc_Absyn_Exp*_T150;struct Cyc_Absyn_Exp*_T151;uintptr_t _T152;struct _tuple1*_T153;struct _fat_ptr*_T154;void*_T155;struct Cyc_Absyn_Exp*_T156;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T157;void*_T158;uintptr_t _T159;struct Cyc_Absyn_Exp*_T15A;struct Cyc_Tc_TcContext*_T15B;struct Cyc_Tcenv_Tenv*_T15C;struct Cyc_Absyn_Pat*_T15D;void**_T15E;uintptr_t _T15F;struct Cyc_Tcenv_Tenv*_T160;struct Cyc_Absyn_Pat*_T161;void**_T162;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T163;struct Cyc_Core_Opt*_T164;struct Cyc_Tcpat_TcPatResult _T165;struct Cyc_Absyn_Decl*_T166;struct Cyc_Absyn_Stmt*_T167;struct Cyc_Absyn_Stmt*_T168;uintptr_t _T169;struct Cyc_Absyn_Stmt*_T16A;uintptr_t _T16B;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T16C;void*_T16D;uintptr_t _T16E;struct Cyc_Absyn_Decl*_T16F;struct Cyc_Absyn_Stmt*_T170;uintptr_t _T171;struct Cyc_Absyn_Exp*_T172;struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T173;void*_T174;void*_T175;struct Cyc_Warn_String_Warn_Warg_struct _T176;struct Cyc_Warn_Typ_Warn_Warg_struct _T177;struct Cyc_Tcenv_Tenv*_T178;uintptr_t _T179;void**_T17A;struct _fat_ptr _T17B;void*_T17C;struct Cyc_Warn_String_Warn_Warg_struct _T17D;struct Cyc_Warn_Typ_Warn_Warg_struct _T17E;struct Cyc_Tcenv_Tenv*_T17F;uintptr_t _T180;void**_T181;struct _fat_ptr _T182;
# 1243
struct Cyc_List_List*es=args;
int arg_cnt=0;
struct Cyc_Tcenv_Tenv*te=Cyc_Tcenv_new_block(loc,te_orig);
struct Cyc_Tcenv_Tenv*_T183=Cyc_Tcenv_clear_abstract_val_ok(te);{struct Cyc_Tcenv_Tenv*te=_T183;
Cyc_Tcexp_tcExp(ctx,te,0,e);_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t=Cyc_Absyn_compress(_T2);void*_T184;void*_T185;void*_T186;void*_T187;struct Cyc_Absyn_Tqual _T188;void*_T189;_T3= t;_T4= (int*)_T3;_T5= *_T4;if(_T5!=4)goto _TL216;_T6= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T18A=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T7= _T18A->f1;_T189= _T7.elt_type;_T8= _T18A->f1;_T188= _T8.elt_tq;_T9= _T18A->f1;_TA= _T9.ptr_atts;_T187= _TA.eff;_TB= _T18A->f1;_TC= _TB.ptr_atts;_T186= _TC.nullable;_TD= _T18A->f1;_TE= _TD.ptr_atts;_T185= _TE.bounds;_TF= _T18A->f1;_T10= _TF.ptr_atts;_T184= _T10.zero_term;}{void*t1=_T189;struct Cyc_Absyn_Tqual tq=_T188;void*rgn=_T187;void*x=_T186;void*b=_T185;void*zt=_T184;
# 1257
Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rgn);
# 1259
Cyc_Tcutil_check_nonzero_bound(loc,b);_T11= 
# 1262
Cyc_Absyn_compress(t1);_T12= Cyc_Tcenv_curr_lifo_rgn(te);t1= Cyc_CurRgn_instantiate(_T11,_T12);{struct Cyc_List_List*_T18A;struct Cyc_List_List*_T18B;struct Cyc_Absyn_Vardecl*_T18C;struct Cyc_AssnDef_ExistAssnFn*_T18D;struct Cyc_Absyn_Exp*_T18E;struct Cyc_AssnDef_ExistAssnFn*_T18F;struct Cyc_Absyn_Exp*_T190;struct Cyc_AssnDef_ExistAssnFn*_T191;struct Cyc_Absyn_Exp*_T192;struct Cyc_AssnDef_ExistAssnFn*_T193;struct Cyc_Absyn_Exp*_T194;struct Cyc_List_List*_T195;struct Cyc_List_List*_T196;struct Cyc_Absyn_VarargInfo*_T197;intptr_t _T198;struct Cyc_List_List*_T199;void*_T19A;struct Cyc_Absyn_Tqual _T19B;void*_T19C;struct Cyc_List_List*_T19D;_T13= t1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=6)goto _TL218;_T16= t1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T19E=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T16;_T17= _T19E->f1;_T19D= _T17.tvars;_T18= _T19E->f1;_T19C= _T18.effect;_T19= _T19E->f1;_T19B= _T19.ret_tqual;_T1A= _T19E->f1;_T19A= _T1A.ret_type;_T1B= _T19E->f1;_T199= _T1B.args;_T1C= _T19E->f1;_T198= _T1C.c_varargs;_T1D= _T19E->f1;_T197= _T1D.cyc_varargs;_T1E= _T19E->f1;_T196= _T1E.qual_bnd;_T1F= _T19E->f1;_T195= _T1F.attributes;_T20= _T19E->f1;_T194= _T20.checks_clause;_T21= _T19E->f1;_T193= _T21.checks_assn;_T22= _T19E->f1;_T192= _T22.requires_clause;_T23= _T19E->f1;_T191= _T23.requires_assn;_T24= _T19E->f1;_T190= _T24.ensures_clause;_T25= _T19E->f1;_T18F= _T25.ensures_assn;_T26= _T19E->f1;_T18E= _T26.throws_clause;_T27= _T19E->f1;_T18D= _T27.throws_assn;_T28= _T19E->f1;_T18C= _T28.return_value;_T29= _T19E->f1;_T18B= _T29.arg_vardecls;_T2A= _T19E->f1;_T18A= _T2A.effconstr;}{struct Cyc_List_List*tvars=_T19D;void*eff=_T19C;struct Cyc_Absyn_Tqual res_tq=_T19B;void*res_typ=_T19A;struct Cyc_List_List*orig_args_info=_T199;intptr_t c_vararg=_T198;struct Cyc_Absyn_VarargInfo*cyc_vararg=_T197;struct Cyc_List_List*qb=_T196;struct Cyc_List_List*atts=_T195;struct Cyc_Absyn_Exp*chk=_T194;struct Cyc_AssnDef_ExistAssnFn*chk_relns=_T193;struct Cyc_Absyn_Exp*req=_T192;struct Cyc_AssnDef_ExistAssnFn*req_relns=_T191;struct Cyc_Absyn_Exp*ens=_T190;struct Cyc_AssnDef_ExistAssnFn*ens_relns=_T18F;struct Cyc_Absyn_Exp*thrws=_T18E;struct Cyc_AssnDef_ExistAssnFn*thrws_relns=_T18D;struct Cyc_Absyn_Vardecl*ret_var=_T18C;struct Cyc_List_List*arg_vardecls=_T18B;struct Cyc_List_List*effc=_T18A;
# 1268
if(tvars!=0)goto _TL21C;else{goto _TL21D;}_TL21D: if(effc!=0)goto _TL21C;else{goto _TL21A;}
_TL21C: _T2B= e;_T2C= _T2B->loc;_T2D= 
# 1271
_tag_fat("function should have been instantiated prior to use -- probably a compiler bug",sizeof(char),79U);_T2E= _tag_fat(0U,sizeof(void*),0);
# 1269
Cyc_Warn_err(_T2C,_T2D,_T2E);goto _TL21B;_TL21A: _TL21B: {
# 1272
struct Cyc_List_List*args_info=orig_args_info;
# 1275
if(topt==0)goto _TL21E;_T2F= res_typ;_T30= topt;_T31= *_T30;
Cyc_Unify_unify(_T2F,_T31);goto _TL21F;_TL21E: _TL21F:
# 1278
 _TL220: if(es!=0)goto _TL223;else{goto _TL222;}_TL223: if(args_info!=0)goto _TL221;else{goto _TL222;}
# 1280
_TL221:{intptr_t alias_coercion=(intptr_t)0;_T32= es;_T33= _T32->hd;{
struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T33;_T34= args_info;_T35= _T34->hd;_T36= (struct _tuple9*)_T35;_T37= *_T36;{
void*t2=_T37.f2;_T38= ctx;_T39= te;_T3A= & t2;_T3B= e1;
Cyc_Tcexp_tcExp(_T38,_T39,_T3A,_T3B);_T3C= 
Cyc_Tcenv_curr_aquals_bounds(te);_T3D= e1;_T3E= t2;_T3F= & alias_coercion;_T40= Cyc_Tcutil_coerce_arg(_T3C,_T3D,_T3E,_T3F);if(_T40)goto _TL224;else{goto _TL226;}
_TL226:{struct _fat_ptr s0=_tag_fat("actual argument has type ",sizeof(char),26U);_T41= e1;_T42= _T41->topt;_T43= 
_check_null(_T42);{struct _fat_ptr s1=Cyc_Absynpp_typ2string(_T43);
struct _fat_ptr s2=_tag_fat(" but formal has type ",sizeof(char),22U);
struct _fat_ptr s3=Cyc_Absynpp_typ2string(t2);_T44= 
Cyc_strlen(s0);_T45= Cyc_strlen(s1);_T46= _T44 + _T45;_T47= Cyc_strlen(s2);_T48= _T46 + _T47;_T49= Cyc_strlen(s3);_T4A= _T48 + _T49;if(_T4A < 70UL)goto _TL227;{struct Cyc_Warn_String_Warn_Warg_struct _T19E;_T19E.tag= 0;
_T19E.f1= s0;_T4B= _T19E;}{struct Cyc_Warn_String_Warn_Warg_struct _T19E=_T4B;{struct Cyc_Warn_String_Warn_Warg_struct _T19F;_T19F.tag= 0;({__typeof__(_tag_fat("\n\t",sizeof(char),3U))_T1A0=_tag_fat("\n\t",sizeof(char),3U);_T19F.f1= _T1A0;});_T4C= _T19F;}{struct Cyc_Warn_String_Warn_Warg_struct _T19F=_T4C;{struct Cyc_Warn_String_Warn_Warg_struct _T1A0;_T1A0.tag= 0;_T1A0.f1= s1;_T4D= _T1A0;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A0=_T4D;{struct Cyc_Warn_String_Warn_Warg_struct _T1A1;_T1A1.tag= 0;({__typeof__(_tag_fat("\n",sizeof(char),2U))_T1A2=_tag_fat("\n",sizeof(char),2U);_T1A1.f1= _T1A2;});_T4E= _T1A1;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A1=_T4E;{struct Cyc_Warn_String_Warn_Warg_struct _T1A2;_T1A2.tag= 0;_T1A2.f1= s2;_T4F= _T1A2;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A2=_T4F;{struct Cyc_Warn_String_Warn_Warg_struct _T1A3;_T1A3.tag= 0;({__typeof__(_tag_fat("\n\t",sizeof(char),3U))_T1A4=_tag_fat("\n\t",sizeof(char),3U);_T1A3.f1= _T1A4;});_T50= _T1A3;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A3=_T50;{struct Cyc_Warn_String_Warn_Warg_struct _T1A4;_T1A4.tag= 0;_T1A4.f1= s3;_T51= _T1A4;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A4=_T51;void*_T1A5[7];_T1A5[0]= & _T19E;_T1A5[1]= & _T19F;_T1A5[2]= & _T1A0;_T1A5[3]= & _T1A1;_T1A5[4]= & _T1A2;_T1A5[5]= & _T1A3;_T1A5[6]= & _T1A4;_T52= e1;_T53= _T52->loc;_T54= _tag_fat(_T1A5,sizeof(void*),7);Cyc_Warn_err2(_T53,_T54);}}}}}}}goto _TL228;
# 1292
_TL227:{struct Cyc_Warn_String_Warn_Warg_struct _T19E;_T19E.tag= 0;_T19E.f1= s0;_T55= _T19E;}{struct Cyc_Warn_String_Warn_Warg_struct _T19E=_T55;{struct Cyc_Warn_String_Warn_Warg_struct _T19F;_T19F.tag= 0;_T19F.f1= s1;_T56= _T19F;}{struct Cyc_Warn_String_Warn_Warg_struct _T19F=_T56;{struct Cyc_Warn_String_Warn_Warg_struct _T1A0;_T1A0.tag= 0;_T1A0.f1= s2;_T57= _T1A0;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A0=_T57;{struct Cyc_Warn_String_Warn_Warg_struct _T1A1;_T1A1.tag= 0;_T1A1.f1= s3;_T58= _T1A1;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A1=_T58;void*_T1A2[4];_T1A2[0]= & _T19E;_T1A2[1]= & _T19F;_T1A2[2]= & _T1A0;_T1A2[3]= & _T1A1;_T59= e1;_T5A= _T59->loc;_T5B= _tag_fat(_T1A2,sizeof(void*),4);Cyc_Warn_err2(_T5A,_T5B);}}}}_TL228: _T5C= e1;_T5D= _T5C->topt;_T5E= 
_check_null(_T5D);_T5F= t2;Cyc_Unify_unify(_T5E,_T5F);
Cyc_Unify_explain_failure();}}goto _TL225;_TL224: _TL225: _T60= alias_coercion;
# 1297
if(!_T60)goto _TL229;_T61= alias_arg_exps;{struct Cyc_List_List*_T19E=_cycalloc(sizeof(struct Cyc_List_List));_T63= arg_cnt;
_T19E->hd= (void*)_T63;_T64= alias_arg_exps;_T19E->tl= *_T64;_T62= (struct Cyc_List_List*)_T19E;}*_T61= _T62;goto _TL22A;_TL229: _TL22A: _T65= e1;_T66= _T65->loc;_T67= 
Cyc_Tcenv_curr_aquals_bounds(te);_T68= t2;_T69= e1;Cyc_Tcexp_check_consume(_T66,_T67,_T68,_T69);_T6A= es;
es= _T6A->tl;_T6B= args_info;
args_info= _T6B->tl;
arg_cnt= arg_cnt + 1;}}}goto _TL220;_TL222: {
# 1307
intptr_t args_already_checked=(intptr_t)0;{
struct Cyc_List_List*a=atts;_TL22E: if(a!=0)goto _TL22C;else{goto _TL22D;}
_TL22C: _T6C= a;{void*_T19E=_T6C->hd;int _T19F;int _T1A0;enum Cyc_Absyn_Format_Type _T1A1;_T6D= (int*)_T19E;_T6E= *_T6D;if(_T6E!=20)goto _TL22F;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T1A2=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T19E;_T1A1= _T1A2->f1;_T1A0= _T1A2->f2;_T19F= _T1A2->f3;}{enum Cyc_Absyn_Format_Type ft=_T1A1;int fmt_arg_pos=_T1A0;int arg_start_pos=_T19F;{struct _try_env209 _T1A2;_T1A2.exit= 0;_T1A2.v0= & args;_T1A2.v1= & fmt_arg_pos;_T1A2.v2= & arg_start_pos;_T1A2.v3= & args_already_checked;_T1A2.v4= & ft;_T1A2.v5= & ctx;_T1A2.v6= & te;_T1A2.v7= & alias_arg_exps;_T1A2.v8= & c_vararg;_T6F= _try_body209;_T70= & _T1A2;_T71= _cyc_try(_T6F,_T70);if(!_T71)goto _TL231;_T72= Cyc_Core_get_exn_thrown();{void*_T1A3=(void*)_T72;void*_T1A4;_T73= (char**)_T1A3;_T74= *_T73;_T75= Cyc_List_Nth;if(_T74!=_T75)goto _TL233;{struct Cyc_Warn_String_Warn_Warg_struct _T1A5;_T1A5.tag= 0;
# 1334
({__typeof__(_tag_fat("bad format arguments",sizeof(char),21U))_T1A6=_tag_fat("bad format arguments",sizeof(char),21U);_T1A5.f1= _T1A6;});_T76= _T1A5;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A5=_T76;void*_T1A6[1];_T1A6[0]= & _T1A5;_T77= loc;_T78= _tag_fat(_T1A6,sizeof(void*),1);Cyc_Warn_err2(_T77,_T78);}goto _LL16;_TL233: _T1A4= _T1A3;{void*exn=_T1A4;_rethrow(exn);}_LL16:;}goto _TL232;_TL231: _TL232:;}goto _LLA;}_TL22F: goto _LLA;_LLA:;}_T79= a;
# 1308
a= _T79->tl;goto _TL22E;_TL22D:;}
# 1342
if(args_info==0)goto _TL235;{struct Cyc_Warn_String_Warn_Warg_struct _T19E;_T19E.tag= 0;
({__typeof__(_tag_fat("too few arguments for function ",sizeof(char),32U))_T19F=_tag_fat("too few arguments for function ",sizeof(char),32U);_T19E.f1= _T19F;});_T7A= _T19E;}{struct Cyc_Warn_String_Warn_Warg_struct _T19E=_T7A;{struct Cyc_Warn_Exp_Warn_Warg_struct _T19F;_T19F.tag= 4;_T19F.f1= e;_T7B= _T19F;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T19F=_T7B;void*_T1A0[2];_T1A0[0]= & _T19E;_T1A0[1]= & _T19F;_T7C= loc;_T7D= _tag_fat(_T1A0,sizeof(void*),2);Cyc_Warn_err2(_T7C,_T7D);}}goto _TL236;
# 1345
_TL235: if(es!=0)goto _TL239;else{goto _TL23B;}_TL23B: _T7E= c_vararg;if(_T7E)goto _TL239;else{goto _TL23A;}_TL23A: if(cyc_vararg!=0)goto _TL239;else{goto _TL237;}
_TL239: _T7F= c_vararg;if(!_T7F)goto _TL23C;
_TL241: if(es!=0)goto _TL23F;else{goto _TL240;}
_TL23F: _T80= ctx;_T81= te;_T82= es;_T83= _T82->hd;_T84= (struct Cyc_Absyn_Exp*)_T83;Cyc_Tcexp_tcExp(_T80,_T81,0,_T84);_T85= es;
# 1347
es= _T85->tl;goto _TL241;_TL240: goto _TL23D;
# 1349
_TL23C: if(cyc_vararg!=0)goto _TL242;{struct Cyc_Warn_String_Warn_Warg_struct _T19E;_T19E.tag= 0;
({__typeof__(_tag_fat("too many arguments for function ",sizeof(char),33U))_T19F=_tag_fat("too many arguments for function ",sizeof(char),33U);_T19E.f1= _T19F;});_T86= _T19E;}{struct Cyc_Warn_String_Warn_Warg_struct _T19E=_T86;{struct Cyc_Warn_Exp_Warn_Warg_struct _T19F;_T19F.tag= 4;_T19F.f1= e;_T87= _T19F;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T19F=_T87;void*_T1A0[2];_T1A0[0]= & _T19E;_T1A0[1]= & _T19F;_T88= loc;_T89= _tag_fat(_T1A0,sizeof(void*),2);Cyc_Warn_err2(_T88,_T89);}}goto _TL243;
# 1352
_TL242: _T8A= cyc_vararg;{struct Cyc_Absyn_VarargInfo _T19E=*_T8A;intptr_t _T19F;void*_T1A0;_T1A0= _T19E.type;_T19F= _T19E.inject;{void*vt=_T1A0;intptr_t inject=_T19F;
struct Cyc_Absyn_VarargCallInfo*vci;vci= _cycalloc(sizeof(struct Cyc_Absyn_VarargCallInfo));_T8B= vci;_T8B->num_varargs= 0;_T8C= vci;_T8C->injectors= 0;_T8D= vci;_T8D->vai= cyc_vararg;_T8E= vararg_call_info;
*_T8E= vci;_T8F= inject;
# 1356
if(_T8F)goto _TL244;else{goto _TL246;}
# 1358
_TL246: _TL24A: if(es!=0)goto _TL248;else{goto _TL249;}
_TL248:{intptr_t alias_coercion=(intptr_t)0;_T90= es;_T91= _T90->hd;{
struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T91;_T92= vci;
_T92->num_varargs= _T92->num_varargs + 1;_T93= ctx;_T94= te;_T95= & vt;_T96= e1;
Cyc_Tcexp_tcExp(_T93,_T94,_T95,_T96);_T97= 
Cyc_Tcenv_curr_aquals_bounds(te);_T98= e1;_T99= vt;_T9A= & alias_coercion;_T9B= Cyc_Tcutil_coerce_arg(_T97,_T98,_T99,_T9A);if(_T9B)goto _TL24B;else{goto _TL24D;}
_TL24D:{struct Cyc_Warn_String_Warn_Warg_struct _T1A1;_T1A1.tag= 0;({__typeof__(_tag_fat("vararg requires type ",sizeof(char),22U))_T1A2=_tag_fat("vararg requires type ",sizeof(char),22U);_T1A1.f1= _T1A2;});_T9C= _T1A1;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A1=_T9C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1A2;_T1A2.tag= 2;_T1A2.f1= vt;_T9D= _T1A2;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1A2=_T9D;{struct Cyc_Warn_String_Warn_Warg_struct _T1A3;_T1A3.tag= 0;({__typeof__(_tag_fat(" but argument has type ",sizeof(char),24U))_T1A4=_tag_fat(" but argument has type ",sizeof(char),24U);_T1A3.f1= _T1A4;});_T9E= _T1A3;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A3=_T9E;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1A4;_T1A4.tag= 3;_TA0= e1;
_T1A4.f1= _TA0->topt;_T9F= _T1A4;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1A4=_T9F;void*_T1A5[4];_T1A5[0]= & _T1A1;_T1A5[1]= & _T1A2;_T1A5[2]= & _T1A3;_T1A5[3]= & _T1A4;_TA1= loc;_TA2= _tag_fat(_T1A5,sizeof(void*),4);Cyc_Tcexp_err_and_explain(_TA1,_TA2);}}}}goto _TL24C;_TL24B: _TL24C: _TA3= alias_coercion;
if(!_TA3)goto _TL24E;_TA4= alias_arg_exps;{struct Cyc_List_List*_T1A1=_cycalloc(sizeof(struct Cyc_List_List));_TA6= arg_cnt;
_T1A1->hd= (void*)_TA6;_TA7= alias_arg_exps;_T1A1->tl= *_TA7;_TA5= (struct Cyc_List_List*)_T1A1;}*_TA4= _TA5;goto _TL24F;_TL24E: _TL24F: _TA8= e1;_TA9= _TA8->loc;_TAA= 
Cyc_Tcenv_curr_aquals_bounds(te);_TAB= vt;_TAC= e1;Cyc_Tcexp_check_consume(_TA9,_TAA,_TAB,_TAC);}}_TAD= es;
# 1358
es= _TAD->tl;arg_cnt= arg_cnt + 1;goto _TL24A;_TL249: goto _TL245;
# 1373
_TL244: _TAE= Cyc_Tcutil_pointer_elt_type(vt);{void*_T1A1=Cyc_Absyn_compress(_TAE);struct Cyc_List_List*_T1A2;struct Cyc_Absyn_Datatypedecl*_T1A3;_TAF= (int*)_T1A1;_TB0= *_TAF;if(_TB0!=0)goto _TL250;_TB1= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A1;_TB2= _TB1->f1;_TB3= (int*)_TB2;_TB4= *_TB3;if(_TB4!=22)goto _TL252;_TB5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A1;_TB6= _TB5->f1;_TB7= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TB6;_TB8= _TB7->f1;_TB9= _TB8.KnownDatatype;_TBA= _TB9.tag;if(_TBA!=2)goto _TL254;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A4=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A1;_TBB= _T1A4->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T1A5=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TBB;_TBC= _T1A5->f1;_TBD= _TBC.KnownDatatype;_TBE= _TBD.val;{struct Cyc_Absyn_Datatypedecl*_T1A6=*_TBE;_T1A3= _T1A6;}}_T1A2= _T1A4->f2;}{struct Cyc_Absyn_Datatypedecl*td=_T1A3;struct Cyc_List_List*targs=_T1A2;_TBF= te;_TC0= loc;_TC1= td;_TC2= _TC1->name;_TC3= 
# 1377
Cyc_Tcenv_lookup_datatypedecl(_TBF,_TC0,_TC2);{struct Cyc_Absyn_Datatypedecl*_T1A4=*_TC3;struct Cyc_Absyn_Datatypedecl*td=_T1A4;
struct Cyc_List_List*fields=0;_TC4= td;_TC5= _TC4->fields;
if(_TC5!=0)goto _TL256;{struct Cyc_Warn_String_Warn_Warg_struct _T1A5;_T1A5.tag= 0;
({__typeof__(_tag_fat("can't inject into abstract ",sizeof(char),28U))_T1A6=_tag_fat("can't inject into abstract ",sizeof(char),28U);_T1A5.f1= _T1A6;});_TC6= _T1A5;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A5=_TC6;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1A6;_T1A6.tag= 2;_T1A6.f1= vt;_TC7= _T1A6;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1A6=_TC7;void*_T1A7[2];_T1A7[0]= & _T1A5;_T1A7[1]= & _T1A6;_TC8= loc;_TC9= _tag_fat(_T1A7,sizeof(void*),2);Cyc_Warn_err2(_TC8,_TC9);}}goto _TL257;
# 1382
_TL256: _TCA= td;_TCB= _TCA->fields;_TCC= _TCB->v;fields= (struct Cyc_List_List*)_TCC;_TL257: _TCD= td;_TCE= _TCD->tvs;_TCF= targs;{
# 1391
struct Cyc_List_List*inst=Cyc_List_zip(_TCE,_TCF);_TD0= td;_TD1= _TD0->tvs;_TD2= targs;{
struct Cyc_List_List*orig=Cyc_List_zip(_TD1,_TD2);_TD3= & Cyc_Absyn_tvar_cmp__fn;_TD4= & Cyc_Absyn_tvar_id__fn;{
struct Cyc_Hashtable_Table*inst_effects=
Cyc_Hashtable_create(10,_TD3,_TD4);
intptr_t empty_inst_effects=(intptr_t)1;
struct Cyc_List_List*espos=es;
_TL25B: if(es!=0)goto _TL259;else{goto _TL25A;}
_TL259: _TD5= vci;_TD5->num_varargs= _TD5->num_varargs + 1;_TD6= es;_TD7= _TD6->hd;{
struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_TD7;_TD8= args_already_checked;
# 1401
if(_TD8)goto _TL25C;else{goto _TL25E;}
_TL25E: Cyc_Tcexp_tcExp(ctx,te,0,e1);_TD9= e1;_TDA= _TD9->loc;_TDB= 
Cyc_Tcenv_curr_aquals_bounds(te);_TDC= e1;_TDD= _TDC->topt;_TDE= _check_null(_TDD);_TDF= e1;Cyc_Tcexp_check_consume(_TDA,_TDB,_TDE,_TDF);goto _TL25D;_TL25C: _TL25D: {
# 1405
struct Cyc_List_List*fresh=Cyc_Tcexp_fresh_effect_evars(te,inst,orig);_TE0= ctx;_TE1= te;_TE2= e1;_TE3= 
Cyc_Tcutil_pointer_elt_type(vt);_TE4= inst;_TE5= fields;{struct Cyc_Absyn_Datatypefield*f=Cyc_Tcexp_tcInjection(_TE0,_TE1,_TE2,_TE3,_TE4,_TE5);
if(f==0)goto _TL25F;_TE6= vci;_TE7= vci;_TE8= _TE7->injectors;{struct Cyc_List_List*_T1A5=_cycalloc(sizeof(struct Cyc_List_List));
_T1A5->hd= f;_T1A5->tl= 0;_TE9= (struct Cyc_List_List*)_T1A5;}({__typeof__(Cyc_List_append(_TE8,_TE9))_T1A5=Cyc_List_append(_TE8,_TE9);_TE6->injectors= _T1A5;});goto _TL260;_TL25F: _TL260:
 _TL264: if(fresh!=0)goto _TL262;else{goto _TL263;}
_TL262: _TEA= fresh;_TEB= _TEA->hd;{struct _tuple18*_T1A5=(struct _tuple18*)_TEB;void*_T1A6;struct Cyc_Absyn_Tvar*_T1A7;{struct _tuple18 _T1A8=*_T1A5;_T1A7= _T1A8.f0;_T1A6= _T1A8.f1;}{struct Cyc_Absyn_Tvar*tv=_T1A7;void*ev=_T1A6;
void*cf=Cyc_Absyn_compress(ev);_TEC= cf;_TED= (int*)_TEC;_TEE= *_TED;if(_TEE!=1)goto _TL265;goto _LL26;_TL265:{
# 1416
struct Cyc_List_List*l=0;{struct _try_env22C _T1A8;_T1A8.exit= 0;_T1A8.v0= & l;_T1A8.v1= & inst_effects;_T1A8.v2= & tv;_TEF= _try_body22C;_TF0= & _T1A8;_TF1= _cyc_try(_TEF,_TF0);if(!_TF1)goto _TL267;_TF2= Cyc_Core_get_exn_thrown();{void*_T1A9=(void*)_TF2;void*_T1AA;_TF3= (char**)_T1A9;_TF4= *_TF3;_TF5= Cyc_Core_Not_found;if(_TF4!=_TF5)goto _TL269;
# 1421
l= 0;goto _LL2B;_TL269: _T1AA= _T1A9;{void*exn=_T1AA;_rethrow(exn);}_LL2B:;}goto _TL268;_TL267: _TL268:;}_TF6= inst_effects;_TF7= tv;_TF8= (void*)_TF7;{struct Cyc_List_List*_T1A8=_cycalloc(sizeof(struct Cyc_List_List));
# 1424
_T1A8->hd= cf;_T1A8->tl= l;_TF9= (struct Cyc_List_List*)_T1A8;}_TFA= (void*)_TF9;Cyc_Hashtable_insert(_TF6,_TF8,_TFA);
empty_inst_effects= (intptr_t)0;goto _LL26;}_LL26:;}}_TFB= fresh;
# 1409
fresh= _TFB->tl;goto _TL264;_TL263:;}}}_TFC= es;
# 1397
es= _TFC->tl;goto _TL25B;_TL25A: _TFD= empty_inst_effects;
# 1430
if(!_TFD)goto _TL26B;goto _LL1E;_TL26B: _TFE= 
# 1432
Cyc_Tcexp_inst_with_joineff(orig,inst_effects);if(!_TFE)goto _TL26D;{
# 1436
struct Cyc_List_List*es=espos;_TFF= vci;{
struct Cyc_List_List*prevInjectors=_TFF->injectors;_T100= 
Cyc_List_length(prevInjectors);_T101= Cyc_List_length(es);if(_T100==_T101)goto _TL26F;goto _LL22;_TL26F:
# 1440
 _TL274: _T102= es;_T103= (uintptr_t)_T102;if(_T103)goto _TL275;else{goto _TL273;}_TL275: _T104= prevInjectors;_T105= (uintptr_t)_T104;if(_T105)goto _TL272;else{goto _TL273;}
_TL272: _T106= es;_T107= _T106->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T107;_T108= ctx;_T109= te;_T10A= e1;_T10B= 
Cyc_Tcutil_pointer_elt_type(vt);_T10C= orig;_T10D= fields;{struct Cyc_Absyn_Datatypefield*f=Cyc_Tcexp_tcInjection(_T108,_T109,_T10A,_T10B,_T10C,_T10D);
if(f==0)goto _TL278;else{goto _TL279;}_TL279: _T10E= f;_T10F= prevInjectors;_T110= _T10F->hd;_T111= (struct Cyc_Absyn_Datatypefield*)_T110;if(_T10E!=_T111)goto _TL278;else{goto _TL276;}
_TL278: goto _LL22;_TL276:;}}_T112= es;
# 1440
es= _T112->tl;_T113= prevInjectors;prevInjectors= _T113->tl;goto _TL274;_TL273:;}}goto _TL26E;
# 1447
_TL26D: goto _LL22;_TL26E: goto _LL1E;}}}}}_TL254: goto _LL21;_TL252: goto _LL21;_TL250: _LL21: _LL22:{struct Cyc_Warn_String_Warn_Warg_struct _T1A4;_T1A4.tag= 0;
# 1450
({__typeof__(_tag_fat("bad inject vararg type",sizeof(char),23U))_T1A5=_tag_fat("bad inject vararg type",sizeof(char),23U);_T1A4.f1= _T1A5;});_T114= _T1A4;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A4=_T114;void*_T1A5[1];_T1A5[0]= & _T1A4;_T115= loc;_T116= _tag_fat(_T1A5,sizeof(void*),1);Cyc_Warn_err2(_T115,_T116);}goto _LL1E;_LL1E:;}_TL245:;}}_TL243: _TL23D: goto _TL238;_TL237: _TL238: _TL236:
# 1459
 Cyc_Tcexp_check_all_aqual_bounds(loc,te,qb);_T117= alias_arg_exps;_T118= *_T117;
if(_T118!=0)goto _TL27A;_T119= te;_T11A= loc;_T11B= 
# 1469
_check_null(eff);Cyc_Tcenv_check_effect_accessible(_T119,_T11A,_T11B);goto _TL27B;_TL27A: _TL27B:
# 1490
 if(chk==0)goto _TL27C;{
struct Cyc_List_List*vds=0;
struct Cyc_List_List*ts=0;
struct Cyc_List_List*new_args=0;
# 1496
int i=0;{
struct Cyc_List_List*ainfo=orig_args_info;_TL281: if(ainfo!=0)goto _TL27F;else{goto _TL280;}
_TL27F: _T11C= ainfo;_T11D= _T11C->hd;{struct _tuple9*_T19E=(struct _tuple9*)_T11D;void*_T19F;struct Cyc_Absyn_Tqual _T1A0;{struct _tuple9 _T1A1=*_T19E;_T1A0= _T1A1.f1;_T19F= _T1A1.f2;}{struct Cyc_Absyn_Tqual tq=_T1A0;void*t=_T19F;{struct Cyc_List_List*_T1A1=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple21*_T1A2=_cycalloc(sizeof(struct _tuple21));
_T1A2->f0= tq;_T1A2->f1= t;_T11F= (struct _tuple21*)_T1A2;}_T1A1->hd= _T11F;_T1A1->tl= ts;_T11E= (struct Cyc_List_List*)_T1A1;}ts= _T11E;{
struct _fat_ptr*ux;ux= _cycalloc(sizeof(struct _fat_ptr));_T120= ux;{struct Cyc_Int_pa_PrintArg_struct _T1A1;_T1A1.tag= 1;_T1A1.f1= i;_T122= _T1A1;}{struct Cyc_Int_pa_PrintArg_struct _T1A1=_T122;void*_T1A2[1];_T1A2[0]= & _T1A1;_T123= _tag_fat("arg%d",sizeof(char),6U);_T124= _tag_fat(_T1A2,sizeof(void*),1);_T121= Cyc_aprintf(_T123,_T124);}*_T120= _T121;{
struct _tuple1*x;x= _cycalloc(sizeof(struct _tuple1));_T125= x;({__typeof__(Cyc_Absyn_Loc_n())_T1A1=Cyc_Absyn_Loc_n();_T125->f0= _T1A1;});_T126= x;_T126->f1= ux;{
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(loc,x,t,0,0);{struct Cyc_List_List*_T1A1=_cycalloc(sizeof(struct Cyc_List_List));
_T1A1->hd= vd;_T1A1->tl= vds;_T127= (struct Cyc_List_List*)_T1A1;}vds= _T127;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T1A1=_cycalloc(sizeof(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct));_T1A1->tag= 5;
_T1A1->f1= vd;_T128= (struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T1A1;}_T129= (void*)_T128;_T12A= loc;{struct Cyc_Absyn_Exp*new_arg=Cyc_Absyn_varb_exp(_T129,_T12A);_T12B= new_arg;
_T12B->topt= t;{struct Cyc_List_List*_T1A1=_cycalloc(sizeof(struct Cyc_List_List));
_T1A1->hd= new_arg;_T1A1->tl= new_args;_T12C= (struct Cyc_List_List*)_T1A1;}new_args= _T12C;}}}}}}_T12D= ainfo;
# 1497
ainfo= _T12D->tl;i= i + 1;goto _TL281;_TL280:;}
# 1508
new_args= Cyc_List_imp_rev(new_args);
ts= Cyc_List_imp_rev(ts);
vds= Cyc_List_imp_rev(vds);{
# 1512
struct Cyc_List_List*ps=0;{
struct Cyc_List_List*vs=vds;_TL285: if(vs!=0)goto _TL283;else{goto _TL284;}
_TL283:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T19E=_cycalloc(sizeof(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct));_T19E->tag= 1;_T12F= vs;_T130= _T12F->hd;_T19E->f1= (struct Cyc_Absyn_Vardecl*)_T130;_T131= & Cyc_Absyn_Wild_p_val;_T132= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T131;_T133= (void*)_T132;_T134= loc;({__typeof__(Cyc_Absyn_new_pat(_T133,_T134))_T19F=Cyc_Absyn_new_pat(_T133,_T134);_T19E->f2= _T19F;});_T12E= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T19E;}_T135= (void*)_T12E;_T136= loc;{struct Cyc_Absyn_Pat*p=Cyc_Absyn_new_pat(_T135,_T136);_T137= p;_T138= vs;_T139= _T138->hd;_T13A= (struct Cyc_Absyn_Vardecl*)_T139;
_T137->topt= _T13A->type;{struct Cyc_List_List*_T19E=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T19F=_cycalloc(sizeof(struct _tuple22));
_T19F->f0= 0;_T19F->f1= p;_T13C= (struct _tuple22*)_T19F;}_T19E->hd= _T13C;_T19E->tl= ps;_T13B= (struct Cyc_List_List*)_T19E;}ps= _T13B;}_T13D= vs;
# 1513
vs= _T13D->tl;goto _TL285;_TL284:;}
# 1518
ps= Cyc_List_imp_rev(ps);{
void*tup_type=Cyc_Absyn_tuple_type(ts);{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T19E=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_T19E->tag= 6;
_T19E->f1= tup_type;_T19E->f2= (intptr_t)1;_T19E->f3= 0;_T19E->f4= ps;_T19E->f5= (intptr_t)0;_T13E= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T19E;}_T13F= (void*)_T13E;_T140= loc;{struct Cyc_Absyn_Pat*tup_pat=Cyc_Absyn_new_pat(_T13F,_T140);_T141= tup_pat;
_T141->topt= tup_type;{
struct Cyc_Absyn_Exp*tup_exp=Cyc_Absyn_tuple_exp(args,loc);_T142= tup_exp;
_T142->topt= tup_type;_T143= (intptr_t)1;_T144= chk;{
struct Cyc_Absyn_Exp*subst_chk=Cyc_Tcutil_deep_copy_exp(_T143,_T144);
# 1526
struct Cyc_List_List*subst=0;{
struct Cyc_List_List*es=new_args;_TL289: if(arg_vardecls!=0)goto _TL287;else{goto _TL288;}
# 1529
_TL287:{struct Cyc_List_List*_T19E=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple23*_T19F=_cycalloc(sizeof(struct _tuple23));_T147= arg_vardecls;_T148= _T147->hd;_T19F->f0= (struct Cyc_Absyn_Vardecl*)_T148;_T149= _check_null(es);_T14A= _T149->hd;_T19F->f1= (struct Cyc_Absyn_Exp*)_T14A;_T146= (struct _tuple23*)_T19F;}_T19E->hd= _T146;_T19E->tl= subst;_T145= (struct Cyc_List_List*)_T19E;}subst= _T145;_T14B= arg_vardecls;
# 1528
arg_vardecls= _T14B->tl;_T14C= es;es= _T14C->tl;goto _TL289;_TL288:;}
# 1531
Cyc_Tcutil_substitute_vars(subst,subst_chk);_T14D= subst_chk;_T14E= (intptr_t)0;_T14F= loc;{
struct Cyc_Absyn_Exp*asrt=Cyc_Absyn_assert_exp(_T14D,_T14E,_T14F);_T150= asrt;
_T150->topt= Cyc_Absyn_sint_type;{
struct Cyc_Absyn_Exp*fncall=Cyc_Absyn_fncall_exp(e,new_args,loc);_T151= fncall;
_T151->topt= res_typ;_T152= loc;{struct _tuple1*_T19E=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Loc_n())_T19F=Cyc_Absyn_Loc_n();_T19E->f0= _T19F;});{struct _fat_ptr*_T19F=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("temp",sizeof(char),5U))_T1A0=_tag_fat("temp",sizeof(char),5U);*_T19F= _T1A0;});_T154= (struct _fat_ptr*)_T19F;}_T19E->f1= _T154;_T153= (struct _tuple1*)_T19E;}_T155= tup_type;_T156= tup_exp;{struct Cyc_Absyn_Vardecl*tempvd=Cyc_Absyn_new_vardecl(_T152,_T153,_T155,_T156,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T19E=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T19E->tag= 4;
_T19E->f1= tempvd;_T157= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T19E;}_T158= (void*)_T157;_T159= loc;{struct Cyc_Absyn_Exp*tempexp=Cyc_Absyn_varb_exp(_T158,_T159);_T15A= tempexp;
_T15A->topt= tup_type;_T15B= ctx;_T15C= te;_T15D= tup_pat;_T15E= & tup_type;{
struct Cyc_Tcpat_TcPatResult pat_res=Cyc_Tcpat_tcPat(_T15B,_T15C,_T15D,_T15E,0);
void*dp=0;_T15F= loc;_T160= te;_T161= tup_pat;_T162= & dp;
Cyc_Tcpat_check_let_pat_exhaustive(_T15F,_T160,_T161,_T162);{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T19E=_cycalloc(sizeof(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct));_T19E->tag= 2;
_T19E->f1= tup_pat;{struct Cyc_Core_Opt*_T19F=_cycalloc(sizeof(struct Cyc_Core_Opt));_T165= pat_res;_T19F->v= _T165.patvars;_T164= (struct Cyc_Core_Opt*)_T19F;}_T19E->f2= _T164;_T19E->f3= tempexp;_T19E->f4= dp;_T163= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T19E;}{void*rd=(void*)_T163;_T166= 
Cyc_Absyn_new_decl(rd,loc);_T167= 
Cyc_Absyn_exp_stmt(asrt,loc);_T168= Cyc_Absyn_exp_stmt(fncall,loc);_T169= loc;_T16A= Cyc_Absyn_seq_stmt(_T167,_T168,_T169);_T16B= loc;{
# 1543
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_decl_stmt(_T166,_T16A,_T16B);{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T19E=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T19E->tag= 0;
# 1545
_T19E->f1= tempvd;_T16C= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T19E;}_T16D= (void*)_T16C;_T16E= loc;_T16F= Cyc_Absyn_new_decl(_T16D,_T16E);_T170= s;_T171= loc;s= Cyc_Absyn_decl_stmt(_T16F,_T170,_T171);_T172= call;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T19E=_cycalloc(sizeof(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct));_T19E->tag= 36;
_T19E->f1= s;_T173= (struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T19E;}_T172->r= (void*)_T173;}}}}}}}}}}}}}goto _TL27D;_TL27C: _TL27D: _T174= res_typ;
# 1548
return _T174;}}}_TL218:{struct Cyc_Warn_String_Warn_Warg_struct _T19E;_T19E.tag= 0;
# 1550
({__typeof__(_tag_fat("expected pointer to function but found ",sizeof(char),40U))_T19F=_tag_fat("expected pointer to function but found ",sizeof(char),40U);_T19E.f1= _T19F;});_T176= _T19E;}{struct Cyc_Warn_String_Warn_Warg_struct _T19E=_T176;{struct Cyc_Warn_Typ_Warn_Warg_struct _T19F;_T19F.tag= 2;_T19F.f1= t;_T177= _T19F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T19F=_T177;void*_T1A0[2];_T1A0[0]= & _T19E;_T1A0[1]= & _T19F;_T178= te;_T179= loc;_T17A= topt;_T17B= _tag_fat(_T1A0,sizeof(void*),2);_T175= Cyc_Tcexp_expr_err(_T178,_T179,_T17A,_T17B);}}return _T175;;}}goto _TL217;_TL216:{struct Cyc_Warn_String_Warn_Warg_struct _T18A;_T18A.tag= 0;
# 1553
({__typeof__(_tag_fat("expected pointer to function but found ",sizeof(char),40U))_T18B=_tag_fat("expected pointer to function but found ",sizeof(char),40U);_T18A.f1= _T18B;});_T17D= _T18A;}{struct Cyc_Warn_String_Warn_Warg_struct _T18A=_T17D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T18B;_T18B.tag= 2;_T18B.f1= t;_T17E= _T18B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T18B=_T17E;void*_T18C[2];_T18C[0]= & _T18A;_T18C[1]= & _T18B;_T17F= te;_T180= loc;_T181= topt;_T182= _tag_fat(_T18C,sizeof(void*),2);_T17C= Cyc_Tcexp_expr_err(_T17F,_T180,_T181,_T182);}}return _T17C;_TL217:;}}}
# 1557
static void*Cyc_Tcexp_tcThrow(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;void**_T2;struct Cyc_Absyn_Exp*_T3;uintptr_t _T4;struct Cyc_Absyn_Exp*_T5;void*_T6;void*_T7;void*_T8;enum Cyc_Absyn_Coercion _T9;int _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Typ_Warn_Warg_struct _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_TypOpt_Warn_Warg_struct _TE;struct Cyc_Absyn_Exp*_TF;uintptr_t _T10;struct _fat_ptr _T11;void**_T12;void*_T13;struct Cyc_Core_Opt*_T14;void*_T15;
intptr_t bogus=(intptr_t)0;
void*exception_type=Cyc_Absyn_exn_type();_T0= ctx;_T1= te;_T2= & exception_type;_T3= e;
Cyc_Tcexp_tcExp(_T0,_T1,_T2,_T3);_T4= loc;_T5= e;_T6= _T5->topt;_T7= 
# 1562
_check_null(_T6);_T8= exception_type;_T9= Cyc_Subtype_coercible(_T4,_T7,_T8);_TA= (int)_T9;if(_TA!=0)goto _TL28A;{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;
({__typeof__(_tag_fat("expected ",sizeof(char),10U))_T17=_tag_fat("expected ",sizeof(char),10U);_T16.f1= _T17;});_TB= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_TB;{struct Cyc_Warn_Typ_Warn_Warg_struct _T17;_T17.tag= 2;_T17.f1= exception_type;_TC= _T17;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T17=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;({__typeof__(_tag_fat(" but found ",sizeof(char),12U))_T19=_tag_fat(" but found ",sizeof(char),12U);_T18.f1= _T19;});_TD= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_TD;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T19;_T19.tag= 3;_TF= e;_T19.f1= _TF->topt;_TE= _T19;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T19=_TE;void*_T1A[4];_T1A[0]= & _T16;_T1A[1]= & _T17;_T1A[2]= & _T18;_T1A[3]= & _T19;_T10= loc;_T11= _tag_fat(_T1A,sizeof(void*),4);Cyc_Warn_err2(_T10,_T11);}}}}goto _TL28B;_TL28A: _TL28B:
 if(topt==0)goto _TL28C;_T12= topt;_T13= *_T12;
return _T13;_TL28C: _T14= 
Cyc_Tcenv_lookup_opt_type_vars(te);_T15= Cyc_Absyn_wildtyp(_T14);return _T15;}
# 1569
static void*Cyc_Tcexp_doInstantiate(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*ts){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrInfo _T9;int*_TA;int _TB;struct Cyc_Absyn_FnInfo _TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_Tvar*_TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Absyn_Kind*_T11;struct Cyc_Tc_TcContext*_T12;uintptr_t _T13;struct Cyc_Tcenv_Tenv*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Kind*_T16;intptr_t _T17;intptr_t _T18;struct Cyc_List_List*_T19;void*_T1A;uintptr_t _T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_List_List*_T1E;struct _tuple18*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Tcenv_Tenv*_T27;uintptr_t _T28;void**_T29;struct _fat_ptr _T2A;struct _RegionHandle*_T2B;struct Cyc_List_List*_T2C;struct Cyc_Absyn_FnInfo _T2D;struct Cyc_List_List*_T2E;struct Cyc_Tcenv_Tenv*_T2F;uintptr_t _T30;struct Cyc_Absyn_FnInfo _T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T34;void*_T35;struct Cyc_Absyn_PtrInfo _T36;void*_T37;void*_T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Warn_Typ_Warn_Warg_struct _T3A;struct Cyc_Tcenv_Tenv*_T3B;uintptr_t _T3C;void**_T3D;struct _fat_ptr _T3E;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);{struct Cyc_Absyn_PtrAtts _T3F;struct Cyc_Absyn_Tqual _T40;void*_T41;_T3= t1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=4)goto _TL28E;_T6= t1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T42=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T7= _T42->f1;_T41= _T7.elt_type;_T8= _T42->f1;_T40= _T8.elt_tq;_T9= _T42->f1;_T3F= _T9.ptr_atts;}{void*t=_T41;struct Cyc_Absyn_Tqual tq=_T40;struct Cyc_Absyn_PtrAtts atts=_T3F;{
# 1573
void*_T42=Cyc_Absyn_compress(t);struct Cyc_Absyn_FnInfo _T43;_TA= (int*)_T42;_TB= *_TA;if(_TB!=6)goto _TL290;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T42;_T43= _T44->f1;}{struct Cyc_Absyn_FnInfo info=_T43;_TC= info;{
# 1575
struct Cyc_List_List*tvars=_TC.tvars;
struct Cyc_List_List*instantiation=0;
# 1578
_TL295: if(ts!=0)goto _TL296;else{goto _TL294;}_TL296: if(tvars!=0)goto _TL293;else{goto _TL294;}
_TL293: _TD= tvars;_TE= _TD->hd;_TF= (struct Cyc_Absyn_Tvar*)_TE;_T10= & Cyc_Kinds_bk;_T11= (struct Cyc_Absyn_Kind*)_T10;{struct Cyc_Absyn_Kind*k=Cyc_Kinds_tvar_kind(_TF,_T11);_T12= ctx;_T13= loc;_T14= te;_T15= 
Cyc_Tcenv_lookup_type_vars(te);_T16= k;_T17= (intptr_t)1;_T18= (intptr_t)1;_T19= ts;_T1A= _T19->hd;Cyc_Tctyp_check_type(_T12,_T13,_T14,_T15,_T16,_T17,_T18,_T1A);_T1B= loc;_T1C= ts;_T1D= _T1C->hd;
Cyc_Tcutil_check_no_qual(_T1B,_T1D);{struct Cyc_List_List*_T44=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T45=_cycalloc(sizeof(struct _tuple18));_T20= tvars;_T21= _T20->hd;
_T45->f0= (struct Cyc_Absyn_Tvar*)_T21;_T22= ts;_T45->f1= _T22->hd;_T1F= (struct _tuple18*)_T45;}_T44->hd= _T1F;_T44->tl= instantiation;_T1E= (struct Cyc_List_List*)_T44;}instantiation= _T1E;}_T23= ts;
# 1578
ts= _T23->tl;_T24= tvars;tvars= _T24->tl;goto _TL295;_TL294:
# 1584
 info.tvars= tvars;
if(ts==0)goto _TL297;{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;
({__typeof__(_tag_fat("too many type variables in instantiation",sizeof(char),41U))_T45=_tag_fat("too many type variables in instantiation",sizeof(char),41U);_T44.f1= _T45;});_T26= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T26;void*_T45[1];_T45[0]= & _T44;_T27= te;_T28= loc;_T29= topt;_T2A= _tag_fat(_T45,sizeof(void*),1);_T25= Cyc_Tcexp_expr_err(_T27,_T28,_T29,_T2A);}return _T25;_TL297:
# 1590
 if(tvars!=0)goto _TL299;_T2B= Cyc_Core_heap_region;_T2C= instantiation;_T2D= info;_T2E= _T2D.effconstr;
# 1593
({__typeof__(Cyc_Tcutil_rsubst_effconstr(_T2B,_T2C,_T2E))_T44=Cyc_Tcutil_rsubst_effconstr(_T2B,_T2C,_T2E);info.effconstr= _T44;});_T2F= te;_T30= loc;_T31= info;_T32= _T31.effconstr;
Cyc_Tcenv_check_effect_constraints(_T2F,_T30,_T32);
info.effconstr= 0;goto _TL29A;_TL299: _TL29A: _T33= instantiation;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T44=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T44->tag= 6;
# 1597
_T44->f1= info;_T34= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T44;}_T35= (void*)_T34;{void*new_fn_typ=Cyc_Tcutil_substitute(_T33,_T35);{struct Cyc_Absyn_PtrInfo _T44;
_T44.elt_type= new_fn_typ;_T44.elt_tq= tq;_T44.ptr_atts= atts;_T36= _T44;}_T37= Cyc_Absyn_pointer_type(_T36);return _T37;}}}_TL290: goto _LL5;_LL5:;}goto _LL0;}_TL28E: goto _LL0;_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F;_T3F.tag= 0;
# 1606
({__typeof__(_tag_fat("expecting polymorphic type but found ",sizeof(char),38U))_T40=_tag_fat("expecting polymorphic type but found ",sizeof(char),38U);_T3F.f1= _T40;});_T39= _T3F;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F=_T39;{struct Cyc_Warn_Typ_Warn_Warg_struct _T40;_T40.tag= 2;_T40.f1= t1;_T3A= _T40;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T40=_T3A;void*_T41[2];_T41[0]= & _T3F;_T41[1]= & _T40;_T3B= te;_T3C= loc;_T3D= topt;_T3E= _tag_fat(_T41,sizeof(void*),2);_T38= Cyc_Tcexp_expr_err(_T3B,_T3C,_T3D,_T3E);}}return _T38;}}
# 1610
static void*Cyc_Tcexp_tcInstantiate(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*ts){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;void*_T2;void*_T3;intptr_t _T4;void*_T5;
Cyc_Tcexp_tcExpNoInst(ctx,te,0,e);_T0= e;_T1= e;_T2= _T1->topt;_T3= 
# 1613
_check_null(_T2);_T4= (intptr_t)0;({__typeof__(Cyc_Absyn_pointer_expand(_T3,_T4))_T6=Cyc_Absyn_pointer_expand(_T3,_T4);_T0->topt= _T6;});_T5= 
Cyc_Tcexp_doInstantiate(ctx,te,loc,topt,e,ts);return _T5;}
# 1618
static void*Cyc_Tcexp_tcCast(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,void*t,struct Cyc_Absyn_Exp*e,enum Cyc_Absyn_Coercion*c){struct Cyc_Tc_TcContext*_T0;uintptr_t _T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Kind*_T4;intptr_t _T5;struct Cyc_Absyn_Kind*_T6;struct Cyc_Absyn_Kind*_T7;intptr_t _T8;intptr_t _T9;void*_TA;struct Cyc_Tc_TcContext*_TB;struct Cyc_Tcenv_Tenv*_TC;void**_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Exp*_TF;void*_T10;enum Cyc_Absyn_Coercion _T11;int _T12;void*_T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Typ_Warn_Warg_struct _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Typ_Warn_Warg_struct _T17;struct Cyc_Tcenv_Tenv*_T18;uintptr_t _T19;void**_T1A;struct _fat_ptr _T1B;void*_T1C;enum Cyc_Absyn_Coercion*_T1D;struct _tuple0 _T1E;struct Cyc_Absyn_Exp*_T1F;void*_T20;int*_T21;int _T22;void*_T23;int*_T24;int _T25;void*_T26;struct Cyc_Absyn_MallocInfo _T27;void*_T28;struct Cyc_Absyn_PtrInfo _T29;struct Cyc_Absyn_PtrAtts _T2A;struct Cyc_Absyn_PtrInfo _T2B;struct Cyc_Absyn_PtrAtts _T2C;struct Cyc_Absyn_PtrInfo _T2D;struct Cyc_Absyn_PtrAtts _T2E;struct Cyc_Absyn_PtrInfo _T2F;struct Cyc_Absyn_PtrAtts _T30;intptr_t _T31;intptr_t _T32;void*_T33;intptr_t _T34;intptr_t _T35;void*_T36;intptr_t _T37;intptr_t _T38;void*_T39;intptr_t _T3A;intptr_t _T3B;void*_T3C;void*_T3D;struct _tuple14 _T3E;unsigned _T3F;uintptr_t _T40;struct _fat_ptr _T41;struct _fat_ptr _T42;uintptr_t _T43;void*_T44;void*_T45;void*_T46;void*_T47;intptr_t _T48;struct Cyc_Warn_String_Warn_Warg_struct _T49;struct Cyc_Warn_Typ_Warn_Warg_struct _T4A;uintptr_t _T4B;struct _fat_ptr _T4C;void*_T4D;_T0= ctx;_T1= loc;_T2= te;_T3= 
Cyc_Tcenv_lookup_type_vars(te);_T5= Cyc_Tcenv_abstract_val_ok(te);if(!_T5)goto _TL29B;_T6= & Cyc_Kinds_ak;_T4= (struct Cyc_Absyn_Kind*)_T6;goto _TL29C;_TL29B: _T7= & Cyc_Kinds_mk;_T4= (struct Cyc_Absyn_Kind*)_T7;_TL29C: _T8= (intptr_t)1;_T9= (intptr_t)0;_TA= t;Cyc_Tctyp_check_type(_T0,_T1,_T2,_T3,_T4,_T8,_T9,_TA);
# 1621
Cyc_Tcutil_check_no_qual(loc,t);_TB= ctx;_TC= te;_TD= & t;_TE= e;
Cyc_Tcexp_tcExp(_TB,_TC,_TD,_TE);_TF= e;_T10= _TF->topt;{
void*t2=_check_null(_T10);
enum Cyc_Absyn_Coercion cc=Cyc_Subtype_coercible(loc,t2,t);_T11= cc;_T12= (int)_T11;
if(_T12!=0)goto _TL29D;{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;
({__typeof__(_tag_fat("cannot cast ",sizeof(char),13U))_T4F=_tag_fat("cannot cast ",sizeof(char),13U);_T4E.f1= _T4F;});_T14= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T14;{struct Cyc_Warn_Typ_Warn_Warg_struct _T4F;_T4F.tag= 2;_T4F.f1= t2;_T15= _T4F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T4F=_T15;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat(" to ",sizeof(char),5U))_T51=_tag_fat(" to ",sizeof(char),5U);_T50.f1= _T51;});_T16= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T16;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= t;_T17= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_T17;void*_T52[4];_T52[0]= & _T4E;_T52[1]= & _T4F;_T52[2]= & _T50;_T52[3]= & _T51;_T18= te;_T19= loc;_T1A= & t;_T1B= _tag_fat(_T52,sizeof(void*),4);_T13= Cyc_Tcexp_expr_err(_T18,_T19,_T1A,_T1B);}}}}{void*result=_T13;_T1C= result;
return _T1C;}_TL29D: _T1D= 
# 1629
_check_null(c);*_T1D= cc;{struct _tuple0 _T4E;_T1F= e;
# 1634
_T4E.f0= _T1F->r;({__typeof__(Cyc_Absyn_compress(t))_T4F=Cyc_Absyn_compress(t);_T4E.f1= _T4F;});_T1E= _T4E;}{struct _tuple0 _T4E=_T1E;void*_T4F;void*_T50;void*_T51;void*_T52;intptr_t _T53;_T20= _T4E.f0;_T21= (int*)_T20;_T22= *_T21;if(_T22!=33)goto _TL29F;_T23= _T4E.f1;_T24= (int*)_T23;_T25= *_T24;if(_T25!=4)goto _TL2A1;_T26= _T4E.f0;{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T54=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T26;_T27= _T54->f1;_T53= _T27.fat_result;}_T28= _T4E.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T54=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T28;_T29= _T54->f1;_T2A= _T29.ptr_atts;_T52= _T2A.nullable;_T2B= _T54->f1;_T2C= _T2B.ptr_atts;_T51= _T2C.bounds;_T2D= _T54->f1;_T2E= _T2D.ptr_atts;_T50= _T2E.zero_term;_T2F= _T54->f1;_T30= _T2F.ptr_atts;_T4F= _T30.autoreleased;}{intptr_t fat_result=_T53;void*nbl=_T52;void*bds=_T51;void*zt=_T50;void*rel=_T4F;_T31= fat_result;
# 1645
if(!_T31)goto _TL2A3;_T32= (intptr_t)0;_T33= zt;_T34= Cyc_Tcutil_force_type2bool(_T32,_T33);if(_T34)goto _TL2A3;else{goto _TL2A5;}_TL2A5: _T35= (intptr_t)0;_T36= nbl;_T37= Cyc_Tcutil_force_type2bool(_T35,_T36);if(!_T37)goto _TL2A3;_T38= (intptr_t)0;_T39= rel;_T3A= 
Cyc_Tcutil_force_type2bool(_T38,_T39);
# 1645
if(_T3A)goto _TL2A3;else{goto _TL2A6;}
# 1647
_TL2A6: _T3B= Cyc_Tcutil_is_cvar_type(bds);if(_T3B)goto _TL2A7;else{goto _TL2A9;}
_TL2A9: _T3C= Cyc_Absyn_bounds_one();_T3D= bds;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(_T3C,_T3D);
if(eopt==0)goto _TL2AA;_T3E= 
# 1651
Cyc_Evexp_eval_const_uint_exp(eopt);_T3F= _T3E.f0;if(_T3F!=1U)goto _TL2AC;_T40= loc;_T41= 
# 1654
_tag_fat("cast from ? pointer to * pointer will lose size information",sizeof(char),60U);_T42= _tag_fat(0U,sizeof(void*),0);
# 1652
Cyc_Warn_warn(_T40,_T41,_T42);goto _TL2AD;_TL2AC: _TL2AD: goto _TL2AB;_TL2AA: _TL2AB:;}goto _TL2A8;
# 1658
_TL2A7: _T43= loc;_T44= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(bds);_T45= _check_null(_T44);_T46= 
Cyc_Absyn_fatconst();_T47= 
# 1659
Cyc_BansheeIf_equality_constraint(_T45,_T46);_T48= 
# 1658
Cyc_BansheeIf_add_constraint(_T43,_T47);if(_T48)goto _TL2AE;else{goto _TL2B0;}
# 1661
_TL2B0:{struct Cyc_Warn_String_Warn_Warg_struct _T54;_T54.tag= 0;({__typeof__(_tag_fat("Unable to constrain pointer bound",sizeof(char),34U))_T55=_tag_fat("Unable to constrain pointer bound",sizeof(char),34U);_T54.f1= _T55;});_T49= _T54;}{struct Cyc_Warn_String_Warn_Warg_struct _T54=_T49;{struct Cyc_Warn_Typ_Warn_Warg_struct _T55;_T55.tag= 2;_T55.f1= t;_T4A= _T55;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T55=_T4A;void*_T56[2];_T56[0]= & _T54;_T56[1]= & _T55;_T4B= loc;_T4C= _tag_fat(_T56,sizeof(void*),2);Cyc_Warn_err2(_T4B,_T4C);}}goto _TL2AF;_TL2AE: _TL2AF: _TL2A8: goto _TL2A4;_TL2A3: _TL2A4: goto _LL4;}_TL2A1: goto _LL3;_TL29F: _LL3: _LL4: _T4D= t;
# 1667
return _T4D;;}}}extern void*Cyc_Absyn_star_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);void* __attribute__((weak )) Cyc_Absyn_star_type__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,struct Cyc_Absyn_Tqual a3,void*a4,void*a5){return Cyc_Absyn_star_type(a0,a1,a2,a3,a4,a5);}const struct _CycFn Cyc_Absyn_star_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_star_type__entry,(void(*)(void))Cyc_Absyn_star_type};extern void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);void* __attribute__((weak )) Cyc_Absyn_at_type__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,struct Cyc_Absyn_Tqual a3,void*a4,void*a5){return Cyc_Absyn_at_type(a0,a1,a2,a3,a4,a5);}const struct _CycFn Cyc_Absyn_at_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_at_type__entry,(void(*)(void))Cyc_Absyn_at_type};
# 1672
static void*Cyc_Tcexp_tcAddress(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_Absyn_Exp*e0,void**topt,struct Cyc_Absyn_Exp*e){uintptr_t _T0;void**_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T5;void**_T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrAtts _T9;intptr_t _TA;void*_TB;struct Cyc_Tc_TcContext*_TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_Tcenv_Tenv*_TE;struct Cyc_Tcenv_Tenv*_TF;void**_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;void*_T15;intptr_t _T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Absyn_Exp*_T18;uintptr_t _T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Exp*_T1B;int*_T1C;int _T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Absyn_Exp*_T20;uintptr_t _T21;struct Cyc_Absyn_Exp*_T22;void*_T23;struct Cyc_Absyn_Exp*_T24;int*_T25;unsigned _T26;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T27;intptr_t _T28;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T29;intptr_t _T2A;struct Cyc_Warn_String_Warn_Warg_struct _T2B;struct Cyc_Absyn_Exp*_T2C;uintptr_t _T2D;struct _fat_ptr _T2E;uintptr_t _T2F;intptr_t _T30;void*_T31;const struct _CycFn*_T32;intptr_t _T33;void(*_T34)(void);void*(*_T35)(const struct _CycFn*self,void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);struct Cyc_Absyn_Exp*_T36;void*_T37;void*_T38;void*_T39;void*_T3A;struct Cyc_Absyn_Tqual _T3B;void*_T3C;void*_T3D;
void**topt2=0;_T0= (uintptr_t)0U;{
struct Cyc_Absyn_Tqual tq2=Cyc_Absyn_empty_tqual(_T0);
intptr_t nullable=(intptr_t)0;
if(topt==0)goto _TL2B1;_T1= topt;_T2= *_T1;{
void*_T3E=Cyc_Absyn_compress(_T2);void*_T3F;struct Cyc_Absyn_Tqual _T40;void*_T41;_T3= (int*)_T3E;_T4= *_T3;if(_T4!=4)goto _TL2B3;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T42=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3E;_T5= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3E;_T6= & _T5->f1.elt_type;_T41= (void**)_T6;_T7= _T42->f1;_T40= _T7.elt_tq;_T8= _T42->f1;_T9= _T8.ptr_atts;_T3F= _T9.nullable;}{void**elttype=(void**)_T41;struct Cyc_Absyn_Tqual tq=_T40;void*n=_T3F;
# 1679
topt2= elttype;
tq2= tq;_TA= (intptr_t)0;_TB= n;
nullable= Cyc_Tcutil_force_type2bool(_TA,_TB);goto _LL0;}_TL2B3: goto _LL0;_LL0:;}goto _TL2B2;_TL2B1: _TL2B2: _TC= ctx;_TD= 
# 1693
Cyc_Tcenv_clear_notreadctxt(te);_TE= Cyc_Tcenv_enter_lhs(_TD);_TF= Cyc_Tcenv_enter_abstract_val_ok(_TE);_T10= topt2;_T11= e;Cyc_Tcexp_tcExpNoInst(_TC,_TF,_T10,_T11);_T12= 
# 1695
Cyc_Tcenv_curr_aquals_bounds(te);_T13= e;_T14= _T13->topt;_T15= _check_null(_T14);_T16= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T12,_T15);if(!_T16)goto _TL2B5;{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;
({__typeof__(_tag_fat("cannot take the address of an alias-free path",sizeof(char),46U))_T3F=_tag_fat("cannot take the address of an alias-free path",sizeof(char),46U);_T3E.f1= _T3F;});_T17= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_T17;void*_T3F[1];_T3F[0]= & _T3E;_T18= e;_T19= _T18->loc;_T1A= _tag_fat(_T3F,sizeof(void*),1);Cyc_Warn_err2(_T19,_T1A);}goto _TL2B6;_TL2B5: _TL2B6: _T1B= e;{
# 1700
void*_T3E=_T1B->r;struct Cyc_Absyn_Exp*_T3F;struct Cyc_Absyn_Exp*_T40;_T1C= (int*)_T3E;_T1D= *_T1C;if(_T1D!=23)goto _TL2B7;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T41=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T3E;_T40= _T41->f1;_T3F= _T41->f2;}{struct Cyc_Absyn_Exp*e1=_T40;struct Cyc_Absyn_Exp*e2=_T3F;_T1E= e0;_T1F= e1;_T20= e2;_T21= (uintptr_t)0U;_T22= 
# 1704
Cyc_Absyn_add_exp(_T1F,_T20,_T21);_T1E->r= _T22->r;_T23= 
Cyc_Tcexp_tcPlus(ctx,te,e1,e2);return _T23;}_TL2B7: goto _LL5;_LL5:;}_T24= e;{
# 1711
void*_T3E=_T24->r;_T25= (int*)_T3E;_T26= *_T25;switch(_T26){case 21: _T27= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T3E;_T28= _T27->f3;if(_T28!=1)goto _TL2BA;goto _LLE;_TL2BA: goto _LLF;case 22: _T29= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T3E;_T2A= _T29->f3;if(_T2A!=1)goto _TL2BC;_LLE:{struct Cyc_Warn_String_Warn_Warg_struct _T3F;_T3F.tag= 0;
# 1714
({__typeof__(_tag_fat("cannot take the address of a @tagged union member",sizeof(char),50U))_T40=_tag_fat("cannot take the address of a @tagged union member",sizeof(char),50U);_T3F.f1= _T40;});_T2B= _T3F;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F=_T2B;void*_T40[1];_T40[0]= & _T3F;_T2C= e;_T2D= _T2C->loc;_T2E= _tag_fat(_T40,sizeof(void*),1);Cyc_Warn_err2(_T2D,_T2E);}goto _LLA;_TL2BC: goto _LLF;default: _LLF: goto _LLA;}_LLA:;}{
# 1721
struct _tuple19 _T3E=Cyc_Tcutil_addressof_props(e);void*_T3F;intptr_t _T40;_T40= _T3E.f0;_T3F= _T3E.f1;{intptr_t is_const=_T40;void*rgn=_T3F;_T2F= (uintptr_t)0U;{
# 1727
struct Cyc_Absyn_Tqual tq=Cyc_Absyn_empty_tqual(_T2F);_T30= is_const;
if(!_T30)goto _TL2BE;
tq.real_const= (intptr_t)1;tq.print_const= tq.real_const;goto _TL2BF;_TL2BE: _TL2BF: _T33= nullable;
# 1731
if(!_T33)goto _TL2C0;_T32= & Cyc_Absyn_star_type__fn;goto _TL2C1;_TL2C0: _T32= & Cyc_Absyn_at_type__fn;_TL2C1:{const struct _CycFn*_T41=_T32;_T34= _T41->call;_T35= (void*(*)(const struct _CycFn*self,void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*))_T34;_T36= e;_T37= _T36->topt;_T38= _check_null(_T37);_T39= rgn;_T3A= Cyc_Absyn_al_qual_type;_T3B= tq;_T3C= Cyc_Absyn_false_type;_T3D= Cyc_Absyn_false_type;_T31= _T35(_T41,_T38,_T39,_T3A,_T3B,_T3C,_T3D);}return _T31;}}}}}
# 1736
static void*Cyc_Tcexp_tcSizeof(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,void*t){struct Cyc_Tcenv_Tenv*_T0;intptr_t _T1;void*_T2;struct Cyc_Tc_TcContext*_T3;uintptr_t _T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_Kind*_T7;struct Cyc_Absyn_Kind*_T8;intptr_t _T9;intptr_t _TA;void*_TB;intptr_t _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_Typ_Warn_Warg_struct _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;uintptr_t _T10;struct _fat_ptr _T11;void*_T12;void**_T13;void*_T14;int*_T15;int _T16;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T17;void*_T18;int*_T19;int _T1A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;void*_T1E;void*_T1F;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T20;void*_T21;uintptr_t _T22;void*_T23;intptr_t _T24;void**_T25;void*_T26;void*_T27;void*_T28;void*_T29;_T0= te;_T1= _T0->allow_valueof;
# 1739
if(!_T1)goto _TL2C2;_T2= Cyc_Absyn_uint_type;
return _T2;_TL2C2: _T3= ctx;_T4= loc;_T5= te;_T6= 
Cyc_Tcenv_lookup_type_vars(te);_T7= & Cyc_Kinds_mk;_T8= (struct Cyc_Absyn_Kind*)_T7;_T9= (intptr_t)1;_TA= (intptr_t)0;_TB= t;Cyc_Tctyp_check_type(_T3,_T4,_T5,_T6,_T8,_T9,_TA,_TB);
Cyc_Tcutil_check_no_qual(loc,t);_TC= 
Cyc_Evexp_okay_szofarg(t);if(_TC)goto _TL2C4;else{goto _TL2C6;}
_TL2C6:{struct Cyc_Warn_String_Warn_Warg_struct _T2A;_T2A.tag= 0;({__typeof__(_tag_fat("sizeof applied to type ",sizeof(char),24U))_T2B=_tag_fat("sizeof applied to type ",sizeof(char),24U);_T2A.f1= _T2B;});_TD= _T2A;}{struct Cyc_Warn_String_Warn_Warg_struct _T2A=_TD;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2B;_T2B.tag= 2;_T2B.f1= t;_TE= _T2B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2B=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T2C;_T2C.tag= 0;({__typeof__(_tag_fat(" which has unknown size here",sizeof(char),29U))_T2D=_tag_fat(" which has unknown size here",sizeof(char),29U);_T2C.f1= _T2D;});_TF= _T2C;}{struct Cyc_Warn_String_Warn_Warg_struct _T2C=_TF;void*_T2D[3];_T2D[0]= & _T2A;_T2D[1]= & _T2B;_T2D[2]= & _T2C;_T10= loc;_T11= _tag_fat(_T2D,sizeof(void*),3);Cyc_Warn_err2(_T10,_T11);}}}goto _TL2C5;_TL2C4: _TL2C5:
 if(topt!=0)goto _TL2C7;_T12= Cyc_Absyn_uint_type;
return _T12;_TL2C7: _T13= topt;_T14= *_T13;{
void*_T2A=Cyc_Absyn_compress(_T14);void*_T2B;_T15= (int*)_T2A;_T16= *_T15;if(_T16!=0)goto _TL2C9;_T17= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T18= _T17->f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=5)goto _TL2CB;_T1B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T1C= _T1B->f2;if(_T1C==0)goto _TL2CD;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T1D= _T2C->f2;{struct Cyc_List_List _T2D=*_T1D;_T1E= _T2D.hd;_T2B= (void*)_T1E;}}{void*tt=_T2B;_T1F= tt;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T2C=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_T2C->tag= 9;_T21= t;_T22= (uintptr_t)0U;
# 1749
({__typeof__(Cyc_Absyn_sizeoftype_exp(_T21,_T22))_T2D=Cyc_Absyn_sizeoftype_exp(_T21,_T22);_T2C->f1= _T2D;});_T20= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T2C;}_T23= (void*)_T20;_T24= Cyc_Unify_unify(_T1F,_T23);if(!_T24)goto _TL2CF;_T25= topt;_T26= *_T25;_T27= 
Cyc_Absyn_compress(_T26);return _T27;_TL2CF: _T28= Cyc_Absyn_uint_type;
return _T28;}_TL2CD: goto _LL3;_TL2CB: goto _LL3;_TL2C9: _LL3: _T29= Cyc_Absyn_uint_type;
# 1753
return _T29;;}}
# 1757
void*Cyc_Tcexp_structfield_type(struct _fat_ptr*n,struct Cyc_Absyn_Aggrfield*sf){struct _fat_ptr*_T0;struct _fat_ptr _T1;struct Cyc_Absyn_Aggrfield*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;int _T5;struct Cyc_Absyn_Aggrfield*_T6;void*_T7;_T0= n;_T1= *_T0;_T2= sf;_T3= _T2->name;_T4= *_T3;_T5= 
Cyc_strcmp(_T1,_T4);if(_T5!=0)goto _TL2D1;_T6= sf;_T7= _T6->type;
return _T7;_TL2D1:
 return 0;}void* __attribute__((weak )) Cyc_Tcexp_structfield_type__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcexp_structfield_type((struct _fat_ptr*)a0,(struct Cyc_Absyn_Aggrfield*)a1);}const struct _CycFn Cyc_Tcexp_structfield_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcexp_structfield_type__entry,(void(*)(void))Cyc_Tcexp_structfield_type};
# 1765
static void*Cyc_Tcexp_tcOffsetof(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,void*t_orig,struct Cyc_List_List*fs){struct Cyc_Tc_TcContext*_T0;uintptr_t _T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Kind*_T4;struct Cyc_Absyn_Kind*_T5;intptr_t _T6;intptr_t _T7;void*_T8;struct Cyc_List_List*_T9;void*_TA;int*_TB;unsigned _TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;void*_T12;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T13;union Cyc_Absyn_AggrInfo _T14;struct _union_AggrInfo_KnownAggr _T15;unsigned _T16;void*_T17;union Cyc_Absyn_AggrInfo _T18;struct _union_AggrInfo_KnownAggr _T19;struct Cyc_Absyn_Aggrdecl**_T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_Absyn_Aggrdecl**_T1D;struct Cyc_Absyn_Aggrdecl*_T1E;struct Cyc_Absyn_AggrdeclImpl*_T1F;const struct _CycFn*_T20;struct _fat_ptr*_T21;void*_T22;struct Cyc_List_List*_T23;void*_T24;uintptr_t _T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct _fat_ptr*_T28;uintptr_t _T29;struct _fat_ptr _T2A;intptr_t _T2B;struct Cyc_Warn_Typ_Warn_Warg_struct _T2C;struct Cyc_Warn_String_Warn_Warg_struct _T2D;uintptr_t _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct Cyc_String_pa_PrintArg_struct _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_List_List*_T34;struct _fat_ptr _T35;struct Cyc_String_pa_PrintArg_struct _T36;struct Cyc_String_pa_PrintArg_struct _T37;struct _fat_ptr*_T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct Cyc_List_List*_T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;struct Cyc_Warn_Typ_Warn_Warg_struct _T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;uintptr_t _T40;struct _fat_ptr _T41;struct Cyc_List_List*_T42;void*_T43;_T0= ctx;_T1= loc;_T2= te;_T3= 
# 1767
Cyc_Tcenv_lookup_type_vars(te);_T4= & Cyc_Kinds_mk;_T5= (struct Cyc_Absyn_Kind*)_T4;_T6= (intptr_t)1;_T7= (intptr_t)0;_T8= t_orig;Cyc_Tctyp_check_type(_T0,_T1,_T2,_T3,_T5,_T6,_T7,_T8);
Cyc_Tcutil_check_no_qual(loc,t_orig);{
struct Cyc_List_List*l=fs;
void*t=t_orig;
_TL2D6: if(l!=0)goto _TL2D4;else{goto _TL2D5;}
_TL2D4: _T9= l;{void*n=_T9->hd;struct _fat_ptr*_T44;_TA= n;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T45=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_TA;_T44= _T45->f1;}{struct _fat_ptr*n=_T44;
# 1775
intptr_t bad_type=(intptr_t)1;{
void*_T45=Cyc_Absyn_compress(t);struct Cyc_List_List*_T46;struct Cyc_Absyn_Aggrdecl**_T47;_TB= (int*)_T45;_TC= *_TB;switch(_TC){case 0: _TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T45;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=24)goto _TL2D8;_T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T45;_T12= _T11->f1;_T13= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T12;_T14= _T13->f1;_T15= _T14.KnownAggr;_T16= _T15.tag;if(_T16!=2)goto _TL2DA;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T48=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T45;_T17= _T48->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T49=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T17;_T18= _T49->f1;_T19= _T18.KnownAggr;_T47= _T19.val;}}{struct Cyc_Absyn_Aggrdecl**adp=_T47;_T1A= adp;_T1B= *_T1A;_T1C= _T1B->impl;
# 1778
if(_T1C!=0)goto _TL2DC;goto _LL3;_TL2DC: _T1D= adp;_T1E= *_T1D;_T1F= _T1E->impl;_T46= _T1F->fields;goto _LL7;}_TL2DA: goto _LL8;_TL2D8: goto _LL8;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T48=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T45;_T46= _T48->f3;}_LL7: {struct Cyc_List_List*fields=_T46;_T20= & Cyc_Tcexp_structfield_type__fn;_T21= n;_T22= (void*)_T21;_T23= fields;{
# 1782
void*t2=Cyc_List_find_c(_T20,_T22,_T23);_T24= t2;_T25= (uintptr_t)_T24;
if(_T25)goto _TL2DE;else{goto _TL2E0;}
_TL2E0:{struct Cyc_Warn_String_Warn_Warg_struct _T48;_T48.tag= 0;({__typeof__(_tag_fat("no field of struct/union has name %s",sizeof(char),37U))_T49=_tag_fat("no field of struct/union has name %s",sizeof(char),37U);_T48.f1= _T49;});_T26= _T48;}{struct Cyc_Warn_String_Warn_Warg_struct _T48=_T26;{struct Cyc_Warn_String_Warn_Warg_struct _T49;_T49.tag= 0;_T28= n;_T49.f1= *_T28;_T27= _T49;}{struct Cyc_Warn_String_Warn_Warg_struct _T49=_T27;void*_T4A[2];_T4A[0]= & _T48;_T4A[1]= & _T49;_T29= loc;_T2A= _tag_fat(_T4A,sizeof(void*),2);Cyc_Warn_err2(_T29,_T2A);}}goto _TL2DF;
# 1786
_TL2DE: t= t2;_TL2DF:
 bad_type= (intptr_t)0;goto _LL3;}}default: _LL8: goto _LL3;}_LL3:;}_T2B= bad_type;
# 1792
if(!_T2B)goto _TL2E1;
if(l!=fs)goto _TL2E3;{struct Cyc_Warn_Typ_Warn_Warg_struct _T45;_T45.tag= 2;
_T45.f1= t;_T2C= _T45;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T45=_T2C;{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;({__typeof__(_tag_fat(" is not a known struct/union type",sizeof(char),34U))_T47=_tag_fat(" is not a known struct/union type",sizeof(char),34U);_T46.f1= _T47;});_T2D= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T2D;void*_T47[2];_T47[0]= & _T45;_T47[1]= & _T46;_T2E= loc;_T2F= _tag_fat(_T47,sizeof(void*),2);Cyc_Warn_err2(_T2E,_T2F);}}goto _TL2E4;
# 1796
_TL2E3:{struct Cyc_String_pa_PrintArg_struct _T45;_T45.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(t_orig))_T46=Cyc_Absynpp_typ2string(t_orig);_T45.f1= _T46;});_T31= _T45;}{struct Cyc_String_pa_PrintArg_struct _T45=_T31;void*_T46[1];_T46[0]= & _T45;_T32= _tag_fat("(%s)",sizeof(char),5U);_T33= _tag_fat(_T46,sizeof(void*),1);_T30= Cyc_aprintf(_T32,_T33);}{struct _fat_ptr s=_T30;{
struct Cyc_List_List*x=fs;_TL2E8: if(x!=l)goto _TL2E6;else{goto _TL2E7;}
_TL2E6: _T34= _check_null(x);{void*_T45=_T34->hd;struct _fat_ptr*_T46;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T47=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T45;_T46= _T47->f1;}{struct _fat_ptr*n=_T46;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
# 1800
_T47.f1= s;_T36= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T36;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;_T38= n;_T48.f1= *_T38;_T37= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T37;void*_T49[2];_T49[0]= & _T47;_T49[1]= & _T48;_T39= _tag_fat("%s.%s",sizeof(char),6U);_T3A= _tag_fat(_T49,sizeof(void*),2);_T35= Cyc_aprintf(_T39,_T3A);}}s= _T35;goto _LLA;}_LLA:;}_T3B= x;
# 1797
x= _T3B->tl;goto _TL2E8;_TL2E7:;}{struct Cyc_Warn_String_Warn_Warg_struct _T45;_T45.tag= 0;
# 1803
_T45.f1= s;_T3C= _T45;}{struct Cyc_Warn_String_Warn_Warg_struct _T45=_T3C;{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;({__typeof__(_tag_fat(" == ",sizeof(char),5U))_T47=_tag_fat(" == ",sizeof(char),5U);_T46.f1= _T47;});_T3D= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T3D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T47;_T47.tag= 2;_T47.f1= t;_T3E= _T47;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T47=_T3E;{struct Cyc_Warn_String_Warn_Warg_struct _T48;_T48.tag= 0;({__typeof__(_tag_fat(" is not a struct/union type",sizeof(char),28U))_T49=_tag_fat(" is not a struct/union type",sizeof(char),28U);_T48.f1= _T49;});_T3F= _T48;}{struct Cyc_Warn_String_Warn_Warg_struct _T48=_T3F;void*_T49[4];_T49[0]= & _T45;_T49[1]= & _T46;_T49[2]= & _T47;_T49[3]= & _T48;_T40= loc;_T41= _tag_fat(_T49,sizeof(void*),4);Cyc_Warn_err2(_T40,_T41);}}}}}_TL2E4: goto _TL2E2;_TL2E1: _TL2E2: goto _LL0;}_LL0:;}_T42= l;
# 1771
l= _T42->tl;goto _TL2D6;_TL2D5: _T43= Cyc_Absyn_uint_type;
# 1809
return _T43;}}
# 1813
static void*Cyc_Tcexp_tcDeref(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*orig_e,struct Cyc_Absyn_Exp*e){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Absyn_Exp*_T1;void*_T2;void*_T3;void*_T4;int*_T5;int _T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;struct Cyc_Core_Opt*_T9;void*_TA;int*_TB;int _TC;void*_TD;struct Cyc_Absyn_PtrInfo _TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrAtts _T10;struct Cyc_Absyn_PtrInfo _T11;struct Cyc_Absyn_PtrAtts _T12;struct Cyc_Absyn_PtrInfo _T13;struct Cyc_Absyn_PtrAtts _T14;struct Cyc_Absyn_Kind*_T15;struct Cyc_Absyn_Kind*_T16;struct Cyc_Absyn_Kind*_T17;intptr_t _T18;intptr_t _T19;int*_T1A;int _T1B;intptr_t _T1C;struct Cyc_Warn_String_Warn_Warg_struct _T1D;uintptr_t _T1E;struct _fat_ptr _T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Exp*_T21;void*_T22;struct Cyc_Warn_String_Warn_Warg_struct _T23;uintptr_t _T24;struct _fat_ptr _T25;void*_T26;void*_T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct Cyc_Warn_Typ_Warn_Warg_struct _T29;struct Cyc_Tcenv_Tenv*_T2A;uintptr_t _T2B;void**_T2C;struct _fat_ptr _T2D;_T0= 
Cyc_Tcenv_clear_notreadctxt(te);te= Cyc_Tcenv_clear_lhs(_T0);
Cyc_Tcexp_tcExp(ctx,te,0,e);_T1= e;_T2= _T1->topt;_T3= 
_check_null(_T2);{void*t=Cyc_Absyn_compress(_T3);_T4= t;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL2E9;{
# 1819
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);_T7= & Cyc_Kinds_ako;_T8= (struct Cyc_Core_Opt*)_T7;{struct Cyc_Core_Opt*_T2E=_cycalloc(sizeof(struct Cyc_Core_Opt));
({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T2F=Cyc_Tcenv_lookup_type_vars(te);_T2E->v= _T2F;});_T9= (struct Cyc_Core_Opt*)_T2E;}({__typeof__(Cyc_Absyn_new_evar(_T8,_T9))_T2E=Cyc_Absyn_new_evar(_T8,_T9);pi.elt_type= _T2E;});{
void*new_typ=Cyc_Absyn_pointer_type(pi);
Cyc_Unify_unify(t,new_typ);
t= Cyc_Absyn_compress(t);goto _LL0;}}_TL2E9: goto _LL0;_LL0: {void*_T2E;void*_T2F;void*_T30;void*_T31;_TA= t;_TB= (int*)_TA;_TC= *_TB;if(_TC!=4)goto _TL2EB;_TD= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD;_TE= _T32->f1;_T31= _TE.elt_type;_TF= _T32->f1;_T10= _TF.ptr_atts;_T30= _T10.eff;_T11= _T32->f1;_T12= _T11.ptr_atts;_T2F= _T12.bounds;_T13= _T32->f1;_T14= _T13.ptr_atts;_T2E= _T14.zero_term;}{void*t2=_T31;void*rt=_T30;void*b=_T2F;void*zt=_T2E;
# 1830
Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rt);
Cyc_Tcutil_check_nonzero_bound(loc,b);_T15= 
Cyc_Tcutil_type_kind(t2);_T16= & Cyc_Kinds_mk;_T17= (struct Cyc_Absyn_Kind*)_T16;_T18= Cyc_Kinds_kind_leq(_T15,_T17);if(_T18)goto _TL2ED;else{goto _TL2EF;}_TL2EF: _T19= Cyc_Tcenv_abstract_val_ok(te);if(_T19)goto _TL2ED;else{goto _TL2F0;}
_TL2F0:{void*_T32=Cyc_Absyn_compress(t2);_T1A= (int*)_T32;_T1B= *_T1A;if(_T1B!=6)goto _TL2F1;_T1C= Cyc_Flags_tc_aggressive_warn;
# 1835
if(!_T1C)goto _TL2F3;{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;
({__typeof__(_tag_fat("unnecessary dereference for function type",sizeof(char),42U))_T34=_tag_fat("unnecessary dereference for function type",sizeof(char),42U);_T33.f1= _T34;});_T1D= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T1D;void*_T34[1];_T34[0]= & _T33;_T1E= loc;_T1F= _tag_fat(_T34,sizeof(void*),1);Cyc_Warn_warn2(_T1E,_T1F);}goto _TL2F4;_TL2F3: _TL2F4:
# 1838
 if(orig_e==0)goto _TL2F5;_T20= orig_e;_T21= e;
_T20->r= _T21->r;goto _TL2F6;_TL2F5: _TL2F6: _T22= t;
return _T22;_TL2F1:{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;
# 1842
({__typeof__(_tag_fat("cannot dereference abstract pointer type",sizeof(char),41U))_T34=_tag_fat("cannot dereference abstract pointer type",sizeof(char),41U);_T33.f1= _T34;});_T23= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T23;void*_T34[1];_T34[0]= & _T33;_T24= loc;_T25= _tag_fat(_T34,sizeof(void*),1);Cyc_Warn_err2(_T24,_T25);};}goto _TL2EE;_TL2ED: _TL2EE: _T26= t2;
# 1844
return _T26;}_TL2EB:{struct Cyc_Warn_String_Warn_Warg_struct _T32;_T32.tag= 0;
# 1846
({__typeof__(_tag_fat("expecting pointer type but found ",sizeof(char),34U))_T33=_tag_fat("expecting pointer type but found ",sizeof(char),34U);_T32.f1= _T33;});_T28= _T32;}{struct Cyc_Warn_String_Warn_Warg_struct _T32=_T28;{struct Cyc_Warn_Typ_Warn_Warg_struct _T33;_T33.tag= 2;_T33.f1= t;_T29= _T33;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T33=_T29;void*_T34[2];_T34[0]= & _T32;_T34[1]= & _T33;_T2A= te;_T2B= loc;_T2C= topt;_T2D= _tag_fat(_T34,sizeof(void*),2);_T27= Cyc_Tcexp_expr_err(_T2A,_T2B,_T2C,_T2D);}}return _T27;;}}}
# 1850
static void*Cyc_Tcexp_tcAggrMember2(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,void*aggr_type,struct _fat_ptr*f,intptr_t*is_tagged,intptr_t*is_read){intptr_t*_T0;intptr_t _T1;int _T2;int*_T3;unsigned _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;void*_TA;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TB;union Cyc_Absyn_AggrInfo _TC;struct _union_AggrInfo_KnownAggr _TD;unsigned _TE;void*_TF;union Cyc_Absyn_AggrInfo _T10;struct _union_AggrInfo_KnownAggr _T11;struct Cyc_Absyn_Aggrdecl**_T12;void*_T13;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct _fat_ptr*_T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Tcenv_Tenv*_T19;uintptr_t _T1A;void**_T1B;struct _fat_ptr _T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;struct Cyc_Absyn_AggrdeclImpl*_T1F;intptr_t _T20;intptr_t*_T21;struct Cyc_Absyn_Aggrfield*_T22;struct Cyc_Absyn_Aggrdecl*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_Aggrfield*_T27;void*_T28;struct Cyc_Absyn_Kind*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Absyn_Kind*_T2B;intptr_t _T2C;intptr_t _T2D;int*_T2E;int _T2F;void*_T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;struct Cyc_Warn_String_Warn_Warg_struct _T32;struct _fat_ptr*_T33;struct Cyc_Warn_String_Warn_Warg_struct _T34;struct Cyc_Tcenv_Tenv*_T35;uintptr_t _T36;void**_T37;struct _fat_ptr _T38;struct Cyc_Absyn_Aggrdecl*_T39;enum Cyc_Absyn_AggrKind _T3A;int _T3B;struct Cyc_Absyn_Aggrdecl*_T3C;struct Cyc_Absyn_AggrdeclImpl*_T3D;struct Cyc_Absyn_AggrdeclImpl*_T3E;intptr_t _T3F;intptr_t _T40;intptr_t _T41;struct Cyc_Absyn_Aggrfield*_T42;struct Cyc_Absyn_Exp*_T43;void*_T44;struct Cyc_Warn_String_Warn_Warg_struct _T45;struct Cyc_Warn_String_Warn_Warg_struct _T46;struct _fat_ptr*_T47;struct Cyc_Warn_String_Warn_Warg_struct _T48;struct Cyc_Tcenv_Tenv*_T49;uintptr_t _T4A;void**_T4B;struct _fat_ptr _T4C;struct Cyc_Absyn_Aggrdecl*_T4D;struct Cyc_Absyn_AggrdeclImpl*_T4E;struct Cyc_Absyn_AggrdeclImpl*_T4F;struct Cyc_List_List*_T50;void*_T51;struct Cyc_Core_Opt*_T52;void*_T53;intptr_t _T54;void*_T55;struct Cyc_Warn_String_Warn_Warg_struct _T56;struct Cyc_Warn_String_Warn_Warg_struct _T57;struct _fat_ptr*_T58;struct Cyc_Warn_String_Warn_Warg_struct _T59;struct Cyc_Tcenv_Tenv*_T5A;uintptr_t _T5B;void**_T5C;struct _fat_ptr _T5D;void*_T5E;void*_T5F;struct Cyc_Warn_String_Warn_Warg_struct _T60;struct Cyc_Warn_Typ_Warn_Warg_struct _T61;struct Cyc_Warn_String_Warn_Warg_struct _T62;struct Cyc_Warn_String_Warn_Warg_struct _T63;struct _fat_ptr*_T64;struct Cyc_Warn_String_Warn_Warg_struct _T65;struct Cyc_Tcenv_Tenv*_T66;uintptr_t _T67;void**_T68;struct _fat_ptr _T69;enum Cyc_Absyn_AggrKind _T6A;int _T6B;struct Cyc_Absyn_Aggrfield*_T6C;void*_T6D;intptr_t _T6E;intptr_t _T6F;struct Cyc_Absyn_Aggrfield*_T70;struct Cyc_Absyn_Exp*_T71;void*_T72;struct Cyc_Warn_String_Warn_Warg_struct _T73;struct Cyc_Warn_String_Warn_Warg_struct _T74;struct _fat_ptr*_T75;struct Cyc_Warn_String_Warn_Warg_struct _T76;struct Cyc_Tcenv_Tenv*_T77;uintptr_t _T78;void**_T79;struct _fat_ptr _T7A;struct Cyc_Absyn_Aggrfield*_T7B;void*_T7C;void*_T7D;struct Cyc_Warn_String_Warn_Warg_struct _T7E;struct Cyc_Warn_Typ_Warn_Warg_struct _T7F;struct Cyc_Tcenv_Tenv*_T80;uintptr_t _T81;void**_T82;struct _fat_ptr _T83;_T0= is_read;_T1= 
# 1853
Cyc_Tcenv_in_notreadctxt(te);_T2= !_T1;*_T0= (intptr_t)_T2;{
void*_T84=Cyc_Absyn_compress(aggr_type);enum Cyc_Absyn_AggrKind _T85;struct Cyc_List_List*_T86;struct Cyc_Absyn_Aggrdecl*_T87;_T3= (int*)_T84;_T4= *_T3;switch(_T4){case 0: _T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T84;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=24)goto _TL2F8;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T84;_TA= _T9->f1;_TB= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TA;_TC= _TB->f1;_TD= _TC.KnownAggr;_TE= _TD.tag;if(_TE!=2)goto _TL2FA;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T84;_TF= _T88->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T89=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TF;_T10= _T89->f1;_T11= _T10.KnownAggr;_T12= _T11.val;{struct Cyc_Absyn_Aggrdecl*_T8A=*_T12;_T87= _T8A;}}_T86= _T88->f2;}{struct Cyc_Absyn_Aggrdecl*ad=_T87;struct Cyc_List_List*ts=_T86;
# 1856
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_decl_field(ad,f);
if(finfo!=0)goto _TL2FC;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T88;_T88.tag= 6;
_T88.f1= ad;_T14= _T88;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T88=_T14;{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;({__typeof__(_tag_fat(" has no ",sizeof(char),9U))_T8A=_tag_fat(" has no ",sizeof(char),9U);_T89.f1= _T8A;});_T15= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T15;{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;_T17= f;_T8A.f1= *_T17;_T16= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T16;{struct Cyc_Warn_String_Warn_Warg_struct _T8B;_T8B.tag= 0;({__typeof__(_tag_fat(" member",sizeof(char),8U))_T8C=_tag_fat(" member",sizeof(char),8U);_T8B.f1= _T8C;});_T18= _T8B;}{struct Cyc_Warn_String_Warn_Warg_struct _T8B=_T18;void*_T8C[4];_T8C[0]= & _T88;_T8C[1]= & _T89;_T8C[2]= & _T8A;_T8C[3]= & _T8B;_T19= te;_T1A= loc;_T1B= topt;_T1C= _tag_fat(_T8C,sizeof(void*),4);_T13= Cyc_Tcexp_expr_err(_T19,_T1A,_T1B,_T1C);}}}}return _T13;_TL2FC: _T1D= ad;_T1E= _T1D->impl;_T1F= 
# 1860
_check_null(_T1E);_T20= _T1F->tagged;if(!_T20)goto _TL2FE;_T21= is_tagged;
*_T21= (intptr_t)1;goto _TL2FF;_TL2FE: _TL2FF: _T22= finfo;{
void*t2=_T22->type;
if(ts==0)goto _TL300;_T23= ad;_T24= _T23->tvs;_T25= ts;_T26= 
Cyc_List_zip(_T24,_T25);_T27= finfo;_T28= _T27->type;t2= Cyc_Tcutil_substitute(_T26,_T28);goto _TL301;_TL300: _TL301: {
struct Cyc_Absyn_Kind*t2_kind=Cyc_Tcutil_type_kind(t2);_T29= & Cyc_Kinds_ak;_T2A= (struct Cyc_Absyn_Kind*)_T29;_T2B= t2_kind;_T2C= 
# 1869
Cyc_Kinds_kind_leq(_T2A,_T2B);if(!_T2C)goto _TL302;_T2D= Cyc_Tcenv_abstract_val_ok(te);if(_T2D)goto _TL302;else{goto _TL304;}
_TL304:{void*_T88=Cyc_Absyn_compress(t2);_T2E= (int*)_T88;_T2F= *_T2E;if(_T2F!=5)goto _TL305;goto _LL7;_TL305:{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;
# 1874
({__typeof__(_tag_fat("cannot get member ",sizeof(char),19U))_T8A=_tag_fat("cannot get member ",sizeof(char),19U);_T89.f1= _T8A;});_T31= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T31;{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;_T33= f;_T8A.f1= *_T33;_T32= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T32;{struct Cyc_Warn_String_Warn_Warg_struct _T8B;_T8B.tag= 0;({__typeof__(_tag_fat(" since its type is abstract",sizeof(char),28U))_T8C=_tag_fat(" since its type is abstract",sizeof(char),28U);_T8B.f1= _T8C;});_T34= _T8B;}{struct Cyc_Warn_String_Warn_Warg_struct _T8B=_T34;void*_T8C[3];_T8C[0]= & _T89;_T8C[1]= & _T8A;_T8C[2]= & _T8B;_T35= te;_T36= loc;_T37= topt;_T38= _tag_fat(_T8C,sizeof(void*),3);_T30= Cyc_Tcexp_expr_err(_T35,_T36,_T37,_T38);}}}return _T30;_LL7:;}goto _TL303;_TL302: _TL303: _T39= ad;_T3A= _T39->kind;_T3B= (int)_T3A;
# 1878
if(_T3B!=1)goto _TL307;_T3C= ad;_T3D= _T3C->impl;_T3E= _check_null(_T3D);_T3F= _T3E->tagged;if(_T3F)goto _TL307;else{goto _TL309;}_TL309: _T40= Cyc_Tcutil_is_bits_only_type(t2);if(_T40)goto _TL307;else{goto _TL30A;}_TL30A: _T41= 
Cyc_Tcenv_in_notreadctxt(te);
# 1878
if(_T41)goto _TL307;else{goto _TL30B;}_TL30B: _T42= finfo;_T43= _T42->requires_clause;if(_T43!=0)goto _TL307;{struct Cyc_Warn_String_Warn_Warg_struct _T88;_T88.tag= 0;
# 1880
({__typeof__(_tag_fat("cannot read union member ",sizeof(char),26U))_T89=_tag_fat("cannot read union member ",sizeof(char),26U);_T88.f1= _T89;});_T45= _T88;}{struct Cyc_Warn_String_Warn_Warg_struct _T88=_T45;{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;_T47= f;_T89.f1= *_T47;_T46= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T46;{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;
({__typeof__(_tag_fat(" since it is not `bits-only'",sizeof(char),29U))_T8B=_tag_fat(" since it is not `bits-only'",sizeof(char),29U);_T8A.f1= _T8B;});_T48= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T48;void*_T8B[3];_T8B[0]= & _T88;_T8B[1]= & _T89;_T8B[2]= & _T8A;_T49= te;_T4A= loc;_T4B= topt;_T4C= _tag_fat(_T8B,sizeof(void*),3);_T44= Cyc_Tcexp_expr_err(_T49,_T4A,_T4B,_T4C);}}}
# 1880
return _T44;_TL307: _T4D= ad;_T4E= _T4D->impl;_T4F= 
# 1882
_check_null(_T4E);_T50= _T4F->exist_vars;if(_T50==0)goto _TL30C;_T51= t2;_T52= 
# 1885
Cyc_Tcenv_lookup_opt_type_vars(te);_T53= Cyc_Absyn_wildtyp(_T52);_T54= Cyc_Unify_unify(_T51,_T53);if(_T54)goto _TL30E;else{goto _TL310;}
_TL310:{struct Cyc_Warn_String_Warn_Warg_struct _T88;_T88.tag= 0;({__typeof__(_tag_fat("must use pattern-matching to access field ",sizeof(char),43U))_T89=_tag_fat("must use pattern-matching to access field ",sizeof(char),43U);_T88.f1= _T89;});_T56= _T88;}{struct Cyc_Warn_String_Warn_Warg_struct _T88=_T56;{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;_T58= f;_T89.f1= *_T58;_T57= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T57;{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;
({__typeof__(_tag_fat("\n\tdue to existential type variables.",sizeof(char),37U))_T8B=_tag_fat("\n\tdue to existential type variables.",sizeof(char),37U);_T8A.f1= _T8B;});_T59= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T59;void*_T8B[3];_T8B[0]= & _T88;_T8B[1]= & _T89;_T8B[2]= & _T8A;_T5A= te;_T5B= loc;_T5C= topt;_T5D= _tag_fat(_T8B,sizeof(void*),3);_T55= Cyc_Tcexp_expr_err(_T5A,_T5B,_T5C,_T5D);}}}
# 1886
return _T55;_TL30E: goto _TL30D;_TL30C: _TL30D: _T5E= t2;
# 1889
return _T5E;}}}_TL2FA: goto _LL5;_TL2F8: goto _LL5;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T84;_T85= _T88->f1;_T86= _T88->f3;}{enum Cyc_Absyn_AggrKind k=_T85;struct Cyc_List_List*fs=_T86;
# 1891
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_field(fs,f);
if(finfo!=0)goto _TL311;{struct Cyc_Warn_String_Warn_Warg_struct _T88;_T88.tag= 0;
({__typeof__(_tag_fat("type ",sizeof(char),6U))_T89=_tag_fat("type ",sizeof(char),6U);_T88.f1= _T89;});_T60= _T88;}{struct Cyc_Warn_String_Warn_Warg_struct _T88=_T60;{struct Cyc_Warn_Typ_Warn_Warg_struct _T89;_T89.tag= 2;_T89.f1= aggr_type;_T61= _T89;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T89=_T61;{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;({__typeof__(_tag_fat(" has no ",sizeof(char),9U))_T8B=_tag_fat(" has no ",sizeof(char),9U);_T8A.f1= _T8B;});_T62= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T62;{struct Cyc_Warn_String_Warn_Warg_struct _T8B;_T8B.tag= 0;_T64= f;_T8B.f1= *_T64;_T63= _T8B;}{struct Cyc_Warn_String_Warn_Warg_struct _T8B=_T63;{struct Cyc_Warn_String_Warn_Warg_struct _T8C;_T8C.tag= 0;({__typeof__(_tag_fat(" member",sizeof(char),8U))_T8D=_tag_fat(" member",sizeof(char),8U);_T8C.f1= _T8D;});_T65= _T8C;}{struct Cyc_Warn_String_Warn_Warg_struct _T8C=_T65;void*_T8D[5];_T8D[0]= & _T88;_T8D[1]= & _T89;_T8D[2]= & _T8A;_T8D[3]= & _T8B;_T8D[4]= & _T8C;_T66= te;_T67= loc;_T68= topt;_T69= _tag_fat(_T8D,sizeof(void*),5);_T5F= Cyc_Tcexp_expr_err(_T66,_T67,_T68,_T69);}}}}}return _T5F;_TL311: _T6A= k;_T6B= (int)_T6A;
# 1896
if(_T6B!=1)goto _TL313;_T6C= finfo;_T6D= _T6C->type;_T6E= Cyc_Tcutil_is_bits_only_type(_T6D);if(_T6E)goto _TL313;else{goto _TL315;}_TL315: _T6F= Cyc_Tcenv_in_notreadctxt(te);if(_T6F)goto _TL313;else{goto _TL316;}_TL316: _T70= finfo;_T71= _T70->requires_clause;if(_T71!=0)goto _TL313;{struct Cyc_Warn_String_Warn_Warg_struct _T88;_T88.tag= 0;
# 1898
({__typeof__(_tag_fat("cannot read union member ",sizeof(char),26U))_T89=_tag_fat("cannot read union member ",sizeof(char),26U);_T88.f1= _T89;});_T73= _T88;}{struct Cyc_Warn_String_Warn_Warg_struct _T88=_T73;{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;_T75= f;_T89.f1= *_T75;_T74= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T74;{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;
({__typeof__(_tag_fat(" since it is not `bits-only'",sizeof(char),29U))_T8B=_tag_fat(" since it is not `bits-only'",sizeof(char),29U);_T8A.f1= _T8B;});_T76= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T76;void*_T8B[3];_T8B[0]= & _T88;_T8B[1]= & _T89;_T8B[2]= & _T8A;_T77= te;_T78= loc;_T79= topt;_T7A= _tag_fat(_T8B,sizeof(void*),3);_T72= Cyc_Tcexp_expr_err(_T77,_T78,_T79,_T7A);}}}
# 1898
return _T72;_TL313: _T7B= finfo;_T7C= _T7B->type;
# 1900
return _T7C;}default: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _T88;_T88.tag= 0;
# 1902
({__typeof__(_tag_fat("expecting struct or union, found ",sizeof(char),34U))_T89=_tag_fat("expecting struct or union, found ",sizeof(char),34U);_T88.f1= _T89;});_T7E= _T88;}{struct Cyc_Warn_String_Warn_Warg_struct _T88=_T7E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T89;_T89.tag= 2;_T89.f1= aggr_type;_T7F= _T89;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T89=_T7F;void*_T8A[2];_T8A[0]= & _T88;_T8A[1]= & _T89;_T80= te;_T81= loc;_T82= topt;_T83= _tag_fat(_T8A,sizeof(void*),2);_T7D= Cyc_Tcexp_expr_err(_T80,_T81,_T82,_T83);}}return _T7D;};}}
# 1907
static void*Cyc_Tcexp_tcAggrMember(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e,struct _fat_ptr*f,intptr_t*is_tagged,intptr_t*is_read){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;intptr_t _T3;int*_T4;int _T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;_T0= ctx;_T1= 
# 1910
Cyc_Tcenv_enter_abstract_val_ok(te);_T2= e;{void*t2=Cyc_Tcexp_tcExpNoPromote(_T0,_T1,0,_T2);
# 1912
_TL317: _T3= (intptr_t)1;if(_T3)goto _TL318;else{goto _TL319;}
_TL318:{void*_T8=Cyc_Absyn_compress(t2);struct Cyc_Absyn_Vardecl*_T9;_T4= (int*)_T8;_T5= *_T4;if(_T5!=12)goto _TL31A;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T8;_T9= _TA->f1;}{struct Cyc_Absyn_Vardecl*vd=_T9;_T6= vd;
# 1915
t2= _T6->type;goto _TL317;}_TL31A: goto _LL0;_LL0:;}goto _TL319;goto _TL317;_TL319: _T7= 
# 1922
Cyc_Tcexp_tcAggrMember2(ctx,te,loc,topt,t2,f,is_tagged,is_read);return _T7;}}
# 1926
static void*Cyc_Tcexp_tcAggrArrow(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e,struct _fat_ptr*f,intptr_t*is_tagged,intptr_t*is_read){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;uintptr_t _T2;struct Cyc_Absyn_Exp*_T3;intptr_t _T4;int*_T5;int _T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;_T0= ctx;_T1= 
# 1929
Cyc_Tcenv_enter_abstract_val_ok(te);_T2= loc;_T3= e;{void*t2=Cyc_Tcexp_tcDeref(_T0,_T1,_T2,0,0,_T3);
_TL31C: _T4= (intptr_t)1;if(_T4)goto _TL31D;else{goto _TL31E;}
_TL31D:{void*_T9=Cyc_Absyn_compress(t2);struct Cyc_Absyn_Vardecl*_TA;_T5= (int*)_T9;_T6= *_T5;if(_T6!=12)goto _TL31F;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T9;_TA= _TB->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA;_T7= vd;
# 1933
t2= _T7->type;goto _TL31C;}_TL31F: goto _LL0;_LL0:;}goto _TL31E;goto _TL31C;_TL31E: _T8= 
# 1940
Cyc_Tcexp_tcAggrMember2(ctx,te,loc,topt,t2,f,is_tagged,is_read);return _T8;}}
# 1945
static void*Cyc_Tcexp_tcSubscript(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te_orig,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*orig,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tc_TcContext*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;void*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;intptr_t _TD;void*_TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_Typ_Warn_Warg_struct _T10;struct Cyc_Tcenv_Tenv*_T11;struct Cyc_Absyn_Exp*_T12;uintptr_t _T13;void**_T14;struct _fat_ptr _T15;void*_T16;int*_T17;unsigned _T18;void*_T19;struct Cyc_Absyn_PtrInfo _T1A;struct Cyc_Absyn_PtrInfo _T1B;struct Cyc_Absyn_PtrInfo _T1C;struct Cyc_Absyn_PtrAtts _T1D;struct Cyc_Absyn_PtrInfo _T1E;struct Cyc_Absyn_PtrAtts _T1F;struct Cyc_Absyn_PtrInfo _T20;struct Cyc_Absyn_PtrAtts _T21;intptr_t _T22;uintptr_t _T23;void*_T24;void*_T25;void*_T26;intptr_t _T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct Cyc_Warn_Typ_Warn_Warg_struct _T29;uintptr_t _T2A;struct _fat_ptr _T2B;intptr_t _T2C;void*_T2D;intptr_t _T2E;intptr_t _T2F;intptr_t _T30;intptr_t _T31;intptr_t _T32;uintptr_t _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;intptr_t _T36;struct Cyc_Absyn_Exp*_T37;uintptr_t _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;intptr_t _T3B;intptr_t _T3C;uintptr_t _T3D;unsigned _T3E;void*_T3F;intptr_t _T40;struct Cyc_Absyn_Kind*_T41;struct Cyc_Absyn_Kind*_T42;struct Cyc_Absyn_Kind*_T43;intptr_t _T44;intptr_t _T45;struct Cyc_Warn_String_Warn_Warg_struct _T46;struct Cyc_Absyn_Exp*_T47;uintptr_t _T48;struct _fat_ptr _T49;void*_T4A;void*_T4B;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T4C;enum Cyc_Absyn_AggrKind _T4D;void*_T4E;intptr_t _T4F;intptr_t _T50;void*_T51;struct Cyc_Warn_String_Warn_Warg_struct _T52;struct Cyc_Tcenv_Tenv*_T53;uintptr_t _T54;struct _fat_ptr _T55;unsigned _T56;int _T57;struct Cyc_Absyn_Exp*_T58;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T59;intptr_t _T5A;int _T5B;void*_T5C;struct Cyc_Warn_String_Warn_Warg_struct _T5D;struct Cyc_Warn_Int_Warn_Warg_struct _T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;struct Cyc_Warn_Int_Warn_Warg_struct _T60;struct Cyc_Warn_String_Warn_Warg_struct _T61;struct Cyc_Tcenv_Tenv*_T62;uintptr_t _T63;struct _fat_ptr _T64;struct Cyc_Absyn_Aggrfield*_T65;void*_T66;void*_T67;struct Cyc_Warn_String_Warn_Warg_struct _T68;struct Cyc_Warn_Typ_Warn_Warg_struct _T69;struct Cyc_Tcenv_Tenv*_T6A;uintptr_t _T6B;void**_T6C;struct _fat_ptr _T6D;_T0= 
Cyc_Tcenv_clear_notreadctxt(te_orig);{struct Cyc_Tcenv_Tenv*te=Cyc_Tcenv_clear_lhs(_T0);_T1= ctx;_T2= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T3= e1;Cyc_Tcexp_tcExp(_T1,_T2,0,_T3);_T4= ctx;_T5= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T6= e2;Cyc_Tcexp_tcExp(_T4,_T5,0,_T6);_T7= e1;_T8= _T7->topt;_T9= 
_check_null(_T8);{void*t1=Cyc_Absyn_compress(_T9);_TA= e2;_TB= _TA->topt;_TC= 
_check_null(_TB);{void*t2=Cyc_Absyn_compress(_TC);_TD= 
Cyc_Tcutil_coerce_sint_type(e2);if(_TD)goto _TL321;else{goto _TL323;}
_TL323:{struct Cyc_Warn_String_Warn_Warg_struct _T6E;_T6E.tag= 0;({__typeof__(_tag_fat("expecting int subscript, found ",sizeof(char),32U))_T6F=_tag_fat("expecting int subscript, found ",sizeof(char),32U);_T6E.f1= _T6F;});_TF= _T6E;}{struct Cyc_Warn_String_Warn_Warg_struct _T6E=_TF;{struct Cyc_Warn_Typ_Warn_Warg_struct _T6F;_T6F.tag= 2;_T6F.f1= t2;_T10= _T6F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T6F=_T10;void*_T70[2];_T70[0]= & _T6E;_T70[1]= & _T6F;_T11= te;_T12= e2;_T13= _T12->loc;_T14= topt;_T15= _tag_fat(_T70,sizeof(void*),2);_TE= Cyc_Tcexp_expr_err(_T11,_T13,_T14,_T15);}}return _TE;_TL321: {struct Cyc_List_List*_T6E;intptr_t _T6F;void*_T70;void*_T71;void*_T72;struct Cyc_Absyn_Tqual _T73;void*_T74;_T16= t1;_T17= (int*)_T16;_T18= *_T17;switch(_T18){case 4: _T19= t1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T75=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T19;_T1A= _T75->f1;_T74= _T1A.elt_type;_T1B= _T75->f1;_T73= _T1B.elt_tq;_T1C= _T75->f1;_T1D= _T1C.ptr_atts;_T72= _T1D.eff;_T1E= _T75->f1;_T1F= _T1E.ptr_atts;_T71= _T1F.bounds;_T20= _T75->f1;_T21= _T20.ptr_atts;_T70= _T21.zero_term;}{void*t=_T74;struct Cyc_Absyn_Tqual tq=_T73;void*rt=_T72;void*b=_T71;void*zt=_T70;_T22= 
# 1957
Cyc_Tcutil_is_cvar_type(b);if(!_T22)goto _TL325;_T23= loc;_T24= b;_T25= 
Cyc_Absyn_fatconst();_T26= Cyc_BansheeIf_equality_constraint(_T24,_T25);_T27= Cyc_BansheeIf_add_constraint(_T23,_T26);
# 1957
if(_T27)goto _TL325;else{goto _TL327;}
# 1960
_TL327:{struct Cyc_Warn_String_Warn_Warg_struct _T75;_T75.tag= 0;({__typeof__(_tag_fat("Unable to determine bound on pointer type ",sizeof(char),43U))_T76=_tag_fat("Unable to determine bound on pointer type ",sizeof(char),43U);_T75.f1= _T76;});_T28= _T75;}{struct Cyc_Warn_String_Warn_Warg_struct _T75=_T28;{struct Cyc_Warn_Typ_Warn_Warg_struct _T76;_T76.tag= 2;_T76.f1= t1;_T29= _T76;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T76=_T29;void*_T77[2];_T77[0]= & _T75;_T77[1]= & _T76;_T2A= loc;_T2B= _tag_fat(_T77,sizeof(void*),2);Cyc_Warn_err2(_T2A,_T2B);}}goto _TL326;_TL325: _TL326: _T2C= (intptr_t)0;_T2D= zt;_T2E= 
# 1964
Cyc_Tcutil_force_type2bool(_T2C,_T2D);if(!_T2E)goto _TL328;{
intptr_t emit_warning=(intptr_t)0;
# 1967
struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(Cyc_Absyn_fat_bound_type,b);
if(eopt==0)goto _TL32A;{
struct Cyc_Absyn_Exp*e3=eopt;
struct _tuple14 _T75=Cyc_Evexp_eval_const_uint_exp(e3);intptr_t _T76;unsigned _T77;_T77= _T75.f0;_T76= _T75.f1;{unsigned i=_T77;intptr_t known_i=_T76;_T2F= known_i;
if(!_T2F)goto _TL32C;if(i!=1U)goto _TL32C;
emit_warning= (intptr_t)1;goto _TL32D;_TL32C: _TL32D: _T30= 
Cyc_Tcutil_is_const_exp(e2);if(!_T30)goto _TL32E;{
struct _tuple14 _T78=Cyc_Evexp_eval_const_uint_exp(e2);intptr_t _T79;unsigned _T7A;_T7A= _T78.f0;_T79= _T78.f1;{unsigned j=_T7A;intptr_t known_j=_T79;_T31= known_j;
if(!_T31)goto _TL330;{
struct _tuple14 _T7B=Cyc_Evexp_eval_const_uint_exp(e3);intptr_t _T7C;unsigned _T7D;_T7D= _T7B.f0;_T7C= _T7B.f1;{unsigned j=_T7D;intptr_t knownj=_T7C;_T32= known_i;
if(!_T32)goto _TL332;if(j <= i)goto _TL332;if(i==1U)goto _TL332;_T33= loc;_T34= 
_tag_fat("subscript will fail at run-time",sizeof(char),32U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T33,_T34,_T35);goto _TL333;_TL332: _TL333:;}}goto _TL331;_TL330: _TL331:;}}goto _TL32F;_TL32E: _TL32F:;}}goto _TL32B;_TL32A: _TL32B: _T36= emit_warning;
# 1982
if(!_T36)goto _TL334;_T37= e2;_T38= _T37->loc;_T39= 
_tag_fat("subscript on thin, zero-terminated pointer could be expensive.",sizeof(char),63U);_T3A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T38,_T39,_T3A);goto _TL335;_TL334: _TL335:;}goto _TL329;
# 1986
_TL328: _T3B= Cyc_Tcutil_is_const_exp(e2);if(!_T3B)goto _TL336;{
struct _tuple14 _T75=Cyc_Evexp_eval_const_uint_exp(e2);intptr_t _T76;unsigned _T77;_T77= _T75.f0;_T76= _T75.f1;{unsigned i=_T77;intptr_t known=_T76;_T3C= known;
if(!_T3C)goto _TL338;_T3D= loc;_T3E= i;_T3F= b;_T40= 
# 1991
Cyc_Tcenv_abstract_val_ok(te);Cyc_Tcutil_check_bound(_T3D,_T3E,_T3F,_T40);goto _TL339;_TL338: _TL339:;}}goto _TL337;
# 1999
_TL336: Cyc_Tcutil_check_nonzero_bound(loc,b);_TL337: _TL329:
# 2002
 Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rt);_T41= 
Cyc_Tcutil_type_kind(t);_T42= & Cyc_Kinds_mk;_T43= (struct Cyc_Absyn_Kind*)_T42;_T44= Cyc_Kinds_kind_leq(_T41,_T43);if(_T44)goto _TL33A;else{goto _TL33C;}_TL33C: _T45= Cyc_Tcenv_abstract_val_ok(te);if(_T45)goto _TL33A;else{goto _TL33D;}
_TL33D:{struct Cyc_Warn_String_Warn_Warg_struct _T75;_T75.tag= 0;({__typeof__(_tag_fat("can't subscript an abstract pointer",sizeof(char),36U))_T76=_tag_fat("can't subscript an abstract pointer",sizeof(char),36U);_T75.f1= _T76;});_T46= _T75;}{struct Cyc_Warn_String_Warn_Warg_struct _T75=_T46;void*_T76[1];_T76[0]= & _T75;_T47= e1;_T48= _T47->loc;_T49= _tag_fat(_T76,sizeof(void*),1);Cyc_Warn_err2(_T48,_T49);}goto _TL33B;_TL33A: _TL33B: _T4A= t;
return _T4A;}case 7: _T4B= t1;_T4C= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T4B;_T4D= _T4C->f1;if(_T4D!=Cyc_Absyn_StructA)goto _TL33E;_T4E= t1;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T75=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T4E;_T6F= _T75->f2;_T6E= _T75->f3;}_T4F= (intptr_t)_T6F;if(!_T4F)goto _TL340;{intptr_t is_tuple=_T6F;struct Cyc_List_List*fields=_T6E;
# 2007
struct _tuple14 _T75=Cyc_Evexp_eval_const_uint_exp(e2);intptr_t _T76;unsigned _T77;_T77= _T75.f0;_T76= _T75.f1;{unsigned i=_T77;intptr_t known=_T76;_T50= known;
if(_T50)goto _TL342;else{goto _TL344;}
_TL344:{struct Cyc_Warn_String_Warn_Warg_struct _T78;_T78.tag= 0;({__typeof__(_tag_fat("tuple projection cannot use sizeof or offsetof",sizeof(char),47U))_T79=_tag_fat("tuple projection cannot use sizeof or offsetof",sizeof(char),47U);_T78.f1= _T79;});_T52= _T78;}{struct Cyc_Warn_String_Warn_Warg_struct _T78=_T52;void*_T79[1];_T79[0]= & _T78;_T53= te;_T54= loc;_T55= _tag_fat(_T79,sizeof(void*),1);_T51= Cyc_Tcexp_expr_err(_T53,_T54,0,_T55);}return _T51;_TL342: _T56= i;_T57= (int)_T56;{
struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T78=Cyc_Absyn_tuple_field_designator(_T57);struct _fat_ptr*_T79;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T7A=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T78;_T79= _T7A->f1;}{struct _fat_ptr*n=_T79;_T58= orig;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T7A=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T7A->tag= 21;
_T7A->f1= e1;_T7A->f2= n;_T7A->f3= (intptr_t)0;_T5A= Cyc_Tcenv_in_notreadctxt(te);_T5B= !_T5A;_T7A->f4= (intptr_t)_T5B;_T59= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T7A;}_T58->r= (void*)_T59;{
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_field(fields,n);
if(finfo!=0)goto _TL345;{struct Cyc_Warn_String_Warn_Warg_struct _T7A;_T7A.tag= 0;
({__typeof__(_tag_fat("index is ",sizeof(char),10U))_T7B=_tag_fat("index is ",sizeof(char),10U);_T7A.f1= _T7B;});_T5D= _T7A;}{struct Cyc_Warn_String_Warn_Warg_struct _T7A=_T5D;{struct Cyc_Warn_Int_Warn_Warg_struct _T7B;_T7B.tag= 12;_T7B.f1= i;_T5E= _T7B;}{struct Cyc_Warn_Int_Warn_Warg_struct _T7B=_T5E;{struct Cyc_Warn_String_Warn_Warg_struct _T7C;_T7C.tag= 0;({__typeof__(_tag_fat(" but tuple has only ",sizeof(char),21U))_T7D=_tag_fat(" but tuple has only ",sizeof(char),21U);_T7C.f1= _T7D;});_T5F= _T7C;}{struct Cyc_Warn_String_Warn_Warg_struct _T7C=_T5F;{struct Cyc_Warn_Int_Warn_Warg_struct _T7D;_T7D.tag= 12;({__typeof__(Cyc_List_length(fields))_T7E=Cyc_List_length(fields);_T7D.f1= _T7E;});_T60= _T7D;}{struct Cyc_Warn_Int_Warn_Warg_struct _T7D=_T60;{struct Cyc_Warn_String_Warn_Warg_struct _T7E;_T7E.tag= 0;
({__typeof__(_tag_fat(" fields",sizeof(char),8U))_T7F=_tag_fat(" fields",sizeof(char),8U);_T7E.f1= _T7F;});_T61= _T7E;}{struct Cyc_Warn_String_Warn_Warg_struct _T7E=_T61;void*_T7F[5];_T7F[0]= & _T7A;_T7F[1]= & _T7B;_T7F[2]= & _T7C;_T7F[3]= & _T7D;_T7F[4]= & _T7E;_T62= te;_T63= loc;_T64= _tag_fat(_T7F,sizeof(void*),5);_T5C= Cyc_Tcexp_expr_err(_T62,_T63,0,_T64);}}}}}
# 2014
return _T5C;_TL345: _T65= finfo;_T66= _T65->type;
# 2017
return _T66;}}}}}_TL340: goto _LL5;_TL33E: goto _LL5;default: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _T75;_T75.tag= 0;
# 2019
({__typeof__(_tag_fat("subscript applied to ",sizeof(char),22U))_T76=_tag_fat("subscript applied to ",sizeof(char),22U);_T75.f1= _T76;});_T68= _T75;}{struct Cyc_Warn_String_Warn_Warg_struct _T75=_T68;{struct Cyc_Warn_Typ_Warn_Warg_struct _T76;_T76.tag= 2;_T76.f1= t1;_T69= _T76;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T76=_T69;void*_T77[2];_T77[0]= & _T75;_T77[1]= & _T76;_T6A= te;_T6B= loc;_T6C= topt;_T6D= _tag_fat(_T77,sizeof(void*),2);_T67= Cyc_Tcexp_expr_err(_T6A,_T6B,_T6C,_T6D);}}return _T67;};}}}}}
# 2024
static void*Cyc_Tcexp_tcCompoundLit(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_Absyn_Exp*orig_exp,void**topt,struct _tuple9*targ,struct Cyc_List_List*des){struct _tuple9*_T0;struct Cyc_Tc_TcContext*_T1;uintptr_t _T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Kind*_T5;intptr_t _T6;struct Cyc_Absyn_Kind*_T7;struct Cyc_Absyn_Kind*_T8;intptr_t _T9;intptr_t _TA;void*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_TD;uintptr_t _TE;void**_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_List_List*_T11;struct Cyc_Absyn_Exp*_T12;void*_T13;void*_T14;void*_T15;_T0= targ;{struct _tuple9 _T16=*_T0;_T15= _T16.f2;}{void*t=_T15;_T1= ctx;_T2= loc;_T3= te;_T4= 
# 2029
Cyc_Tcenv_lookup_type_vars(te);_T6= Cyc_Tcenv_abstract_val_ok(te);if(!_T6)goto _TL347;_T7= & Cyc_Kinds_ak;_T5= (struct Cyc_Absyn_Kind*)_T7;goto _TL348;_TL347: _T8= & Cyc_Kinds_mk;_T5= (struct Cyc_Absyn_Kind*)_T8;_TL348: _T9= (intptr_t)1;_TA= (intptr_t)0;_TB= t;Cyc_Tctyp_check_type(_T1,_T2,_T3,_T4,_T5,_T9,_TA,_TB);_TC= orig_exp;{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T16=_cycalloc(sizeof(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct));_T16->tag= 35;
# 2031
_T16->f1= 0;_T16->f2= des;_TD= (struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T16;}_TC->r= (void*)_TD;_TE= loc;_TF= & t;_T10= orig_exp;_T11= des;
Cyc_Tcexp_resolve_unresolved_mem(_TE,_TF,_T10,_T11);
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,orig_exp);_T12= orig_exp;_T13= _T12->topt;_T14= 
_check_null(_T13);return _T14;}}extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};
# 2044
static void*Cyc_Tcexp_tcArray(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**elt_topt,struct Cyc_Absyn_Tqual*elt_tqopt,intptr_t zero_term,struct Cyc_List_List*des){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T5;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T6;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T7;void*_T8;uintptr_t _T9;intptr_t _TA;struct Cyc_List_List*_TB;int _TC;void*_TD;intptr_t _TE;struct Cyc_Absyn_Exp*_TF;uintptr_t _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_Absyn_Exp*_T13;void*_T14;struct Cyc_Absyn_Tqual _T15;struct Cyc_Absyn_Tqual*_T16;uintptr_t _T17;struct Cyc_Absyn_Tqual*_T18;uintptr_t _T19;struct Cyc_Absyn_Exp*_T1A;void*_T1B;intptr_t _T1C;uintptr_t _T1D;struct Cyc_Tc_TcContext*_T1E;struct Cyc_Tcenv_Tenv*_T1F;void**_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_List_List*_T24;void**_T25;void*_T26;intptr_t _T27;void*_T28;void**_T29;void*_T2A;struct Cyc_List_List*_T2B;void*_T2C;struct Cyc_List_List*_T2D;intptr_t _T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;struct Cyc_Warn_Typ_Warn_Warg_struct _T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;struct Cyc_List_List*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;uintptr_t _T35;struct _fat_ptr _T36;struct Cyc_List_List*_T37;void*_T38;struct _tuple20*_T39;struct _tuple20 _T3A;struct Cyc_List_List*_T3B;int*_T3C;int _T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;uintptr_t _T3F;struct _fat_ptr _T40;intptr_t _T41;struct Cyc_Warn_String_Warn_Warg_struct _T42;struct Cyc_Absyn_Exp*_T43;uintptr_t _T44;struct _fat_ptr _T45;unsigned _T46;int _T47;unsigned _T48;struct Cyc_Warn_String_Warn_Warg_struct _T49;struct Cyc_Warn_Int_Warn_Warg_struct _T4A;struct Cyc_Warn_String_Warn_Warg_struct _T4B;struct Cyc_Warn_Int_Warn_Warg_struct _T4C;struct Cyc_Absyn_Exp*_T4D;uintptr_t _T4E;struct _fat_ptr _T4F;struct Cyc_List_List*_T50;void*_T51;
# 2046
void*res_t2;
int num_es=Cyc_List_length(des);_T0= & Cyc_Core_snd__fn;_T1= des;{
struct Cyc_List_List*es=Cyc_List_map(_T0,_T1);_T2= & Cyc_Kinds_mko;_T3= (struct Cyc_Core_Opt*)_T2;_T4= 
Cyc_Tcenv_lookup_opt_type_vars(te);{void*res=Cyc_Absyn_new_evar(_T3,_T4);
struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*sz_rexp;sz_rexp= _cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_T5= sz_rexp;_T5->tag= 0;_T6= sz_rexp;({__typeof__(Cyc_Absyn_Int_c(1U,num_es))_T52=Cyc_Absyn_Int_c(1U,num_es);_T6->f1= _T52;});_T7= sz_rexp;_T8= (void*)_T7;_T9= loc;{
struct Cyc_Absyn_Exp*sz_exp=Cyc_Absyn_new_exp(_T8,_T9);_TA= zero_term;
# 2054
if(!_TA)goto _TL349;_TB= es;_TC= num_es - 1;_TD= Cyc_List_nth(_TB,_TC);{
struct Cyc_Absyn_Exp*e=(struct Cyc_Absyn_Exp*)_TD;_TE= 
Cyc_Tcutil_is_zero(e);if(_TE)goto _TL34B;else{goto _TL34D;}
_TL34D: _TF= e;_T10= _TF->loc;_T11= _tag_fat("zero-terminated array doesn't end with zero.",sizeof(char),45U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T10,_T11,_T12);goto _TL34C;_TL34B: _TL34C:;}goto _TL34A;_TL349: _TL34A: _T13= sz_exp;
# 2059
_T13->topt= Cyc_Absyn_uint_type;_T14= res;_T16= elt_tqopt;_T17= (uintptr_t)_T16;
if(!_T17)goto _TL34E;_T18= elt_tqopt;_T15= *_T18;goto _TL34F;_TL34E: _T19= (uintptr_t)0U;_T15= Cyc_Absyn_empty_tqual(_T19);_TL34F: _T1A= sz_exp;_T1C= zero_term;
if(!_T1C)goto _TL350;_T1B= Cyc_Absyn_true_type;goto _TL351;_TL350: _T1B= Cyc_Absyn_false_type;_TL351: _T1D= (uintptr_t)0U;
# 2060
res_t2= Cyc_Absyn_array_type(_T14,_T15,_T1A,_T1B,_T1D);{
# 2063
struct Cyc_List_List*es2=es;_TL355: if(es2!=0)goto _TL353;else{goto _TL354;}
_TL353: _T1E= ctx;_T1F= te;_T20= elt_topt;_T21= es2;_T22= _T21->hd;_T23= (struct Cyc_Absyn_Exp*)_T22;Cyc_Tcexp_tcExpInitializer(_T1E,_T1F,_T20,_T23);_T24= es2;
# 2063
es2= _T24->tl;goto _TL355;_TL354:;}
# 2066
if(elt_topt==0)goto _TL356;_T25= elt_topt;_T26= *_T25;_T27= Cyc_Tcutil_is_arithmetic_type(_T26);if(!_T27)goto _TL356;_T28= res;_T29= elt_topt;_T2A= *_T29;
Cyc_Unify_unify(_T28,_T2A);goto _TL357;_TL356: _TL357: _T2B= 
# 2069
Cyc_Tcenv_curr_aquals_bounds(te);_T2C= res;_T2D= es;_T2E= Cyc_Tcutil_coerce_list(_T2B,_T2C,_T2D);if(_T2E)goto _TL358;else{goto _TL35A;}
# 2071
_TL35A:{struct Cyc_Warn_String_Warn_Warg_struct _T52;_T52.tag= 0;({__typeof__(_tag_fat("elements of array do not all have the same type (",sizeof(char),50U))_T53=_tag_fat("elements of array do not all have the same type (",sizeof(char),50U);_T52.f1= _T53;});_T2F= _T52;}{struct Cyc_Warn_String_Warn_Warg_struct _T52=_T2F;{struct Cyc_Warn_Typ_Warn_Warg_struct _T53;_T53.tag= 2;_T53.f1= res;_T30= _T53;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T53=_T30;{struct Cyc_Warn_String_Warn_Warg_struct _T54;_T54.tag= 0;({__typeof__(_tag_fat(")",sizeof(char),2U))_T55=_tag_fat(")",sizeof(char),2U);_T54.f1= _T55;});_T31= _T54;}{struct Cyc_Warn_String_Warn_Warg_struct _T54=_T31;void*_T55[3];_T55[0]= & _T52;_T55[1]= & _T53;_T55[2]= & _T54;_T32= _check_null(es);_T33= _T32->hd;_T34= (struct Cyc_Absyn_Exp*)_T33;_T35= _T34->loc;_T36= _tag_fat(_T55,sizeof(void*),3);Cyc_Warn_err2(_T35,_T36);}}}goto _TL359;_TL358: _TL359:{
# 2073
int offset=0;_TL35E: if(des!=0)goto _TL35C;else{goto _TL35D;}
_TL35C: _T37= des;_T38= _T37->hd;_T39= (struct _tuple20*)_T38;_T3A= *_T39;{struct Cyc_List_List*ds=_T3A.f0;
if(ds==0)goto _TL35F;_T3B= ds;{
void*_T52=_T3B->hd;struct Cyc_Absyn_Exp*_T53;_T3C= (int*)_T52;_T3D= *_T3C;if(_T3D!=1)goto _TL361;{struct Cyc_Warn_String_Warn_Warg_struct _T54;_T54.tag= 0;
# 2078
({__typeof__(_tag_fat("only array index designators are supported",sizeof(char),43U))_T55=_tag_fat("only array index designators are supported",sizeof(char),43U);_T54.f1= _T55;});_T3E= _T54;}{struct Cyc_Warn_String_Warn_Warg_struct _T54=_T3E;void*_T55[1];_T55[0]= & _T54;_T3F= loc;_T40= _tag_fat(_T55,sizeof(void*),1);Cyc_Warn_err2(_T3F,_T40);}goto _LL0;_TL361:{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T54=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T52;_T53= _T54->f1;}{struct Cyc_Absyn_Exp*e=_T53;
# 2081
Cyc_Tcexp_tcExpInitializer(ctx,te,0,e);{
struct _tuple14 _T54=Cyc_Evexp_eval_const_uint_exp(e);intptr_t _T55;unsigned _T56;_T56= _T54.f0;_T55= _T54.f1;{unsigned i=_T56;intptr_t known=_T55;_T41= known;
if(_T41)goto _TL363;else{goto _TL365;}
_TL365:{struct Cyc_Warn_String_Warn_Warg_struct _T57;_T57.tag= 0;({__typeof__(_tag_fat("index designator cannot use sizeof or offsetof",sizeof(char),47U))_T58=_tag_fat("index designator cannot use sizeof or offsetof",sizeof(char),47U);_T57.f1= _T58;});_T42= _T57;}{struct Cyc_Warn_String_Warn_Warg_struct _T57=_T42;void*_T58[1];_T58[0]= & _T57;_T43= e;_T44= _T43->loc;_T45= _tag_fat(_T58,sizeof(void*),1);Cyc_Warn_err2(_T44,_T45);}goto _TL364;
_TL363: _T46= i;_T47= offset;_T48= (unsigned)_T47;if(_T46==_T48)goto _TL366;{struct Cyc_Warn_String_Warn_Warg_struct _T57;_T57.tag= 0;
({__typeof__(_tag_fat("expecting index designator ",sizeof(char),28U))_T58=_tag_fat("expecting index designator ",sizeof(char),28U);_T57.f1= _T58;});_T49= _T57;}{struct Cyc_Warn_String_Warn_Warg_struct _T57=_T49;{struct Cyc_Warn_Int_Warn_Warg_struct _T58;_T58.tag= 12;_T58.f1= offset;_T4A= _T58;}{struct Cyc_Warn_Int_Warn_Warg_struct _T58=_T4A;{struct Cyc_Warn_String_Warn_Warg_struct _T59;_T59.tag= 0;({__typeof__(_tag_fat(" but found ",sizeof(char),12U))_T5A=_tag_fat(" but found ",sizeof(char),12U);_T59.f1= _T5A;});_T4B= _T59;}{struct Cyc_Warn_String_Warn_Warg_struct _T59=_T4B;{struct Cyc_Warn_Int_Warn_Warg_struct _T5A;_T5A.tag= 12;_T5A.f1= i;_T4C= _T5A;}{struct Cyc_Warn_Int_Warn_Warg_struct _T5A=_T4C;void*_T5B[4];_T5B[0]= & _T57;_T5B[1]= & _T58;_T5B[2]= & _T59;_T5B[3]= & _T5A;_T4D= e;_T4E= _T4D->loc;_T4F= _tag_fat(_T5B,sizeof(void*),4);Cyc_Warn_err2(_T4E,_T4F);}}}}goto _TL367;_TL366: _TL367: _TL364: goto _LL0;}}}_LL0:;}goto _TL360;_TL35F: _TL360:;}
# 2073
offset= offset + 1;_T50= des;des= _T50->tl;goto _TL35E;_TL35D:;}_T51= res_t2;
# 2091
return _T51;}}}}struct _tuple24{void**f0;struct Cyc_Absyn_Tqual*f1;void**f2;};
# 2096
static struct _tuple24 Cyc_Tcexp_ptrEltAtts(void**topt){void**_T0;uintptr_t _T1;struct _tuple24 _T2;void**_T3;void*_T4;int*_T5;unsigned _T6;struct _tuple24 _T7;void**_T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_Tqual*_TA;struct Cyc_Absyn_PtrInfo _TB;void**_TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PtrAtts _TE;struct _tuple24 _TF;void**_T10;struct Cyc_Absyn_ArrayInfo _T11;struct Cyc_Absyn_Tqual*_T12;struct Cyc_Absyn_ArrayInfo _T13;void**_T14;struct Cyc_Absyn_ArrayInfo _T15;struct _tuple24 _T16;_T0= topt;_T1= (uintptr_t)_T0;
if(_T1)goto _TL368;else{goto _TL36A;}
_TL36A:{struct _tuple24 _T17;_T17.f0= 0;_T17.f1= 0;_T17.f2= 0;_T2= _T17;}return _T2;_TL368: _T3= topt;_T4= *_T3;{
void*_T17=Cyc_Absyn_compress(_T4);struct Cyc_Absyn_ArrayInfo _T18;struct Cyc_Absyn_PtrInfo _T19;_T5= (int*)_T17;_T6= *_T5;switch(_T6){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1A=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T17;_T19= _T1A->f1;}{struct Cyc_Absyn_PtrInfo x=_T19;{struct _tuple24 _T1A;{void**_T1B=_cycalloc(sizeof(void*));_T9= x;
# 2101
*_T1B= _T9.elt_type;_T8= (void**)_T1B;}_T1A.f0= _T8;{struct Cyc_Absyn_Tqual*_T1B=_cycalloc(sizeof(struct Cyc_Absyn_Tqual));_TB= x;*_T1B= _TB.elt_tq;_TA= (struct Cyc_Absyn_Tqual*)_T1B;}_T1A.f1= _TA;{void**_T1B=_cycalloc(sizeof(void*));_TD= x;_TE= _TD.ptr_atts;*_T1B= _TE.zero_term;_TC= (void**)_T1B;}_T1A.f2= _TC;_T7= _T1A;}return _T7;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T1A=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T17;_T18= _T1A->f1;}{struct Cyc_Absyn_ArrayInfo x=_T18;{struct _tuple24 _T1A;{void**_T1B=_cycalloc(sizeof(void*));_T11= x;
# 2103
*_T1B= _T11.elt_type;_T10= (void**)_T1B;}_T1A.f0= _T10;{struct Cyc_Absyn_Tqual*_T1B=_cycalloc(sizeof(struct Cyc_Absyn_Tqual));_T13= x;*_T1B= _T13.tq;_T12= (struct Cyc_Absyn_Tqual*)_T1B;}_T1A.f1= _T12;{void**_T1B=_cycalloc(sizeof(void*));_T15= x;*_T1B= _T15.zero_term;_T14= (void**)_T1B;}_T1A.f2= _T14;_TF= _T1A;}return _TF;}default:{struct _tuple24 _T1A;
# 2105
_T1A.f0= 0;_T1A.f1= 0;_T1A.f2= 0;_T16= _T1A;}return _T16;};}}
# 2110
static void*Cyc_Tcexp_tcComprehension(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Exp*bound,struct Cyc_Absyn_Exp*body,intptr_t*is_zero_term){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;void*_TC;enum Cyc_Tcenv_NewStatus _TD;int _TE;void*_TF;void*_T10;uintptr_t _T11;struct Cyc_Absyn_Exp*_T12;intptr_t _T13;uintptr_t _T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Exp*_T16;intptr_t _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Exp*_T1B;uintptr_t _T1C;struct _fat_ptr _T1D;struct Cyc_Absyn_Vardecl*_T1E;struct Cyc_Absyn_Tqual _T1F;intptr_t _T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct _fat_ptr _T22;struct Cyc_Tcenv_Tenv*_T23;struct Cyc_Tcenv_Fenv*_T24;void**_T25;void*_T26;intptr_t _T27;intptr_t _T28;struct Cyc_List_List*_T29;struct Cyc_Absyn_Exp*_T2A;void**_T2B;void*_T2C;intptr_t _T2D;void**_T2E;struct Cyc_Absyn_Exp*_T2F;uintptr_t _T30;struct Cyc_List_List*_T31;void*_T32;struct Cyc_Absyn_Exp*_T33;struct Cyc_Tcenv_Tenv*_T34;struct Cyc_Tcenv_Fenv*_T35;intptr_t _T36;struct Cyc_Warn_String_Warn_Warg_struct _T37;struct Cyc_Absyn_Exp*_T38;uintptr_t _T39;struct _fat_ptr _T3A;intptr_t _T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;struct Cyc_Absyn_Exp*_T3D;uintptr_t _T3E;struct _fat_ptr _T3F;intptr_t _T40;void**_T41;void*_T42;intptr_t _T43;uintptr_t _T44;struct Cyc_Absyn_Exp*_T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Absyn_Exp*_T47;uintptr_t _T48;struct Cyc_Absyn_Exp*_T49;intptr_t*_T4A;struct Cyc_Absyn_Exp*_T4B;uintptr_t _T4C;struct Cyc_List_List*_T4D;struct Cyc_Absyn_Exp*_T4E;void*_T4F;void*_T50;struct Cyc_Absyn_Exp*_T51;void*_T52;struct Cyc_Absyn_Tqual _T53;uintptr_t _T54;struct Cyc_Absyn_Tqual*_T55;struct Cyc_Absyn_Exp*_T56;void*_T57;void**_T58;uintptr_t _T59;void*_T5A;
# 2112
Cyc_Tcexp_tcExp(ctx,te,0,bound);_T0= bound;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T5B=Cyc_Absyn_compress(_T2);void*_T5C;_T3= (int*)_T5B;_T4= *_T3;if(_T4!=0)goto _TL36C;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5B;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=5)goto _TL36E;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5B;_TA= _T9->f2;if(_TA==0)goto _TL370;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5B;_TB= _T5D->f2;{struct Cyc_List_List _T5E=*_TB;_TC= _T5E.hd;_T5C= (void*)_TC;}}{void*t=_T5C;_TD= 
# 2117
Cyc_Tcenv_new_status(te);_TE= (int)_TD;if(_TE!=2)goto _TL372;_TF= Cyc_Absyn_uint_type;_T10= t;_T11= (uintptr_t)0U;_T12= 
Cyc_Absyn_valueof_exp(_T10,_T11);_T13= (intptr_t)0;_T14= (uintptr_t)0U;{struct Cyc_Absyn_Exp*b=Cyc_Absyn_cast_exp(_TF,_T12,_T13,1U,_T14);_T15= b;_T16= bound;
_T15->topt= _T16->topt;
bound= b;}goto _TL373;_TL372: _TL373: goto _LL0;}_TL370: goto _LL3;_TL36E: goto _LL3;_TL36C: _LL3: _T17= 
# 2124
Cyc_Tcutil_coerce_uint_type(bound);if(_T17)goto _TL374;else{goto _TL376;}
_TL376:{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;({__typeof__(_tag_fat("expecting unsigned int, found ",sizeof(char),31U))_T5E=_tag_fat("expecting unsigned int, found ",sizeof(char),31U);_T5D.f1= _T5E;});_T18= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T18;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T5E;_T5E.tag= 3;_T1A= bound;_T5E.f1= _T1A->topt;_T19= _T5E;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T5E=_T19;void*_T5F[2];_T5F[0]= & _T5D;_T5F[1]= & _T5E;_T1B= bound;_T1C= _T1B->loc;_T1D= _tag_fat(_T5F,sizeof(void*),2);Cyc_Warn_err2(_T1C,_T1D);}}goto _TL375;_TL374: _TL375: _LL0:;}_T1E= vd;_T1F= _T1E->tq;_T20= _T1F.real_const;
# 2128
if(_T20)goto _TL377;else{goto _TL379;}
_TL379:{struct Cyc_Warn_String_Warn_Warg_struct _T5B;_T5B.tag= 0;({__typeof__(_tag_fat("comprehension index variable is not declared const!",sizeof(char),52U))_T5C=_tag_fat("comprehension index variable is not declared const!",sizeof(char),52U);_T5B.f1= _T5C;});_T21= _T5B;}{struct Cyc_Warn_String_Warn_Warg_struct _T5B=_T21;void*_T5C[1];_T5C[0]= & _T5B;_T22= _tag_fat(_T5C,sizeof(void*),1);Cyc_Warn_impos2(_T22);}goto _TL378;_TL377: _TL378: _T23= te;_T24= _T23->le;
# 2131
if(_T24==0)goto _TL37A;
te= Cyc_Tcenv_new_block(loc,te);goto _TL37B;_TL37A: _TL37B: {
# 2134
struct _tuple24 _T5B=Cyc_Tcexp_ptrEltAtts(topt);void**_T5C;struct Cyc_Absyn_Tqual*_T5D;void**_T5E;_T5E= _T5B.f0;_T5D= _T5B.f1;_T5C= _T5B.f2;{void**topt2=_T5E;struct Cyc_Absyn_Tqual*tqopt=_T5D;void**ztopt=_T5C;
# 2137
void*t=Cyc_Tcexp_tcExp(ctx,te,topt2,body);
# 2139
if(topt2==0)goto _TL37C;_T25= topt2;_T26= *_T25;_T27= Cyc_Tcutil_is_arithmetic_type(_T26);if(!_T27)goto _TL37C;_T28= Cyc_Tcutil_is_arithmetic_type(t);if(!_T28)goto _TL37C;_T29= 
Cyc_Tcenv_curr_aquals_bounds(te);_T2A= body;_T2B= topt2;_T2C= *_T2B;_T2D= Cyc_Tcutil_coerce_assign(_T29,_T2A,_T2C);
# 2139
if(!_T2D)goto _TL37C;_T2E= topt2;
# 2141
t= *_T2E;goto _TL37D;_TL37C: _TL37D: _T2F= body;_T30= _T2F->loc;_T31= 
# 2143
Cyc_Tcenv_curr_aquals_bounds(te);_T32= t;_T33= body;Cyc_Tcexp_check_consume(_T30,_T31,_T32,_T33);_T34= te;_T35= _T34->le;
if(_T35!=0)goto _TL37E;_T36= 
# 2146
Cyc_Tcutil_is_const_exp(bound);if(_T36)goto _TL380;else{goto _TL382;}
_TL382:{struct Cyc_Warn_String_Warn_Warg_struct _T5F;_T5F.tag= 0;({__typeof__(_tag_fat("bound is not constant",sizeof(char),22U))_T60=_tag_fat("bound is not constant",sizeof(char),22U);_T5F.f1= _T60;});_T37= _T5F;}{struct Cyc_Warn_String_Warn_Warg_struct _T5F=_T37;void*_T60[1];_T60[0]= & _T5F;_T38= bound;_T39= _T38->loc;_T3A= _tag_fat(_T60,sizeof(void*),1);Cyc_Warn_err2(_T39,_T3A);}goto _TL381;_TL380: _TL381: _T3B= 
Cyc_Tcutil_is_const_exp(body);if(_T3B)goto _TL383;else{goto _TL385;}
_TL385:{struct Cyc_Warn_String_Warn_Warg_struct _T5F;_T5F.tag= 0;({__typeof__(_tag_fat("body is not constant",sizeof(char),21U))_T60=_tag_fat("body is not constant",sizeof(char),21U);_T5F.f1= _T60;});_T3C= _T5F;}{struct Cyc_Warn_String_Warn_Warg_struct _T5F=_T3C;void*_T60[1];_T60[0]= & _T5F;_T3D= body;_T3E= _T3D->loc;_T3F= _tag_fat(_T60,sizeof(void*),1);Cyc_Warn_err2(_T3E,_T3F);}goto _TL384;_TL383: _TL384: goto _TL37F;_TL37E: _TL37F:
# 2151
 if(ztopt==0)goto _TL386;_T40= (intptr_t)0;_T41= ztopt;_T42= *_T41;_T43= Cyc_Tcutil_force_type2bool(_T40,_T42);if(!_T43)goto _TL386;_T44= (uintptr_t)0U;{
# 2153
struct Cyc_Absyn_Exp*e1=Cyc_Absyn_uint_exp(1U,_T44);_T45= e1;
_T45->topt= Cyc_Absyn_uint_type;_T46= bound;_T47= e1;_T48= (uintptr_t)0U;
bound= Cyc_Absyn_add_exp(_T46,_T47,_T48);_T49= bound;
_T49->topt= Cyc_Absyn_uint_type;_T4A= is_zero_term;
*_T4A= (intptr_t)1;}goto _TL387;_TL386: _TL387: _T4B= body;_T4C= _T4B->loc;_T4D= 
# 2159
Cyc_Tcenv_curr_aquals_bounds(te);_T4E= body;_T4F= _T4E->topt;_T50= _check_null(_T4F);_T51= body;Cyc_Tcexp_check_consume(_T4C,_T4D,_T50,_T51);_T52= t;
# 2161
if(tqopt!=0)goto _TL388;_T54= (uintptr_t)0U;_T53= Cyc_Absyn_empty_tqual(_T54);goto _TL389;_TL388: _T55= tqopt;_T53= *_T55;_TL389: _T56= bound;
if(ztopt!=0)goto _TL38A;_T57= Cyc_Absyn_false_type;goto _TL38B;_TL38A: _T58= ztopt;_T57= *_T58;_TL38B: _T59= (uintptr_t)0U;_T5A= 
# 2161
Cyc_Absyn_array_type(_T52,_T53,_T56,_T57,_T59);return _T5A;}}}
# 2166
static void*Cyc_Tcexp_tcComprehensionNoinit(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*bound,void*t,intptr_t*is_zero_term){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;void*_TC;enum Cyc_Tcenv_NewStatus _TD;int _TE;void*_TF;void*_T10;uintptr_t _T11;struct Cyc_Absyn_Exp*_T12;intptr_t _T13;uintptr_t _T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Exp*_T16;intptr_t _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Exp*_T1B;uintptr_t _T1C;struct _fat_ptr _T1D;struct Cyc_Tc_TcContext*_T1E;uintptr_t _T1F;struct Cyc_Tcenv_Tenv*_T20;struct Cyc_List_List*_T21;struct Cyc_Absyn_Kind*_T22;struct Cyc_Absyn_Kind*_T23;intptr_t _T24;intptr_t _T25;void*_T26;void**_T27;void*_T28;void*_T29;struct Cyc_Tcenv_Tenv*_T2A;struct Cyc_Tcenv_Fenv*_T2B;intptr_t _T2C;struct Cyc_Warn_String_Warn_Warg_struct _T2D;struct Cyc_Absyn_Exp*_T2E;uintptr_t _T2F;struct _fat_ptr _T30;intptr_t _T31;void**_T32;void*_T33;intptr_t _T34;struct Cyc_Warn_String_Warn_Warg_struct _T35;uintptr_t _T36;struct _fat_ptr _T37;void*_T38;struct Cyc_Absyn_Tqual _T39;uintptr_t _T3A;struct Cyc_Absyn_Tqual*_T3B;struct Cyc_Absyn_Exp*_T3C;void*_T3D;void**_T3E;uintptr_t _T3F;void*_T40;
# 2168
Cyc_Tcexp_tcExp(ctx,te,0,bound);_T0= bound;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T41=Cyc_Absyn_compress(_T2);void*_T42;_T3= (int*)_T41;_T4= *_T3;if(_T4!=0)goto _TL38C;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T41;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=5)goto _TL38E;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T41;_TA= _T9->f2;if(_TA==0)goto _TL390;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T41;_TB= _T43->f2;{struct Cyc_List_List _T44=*_TB;_TC= _T44.hd;_T42= (void*)_TC;}}{void*t=_T42;_TD= 
# 2173
Cyc_Tcenv_new_status(te);_TE= (int)_TD;if(_TE!=2)goto _TL392;_TF= Cyc_Absyn_uint_type;_T10= t;_T11= (uintptr_t)0U;_T12= 
Cyc_Absyn_valueof_exp(_T10,_T11);_T13= (intptr_t)0;_T14= (uintptr_t)0U;{struct Cyc_Absyn_Exp*b=Cyc_Absyn_cast_exp(_TF,_T12,_T13,1U,_T14);_T15= b;_T16= bound;
_T15->topt= _T16->topt;
bound= b;}goto _TL393;_TL392: _TL393: goto _LL0;}_TL390: goto _LL3;_TL38E: goto _LL3;_TL38C: _LL3: _T17= 
# 2180
Cyc_Tcutil_coerce_uint_type(bound);if(_T17)goto _TL394;else{goto _TL396;}
_TL396:{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;({__typeof__(_tag_fat("expecting unsigned int, found ",sizeof(char),31U))_T44=_tag_fat("expecting unsigned int, found ",sizeof(char),31U);_T43.f1= _T44;});_T18= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T18;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T44;_T44.tag= 3;_T1A= bound;_T44.f1= _T1A->topt;_T19= _T44;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T44=_T19;void*_T45[2];_T45[0]= & _T43;_T45[1]= & _T44;_T1B= bound;_T1C= _T1B->loc;_T1D= _tag_fat(_T45,sizeof(void*),2);Cyc_Warn_err2(_T1C,_T1D);}}goto _TL395;_TL394: _TL395: _LL0:;}{
# 2183
struct _tuple24 _T41=Cyc_Tcexp_ptrEltAtts(topt);void**_T42;struct Cyc_Absyn_Tqual*_T43;void**_T44;_T44= _T41.f0;_T43= _T41.f1;_T42= _T41.f2;{void**topt2=_T44;struct Cyc_Absyn_Tqual*tqopt=_T43;void**ztopt=_T42;_T1E= ctx;_T1F= loc;_T20= te;_T21= 
# 2186
Cyc_Tcenv_lookup_type_vars(te);_T22= & Cyc_Kinds_mk;_T23= (struct Cyc_Absyn_Kind*)_T22;_T24= (intptr_t)1;_T25= (intptr_t)1;_T26= t;Cyc_Tctyp_check_type(_T1E,_T1F,_T20,_T21,_T23,_T24,_T25,_T26);
if(topt2==0)goto _TL397;_T27= topt2;_T28= *_T27;_T29= t;
Cyc_Unify_unify(_T28,_T29);goto _TL398;_TL397: _TL398: _T2A= te;_T2B= _T2A->le;
# 2190
if(_T2B!=0)goto _TL399;_T2C= Cyc_Tcutil_is_const_exp(bound);if(_T2C)goto _TL399;else{goto _TL39B;}
_TL39B:{struct Cyc_Warn_String_Warn_Warg_struct _T45;_T45.tag= 0;({__typeof__(_tag_fat("bound is not constant",sizeof(char),22U))_T46=_tag_fat("bound is not constant",sizeof(char),22U);_T45.f1= _T46;});_T2D= _T45;}{struct Cyc_Warn_String_Warn_Warg_struct _T45=_T2D;void*_T46[1];_T46[0]= & _T45;_T2E= bound;_T2F= _T2E->loc;_T30= _tag_fat(_T46,sizeof(void*),1);Cyc_Warn_err2(_T2F,_T30);}goto _TL39A;_TL399: _TL39A:
# 2194
 if(ztopt==0)goto _TL39C;_T31= (intptr_t)0;_T32= ztopt;_T33= *_T32;_T34= Cyc_Tcutil_force_type2bool(_T31,_T33);if(!_T34)goto _TL39C;{struct Cyc_Warn_String_Warn_Warg_struct _T45;_T45.tag= 0;
# 2197
({__typeof__(_tag_fat("non-initializing comprehensions do not currently support @zeroterm arrays",sizeof(char),74U))_T46=_tag_fat("non-initializing comprehensions do not currently support @zeroterm arrays",sizeof(char),74U);_T45.f1= _T46;});_T35= _T45;}{struct Cyc_Warn_String_Warn_Warg_struct _T45=_T35;void*_T46[1];_T46[0]= & _T45;_T36= loc;_T37= _tag_fat(_T46,sizeof(void*),1);Cyc_Warn_err2(_T36,_T37);}goto _TL39D;_TL39C: _TL39D: _T38= t;
# 2200
if(tqopt!=0)goto _TL39E;_T3A= (uintptr_t)0U;_T39= Cyc_Absyn_empty_tqual(_T3A);goto _TL39F;_TL39E: _T3B= tqopt;_T39= *_T3B;_TL39F: _T3C= bound;
if(ztopt!=0)goto _TL3A0;_T3D= Cyc_Absyn_false_type;goto _TL3A1;_TL3A0: _T3E= ztopt;_T3D= *_T3E;_TL3A1: _T3F= (uintptr_t)0U;_T40= 
# 2200
Cyc_Absyn_array_type(_T38,_T39,_T3C,_T3D,_T3F);return _T40;}}}extern int Cyc_Atts_attribute_cmp(void*,void*);int  __attribute__((weak )) Cyc_Atts_attribute_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Atts_attribute_cmp(a0,a1);}const struct _CycFn Cyc_Atts_attribute_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_attribute_cmp__entry,(void(*)(void))Cyc_Atts_attribute_cmp};
# 2204
static intptr_t Cyc_Tcexp_ensure_typqual_nothrow(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5;struct Cyc_Absyn_FnInfo*_T6;const struct _CycFn*_T7;struct Cyc_Absyn_FnInfo*_T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_TA;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_TB;void*_TC;intptr_t _TD;void*_TE;void*_TF;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T10;struct Cyc_Absyn_PtrInfo*_T11;struct Cyc_Absyn_PtrInfo*_T12;void*_T13;intptr_t _T14;intptr_t _T15;void*_T16;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 6: _T3= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T17=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3;_T4= t;_T5= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T4;_T6= & _T5->f1;_T16= (struct Cyc_Absyn_FnInfo*)_T6;}{struct Cyc_Absyn_FnInfo*i=_T16;_T7= & Cyc_Atts_attribute_cmp__fn;_T8= i;_T9= _T8->attributes;_TA= & Cyc_Atts_No_throw_att_val;_TB= (struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)_TA;_TC= (void*)_TB;_TD= 
# 2207
Cyc_List_mem(_T7,_T9,_TC);return _TD;}case 4: _TE= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T17=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TE;_TF= t;_T10= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TF;_T11= & _T10->f1;_T16= (struct Cyc_Absyn_PtrInfo*)_T11;}{struct Cyc_Absyn_PtrInfo*pi=(struct Cyc_Absyn_PtrInfo*)_T16;_T12= pi;_T13= _T12->elt_type;_T14= 
# 2209
Cyc_Tcexp_ensure_typqual_nothrow(_T13);return _T14;}default: _T15= (intptr_t)1;
# 2211
return _T15;};}
# 2215
static intptr_t Cyc_Tcexp_ensure_nothrow_initializer(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;intptr_t _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;intptr_t _T7;_T0= e;{
void*_T8=_T0->r;struct Cyc_Absyn_Exp*_T9;_T1= (int*)_T8;_T2= *_T1;if(_T2!=14)goto _TL3A3;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TA=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T8;_T9= _TA->f2;}{struct Cyc_Absyn_Exp*e1=_T9;_T3= 
# 2218
Cyc_Tcexp_ensure_nothrow_initializer(e1);return _T3;}_TL3A3: _T4= e;_T5= _T4->topt;_T6= 
# 2220
_check_null(_T5);_T7= Cyc_Tcexp_ensure_typqual_nothrow(_T6);return _T7;;}}struct _try_env36D{int exit;struct Cyc_Absyn_Aggrdecl***v0;struct Cyc_Tcenv_Tenv**v1;uintptr_t*v2;struct _tuple1***v3;struct Cyc_Absyn_Aggrdecl**v4;};static void _try_body36D(void*env_void){void*_T0;struct _try_env36D*_T1;struct Cyc_Absyn_Aggrdecl***_T2;struct _try_env36D*_T3;struct Cyc_Tcenv_Tenv**_T4;struct Cyc_Tcenv_Tenv*_T5;struct _try_env36D*_T6;uintptr_t*_T7;uintptr_t _T8;struct _try_env36D*_T9;struct _tuple1***_TA;struct _tuple1**_TB;struct _tuple1*_TC;struct _try_env36D*_TD;struct Cyc_Absyn_Aggrdecl**_TE;struct _try_env36D*_TF;struct Cyc_Absyn_Aggrdecl***_T10;struct Cyc_Absyn_Aggrdecl**_T11;_T0= env_void;{struct _try_env36D*env=(struct _try_env36D*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= env;_TA= _T9->v3;_TB= *_TA;_TC= *_TB;
# 2244
({__typeof__(Cyc_Tcenv_lookup_aggrdecl(_T5,_T8,_TC))_T12=Cyc_Tcenv_lookup_aggrdecl(_T5,_T8,_TC);*_T2= _T12;});_TD= env;_TE= _TD->v4;_TF= env;_T10= _TF->v0;_T11= *_T10;
*_TE= *_T11;_pop_handler();}}struct _tuple25{struct Cyc_Absyn_Aggrfield*f0;struct Cyc_Absyn_Exp*f1;};extern struct _tuple18*Cyc_Tcutil_r_make_inst_var(struct _tuple17*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_r_make_inst_var__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_r_make_inst_var((struct _tuple17*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_r_make_inst_var__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_r_make_inst_var__entry,(void(*)(void))Cyc_Tcutil_r_make_inst_var};
# 2234
static void*Cyc_Tcexp_tcAggregate(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct _tuple1**tn,struct Cyc_List_List**ts,struct Cyc_List_List*args,struct Cyc_Absyn_Aggrdecl**ad_opt){struct Cyc_Absyn_Aggrdecl**_T0;struct Cyc_Absyn_Aggrdecl*_T1;struct Cyc_Absyn_Aggrdecl**_T2;struct Cyc_Absyn_Aggrdecl**_T3;void(*_T4)(void*env_void);struct _try_env36D*_T5;int _T6;void*_T7;char**_T8;char*_T9;char*_TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Qvar_Warn_Warg_struct _TC;struct _tuple1**_TD;uintptr_t _TE;struct _fat_ptr _TF;void*_T10;void**_T11;struct Cyc_Absyn_Aggrdecl**_T12;struct _tuple1**_T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_Absyn_Aggrdecl*_T15;struct Cyc_Absyn_AggrdeclImpl*_T16;void*_T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T19;struct Cyc_Tcenv_Tenv*_T1A;uintptr_t _T1B;struct _fat_ptr _T1C;struct Cyc_Tcenv_Tenv*_T1D;enum Cyc_Tcenv_NewStatus _T1E;int _T1F;struct _tuple17 _T20;const struct _CycFn*_T21;struct _tuple17*_T22;void*_T23;struct Cyc_Absyn_Aggrdecl*_T24;struct Cyc_List_List*_T25;const struct _CycFn*_T26;struct _tuple17*_T27;void*_T28;struct Cyc_Absyn_Aggrdecl*_T29;struct Cyc_Absyn_AggrdeclImpl*_T2A;struct Cyc_Absyn_AggrdeclImpl*_T2B;struct Cyc_List_List*_T2C;const struct _CycFn*_T2D;struct Cyc_List_List*_T2E;const struct _CycFn*_T2F;struct Cyc_List_List*_T30;struct Cyc_Absyn_Aggrdecl*_T31;struct Cyc_Absyn_AggrdeclImpl*_T32;struct Cyc_Absyn_AggrdeclImpl*_T33;struct Cyc_List_List*_T34;struct _tuple0*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;void*_T38;struct _tuple0*_T39;struct _tuple0 _T3A;void*_T3B;struct Cyc_List_List*_T3C;struct Cyc_List_List*_T3D;void*_T3E;struct _tuple0*_T3F;struct _tuple0 _T40;void*_T41;struct Cyc_List_List*_T42;void**_T43;int*_T44;unsigned _T45;struct Cyc_Absyn_Vardecl*_T46;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T47;void*_T48;int*_T49;int _T4A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4B;void*_T4C;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T4D;union Cyc_Absyn_AggrInfo _T4E;struct _union_AggrInfo_KnownAggr _T4F;unsigned _T50;void*_T51;union Cyc_Absyn_AggrInfo _T52;struct _union_AggrInfo_KnownAggr _T53;struct Cyc_Absyn_Aggrdecl**_T54;struct Cyc_Absyn_Aggrdecl*_T55;struct Cyc_Absyn_Aggrdecl**_T56;struct Cyc_Absyn_Aggrdecl*_T57;struct Cyc_List_List*_T58;void*_T59;struct Cyc_List_List*_T5A;void*_T5B;struct Cyc_List_List*_T5C;struct Cyc_List_List*_T5D;union Cyc_Absyn_AggrInfo _T5E;struct Cyc_List_List*_T5F;union Cyc_Absyn_AggrInfo _T60;struct Cyc_List_List*_T61;struct Cyc_List_List**_T62;struct Cyc_Tc_TcContext*_T63;uintptr_t _T64;struct Cyc_Tcenv_Tenv*_T65;struct Cyc_List_List*_T66;struct Cyc_Absyn_Kind*_T67;struct Cyc_Absyn_Kind*_T68;intptr_t _T69;intptr_t _T6A;struct Cyc_List_List*_T6B;void*_T6C;uintptr_t _T6D;struct Cyc_List_List*_T6E;void*_T6F;struct Cyc_List_List*_T70;void*_T71;struct Cyc_List_List*_T72;void*_T73;intptr_t _T74;struct Cyc_Warn_String_Warn_Warg_struct _T75;uintptr_t _T76;struct _fat_ptr _T77;struct Cyc_List_List*_T78;struct Cyc_List_List*_T79;struct Cyc_Warn_String_Warn_Warg_struct _T7A;uintptr_t _T7B;struct _fat_ptr _T7C;struct Cyc_List_List**_T7D;struct _RegionHandle*_T7E;uintptr_t _T7F;struct Cyc_List_List*_T80;struct Cyc_Absyn_Aggrdecl*_T81;enum Cyc_Absyn_AggrKind _T82;struct Cyc_Absyn_Aggrdecl*_T83;struct Cyc_Absyn_AggrdeclImpl*_T84;struct Cyc_Absyn_AggrdeclImpl*_T85;struct Cyc_List_List*_T86;struct Cyc_Tcenv_Tenv*_T87;struct Cyc_Tcenv_Fenv*_T88;struct Cyc_Absyn_Aggrdecl*_T89;enum Cyc_Absyn_AggrKind _T8A;int _T8B;struct Cyc_List_List*_T8C;void*_T8D;struct Cyc_Absyn_Aggrdecl*_T8E;struct Cyc_Absyn_AggrdeclImpl*_T8F;struct Cyc_Absyn_AggrdeclImpl*_T90;struct Cyc_Absyn_Aggrfield*_T91;struct Cyc_List_List*_T92;void*_T93;struct Cyc_Absyn_Aggrfield*_T94;struct Cyc_Warn_String_Warn_Warg_struct _T95;uintptr_t _T96;struct _fat_ptr _T97;struct Cyc_List_List*_T98;void*_T99;struct Cyc_List_List*_T9A;struct Cyc_Absyn_Aggrfield*_T9B;void*_T9C;struct Cyc_Tc_TcContext*_T9D;struct Cyc_Tcenv_Tenv*_T9E;void**_T9F;struct Cyc_Absyn_Exp*_TA0;struct Cyc_List_List*_TA1;struct Cyc_Absyn_Exp*_TA2;void*_TA3;intptr_t*_TA4;intptr_t _TA5;struct Cyc_Warn_String_Warn_Warg_struct _TA6;struct Cyc_Warn_String_Warn_Warg_struct _TA7;struct Cyc_Absyn_Aggrfield*_TA8;struct _fat_ptr*_TA9;struct Cyc_Warn_String_Warn_Warg_struct _TAA;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TAB;struct Cyc_Warn_String_Warn_Warg_struct _TAC;struct Cyc_Warn_Typ_Warn_Warg_struct _TAD;struct Cyc_Warn_String_Warn_Warg_struct _TAE;struct Cyc_Warn_Typ_Warn_Warg_struct _TAF;struct Cyc_Absyn_Exp*_TB0;uintptr_t _TB1;struct _fat_ptr _TB2;const struct _CycFn*_TB3;struct Cyc_Absyn_Aggrfield*_TB4;struct Cyc_List_List*_TB5;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_TB6;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_TB7;void*_TB8;intptr_t _TB9;intptr_t _TBA;struct Cyc_Warn_String_Warn_Warg_struct _TBB;struct Cyc_Warn_String_Warn_Warg_struct _TBC;struct Cyc_Absyn_Aggrfield*_TBD;struct _fat_ptr*_TBE;struct Cyc_Warn_String_Warn_Warg_struct _TBF;struct Cyc_Absyn_Exp*_TC0;uintptr_t _TC1;struct _fat_ptr _TC2;struct Cyc_List_List*_TC3;struct _RegionHandle*_TC4;struct Cyc_List_List*_TC5;struct Cyc_Absyn_Aggrdecl*_TC6;struct Cyc_Absyn_AggrdeclImpl*_TC7;struct Cyc_Absyn_AggrdeclImpl*_TC8;struct Cyc_List_List*_TC9;struct Cyc_List_List*_TCA;int*_TCB;unsigned _TCC;void*_TCD;void*_TCE;struct Cyc_List_List*_TCF;void*_TD0;intptr_t _TD1;intptr_t _TD2;void*_TD3;void*_TD4;intptr_t _TD5;struct Cyc_Warn_String_Warn_Warg_struct _TD6;uintptr_t _TD7;struct _fat_ptr _TD8;void*_TD9;struct Cyc_List_List*_TDA;struct Cyc_List_List*_TDB;struct _fat_ptr _TDC;struct _fat_ptr _TDD;struct Cyc_List_List*_TDE;void*_TDF;
# 2237
struct Cyc_Absyn_Aggrdecl**adptr;
struct Cyc_Absyn_Aggrdecl*ad;_T0= ad_opt;_T1= *_T0;
if(_T1==0)goto _TL3A5;_T2= ad_opt;
ad= *_T2;{struct Cyc_Absyn_Aggrdecl**_TE0=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_TE0= ad;_T3= (struct Cyc_Absyn_Aggrdecl**)_TE0;}adptr= _T3;goto _TL3A6;
# 2243
_TL3A5:{struct _try_env36D _TE0;_TE0.exit= 0;_TE0.v0= & adptr;_TE0.v1= & te;_TE0.v2= & loc;_TE0.v3= & tn;_TE0.v4= & ad;_T4= _try_body36D;_T5= & _TE0;_T6= _cyc_try(_T4,_T5);if(!_T6)goto _TL3A7;_T7= Cyc_Core_get_exn_thrown();{void*_TE1=(void*)_T7;void*_TE2;_T8= (char**)_TE1;_T9= *_T8;_TA= Cyc_Dict_Absent;if(_T9!=_TA)goto _TL3A9;{struct Cyc_Warn_String_Warn_Warg_struct _TE3;_TE3.tag= 0;
# 2248
({__typeof__(_tag_fat("unbound struct/union name ",sizeof(char),27U))_TE4=_tag_fat("unbound struct/union name ",sizeof(char),27U);_TE3.f1= _TE4;});_TB= _TE3;}{struct Cyc_Warn_String_Warn_Warg_struct _TE3=_TB;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TE4;_TE4.tag= 1;_TD= tn;_TE4.f1= *_TD;_TC= _TE4;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TE4=_TC;void*_TE5[2];_TE5[0]= & _TE3;_TE5[1]= & _TE4;_TE= loc;_TF= _tag_fat(_TE5,sizeof(void*),2);Cyc_Warn_err2(_TE,_TF);}}
if(topt==0)goto _TL3AB;_T11= topt;_T10= *_T11;goto _TL3AC;_TL3AB: _T10= Cyc_Absyn_void_type;_TL3AC: return _T10;_TL3A9: _TE2= _TE1;{void*exn=_TE2;_rethrow(exn);};}goto _TL3A8;_TL3A7: _TL3A8:;}_T12= ad_opt;
# 2251
*_T12= ad;_T13= tn;_T14= ad;
*_T13= _T14->name;_TL3A6: _T15= ad;_T16= _T15->impl;
# 2254
if(_T16!=0)goto _TL3AD;{struct Cyc_Warn_String_Warn_Warg_struct _TE0;_TE0.tag= 0;
({__typeof__(_tag_fat("can't construct abstract ",sizeof(char),26U))_TE1=_tag_fat("can't construct abstract ",sizeof(char),26U);_TE0.f1= _TE1;});_T18= _TE0;}{struct Cyc_Warn_String_Warn_Warg_struct _TE0=_T18;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TE1;_TE1.tag= 6;_TE1.f1= ad;_T19= _TE1;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TE1=_T19;void*_TE2[2];_TE2[0]= & _TE0;_TE2[1]= & _TE1;_T1A= te;_T1B= loc;_T1C= _tag_fat(_TE2,sizeof(void*),2);_T17= Cyc_Tcexp_expr_err(_T1A,_T1B,0,_T1C);}}return _T17;_TL3AD: _T1E= 
# 2261
Cyc_Tcenv_new_status(te);_T1F= (int)_T1E;if(_T1F!=1)goto _TL3AF;_T1D= Cyc_Tcenv_set_new_status(2U,te);goto _TL3B0;_TL3AF: _T1D= te;_TL3B0: {struct Cyc_Tcenv_Tenv*te2=_T1D;{struct _tuple17 _TE0;
# 2267
({__typeof__(Cyc_Tcenv_lookup_type_vars(te2))_TE1=Cyc_Tcenv_lookup_type_vars(te2);_TE0.f0= _TE1;});_TE0.f1= Cyc_Core_heap_region;_T20= _TE0;}{struct _tuple17 env=_T20;_T21= & Cyc_Tcutil_r_make_inst_var__fn;_T22= & env;_T23= (void*)_T22;_T24= ad;_T25= _T24->tvs;{
struct Cyc_List_List*all_inst=Cyc_List_map_c(_T21,_T23,_T25);_T26= & Cyc_Tcutil_r_make_inst_var__fn;_T27= & env;_T28= (void*)_T27;_T29= ad;_T2A= _T29->impl;_T2B= 
_check_null(_T2A);_T2C= _T2B->exist_vars;{struct Cyc_List_List*exist_inst=Cyc_List_map_c(_T26,_T28,_T2C);_T2D= & Cyc_Core_snd__fn;_T2E= all_inst;{
struct Cyc_List_List*all_typs=Cyc_List_map(_T2D,_T2E);_T2F= & Cyc_Core_snd__fn;_T30= exist_inst;{
struct Cyc_List_List*exist_typs=Cyc_List_map(_T2F,_T30);
struct Cyc_List_List*inst=Cyc_List_append(all_inst,exist_inst);
struct Cyc_List_List*qb_inst=0;_T31= ad;_T32= _T31->impl;_T33= 
_check_null(_T32);{struct Cyc_List_List*qbit=_T33->qual_bnd;_TL3B4: if(qbit!=0)goto _TL3B2;else{goto _TL3B3;}
_TL3B2:{struct Cyc_List_List*_TE0=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_TE1=_cycalloc(sizeof(struct _tuple0));_T36= inst;_T37= qbit;_T38= _T37->hd;_T39= (struct _tuple0*)_T38;_T3A= *_T39;_T3B= _T3A.f0;({__typeof__(Cyc_Tcutil_substitute(_T36,_T3B))_TE2=Cyc_Tcutil_substitute(_T36,_T3B);_TE1->f0= _TE2;});_T3C= inst;_T3D= qbit;_T3E= _T3D->hd;_T3F= (struct _tuple0*)_T3E;_T40= *_T3F;_T41= _T40.f1;({__typeof__(Cyc_Tcutil_substitute(_T3C,_T41))_TE2=Cyc_Tcutil_substitute(_T3C,_T41);_TE1->f1= _TE2;});_T35= (struct _tuple0*)_TE1;}_TE0->hd= _T35;
_TE0->tl= qb_inst;_T34= (struct Cyc_List_List*)_TE0;}
# 2275
qb_inst= _T34;_T42= qbit;
# 2274
qbit= _T42->tl;goto _TL3B4;_TL3B3:;}{
# 2277
void*res_typ;
# 2286
if(topt==0)goto _TL3B5;_T43= topt;{
void*tp=*_T43;
loop: {
void*_TE0=Cyc_Absyn_compress(tp);struct Cyc_List_List*_TE1;struct Cyc_Absyn_Aggrdecl**_TE2;struct Cyc_Absyn_Vardecl*_TE3;_T44= (int*)_TE0;_T45= *_T44;switch(_T45){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TE4=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TE0;_TE3= _TE4->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE3;_T46= vd;
# 2291
tp= _T46->type;goto loop;}case 0: _T47= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE0;_T48= _T47->f1;_T49= (int*)_T48;_T4A= *_T49;if(_T4A!=24)goto _TL3B8;_T4B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE0;_T4C= _T4B->f1;_T4D= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T4C;_T4E= _T4D->f1;_T4F= _T4E.KnownAggr;_T50= _T4F.tag;if(_T50!=2)goto _TL3BA;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE4=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE0;_T51= _TE4->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TE5=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T51;_T52= _TE5->f1;_T53= _T52.KnownAggr;_TE2= _T53.val;}_TE1= _TE4->f2;}{struct Cyc_Absyn_Aggrdecl**adptr2=_TE2;struct Cyc_List_List*all_typs2=_TE1;_T54= adptr2;_T55= *_T54;_T56= adptr;_T57= *_T56;
# 2294
if(_T55==_T57)goto _TL3BC;goto _LLB;_TL3BC:{
# 2296
struct Cyc_List_List*ats=all_typs;_TL3C1: if(ats!=0)goto _TL3C2;else{goto _TL3C0;}_TL3C2: if(all_typs2!=0)goto _TL3BF;else{goto _TL3C0;}
# 2298
_TL3BF: _T58= ats;_T59= _T58->hd;_T5A= all_typs2;_T5B= _T5A->hd;Cyc_Unify_unify(_T59,_T5B);_T5C= ats;
# 2297
ats= _T5C->tl;_T5D= all_typs2;all_typs2= _T5D->tl;goto _TL3C1;_TL3C0:;}
# 2300
res_typ= tp;goto _LL5;}_TL3BA: goto _LLA;_TL3B8: goto _LLA;default: _LLA: _LLB: _T5E= 
# 2303
Cyc_Absyn_KnownAggr(adptr);_T5F= all_typs;res_typ= Cyc_Absyn_aggr_type(_T5E,_T5F);}_LL5:;}}goto _TL3B6;
# 2306
_TL3B5: _T60= Cyc_Absyn_KnownAggr(adptr);_T61= all_typs;res_typ= Cyc_Absyn_aggr_type(_T60,_T61);_TL3B6: _T62= ts;{
# 2309
struct Cyc_List_List*user_ex_ts=*_T62;
struct Cyc_List_List*ex_ts=exist_typs;
_TL3C3: if(user_ex_ts!=0)goto _TL3C6;else{goto _TL3C5;}_TL3C6: if(ex_ts!=0)goto _TL3C4;else{goto _TL3C5;}
# 2313
_TL3C4: _T63= ctx;_T64= loc;_T65= te2;_T66= Cyc_Tcenv_lookup_type_vars(te2);_T67= & Cyc_Kinds_ak;_T68= (struct Cyc_Absyn_Kind*)_T67;_T69= (intptr_t)1;_T6A= (intptr_t)0;_T6B= user_ex_ts;_T6C= _T6B->hd;Cyc_Tctyp_check_type(_T63,_T64,_T65,_T66,_T68,_T69,_T6A,_T6C);_T6D= loc;_T6E= user_ex_ts;_T6F= _T6E->hd;
Cyc_Tcutil_check_no_qual(_T6D,_T6F);_T70= user_ex_ts;_T71= _T70->hd;_T72= ex_ts;_T73= _T72->hd;_T74= 
Cyc_Unify_unify(_T71,_T73);if(_T74)goto _TL3C7;else{goto _TL3C9;}
_TL3C9:{struct Cyc_Warn_String_Warn_Warg_struct _TE0;_TE0.tag= 0;({__typeof__(_tag_fat("bad instantiation of existential type",sizeof(char),38U))_TE1=_tag_fat("bad instantiation of existential type",sizeof(char),38U);_TE0.f1= _TE1;});_T75= _TE0;}{struct Cyc_Warn_String_Warn_Warg_struct _TE0=_T75;void*_TE1[1];_TE1[0]= & _TE0;_T76= loc;_T77= _tag_fat(_TE1,sizeof(void*),1);Cyc_Warn_err2(_T76,_T77);}
Cyc_Unify_explain_failure();goto _TL3C8;_TL3C7: _TL3C8: _T78= user_ex_ts;
# 2319
user_ex_ts= _T78->tl;_T79= ex_ts;
ex_ts= _T79->tl;goto _TL3C3;_TL3C5:
# 2322
 if(user_ex_ts==0)goto _TL3CA;{struct Cyc_Warn_String_Warn_Warg_struct _TE0;_TE0.tag= 0;
({__typeof__(_tag_fat("too many explicit witness types",sizeof(char),32U))_TE1=_tag_fat("too many explicit witness types",sizeof(char),32U);_TE0.f1= _TE1;});_T7A= _TE0;}{struct Cyc_Warn_String_Warn_Warg_struct _TE0=_T7A;void*_TE1[1];_TE1[0]= & _TE0;_T7B= loc;_T7C= _tag_fat(_TE1,sizeof(void*),1);Cyc_Warn_err2(_T7B,_T7C);}goto _TL3CB;_TL3CA: _TL3CB: _T7D= ts;
# 2325
*_T7D= exist_typs;_T7E= Cyc_Core_heap_region;_T7F= loc;_T80= args;_T81= ad;_T82= _T81->kind;_T83= ad;_T84= _T83->impl;_T85= 
# 2329
_check_null(_T84);_T86= _T85->fields;{
# 2328
struct Cyc_List_List*fields=
Cyc_Tcutil_resolve_aggregate_designators(_T7E,_T7F,_T80,_T82,_T86);_T87= te;_T88= _T87->le;
# 2332
if(_T88!=0)goto _TL3CC;_T89= ad;_T8A= _T89->kind;_T8B= (int)_T8A;if(_T8B!=1)goto _TL3CC;_T8C= 
_check_null(fields);_T8D= _T8C->hd;{struct _tuple25*_TE0=(struct _tuple25*)_T8D;struct Cyc_Absyn_Aggrfield*_TE1;{struct _tuple25 _TE2=*_TE0;_TE1= _TE2.f0;}{struct Cyc_Absyn_Aggrfield*f=_TE1;_T8E= ad;_T8F= _T8E->impl;_T90= 
_check_null(_T8F);{struct Cyc_List_List*fs=_T90->fields;
if(fs==0)goto _TL3D0;else{goto _TL3D1;}_TL3D1: _T91= f;_T92= fs;_T93= _T92->hd;_T94= (struct Cyc_Absyn_Aggrfield*)_T93;if(_T91!=_T94)goto _TL3D0;else{goto _TL3CE;}
_TL3D0:{struct Cyc_Warn_String_Warn_Warg_struct _TE2;_TE2.tag= 0;({__typeof__(_tag_fat("you can only initialize a union at top-level with the first member",sizeof(char),67U))_TE3=_tag_fat("you can only initialize a union at top-level with the first member",sizeof(char),67U);_TE2.f1= _TE3;});_T95= _TE2;}{struct Cyc_Warn_String_Warn_Warg_struct _TE2=_T95;void*_TE3[1];_TE3[0]= & _TE2;_T96= loc;_T97= _tag_fat(_TE3,sizeof(void*),1);Cyc_Warn_err2(_T96,_T97);}goto _TL3CF;_TL3CE: _TL3CF:;}}}goto _TL3CD;_TL3CC: _TL3CD:
# 2339
 _TL3D5: if(fields!=0)goto _TL3D3;else{goto _TL3D4;}
_TL3D3:{intptr_t bogus=(intptr_t)0;_T98= fields;_T99= _T98->hd;{
struct _tuple25*_TE0=(struct _tuple25*)_T99;struct Cyc_Absyn_Exp*_TE1;struct Cyc_Absyn_Aggrfield*_TE2;{struct _tuple25 _TE3=*_TE0;_TE2= _TE3.f0;_TE1= _TE3.f1;}{struct Cyc_Absyn_Aggrfield*field=_TE2;struct Cyc_Absyn_Exp*field_exp=_TE1;_T9A= inst;_T9B= field;_T9C= _T9B->type;{
void*inst_fieldtyp=Cyc_Tcutil_substitute(_T9A,_T9C);_T9D= ctx;_T9E= 
Cyc_Tcenv_clear_abstract_val_ok(te2);_T9F= & inst_fieldtyp;_TA0= field_exp;{void*ftyp=Cyc_Tcexp_tcExpInitializer(_T9D,_T9E,_T9F,_TA0);_TA1= 
Cyc_Tcenv_curr_aquals_bounds(te);_TA2= field_exp;_TA3= inst_fieldtyp;_TA4= & bogus;_TA5= Cyc_Tcutil_coerce_arg(_TA1,_TA2,_TA3,_TA4);if(_TA5)goto _TL3D6;else{goto _TL3D8;}
_TL3D8: Cyc_Unify_unify(ftyp,inst_fieldtyp);{struct Cyc_Warn_String_Warn_Warg_struct _TE3;_TE3.tag= 0;
({__typeof__(_tag_fat("field ",sizeof(char),7U))_TE4=_tag_fat("field ",sizeof(char),7U);_TE3.f1= _TE4;});_TA6= _TE3;}{struct Cyc_Warn_String_Warn_Warg_struct _TE3=_TA6;{struct Cyc_Warn_String_Warn_Warg_struct _TE4;_TE4.tag= 0;_TA8= field;_TA9= _TA8->name;_TE4.f1= *_TA9;_TA7= _TE4;}{struct Cyc_Warn_String_Warn_Warg_struct _TE4=_TA7;{struct Cyc_Warn_String_Warn_Warg_struct _TE5;_TE5.tag= 0;({__typeof__(_tag_fat(" of ",sizeof(char),5U))_TE6=_tag_fat(" of ",sizeof(char),5U);_TE5.f1= _TE6;});_TAA= _TE5;}{struct Cyc_Warn_String_Warn_Warg_struct _TE5=_TAA;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TE6;_TE6.tag= 6;_TE6.f1= ad;_TAB= _TE6;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TE6=_TAB;{struct Cyc_Warn_String_Warn_Warg_struct _TE7;_TE7.tag= 0;({__typeof__(_tag_fat(" expects type ",sizeof(char),15U))_TE8=_tag_fat(" expects type ",sizeof(char),15U);_TE7.f1= _TE8;});_TAC= _TE7;}{struct Cyc_Warn_String_Warn_Warg_struct _TE7=_TAC;{struct Cyc_Warn_Typ_Warn_Warg_struct _TE8;_TE8.tag= 2;
_TE8.f1= inst_fieldtyp;_TAD= _TE8;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TE8=_TAD;{struct Cyc_Warn_String_Warn_Warg_struct _TE9;_TE9.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_TEA=_tag_fat(" != ",sizeof(char),5U);_TE9.f1= _TEA;});_TAE= _TE9;}{struct Cyc_Warn_String_Warn_Warg_struct _TE9=_TAE;{struct Cyc_Warn_Typ_Warn_Warg_struct _TEA;_TEA.tag= 2;_TEA.f1= ftyp;_TAF= _TEA;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TEA=_TAF;void*_TEB[8];_TEB[0]= & _TE3;_TEB[1]= & _TE4;_TEB[2]= & _TE5;_TEB[3]= & _TE6;_TEB[4]= & _TE7;_TEB[5]= & _TE8;_TEB[6]= & _TE9;_TEB[7]= & _TEA;_TB0= field_exp;_TB1= _TB0->loc;_TB2= _tag_fat(_TEB,sizeof(void*),8);Cyc_Tcexp_err_and_explain(_TB1,_TB2);}}}}}}}}goto _TL3D7;_TL3D6: _TL3D7: _TB3= & Cyc_Atts_attribute_cmp__fn;_TB4= field;_TB5= _TB4->attributes;_TB6= & Cyc_Atts_No_throw_att_val;_TB7= (struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)_TB6;_TB8= (void*)_TB7;{
# 2349
intptr_t nothrow_fld=Cyc_List_mem(_TB3,_TB5,_TB8);_TB9= nothrow_fld;
if(!_TB9)goto _TL3D9;_TBA= Cyc_Tcexp_ensure_nothrow_initializer(field_exp);if(_TBA)goto _TL3D9;else{goto _TL3DB;}
_TL3DB:{struct Cyc_Warn_String_Warn_Warg_struct _TE3;_TE3.tag= 0;({__typeof__(_tag_fat("field ",sizeof(char),7U))_TE4=_tag_fat("field ",sizeof(char),7U);_TE3.f1= _TE4;});_TBB= _TE3;}{struct Cyc_Warn_String_Warn_Warg_struct _TE3=_TBB;{struct Cyc_Warn_String_Warn_Warg_struct _TE4;_TE4.tag= 0;_TBD= field;_TBE= _TBD->name;_TE4.f1= *_TBE;_TBC= _TE4;}{struct Cyc_Warn_String_Warn_Warg_struct _TE4=_TBC;{struct Cyc_Warn_String_Warn_Warg_struct _TE5;_TE5.tag= 0;({__typeof__(_tag_fat(" can only hold a no_throw function",sizeof(char),35U))_TE6=_tag_fat(" can only hold a no_throw function",sizeof(char),35U);_TE5.f1= _TE6;});_TBF= _TE5;}{struct Cyc_Warn_String_Warn_Warg_struct _TE5=_TBF;void*_TE6[3];_TE6[0]= & _TE3;_TE6[1]= & _TE4;_TE6[2]= & _TE5;_TC0= field_exp;_TC1= _TC0->loc;_TC2= _tag_fat(_TE6,sizeof(void*),3);Cyc_Warn_err2(_TC1,_TC2);}}}goto _TL3DA;_TL3D9: _TL3DA:;}}}}}}_TC3= fields;
# 2339
fields= _TC3->tl;goto _TL3D5;_TL3D4: {
# 2354
struct Cyc_List_List*constraint_checks=0;_TC4= Cyc_Core_heap_region;_TC5= inst;_TC6= ad;_TC7= _TC6->impl;_TC8= 
_check_null(_TC7);_TC9= _TC8->effconstr;{struct Cyc_List_List*effc=Cyc_Tcutil_rsubst_effconstr(_TC4,_TC5,_TC9);{
struct Cyc_List_List*ec=effc;_TL3DF: if(ec!=0)goto _TL3DD;else{goto _TL3DE;}
_TL3DD: _TCA= ec;{void*_TE0=_TCA->hd;void*_TE1;void*_TE2;_TCB= (int*)_TE0;_TCC= *_TCB;switch(_TCC){case 2:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TE3=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_TE0;_TCD= _TE3->f1;_TE2= (void*)_TCD;_TCE= _TE3->f2;_TE1= (void*)_TCE;}{void*e1s=_TE2;void*e2s=_TE1;_TCF= 
# 2359
Cyc_Tcenv_curr_effect_constraints(te);_TD0= e1s;{void*ev1=Cyc_Tcutil_evaluate_effect(_TCF,_TD0);_TD1= 
Cyc_Unify_unify(ev1,e2s);if(_TD1)goto _TL3E1;else{goto _TL3E3;}_TL3E3: _TD2= (intptr_t)0;_TD3= ev1;_TD4= e2s;_TD5= Cyc_Tcutil_subset_effect(_TD2,_TD3,_TD4);if(_TD5)goto _TL3E1;else{goto _TL3E4;}
_TL3E4:{struct Cyc_Warn_String_Warn_Warg_struct _TE3;_TE3.tag= 0;({__typeof__(_tag_fat("Effect equality constraint not satisfied",sizeof(char),41U))_TE4=_tag_fat("Effect equality constraint not satisfied",sizeof(char),41U);_TE3.f1= _TE4;});_TD6= _TE3;}{struct Cyc_Warn_String_Warn_Warg_struct _TE3=_TD6;void*_TE4[1];_TE4[0]= & _TE3;_TD7= loc;_TD8= _tag_fat(_TE4,sizeof(void*),1);Cyc_Warn_err2(_TD7,_TD8);}goto _TL3E2;_TL3E1: _TL3E2: goto _LL12;}}case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_TE3=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_TE0;_TD9= _TE3->f1;_TE2= (void*)_TD9;}{void*e1=_TE2;{struct Cyc_List_List*_TE3=_cycalloc(sizeof(struct Cyc_List_List));_TDB= ec;
# 2365
_TE3->hd= _TDB->hd;_TE3->tl= constraint_checks;_TDA= (struct Cyc_List_List*)_TE3;}constraint_checks= _TDA;goto _LL12;}default: _TDC= 
# 2368
_tag_fat("Disjoint constraints in aggregates are not supported yet",sizeof(char),57U);_TDD= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TDC,_TDD);}_LL12:;}_TDE= ec;
# 2356
ec= _TDE->tl;goto _TL3DF;_TL3DE:;}
# 2371
Cyc_Tcenv_check_effect_constraints(te,loc,constraint_checks);
# 2380
Cyc_Tcexp_check_all_aqual_bounds(loc,te2,qb_inst);_TDF= res_typ;
return _TDF;}}}}}}}}}}}}
# 2384
static void*Cyc_Tcexp_tcAnonStruct(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*orig,void**ts,intptr_t is_tuple,struct Cyc_List_List*args){void**_T0;void*_T1;void**_T2;void**_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;int*_T7;unsigned _T8;struct Cyc_Absyn_Vardecl*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;int*_TC;int _TD;void*_TE;union Cyc_Absyn_AggrInfo _TF;struct _union_AggrInfo_UnknownAggr _T10;unsigned _T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_UnknownAggr _T13;struct _tuple3 _T14;union Cyc_Absyn_AggrInfo _T15;struct _union_AggrInfo_KnownAggr _T16;struct Cyc_Absyn_Aggrdecl**_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct _tuple20*_T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct Cyc_List_List*_T20;int*_T21;int _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_Absyn_Aggrfield*_T25;struct Cyc_Absyn_Aggrfield*_T26;uintptr_t _T27;struct Cyc_Absyn_Aggrfield*_T28;struct Cyc_Core_Opt*_T29;struct Cyc_Core_Opt*_T2A;struct Cyc_Core_Opt*_T2B;struct Cyc_Absyn_Aggrfield*_T2C;struct Cyc_Absyn_Aggrfield*_T2D;struct Cyc_Absyn_Aggrfield*_T2E;struct Cyc_List_List*_T2F;struct Cyc_List_List*_T30;void*_T31;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T32;void*_T33;void**_T34;enum Cyc_Absyn_AggrKind _T35;int _T36;struct Cyc_Warn_String_Warn_Warg_struct _T37;uintptr_t _T38;struct _fat_ptr _T39;struct Cyc_List_List*_T3A;void*_T3B;struct Cyc_Tc_TcContext*_T3C;struct Cyc_Tcenv_Tenv*_T3D;struct Cyc_Absyn_Aggrfield*_T3E;void**_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_List_List*_T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Absyn_Aggrfield*_T43;void*_T44;intptr_t*_T45;intptr_t _T46;struct Cyc_Warn_String_Warn_Warg_struct _T47;struct Cyc_Warn_String_Warn_Warg_struct _T48;struct Cyc_Absyn_Aggrfield*_T49;struct _fat_ptr*_T4A;struct Cyc_Warn_String_Warn_Warg_struct _T4B;struct Cyc_Warn_Typ_Warn_Warg_struct _T4C;struct Cyc_Absyn_Aggrfield*_T4D;struct Cyc_Warn_String_Warn_Warg_struct _T4E;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Exp*_T51;uintptr_t _T52;struct _fat_ptr _T53;struct Cyc_List_List*_T54;void**_T55;void*_T56;void**_T57;void*_T58;void*_T59;struct Cyc_Warn_String_Warn_Warg_struct _T5A;struct Cyc_Warn_Typ_Warn_Warg_struct _T5B;struct Cyc_Warn_String_Warn_Warg_struct _T5C;struct Cyc_Warn_Exp_Warn_Warg_struct _T5D;struct _fat_ptr _T5E;void*_T5F;
# 2386
void*struct_type;_T0= ts;_T1= *_T0;
if(_T1==0)goto _TL3E5;_T2= ts;
struct_type= *_T2;goto _TL3E6;
_TL3E5: if(topt==0)goto _TL3E7;_T3= topt;
struct_type= *_T3;goto _TL3E8;
# 2392
_TL3E7: _T4= & Cyc_Kinds_mko;_T5= (struct Cyc_Core_Opt*)_T4;_T6= Cyc_Tcenv_lookup_opt_type_vars(te);struct_type= Cyc_Absyn_new_evar(_T5,_T6);_TL3E8: _TL3E6:
# 2394
 loop:{
void*_T60=Cyc_Absyn_compress(struct_type);enum Cyc_Absyn_AggrKind _T61;struct Cyc_List_List*_T62;union Cyc_Absyn_AggrInfo _T63;struct Cyc_Absyn_Vardecl*_T64;_T7= (int*)_T60;_T8= *_T7;switch(_T8){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T65=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T60;_T64= _T65->f1;}{struct Cyc_Absyn_Vardecl*vd=_T64;_T9= vd;
# 2397
struct_type= _T9->type;goto loop;}case 0: _TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T60;_TB= _TA->f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=24)goto _TL3EA;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T65=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T60;_TE= _T65->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T66=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TE;_T63= _T66->f1;}_T62= _T65->f2;}{union Cyc_Absyn_AggrInfo ainfo=_T63;struct Cyc_List_List*ts=_T62;
# 2401
struct _tuple1*name;
struct Cyc_Absyn_Aggrdecl*adopt=0;{struct Cyc_Absyn_Aggrdecl*_T65;struct _tuple1*_T66;_TF= ainfo;_T10= _TF.UnknownAggr;_T11= _T10.tag;if(_T11!=1)goto _TL3EC;_T12= ainfo;_T13= _T12.UnknownAggr;_T14= _T13.val;_T66= _T14.f1;{struct _tuple1*n=_T66;
# 2405
name= n;goto _LLB;}_TL3EC: _T15= ainfo;_T16= _T15.KnownAggr;_T17= _T16.val;{struct Cyc_Absyn_Aggrdecl*_T67=*_T17;_T65= _T67;}{struct Cyc_Absyn_Aggrdecl*ad=_T65;_T18= ad;
# 2408
name= _T18->name;
adopt= ad;goto _LLB;}_LLB:;}_T19= orig;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T65=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T65->tag= 28;
# 2412
_T65->f1= name;_T65->f2= ts;_T65->f3= args;_T65->f4= adopt;_T1A= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T65;}_T19->r= (void*)_T1A;
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,orig);goto _LL0;}_TL3EA: goto _LL9;case 1:  {
# 2418
struct Cyc_List_List*fs=0;
struct Cyc_Core_Opt*tvs=Cyc_Tcenv_lookup_opt_type_vars(te);
int i=0;{
struct Cyc_List_List*a=args;_TL3F1: if(a!=0)goto _TL3EF;else{goto _TL3F0;}
_TL3EF: _T1B= a;_T1C= _T1B->hd;_T1D= (struct _tuple20*)_T1C;{struct _tuple20 _T65=*_T1D;struct Cyc_List_List*_T66;_T66= _T65.f0;{struct Cyc_List_List*ds=_T66;
if(ds!=0)goto _TL3F2;_T1E= 
_tag_fat("tcAnonStruct -- missing designators!",sizeof(char),37U);_T1F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1E,_T1F);goto _TL3F3;_TL3F2: _TL3F3: {
struct _fat_ptr*n;_T20= ds;{
void*_T67=_T20->hd;struct _fat_ptr*_T68;_T21= (int*)_T67;_T22= *_T21;if(_T22!=1)goto _TL3F4;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T69=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T67;_T68= _T69->f1;}{struct _fat_ptr*name=_T68;
# 2428
n= name;goto _LL13;}_TL3F4: _T23= 
# 2431
_tag_fat("tcAnonStruct -- designator is array!",sizeof(char),37U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T23,_T24);_LL13:;}{
# 2433
struct Cyc_Absyn_Aggrfield*f;f= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T25= f;
_T25->name= n;_T26= f;_T27= (uintptr_t)0U;({__typeof__(Cyc_Absyn_empty_tqual(_T27))_T67=Cyc_Absyn_empty_tqual(_T27);_T26->tq= _T67;});_T28= f;_T29= & Cyc_Kinds_mko;_T2A= (struct Cyc_Core_Opt*)_T29;_T2B= tvs;({__typeof__(Cyc_Absyn_new_evar(_T2A,_T2B))_T67=Cyc_Absyn_new_evar(_T2A,_T2B);_T28->type= _T67;});_T2C= f;_T2C->width= 0;_T2D= f;_T2D->attributes= 0;_T2E= f;_T2E->requires_clause= 0;{struct Cyc_List_List*_T67=_cycalloc(sizeof(struct Cyc_List_List));
_T67->hd= f;_T67->tl= fs;_T2F= (struct Cyc_List_List*)_T67;}fs= _T2F;}}}}_T30= a;
# 2421
a= _T30->tl;i= i + 1;goto _TL3F1;_TL3F0:;}
# 2437
fs= Cyc_List_imp_rev(fs);_T31= struct_type;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T65=_cycalloc(sizeof(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct));_T65->tag= 7;
_T65->f1= 0U;_T65->f2= is_tuple;_T65->f3= fs;_T32= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T65;}_T33= (void*)_T32;Cyc_Unify_unify(_T31,_T33);_T34= ts;
*_T34= struct_type;_T61= 0U;_T62= fs;goto _LL8;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T65=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T60;_T61= _T65->f1;_T62= _T65->f3;}_LL8: {enum Cyc_Absyn_AggrKind k=_T61;struct Cyc_List_List*fs=_T62;_T35= k;_T36= (int)_T35;
# 2442
if(_T36!=1)goto _TL3F6;{struct Cyc_Warn_String_Warn_Warg_struct _T65;_T65.tag= 0;
({__typeof__(_tag_fat("expecting struct but found union",sizeof(char),33U))_T66=_tag_fat("expecting struct but found union",sizeof(char),33U);_T65.f1= _T66;});_T37= _T65;}{struct Cyc_Warn_String_Warn_Warg_struct _T65=_T37;void*_T66[1];_T66[0]= & _T65;_T38= loc;_T39= _tag_fat(_T66,sizeof(void*),1);Cyc_Warn_err2(_T38,_T39);}goto _TL3F7;_TL3F6: _TL3F7: {
struct Cyc_List_List*fields=
Cyc_Tcutil_resolve_aggregate_designators(Cyc_Core_heap_region,loc,args,0U,fs);
_TL3FB: if(fields!=0)goto _TL3F9;else{goto _TL3FA;}
_TL3F9:{intptr_t bogus=(intptr_t)0;_T3A= fields;_T3B= _T3A->hd;{
struct _tuple25*_T65=(struct _tuple25*)_T3B;struct Cyc_Absyn_Exp*_T66;struct Cyc_Absyn_Aggrfield*_T67;{struct _tuple25 _T68=*_T65;_T67= _T68.f0;_T66= _T68.f1;}{struct Cyc_Absyn_Aggrfield*field=_T67;struct Cyc_Absyn_Exp*field_exp=_T66;_T3C= ctx;_T3D= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T3E= field;_T3F= & _T3E->type;_T40= field_exp;Cyc_Tcexp_tcExpInitializer(_T3C,_T3D,_T3F,_T40);_T41= 
Cyc_Tcenv_curr_aquals_bounds(te);_T42= field_exp;_T43= field;_T44= _T43->type;_T45= & bogus;_T46= Cyc_Tcutil_coerce_arg(_T41,_T42,_T44,_T45);if(_T46)goto _TL3FC;else{goto _TL3FE;}
_TL3FE:{struct Cyc_Warn_String_Warn_Warg_struct _T68;_T68.tag= 0;({__typeof__(_tag_fat("field ",sizeof(char),7U))_T69=_tag_fat("field ",sizeof(char),7U);_T68.f1= _T69;});_T47= _T68;}{struct Cyc_Warn_String_Warn_Warg_struct _T68=_T47;{struct Cyc_Warn_String_Warn_Warg_struct _T69;_T69.tag= 0;_T49= field;_T4A= _T49->name;_T69.f1= *_T4A;_T48= _T69;}{struct Cyc_Warn_String_Warn_Warg_struct _T69=_T48;{struct Cyc_Warn_String_Warn_Warg_struct _T6A;_T6A.tag= 0;({__typeof__(_tag_fat(" of struct expects type ",sizeof(char),25U))_T6B=_tag_fat(" of struct expects type ",sizeof(char),25U);_T6A.f1= _T6B;});_T4B= _T6A;}{struct Cyc_Warn_String_Warn_Warg_struct _T6A=_T4B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T6B;_T6B.tag= 2;_T4D= field;
_T6B.f1= _T4D->type;_T4C= _T6B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T6B=_T4C;{struct Cyc_Warn_String_Warn_Warg_struct _T6C;_T6C.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T6D=_tag_fat(" != ",sizeof(char),5U);_T6C.f1= _T6D;});_T4E= _T6C;}{struct Cyc_Warn_String_Warn_Warg_struct _T6C=_T4E;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T6D;_T6D.tag= 3;_T50= field_exp;_T6D.f1= _T50->topt;_T4F= _T6D;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T6D=_T4F;void*_T6E[6];_T6E[0]= & _T68;_T6E[1]= & _T69;_T6E[2]= & _T6A;_T6E[3]= & _T6B;_T6E[4]= & _T6C;_T6E[5]= & _T6D;_T51= field_exp;_T52= _T51->loc;_T53= _tag_fat(_T6E,sizeof(void*),6);Cyc_Tcexp_err_and_explain(_T52,_T53);}}}}}}goto _TL3FD;_TL3FC: _TL3FD:;}}}_T54= fields;
# 2446
fields= _T54->tl;goto _TL3FB;_TL3FA: goto _LL0;}}default: _LL9: _T55= ts;_T56= *_T55;
# 2456
if(_T56!=0)goto _TL3FF;if(topt==0)goto _TL3FF;_T57= topt;_T58= *_T57;if(_T58==0)goto _TL3FF;_T59= 
# 2459
Cyc_Tcexp_tcAnonStruct(ctx,te,loc,0,orig,ts,is_tuple,args);return _T59;
# 2461
_TL3FF:{struct Cyc_Warn_String_Warn_Warg_struct _T65;_T65.tag= 0;({__typeof__(_tag_fat("tcAnonStruct: wrong type ",sizeof(char),26U))_T66=_tag_fat("tcAnonStruct: wrong type ",sizeof(char),26U);_T65.f1= _T66;});_T5A= _T65;}{struct Cyc_Warn_String_Warn_Warg_struct _T65=_T5A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T66;_T66.tag= 2;_T66.f1= struct_type;_T5B= _T66;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T66=_T5B;{struct Cyc_Warn_String_Warn_Warg_struct _T67;_T67.tag= 0;({__typeof__(_tag_fat(" for exp ",sizeof(char),10U))_T68=_tag_fat(" for exp ",sizeof(char),10U);_T67.f1= _T68;});_T5C= _T67;}{struct Cyc_Warn_String_Warn_Warg_struct _T67=_T5C;{struct Cyc_Warn_Exp_Warn_Warg_struct _T68;_T68.tag= 4;_T68.f1= orig;_T5D= _T68;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T68=_T5D;void*_T69[4];_T69[0]= & _T65;_T69[1]= & _T66;_T69[2]= & _T67;_T69[3]= & _T68;_T5E= _tag_fat(_T69,sizeof(void*),4);Cyc_Warn_impos2(_T5E);}}}};}_LL0:;}_T5F= struct_type;
# 2463
return _T5F;}
# 2467
static void*Cyc_Tcexp_tcDatatype(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*es,struct Cyc_Absyn_Datatypedecl*tud,struct Cyc_Absyn_Datatypefield*tuf){struct _tuple17 _T0;const struct _CycFn*_T1;struct _tuple17*_T2;void*_T3;struct Cyc_Absyn_Datatypedecl*_T4;struct Cyc_List_List*_T5;const struct _CycFn*_T6;struct Cyc_List_List*_T7;union Cyc_Absyn_DatatypeFieldInfo _T8;struct Cyc_List_List*_T9;void**_TA;void*_TB;int*_TC;int _TD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE;void*_TF;int*_T10;int _T11;void**_T12;void*_T13;void*_T14;struct Cyc_Absyn_Datatypefield*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;void*_T1A;struct _tuple21*_T1B;struct _tuple21 _T1C;void*_T1D;struct Cyc_Tc_TcContext*_T1E;struct Cyc_Tcenv_Tenv*_T1F;void**_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_Exp*_T23;void*_T24;intptr_t*_T25;intptr_t _T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct Cyc_Warn_Qvar_Warn_Warg_struct _T28;struct Cyc_Absyn_Datatypefield*_T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct Cyc_Warn_Typ_Warn_Warg_struct _T2B;struct Cyc_Warn_String_Warn_Warg_struct _T2C;struct Cyc_Warn_String_Warn_Warg_struct _T2D;struct Cyc_Absyn_Exp*_T2E;void*_T2F;struct _fat_ptr _T30;struct Cyc_Absyn_Exp*_T31;void*_T32;struct Cyc_Absyn_Exp*_T33;uintptr_t _T34;struct _fat_ptr _T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;void*_T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Warn_Qvar_Warn_Warg_struct _T3A;struct Cyc_Absyn_Datatypefield*_T3B;struct Cyc_Tcenv_Tenv*_T3C;struct Cyc_List_List*_T3D;void*_T3E;struct Cyc_Absyn_Exp*_T3F;uintptr_t _T40;void**_T41;struct _fat_ptr _T42;void*_T43;struct Cyc_Warn_String_Warn_Warg_struct _T44;struct Cyc_Warn_Qvar_Warn_Warg_struct _T45;struct Cyc_Absyn_Datatypefield*_T46;struct Cyc_Tcenv_Tenv*_T47;uintptr_t _T48;void**_T49;struct _fat_ptr _T4A;void*_T4B;{struct _tuple17 _T4C;
# 2469
({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T4D=Cyc_Tcenv_lookup_type_vars(te);_T4C.f0= _T4D;});_T4C.f1= Cyc_Core_heap_region;_T0= _T4C;}{struct _tuple17 env=_T0;_T1= & Cyc_Tcutil_r_make_inst_var__fn;_T2= & env;_T3= (void*)_T2;_T4= tud;_T5= _T4->tvs;{
struct Cyc_List_List*inst=Cyc_List_map_c(_T1,_T3,_T5);_T6= & Cyc_Core_snd__fn;_T7= inst;{
struct Cyc_List_List*all_typs=Cyc_List_map(_T6,_T7);_T8= 
Cyc_Absyn_KnownDatatypefield(tud,tuf);_T9= all_typs;{void*res=Cyc_Absyn_datatype_field_type(_T8,_T9);
# 2474
if(topt==0)goto _TL401;_TA= topt;_TB= *_TA;{
void*_T4C=Cyc_Absyn_compress(_TB);_TC= (int*)_T4C;_TD= *_TC;if(_TD!=0)goto _TL403;_TE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4C;_TF= _TE->f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=23)goto _TL405;_T12= topt;_T13= *_T12;_T14= res;
# 2477
Cyc_Unify_unify(_T13,_T14);goto _LL0;_TL405: goto _LL3;_TL403: _LL3: goto _LL0;_LL0:;}goto _TL402;_TL401: _TL402: _T15= tuf;{
# 2483
struct Cyc_List_List*ts=_T15->typs;
_TL40A: if(es!=0)goto _TL40B;else{goto _TL409;}_TL40B: if(ts!=0)goto _TL408;else{goto _TL409;}
_TL408:{intptr_t bogus=(intptr_t)0;_T16= es;_T17= _T16->hd;{
struct Cyc_Absyn_Exp*e=(struct Cyc_Absyn_Exp*)_T17;_T18= inst;_T19= ts;_T1A= _T19->hd;_T1B= (struct _tuple21*)_T1A;_T1C= *_T1B;_T1D= _T1C.f1;{
void*t=Cyc_Tcutil_substitute(_T18,_T1D);_T1E= ctx;_T1F= te;_T20= & t;_T21= e;
Cyc_Tcexp_tcExpInitializer(_T1E,_T1F,_T20,_T21);_T22= 
Cyc_Tcenv_curr_aquals_bounds(te);_T23= e;_T24= t;_T25= & bogus;_T26= Cyc_Tcutil_coerce_arg(_T22,_T23,_T24,_T25);if(_T26)goto _TL40C;else{goto _TL40E;}
_TL40E:{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;({__typeof__(_tag_fat("datatype constructor ",sizeof(char),22U))_T4D=_tag_fat("datatype constructor ",sizeof(char),22U);_T4C.f1= _T4D;});_T27= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T27;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4D;_T4D.tag= 1;_T29= tuf;_T4D.f1= _T29->name;_T28= _T4D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4D=_T28;{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;({__typeof__(_tag_fat(" expects argument of type ",sizeof(char),27U))_T4F=_tag_fat(" expects argument of type ",sizeof(char),27U);_T4E.f1= _T4F;});_T2A= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T2A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T4F;_T4F.tag= 2;_T4F.f1= t;_T2B= _T4F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T4F=_T2B;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
({__typeof__(_tag_fat(" but this argument has type ",sizeof(char),29U))_T51=_tag_fat(" but this argument has type ",sizeof(char),29U);_T50.f1= _T51;});_T2C= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T2C;{struct Cyc_Warn_String_Warn_Warg_struct _T51;_T51.tag= 0;_T2E= e;_T2F= _T2E->topt;
if(_T2F!=0)goto _TL40F;_T30= _tag_fat("?",sizeof(char),2U);_T51.f1= _T30;goto _TL410;_TL40F: _T31= e;_T32= _T31->topt;({__typeof__(Cyc_Absynpp_typ2string(_T32))_T52=Cyc_Absynpp_typ2string(_T32);_T51.f1= _T52;});_TL410: _T2D= _T51;}{struct Cyc_Warn_String_Warn_Warg_struct _T51=_T2D;void*_T52[6];_T52[0]= & _T4C;_T52[1]= & _T4D;_T52[2]= & _T4E;_T52[3]= & _T4F;_T52[4]= & _T50;_T52[5]= & _T51;_T33= e;_T34= _T33->loc;_T35= _tag_fat(_T52,sizeof(void*),6);Cyc_Warn_err2(_T34,_T35);}}}}}}
Cyc_Unify_explain_failure();goto _TL40D;_TL40C: _TL40D:;}}}_T36= es;
# 2484
es= _T36->tl;_T37= ts;ts= _T37->tl;goto _TL40A;_TL409:
# 2496
 if(es==0)goto _TL411;{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;
({__typeof__(_tag_fat("too many arguments for datatype constructor ",sizeof(char),45U))_T4D=_tag_fat("too many arguments for datatype constructor ",sizeof(char),45U);_T4C.f1= _T4D;});_T39= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T39;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4D;_T4D.tag= 1;_T3B= tuf;
_T4D.f1= _T3B->name;_T3A= _T4D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4D=_T3A;void*_T4E[2];_T4E[0]= & _T4C;_T4E[1]= & _T4D;_T3C= te;_T3D= es;_T3E= _T3D->hd;_T3F= (struct Cyc_Absyn_Exp*)_T3E;_T40= _T3F->loc;_T41= topt;_T42= _tag_fat(_T4E,sizeof(void*),2);_T38= Cyc_Tcexp_expr_err(_T3C,_T40,_T41,_T42);}}
# 2497
return _T38;_TL411:
# 2499
 if(ts==0)goto _TL413;{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;
({__typeof__(_tag_fat("too few arguments for datatype constructor ",sizeof(char),44U))_T4D=_tag_fat("too few arguments for datatype constructor ",sizeof(char),44U);_T4C.f1= _T4D;});_T44= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T44;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4D;_T4D.tag= 1;_T46= tuf;_T4D.f1= _T46->name;_T45= _T4D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4D=_T45;void*_T4E[2];_T4E[0]= & _T4C;_T4E[1]= & _T4D;_T47= te;_T48= loc;_T49= topt;_T4A= _tag_fat(_T4E,sizeof(void*),2);_T43= Cyc_Tcexp_expr_err(_T47,_T48,_T49,_T4A);}}return _T43;_TL413: _T4B= res;
return _T4B;}}}}}}
# 2505
static intptr_t Cyc_Tcexp_check_malloc_type(intptr_t allow_zero,uintptr_t loc,void**topt,void*t){intptr_t _T0;intptr_t _T1;intptr_t _T2;intptr_t _T3;intptr_t _T4;void**_T5;void*_T6;int*_T7;int _T8;struct Cyc_Absyn_PtrInfo _T9;intptr_t _TA;intptr_t _TB;_T0= 
Cyc_Tcutil_is_bits_only_type(t);if(_T0)goto _TL417;else{goto _TL418;}_TL418: _T1= allow_zero;if(_T1)goto _TL419;else{goto _TL415;}_TL419: _T2= Cyc_Tcutil_zeroable_type(t);if(_T2)goto _TL417;else{goto _TL415;}
_TL417: _T3= (intptr_t)1;return _T3;_TL415:
# 2509
 if(topt!=0)goto _TL41A;_T4= (intptr_t)0;
return _T4;_TL41A: _T5= topt;_T6= *_T5;{
void*_TC=Cyc_Absyn_compress(_T6);void*_TD;_T7= (int*)_TC;_T8= *_T7;if(_T8!=4)goto _TL41C;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TE=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TC;_T9= _TE->f1;_TD= _T9.elt_type;}{void*elt_typ=_TD;
# 2513
Cyc_Unify_unify(elt_typ,t);_TA= 
Cyc_Tcexp_check_malloc_type(allow_zero,loc,0,t);return _TA;}_TL41C: _TB= (intptr_t)0;
# 2516
return _TB;;}}
# 2520
static void*Cyc_Tcexp_mallocRgn(void*rgn){void*_T0;_T0= Cyc_Absyn_heap_rgn_type;
# 2522
return _T0;}extern void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);void* __attribute__((weak )) Cyc_Absyn_fatptr_type__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,struct Cyc_Absyn_Tqual a3,void*a4,void*a5){return Cyc_Absyn_fatptr_type(a0,a1,a2,a3,a4,a5);}const struct _CycFn Cyc_Absyn_fatptr_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_fatptr_type__entry,(void(*)(void))Cyc_Absyn_fatptr_type};
# 2528
static void*Cyc_Tcexp_tcMalloc(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp**ropt,struct Cyc_Absyn_Exp**aqopt,void***t,struct Cyc_Absyn_Exp**e,enum Cyc_Absyn_MallocKind*mknd,intptr_t*is_fat){struct Cyc_Absyn_Exp**_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Core_Opt*_T4;void*_T5;struct Cyc_Tc_TcContext*_T6;struct Cyc_Tcenv_Tenv*_T7;void**_T8;struct Cyc_Absyn_Exp**_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Exp*_TB;int*_TC;int _TD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE;void*_TF;int*_T10;int _T11;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Typ_Warn_Warg_struct _T17;struct Cyc_Absyn_Exp**_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Exp*_T1A;uintptr_t _T1B;struct _fat_ptr _T1C;void**_T1D;void*_T1E;void**_T1F;intptr_t _T20;struct Cyc_Absyn_Exp**_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Core_Opt*_T23;struct Cyc_Core_Opt*_T24;struct Cyc_Core_Opt*_T25;void*_T26;struct Cyc_Tc_TcContext*_T27;struct Cyc_Tcenv_Tenv*_T28;void**_T29;struct Cyc_Absyn_Exp**_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_Exp*_T2C;int*_T2D;int _T2E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F;void*_T30;int*_T31;int _T32;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;void*_T36;struct Cyc_Warn_String_Warn_Warg_struct _T37;struct Cyc_Warn_Typ_Warn_Warg_struct _T38;struct Cyc_Absyn_Exp**_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_Exp*_T3B;uintptr_t _T3C;struct _fat_ptr _T3D;struct Cyc_List_List*_T3E;void**_T3F;void*_T40;void*_T41;int*_T42;int _T43;void*_T44;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T45;void*_T46;int*_T47;int _T48;void*_T49;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4A;void*_T4B;struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T4C;enum Cyc_Absyn_AliasQualVal _T4D;struct Cyc_Absyn_Exp**_T4E;struct Cyc_Tc_TcContext*_T4F;struct Cyc_Tcenv_Tenv*_T50;void**_T51;struct Cyc_Absyn_Exp**_T52;struct Cyc_Absyn_Exp*_T53;enum Cyc_Absyn_MallocKind*_T54;enum Cyc_Absyn_MallocKind _T55;int _T56;void***_T57;void**_T58;struct Cyc_Warn_String_Warn_Warg_struct _T59;struct _fat_ptr _T5A;void***_T5B;void**_T5C;struct Cyc_Tc_TcContext*_T5D;uintptr_t _T5E;struct Cyc_Tcenv_Tenv*_T5F;struct Cyc_List_List*_T60;struct Cyc_Absyn_Kind*_T61;struct Cyc_Absyn_Kind*_T62;intptr_t _T63;intptr_t _T64;void*_T65;intptr_t _T66;uintptr_t _T67;void**_T68;void*_T69;intptr_t _T6A;struct Cyc_Warn_String_Warn_Warg_struct _T6B;struct Cyc_Warn_Typ_Warn_Warg_struct _T6C;struct Cyc_Warn_String_Warn_Warg_struct _T6D;uintptr_t _T6E;struct _fat_ptr _T6F;struct Cyc_Absyn_Exp**_T70;struct Cyc_Absyn_Exp**_T71;struct Cyc_Absyn_Exp*_T72;void*_T73;int*_T74;unsigned _T75;void*_T76;void*_T77;void***_T78;void**_T79;uintptr_t _T7A;struct Cyc_Tc_TcContext*_T7B;struct Cyc_Tcenv_Tenv*_T7C;void**_T7D;struct Cyc_Absyn_Exp*_T7E;void*_T7F;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T80;enum Cyc_Absyn_Primop _T81;void*_T82;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T83;struct Cyc_List_List*_T84;void*_T85;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T86;struct Cyc_List_List*_T87;struct Cyc_List_List*_T88;struct Cyc_List_List*_T89;void*_T8A;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T8B;struct Cyc_List_List*_T8C;struct Cyc_List_List*_T8D;struct Cyc_List_List*_T8E;struct Cyc_List_List*_T8F;struct Cyc_List_List*_T90;void*_T91;struct Cyc_List_List*_T92;void*_T93;struct Cyc_List_List*_T94;void*_T95;struct _tuple0 _T96;struct Cyc_Absyn_Exp*_T97;struct Cyc_Absyn_Exp*_T98;void*_T99;int*_T9A;int _T9B;void*_T9C;void*_T9D;void*_T9E;int*_T9F;int _TA0;void*_TA1;void*_TA2;intptr_t _TA3;uintptr_t _TA4;void**_TA5;void*_TA6;intptr_t _TA7;intptr_t _TA8;uintptr_t _TA9;void**_TAA;void*_TAB;intptr_t _TAC;struct Cyc_Warn_String_Warn_Warg_struct _TAD;struct Cyc_Warn_Typ_Warn_Warg_struct _TAE;struct Cyc_Warn_String_Warn_Warg_struct _TAF;uintptr_t _TB0;struct _fat_ptr _TB1;enum Cyc_Absyn_MallocKind*_TB2;void***_TB3;void**_TB4;struct Cyc_Absyn_Exp**_TB5;struct Cyc_Absyn_Exp*_TB6;int*_TB7;int _TB8;struct Cyc_Absyn_Exp*_TB9;void*_TBA;void*_TBB;int*_TBC;int _TBD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBE;void*_TBF;int*_TC0;int _TC1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC2;struct Cyc_List_List*_TC3;struct Cyc_List_List*_TC4;void*_TC5;int*_TC6;int _TC7;struct Cyc_Absyn_Exp*_TC8;void***_TC9;void**_TCA;struct Cyc_Absyn_Exp**_TCB;intptr_t*_TCC;int _TCD;void*_TCE;int*_TCF;int _TD0;void*_TD1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD2;void*_TD3;int*_TD4;int _TD5;void*_TD6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD7;void*_TD8;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TD9;union Cyc_Absyn_AggrInfo _TDA;struct _union_AggrInfo_KnownAggr _TDB;unsigned _TDC;void*_TDD;void*_TDE;union Cyc_Absyn_AggrInfo _TDF;struct _union_AggrInfo_KnownAggr _TE0;struct Cyc_Absyn_Aggrdecl**_TE1;struct Cyc_Absyn_Aggrdecl*_TE2;struct Cyc_Absyn_AggrdeclImpl*_TE3;struct Cyc_Absyn_Aggrdecl*_TE4;struct Cyc_Absyn_AggrdeclImpl*_TE5;struct Cyc_List_List*_TE6;struct Cyc_Warn_String_Warn_Warg_struct _TE7;uintptr_t _TE8;struct _fat_ptr _TE9;void**_TEA;void*_TEB;int*_TEC;int _TED;struct Cyc_Absyn_PtrInfo _TEE;struct Cyc_Absyn_PtrAtts _TEF;struct Cyc_Absyn_PtrInfo _TF0;struct Cyc_Absyn_PtrAtts _TF1;struct Cyc_Absyn_PtrInfo _TF2;struct Cyc_Absyn_PtrAtts _TF3;struct Cyc_Absyn_PtrInfo _TF4;struct Cyc_Absyn_PtrAtts _TF5;intptr_t _TF6;void*_TF7;intptr_t _TF8;struct Cyc_Warn_String_Warn_Warg_struct _TF9;uintptr_t _TFA;struct _fat_ptr _TFB;intptr_t _TFC;void*_TFD;intptr_t _TFE;intptr_t _TFF;void*_T100;intptr_t _T101;enum Cyc_Absyn_MallocKind*_T102;enum Cyc_Absyn_MallocKind _T103;int _T104;struct Cyc_Warn_String_Warn_Warg_struct _T105;uintptr_t _T106;struct _fat_ptr _T107;enum Cyc_Absyn_MallocKind*_T108;intptr_t _T109;void*_T10A;void*_T10B;intptr_t _T10C;intptr_t _T10D;intptr_t _T10E;intptr_t*_T10F;void*_T110;void*_T111;void*_T112;uintptr_t _T113;struct Cyc_Absyn_Tqual _T114;void*_T115;void*_T116;void*_T117;void*_T118;struct Cyc_Absyn_Exp*_T119;void*_T11A;void*_T11B;int*_T11C;int _T11D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11E;void*_T11F;int*_T120;int _T121;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T122;struct Cyc_List_List*_T123;struct Cyc_List_List*_T124;void*_T125;void*_T126;void*_T127;uintptr_t _T128;struct Cyc_Absyn_Exp*_T129;intptr_t _T12A;uintptr_t _T12B;intptr_t _T12C;intptr_t*_T12D;void*_T12E;void*_T12F;void*_T130;uintptr_t _T131;struct Cyc_Absyn_Tqual _T132;void*_T133;void*_T134;void*_T135;void*_T136;enum Cyc_Absyn_MallocKind*_T137;enum Cyc_Absyn_MallocKind _T138;int _T139;intptr_t _T13A;uintptr_t _T13B;void*_T13C;void*_T13D;void*_T13E;void*_T13F;intptr_t _T140;struct Cyc_Warn_String_Warn_Warg_struct _T141;struct Cyc_Warn_Typ_Warn_Warg_struct _T142;void**_T143;uintptr_t _T144;struct _fat_ptr _T145;intptr_t _T146;void*_T147;void(*_T148)(void);void*(*_T149)(const struct _CycFn*self,void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);void*_T14A;void*_T14B;void*_T14C;uintptr_t _T14D;struct Cyc_Absyn_Tqual _T14E;void*_T14F;void*_T150;
# 2532
void*rgn=Cyc_Absyn_heap_rgn_type;_T0= ropt;_T1= *_T0;
if(_T1==0)goto _TL41E;_T2= & Cyc_Kinds_eko;_T3= (struct Cyc_Core_Opt*)_T2;_T4= 
# 2536
Cyc_Tcenv_lookup_opt_type_vars(te);_T5= Cyc_Absyn_new_evar(_T3,_T4);{void*expected_type=Cyc_Absyn_rgn_handle_type(_T5);_T6= ctx;_T7= te;_T8= & expected_type;_T9= ropt;_TA= *_T9;_TB= 
_check_null(_TA);{void*handle_type=Cyc_Tcexp_tcExp(_T6,_T7,_T8,_TB);
void*_T151=Cyc_Absyn_compress(handle_type);void*_T152;_TC= (int*)_T151;_TD= *_TC;if(_TD!=0)goto _TL420;_TE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T151;_TF= _TE->f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=4)goto _TL422;_T12= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T151;_T13= _T12->f2;if(_T13==0)goto _TL424;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T153=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T151;_T14= _T153->f2;{struct Cyc_List_List _T154=*_T14;_T15= _T154.hd;_T152= (void*)_T15;}}{void*r=_T152;
# 2540
rgn= r;
Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rgn);goto _LL0;}_TL424: goto _LL3;_TL422: goto _LL3;_TL420: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T153;_T153.tag= 0;
# 2544
({__typeof__(_tag_fat("expecting region_t type but found ",sizeof(char),35U))_T154=_tag_fat("expecting region_t type but found ",sizeof(char),35U);_T153.f1= _T154;});_T16= _T153;}{struct Cyc_Warn_String_Warn_Warg_struct _T153=_T16;{struct Cyc_Warn_Typ_Warn_Warg_struct _T154;_T154.tag= 2;_T154.f1= handle_type;_T17= _T154;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T154=_T17;void*_T155[2];_T155[0]= & _T153;_T155[1]= & _T154;_T18= ropt;_T19= *_T18;_T1A= _check_null(_T19);_T1B= _T1A->loc;_T1C= _tag_fat(_T155,sizeof(void*),2);Cyc_Warn_err2(_T1B,_T1C);}}goto _LL0;_LL0:;}}goto _TL41F;
# 2550
_TL41E: if(topt==0)goto _TL426;{
void*optrgn=Cyc_Absyn_void_type;_T1D= topt;_T1E= *_T1D;_T1F= & optrgn;_T20= 
Cyc_Tcutil_rgn_of_pointer(_T1E,_T1F);if(!_T20)goto _TL428;
rgn= Cyc_Tcexp_mallocRgn(optrgn);goto _TL429;_TL428: _TL429:;}goto _TL427;_TL426: _TL427: _TL41F: {
# 2557
void*aqual_type=Cyc_Absyn_al_qual_type;_T21= aqopt;_T22= *_T21;
if(_T22==0)goto _TL42A;_T23= & Cyc_Kinds_aqko;_T24= (struct Cyc_Core_Opt*)_T23;_T25= 
Cyc_Tcenv_lookup_opt_type_vars(te);_T26= Cyc_Absyn_new_evar(_T24,_T25);{void*expected_type=Cyc_Absyn_aqual_handle_type(_T26);_T27= ctx;_T28= te;_T29= & expected_type;_T2A= aqopt;_T2B= *_T2A;_T2C= 
_check_null(_T2B);{void*qhandle_type=Cyc_Tcexp_tcExp(_T27,_T28,_T29,_T2C);
void*_T151=Cyc_Absyn_compress(qhandle_type);void*_T152;_T2D= (int*)_T151;_T2E= *_T2D;if(_T2E!=0)goto _TL42C;_T2F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T151;_T30= _T2F->f1;_T31= (int*)_T30;_T32= *_T31;if(_T32!=18)goto _TL42E;_T33= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T151;_T34= _T33->f2;if(_T34==0)goto _TL430;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T153=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T151;_T35= _T153->f2;{struct Cyc_List_List _T154=*_T35;_T36= _T154.hd;_T152= (void*)_T36;}}{void*aq=_T152;
# 2563
aqual_type= aq;goto _LL5;}_TL430: goto _LL8;_TL42E: goto _LL8;_TL42C: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _T153;_T153.tag= 0;
# 2566
({__typeof__(_tag_fat("expecting aqual_t type but found ",sizeof(char),34U))_T154=_tag_fat("expecting aqual_t type but found ",sizeof(char),34U);_T153.f1= _T154;});_T37= _T153;}{struct Cyc_Warn_String_Warn_Warg_struct _T153=_T37;{struct Cyc_Warn_Typ_Warn_Warg_struct _T154;_T154.tag= 2;_T154.f1= qhandle_type;_T38= _T154;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T154=_T38;void*_T155[2];_T155[0]= & _T153;_T155[1]= & _T154;_T39= ropt;_T3A= *_T39;_T3B= _check_null(_T3A);_T3C= _T3B->loc;_T3D= _tag_fat(_T155,sizeof(void*),2);Cyc_Warn_err2(_T3C,_T3D);}}goto _LL5;_LL5:;}}goto _TL42B;
# 2569
_TL42A: if(topt==0)goto _TL432;_T3E= 
Cyc_Tcenv_curr_aquals_bounds(te);_T3F= topt;_T40= *_T3F;{void*aq=Cyc_Tcutil_eval_aquals_of(_T3E,_T40);
if(aq==0)goto _TL434;if(aq==0)goto _TL436;_T41= aq;_T42= (int*)_T41;_T43= *_T42;if(_T43!=0)goto _TL438;_T44= aq;_T45= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T44;_T46= _T45->f1;_T47= (int*)_T46;_T48= *_T47;if(_T48!=16)goto _TL43A;_T49= aq;_T4A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T49;_T4B= _T4A->f1;_T4C= (struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T4B;_T4D= _T4C->f1;if(_T4D!=Cyc_Absyn_Unique_qual)goto _TL43C;
# 2574
aqual_type= Cyc_Absyn_un_qual_type;_T4E= aqopt;
({__typeof__(Cyc_Absyn_uniqueaqual_exp())_T151=Cyc_Absyn_uniqueaqual_exp();*_T4E= _T151;});goto _LLA;_TL43C: goto _LLD;_TL43A: goto _LLD;_TL438: goto _LLD;_TL436: _LLD: goto _LLA;_LLA: goto _TL435;_TL434: _TL435:;}goto _TL433;_TL432: _TL433: _TL42B: _T4F= ctx;_T50= 
# 2583
Cyc_Tcenv_clear_abstract_val_ok(te);_T51= & Cyc_Absyn_uint_type;_T52= e;_T53= *_T52;Cyc_Tcexp_tcExp(_T4F,_T50,_T51,_T53);{
# 2592
void*elt_type;
struct Cyc_Absyn_Exp*num_elts;
intptr_t one_elt;_T54= mknd;_T55= *_T54;_T56= (int)_T55;
if(_T56!=1)goto _TL43E;_T57= t;_T58= *_T57;
if(_T58!=0)goto _TL440;{struct Cyc_Warn_String_Warn_Warg_struct _T151;_T151.tag= 0;
({__typeof__(_tag_fat("calloc with empty type",sizeof(char),23U))_T152=_tag_fat("calloc with empty type",sizeof(char),23U);_T151.f1= _T152;});_T59= _T151;}{struct Cyc_Warn_String_Warn_Warg_struct _T151=_T59;void*_T152[1];_T152[0]= & _T151;_T5A= _tag_fat(_T152,sizeof(void*),1);Cyc_Warn_impos2(_T5A);}goto _TL441;_TL440: _TL441: _T5B= t;_T5C= *_T5B;
elt_type= *_T5C;_T5D= ctx;_T5E= loc;_T5F= te;_T60= 
Cyc_Tcenv_lookup_type_vars(te);_T61= & Cyc_Kinds_mk;_T62= (struct Cyc_Absyn_Kind*)_T61;_T63= (intptr_t)1;_T64= (intptr_t)0;_T65= elt_type;Cyc_Tctyp_check_type(_T5D,_T5E,_T5F,_T60,_T62,_T63,_T64,_T65);
Cyc_Tcutil_check_no_qual(loc,elt_type);_T66= (intptr_t)1;_T67= loc;_T68= topt;_T69= elt_type;_T6A= 
Cyc_Tcexp_check_malloc_type(_T66,_T67,_T68,_T69);if(_T6A)goto _TL442;else{goto _TL444;}
_TL444:{struct Cyc_Warn_String_Warn_Warg_struct _T151;_T151.tag= 0;({__typeof__(_tag_fat("calloc cannot be used with type ",sizeof(char),33U))_T152=_tag_fat("calloc cannot be used with type ",sizeof(char),33U);_T151.f1= _T152;});_T6B= _T151;}{struct Cyc_Warn_String_Warn_Warg_struct _T151=_T6B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T152;_T152.tag= 2;_T152.f1= elt_type;_T6C= _T152;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T152=_T6C;{struct Cyc_Warn_String_Warn_Warg_struct _T153;_T153.tag= 0;
({__typeof__(_tag_fat("\n\t(type needs initialization)",sizeof(char),30U))_T154=_tag_fat("\n\t(type needs initialization)",sizeof(char),30U);_T153.f1= _T154;});_T6D= _T153;}{struct Cyc_Warn_String_Warn_Warg_struct _T153=_T6D;void*_T154[3];_T154[0]= & _T151;_T154[1]= & _T152;_T154[2]= & _T153;_T6E= loc;_T6F= _tag_fat(_T154,sizeof(void*),3);Cyc_Warn_err2(_T6E,_T6F);}}}goto _TL443;_TL442: _TL443: _T70= e;
num_elts= *_T70;
one_elt= (intptr_t)0;goto _TL43F;
# 2607
_TL43E: _T71= e;_T72= *_T71;{void*er=_T72->r;
retry_sizeof: {struct Cyc_Absyn_Exp*_T151;struct Cyc_Absyn_Exp*_T152;void*_T153;_T73= er;_T74= (int*)_T73;_T75= *_T74;switch(_T75){case 17: _T76= er;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T154=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T76;_T77= _T154->f1;_T153= (void*)_T77;}{void*t2=_T153;
# 2611
elt_type= t2;_T78= t;{void**_T154=_cycalloc(sizeof(void*));
*_T154= elt_type;_T79= (void**)_T154;}*_T78= _T79;_T7A= (uintptr_t)0U;
num_elts= Cyc_Absyn_uint_exp(1U,_T7A);_T7B= ctx;_T7C= te;_T7D= & Cyc_Absyn_uint_type;_T7E= num_elts;
Cyc_Tcexp_tcExp(_T7B,_T7C,_T7D,_T7E);
one_elt= (intptr_t)1;goto _LLF;}case 3: _T7F= er;_T80= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T7F;_T81= _T80->f1;if(_T81!=Cyc_Absyn_Times)goto _TL446;_T82= er;_T83= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T82;_T84= _T83->f2;if(_T84==0)goto _TL448;_T85= er;_T86= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T85;_T87= _T86->f2;_T88= (struct Cyc_List_List*)_T87;_T89= _T88->tl;if(_T89==0)goto _TL44A;_T8A= er;_T8B= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T8A;_T8C= _T8B->f2;_T8D= (struct Cyc_List_List*)_T8C;_T8E= _T8D->tl;_T8F= (struct Cyc_List_List*)_T8E;_T90= _T8F->tl;if(_T90!=0)goto _TL44C;_T91= er;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T154=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T91;_T92= _T154->f2;{struct Cyc_List_List _T155=*_T92;_T93= _T155.hd;_T152= (struct Cyc_Absyn_Exp*)_T93;_T94= _T155.tl;{struct Cyc_List_List _T156=*_T94;_T95= _T156.hd;_T151= (struct Cyc_Absyn_Exp*)_T95;}}}{struct Cyc_Absyn_Exp*e1=_T152;struct Cyc_Absyn_Exp*e2=_T151;{struct _tuple0 _T154;_T97= e1;
# 2618
_T154.f0= _T97->r;_T98= e2;_T154.f1= _T98->r;_T96= _T154;}{struct _tuple0 _T154=_T96;void*_T155;_T99= _T154.f0;_T9A= (int*)_T99;_T9B= *_T9A;if(_T9B!=17)goto _TL44E;_T9C= _T154.f0;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T156=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T9C;_T9D= _T156->f1;_T155= (void*)_T9D;}{void*t1=_T155;
# 2620
e1= e2;_T155= t1;goto _LL1A;}_TL44E: _T9E= _T154.f1;_T9F= (int*)_T9E;_TA0= *_T9F;if(_TA0!=17)goto _TL450;_TA1= _T154.f1;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T156=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_TA1;_TA2= _T156->f1;_T155= (void*)_TA2;}_LL1A:{void*t2=_T155;_TA3= (intptr_t)0;_TA4= loc;_TA5= topt;_TA6= t2;_TA7= 
# 2624
Cyc_Tcexp_check_malloc_type(_TA3,_TA4,_TA5,_TA6);if(_TA7)goto _TL452;else{goto _TL454;}
# 2627
_TL454: _TA8= (intptr_t)1;_TA9= loc;_TAA= topt;_TAB= t2;_TAC= Cyc_Tcexp_check_malloc_type(_TA8,_TA9,_TAA,_TAB);if(_TAC)goto _TL455;else{goto _TL457;}
_TL457:{struct Cyc_Warn_String_Warn_Warg_struct _T156;_T156.tag= 0;({__typeof__(_tag_fat("malloc cannot be used with type ",sizeof(char),33U))_T157=_tag_fat("malloc cannot be used with type ",sizeof(char),33U);_T156.f1= _T157;});_TAD= _T156;}{struct Cyc_Warn_String_Warn_Warg_struct _T156=_TAD;{struct Cyc_Warn_Typ_Warn_Warg_struct _T157;_T157.tag= 2;_T157.f1= t2;_TAE= _T157;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T157=_TAE;{struct Cyc_Warn_String_Warn_Warg_struct _T158;_T158.tag= 0;
({__typeof__(_tag_fat("\n\t(type needs initialization)",sizeof(char),30U))_T159=_tag_fat("\n\t(type needs initialization)",sizeof(char),30U);_T158.f1= _T159;});_TAF= _T158;}{struct Cyc_Warn_String_Warn_Warg_struct _T158=_TAF;void*_T159[3];_T159[0]= & _T156;_T159[1]= & _T157;_T159[2]= & _T158;_TB0= loc;_TB1= _tag_fat(_T159,sizeof(void*),3);Cyc_Warn_err2(_TB0,_TB1);}}}goto _TL456;
# 2631
_TL455: _TB2= mknd;*_TB2= 1U;_TL456: goto _TL453;_TL452: _TL453:
# 2633
 elt_type= t2;_TB3= t;{void**_T156=_cycalloc(sizeof(void*));
*_T156= elt_type;_TB4= (void**)_T156;}*_TB3= _TB4;
num_elts= e1;
one_elt= (intptr_t)0;goto _LL16;}_TL450: goto No_sizeof;_LL16:;}goto _LLF;}_TL44C: goto _LL14;_TL44A: goto _LL14;_TL448: goto _LL14;_TL446: goto _LL14;default: _LL14:
# 2643
 No_sizeof: _TB5= e;{
# 2645
struct Cyc_Absyn_Exp*real_e=*_TB5;_TB6= real_e;{
void*_T154=_TB6->r;struct Cyc_Absyn_Exp*_T155;_TB7= (int*)_T154;_TB8= *_TB7;if(_TB8!=14)goto _TL458;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T156=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T154;_T155= _T156->f2;}{struct Cyc_Absyn_Exp*e=_T155;
# 2648
real_e= e;goto _LL1D;}_TL458: goto _LL1D;_LL1D:;}_TB9= real_e;_TBA= _TB9->topt;_TBB= 
# 2653
_check_null(_TBA);{void*_T154=Cyc_Absyn_compress(_TBB);void*_T155;_TBC= (int*)_T154;_TBD= *_TBC;if(_TBD!=0)goto _TL45A;_TBE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T154;_TBF= _TBE->f1;_TC0= (int*)_TBF;_TC1= *_TC0;if(_TC1!=5)goto _TL45C;_TC2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T154;_TC3= _TC2->f2;if(_TC3==0)goto _TL45E;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T156=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T154;_TC4= _T156->f2;{struct Cyc_List_List _T157=*_TC4;_TC5= _T157.hd;_T155= (void*)_TC5;}}{void*tagt=_T155;{
# 2655
void*_T156=Cyc_Absyn_compress(tagt);struct Cyc_Absyn_Exp*_T157;_TC6= (int*)_T156;_TC7= *_TC6;if(_TC7!=9)goto _TL460;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T158=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T156;_T157= _T158->f1;}{struct Cyc_Absyn_Exp*vexp=_T157;_TC8= vexp;
# 2657
er= _TC8->r;goto retry_sizeof;}_TL460: goto _LL27;_LL27:;}goto _LL22;}_TL45E: goto _LL25;_TL45C: goto _LL25;_TL45A: _LL25: goto _LL22;_LL22:;}
# 2666
elt_type= Cyc_Absyn_char_type;_TC9= t;{void**_T154=_cycalloc(sizeof(void*));
*_T154= elt_type;_TCA= (void**)_T154;}*_TC9= _TCA;_TCB= e;
num_elts= *_TCB;
one_elt= (intptr_t)0;}goto _LLF;}_LLF:;}}_TL43F: _TCC= is_fat;_TCD= !one_elt;
# 2674
*_TCC= (intptr_t)_TCD;{struct Cyc_Absyn_Aggrdecl*_T151;_TCE= elt_type;_TCF= (int*)_TCE;_TD0= *_TCF;if(_TD0!=0)goto _TL462;_TD1= elt_type;_TD2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD1;_TD3= _TD2->f1;_TD4= (int*)_TD3;_TD5= *_TD4;if(_TD5!=24)goto _TL464;_TD6= elt_type;_TD7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD6;_TD8= _TD7->f1;_TD9= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TD8;_TDA= _TD9->f1;_TDB= _TDA.KnownAggr;_TDC= _TDB.tag;if(_TDC!=2)goto _TL466;_TDD= elt_type;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T152=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDD;_TDE= _T152->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T153=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TDE;_TDF= _T153->f1;_TE0= _TDF.KnownAggr;_TE1= _TE0.val;{struct Cyc_Absyn_Aggrdecl*_T154=*_TE1;_T151= _T154;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T151;_TE2= ad;_TE3= _TE2->impl;
# 2679
if(_TE3==0)goto _TL468;_TE4= ad;_TE5= _TE4->impl;_TE6= _TE5->exist_vars;if(_TE6==0)goto _TL468;{struct Cyc_Warn_String_Warn_Warg_struct _T152;_T152.tag= 0;
({__typeof__(_tag_fat("malloc with existential types not yet implemented",sizeof(char),50U))_T153=_tag_fat("malloc with existential types not yet implemented",sizeof(char),50U);_T152.f1= _T153;});_TE7= _T152;}{struct Cyc_Warn_String_Warn_Warg_struct _T152=_TE7;void*_T153[1];_T153[0]= & _T152;_TE8= loc;_TE9= _tag_fat(_T153,sizeof(void*),1);Cyc_Warn_err2(_TE8,_TE9);}goto _TL469;_TL468: _TL469: goto _LL2C;}_TL466: goto _LL2F;_TL464: goto _LL2F;_TL462: _LL2F: goto _LL2C;_LL2C:;}{
# 2687
const struct _CycFn*ptr_maker=& Cyc_Absyn_at_type__fn;
void*zero_term=Cyc_Absyn_false_type;
if(topt==0)goto _TL46A;_TEA= topt;_TEB= *_TEA;{
void*_T151=Cyc_Absyn_compress(_TEB);void*_T152;void*_T153;void*_T154;void*_T155;_TEC= (int*)_T151;_TED= *_TEC;if(_TED!=4)goto _TL46C;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T156=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T151;_TEE= _T156->f1;_TEF= _TEE.ptr_atts;_T155= _TEF.nullable;_TF0= _T156->f1;_TF1= _TF0.ptr_atts;_T154= _TF1.bounds;_TF2= _T156->f1;_TF3= _TF2.ptr_atts;_T153= _TF3.zero_term;_TF4= _T156->f1;_TF5= _TF4.ptr_atts;_T152= _TF5.autoreleased;}{void*n=_T155;void*b=_T154;void*zt=_T153;void*rel=_T152;
# 2692
zero_term= zt;_TF6= (intptr_t)0;_TF7= rel;_TF8= 
Cyc_Tcutil_force_type2bool(_TF6,_TF7);if(!_TF8)goto _TL46E;{struct Cyc_Warn_String_Warn_Warg_struct _T156;_T156.tag= 0;
({__typeof__(_tag_fat("cannot malloc() an autoreleased pointer",sizeof(char),40U))_T157=_tag_fat("cannot malloc() an autoreleased pointer",sizeof(char),40U);_T156.f1= _T157;});_TF9= _T156;}{struct Cyc_Warn_String_Warn_Warg_struct _T156=_TF9;void*_T157[1];_T157[0]= & _T156;_TFA= loc;_TFB= _tag_fat(_T157,sizeof(void*),1);Cyc_Warn_err2(_TFA,_TFB);}goto _TL46F;_TL46E: _TL46F: _TFC= (intptr_t)0;_TFD= n;_TFE= 
Cyc_Tcutil_force_type2bool(_TFC,_TFD);if(!_TFE)goto _TL470;
ptr_maker= & Cyc_Absyn_star_type__fn;goto _TL471;_TL470: _TL471: _TFF= (intptr_t)0;_T100= zt;_T101= 
# 2699
Cyc_Tcutil_force_type2bool(_TFF,_T100);if(!_T101)goto _TL472;_T102= mknd;_T103= *_T102;_T104= (int)_T103;if(_T104==1)goto _TL472;else{goto _TL474;}
_TL474:{struct Cyc_Warn_String_Warn_Warg_struct _T156;_T156.tag= 0;({__typeof__(_tag_fat("converting malloc to calloc to ensure zero-termination",sizeof(char),55U))_T157=_tag_fat("converting malloc to calloc to ensure zero-termination",sizeof(char),55U);_T156.f1= _T157;});_T105= _T156;}{struct Cyc_Warn_String_Warn_Warg_struct _T156=_T105;void*_T157[1];_T157[0]= & _T156;_T106= loc;_T107= _tag_fat(_T157,sizeof(void*),1);Cyc_Warn_warn2(_T106,_T107);}_T108= mknd;
*_T108= 1U;goto _TL473;_TL472: _TL473: _T109= 
# 2705
Cyc_Tcutil_is_cvar_type(b);if(_T109)goto _TL475;else{goto _TL477;}
_TL477: _T10A= Cyc_Absyn_bounds_one();_T10B= b;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(_T10A,_T10B);
if(eopt==0)goto _TL478;_T10C= one_elt;if(_T10C)goto _TL478;else{goto _TL47A;}
_TL47A:{struct Cyc_Absyn_Exp*upper_exp=eopt;
intptr_t is_constant=Cyc_Evexp_c_can_eval(num_elts);_T10D= is_constant;
if(!_T10D)goto _TL47B;_T10E= Cyc_Evexp_same_uint_const_exp(upper_exp,num_elts);if(!_T10E)goto _TL47B;_T10F= is_fat;
*_T10F= (intptr_t)0;_T110= elt_type;_T111= rgn;_T112= aqual_type;_T113= (uintptr_t)0U;_T114= 
Cyc_Absyn_empty_tqual(_T113);_T115= b;_T116= zero_term;_T117= Cyc_Absyn_false_type;_T118= Cyc_Absyn_atb_type(_T110,_T111,_T112,_T114,_T115,_T116,_T117);return _T118;_TL47B: _T119= num_elts;_T11A= _T119->topt;_T11B= 
# 2714
_check_null(_T11A);{void*_T156=Cyc_Absyn_compress(_T11B);void*_T157;_T11C= (int*)_T156;_T11D= *_T11C;if(_T11D!=0)goto _TL47D;_T11E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T156;_T11F= _T11E->f1;_T120= (int*)_T11F;_T121= *_T120;if(_T121!=5)goto _TL47F;_T122= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T156;_T123= _T122->f2;if(_T123==0)goto _TL481;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T158=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T156;_T124= _T158->f2;{struct Cyc_List_List _T159=*_T124;_T125= _T159.hd;_T157= (void*)_T125;}}{void*tagtyp=_T157;_T126= Cyc_Absyn_uint_type;_T127= tagtyp;_T128= (uintptr_t)0U;_T129= 
# 2716
Cyc_Absyn_valueof_exp(_T127,_T128);_T12A= (intptr_t)0;_T12B= (uintptr_t)0U;{struct Cyc_Absyn_Exp*tagtyp_exp=Cyc_Absyn_cast_exp(_T126,_T129,_T12A,1U,_T12B);_T12C= 
Cyc_Evexp_same_uint_const_exp(tagtyp_exp,upper_exp);if(!_T12C)goto _TL483;_T12D= is_fat;
*_T12D= (intptr_t)0;_T12E= elt_type;_T12F= rgn;_T130= aqual_type;_T131= (uintptr_t)0U;_T132= 
Cyc_Absyn_empty_tqual(_T131);_T133= b;_T134= zero_term;_T135= Cyc_Absyn_false_type;_T136= Cyc_Absyn_atb_type(_T12E,_T12F,_T130,_T132,_T133,_T134,_T135);return _T136;_TL483: goto _LL36;}}_TL481: goto _LL39;_TL47F: goto _LL39;_TL47D: _LL39: goto _LL36;_LL36:;}}goto _TL479;_TL478: _TL479:;}goto _TL476;
# 2727
_TL475: _T137= mknd;_T138= *_T137;_T139= (int)_T138;if(_T139!=0)goto _TL485;_T13A= Cyc_Tcutil_is_bits_only_type(elt_type);if(_T13A)goto _TL485;else{goto _TL487;}
# 2730
_TL487: _T13B= loc;_T13C= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T13D= _check_null(_T13C);_T13E= 
Cyc_Absyn_thinconst();_T13F= 
# 2731
Cyc_BansheeIf_equality_constraint(_T13D,_T13E);_T140= 
# 2730
Cyc_BansheeIf_add_constraint(_T13B,_T13F);if(_T140)goto _TL488;else{goto _TL48A;}
# 2733
_TL48A:{struct Cyc_Warn_String_Warn_Warg_struct _T156;_T156.tag= 0;({__typeof__(_tag_fat("Unable to constrain pointer bound",sizeof(char),34U))_T157=_tag_fat("Unable to constrain pointer bound",sizeof(char),34U);_T156.f1= _T157;});_T141= _T156;}{struct Cyc_Warn_String_Warn_Warg_struct _T156=_T141;{struct Cyc_Warn_Typ_Warn_Warg_struct _T157;_T157.tag= 2;_T143= topt;_T157.f1= *_T143;_T142= _T157;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T157=_T142;void*_T158[2];_T158[0]= & _T156;_T158[1]= & _T157;_T144= loc;_T145= _tag_fat(_T158,sizeof(void*),2);Cyc_Warn_err2(_T144,_T145);}}goto _TL489;_TL488: _TL489: goto _TL486;_TL485: _TL486: _TL476: goto _LL31;}_TL46C: goto _LL31;_LL31:;}goto _TL46B;_TL46A: _TL46B: _T146= one_elt;
# 2740
if(_T146)goto _TL48B;else{goto _TL48D;}
_TL48D: ptr_maker= & Cyc_Absyn_fatptr_type__fn;goto _TL48C;_TL48B: _TL48C:{const struct _CycFn*_T151=ptr_maker;_T148= _T151->call;_T149= (void*(*)(const struct _CycFn*self,void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*))_T148;_T14A= elt_type;_T14B= rgn;_T14C= aqual_type;_T14D= (uintptr_t)0U;_T14E= 
Cyc_Absyn_empty_tqual(_T14D);_T14F= zero_term;_T150= Cyc_Absyn_false_type;_T147= _T149(_T151,_T14A,_T14B,_T14C,_T14E,_T14F,_T150);}return _T147;}}}}
# 2746
static void*Cyc_Tcexp_tcSwap(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Tc_TcContext*_T2;struct Cyc_Tcenv_Tenv*_T3;void**_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;void*_T9;int*_TA;int _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;uintptr_t _TD;struct _fat_ptr _TE;intptr_t _TF;intptr_t _T10;intptr_t _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;uintptr_t _T13;struct _fat_ptr _T14;intptr_t _T15;void*_T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Tcenv_Tenv*_T18;struct Cyc_Absyn_Exp*_T19;uintptr_t _T1A;void**_T1B;struct _fat_ptr _T1C;intptr_t _T1D;void*_T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct Cyc_Tcenv_Tenv*_T20;struct Cyc_Absyn_Exp*_T21;uintptr_t _T22;void**_T23;struct _fat_ptr _T24;enum Cyc_Absyn_Coercion _T25;int _T26;void*_T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct Cyc_Warn_Typ_Warn_Warg_struct _T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct Cyc_Warn_Typ_Warn_Warg_struct _T2B;struct Cyc_Tcenv_Tenv*_T2C;uintptr_t _T2D;void**_T2E;struct _fat_ptr _T2F;void*_T30;
struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_enter_lhs(te);
Cyc_Tcexp_tcExpNoPromote(ctx,te2,0,e1);_T0= e1;_T1= _T0->topt;{
void*t1=_check_null(_T1);_T2= ctx;_T3= te2;_T4= & t1;_T5= e2;
Cyc_Tcexp_tcExpNoPromote(_T2,_T3,_T4,_T5);_T6= e1;_T7= _T6->topt;{
void*t1=_check_null(_T7);_T8= e2;_T9= _T8->topt;{
void*t2=_check_null(_T9);{
# 2754
void*_T31=Cyc_Absyn_compress(t1);_TA= (int*)_T31;_TB= *_TA;if(_TB!=5)goto _TL48E;{struct Cyc_Warn_String_Warn_Warg_struct _T32;_T32.tag= 0;
# 2756
({__typeof__(_tag_fat("cannot assign to an array",sizeof(char),26U))_T33=_tag_fat("cannot assign to an array",sizeof(char),26U);_T32.f1= _T33;});_TC= _T32;}{struct Cyc_Warn_String_Warn_Warg_struct _T32=_TC;void*_T33[1];_T33[0]= & _T32;_TD= loc;_TE= _tag_fat(_T33,sizeof(void*),1);Cyc_Warn_err2(_TD,_TE);}goto _LL0;_TL48E: goto _LL0;_LL0:;}_TF= 
# 2762
Cyc_Tcutil_is_boxed(t1);if(_TF)goto _TL490;else{goto _TL492;}_TL492: _T10= Cyc_Tcutil_is_pointer_type(t1);if(_T10)goto _TL490;else{goto _TL493;}_TL493: _T11= Cyc_Tcutil_is_integral_type(t1);if(_T11)goto _TL490;else{goto _TL494;}
_TL494:{struct Cyc_Warn_String_Warn_Warg_struct _T31;_T31.tag= 0;({__typeof__(_tag_fat("swap not allowed for non-pointer or non-word-sized types",sizeof(char),57U))_T32=_tag_fat("swap not allowed for non-pointer or non-word-sized types",sizeof(char),57U);_T31.f1= _T32;});_T12= _T31;}{struct Cyc_Warn_String_Warn_Warg_struct _T31=_T12;void*_T32[1];_T32[0]= & _T31;_T13= loc;_T14= _tag_fat(_T32,sizeof(void*),1);Cyc_Warn_err2(_T13,_T14);}goto _TL491;_TL490: _TL491: _T15= 
# 2766
Cyc_Absyn_is_lvalue(e1);if(_T15)goto _TL495;else{goto _TL497;}
_TL497:{struct Cyc_Warn_String_Warn_Warg_struct _T31;_T31.tag= 0;({__typeof__(_tag_fat("swap non-lvalue",sizeof(char),16U))_T32=_tag_fat("swap non-lvalue",sizeof(char),16U);_T31.f1= _T32;});_T17= _T31;}{struct Cyc_Warn_String_Warn_Warg_struct _T31=_T17;void*_T32[1];_T32[0]= & _T31;_T18= te;_T19= e1;_T1A= _T19->loc;_T1B= topt;_T1C= _tag_fat(_T32,sizeof(void*),1);_T16= Cyc_Tcexp_expr_err(_T18,_T1A,_T1B,_T1C);}return _T16;_TL495: _T1D= 
Cyc_Absyn_is_lvalue(e2);if(_T1D)goto _TL498;else{goto _TL49A;}
_TL49A:{struct Cyc_Warn_String_Warn_Warg_struct _T31;_T31.tag= 0;({__typeof__(_tag_fat("swap non-lvalue",sizeof(char),16U))_T32=_tag_fat("swap non-lvalue",sizeof(char),16U);_T31.f1= _T32;});_T1F= _T31;}{struct Cyc_Warn_String_Warn_Warg_struct _T31=_T1F;void*_T32[1];_T32[0]= & _T31;_T20= te;_T21= e2;_T22= _T21->loc;_T23= topt;_T24= _tag_fat(_T32,sizeof(void*),1);_T1E= Cyc_Tcexp_expr_err(_T20,_T22,_T23,_T24);}return _T1E;_TL498:
# 2771
 Cyc_Tcexp_check_writable(te,e1);
Cyc_Tcexp_check_writable(te,e2);_T25= 
# 2774
Cyc_Subtype_coercible_exact(loc,t1,t2);_T26= (int)_T25;if(_T26!=0)goto _TL49B;{struct Cyc_Warn_String_Warn_Warg_struct _T31;_T31.tag= 0;
({__typeof__(_tag_fat("type mismatch: ",sizeof(char),16U))_T32=_tag_fat("type mismatch: ",sizeof(char),16U);_T31.f1= _T32;});_T28= _T31;}{struct Cyc_Warn_String_Warn_Warg_struct _T31=_T28;{struct Cyc_Warn_Typ_Warn_Warg_struct _T32;_T32.tag= 2;_T32.f1= t1;_T29= _T32;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T32=_T29;{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T34=_tag_fat(" != ",sizeof(char),5U);_T33.f1= _T34;});_T2A= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T2A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T34;_T34.tag= 2;_T34.f1= t2;_T2B= _T34;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T34=_T2B;void*_T35[4];_T35[0]= & _T31;_T35[1]= & _T32;_T35[2]= & _T33;_T35[3]= & _T34;_T2C= te;_T2D= loc;_T2E= topt;_T2F= _tag_fat(_T35,sizeof(void*),4);_T27= Cyc_Tcexp_expr_err(_T2C,_T2D,_T2E,_T2F);}}}}return _T27;_TL49B: _T30= Cyc_Absyn_void_type;
return _T30;}}}}
# 2780
static void*Cyc_Tcexp_tcStmtExp(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Stmt*s){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Absyn_Stmt*_T3;intptr_t _T4;intptr_t _T5;struct Cyc_Absyn_Stmt*_T6;int*_T7;unsigned _T8;struct Cyc_Absyn_Exp*_T9;void*_TA;void*_TB;struct Cyc_Core_Opt*_TC;void*_TD;intptr_t _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_Typ_Warn_Warg_struct _T10;uintptr_t _T11;struct _fat_ptr _T12;void*_T13;void*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Tcenv_Tenv*_T16;uintptr_t _T17;void**_T18;struct _fat_ptr _T19;_T0= ctx;_T1= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T2= Cyc_Tcenv_enter_stmt_exp(_T1);_T3= s;_T4= (intptr_t)1;Cyc_Tcstmt_tcStmt(_T0,_T2,_T3,_T4);
# 2783
_TL49D: _T5= (intptr_t)1;if(_T5)goto _TL49E;else{goto _TL49F;}
_TL49E: _T6= s;{void*_T1A=_T6->r;struct Cyc_Absyn_Stmt*_T1B;struct Cyc_Absyn_Exp*_T1C;_T7= (int*)_T1A;_T8= *_T7;switch(_T8){case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T1D=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T1A;_T1C= _T1D->f1;}{struct Cyc_Absyn_Exp*e=_T1C;_T9= e;_TA= _T9->topt;{
# 2787
void*t=_check_null(_TA);_TB= t;_TC= 
Cyc_Tcenv_lookup_opt_type_vars(te);_TD= Cyc_Absyn_wildtyp(_TC);_TE= Cyc_Unify_unify(_TB,_TD);if(_TE)goto _TL4A1;else{goto _TL4A3;}
_TL4A3:{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;({__typeof__(_tag_fat("statement expression returns type ",sizeof(char),35U))_T1E=_tag_fat("statement expression returns type ",sizeof(char),35U);_T1D.f1= _T1E;});_TF= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_TF;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E;_T1E.tag= 2;_T1E.f1= t;_T10= _T1E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E=_T10;void*_T1F[2];_T1F[0]= & _T1D;_T1F[1]= & _T1E;_T11= loc;_T12= _tag_fat(_T1F,sizeof(void*),2);Cyc_Tcexp_err_and_explain(_T11,_T12);}}goto _TL4A2;_TL4A1: _TL4A2: _T13= t;
return _T13;}}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T1D=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T1A;_T1B= _T1D->f2;}{struct Cyc_Absyn_Stmt*s2=_T1B;
# 2792
s= s2;goto _TL49D;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T1D=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T1A;_T1B= _T1D->f2;}{struct Cyc_Absyn_Stmt*s1=_T1B;
# 2795
s= s1;goto _TL49D;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;
# 2798
({__typeof__(_tag_fat("statement expression must end with expression",sizeof(char),46U))_T1E=_tag_fat("statement expression must end with expression",sizeof(char),46U);_T1D.f1= _T1E;});_T15= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T15;void*_T1E[1];_T1E[0]= & _T1D;_T16= te;_T17= loc;_T18= topt;_T19= _tag_fat(_T1E,sizeof(void*),1);_T14= Cyc_Tcexp_expr_err(_T16,_T17,_T18,_T19);}return _T14;};}goto _TL49D;_TL49F:;}
# 2802
static void*Cyc_Tcexp_tcTagcheck(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp*e,struct _fat_ptr*f){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TF;union Cyc_Absyn_AggrInfo _T10;struct _union_AggrInfo_KnownAggr _T11;unsigned _T12;void*_T13;void*_T14;union Cyc_Absyn_AggrInfo _T15;struct _union_AggrInfo_KnownAggr _T16;struct Cyc_Absyn_Aggrdecl**_T17;struct Cyc_Absyn_Aggrdecl*_T18;enum Cyc_Absyn_AggrKind _T19;int _T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;intptr_t _T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct Cyc_Warn_Typ_Warn_Warg_struct _T21;uintptr_t _T22;struct _fat_ptr _T23;void*_T24;_T0= ctx;_T1= 
Cyc_Tcenv_enter_abstract_val_ok(te);_T2= e;_T3= Cyc_Tcexp_tcExp(_T0,_T1,0,_T2);{void*t=Cyc_Absyn_compress(_T3);{struct Cyc_Absyn_Aggrdecl*_T25;_T4= t;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL4A4;_T7= t;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=24)goto _TL4A6;_TC= t;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TE= _TD->f1;_TF= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TE;_T10= _TF->f1;_T11= _T10.KnownAggr;_T12= _T11.tag;if(_T12!=2)goto _TL4A8;_T13= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T14= _T26->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T27=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T14;_T15= _T27->f1;_T16= _T15.KnownAggr;_T17= _T16.val;{struct Cyc_Absyn_Aggrdecl*_T28=*_T17;_T25= _T28;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T25;_T18= ad;_T19= _T18->kind;_T1A= (int)_T19;
# 2806
if(_T1A!=1)goto _TL4AA;_T1B= ad;_T1C= _T1B->impl;if(_T1C==0)goto _TL4AA;_T1D= ad;_T1E= _T1D->impl;_T1F= _T1E->tagged;if(!_T1F)goto _TL4AA;goto _LL0;_TL4AA: goto _LL4;}_TL4A8: goto _LL3;_TL4A6: goto _LL3;_TL4A4: _LL3: _LL4:{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
# 2810
({__typeof__(_tag_fat("expecting @tagged union but found ",sizeof(char),35U))_T27=_tag_fat("expecting @tagged union but found ",sizeof(char),35U);_T26.f1= _T27;});_T20= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T20;{struct Cyc_Warn_Typ_Warn_Warg_struct _T27;_T27.tag= 2;_T27.f1= t;_T21= _T27;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T27=_T21;void*_T28[2];_T28[0]= & _T26;_T28[1]= & _T27;_T22= loc;_T23= _tag_fat(_T28,sizeof(void*),2);Cyc_Warn_err2(_T22,_T23);}}goto _LL0;_LL0:;}_T24= Cyc_Absyn_uint_type;
# 2813
return _T24;}}
# 2816
static void*Cyc_Tcexp_tcAssert(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_Absyn_Exp*e,intptr_t static_only){intptr_t _T0;struct Cyc_Tc_TcContext*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Absyn_Exp*_T3;struct _fat_ptr _T4;struct Cyc_Tc_TcContext*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Absyn_Exp*_T7;struct _fat_ptr _T8;void*_T9;_T0= static_only;
if(!_T0)goto _TL4AC;_T1= ctx;_T2= 
# 2821
Cyc_Tcenv_allow_valueof(te);_T3= e;_T4= _tag_fat("@assert",sizeof(char),8U);Cyc_Tcexp_tcTest(_T1,_T2,_T3,_T4);goto _TL4AD;
# 2823
_TL4AC: _T5= ctx;_T6= te;_T7= e;_T8= _tag_fat("assert",sizeof(char),7U);Cyc_Tcexp_tcTest(_T5,_T6,_T7,_T8);_TL4AD: _T9= Cyc_Absyn_sint_type;
# 2825
return _T9;}
# 2829
static void*Cyc_Tcexp_tcNew(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void**topt,struct Cyc_Absyn_Exp**rgn_handle,struct Cyc_Absyn_Exp**qual_hndl,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Exp*e1){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Absyn_Exp**_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;void*_T6;struct Cyc_Tc_TcContext*_T7;struct Cyc_Tcenv_Tenv*_T8;void**_T9;struct Cyc_Absyn_Exp**_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Exp*_TC;int*_TD;int _TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;int*_T11;int _T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_Typ_Warn_Warg_struct _T18;struct Cyc_Absyn_Exp**_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Exp*_T1B;uintptr_t _T1C;struct _fat_ptr _T1D;void**_T1E;void*_T1F;void**_T20;intptr_t _T21;struct Cyc_Absyn_Exp**_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Core_Opt*_T24;struct Cyc_Core_Opt*_T25;struct Cyc_Core_Opt*_T26;void*_T27;struct Cyc_Tc_TcContext*_T28;struct Cyc_Tcenv_Tenv*_T29;void**_T2A;struct Cyc_Absyn_Exp**_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Exp*_T2D;int*_T2E;int _T2F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30;void*_T31;int*_T32;int _T33;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;void*_T37;struct Cyc_Warn_String_Warn_Warg_struct _T38;struct Cyc_Warn_Typ_Warn_Warg_struct _T39;struct Cyc_Absyn_Exp**_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;uintptr_t _T3D;struct _fat_ptr _T3E;struct Cyc_List_List*_T3F;void**_T40;void*_T41;void*_T42;int*_T43;int _T44;void*_T45;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T46;void*_T47;int*_T48;int _T49;void*_T4A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4B;void*_T4C;struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T4D;enum Cyc_Absyn_AliasQualVal _T4E;struct Cyc_Absyn_Exp**_T4F;struct Cyc_Absyn_Exp*_T50;int*_T51;unsigned _T52;intptr_t _T53;struct Cyc_Warn_String_Warn_Warg_struct _T54;struct _fat_ptr _T55;void*_T56;void*_T57;void*_T58;intptr_t _T59;uintptr_t _T5A;void*_T5B;void**_T5C;void*_T5D;enum Cyc_Absyn_Coercion _T5E;int _T5F;enum Cyc_Absyn_Coercion _T60;int _T61;struct Cyc_Absyn_Exp*_T62;struct Cyc_Absyn_Exp*_T63;void**_T64;void*_T65;void**_T66;void*_T67;struct Cyc_Absyn_Exp*_T68;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T69;void**_T6A;void*_T6B;int*_T6C;int _T6D;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6E;void**_T6F;struct Cyc_Absyn_PtrInfo _T70;struct Cyc_Absyn_PtrAtts _T71;intptr_t _T72;void*_T73;struct Cyc_Tc_TcContext*_T74;struct Cyc_Tcenv_Tenv*_T75;struct Cyc_Absyn_Exp*_T76;uintptr_t _T77;void**_T78;intptr_t _T79;struct Cyc_List_List*_T7A;struct Cyc_Absyn_Exp*_T7B;intptr_t _T7C;struct Cyc_Warn_String_Warn_Warg_struct _T7D;struct _fat_ptr _T7E;void*_T7F;void*_T80;void*_T81;intptr_t _T82;uintptr_t _T83;void*_T84;void**_T85;void*_T86;enum Cyc_Absyn_Coercion _T87;int _T88;enum Cyc_Absyn_Coercion _T89;int _T8A;struct Cyc_Absyn_Exp*_T8B;struct Cyc_Absyn_Exp*_T8C;void**_T8D;void*_T8E;void**_T8F;void*_T90;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T91;union Cyc_Absyn_Cnst _T92;struct _union_Cnst_Wstring_c _T93;unsigned _T94;void*_T95;void*_T96;void*_T97;uintptr_t _T98;struct Cyc_Absyn_Tqual _T99;void*_T9A;void*_T9B;void*_T9C;struct Cyc_Tc_TcContext*_T9D;struct Cyc_Tcenv_Tenv*_T9E;void**_T9F;struct Cyc_Absyn_Exp*_TA0;void*_TA1;void*_TA2;void*_TA3;uintptr_t _TA4;struct Cyc_Absyn_Tqual _TA5;uintptr_t _TA6;struct Cyc_Absyn_Exp*_TA7;void*_TA8;void*_TA9;void*_TAA;void*_TAB;void*_TAC;void*_TAD;void*_TAE;uintptr_t _TAF;struct Cyc_Absyn_Tqual _TB0;void*_TB1;void*_TB2;void*_TB3;struct Cyc_Tc_TcContext*_TB4;struct Cyc_Tcenv_Tenv*_TB5;void**_TB6;struct Cyc_Absyn_Exp*_TB7;void*_TB8;void*_TB9;void*_TBA;uintptr_t _TBB;struct Cyc_Absyn_Tqual _TBC;uintptr_t _TBD;struct Cyc_Absyn_Exp*_TBE;void*_TBF;void*_TC0;void*_TC1;void*_TC2;void**_TC3;void*_TC4;int*_TC5;unsigned _TC6;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TC7;void**_TC8;struct Cyc_Absyn_PtrInfo _TC9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TCA;void*_TCB;int*_TCC;int _TCD;void**_TCE;struct Cyc_Absyn_Exp*_TCF;uintptr_t _TD0;struct Cyc_List_List*_TD1;void*_TD2;struct Cyc_Absyn_Exp*_TD3;uintptr_t _TD4;void*_TD5;void**_TD6;void*_TD7;enum Cyc_Absyn_Coercion _TD8;int _TD9;enum Cyc_Absyn_Coercion _TDA;int _TDB;struct Cyc_Absyn_Exp*_TDC;struct Cyc_Absyn_Exp*_TDD;void**_TDE;void*_TDF;enum Cyc_Absyn_Coercion _TE0;void**_TE1;void*_TE2;
# 2834
void*rgn=Cyc_Absyn_heap_rgn_type;_T0= 
Cyc_Tcenv_set_new_status(1U,te);te= Cyc_Tcenv_clear_abstract_val_ok(_T0);_T1= rgn_handle;_T2= *_T1;
if(_T2==0)goto _TL4AE;_T3= & Cyc_Kinds_eko;_T4= (struct Cyc_Core_Opt*)_T3;_T5= 
# 2839
Cyc_Tcenv_lookup_opt_type_vars(te);_T6= Cyc_Absyn_new_evar(_T4,_T5);{void*expected_type=Cyc_Absyn_rgn_handle_type(_T6);_T7= ctx;_T8= te;_T9= & expected_type;_TA= rgn_handle;_TB= *_TA;_TC= 
_check_null(_TB);{void*handle_type=Cyc_Tcexp_tcExp(_T7,_T8,_T9,_TC);
void*_TE3=Cyc_Absyn_compress(handle_type);void*_TE4;_TD= (int*)_TE3;_TE= *_TD;if(_TE!=0)goto _TL4B0;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE3;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=4)goto _TL4B2;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE3;_T14= _T13->f2;if(_T14==0)goto _TL4B4;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE5=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE3;_T15= _TE5->f2;{struct Cyc_List_List _TE6=*_T15;_T16= _TE6.hd;_TE4= (void*)_T16;}}{void*r=_TE4;
# 2843
rgn= r;
Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rgn);goto _LL0;}_TL4B4: goto _LL3;_TL4B2: goto _LL3;_TL4B0: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _TE5;_TE5.tag= 0;
# 2847
({__typeof__(_tag_fat("expecting region_t type but found ",sizeof(char),35U))_TE6=_tag_fat("expecting region_t type but found ",sizeof(char),35U);_TE5.f1= _TE6;});_T17= _TE5;}{struct Cyc_Warn_String_Warn_Warg_struct _TE5=_T17;{struct Cyc_Warn_Typ_Warn_Warg_struct _TE6;_TE6.tag= 2;_TE6.f1= handle_type;_T18= _TE6;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TE6=_T18;void*_TE7[2];_TE7[0]= & _TE5;_TE7[1]= & _TE6;_T19= rgn_handle;_T1A= *_T19;_T1B= _check_null(_T1A);_T1C= _T1B->loc;_T1D= _tag_fat(_TE7,sizeof(void*),2);Cyc_Warn_err2(_T1C,_T1D);}}goto _LL0;_LL0:;}}goto _TL4AF;
# 2850
_TL4AE: if(topt==0)goto _TL4B6;{
# 2853
void*optrgn=Cyc_Absyn_void_type;_T1E= topt;_T1F= *_T1E;_T20= & optrgn;_T21= 
Cyc_Tcutil_rgn_of_pointer(_T1F,_T20);if(!_T21)goto _TL4B8;
rgn= Cyc_Tcexp_mallocRgn(optrgn);goto _TL4B9;_TL4B8: _TL4B9:;}goto _TL4B7;_TL4B6: _TL4B7: _TL4AF: {
# 2859
void*aqual=Cyc_Absyn_al_qual_type;_T22= qual_hndl;_T23= *_T22;
if(_T23==0)goto _TL4BA;_T24= & Cyc_Kinds_aqko;_T25= (struct Cyc_Core_Opt*)_T24;_T26= 
# 2865
Cyc_Tcenv_lookup_opt_type_vars(te);_T27= Cyc_Absyn_new_evar(_T25,_T26);{
# 2863
void*expected_type=
# 2865
Cyc_Absyn_aqual_handle_type(_T27);_T28= ctx;_T29= te;_T2A= & expected_type;_T2B= qual_hndl;_T2C= *_T2B;_T2D= 
_check_null(_T2C);{void*qhndl_type=Cyc_Tcexp_tcExp(_T28,_T29,_T2A,_T2D);
void*_TE3=Cyc_Absyn_compress(qhndl_type);void*_TE4;_T2E= (int*)_TE3;_T2F= *_T2E;if(_T2F!=0)goto _TL4BC;_T30= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE3;_T31= _T30->f1;_T32= (int*)_T31;_T33= *_T32;if(_T33!=18)goto _TL4BE;_T34= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE3;_T35= _T34->f2;if(_T35==0)goto _TL4C0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE5=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE3;_T36= _TE5->f2;{struct Cyc_List_List _TE6=*_T36;_T37= _TE6.hd;_TE4= (void*)_T37;}}{void*aq=_TE4;
# 2869
aqual= aq;goto _LL5;}_TL4C0: goto _LL8;_TL4BE: goto _LL8;_TL4BC: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _TE5;_TE5.tag= 0;
# 2872
({__typeof__(_tag_fat("expecting aqual_t type but found ",sizeof(char),34U))_TE6=_tag_fat("expecting aqual_t type but found ",sizeof(char),34U);_TE5.f1= _TE6;});_T38= _TE5;}{struct Cyc_Warn_String_Warn_Warg_struct _TE5=_T38;{struct Cyc_Warn_Typ_Warn_Warg_struct _TE6;_TE6.tag= 2;_TE6.f1= qhndl_type;_T39= _TE6;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TE6=_T39;void*_TE7[2];_TE7[0]= & _TE5;_TE7[1]= & _TE6;_T3A= qual_hndl;_T3B= *_T3A;_T3C= _check_null(_T3B);_T3D= _T3C->loc;_T3E= _tag_fat(_TE7,sizeof(void*),2);Cyc_Warn_err2(_T3D,_T3E);}}goto _LL5;_LL5:;}}goto _TL4BB;
# 2875
_TL4BA: if(topt==0)goto _TL4C2;_T3F= 
Cyc_Tcenv_curr_aquals_bounds(te);_T40= topt;_T41= *_T40;{void*aq=Cyc_Tcutil_eval_aquals_of(_T3F,_T41);
if(aq==0)goto _TL4C4;if(aq==0)goto _TL4C6;_T42= aq;_T43= (int*)_T42;_T44= *_T43;if(_T44!=0)goto _TL4C8;_T45= aq;_T46= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T45;_T47= _T46->f1;_T48= (int*)_T47;_T49= *_T48;if(_T49!=16)goto _TL4CA;_T4A= aq;_T4B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4A;_T4C= _T4B->f1;_T4D= (struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T4C;_T4E= _T4D->f1;if(_T4E!=Cyc_Absyn_Unique_qual)goto _TL4CC;
# 2880
aqual= Cyc_Absyn_un_qual_type;_T4F= qual_hndl;
({__typeof__(Cyc_Absyn_uniqueaqual_exp())_TE3=Cyc_Absyn_uniqueaqual_exp();*_T4F= _TE3;});goto _LLA;_TL4CC: goto _LLD;_TL4CA: goto _LLD;_TL4C8: goto _LLD;_TL4C6: _LLD: goto _LLA;_LLA: goto _TL4C5;_TL4C4: _TL4C5:;}goto _TL4C3;_TL4C2: _TL4C3: _TL4BB: _T50= e1;{
# 2889
void*_TE3=_T50->r;struct Cyc_List_List*_TE4;struct Cyc_Core_Opt*_TE5;_T51= (int*)_TE3;_T52= *_T51;switch(_T52){case 26: goto _LL13;case 27: _LL13: {
# 2894
void*res_typ=Cyc_Tcexp_tcExpNoPromote(ctx,te,topt,e1);_T53= 
Cyc_Tcutil_is_array_type(res_typ);if(_T53)goto _TL4CF;else{goto _TL4D1;}
_TL4D1:{struct Cyc_Warn_String_Warn_Warg_struct _TE6;_TE6.tag= 0;({__typeof__(_tag_fat("tcNew: comprehension returned non-array type",sizeof(char),45U))_TE7=_tag_fat("tcNew: comprehension returned non-array type",sizeof(char),45U);_TE6.f1= _TE7;});_T54= _TE6;}{struct Cyc_Warn_String_Warn_Warg_struct _TE6=_T54;void*_TE7[1];_TE7[0]= & _TE6;_T55= _tag_fat(_TE7,sizeof(void*),1);Cyc_Warn_impos2(_T55);}goto _TL4D0;_TL4CF: _TL4D0: _T56= res_typ;_T57= rgn;_T58= aqual;_T59= (intptr_t)1;
res_typ= Cyc_Tcutil_promote_array(_T56,_T57,_T58,_T59);
if(topt==0)goto _TL4D2;_T5A= loc;_T5B= res_typ;_T5C= topt;_T5D= *_T5C;{
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_T5A,_T5B,_T5D);_T5E= c;_T5F= (int)_T5E;
# 2901
if(_T5F==0)goto _TL4D4;_T60= c;_T61= (int)_T60;if(_T61==1)goto _TL4D4;_T62= e;
_T62->topt= res_typ;_T63= e;_T64= topt;_T65= *_T64;
Cyc_Tcutil_unchecked_cast(_T63,_T65,4U);_T66= topt;
res_typ= *_T66;goto _TL4D5;_TL4D4: _TL4D5:;}goto _TL4D3;_TL4D2: _TL4D3: _T67= res_typ;
# 2907
return _T67;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_TE6=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_TE3;_TE5= _TE6->f1;_TE4= _TE6->f2;}{struct Cyc_Core_Opt*nopt=_TE5;struct Cyc_List_List*des=_TE4;_T68= e1;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_TE6=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_TE6->tag= 25;
# 2909
_TE6->f1= des;_T69= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TE6;}_T68->r= (void*)_T69;_TE4= des;goto _LL17;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_TE6=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TE3;_TE4= _TE6->f1;}_LL17: {struct Cyc_List_List*des=_TE4;
# 2912
void**elt_typ_opt=0;
intptr_t zero_term=(intptr_t)0;
if(topt==0)goto _TL4D6;_T6A= topt;_T6B= *_T6A;{
void*_TE6=Cyc_Absyn_compress(_T6B);void*_TE7;void*_TE8;_T6C= (int*)_TE6;_T6D= *_T6C;if(_T6D!=4)goto _TL4D8;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TE9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TE6;_T6E= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TE6;_T6F= & _T6E->f1.elt_type;_TE8= (void**)_T6F;_T70= _TE9->f1;_T71= _T70.ptr_atts;_TE7= _T71.zero_term;}{void**elt_typ=(void**)_TE8;void*zt=_TE7;
# 2918
elt_typ_opt= elt_typ;_T72= (intptr_t)0;_T73= zt;
zero_term= Cyc_Tcutil_force_type2bool(_T72,_T73);goto _LL1E;}_TL4D8: goto _LL1E;_LL1E:;}goto _TL4D7;_TL4D6: _TL4D7: _T74= ctx;_T75= te;_T76= e1;_T77= _T76->loc;_T78= elt_typ_opt;_T79= zero_term;_T7A= des;{
# 2924
void*res_typ=Cyc_Tcexp_tcArray(_T74,_T75,_T77,_T78,0,_T79,_T7A);_T7B= e1;
_T7B->topt= res_typ;_T7C= 
Cyc_Tcutil_is_array_type(res_typ);if(_T7C)goto _TL4DA;else{goto _TL4DC;}
_TL4DC:{struct Cyc_Warn_String_Warn_Warg_struct _TE6;_TE6.tag= 0;({__typeof__(_tag_fat("tcExpNoPromote on Array_e returned non-array type",sizeof(char),50U))_TE7=_tag_fat("tcExpNoPromote on Array_e returned non-array type",sizeof(char),50U);_TE6.f1= _TE7;});_T7D= _TE6;}{struct Cyc_Warn_String_Warn_Warg_struct _TE6=_T7D;void*_TE7[1];_TE7[0]= & _TE6;_T7E= _tag_fat(_TE7,sizeof(void*),1);Cyc_Warn_impos2(_T7E);}goto _TL4DB;_TL4DA: _TL4DB: _T7F= res_typ;_T80= rgn;_T81= aqual;_T82= (intptr_t)0;
res_typ= Cyc_Tcutil_promote_array(_T7F,_T80,_T81,_T82);
if(topt==0)goto _TL4DD;_T83= loc;_T84= res_typ;_T85= topt;_T86= *_T85;{
# 2933
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_T83,_T84,_T86);_T87= c;_T88= (int)_T87;
if(_T88==0)goto _TL4DF;_T89= c;_T8A= (int)_T89;if(_T8A==1)goto _TL4DF;_T8B= e;
_T8B->topt= res_typ;_T8C= e;_T8D= topt;_T8E= *_T8D;
Cyc_Tcutil_unchecked_cast(_T8C,_T8E,4U);_T8F= topt;
res_typ= *_T8F;goto _TL4E0;_TL4DF: _TL4E0:;}goto _TL4DE;_TL4DD: _TL4DE: _T90= res_typ;
# 2940
return _T90;}}case 0: _T91= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TE3;_T92= _T91->f1;_T93= _T92.Wstring_c;_T94= _T93.tag;switch(_T94){case 10: _T95= Cyc_Absyn_char_type;_T96= rgn;_T97= aqual;_T98= (uintptr_t)0U;_T99= 
# 2946
Cyc_Absyn_const_tqual(_T98);_T9A= Cyc_Absyn_fat_bound_type;_T9B= Cyc_Absyn_true_type;_T9C= Cyc_Absyn_false_type;{
# 2945
void*topt2=
Cyc_Absyn_atb_type(_T95,_T96,_T97,_T99,_T9A,_T9B,_T9C);_T9D= ctx;_T9E= te;_T9F= & topt2;_TA0= e1;{
void*t=Cyc_Tcexp_tcExp(_T9D,_T9E,_T9F,_TA0);_TA1= t;_TA2= rgn;_TA3= aqual;_TA4= (uintptr_t)0U;_TA5= 
Cyc_Absyn_empty_tqual(_TA4);_TA6= (uintptr_t)0U;_TA7= Cyc_Absyn_uint_exp(1U,_TA6);_TA8= Cyc_Absyn_thin_bounds_exp(_TA7);_TA9= Cyc_Absyn_false_type;_TAA= Cyc_Absyn_false_type;_TAB= Cyc_Absyn_atb_type(_TA1,_TA2,_TA3,_TA5,_TA8,_TA9,_TAA);return _TAB;}}case 11: _TAC= 
# 2953
Cyc_Absyn_wchar_type();_TAD= rgn;_TAE= aqual;_TAF= (uintptr_t)0U;_TB0= Cyc_Absyn_const_tqual(_TAF);_TB1= Cyc_Absyn_fat_bound_type;_TB2= Cyc_Absyn_true_type;_TB3= Cyc_Absyn_false_type;{
# 2952
void*topt2=
Cyc_Absyn_atb_type(_TAC,_TAD,_TAE,_TB0,_TB1,_TB2,_TB3);_TB4= ctx;_TB5= te;_TB6= & topt2;_TB7= e1;{
void*t=Cyc_Tcexp_tcExp(_TB4,_TB5,_TB6,_TB7);_TB8= t;_TB9= rgn;_TBA= aqual;_TBB= (uintptr_t)0U;_TBC= 
Cyc_Absyn_empty_tqual(_TBB);_TBD= (uintptr_t)0U;_TBE= Cyc_Absyn_uint_exp(1U,_TBD);_TBF= Cyc_Absyn_thin_bounds_exp(_TBE);_TC0= Cyc_Absyn_false_type;_TC1= Cyc_Absyn_false_type;_TC2= Cyc_Absyn_atb_type(_TB8,_TB9,_TBA,_TBC,_TBF,_TC0,_TC1);return _TC2;}}default: goto _LL1C;};default: _LL1C: {
# 2962
void*bogus=Cyc_Absyn_void_type;
void**topt2=0;
if(topt==0)goto _TL4E2;_TC3= topt;_TC4= *_TC3;{
void*_TE6=Cyc_Absyn_compress(_TC4);struct Cyc_Absyn_Tqual _TE7;void*_TE8;_TC5= (int*)_TE6;_TC6= *_TC5;switch(_TC6){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TE9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TE6;_TC7= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TE6;_TC8= & _TC7->f1.elt_type;_TE8= (void**)_TC8;_TC9= _TE9->f1;_TE7= _TC9.elt_tq;}{void**elttype=(void**)_TE8;struct Cyc_Absyn_Tqual tq=_TE7;
# 2967
topt2= elttype;goto _LL23;}case 0: _TCA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE6;_TCB= _TCA->f1;_TCC= (int*)_TCB;_TCD= *_TCC;if(_TCD!=22)goto _TL4E5;_TCE= topt;
# 2972
bogus= *_TCE;
topt2= & bogus;goto _LL23;_TL4E5: goto _LL28;default: _LL28: goto _LL23;}_LL23:;}goto _TL4E3;_TL4E2: _TL4E3: {
# 2979
void*telt=Cyc_Tcexp_tcExp(ctx,te,topt2,e1);_TCF= e1;_TD0= _TCF->loc;_TD1= 
# 2981
Cyc_Tcenv_curr_aquals_bounds(te);_TD2= telt;_TD3= e1;Cyc_Tcexp_check_consume(_TD0,_TD1,_TD2,_TD3);{
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type_with_aqual(te,aqual);
pi.elt_type= telt;
pi.ptr_atts.eff= rgn;
({__typeof__(Cyc_Absyn_bounds_one())_TE6=Cyc_Absyn_bounds_one();pi.ptr_atts.bounds= _TE6;});
pi.ptr_atts.zero_term= Cyc_Absyn_false_type;
pi.ptr_atts.autoreleased= Cyc_Absyn_false_type;{
void*res_typ=Cyc_Absyn_pointer_type(pi);
if(topt==0)goto _TL4E7;_TD4= loc;_TD5= res_typ;_TD6= topt;_TD7= *_TD6;{
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_TD4,_TD5,_TD7);_TD8= c;_TD9= (int)_TD8;
if(_TD9==0)goto _TL4E9;_TDA= c;_TDB= (int)_TDA;if(_TDB==1)goto _TL4E9;_TDC= e;
_TDC->topt= res_typ;_TDD= e;_TDE= topt;_TDF= *_TDE;_TE0= c;
Cyc_Tcutil_unchecked_cast(_TDD,_TDF,_TE0);_TE1= topt;
res_typ= *_TE1;goto _TL4EA;_TL4E9: _TL4EA:;}goto _TL4E8;_TL4E7: _TL4E8: _TE2= res_typ;
# 2997
return _TE2;}}}}};}}}
# 3004
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e){intptr_t _T0;struct Cyc_Absyn_Exp*_T1;void*_T2;struct _tuple19 _T3;void*_T4;void*_T5;intptr_t _T6;intptr_t _T7;int*_T8;int _T9;struct Cyc_Absyn_Vardecl*_TA;void**_TB;void*_TC;int*_TD;int _TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;
void*t=Cyc_Tcexp_tcExpNoPromote(ctx,te,topt,e);_T0= 
Cyc_Tcutil_is_array_type(t);if(!_T0)goto _TL4EB;_T1= e;_T2= t;_T3= 
Cyc_Tcutil_addressof_props(e);_T4= _T3.f1;_T5= Cyc_Absyn_al_qual_type;_T6= (intptr_t)0;t= Cyc_Tcutil_promote_array(_T2,_T4,_T5,_T6);_T1->topt= t;goto _TL4EC;_TL4EB: _TL4EC:
 _TL4ED: _T7= (intptr_t)1;if(_T7)goto _TL4EE;else{goto _TL4EF;}
_TL4EE:{void*_T11=Cyc_Absyn_compress(t);struct Cyc_Absyn_Vardecl*_T12;_T8= (int*)_T11;_T9= *_T8;if(_T9!=12)goto _TL4F0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T11;_T12= _T13->f1;}{struct Cyc_Absyn_Vardecl*vd=_T12;
# 3011
if(topt!=0)goto _TL4F2;_TA= vd;
t= _TA->type;
Cyc_Tcutil_unchecked_cast(e,t,1U);goto _TL4ED;
# 3016
_TL4F2: _TB= topt;_TC= *_TB;{void*_T13=Cyc_Absyn_compress(_TC);_TD= (int*)_T13;_TE= *_TD;if(_TE!=12)goto _TL4F4;goto _LL5;_TL4F4: _TF= vd;
# 3020
t= _TF->type;
Cyc_Tcutil_unchecked_cast(e,t,1U);goto _TL4ED;_LL5:;}goto _LL0;}_TL4F0: goto _LL0;_LL0:;}goto _TL4EF;goto _TL4ED;_TL4EF: _T10= t;
# 3031
return _T10;}
# 3037
void*Cyc_Tcexp_tcExpInitializer(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;int*_T6;unsigned _T7;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T8;union Cyc_Absyn_Cnst _T9;struct _union_Cnst_String_c _TA;unsigned _TB;void*_TC;intptr_t _TD;struct Cyc_Absyn_Exp*_TE;void*_TF;struct _tuple19 _T10;void*_T11;void*_T12;intptr_t _T13;void*_T14;
void*t=Cyc_Tcexp_tcExpNoPromote(ctx,te,topt,e);_T0= e;_T1= _T0->loc;_T2= 
# 3041
Cyc_Tcenv_curr_aquals_bounds(te);_T3= t;_T4= e;Cyc_Tcexp_check_consume(_T1,_T2,_T3,_T4);_T5= e;{
void*_T15=_T5->r;_T6= (int*)_T15;_T7= *_T6;switch(_T7){case 25: goto _LL4;case 26: _LL4: goto _LL6;case 27: _LL6: goto _LL8;case 0: _T8= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T15;_T9= _T8->f1;_TA= _T9.String_c;_TB= _TA.tag;switch(_TB){case 11: _LL8: goto _LLA;case 10: _LLA: _TC= t;
# 3048
return _TC;default: goto _LLB;};default: _LLB: _TD= 
# 3050
Cyc_Tcutil_is_array_type(t);if(!_TD)goto _TL4F8;_TE= e;_TF= t;_T10= 
Cyc_Tcutil_addressof_props(e);_T11= _T10.f1;_T12= Cyc_Absyn_al_qual_type;_T13= (intptr_t)0;t= Cyc_Tcutil_promote_array(_TF,_T11,_T12,_T13);_TE->topt= t;goto _TL4F9;_TL4F8: _TL4F9: _T14= t;
return _T14;};}}
# 3063
static void*Cyc_Tcexp_tcExpNoPromote(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;intptr_t _T5;void*_T6;struct Cyc_Absyn_Exp*_T7;int*_T8;int _T9;void*_TA;void*_TB;int*_TC;int _TD;void*_TE;struct Cyc_Absyn_PtrInfo _TF;int*_T10;int _T11;struct _tuple17 _T12;const struct _CycFn*_T13;struct _tuple17*_T14;void*_T15;struct Cyc_Absyn_FnInfo _T16;struct Cyc_List_List*_T17;const struct _CycFn*_T18;struct Cyc_List_List*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Tc_TcContext*_T1D;struct Cyc_Tcenv_Tenv*_T1E;struct Cyc_Absyn_Exp*_T1F;uintptr_t _T20;void**_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_List_List*_T23;struct Cyc_Absyn_Exp*_T24;void*_T25;void*_T26;void*_T27;
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,e);_T0= e;_T1= _T0->topt;{
void*cached_type=_check_null(_T1);_T2= e;_T3= e;_T4= _T3->topt;_T5= (intptr_t)0;_T6= 
Cyc_Absyn_pointer_expand(_T4,_T5);({__typeof__(Cyc_Absyn_compress(_T6))_T28=Cyc_Absyn_compress(_T6);_T2->topt= _T28;});{void*t=_T2->topt;_T7= e;{
# 3068
void*_T28=_T7->r;struct Cyc_Absyn_Exp*_T29;_T8= (int*)_T28;_T9= *_T8;if(_T9!=12)goto _TL4FA;{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T28;_T29= _T2A->f1;}{struct Cyc_Absyn_Exp*e2=_T29;_TA= t;
# 3070
return _TA;}_TL4FA: goto _LL0;_LL0:;}{void*_T28;_TB= t;_TC= (int*)_TB;_TD= *_TC;if(_TD!=4)goto _TL4FC;_TE= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T29=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TE;_TF= _T29->f1;_T28= _TF.elt_type;}{void*t2=_T28;
# 3077
void*_T29=Cyc_Absyn_compress(t2);struct Cyc_Absyn_FnInfo _T2A;_T10= (int*)_T29;_T11= *_T10;if(_T11!=6)goto _TL4FE;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2B=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T29;_T2A= _T2B->f1;}{struct Cyc_Absyn_FnInfo info=_T2A;{struct _tuple17 _T2B;
# 3079
({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T2C=Cyc_Tcenv_lookup_type_vars(te);_T2B.f0= _T2C;});_T2B.f1= Cyc_Core_heap_region;_T12= _T2B;}{struct _tuple17 env=_T12;_T13= & Cyc_Tcutil_r_make_inst_var__fn;_T14= & env;_T15= (void*)_T14;_T16= info;_T17= _T16.tvars;{
struct Cyc_List_List*inst=Cyc_List_map_c(_T13,_T15,_T17);_T18= & Cyc_Core_snd__fn;_T19= inst;{
# 3083
struct Cyc_List_List*ts=Cyc_List_map(_T18,_T19);
struct Cyc_Absyn_Exp*inner=Cyc_Absyn_copy_exp(e);_T1A= e;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T2B=_cycalloc(sizeof(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct));_T2B->tag= 13;
_T2B->f1= inner;_T2B->f2= ts;_T1B= (struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T2B;}_T1A->r= (void*)_T1B;_T1C= e;_T1D= ctx;_T1E= te;_T1F= e;_T20= _T1F->loc;_T21= topt;_T22= inner;_T23= ts;
({__typeof__(Cyc_Tcexp_doInstantiate(_T1D,_T1E,_T20,_T21,_T22,_T23))_T2B=Cyc_Tcexp_doInstantiate(_T1D,_T1E,_T20,_T21,_T22,_T23);_T1C->topt= _T2B;});_T24= e;_T25= _T24->topt;
return _T25;}}}}_TL4FE: _T26= t;
# 3089
return _T26;;}goto _TL4FD;_TL4FC: _T27= t;
# 3092
return _T27;_TL4FD:;}}}}
# 3102
static intptr_t Cyc_Tcexp_insert_alias_stmts(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Exp*fn_exp,struct Cyc_List_List*alias_arg_exps){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;int*_T4;int _T5;int _T6;intptr_t _T7;struct Cyc_List_List*_T8;void*_T9;intptr_t _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Int_Warn_Warg_struct _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_Int_Warn_Warg_struct _TE;struct Cyc_List_List*_TF;void*_T10;intptr_t _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct _fat_ptr _T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_Absyn_Exp*_T1B;void*_T1C;void*_T1D;void*_T1E;intptr_t _T1F;intptr_t _T20;struct Cyc_List_List*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;struct Cyc_Warn_String_Warn_Warg_struct _T25;struct _fat_ptr _T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct _fat_ptr _T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_Absyn_Decl*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Exp*_T2D;uintptr_t _T2E;struct Cyc_Absyn_Stmt*_T2F;struct Cyc_Absyn_Exp*_T30;uintptr_t _T31;struct Cyc_Absyn_Stmt*_T32;struct Cyc_Absyn_Exp*_T33;uintptr_t _T34;struct Cyc_List_List*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_Absyn_Exp*_T38;intptr_t _T39;
struct Cyc_List_List*decls=0;_T0= fn_exp;{
# 3105
void*_T3A=_T0->r;struct Cyc_List_List*_T3B;_T1= (int*)_T3A;_T2= *_T1;if(_T2!=10)goto _TL500;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T3C=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T3A;_T3B= _T3C->f2;}{struct Cyc_List_List*es=_T3B;_T3= e;{
# 3107
void*_T3C=_T3->r;struct Cyc_List_List*_T3D;_T4= (int*)_T3C;_T5= *_T4;if(_T5!=10)goto _TL502;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T3E=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T3C;_T3D= _T3E->f2;}{struct Cyc_List_List*es2=_T3D;
# 3109
struct Cyc_List_List*arg_exps=alias_arg_exps;
int arg_cnt=0;
_TL504: if(arg_exps!=0)goto _TL505;else{goto _TL506;}
_TL505: _TL507: _T6= arg_cnt;_T7= (intptr_t)_T6;_T8= arg_exps;_T9= _T8->hd;_TA= (intptr_t)_T9;if(_T7!=_TA)goto _TL508;else{goto _TL509;}
_TL508: if(es!=0)goto _TL50A;{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;
({__typeof__(_tag_fat("bad count ",sizeof(char),11U))_T3F=_tag_fat("bad count ",sizeof(char),11U);_T3E.f1= _T3F;});_TB= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_TB;{struct Cyc_Warn_Int_Warn_Warg_struct _T3F;_T3F.tag= 12;_T3F.f1= arg_cnt;_TC= _T3F;}{struct Cyc_Warn_Int_Warn_Warg_struct _T3F=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _T40;_T40.tag= 0;({__typeof__(_tag_fat("/",sizeof(char),2U))_T41=_tag_fat("/",sizeof(char),2U);_T40.f1= _T41;});_TD= _T40;}{struct Cyc_Warn_String_Warn_Warg_struct _T40=_TD;{struct Cyc_Warn_Int_Warn_Warg_struct _T41;_T41.tag= 12;_TF= arg_exps;_T10= _TF->hd;_T11= (intptr_t)_T10;_T41.f1= (int)_T11;_TE= _T41;}{struct Cyc_Warn_Int_Warn_Warg_struct _T41=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T42;_T42.tag= 0;({__typeof__(_tag_fat(" for alias coercion!",sizeof(char),21U))_T43=_tag_fat(" for alias coercion!",sizeof(char),21U);_T42.f1= _T43;});_T12= _T42;}{struct Cyc_Warn_String_Warn_Warg_struct _T42=_T12;void*_T43[5];_T43[0]= & _T3E;_T43[1]= & _T3F;_T43[2]= & _T40;_T43[3]= & _T41;_T43[4]= & _T42;_T13= _tag_fat(_T43,sizeof(void*),5);Cyc_Warn_impos2(_T13);}}}}}goto _TL50B;_TL50A: _TL50B:
 arg_cnt= arg_cnt + 1;_T14= es;
es= _T14->tl;_T15= 
_check_null(es2);es2= _T15->tl;goto _TL507;_TL509: _T16= 
# 3120
_check_null(es);_T17= _T16->hd;_T18= (struct Cyc_Absyn_Exp*)_T17;_T19= _check_null(es2);_T1A= _T19->hd;_T1B= (struct Cyc_Absyn_Exp*)_T1A;_T1C= _T1B->topt;_T1D= _check_null(_T1C);_T1E= Cyc_Tcutil_copy_type(_T1D);{struct _tuple16 _T3E=Cyc_Tcutil_insert_alias(_T18,_T1E);intptr_t _T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Decl*_T41;_T41= _T3E.f0;_T40= _T3E.f1;_T3F= _T3E.f2;{struct Cyc_Absyn_Decl*d=_T41;struct Cyc_Absyn_Exp*ve=_T40;intptr_t succ=_T3F;_T1F= succ;
if(_T1F)goto _TL50C;else{goto _TL50E;}
_TL50E: _T20= (intptr_t)0;return _T20;_TL50C: _T21= es;_T22= ve;
_T21->hd= (void*)_T22;{struct Cyc_List_List*_T42=_cycalloc(sizeof(struct Cyc_List_List));
_T42->hd= d;_T42->tl= decls;_T23= (struct Cyc_List_List*)_T42;}decls= _T23;_T24= arg_exps;
arg_exps= _T24->tl;}}goto _TL504;_TL506: goto _LL5;}_TL502:{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;
# 3129
({__typeof__(_tag_fat("not a function call!",sizeof(char),21U))_T3F=_tag_fat("not a function call!",sizeof(char),21U);_T3E.f1= _T3F;});_T25= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_T25;void*_T3F[1];_T3F[0]= & _T3E;_T26= _tag_fat(_T3F,sizeof(void*),1);Cyc_Warn_impos2(_T26);}_LL5:;}goto _LL0;}_TL500:{struct Cyc_Warn_String_Warn_Warg_struct _T3C;_T3C.tag= 0;
# 3133
({__typeof__(_tag_fat("not a function call!",sizeof(char),21U))_T3D=_tag_fat("not a function call!",sizeof(char),21U);_T3C.f1= _T3D;});_T27= _T3C;}{struct Cyc_Warn_String_Warn_Warg_struct _T3C=_T27;void*_T3D[1];_T3D[0]= & _T3C;_T28= _tag_fat(_T3D,sizeof(void*),1);Cyc_Warn_impos2(_T28);}_LL0:;}
# 3136
_TL50F: if(decls!=0)goto _TL510;else{goto _TL511;}
_TL510: _T29= decls;_T2A= _T29->hd;{struct Cyc_Absyn_Decl*d=(struct Cyc_Absyn_Decl*)_T2A;_T2B= d;_T2C= fn_exp;_T2D= e;_T2E= _T2D->loc;_T2F= 
Cyc_Absyn_exp_stmt(_T2C,_T2E);_T30= e;_T31= _T30->loc;_T32= Cyc_Absyn_decl_stmt(_T2B,_T2F,_T31);_T33= e;_T34= _T33->loc;fn_exp= Cyc_Absyn_stmt_exp(_T32,_T34);_T35= decls;
decls= _T35->tl;}goto _TL50F;_TL511: _T36= e;
# 3142
_T36->topt= 0;_T37= e;_T38= fn_exp;
_T37->r= _T38->r;_T39= (intptr_t)1;
return _T39;}struct _try_env4E9{int exit;struct Cyc_Absyn_Exp**v0;struct Cyc_Absyn_Exp**v1;};static void _try_body4E9(void*env_void){void*_T0;struct _try_env4E9*_T1;struct Cyc_Absyn_Exp**_T2;intptr_t _T3;struct _try_env4E9*_T4;struct Cyc_Absyn_Exp**_T5;struct Cyc_Absyn_Exp*_T6;_T0= env_void;{struct _try_env4E9*env=(struct _try_env4E9*)_T0;_T1= env;_T2= _T1->v0;_T3= (intptr_t)0;_T4= env;_T5= _T4->v1;_T6= *_T5;
# 3215
({__typeof__(Cyc_Tcutil_deep_copy_exp(_T3,_T6))_T7=Cyc_Tcutil_deep_copy_exp(_T3,_T6);*_T2= _T7;});_pop_handler();}}
# 3148
static void Cyc_Tcexp_tcExpNoInst(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T6;intptr_t _T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_Exp_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_TB;struct Cyc_Absyn_VarargCallInfo**_TC;void(*_TD)(void*env_void);struct _try_env4E9*_TE;int _TF;void*_T10;char**_T11;char*_T12;char*_T13;struct Cyc_Tc_TcContext*_T14;struct Cyc_Tcenv_Tenv*_T15;uintptr_t _T16;void**_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_List_List*_T1A;struct Cyc_Absyn_VarargCallInfo**_T1B;struct Cyc_List_List**_T1C;intptr_t _T1D;intptr_t _T1E;struct Cyc_Tc_TcContext*_T1F;struct Cyc_Tcenv_Tenv*_T20;struct Cyc_Absyn_Exp*_T21;uintptr_t _T22;void**_T23;union Cyc_Absyn_Cnst*_T24;union Cyc_Absyn_Cnst*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Exp*_T27;int*_T28;int _T29;struct Cyc_Absyn_Exp*_T2A;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T2B;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2C;void**_T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Tcenv_Tenv*_T2F;struct Cyc_Absyn_Exp*_T30;uintptr_t _T31;void**_T32;enum Cyc_Absyn_Primop*_T33;struct Cyc_List_List*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T36;struct Cyc_Tc_TcContext*_T37;struct Cyc_Tcenv_Tenv*_T38;struct Cyc_Absyn_Exp*_T39;uintptr_t _T3A;void**_T3B;struct Cyc_Absyn_Exp*_T3C;enum Cyc_Absyn_Incrementor _T3D;struct Cyc_Tc_TcContext*_T3E;struct Cyc_Tcenv_Tenv*_T3F;struct Cyc_Absyn_Exp*_T40;uintptr_t _T41;void**_T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_Absyn_Exp*_T45;struct Cyc_Tc_TcContext*_T46;struct Cyc_Tcenv_Tenv*_T47;struct Cyc_Absyn_Exp*_T48;uintptr_t _T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Exp*_T4B;struct Cyc_Tc_TcContext*_T4C;struct Cyc_Tcenv_Tenv*_T4D;struct Cyc_Absyn_Exp*_T4E;uintptr_t _T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Exp*_T51;struct Cyc_Tc_TcContext*_T52;struct Cyc_Tcenv_Tenv*_T53;struct Cyc_Absyn_Exp*_T54;uintptr_t _T55;void**_T56;struct Cyc_Absyn_Exp*_T57;struct Cyc_Absyn_Exp*_T58;struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T59;struct Cyc_Tc_TcContext*_T5A;struct Cyc_Tcenv_Tenv*_T5B;struct Cyc_Absyn_Exp*_T5C;uintptr_t _T5D;void**_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_List_List*_T60;void*_T61;struct Cyc_Tc_TcContext*_T62;struct Cyc_Tcenv_Tenv*_T63;struct Cyc_Absyn_Exp*_T64;uintptr_t _T65;void**_T66;void*_T67;struct Cyc_Absyn_Exp*_T68;enum Cyc_Absyn_Coercion*_T69;struct Cyc_Absyn_Exp*_T6A;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T6B;struct Cyc_Tc_TcContext*_T6C;struct Cyc_Tcenv_Tenv*_T6D;struct Cyc_Absyn_Exp*_T6E;uintptr_t _T6F;struct Cyc_Absyn_Exp*_T70;void**_T71;struct Cyc_Absyn_Exp*_T72;struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T73;struct Cyc_Absyn_Exp**_T74;struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T75;struct Cyc_Absyn_Exp**_T76;void*_T77;struct Cyc_Tc_TcContext*_T78;struct Cyc_Tcenv_Tenv*_T79;struct Cyc_Absyn_Exp*_T7A;uintptr_t _T7B;void**_T7C;void*_T7D;void*_T7E;struct Cyc_Tc_TcContext*_T7F;struct Cyc_Tcenv_Tenv*_T80;struct Cyc_Absyn_Exp*_T81;uintptr_t _T82;void**_T83;void*_T84;struct Cyc_List_List*_T85;struct Cyc_Tc_TcContext*_T86;struct Cyc_Tcenv_Tenv*_T87;struct Cyc_Absyn_Exp*_T88;uintptr_t _T89;void**_T8A;struct Cyc_Absyn_Exp*_T8B;struct Cyc_Absyn_Exp*_T8C;struct Cyc_Tc_TcContext*_T8D;struct Cyc_Tcenv_Tenv*_T8E;struct Cyc_Absyn_Exp*_T8F;uintptr_t _T90;void**_T91;struct Cyc_Absyn_Exp*_T92;struct _fat_ptr*_T93;intptr_t*_T94;intptr_t*_T95;struct Cyc_Absyn_Exp*_T96;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T97;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T98;intptr_t*_T99;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T9A;intptr_t*_T9B;struct Cyc_Tc_TcContext*_T9C;struct Cyc_Tcenv_Tenv*_T9D;struct Cyc_Absyn_Exp*_T9E;uintptr_t _T9F;void**_TA0;struct Cyc_Absyn_Exp*_TA1;struct Cyc_Absyn_Exp*_TA2;struct Cyc_Absyn_Exp*_TA3;void**_TA4;void*_TA5;int*_TA6;int _TA7;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TA8;void**_TA9;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TAA;struct Cyc_Absyn_Tqual*_TAB;struct Cyc_Absyn_ArrayInfo _TAC;intptr_t _TAD;void*_TAE;struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TAF;intptr_t*_TB0;struct Cyc_Tc_TcContext*_TB1;struct Cyc_Tcenv_Tenv*_TB2;struct Cyc_Absyn_Exp*_TB3;uintptr_t _TB4;void**_TB5;struct Cyc_Absyn_Vardecl*_TB6;struct Cyc_Absyn_Exp*_TB7;struct Cyc_Absyn_Exp*_TB8;intptr_t*_TB9;struct Cyc_Absyn_Exp*_TBA;struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TBB;intptr_t*_TBC;void*_TBD;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_TBE;intptr_t*_TBF;struct Cyc_Tc_TcContext*_TC0;struct Cyc_Tcenv_Tenv*_TC1;struct Cyc_Absyn_Exp*_TC2;uintptr_t _TC3;void**_TC4;struct Cyc_Absyn_Exp*_TC5;void*_TC6;intptr_t*_TC7;struct Cyc_Absyn_Exp*_TC8;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_TC9;intptr_t*_TCA;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TCB;struct _tuple1**_TCC;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TCD;struct Cyc_List_List**_TCE;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TCF;struct Cyc_Absyn_Aggrdecl**_TD0;void*_TD1;struct Cyc_Tc_TcContext*_TD2;struct Cyc_Tcenv_Tenv*_TD3;struct Cyc_Absyn_Exp*_TD4;uintptr_t _TD5;void**_TD6;struct Cyc_Absyn_Exp*_TD7;void**_TD8;intptr_t _TD9;struct Cyc_List_List*_TDA;struct Cyc_Absyn_Exp*_TDB;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_TDC;struct Cyc_Tc_TcContext*_TDD;struct Cyc_Tcenv_Tenv*_TDE;struct Cyc_Absyn_Exp*_TDF;uintptr_t _TE0;void**_TE1;struct Cyc_Absyn_Exp*_TE2;struct Cyc_List_List*_TE3;struct Cyc_Absyn_Datatypedecl*_TE4;struct Cyc_Absyn_Datatypefield*_TE5;struct Cyc_Absyn_Exp*_TE6;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_TE7;struct Cyc_Absyn_Enumdecl*_TE8;struct _tuple1*_TE9;struct Cyc_Absyn_Enumdecl*_TEA;void*_TEB;struct Cyc_Absyn_MallocInfo _TEC;struct Cyc_Absyn_MallocInfo _TED;struct Cyc_Absyn_MallocInfo _TEE;struct Cyc_Absyn_MallocInfo _TEF;struct Cyc_Absyn_MallocInfo _TF0;struct Cyc_Absyn_MallocInfo _TF1;struct Cyc_Absyn_MallocInfo _TF2;struct Cyc_Tc_TcContext*_TF3;struct Cyc_Tcenv_Tenv*_TF4;struct Cyc_Absyn_Exp*_TF5;uintptr_t _TF6;void**_TF7;struct Cyc_Absyn_Exp**_TF8;struct Cyc_Absyn_Exp**_TF9;void***_TFA;struct Cyc_Absyn_Exp**_TFB;enum Cyc_Absyn_MallocKind*_TFC;intptr_t*_TFD;struct Cyc_Absyn_Exp*_TFE;struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_TFF;struct Cyc_Tc_TcContext*_T100;struct Cyc_Tcenv_Tenv*_T101;uintptr_t _T102;struct Cyc_Absyn_Exp*_T103;intptr_t _T104;void*_T105;struct Cyc_Tcenv_Tenv*_T106;intptr_t _T107;struct Cyc_Warn_String_Warn_Warg_struct _T108;struct Cyc_Absyn_Exp*_T109;uintptr_t _T10A;struct _fat_ptr _T10B;struct Cyc_Absyn_Exp*_T10C;_T0= e;{
uintptr_t loc=_T0->loc;
void*t;_T1= e;{
# 3152
void*_T10D=_T1->r;struct _fat_ptr*_T10E;struct Cyc_Absyn_Exp*_T10F;void**_T110;struct Cyc_Absyn_Exp*_T111;enum Cyc_Absyn_MallocKind _T112;struct Cyc_Absyn_Enumfield*_T113;struct Cyc_Absyn_Datatypefield*_T114;struct Cyc_Absyn_Datatypedecl*_T115;struct Cyc_List_List*_T116;void*_T117;intptr_t _T118;enum Cyc_Absyn_Coercion _T119;intptr_t _T11A;enum Cyc_Absyn_Incrementor _T11B;enum Cyc_Absyn_Primop _T11C;union Cyc_Absyn_Cnst _T11D;void*_T11E;void*_T11F;void*_T120;_T2= (int*)_T10D;_T3= *_T2;switch(_T3){case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;}{struct Cyc_Absyn_Exp*e1=_T120;
# 3154
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,e1);_T4= e;_T5= e1;
# 3156
_T4->topt= _T5->topt;
return;}case 10: _T6= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T10D;_T7= _T6->f4;if(_T7!=0)goto _TL513;{struct Cyc_Warn_String_Warn_Warg_struct _T121;_T121.tag= 0;
# 3160
({__typeof__(_tag_fat("unresolved function: tcExpNoInst: ",sizeof(char),35U))_T122=_tag_fat("unresolved function: tcExpNoInst: ",sizeof(char),35U);_T121.f1= _T122;});_T8= _T121;}{struct Cyc_Warn_String_Warn_Warg_struct _T121=_T8;{struct Cyc_Warn_Exp_Warn_Warg_struct _T122;_T122.tag= 4;_T122.f1= e;_T9= _T122;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T122=_T9;void*_T123[2];_T123[0]= & _T121;_T123[1]= & _T122;_TA= _tag_fat(_T123,sizeof(void*),2);Cyc_Warn_impos2(_TA);}}goto _TL514;_TL513:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11F= _T121->f2;_TB= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T10D;_TC= & _TB->f3;_T11E= (struct Cyc_Absyn_VarargCallInfo**)_TC;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_List_List*es=_T11F;struct Cyc_Absyn_VarargCallInfo**vci=_T11E;
# 3212
intptr_t ok=(intptr_t)1;
struct Cyc_Absyn_Exp*fn_exp;{struct _try_env4E9 _T121;_T121.exit= 0;_T121.v0= & fn_exp;_T121.v1= & e;_TD= _try_body4E9;_TE= & _T121;_TF= _cyc_try(_TD,_TE);if(!_TF)goto _TL515;_T10= Cyc_Core_get_exn_thrown();{void*_T122=(void*)_T10;void*_T123;_T11= (char**)_T122;_T12= *_T11;_T13= Cyc_Core_Failure;if(_T12!=_T13)goto _TL517;
# 3218
ok= (intptr_t)0;
fn_exp= e;goto _LL5E;_TL517: _T123= _T122;{void*exn=_T123;_rethrow(exn);}_LL5E:;}goto _TL516;_TL515: _TL516:;}{
# 3222
struct Cyc_List_List*alias_arg_exps=0;_T14= ctx;_T15= te;_T16= loc;_T17= topt;_T18= e;_T19= e1;_T1A= es;_T1B= vci;_T1C= & alias_arg_exps;
t= Cyc_Tcexp_tcFnCall(_T14,_T15,_T16,_T17,_T18,_T19,_T1A,_T1B,_T1C);
if(alias_arg_exps==0)goto _TL519;_T1D= ok;if(!_T1D)goto _TL519;
alias_arg_exps= Cyc_List_imp_rev(alias_arg_exps);_T1E= 
Cyc_Tcexp_insert_alias_stmts(te,e,fn_exp,alias_arg_exps);if(!_T1E)goto _TL51B;
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,e);
return;_TL51B: goto _TL51A;_TL519: _TL51A: goto _LL0;}}_TL514:;case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11F= _T121->f2;}{struct Cyc_Core_Opt*nopt=_T120;struct Cyc_List_List*des=_T11F;
# 3164
Cyc_Tcexp_resolve_unresolved_mem(loc,topt,e,des);
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,e);
return;}case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T10D;_T11D= _T121->f1;}{union Cyc_Absyn_Cnst c=_T11D;_T1F= ctx;_T20= te;_T21= e;_T22= _T21->loc;_T23= topt;_T24= & c;_T25= (union Cyc_Absyn_Cnst*)_T24;_T26= e;
# 3169
t= Cyc_Tcexp_tcConst(_T1F,_T20,_T22,_T23,_T25,_T26);_T27= e;{
void*_T121=_T27->r;_T28= (int*)_T121;_T29= *_T28;if(_T29!=0)goto _TL51D;_T2A= e;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T122=_cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_T122->tag= 0;
# 3172
_T122->f1= c;_T2B= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T122;}_T2A->r= (void*)_T2B;goto _LL59;_TL51D: goto _LL59;_LL59:;}goto _LL0;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T10D;_T2C= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T10D;_T2D= & _T2C->f1;_T120= (void**)_T2D;}{void**b=_T120;
# 3179
t= Cyc_Tcexp_tcVar(ctx,te,loc,topt,e,b);goto _LL0;}case 2:
# 3182
 t= Cyc_Absyn_sint_type;goto _LL0;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T10D;_T11C= _T121->f1;_T120= _T121->f2;}{enum Cyc_Absyn_Primop p=_T11C;struct Cyc_List_List*es=_T120;_T2E= ctx;_T2F= te;_T30= e;_T31= _T30->loc;_T32= topt;_T33= & p;_T34= es;
# 3185
t= Cyc_Tcexp_tcPrimop(_T2E,_T2F,_T31,_T32,_T33,_T34);_T35= e;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T121=_cycalloc(sizeof(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct));_T121->tag= 3;
_T121->f1= p;_T121->f2= es;_T36= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T121;}_T35->r= (void*)_T36;goto _LL0;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11B= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T120;enum Cyc_Absyn_Incrementor i=_T11B;_T37= ctx;_T38= te;_T39= e;_T3A= _T39->loc;_T3B= topt;_T3C= e1;_T3D= i;
# 3190
t= Cyc_Tcexp_tcIncrement(_T37,_T38,_T3A,_T3B,_T3C,_T3D);goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11F= _T121->f2;_T11E= _T121->f3;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_Absyn_PrimopOpt*popt=_T11F;struct Cyc_Absyn_Exp*e2=_T11E;
# 3193
t= Cyc_Tcexp_tcAssignOp(ctx,te,loc,topt,e1,popt,e2);goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11F= _T121->f2;_T11E= _T121->f3;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_Absyn_Exp*e2=_T11F;struct Cyc_Absyn_Exp*e3=_T11E;_T3E= ctx;_T3F= te;_T40= e;_T41= _T40->loc;_T42= topt;_T43= e1;_T44= e2;_T45= e3;
# 3196
t= Cyc_Tcexp_tcConditional(_T3E,_T3F,_T41,_T42,_T43,_T44,_T45);goto _LL0;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11F= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_Absyn_Exp*e2=_T11F;_T46= ctx;_T47= te;_T48= e;_T49= _T48->loc;_T4A= e1;_T4B= e2;
# 3199
t= Cyc_Tcexp_tcAnd(_T46,_T47,_T49,_T4A,_T4B);goto _LL0;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11F= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_Absyn_Exp*e2=_T11F;_T4C= ctx;_T4D= te;_T4E= e;_T4F= _T4E->loc;_T50= e1;_T51= e2;
# 3202
t= Cyc_Tcexp_tcOr(_T4C,_T4D,_T4F,_T50,_T51);goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11F= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_Absyn_Exp*e2=_T11F;
# 3205
t= Cyc_Tcexp_tcSeqExp(ctx,te,loc,topt,e1,e2);goto _LL0;}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;}{struct Cyc_Absyn_Exp*e1=_T120;_T52= ctx;_T53= te;_T54= e;_T55= _T54->loc;_T56= topt;_T57= e1;
# 3233
t= Cyc_Tcexp_tcThrow(_T52,_T53,_T55,_T56,_T57);_T58= e;{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T121=_cycalloc(sizeof(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct));_T121->tag= 11;
_T121->f1= e1;_T121->f2= (intptr_t)1;_T59= (struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T121;}_T58->r= (void*)_T59;goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11F= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_List_List*ts=_T11F;_T5A= ctx;_T5B= te;_T5C= e;_T5D= _T5C->loc;_T5E= topt;_T5F= e1;_T60= ts;
# 3237
t= Cyc_Tcexp_tcInstantiate(_T5A,_T5B,_T5D,_T5E,_T5F,_T60);goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T10D;_T61= _T121->f1;_T120= (void*)_T61;_T11F= _T121->f2;_T11A= _T121->f3;_T119= _T121->f4;}{void*ct=_T120;struct Cyc_Absyn_Exp*e1=_T11F;intptr_t b=_T11A;enum Cyc_Absyn_Coercion c=_T119;_T62= ctx;_T63= te;_T64= e;_T65= _T64->loc;_T66= topt;_T67= ct;_T68= e1;_T69= & c;
# 3240
t= Cyc_Tcexp_tcCast(_T62,_T63,_T65,_T66,_T67,_T68,_T69);_T6A= e;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T121=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T121->tag= 14;
_T121->f1= ct;_T121->f2= e1;_T121->f3= b;_T121->f4= c;_T6B= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T121;}_T6A->r= (void*)_T6B;goto _LL0;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;}{struct Cyc_Absyn_Exp*e1=_T120;_T6C= ctx;_T6D= te;_T6E= e;_T6F= _T6E->loc;_T70= e;_T71= topt;_T72= e1;
# 3244
t= Cyc_Tcexp_tcAddress(_T6C,_T6D,_T6F,_T70,_T71,_T72);goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T10D;_T73= (struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T10D;_T74= & _T73->f1;_T120= (struct Cyc_Absyn_Exp**)_T74;_T11F= _T121->f2;_T75= (struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T10D;_T76= & _T75->f3;_T11E= (struct Cyc_Absyn_Exp**)_T76;}{struct Cyc_Absyn_Exp**rgn_handle=_T120;struct Cyc_Absyn_Exp*e1=_T11F;struct Cyc_Absyn_Exp**qual_hndl=_T11E;
# 3247
t= Cyc_Tcexp_tcNew(ctx,te,loc,topt,rgn_handle,qual_hndl,e,e1);goto _LL0;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;}{struct Cyc_Absyn_Exp*e1=_T120;_T120= 
# 3250
Cyc_Tcexp_tcExpNoPromote(ctx,te,0,e1);goto _LL2A;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T10D;_T77= _T121->f1;_T120= (void*)_T77;}_LL2A: {void*st=_T120;_T78= ctx;_T79= te;_T7A= e;_T7B= _T7A->loc;_T7C= topt;_T7D= st;
# 3252
t= Cyc_Tcexp_tcSizeof(_T78,_T79,_T7B,_T7C,_T7D);goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T10D;_T7E= _T121->f1;_T120= (void*)_T7E;_T11F= _T121->f2;}{void*ot=_T120;struct Cyc_List_List*fs=_T11F;_T7F= ctx;_T80= te;_T81= e;_T82= _T81->loc;_T83= topt;_T84= ot;_T85= fs;
# 3255
t= Cyc_Tcexp_tcOffsetof(_T7F,_T80,_T82,_T83,_T84,_T85);goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;}{struct Cyc_Absyn_Exp*e1=_T120;_T86= ctx;_T87= te;_T88= e;_T89= _T88->loc;_T8A= topt;_T8B= e;_T8C= e1;
# 3258
t= Cyc_Tcexp_tcDeref(_T86,_T87,_T89,_T8A,_T8B,_T8C);goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11F= _T121->f2;_T11A= _T121->f3;_T118= _T121->f4;}{struct Cyc_Absyn_Exp*e1=_T120;struct _fat_ptr*f=_T11F;intptr_t is_tagged=_T11A;intptr_t is_read=_T118;_T8D= ctx;_T8E= te;_T8F= e;_T90= _T8F->loc;_T91= topt;_T92= e1;_T93= f;_T94= & is_tagged;_T95= & is_read;
# 3261
t= Cyc_Tcexp_tcAggrMember(_T8D,_T8E,_T90,_T91,_T92,_T93,_T94,_T95);_T96= e;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T121=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T121->tag= 21;
_T121->f1= e1;_T121->f2= f;_T121->f3= is_tagged;_T121->f4= is_read;_T97= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T121;}_T96->r= (void*)_T97;goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11F= _T121->f2;_T98= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T10D;_T99= & _T98->f3;_T11E= (intptr_t*)_T99;_T9A= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T10D;_T9B= & _T9A->f4;_T117= (intptr_t*)_T9B;}{struct Cyc_Absyn_Exp*e1=_T120;struct _fat_ptr*f=_T11F;intptr_t*is_tagged=_T11E;intptr_t*is_read=_T117;
# 3265
t= Cyc_Tcexp_tcAggrArrow(ctx,te,loc,topt,e1,f,is_tagged,is_read);goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11F= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_Absyn_Exp*e2=_T11F;_T9C= ctx;_T9D= te;_T9E= e;_T9F= _T9E->loc;_TA0= topt;_TA1= e;_TA2= e1;_TA3= e2;
# 3268
t= Cyc_Tcexp_tcSubscript(_T9C,_T9D,_T9F,_TA0,_TA1,_TA2,_TA3);goto _LL0;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11F= _T121->f2;}{struct _tuple9*t1=_T120;struct Cyc_List_List*des=_T11F;
# 3271
t= Cyc_Tcexp_tcCompoundLit(ctx,te,loc,e,topt,t1,des);goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;}{struct Cyc_List_List*des=_T120;
# 3276
void**elt_topt=0;
struct Cyc_Absyn_Tqual*elt_tqopt=0;
intptr_t zero_term=(intptr_t)0;
if(topt==0)goto _TL51F;_TA4= topt;_TA5= *_TA4;{
void*_T121=Cyc_Absyn_compress(_TA5);void*_T122;void*_T123;void*_T124;_TA6= (int*)_T121;_TA7= *_TA6;if(_TA7!=5)goto _TL521;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T125=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T121;_TA8= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T121;_TA9= & _TA8->f1.elt_type;_T124= (void**)_TA9;_TAA= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T121;_TAB= & _TAA->f1.tq;_T123= (struct Cyc_Absyn_Tqual*)_TAB;_TAC= _T125->f1;_T122= _TAC.zero_term;}{void**et=(void**)_T124;struct Cyc_Absyn_Tqual*etq=(struct Cyc_Absyn_Tqual*)_T123;void*zt=_T122;
# 3282
elt_topt= et;
elt_tqopt= etq;_TAD= (intptr_t)0;_TAE= zt;
zero_term= Cyc_Tcutil_force_type2bool(_TAD,_TAE);goto _LL63;}_TL521: goto _LL63;_LL63:;}goto _TL520;_TL51F: _TL520:
# 3289
 t= Cyc_Tcexp_tcArray(ctx,te,loc,elt_topt,elt_tqopt,zero_term,des);goto _LL0;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;}{struct Cyc_Absyn_Stmt*s=_T120;
# 3292
t= Cyc_Tcexp_tcStmtExp(ctx,te,loc,topt,s);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11F= _T121->f2;_T11E= _T121->f3;_TAF= (struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T10D;_TB0= & _TAF->f4;_T117= (intptr_t*)_TB0;}{struct Cyc_Absyn_Vardecl*vd=_T120;struct Cyc_Absyn_Exp*e1=_T11F;struct Cyc_Absyn_Exp*e2=_T11E;intptr_t*b=(intptr_t*)_T117;_TB1= ctx;_TB2= te;_TB3= e;_TB4= _TB3->loc;_TB5= topt;_TB6= vd;_TB7= e1;_TB8= e2;_TB9= b;
# 3295
t= Cyc_Tcexp_tcComprehension(_TB1,_TB2,_TB4,_TB5,_TB6,_TB7,_TB8,_TB9);_TBA= e;{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T121=_cycalloc(sizeof(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct));_T121->tag= 26;
_T121->f1= vd;_T121->f2= e1;_T121->f3= e2;_TBC= b;_T121->f4= *_TBC;_TBB= (struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T121;}_TBA->r= (void*)_TBB;goto _LL0;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_TBD= _T121->f2;_T11F= (void*)_TBD;_TBE= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T10D;_TBF= & _TBE->f3;_T11E= (intptr_t*)_TBF;}{struct Cyc_Absyn_Exp*e1=_T120;void*t1=_T11F;intptr_t*b=_T11E;_TC0= ctx;_TC1= te;_TC2= e;_TC3= _TC2->loc;_TC4= topt;_TC5= e1;_TC6= t1;_TC7= b;
# 3299
t= Cyc_Tcexp_tcComprehensionNoinit(_TC0,_TC1,_TC3,_TC4,_TC5,_TC6,_TC7);_TC8= e;{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T121=_cycalloc(sizeof(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct));_T121->tag= 27;
_T121->f1= e1;_T121->f2= t1;_TCA= b;_T121->f3= *_TCA;_TC9= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T121;}_TC8->r= (void*)_TC9;goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T10D;_TCB= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T10D;_TCC= & _TCB->f1;_T120= (struct _tuple1**)_TCC;_TCD= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T10D;_TCE= & _TCD->f2;_T11F= (struct Cyc_List_List**)_TCE;_T116= _T121->f3;_TCF= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T10D;_TD0= & _TCF->f4;_T11E= (struct Cyc_Absyn_Aggrdecl**)_TD0;}{struct _tuple1**tn=_T120;struct Cyc_List_List**ts=(struct Cyc_List_List**)_T11F;struct Cyc_List_List*args=_T116;struct Cyc_Absyn_Aggrdecl**sd_opt=(struct Cyc_Absyn_Aggrdecl**)_T11E;
# 3303
t= Cyc_Tcexp_tcAggregate(ctx,te,loc,topt,tn,ts,args,sd_opt);goto _LL0;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T10D;_TD1= _T121->f1;_T120= (void*)_TD1;_T11A= _T121->f2;_T116= _T121->f3;}{void*t1=_T120;intptr_t is_tuple=_T11A;struct Cyc_List_List*des=_T116;_TD2= ctx;_TD3= te;_TD4= e;_TD5= _TD4->loc;_TD6= topt;_TD7= e;_TD8= & t1;_TD9= is_tuple;_TDA= des;
# 3306
t= Cyc_Tcexp_tcAnonStruct(_TD2,_TD3,_TD5,_TD6,_TD7,_TD8,_TD9,_TDA);_TDB= e;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T121=_cycalloc(sizeof(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct));_T121->tag= 29;
_T121->f1= t1;_T121->f2= is_tuple;_T121->f3= des;_TDC= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T121;}_TDB->r= (void*)_TDC;goto _LL0;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T115= _T121->f2;_T114= _T121->f3;}{struct Cyc_List_List*c=_T120;struct Cyc_Absyn_Datatypedecl*es=_T115;struct Cyc_Absyn_Datatypefield*td=_T114;_TDD= ctx;_TDE= te;_TDF= e;_TE0= _TDF->loc;_TE1= topt;_TE2= e;_TE3= c;_TE4= es;_TE5= td;
# 3310
t= Cyc_Tcexp_tcDatatype(_TDD,_TDE,_TE0,_TE1,_TE2,_TE3,_TE4,_TE5);_TE6= e;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T121=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct));_T121->tag= 30;
# 3312
_T121->f1= c;_T121->f2= es;_T121->f3= td;_TE7= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T121;}_TE6->r= (void*)_TE7;goto _LL0;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T113= _T121->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T120;struct Cyc_Absyn_Enumfield*ef=_T113;_TE8= ed;_TE9= _TE8->name;_TEA= ed;
# 3315
t= Cyc_Absyn_enum_type(_TE9,_TEA);goto _LL0;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T10D;_TEB= _T121->f1;_T120= (void*)_TEB;_T113= _T121->f2;}{void*t2=_T120;struct Cyc_Absyn_Enumfield*ef=_T113;
# 3318
t= t2;goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T10D;_TEC= _T121->f1;_T112= _TEC.mknd;_TED= _T121->f1;_T120= _TED.rgn;_TEE= _T121->f1;_T111= _TEE.aqual;_TEF= _T121->f1;_T110= _TEF.elt_type;_TF0= _T121->f1;_T10F= _TF0.num_elts;_TF1= _T121->f1;_T11A= _TF1.fat_result;_TF2= _T121->f1;_T118= _TF2.inline_call;}{enum Cyc_Absyn_MallocKind mknd=_T112;struct Cyc_Absyn_Exp*ropt=_T120;struct Cyc_Absyn_Exp*aqopt=_T111;void**elt_t=_T110;struct Cyc_Absyn_Exp*num_e=_T10F;intptr_t fat_result=_T11A;intptr_t num_elts_is_1=_T118;_TF3= ctx;_TF4= te;_TF5= e;_TF6= _TF5->loc;_TF7= topt;_TF8= & ropt;_TF9= & aqopt;_TFA= & elt_t;_TFB= & num_e;_TFC= & mknd;_TFD= & fat_result;
# 3321
t= Cyc_Tcexp_tcMalloc(_TF3,_TF4,_TF6,_TF7,_TF8,_TF9,_TFA,_TFB,_TFC,_TFD);_TFE= e;{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T121=_cycalloc(sizeof(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct));_T121->tag= 33;
_T121->f1.mknd= mknd;_T121->f1.rgn= ropt;_T121->f1.aqual= aqopt;_T121->f1.elt_type= elt_t;_T121->f1.num_elts= num_e;_T121->f1.fat_result= fat_result;_T121->f1.inline_call= num_elts_is_1;_TFF= (struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T121;}_TFE->r= (void*)_TFF;goto _LL0;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T111= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_Absyn_Exp*e2=_T111;
# 3325
t= Cyc_Tcexp_tcSwap(ctx,te,loc,topt,e1,e2);goto _LL0;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T10E= _T121->f2;}{struct Cyc_Absyn_Exp*e=_T120;struct _fat_ptr*f=_T10E;
# 3328
t= Cyc_Tcexp_tcTagcheck(ctx,te,loc,topt,e,f);goto _LL0;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;}{struct Cyc_Absyn_Exp*e1=_T120;
# 3331
t= Cyc_Tcexp_tcExp(ctx,te,topt,e1);goto _LL0;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;_T11A= _T121->f2;}{struct Cyc_Absyn_Exp*e=_T120;intptr_t static_only=_T11A;
# 3334
t= Cyc_Tcexp_tcAssert(ctx,te,loc,e,static_only);goto _LL0;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T10D;_T120= _T121->f1;}{struct Cyc_Absyn_Exp*e=_T120;_T100= ctx;_T101= te;_T102= loc;_T103= e;_T104= (intptr_t)1;
# 3337
t= Cyc_Tcexp_tcAssert(_T100,_T101,_T102,_T103,_T104);goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T10D;_T105= _T121->f1;_T120= (void*)_T105;}{void*t2=_T120;_T106= te;_T107= _T106->allow_valueof;
# 3340
if(_T107)goto _TL523;else{goto _TL525;}
_TL525:{struct Cyc_Warn_String_Warn_Warg_struct _T121;_T121.tag= 0;({__typeof__(_tag_fat("valueof(-) can only occur within types",sizeof(char),39U))_T122=_tag_fat("valueof(-) can only occur within types",sizeof(char),39U);_T121.f1= _T122;});_T108= _T121;}{struct Cyc_Warn_String_Warn_Warg_struct _T121=_T108;void*_T122[1];_T122[0]= & _T121;_T109= e;_T10A= _T109->loc;_T10B= _tag_fat(_T122,sizeof(void*),1);Cyc_Warn_err2(_T10A,_T10B);}goto _TL524;_TL523: _TL524:
# 3348
 t= Cyc_Absyn_sint_type;goto _LL0;}default:
# 3352
 t= Cyc_Absyn_void_type;goto _LL0;}_LL0:;}_T10C= e;
# 3355
_T10C->topt= t;}}
