#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 119 "./cyclone/library/std/core.h"
void*Cyc_Core_snd(struct _tuple0*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;intptr_t is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;intptr_t is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;uintptr_t loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct{int tag;int f1;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct{int tag;struct _fat_ptr f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;void*f4;const char*f5;const char*f6;intptr_t f7;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct{int tag;struct Cyc_List_List*f1;uintptr_t f2;};struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct{int tag;struct Cyc_List_List*f1;intptr_t f2;struct Cyc_Absyn_VarargInfo*f3;void*f4;struct Cyc_List_List*f5;struct Cyc_List_List*f6;struct Cyc_Absyn_Exp*f7;struct Cyc_Absyn_Exp*f8;struct Cyc_Absyn_Exp*f9;struct Cyc_Absyn_Exp*f10;};struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct{int tag;void*f1;uintptr_t f2;};struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;uintptr_t f3;};struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_Absyn_PtrAtts f1;struct Cyc_Absyn_Tqual f2;};struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct{int tag;void*f1;};struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_List_List*f1;uintptr_t f2;intptr_t f3;};struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct{int tag;uintptr_t f1;struct Cyc_List_List*f2;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple7 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 602
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 637
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct{int tag;struct _fat_ptr*f1;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 677
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;intptr_t fat_result;intptr_t inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;intptr_t f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;intptr_t f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;intptr_t f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct{int tag;intptr_t f1;struct _fat_ptr f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;intptr_t f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple10{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple10 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple10 f2;struct _tuple10 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple10 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;intptr_t f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;intptr_t f4;};struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct{int tag;enum Cyc_Absyn_Sign f1;int f2;};struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct{int tag;char f1;};struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct{int tag;struct _tuple1*f1;};struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;intptr_t f3;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 856
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct _tuple11{uintptr_t f0;struct Cyc_List_List*f1;};struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct _tuple11*f4;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
# 1066
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1072
void*Cyc_Absyn_compress(void*);
# 1076
intptr_t Cyc_Absyn_type2bool(intptr_t,void*);
# 1085
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1177
union Cyc_Absyn_Cnst Cyc_Absyn_Long_c(enum Cyc_Absyn_Sign,long long);
union Cyc_Absyn_Cnst Cyc_Absyn_LongLong_c(enum Cyc_Absyn_Sign,long long);
# 1211
struct Cyc_Absyn_Exp*Cyc_Absyn_times_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1239
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,uintptr_t);struct _tuple12{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;};
# 1348
struct _tuple12 Cyc_Absyn_aggr_kinded_name(union Cyc_Absyn_AggrInfo);
# 1356
struct _tuple1*Cyc_Absyn_binding2qvar(void*);struct Cyc___cycFILE;
# 51 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stdout;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 104
extern int Cyc_fputc(int,struct Cyc___cycFILE*);
# 276
extern int Cyc_file_string_write(struct Cyc___cycFILE*,struct _fat_ptr,int,int);struct Cyc_Absynpp_Params{intptr_t expand_typedefs;intptr_t qvar_to_Cids;intptr_t add_cyc_prefix;intptr_t decls_first;intptr_t rewrite_temp_tvars;intptr_t print_all_tvars;intptr_t print_all_kinds;intptr_t print_all_effects;intptr_t print_using_stmts;intptr_t print_externC_stmts;intptr_t print_full_evars;intptr_t print_zeroterm;intptr_t generate_line_directives;intptr_t use_curr_namespace;struct Cyc_List_List*curr_namespace;intptr_t gen_clean_cyclone;};
# 54 "cyclone/library/compiler/absynpp.h"
void Cyc_Absynpp_set_params(struct Cyc_Absynpp_Params*);
# 62
struct _fat_ptr Cyc_Absynpp_longlong2string(unsigned long long);
# 65
struct _fat_ptr Cyc_Absynpp_kind2string(struct Cyc_Absyn_Kind*);
struct _fat_ptr Cyc_Absynpp_attribute2string(void*);
# 68
struct _fat_ptr Cyc_Absynpp_cnst2string(union Cyc_Absyn_Cnst);
# 81
intptr_t Cyc_Absynpp_is_not_compared(enum Cyc_Absyn_Primop,struct Cyc_List_List*);
# 83
extern struct _fat_ptr*Cyc_Absynpp_cyc_stringptr;
int Cyc_Absynpp_exp_prec(struct Cyc_Absyn_Exp*);
struct _fat_ptr Cyc_Absynpp_char_escape(unsigned char);
struct _fat_ptr Cyc_Absynpp_string_escape(struct _fat_ptr);
struct _fat_ptr Cyc_Absynpp_prim2str(enum Cyc_Absyn_Primop);
intptr_t Cyc_Absynpp_is_declaration(struct Cyc_Absyn_Stmt*);struct _tuple13{struct Cyc_Absyn_Tqual f0;void*f1;struct Cyc_List_List*f2;};
struct _tuple13 Cyc_Absynpp_to_tms(struct _RegionHandle*,struct Cyc_Absyn_Tqual,void*);
# 27 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct Cyc_Atts_Stdcall_att_val;
extern struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct Cyc_Atts_Cdecl_att_val;
extern struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct Cyc_Atts_Fastcall_att_val;
# 36
extern struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct Cyc_Atts_Unused_att_val;struct _tuple14{unsigned f0;intptr_t f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 94 "cyclone/library/compiler/flags.h"
enum Cyc_Flags_C_Compilers{Cyc_Flags_Gcc_c =0U,Cyc_Flags_Vc_c =1U};
# 98
extern enum Cyc_Flags_C_Compilers Cyc_Flags_c_compiler;
# 97 "cyclone/library/compiler/kinds.h"
void*Cyc_Kinds_compress_kb(void*);struct _tuple15{struct _fat_ptr f0;unsigned f1;};
# 25 "cyclone/library/compiler/lex.h"
extern struct _tuple15 Cyc_Lex_xlate_pos(uintptr_t);struct Cyc___cycFILE;
# 96 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stdout;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 165
extern int Cyc_fputc(int,struct Cyc___cycFILE*);
# 369
extern int Cyc_file_string_write(struct Cyc___cycFILE*,struct _fat_ptr,int,int);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 52
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 83
extern intptr_t Cyc_Dict_member(struct Cyc_Dict_Dict,void*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 100
extern struct Cyc_Dict_Dict Cyc_Dict_singleton(const struct _CycFn*,void*,void*);
# 40 "cyclone/library/compiler/absyndump.cyc"
static intptr_t Cyc_Absyndump_expand_typedefs;
# 44
static intptr_t Cyc_Absyndump_qvar_to_Cids;
# 47
static intptr_t Cyc_Absyndump_add_cyc_prefix;
# 50
static intptr_t Cyc_Absyndump_generate_line_directives;static char _TmpG0[14U]="__NoCycPrefix";
# 52
static struct _fat_ptr Cyc_Absyndump_nocyc_str={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 14U};
static struct _fat_ptr*Cyc_Absyndump_nocyc_strptr=(struct _fat_ptr*)& Cyc_Absyndump_nocyc_str;
# 55
void Cyc_Absyndump_set_params(struct Cyc_Absynpp_Params*fs){struct Cyc_Absynpp_Params*_T0;struct Cyc_Absynpp_Params*_T1;struct Cyc_Absynpp_Params*_T2;struct Cyc_Absynpp_Params*_T3;_T0= fs;
Cyc_Absyndump_expand_typedefs= _T0->expand_typedefs;_T1= fs;
Cyc_Absyndump_qvar_to_Cids= _T1->qvar_to_Cids;_T2= fs;
Cyc_Absyndump_add_cyc_prefix= _T2->add_cyc_prefix;_T3= fs;
Cyc_Absyndump_generate_line_directives= _T3->generate_line_directives;
# 71 "cyclone/library/compiler/absyndump.cyc"
Cyc_Absynpp_set_params(fs);}
# 74
static void Cyc_Absyndump_dumptyp(void*);
static void Cyc_Absyndump_dumpntyp(void*);
static void Cyc_Absyndump_dumpexp(struct Cyc_Absyn_Exp*);
static void Cyc_Absyndump_dumpexp_prec(intptr_t,struct Cyc_Absyn_Exp*);
static void Cyc_Absyndump_dumppat(struct Cyc_Absyn_Pat*);
static void Cyc_Absyndump_dumpstmt(struct Cyc_Absyn_Stmt*,intptr_t,struct Cyc_Dict_Dict);
static void Cyc_Absyndump_dumpvardecl(struct Cyc_Absyn_Vardecl*,uintptr_t,intptr_t);
static void Cyc_Absyndump_dump_aggrdecl(struct Cyc_Absyn_Aggrdecl*);
static void Cyc_Absyndump_dump_enumdecl(struct Cyc_Absyn_Enumdecl*);
static void Cyc_Absyndump_dump_datatypedecl(struct Cyc_Absyn_Datatypedecl*);
static void Cyc_Absyndump_dumpdecl(struct Cyc_Absyn_Decl*);
static void Cyc_Absyndump_dumptms(intptr_t,struct Cyc_List_List*,const struct _CycFn*,void*);
static void Cyc_Absyndump_dumptqtd(struct Cyc_Absyn_Tqual,void*,const struct _CycFn*,void*);
static void Cyc_Absyndump_dumpaggrfields(struct Cyc_List_List*);
static void Cyc_Absyndump_dumpenumfields(struct Cyc_List_List*);
# 96
struct Cyc___cycFILE**Cyc_Absyndump_dump_file=& Cyc_stdout;
static char Cyc_Absyndump_prev_char='x';extern int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);int  __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Absyn_qvar_cmp((struct _tuple1*)a0,(struct _tuple1*)a1);}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};
# 99
static struct Cyc_Dict_Dict Cyc_Absyndump_mt_set (void){const struct _CycFn*_T0;struct Cyc_Dict_Dict*_T1;struct Cyc_Dict_Dict _T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;
static struct Cyc_Dict_Dict*mt_set_value=0;
# 102
if(mt_set_value!=0)goto _TL0;_T0= & Cyc_Absyn_qvar_cmp__fn;{
struct Cyc_Dict_Dict s=Cyc_Dict_empty(_T0);{struct Cyc_Dict_Dict*_T5=_cycalloc(sizeof(struct Cyc_Dict_Dict));
*_T5= s;_T1= (struct Cyc_Dict_Dict*)_T5;}mt_set_value= _T1;_T2= s;
return _T2;}_TL0: _T3= mt_set_value;_T4= *_T3;
# 108
return _T4;}
# 111
static intptr_t Cyc_Absyndump_need_space_before (void){char _T0;int _T1;intptr_t _T2;intptr_t _T3;_T0= Cyc_Absyndump_prev_char;_T1= (int)_T0;switch(_T1){case 123: goto _LL4;case 125: _LL4: goto _LL6;case 40: _LL6: goto _LL8;case 41: _LL8: goto _LLA;case 91: _LLA: goto _LLC;case 93: _LLC: goto _LLE;case 59: _LLE: goto _LL10;case 44: _LL10: goto _LL12;case 61: _LL12: goto _LL14;case 63: _LL14: goto _LL16;case 33: _LL16: goto _LL18;case 32: _LL18: goto _LL1A;case 10: _LL1A: goto _LL1C;case 42: _LL1C: _T2= (intptr_t)0;
# 127
return _T2;default: _T3= (intptr_t)1;
# 129
return _T3;};}
# 133
static void Cyc_Absyndump_dump(struct _fat_ptr s){unsigned long _T0;intptr_t _T1;struct Cyc___cycFILE**_T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;const char*_T7;unsigned _T8;int _T9;struct Cyc___cycFILE**_TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;unsigned _TD;int _TE;_T0= 
Cyc_strlen(s);{unsigned sz=(unsigned)_T0;
# 145 "cyclone/library/compiler/absyndump.cyc"
if(sz < 1U)goto _TL3;_T1= 
Cyc_Absyndump_need_space_before();if(!_T1)goto _TL5;_T2= Cyc_Absyndump_dump_file;_T3= *_T2;
Cyc_fputc(32,_T3);goto _TL6;_TL5: _TL6: _T4= s;_T5= _T4.curr;_T6= (const char*)_T5;_T7= 
_check_null(_T6);_T8= sz - 1U;_T9= (int)_T8;Cyc_Absyndump_prev_char= _T7[_T9];_TA= Cyc_Absyndump_dump_file;_TB= *_TA;_TC= s;_TD= sz;_TE= (int)_TD;
Cyc_file_string_write(_TB,_TC,0,_TE);goto _TL4;_TL3: _TL4:;}}
# 153
static void Cyc_Absyndump_dump_nospace(struct _fat_ptr s){unsigned long _T0;struct Cyc___cycFILE**_T1;struct Cyc___cycFILE*_T2;struct _fat_ptr _T3;int _T4;struct _fat_ptr _T5;unsigned char*_T6;const char*_T7;const char*_T8;int _T9;_T0= 
Cyc_strlen(s);{int sz=(int)_T0;
# 159
if(sz < 1)goto _TL7;_T1= Cyc_Absyndump_dump_file;_T2= *_T1;_T3= s;_T4= sz;
Cyc_file_string_write(_T2,_T3,0,_T4);_T5= s;_T6= _T5.curr;_T7= (const char*)_T6;_T8= 
_check_null(_T7);_T9= sz - 1;Cyc_Absyndump_prev_char= _T8[_T9];goto _TL8;_TL7: _TL8:;}}
# 165
static void Cyc_Absyndump_dump_char(int c){int _T0;struct Cyc___cycFILE**_T1;struct Cyc___cycFILE*_T2;int _T3;_T0= c;_T1= Cyc_Absyndump_dump_file;_T2= *_T1;
# 170
Cyc_fputc(_T0,_T2);_T3= c;
Cyc_Absyndump_prev_char= (char)_T3;}static char _TmpG1[1U]="";
# 174
static void Cyc_Absyndump_dumploc(uintptr_t loc){intptr_t _T0;uintptr_t _T1;uintptr_t _T2;uintptr_t _T3;unsigned _T4;uintptr_t _T5;uintptr_t _T6;struct _fat_ptr _T7;unsigned char*_T8;char*_T9;struct _fat_ptr _TA;unsigned char*_TB;char*_TC;struct _fat_ptr _TD;unsigned char*_TE;char*_TF;struct _fat_ptr _T10;unsigned char*_T11;char*_T12;struct _fat_ptr _T13;unsigned char*_T14;char*_T15;unsigned _T16;unsigned _T17;struct Cyc___cycFILE**_T18;struct Cyc___cycFILE*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;unsigned char*_T1D;char*_T1E;struct _fat_ptr _T1F;unsigned char*_T20;char*_T21;struct Cyc_Int_pa_PrintArg_struct _T22;unsigned _T23;struct Cyc___cycFILE**_T24;struct Cyc___cycFILE*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc_Int_pa_PrintArg_struct _T28;unsigned _T29;struct Cyc_String_pa_PrintArg_struct _T2A;struct Cyc___cycFILE**_T2B;struct Cyc___cycFILE*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;
static struct _fat_ptr last_file={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 1U};
static unsigned last_line=0U;
static unsigned last_loc=0U;_T0= Cyc_Absyndump_generate_line_directives;
# 179
if(_T0)goto _TL9;else{goto _TLB;}
_TLB: return;_TL9: _T1= loc;_T2= (uintptr_t)0;
if(_T1==_T2)goto _TLE;else{goto _TLF;}_TLF: _T3= loc;_T4= last_loc;_T5= (uintptr_t)_T4;if(_T3==_T5)goto _TLE;else{goto _TLC;}
_TLE: return;_TLC: _T6= loc;
last_loc= (unsigned)_T6;{
# 187
struct _tuple15 _T2F=Cyc_Lex_xlate_pos(loc);unsigned _T30;struct _fat_ptr _T31;_T31= _T2F.f0;_T30= _T2F.f1;{struct _fat_ptr f=_T31;unsigned d=_T30;_T7= f;_T8= _T7.curr;_T9= (char*)_T8;
if(_T9==0)goto _TL12;else{goto _TL13;}_TL13: _TA= f;_TB= _TA.curr;_TC= (char*)_TB;_TD= last_file;_TE= _TD.curr;_TF= (char*)_TE;if(_TC==_TF)goto _TL14;else{goto _TL10;}_TL14: if(d==last_line)goto _TL12;else{goto _TL10;}
_TL12: return;_TL10: _T10= f;_T11= _T10.curr;_T12= (char*)_T11;_T13= last_file;_T14= _T13.curr;_T15= (char*)_T14;
if(_T12!=_T15)goto _TL15;_T16= d;_T17= last_line + 1U;if(_T16!=_T17)goto _TL15;_T18= Cyc_Absyndump_dump_file;_T19= *_T18;_T1A= 
_tag_fat("\n",sizeof(char),2U);_T1B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T19,_T1A,_T1B);goto _TL16;
_TL15: _T1C= f;_T1D= _T1C.curr;_T1E= (char*)_T1D;_T1F= last_file;_T20= _T1F.curr;_T21= (char*)_T20;if(_T1E!=_T21)goto _TL17;{struct Cyc_Int_pa_PrintArg_struct _T32;_T32.tag= 1;_T23= d;
_T32.f1= (int)_T23;_T22= _T32;}{struct Cyc_Int_pa_PrintArg_struct _T32=_T22;void*_T33[1];_T33[0]= & _T32;_T24= Cyc_Absyndump_dump_file;_T25= *_T24;_T26= _tag_fat("\n# %d\n",sizeof(char),7U);_T27= _tag_fat(_T33,sizeof(void*),1);Cyc_fprintf(_T25,_T26,_T27);}goto _TL18;
# 195
_TL17:{struct Cyc_Int_pa_PrintArg_struct _T32;_T32.tag= 1;_T29= d;_T32.f1= (int)_T29;_T28= _T32;}{struct Cyc_Int_pa_PrintArg_struct _T32=_T28;{struct Cyc_String_pa_PrintArg_struct _T33;_T33.tag= 0;_T33.f1= f;_T2A= _T33;}{struct Cyc_String_pa_PrintArg_struct _T33=_T2A;void*_T34[2];_T34[0]= & _T32;_T34[1]= & _T33;_T2B= Cyc_Absyndump_dump_file;_T2C= *_T2B;_T2D= _tag_fat("\n# %d %s\n",sizeof(char),10U);_T2E= _tag_fat(_T34,sizeof(void*),2);Cyc_fprintf(_T2C,_T2D,_T2E);}}_TL18: _TL16:
# 199
 last_file= f;
last_line= d;}}}
# 207
static void Cyc_Absyndump_dump_str(struct _fat_ptr*s){struct _fat_ptr*_T0;struct _fat_ptr _T1;_T0= s;_T1= *_T0;Cyc_Absyndump_dump(_T1);}
# 209
static void Cyc_Absyndump_dump_str_nospace(struct _fat_ptr*s){struct _fat_ptr*_T0;struct _fat_ptr _T1;_T0= s;_T1= *_T0;Cyc_Absyndump_dump_nospace(_T1);}
# 211
static void Cyc_Absyndump_dump_semi (void){Cyc_Absyndump_dump_char(59);}
# 213
static void Cyc_Absyndump_dump_sep(const struct _CycFn*f,struct Cyc_List_List*l,struct _fat_ptr sep){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*);struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;void(*_T7)(void);void(*_T8)(const struct _CycFn*self,void*);struct Cyc_List_List*_T9;void*_TA;
if(l!=0)goto _TL19;
return;_TL19:
 _TL1E: _T0= _check_null(l);_T1= _T0->tl;if(_T1!=0)goto _TL1C;else{goto _TL1D;}
_TL1C:{const struct _CycFn*_TB=f;_T2= _TB->call;_T3= (void(*)(const struct _CycFn*self,void*))_T2;_T4= l;_T5= _T4->hd;_T3(_TB,_T5);}
Cyc_Absyndump_dump_nospace(sep);_T6= l;
# 216
l= _T6->tl;goto _TL1E;_TL1D: {const struct _CycFn*_TB=f;_T7= _TB->call;_T8= (void(*)(const struct _CycFn*self,void*))_T7;_T9= l;_TA= _T9->hd;_T8(_TB,_TA);}}
# 223
static void Cyc_Absyndump_dump_sep_c(const struct _CycFn*f,void*env,struct Cyc_List_List*l,struct _fat_ptr sep){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,void*);void*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_List_List*_T7;void(*_T8)(void);void(*_T9)(const struct _CycFn*self,void*,void*);void*_TA;struct Cyc_List_List*_TB;void*_TC;
if(l!=0)goto _TL1F;
return;_TL1F:
 _TL24: _T0= _check_null(l);_T1= _T0->tl;if(_T1!=0)goto _TL22;else{goto _TL23;}
_TL22:{const struct _CycFn*_TD=f;_T2= _TD->call;_T3= (void(*)(const struct _CycFn*self,void*,void*))_T2;_T4= env;_T5= l;_T6= _T5->hd;_T3(_TD,_T4,_T6);}
Cyc_Absyndump_dump_nospace(sep);_T7= l;
# 226
l= _T7->tl;goto _TL24;_TL23: {const struct _CycFn*_TD=f;_T8= _TD->call;_T9= (void(*)(const struct _CycFn*self,void*,void*))_T8;_TA= env;_TB= l;_TC= _TB->hd;_T9(_TD,_TA,_TC);}}
# 233
static void Cyc_Absyndump_group(const struct _CycFn*f,struct Cyc_List_List*l,struct _fat_ptr start,struct _fat_ptr end,struct _fat_ptr sep){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;
# 235
Cyc_Absyndump_dump_nospace(start);_T0= f;_T1= l;_T2= sep;
Cyc_Absyndump_dump_sep(_T0,_T1,_T2);
Cyc_Absyndump_dump_nospace(end);}
# 240
static void Cyc_Absyndump_group_c(const struct _CycFn*f,void*env,struct Cyc_List_List*l,struct _fat_ptr start,struct _fat_ptr end,struct _fat_ptr sep){const struct _CycFn*_T0;void*_T1;struct Cyc_List_List*_T2;struct _fat_ptr _T3;
# 242
Cyc_Absyndump_dump_nospace(start);_T0= f;_T1= env;_T2= l;_T3= sep;
Cyc_Absyndump_dump_sep_c(_T0,_T1,_T2,_T3);
Cyc_Absyndump_dump_nospace(end);}
# 247
static void Cyc_Absyndump_egroup(const struct _CycFn*f,struct Cyc_List_List*l,struct _fat_ptr start,struct _fat_ptr end,struct _fat_ptr sep){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;
# 249
if(l==0)goto _TL25;_T0= f;_T1= l;_T2= start;_T3= end;_T4= sep;
Cyc_Absyndump_group(_T0,_T1,_T2,_T3,_T4);goto _TL26;_TL25: _TL26:;}
# 253
static void Cyc_Absyndump_ignore(void*x){;}static void Cyc_Absyndump_dump_str_nospace(struct _fat_ptr*);static void Cyc_Absyndump_dump_str_nospace__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dump_str_nospace((struct _fat_ptr*)a0);}static const struct _CycFn Cyc_Absyndump_dump_str_nospace__fn={(void(*)(void))Cyc_Absyndump_dump_str_nospace__entry,(void(*)(void))Cyc_Absyndump_dump_str_nospace};
# 255
static void Cyc_Absyndump_dumpqvar(struct _tuple1*v){struct _tuple1*_T0;struct _tuple1 _T1;struct _union_Nmspace_C_n _T2;unsigned _T3;struct _union_Nmspace_Rel_n _T4;struct _union_Nmspace_C_n _T5;struct _union_Nmspace_Abs_n _T6;intptr_t _T7;intptr_t _T8;intptr_t _T9;struct _fat_ptr _TA;intptr_t _TB;struct Cyc_List_List*_TC;uintptr_t _TD;struct Cyc_List_List*_TE;void*_TF;struct _fat_ptr*_T10;struct _fat_ptr*_T11;int _T12;struct Cyc_List_List*_T13;struct _fat_ptr**_T14;struct _fat_ptr*_T15;struct _fat_ptr _T16;const struct _CycFn*_T17;struct Cyc_List_List*_T18;struct _fat_ptr _T19;struct _tuple1*_T1A;struct _tuple1 _T1B;struct _fat_ptr*_T1C;struct _fat_ptr _T1D;
struct Cyc_List_List*nsl=0;
struct _fat_ptr**prefix=0;_T0= v;_T1= *_T0;{
# 259
union Cyc_Absyn_Nmspace _T1E=_T1.f0;struct Cyc_List_List*_T1F;_T2= _T1E.C_n;_T3= _T2.tag;switch(_T3){case 4: goto _LL0;case 2: _T4= _T1E.Rel_n;_T1F= _T4.val;{struct Cyc_List_List*x=_T1F;
# 263
nsl= x;goto _LL0;}case 3: _T5= _T1E.C_n;_T1F= _T5.val;{struct Cyc_List_List*x=_T1F;goto _LL0;}default: _T6= _T1E.Abs_n;_T1F= _T6.val;{struct Cyc_List_List*x=_T1F;_T7= Cyc_Absyndump_qvar_to_Cids;
# 268
if(_T7)goto _TL2A;else{goto _TL2B;}_TL2B: _T8= Cyc_Absyndump_add_cyc_prefix;if(_T8)goto _TL2A;else{goto _TL28;}
_TL2A: prefix= & Cyc_Absynpp_cyc_stringptr;goto _TL29;_TL28: _TL29:
 nsl= x;goto _LL0;}}_LL0:;}_T9= 
# 274
Cyc_Absyndump_need_space_before();if(!_T9)goto _TL2C;
Cyc_Absyndump_dump_char(32);goto _TL2D;_TL2C: _TL2D: _TB= Cyc_Absyndump_qvar_to_Cids;
# 277
if(!_TB)goto _TL2E;_TA= _tag_fat("_",sizeof(char),2U);goto _TL2F;_TL2E: _TA= _tag_fat("::",sizeof(char),3U);_TL2F: {struct _fat_ptr sep=_TA;_TC= nsl;_TD= (uintptr_t)_TC;
# 279
if(!_TD)goto _TL30;_TE= nsl;_TF= _TE->hd;_T10= (struct _fat_ptr*)_TF;_T11= Cyc_Absyndump_nocyc_strptr;_T12= Cyc_strptrcmp(_T10,_T11);if(_T12)goto _TL30;else{goto _TL32;}
_TL32: _T13= nsl;nsl= _T13->tl;
prefix= 0;goto _TL31;_TL30: _TL31:
# 284
 if(prefix==0)goto _TL33;_T14= prefix;_T15= *_T14;_T16= *_T15;
Cyc_Absyndump_dump_nospace(_T16);
Cyc_Absyndump_dump_nospace(sep);goto _TL34;_TL33: _TL34:
# 289
 if(nsl==0)goto _TL35;_T17= & Cyc_Absyndump_dump_str_nospace__fn;_T18= nsl;_T19= sep;
Cyc_Absyndump_dump_sep(_T17,_T18,_T19);
Cyc_Absyndump_dump_nospace(sep);goto _TL36;_TL35: _TL36: _T1A= v;_T1B= *_T1A;_T1C= _T1B.f1;_T1D= *_T1C;
# 294
Cyc_Absyndump_dump_nospace(_T1D);}}
# 297
static void Cyc_Absyndump_dumptq(struct Cyc_Absyn_Tqual tq){struct Cyc_Absyn_Tqual _T0;intptr_t _T1;struct _fat_ptr _T2;struct Cyc_Absyn_Tqual _T3;intptr_t _T4;struct _fat_ptr _T5;struct Cyc_Absyn_Tqual _T6;intptr_t _T7;struct _fat_ptr _T8;_T0= tq;_T1= _T0.q_restrict;
if(!_T1)goto _TL37;_T2= 
_tag_fat("restrict",sizeof(char),9U);Cyc_Absyndump_dump(_T2);goto _TL38;_TL37: _TL38: _T3= tq;_T4= _T3.q_volatile;
if(!_T4)goto _TL39;_T5= 
_tag_fat("volatile",sizeof(char),9U);Cyc_Absyndump_dump(_T5);goto _TL3A;_TL39: _TL3A: _T6= tq;_T7= _T6.print_const;
if(!_T7)goto _TL3B;_T8= 
_tag_fat("const",sizeof(char),6U);Cyc_Absyndump_dump(_T8);goto _TL3C;_TL3B: _TL3C:;}
# 306
static void Cyc_Absyndump_dumpscope(enum Cyc_Absyn_Scope sc){enum Cyc_Absyn_Scope _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;_T0= sc;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Static: _T2= 
# 309
_tag_fat("static",sizeof(char),7U);Cyc_Absyndump_dump(_T2);goto _LL0;case Cyc_Absyn_Public: goto _LL0;case Cyc_Absyn_Extern: _T3= 
# 314
_tag_fat("extern",sizeof(char),7U);Cyc_Absyndump_dump(_T3);goto _LL0;case Cyc_Absyn_ExternC: _T4= 
# 317
_tag_fat("extern \"C\"",sizeof(char),11U);Cyc_Absyndump_dump(_T4);goto _LL0;case Cyc_Absyn_Abstract: _T5= 
# 320
_tag_fat("abstract",sizeof(char),9U);Cyc_Absyndump_dump(_T5);goto _LL0;case Cyc_Absyn_Register: _T6= 
# 323
_tag_fat("register",sizeof(char),9U);Cyc_Absyndump_dump(_T6);goto _LL0;default: goto _LL0;}_LL0:;}
# 330
static void Cyc_Absyndump_dumpaggr_kind(enum Cyc_Absyn_AggrKind k){enum Cyc_Absyn_AggrKind _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;_T0= k;if(_T0!=Cyc_Absyn_StructA)goto _TL3E;_T1= 
# 333
_tag_fat("struct",sizeof(char),7U);Cyc_Absyndump_dump(_T1);goto _LL0;_TL3E: _T2= 
# 336
_tag_fat("union",sizeof(char),6U);Cyc_Absyndump_dump(_T2);goto _LL0;_LL0:;}
# 341
static void Cyc_Absyndump_dumpkind(struct Cyc_Absyn_Kind*ka){struct _fat_ptr _T0;_T0= Cyc_Absynpp_kind2string(ka);Cyc_Absyndump_dump(_T0);}static void Cyc_Absyndump_dumptyp(void*);static void Cyc_Absyndump_dumptyp__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumptyp(a0);}static const struct _CycFn Cyc_Absyndump_dumptyp__fn={(void(*)(void))Cyc_Absyndump_dumptyp__entry,(void(*)(void))Cyc_Absyndump_dumptyp};
# 343
static void Cyc_Absyndump_dumptps(struct Cyc_List_List*ts){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T0= & Cyc_Absyndump_dumptyp__fn;_T1= ts;_T2= _tag_fat("<",sizeof(char),2U);_T3= _tag_fat(">",sizeof(char),2U);_T4= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T0,_T1,_T2,_T3,_T4);}
# 345
static void Cyc_Absyndump_dumptvar(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;char _T5;int _T6;struct _fat_ptr _T7;struct Cyc_Absyn_Tvar*_T8;void*_T9;int*_TA;unsigned _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;_T0= tv;_T1= _T0->name;{
struct _fat_ptr n=*_T1;_T2= n;_T3= _check_fat_subscript(_T2,sizeof(char),0);_T4= (const char*)_T3;_T5= *_T4;_T6= (int)_T5;
# 348
if(_T6!=35)goto _TL40;_T7= 
_tag_fat("`G",sizeof(char),3U);Cyc_Absyndump_dump(_T7);_T8= tv;_T9= _T8->kind;{
void*_TF=Cyc_Kinds_compress_kb(_T9);struct Cyc_Absyn_Kind*_T10;_TA= (int*)_TF;_TB= *_TA;switch(_TB){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T11=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TF;_T10= _T11->f1;}{struct Cyc_Absyn_Kind*k=_T10;_T10= k;goto _LL4;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T11=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TF;_T10= _T11->f2;}_LL4: {struct Cyc_Absyn_Kind*k=_T10;
# 354
Cyc_Absyndump_dumpkind(k);goto _LL0;}default: _TC= 
# 357
_tag_fat("K",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_TC);goto _LL0;}_LL0:;}_TD= n;_TE= 
# 360
_fat_ptr_plus(_TD,sizeof(char),1);Cyc_Absyndump_dump_nospace(_TE);goto _TL41;
# 362
_TL40: Cyc_Absyndump_dump(n);_TL41:;}}
# 365
static void Cyc_Absyndump_dumpkindedtvar(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;void*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_Absyn_Kind*_T6;enum Cyc_Absyn_KindQual _T7;struct _fat_ptr _T8;
Cyc_Absyndump_dumptvar(tv);_T0= tv;_T1= _T0->kind;{
void*_T9=Cyc_Kinds_compress_kb(_T1);struct Cyc_Absyn_Kind*_TA;_T2= (int*)_T9;_T3= *_T2;switch(_T3){case 1: goto _LL4;case 2: _LL4: goto _LL6;default: _T4= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T9;_T5= _T4->f1;_T6= (struct Cyc_Absyn_Kind*)_T5;_T7= _T6->kind;if(_T7!=Cyc_Absyn_BoxKind)goto _TL44;_LL6: goto _LL0;_TL44:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TB=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T9;_TA= _TB->f1;}{struct Cyc_Absyn_Kind*k=_TA;_T8= 
# 373
_tag_fat("::",sizeof(char),3U);Cyc_Absyndump_dump(_T8);
Cyc_Absyndump_dumpkind(k);goto _LL0;}}_LL0:;}}static void Cyc_Absyndump_dumptvar(struct Cyc_Absyn_Tvar*);static void Cyc_Absyndump_dumptvar__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumptvar((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Absyndump_dumptvar__fn={(void(*)(void))Cyc_Absyndump_dumptvar__entry,(void(*)(void))Cyc_Absyndump_dumptvar};
# 379
static void Cyc_Absyndump_dumptvars(struct Cyc_List_List*tvs){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T0= & Cyc_Absyndump_dumptvar__fn;_T1= tvs;_T2= _tag_fat("<",sizeof(char),2U);_T3= _tag_fat(">",sizeof(char),2U);_T4= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T0,_T1,_T2,_T3,_T4);}static void Cyc_Absyndump_dumpkindedtvar(struct Cyc_Absyn_Tvar*);static void Cyc_Absyndump_dumpkindedtvar__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpkindedtvar((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Absyndump_dumpkindedtvar__fn={(void(*)(void))Cyc_Absyndump_dumpkindedtvar__entry,(void(*)(void))Cyc_Absyndump_dumpkindedtvar};
static void Cyc_Absyndump_dumpkindedtvars(struct Cyc_List_List*tvs){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T0= & Cyc_Absyndump_dumpkindedtvar__fn;_T1= tvs;_T2= _tag_fat("<",sizeof(char),2U);_T3= _tag_fat(">",sizeof(char),2U);_T4= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T0,_T1,_T2,_T3,_T4);}struct _tuple18{struct Cyc_Absyn_Tqual f0;void*f1;};static void Cyc_Absyndump_ignore(void*);static void Cyc_Absyndump_ignore__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_ignore(a0);}static const struct _CycFn Cyc_Absyndump_ignore__fn={(void(*)(void))Cyc_Absyndump_ignore__entry,(void(*)(void))Cyc_Absyndump_ignore};
static void Cyc_Absyndump_dumparg(struct _tuple18*pr){struct _tuple18*_T0;struct _tuple18 _T1;struct Cyc_Absyn_Tqual _T2;struct _tuple18*_T3;struct _tuple18 _T4;void*_T5;const struct _CycFn*_T6;intptr_t _T7;long _T8;void*_T9;_T0= pr;_T1= *_T0;_T2= _T1.f0;_T3= pr;_T4= *_T3;_T5= _T4.f1;_T6= & Cyc_Absyndump_ignore__fn;_T7= (intptr_t)0;_T8= (long)_T7;_T9= (void*)_T8;Cyc_Absyndump_dumptqtd(_T2,_T5,_T6,_T9);}static void Cyc_Absyndump_dumparg(struct _tuple18*);static void Cyc_Absyndump_dumparg__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumparg((struct _tuple18*)a0);}static const struct _CycFn Cyc_Absyndump_dumparg__fn={(void(*)(void))Cyc_Absyndump_dumparg__entry,(void(*)(void))Cyc_Absyndump_dumparg};
static void Cyc_Absyndump_dumpargs(struct Cyc_List_List*ts){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T0= & Cyc_Absyndump_dumparg__fn;_T1= ts;_T2= _tag_fat("(",sizeof(char),2U);_T3= _tag_fat(")",sizeof(char),2U);_T4= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T0,_T1,_T2,_T3,_T4);}
# 384
static void Cyc_Absyndump_dump_callconv(struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_List_List*_T6;
_TL49: if(atts!=0)goto _TL47;else{goto _TL48;}
_TL47: _T0= atts;{void*_T7=_T0->hd;_T1= (int*)_T7;_T2= *_T1;switch(_T2){case 1: _T3= 
# 388
_tag_fat("_stdcall",sizeof(char),9U);Cyc_Absyndump_dump(_T3);goto _LL0;case 2: _T4= 
# 391
_tag_fat("_cdecl",sizeof(char),7U);Cyc_Absyndump_dump(_T4);goto _LL0;case 3: _T5= 
# 394
_tag_fat("_fastcall",sizeof(char),10U);Cyc_Absyndump_dump(_T5);goto _LL0;default: goto _LL0;}_LL0:;}_T6= atts;
# 385
atts= _T6->tl;goto _TL49;_TL48:;}
# 401
static void Cyc_Absyndump_dump_noncallconv(struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;intptr_t _T4;struct _fat_ptr _T5;struct Cyc_List_List*_T6;int*_T7;unsigned _T8;struct Cyc_List_List*_T9;void*_TA;struct _fat_ptr _TB;struct Cyc_List_List*_TC;
# 403
intptr_t hasatt=(intptr_t)0;{
# 405
struct Cyc_List_List*atts2=atts;_TL4E: if(atts2!=0)goto _TL4C;else{goto _TL4D;}
_TL4C: _T0= atts;{void*_TD=_T0->hd;_T1= (int*)_TD;_T2= *_T1;switch(_T2){case 1: goto _LL4;case 2: _LL4: goto _LL6;case 3: _LL6: goto _LL0;default:
# 412
 hasatt= (intptr_t)1;goto _LL0;}_LL0:;}_T3= atts2;
# 405
atts2= _T3->tl;goto _TL4E;_TL4D:;}_T4= hasatt;
# 416
if(_T4)goto _TL50;else{goto _TL52;}
_TL52: return;_TL50: _T5= 
# 419
_tag_fat("__declspec(",sizeof(char),12U);Cyc_Absyndump_dump(_T5);
_TL56: if(atts!=0)goto _TL54;else{goto _TL55;}
_TL54: _T6= atts;{void*_TD=_T6->hd;_T7= (int*)_TD;_T8= *_T7;switch(_T8){case 1: goto _LLD;case 2: _LLD: goto _LLF;case 3: _LLF: goto _LL9;default: _T9= atts;_TA= _T9->hd;_TB= 
# 427
Cyc_Absynpp_attribute2string(_TA);Cyc_Absyndump_dump(_TB);goto _LL9;}_LL9:;}_TC= atts;
# 420
atts= _TC->tl;goto _TL56;_TL55:
# 430
 Cyc_Absyndump_dump_char(41);}
# 433
static void Cyc_Absyndump_dumpatts(struct Cyc_List_List*atts){enum Cyc_Flags_C_Compilers _T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;void*_T3;struct _fat_ptr _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct _fat_ptr _T7;struct Cyc_List_List*_T8;struct _fat_ptr _T9;
if(atts!=0)goto _TL58;
return;_TL58: _T0= Cyc_Flags_c_compiler;if(_T0!=Cyc_Flags_Gcc_c)goto _TL5A;_T1= 
# 438
_tag_fat(" __attribute__((",sizeof(char),17U);Cyc_Absyndump_dump(_T1);
_TL5F: if(atts!=0)goto _TL5D;else{goto _TL5E;}
_TL5D: _T2= atts;_T3= _T2->hd;_T4= Cyc_Absynpp_attribute2string(_T3);Cyc_Absyndump_dump(_T4);_T5= atts;_T6= _T5->tl;
if(_T6==0)goto _TL60;_T7= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T7);goto _TL61;_TL60: _TL61: _T8= atts;
# 439
atts= _T8->tl;goto _TL5F;_TL5E: _T9= 
# 444
_tag_fat(")) ",sizeof(char),4U);Cyc_Absyndump_dump(_T9);
return;_TL5A:
# 447
 Cyc_Absyndump_dump_noncallconv(atts);
return;;}
# 452
static void Cyc_Absyndump_dumprgn(void*t){Cyc_Absyndump_dumpntyp(t);}struct _tuple19{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 454
static struct _tuple19 Cyc_Absyndump_effects_split(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct _tuple19 _TA;
struct Cyc_List_List*rgions=0;
struct Cyc_List_List*effects=0;{
void*_TB=Cyc_Absyn_compress(t);struct Cyc_List_List*_TC;_T0= (int*)_TB;_T1= *_T0;if(_T1!=0)goto _TL62;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=9)goto _TL64;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_TC= _TD->f2;}{struct Cyc_List_List*ts=_TC;
# 461
_TL69: if(ts!=0)goto _TL67;else{goto _TL68;}
_TL67: _T6= ts;_T7= _T6->hd;{struct _tuple19 _TD=Cyc_Absyndump_effects_split(_T7);struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;_TF= _TD.f0;_TE= _TD.f1;{struct Cyc_List_List*rs=_TF;struct Cyc_List_List*es=_TE;
rgions= Cyc_List_imp_append(rs,rgions);
effects= Cyc_List_imp_append(es,effects);}}_T8= ts;
# 461
ts= _T8->tl;goto _TL69;_TL68: goto _LL0;}_TL64: goto _LL3;_TL62: _LL3:{struct Cyc_List_List*_TD=_cycalloc(sizeof(struct Cyc_List_List));
# 468
_TD->hd= t;_TD->tl= effects;_T9= (struct Cyc_List_List*)_TD;}effects= _T9;goto _LL0;_LL0:;}{struct _tuple19 _TB;
# 471
_TB.f0= rgions;_TB.f1= effects;_TA= _TB;}return _TA;}static void Cyc_Absyndump_dumpntyp(void*);static void Cyc_Absyndump_dumpntyp__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpntyp(a0);}static const struct _CycFn Cyc_Absyndump_dumpntyp__fn={(void(*)(void))Cyc_Absyndump_dumpntyp__entry,(void(*)(void))Cyc_Absyndump_dumpntyp};static void Cyc_Absyndump_dumprgn(void*);static void Cyc_Absyndump_dumprgn__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumprgn(a0);}static const struct _CycFn Cyc_Absyndump_dumprgn__fn={(void(*)(void))Cyc_Absyndump_dumprgn__entry,(void(*)(void))Cyc_Absyndump_dumprgn};
# 474
static void Cyc_Absyndump_dumpeff(void*t){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;const struct _CycFn*_T5;struct Cyc_List_List*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;
struct _tuple19 _TA=Cyc_Absyndump_effects_split(t);struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;_TC= _TA.f0;_TB= _TA.f1;{struct Cyc_List_List*rgions=_TC;struct Cyc_List_List*effects=_TB;
rgions= Cyc_List_imp_rev(rgions);
effects= Cyc_List_imp_rev(effects);
if(effects==0)goto _TL6A;_T0= & Cyc_Absyndump_dumpntyp__fn;_T1= effects;_T2= 
_tag_fat("",sizeof(char),1U);_T3= _tag_fat("",sizeof(char),1U);_T4= _tag_fat("+",sizeof(char),2U);Cyc_Absyndump_group(_T0,_T1,_T2,_T3,_T4);
if(rgions==0)goto _TL6C;
Cyc_Absyndump_dump_char(43);goto _TL6D;_TL6C: _TL6D: goto _TL6B;_TL6A: _TL6B:
# 483
 if(rgions!=0)goto _TL70;else{goto _TL71;}_TL71: if(effects==0)goto _TL70;else{goto _TL6E;}
_TL70: _T5= & Cyc_Absyndump_dumprgn__fn;_T6= rgions;_T7= _tag_fat("{",sizeof(char),2U);_T8= _tag_fat("}",sizeof(char),2U);_T9= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T5,_T6,_T7,_T8,_T9);goto _TL6F;_TL6E: _TL6F:;}}
# 487
static void Cyc_Absyndump_dump_aqual_val(enum Cyc_Absyn_AliasQualVal aqv){enum Cyc_Absyn_AliasQualVal _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;_T0= aqv;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Aliasable_qual: _T2= 
# 490
_tag_fat("ALIASABLE",sizeof(char),10U);Cyc_Absyndump_dump(_T2);goto _LL0;case Cyc_Absyn_Unique_qual: _T3= 
# 493
_tag_fat("UNIQUE",sizeof(char),7U);Cyc_Absyndump_dump(_T3);goto _LL0;case Cyc_Absyn_Refcnt_qual: _T4= 
# 496
_tag_fat("REFCNT",sizeof(char),7U);Cyc_Absyndump_dump(_T4);goto _LL0;case Cyc_Absyn_Restricted_qual: _T5= 
# 499
_tag_fat("RESTRICTED",sizeof(char),11U);Cyc_Absyndump_dump(_T5);goto _LL0;default: goto _LL0;}_LL0:;}
# 506
static struct _tuple18*Cyc_Absyndump_aggrfield2arg(struct Cyc_Absyn_Aggrfield*f){struct _tuple18*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;{struct _tuple18*_T3=_cycalloc(sizeof(struct _tuple18));_T1= f;_T3->f0= _T1->tq;_T2= f;_T3->f1= _T2->type;_T0= (struct _tuple18*)_T3;}return _T0;}static struct _tuple18*Cyc_Absyndump_aggrfield2arg(struct Cyc_Absyn_Aggrfield*);static void*Cyc_Absyndump_aggrfield2arg__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absyndump_aggrfield2arg((struct Cyc_Absyn_Aggrfield*)a0);}static const struct _CycFn Cyc_Absyndump_aggrfield2arg__fn={(void(*)(void))Cyc_Absyndump_aggrfield2arg__entry,(void(*)(void))Cyc_Absyndump_aggrfield2arg};
# 509
static void Cyc_Absyndump_dumpntyp(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;struct _fat_ptr _T8;void*_T9;void*_TA;void*_TB;int*_TC;unsigned _TD;void*_TE;union Cyc_Absyn_DatatypeInfo _TF;struct _union_DatatypeInfo_UnknownDatatype _T10;unsigned _T11;union Cyc_Absyn_DatatypeInfo _T12;struct _union_DatatypeInfo_UnknownDatatype _T13;struct Cyc_Absyn_UnknownDatatypeInfo _T14;union Cyc_Absyn_DatatypeInfo _T15;struct _union_DatatypeInfo_UnknownDatatype _T16;struct Cyc_Absyn_UnknownDatatypeInfo _T17;union Cyc_Absyn_DatatypeInfo _T18;struct _union_DatatypeInfo_KnownDatatype _T19;struct Cyc_Absyn_Datatypedecl**_T1A;intptr_t _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;void*_T1E;union Cyc_Absyn_DatatypeFieldInfo _T1F;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T20;unsigned _T21;union Cyc_Absyn_DatatypeFieldInfo _T22;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T23;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T24;union Cyc_Absyn_DatatypeFieldInfo _T25;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T26;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T27;union Cyc_Absyn_DatatypeFieldInfo _T28;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T29;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T2A;union Cyc_Absyn_DatatypeFieldInfo _T2B;struct _union_DatatypeFieldInfo_KnownDatatypefield _T2C;struct _tuple2 _T2D;struct Cyc_Absyn_Datatypedecl*_T2E;union Cyc_Absyn_DatatypeFieldInfo _T2F;struct _union_DatatypeFieldInfo_KnownDatatypefield _T30;struct _tuple2 _T31;struct Cyc_Absyn_Datatypefield*_T32;intptr_t _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct Cyc_List_List*_T38;void*_T39;void*_T3A;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T3B;enum Cyc_Absyn_Sign _T3C;int _T3D;void*_T3E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T3F;enum Cyc_Absyn_Size_of _T40;int _T41;struct _fat_ptr _T42;void*_T43;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T44;enum Cyc_Absyn_Size_of _T45;int _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;enum Cyc_Flags_C_Compilers _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;void*_T4E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4F;enum Cyc_Absyn_Size_of _T50;int _T51;struct _fat_ptr _T52;intptr_t _T53;struct _fat_ptr _T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct _fat_ptr _T57;struct _fat_ptr _T58;void*_T59;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T5A;enum Cyc_Absyn_Size_of _T5B;struct _fat_ptr _T5C;intptr_t _T5D;void*_T5E;int _T5F;int _T60;struct _fat_ptr _T61;struct _fat_ptr _T62;struct _fat_ptr _T63;void*_T64;void*_T65;struct _fat_ptr _T66;void*_T67;struct _fat_ptr _T68;struct _fat_ptr _T69;void*_T6A;struct _fat_ptr _T6B;struct Cyc_List_List*_T6C;void*_T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;struct Cyc_List_List*_T70;void*_T71;struct _fat_ptr _T72;struct _fat_ptr _T73;struct _fat_ptr _T74;struct _fat_ptr _T75;struct _fat_ptr _T76;struct Cyc_List_List*_T77;void*_T78;struct _fat_ptr _T79;const struct _CycFn*_T7A;struct Cyc_List_List*_T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;struct _fat_ptr _T7E;struct _fat_ptr _T7F;struct _fat_ptr _T80;struct _fat_ptr _T81;struct _fat_ptr _T82;void*_T83;struct _fat_ptr _T84;struct Cyc_List_List*_T85;void*_T86;struct _fat_ptr _T87;struct _fat_ptr _T88;struct Cyc_List_List*_T89;void*_T8A;struct _fat_ptr _T8B;struct Cyc_List_List*_T8C;void*_T8D;struct Cyc_Warn_String_Warn_Warg_struct _T8E;struct _fat_ptr _T8F;void*_T90;void*_T91;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T92;void*_T93;void*_T94;struct _fat_ptr _T95;struct _fat_ptr _T96;struct Cyc_Core_Opt*_T97;void*_T98;struct Cyc_Absyn_Kind*_T99;struct _fat_ptr _T9A;const char*_T9B;uintptr_t _T9C;struct _fat_ptr _T9D;void*_T9E;void*_T9F;unsigned _TA0;struct _fat_ptr _TA1;struct Cyc_Int_pa_PrintArg_struct _TA2;struct _fat_ptr _TA3;struct _fat_ptr _TA4;void*_TA5;void*_TA6;void*_TA7;void*_TA8;struct Cyc_Absyn_Evar_Absyn_Type_struct*_TA9;void*_TAA;void*_TAB;struct _fat_ptr _TAC;struct _fat_ptr _TAD;struct Cyc_Core_Opt*_TAE;void*_TAF;struct Cyc_Absyn_Kind*_TB0;struct _fat_ptr _TB1;struct Cyc_Int_pa_PrintArg_struct _TB2;struct _fat_ptr _TB3;struct _fat_ptr _TB4;void*_TB5;void*_TB6;void*_TB7;void*_TB8;intptr_t _TB9;const struct _CycFn*_TBA;struct Cyc_List_List*_TBB;struct Cyc_List_List*_TBC;void*_TBD;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TBE;struct Cyc_Absyn_TypeDecl*_TBF;struct Cyc_Absyn_TypeDecl*_TC0;void*_TC1;int*_TC2;unsigned _TC3;void*_TC4;struct Cyc_Absyn_TypeDecl*_TC5;void*_TC6;void*_TC7;struct Cyc_Absyn_TypeDecl*_TC8;void*_TC9;void*_TCA;struct Cyc_Absyn_TypeDecl*_TCB;void*_TCC;void*_TCD;void*_TCE;struct _fat_ptr _TCF;struct _fat_ptr _TD0;void*_TD1;struct _fat_ptr _TD2;struct _fat_ptr _TD3;void*_TD4;struct _fat_ptr _TD5;struct Cyc_Absyn_Vardecl*_TD6;uintptr_t _TD7;intptr_t _TD8;struct _fat_ptr _TD9;struct _fat_ptr _TDA;struct Cyc_Absyn_Vardecl*_TDB;struct Cyc_Absyn_Exp*_TDC;struct _tuple1*_TDD;struct Cyc_Absyn_Datatypedecl*_TDE;struct Cyc_Absyn_Enumdecl*_TDF;struct Cyc_Absyn_Aggrdecl*_TE0;intptr_t _TE1;enum Cyc_Absyn_AggrKind _TE2;const char*_TE3;int _TE4;struct Cyc_Core_Opt*_TE5;struct Cyc_List_List*_TE6;void*_TE7;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 5: goto _LL4;case 6: _LL4: goto _LL6;case 4: _LL6:
# 515
 return;case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=0)goto _TL74;_T8= 
# 517
_tag_fat("void",sizeof(char),5U);Cyc_Absyndump_dump(_T8);
return;_TL74: _T9= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TA= _TE8->f1;_TE7= (void*)_TA;_TE6= _TE8->f2;}{void*c=_TE7;struct Cyc_List_List*ts=_TE6;enum Cyc_Absyn_AliasQualVal _TE8;struct _fat_ptr _TE9;struct Cyc_List_List*_TEA;struct _tuple1*_TEB;union Cyc_Absyn_AggrInfo _TEC;int _TED;union Cyc_Absyn_DatatypeFieldInfo _TEE;union Cyc_Absyn_DatatypeInfo _TEF;_TB= c;_TC= (int*)_TB;_TD= *_TC;switch(_TD){case 22: _TE= c;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TF0=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TE;_TEF= _TF0->f1;}{union Cyc_Absyn_DatatypeInfo tu_info=_TEF;{intptr_t _TF0;struct _tuple1*_TF1;_TF= tu_info;_T10= _TF.UnknownDatatype;_T11= _T10.tag;if(_T11!=1)goto _TL77;_T12= tu_info;_T13= _T12.UnknownDatatype;_T14= _T13.val;_TF1= _T14.name;_T15= tu_info;_T16= _T15.UnknownDatatype;_T17= _T16.val;_TF0= _T17.is_extensible;{struct _tuple1*n=_TF1;intptr_t is_x=_TF0;_TF1= n;_TF0= is_x;goto _LL7C;}_TL77: _T18= tu_info;_T19= _T18.KnownDatatype;_T1A= _T19.val;{struct Cyc_Absyn_Datatypedecl*_TF2=*_T1A;struct Cyc_Absyn_Datatypedecl _TF3=*_TF2;_TF1= _TF3.name;_TF0= _TF3.is_extensible;}_LL7C:{struct _tuple1*n=_TF1;intptr_t is_x=_TF0;_T1B= is_x;
# 595
if(!_T1B)goto _TL79;_T1C= 
_tag_fat("@extensible",sizeof(char),12U);Cyc_Absyndump_dump(_T1C);goto _TL7A;_TL79: _TL7A: _T1D= 
_tag_fat("datatype",sizeof(char),9U);Cyc_Absyndump_dump(_T1D);
Cyc_Absyndump_dumpqvar(n);
Cyc_Absyndump_dumptps(ts);goto _LL78;}_LL78:;}
# 602
return;}case 23: _T1E= c;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TF0=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T1E;_TEE= _TF0->f1;}{union Cyc_Absyn_DatatypeFieldInfo tuf_info=_TEE;{intptr_t _TF0;struct _tuple1*_TF1;struct _tuple1*_TF2;_T1F= tuf_info;_T20= _T1F.UnknownDatatypefield;_T21= _T20.tag;if(_T21!=1)goto _TL7B;_T22= tuf_info;_T23= _T22.UnknownDatatypefield;_T24= _T23.val;_TF2= _T24.datatype_name;_T25= tuf_info;_T26= _T25.UnknownDatatypefield;_T27= _T26.val;_TF1= _T27.field_name;_T28= tuf_info;_T29= _T28.UnknownDatatypefield;_T2A= _T29.val;_TF0= _T2A.is_extensible;{struct _tuple1*tname=_TF2;struct _tuple1*fname=_TF1;intptr_t is_x=_TF0;_TF2= tname;_TF0= is_x;_TF1= fname;goto _LL81;}_TL7B: _T2B= tuf_info;_T2C= _T2B.KnownDatatypefield;_T2D= _T2C.val;_T2E= _T2D.f0;{struct Cyc_Absyn_Datatypedecl _TF3=*_T2E;_TF2= _TF3.name;_TF0= _TF3.is_extensible;}_T2F= tuf_info;_T30= _T2F.KnownDatatypefield;_T31= _T30.val;_T32= _T31.f1;{struct Cyc_Absyn_Datatypefield _TF3=*_T32;_TF1= _TF3.name;}_LL81:{struct _tuple1*tname=_TF2;intptr_t is_x=_TF0;struct _tuple1*fname=_TF1;_T33= is_x;
# 609
if(!_T33)goto _TL7D;_T34= 
_tag_fat("@extensible ",sizeof(char),13U);Cyc_Absyndump_dump(_T34);goto _TL7E;_TL7D: _TL7E: _T35= 
_tag_fat("datatype ",sizeof(char),10U);Cyc_Absyndump_dump(_T35);
Cyc_Absyndump_dumpqvar(tname);_T36= 
_tag_fat(".",sizeof(char),2U);Cyc_Absyndump_dump(_T36);
Cyc_Absyndump_dumpqvar(fname);
Cyc_Absyndump_dumptps(ts);goto _LL7D;}_LL7D:;}
# 618
return;}case 3: _T37= 
# 620
_tag_fat("_Complex ",sizeof(char),10U);Cyc_Absyndump_dump(_T37);_T38= 
_check_null(ts);_T39= _T38->hd;Cyc_Absyndump_dumpntyp(_T39);
return;case 1: _T3A= c;_T3B= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3A;_T3C= _T3B->f1;_T3D= (int)_T3C;switch(_T3D){case Cyc_Absyn_None: _T3E= c;_T3F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3E;_T40= _T3F->f2;_T41= (int)_T40;switch(_T41){case Cyc_Absyn_Int_sz: goto _LL2F;case Cyc_Absyn_IntPtr_sz: goto _LL32;case Cyc_Absyn_Long_sz: goto _LL37;case Cyc_Absyn_Char_sz: _T42= 
# 638
_tag_fat("char",sizeof(char),5U);Cyc_Absyndump_dump(_T42);
return;case Cyc_Absyn_Short_sz: goto _LL41;case Cyc_Absyn_LongLong_sz: _LL4B: goto _LL4D;default: goto _LL76;};case Cyc_Absyn_Signed: _T43= c;_T44= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T43;_T45= _T44->f2;_T46= (int)_T45;switch(_T46){case Cyc_Absyn_Int_sz: _LL2F: _T47= 
# 625
_tag_fat("int",sizeof(char),4U);Cyc_Absyndump_dump(_T47);
return;case Cyc_Absyn_IntPtr_sz: goto _LL32;case Cyc_Absyn_Long_sz: _LL37: _T48= 
# 635
_tag_fat("long",sizeof(char),5U);Cyc_Absyndump_dump(_T48);
return;case Cyc_Absyn_Char_sz: _T49= 
# 641
_tag_fat("signed char",sizeof(char),12U);Cyc_Absyndump_dump(_T49);
return;case Cyc_Absyn_Short_sz: _LL41: _T4A= 
# 648
_tag_fat("short",sizeof(char),6U);Cyc_Absyndump_dump(_T4A);
return;case Cyc_Absyn_LongLong_sz: _LL4D: _T4B= Cyc_Flags_c_compiler;if(_T4B!=Cyc_Flags_Gcc_c)goto _TL82;_T4C= 
# 666
_tag_fat("long long",sizeof(char),10U);Cyc_Absyndump_dump(_T4C);
return;_TL82: _T4D= 
# 669
_tag_fat("__int64",sizeof(char),8U);Cyc_Absyndump_dump(_T4D);
return;;default: goto _LL76;};case Cyc_Absyn_Unsigned: _T4E= c;_T4F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4E;_T50= _T4F->f2;_T51= (int)_T50;switch(_T51){case Cyc_Absyn_IntPtr_sz: _T53= Cyc_Absyndump_qvar_to_Cids;
# 628
if(!_T53)goto _TL85;_T52= _tag_fat("uintptr_t",sizeof(char),10U);goto _TL86;_TL85: _T52= _tag_fat("__uintptr_t",sizeof(char),12U);_TL86: Cyc_Absyndump_dump(_T52);
return;case Cyc_Absyn_Char_sz: _T54= 
# 644
_tag_fat("unsigned char",sizeof(char),14U);Cyc_Absyndump_dump(_T54);
return;case Cyc_Absyn_Short_sz: _T55= 
# 651
_tag_fat("unsigned short",sizeof(char),15U);Cyc_Absyndump_dump(_T55);
return;case Cyc_Absyn_Int_sz: _T56= 
# 654
_tag_fat("unsigned",sizeof(char),9U);Cyc_Absyndump_dump(_T56);
return;case Cyc_Absyn_Long_sz: _T57= 
# 657
_tag_fat("unsigned long",sizeof(char),14U);Cyc_Absyndump_dump(_T57);
return;case Cyc_Absyn_LongLong_sz: _T58= 
# 660
_tag_fat("unsigned",sizeof(char),9U);Cyc_Absyndump_dump(_T58);goto _LL4B;default: goto _LL76;};default: _T59= c;_T5A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T59;_T5B= _T5A->f2;if(_T5B!=Cyc_Absyn_IntPtr_sz)goto _TL87;_LL32: _T5D= Cyc_Absyndump_qvar_to_Cids;
# 631
if(!_T5D)goto _TL89;_T5C= _tag_fat("intptr_t",sizeof(char),9U);goto _TL8A;_TL89: _T5C= _tag_fat("__intptr_t",sizeof(char),11U);_TL8A: Cyc_Absyndump_dump(_T5C);
return;_TL87: goto _LL76;};case 2: _T5E= c;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_TF0=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T5E;_TED= _TF0->f1;}{int i=_TED;_T5F= i;_T60= (int)_T5F;switch(_T60){case 0: _T61= 
# 675
_tag_fat("float",sizeof(char),6U);Cyc_Absyndump_dump(_T61);
return;case 1: _T62= 
# 678
_tag_fat("double",sizeof(char),7U);Cyc_Absyndump_dump(_T62);
return;default: _T63= 
# 681
_tag_fat("long double",sizeof(char),12U);Cyc_Absyndump_dump(_T63);
return;};}case 24: _T64= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TF0=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T64;_TEC= _TF0->f1;}{union Cyc_Absyn_AggrInfo info=_TEC;
# 685
struct _tuple12 _TF0=Cyc_Absyn_aggr_kinded_name(info);struct _tuple1*_TF1;enum Cyc_Absyn_AggrKind _TF2;_TF2= _TF0.f0;_TF1= _TF0.f1;{enum Cyc_Absyn_AggrKind k=_TF2;struct _tuple1*n=_TF1;
Cyc_Absyndump_dumpaggr_kind(k);
Cyc_Absyndump_dumpqvar(n);
Cyc_Absyndump_dumptps(ts);
return;}}case 19: _T65= c;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_TF0=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T65;_TEB= _TF0->f1;}{struct _tuple1*n=_TEB;_T66= 
# 691
_tag_fat("enum",sizeof(char),5U);Cyc_Absyndump_dump(_T66);
Cyc_Absyndump_dumpqvar(n);
return;}case 20: _T67= c;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_TF0=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T67;_TEA= _TF0->f1;}{struct Cyc_List_List*fs=_TEA;_T68= 
# 695
_tag_fat("enum{",sizeof(char),6U);Cyc_Absyndump_dump(_T68);
Cyc_Absyndump_dumpenumfields(fs);_T69= 
_tag_fat("}",sizeof(char),2U);Cyc_Absyndump_dump(_T69);
return;}case 21: _T6A= c;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_TF0=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_T6A;_TE9= _TF0->f1;}{struct _fat_ptr t=_TE9;
# 700
Cyc_Absyndump_dump(t);
return;}case 4: _T6B= 
# 703
_tag_fat("region_t<",sizeof(char),10U);Cyc_Absyndump_dump(_T6B);_T6C= 
_check_null(ts);_T6D= _T6C->hd;Cyc_Absyndump_dumprgn(_T6D);_T6E= 
_tag_fat(">",sizeof(char),2U);Cyc_Absyndump_dump(_T6E);
return;case 5: _T6F= 
# 708
_tag_fat("tag_t<",sizeof(char),7U);Cyc_Absyndump_dump(_T6F);_T70= 
_check_null(ts);_T71= _T70->hd;Cyc_Absyndump_dumptyp(_T71);_T72= 
_tag_fat(">",sizeof(char),2U);Cyc_Absyndump_dump(_T72);
return;case 7: _T73= 
# 713
_tag_fat("`U",sizeof(char),3U);Cyc_Absyndump_dump(_T73);
return;case 8: _T74= 
# 716
_tag_fat("`RC",sizeof(char),4U);Cyc_Absyndump_dump(_T74);
return;case 6: _T75= 
# 719
_tag_fat("`H",sizeof(char),3U);Cyc_Absyndump_dump(_T75);
return;case 10: _T76= 
# 729
_tag_fat("regions(",sizeof(char),9U);Cyc_Absyndump_dump(_T76);_T77= 
_check_null(ts);_T78= _T77->hd;Cyc_Absyndump_dumptyp(_T78);_T79= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T79);
return;case 9: _T7A= & Cyc_Absyndump_dumptyp__fn;_T7B= ts;_T7C= 
# 734
_tag_fat("",sizeof(char),1U);_T7D= _tag_fat("",sizeof(char),1U);_T7E= _tag_fat("+",sizeof(char),2U);Cyc_Absyndump_group(_T7A,_T7B,_T7C,_T7D,_T7E);
return;case 11: _T7F= 
# 737
_tag_fat("@true",sizeof(char),6U);Cyc_Absyndump_dump(_T7F);
return;case 12: _T80= 
# 740
_tag_fat("@false",sizeof(char),7U);Cyc_Absyndump_dump(_T80);
return;case 13: _T81= 
# 743
_tag_fat("@thin",sizeof(char),6U);Cyc_Absyndump_dump(_T81);
return;case 14: _T82= 
# 746
_tag_fat("@fat",sizeof(char),5U);Cyc_Absyndump_dump(_T82);
return;case 16: _T83= c;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_TF0=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T83;_TE8= _TF0->f1;}{enum Cyc_Absyn_AliasQualVal v=_TE8;
# 749
Cyc_Absyndump_dump_aqual_val(v);
return;}case 15: _T84= 
# 752
_tag_fat("aquals(",sizeof(char),8U);Cyc_Absyndump_dump(_T84);_T85= 
_check_null(ts);_T86= _T85->hd;Cyc_Absyndump_dumptyp(_T86);_T87= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T87);
return;case 18: _T88= 
# 757
_tag_fat("aqual_t<",sizeof(char),9U);Cyc_Absyndump_dump(_T88);_T89= 
_check_null(ts);_T8A= _T89->hd;Cyc_Absyndump_dumptyp(_T8A);_T8B= 
_tag_fat(">",sizeof(char),2U);Cyc_Absyndump_dump(_T8B);
return;case 17: _T8C= 
# 762
_check_null(ts);_T8D= _T8C->hd;Cyc_Absyndump_dumptyp(_T8D);
return;default: _LL76:{struct Cyc_Warn_String_Warn_Warg_struct _TF0;_TF0.tag= 0;
# 765
({__typeof__(_tag_fat("bad type constructor",sizeof(char),21U))_TF1=_tag_fat("bad type constructor",sizeof(char),21U);_TF0.f1= _TF1;});_T8E= _TF0;}{struct Cyc_Warn_String_Warn_Warg_struct _TF0=_T8E;void*_TF1[1];_TF1[0]= & _TF0;_T8F= _tag_fat(_TF1,sizeof(void*),1);Cyc_Warn_impos2(_T8F);}};};case 2: _T90= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T90;_TE7= _TE8->f1;}{struct Cyc_Absyn_Tvar*tv=_TE7;
# 520
Cyc_Absyndump_dumptvar(tv);
return;}case 3: _T91= t;_T92= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T91;_T93= _T92->f2;if(_T93!=0)goto _TL8C;_T94= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T94;_TE5= _TE8->f1;_TE4= _TE8->f3;_TE3= _TE8->f5;}{struct Cyc_Core_Opt*k=_TE5;int i=_TE4;const char*name=_TE3;_T95= 
# 523
_tag_fat("`C_",sizeof(char),4U);Cyc_Absyndump_dump(_T95);
if(k!=0)goto _TL8E;_T96= 
_tag_fat("K",sizeof(char),2U);Cyc_Absyndump_dump(_T96);goto _TL8F;
# 527
_TL8E: _T97= k;_T98= _T97->v;_T99= (struct Cyc_Absyn_Kind*)_T98;Cyc_Absyndump_dumpkind(_T99);_TL8F: _T9A= 
_tag_fat("_",sizeof(char),2U);Cyc_Absyndump_dump(_T9A);_T9B= name;_T9C= (uintptr_t)_T9B;
if(!_T9C)goto _TL90;{const char*_TE8=name;_T9E= (void*)_TE8;_T9F= (void*)_TE8;_TA0= _get_zero_arr_size_char(_T9F,1U);_T9D= _tag_fat(_T9E,sizeof(char),_TA0);}
Cyc_Absyndump_dump(_T9D);goto _TL91;
# 532
_TL90:{struct Cyc_Int_pa_PrintArg_struct _TE8;_TE8.tag= 1;_TE8.f1= i;_TA2= _TE8;}{struct Cyc_Int_pa_PrintArg_struct _TE8=_TA2;void*_TE9[1];_TE9[0]= & _TE8;_TA3= _tag_fat("%d",sizeof(char),3U);_TA4= _tag_fat(_TE9,sizeof(void*),1);_TA1= Cyc_aprintf(_TA3,_TA4);}Cyc_Absyndump_dump(_TA1);_TL91:
 return;}_TL8C: _TA5= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TA5;_TE5= _TE8->f1;_TA6= _TE8->f2;_TE7= (void*)_TA6;_TE4= _TE8->f3;}{struct Cyc_Core_Opt*k=_TE5;void*t=_TE7;int i=_TE4;_TA7= 
# 543
_check_null(t);Cyc_Absyndump_dumpntyp(_TA7);
return;}case 1: _TA8= t;_TA9= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TA8;_TAA= _TA9->f2;if(_TAA!=0)goto _TL92;_TAB= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TAB;_TE5= _TE8->f1;_TE4= _TE8->f3;}{struct Cyc_Core_Opt*k=_TE5;int i=_TE4;_TAC= 
# 535
_tag_fat("`E",sizeof(char),3U);Cyc_Absyndump_dump(_TAC);
if(k!=0)goto _TL94;_TAD= 
_tag_fat("K",sizeof(char),2U);Cyc_Absyndump_dump(_TAD);goto _TL95;
# 539
_TL94: _TAE= k;_TAF= _TAE->v;_TB0= (struct Cyc_Absyn_Kind*)_TAF;Cyc_Absyndump_dumpkind(_TB0);_TL95:{struct Cyc_Int_pa_PrintArg_struct _TE8;_TE8.tag= 1;
_TE8.f1= i;_TB2= _TE8;}{struct Cyc_Int_pa_PrintArg_struct _TE8=_TB2;void*_TE9[1];_TE9[0]= & _TE8;_TB3= _tag_fat("%d",sizeof(char),3U);_TB4= _tag_fat(_TE9,sizeof(void*),1);_TB1= Cyc_aprintf(_TB3,_TB4);}Cyc_Absyndump_dump(_TB1);
return;}_TL92: _TB5= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TB5;_TE5= _TE8->f1;_TB6= _TE8->f2;_TE7= (void*)_TB6;_TE4= _TE8->f3;}{struct Cyc_Core_Opt*k=_TE5;void*t=_TE7;int i=_TE4;_TB7= 
# 546
_check_null(t);Cyc_Absyndump_dumpntyp(_TB7);
return;}case 7: _TB8= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TB8;_TE2= _TE8->f1;_TE1= _TE8->f2;_TE6= _TE8->f3;}{enum Cyc_Absyn_AggrKind k=_TE2;intptr_t is_tuple=_TE1;struct Cyc_List_List*fs=_TE6;_TB9= is_tuple;
# 549
if(!_TB9)goto _TL96;
Cyc_Absyndump_dump_char(36);_TBA= & Cyc_Absyndump_aggrfield2arg__fn;_TBB= fs;_TBC= 
Cyc_List_map(_TBA,_TBB);Cyc_Absyndump_dumpargs(_TBC);goto _TL97;
# 553
_TL96: Cyc_Absyndump_dumpaggr_kind(k);
Cyc_Absyndump_dump_char(123);
Cyc_Absyndump_dumpaggrfields(fs);
Cyc_Absyndump_dump_char(125);_TL97:
# 558
 return;}case 10: _TBD= t;_TBE= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TBD;_TBF= _TBE->f1;_TC0= (struct Cyc_Absyn_TypeDecl*)_TBF;_TC1= _TC0->r;_TC2= (int*)_TC1;_TC3= *_TC2;switch(_TC3){case 0: _TC4= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TC4;_TC5= _TE8->f1;{struct Cyc_Absyn_TypeDecl _TE9=*_TC5;_TC6= _TE9.r;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_TEA=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_TC6;_TE0= _TEA->f1;}}}{struct Cyc_Absyn_Aggrdecl*d=_TE0;
# 560
Cyc_Absyndump_dump_aggrdecl(d);
return;}case 1: _TC7= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TC7;_TC8= _TE8->f1;{struct Cyc_Absyn_TypeDecl _TE9=*_TC8;_TC9= _TE9.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_TEA=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_TC9;_TDF= _TEA->f1;}}}{struct Cyc_Absyn_Enumdecl*d=_TDF;
# 563
Cyc_Absyndump_dump_enumdecl(d);
return;}default: _TCA= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TCA;_TCB= _TE8->f1;{struct Cyc_Absyn_TypeDecl _TE9=*_TCB;_TCC= _TE9.r;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_TEA=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_TCC;_TDE= _TEA->f1;}}}{struct Cyc_Absyn_Datatypedecl*d=_TDE;
# 566
Cyc_Absyndump_dump_datatypedecl(d);
return;}};case 8: _TCD= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TCD;_TDD= _TE8->f1;_TE6= _TE8->f2;}{struct _tuple1*n=_TDD;struct Cyc_List_List*ts=_TE6;
# 569
Cyc_Absyndump_dumpqvar(n);Cyc_Absyndump_dumptps(ts);
return;}case 9: _TCE= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TCE;_TDC= _TE8->f1;}{struct Cyc_Absyn_Exp*e=_TDC;_TCF= 
# 572
_tag_fat("valueof_t(",sizeof(char),11U);Cyc_Absyndump_dump(_TCF);
Cyc_Absyndump_dumpexp(e);_TD0= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_TD0);
return;}case 11: _TD1= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TD1;_TDC= _TE8->f1;}{struct Cyc_Absyn_Exp*e=_TDC;_TD2= 
# 577
_tag_fat("__typeof__(",sizeof(char),12U);Cyc_Absyndump_dump(_TD2);
Cyc_Absyndump_dumpexp(e);_TD3= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_TD3);
return;}default: _TD4= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TD4;_TDB= _TE8->f1;_TDC= _TE8->f2;}{struct Cyc_Absyn_Vardecl*vd=_TDB;struct Cyc_Absyn_Exp*e=_TDC;_TD5= 
# 582
_tag_fat("@subset(",sizeof(char),9U);Cyc_Absyndump_dump(_TD5);_TD6= vd;_TD7= (uintptr_t)0U;_TD8= (intptr_t)0;
Cyc_Absyndump_dumpvardecl(_TD6,_TD7,_TD8);_TD9= 
_tag_fat(" | ",sizeof(char),4U);Cyc_Absyndump_dump(_TD9);
Cyc_Absyndump_dumpexp(e);_TDA= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_TDA);
return;}};}
# 770
static void Cyc_Absyndump_dumpvaropt(struct _fat_ptr*vo){
if(vo==0)goto _TL99;
Cyc_Absyndump_dump_str(vo);goto _TL9A;_TL99: _TL9A:;}static void Cyc_Absyndump_dumpvaropt(struct _fat_ptr*);static void Cyc_Absyndump_dumpvaropt__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpvaropt((struct _fat_ptr*)a0);}static const struct _CycFn Cyc_Absyndump_dumpvaropt__fn={(void(*)(void))Cyc_Absyndump_dumpvaropt__entry,(void(*)(void))Cyc_Absyndump_dumpvaropt};
# 775
static void Cyc_Absyndump_dumpfunarg(struct _tuple9*t){struct _tuple9*_T0;struct _tuple9 _T1;struct Cyc_Absyn_Tqual _T2;struct _tuple9*_T3;struct _tuple9 _T4;void*_T5;const struct _CycFn*_T6;struct _tuple9*_T7;struct _tuple9 _T8;struct _fat_ptr*_T9;void*_TA;_T0= t;_T1= *_T0;_T2= _T1.f1;_T3= t;_T4= *_T3;_T5= _T4.f2;_T6= & Cyc_Absyndump_dumpvaropt__fn;_T7= t;_T8= *_T7;_T9= _T8.f0;_TA= (void*)_T9;
Cyc_Absyndump_dumptqtd(_T2,_T5,_T6,_TA);}
# 779
static void Cyc_Absyndump_dump_rgncmp(struct _tuple0*cmp){struct _tuple0*_T0;struct _tuple0 _T1;void*_T2;struct _tuple0*_T3;struct _tuple0 _T4;void*_T5;_T0= cmp;_T1= *_T0;_T2= _T1.f0;
Cyc_Absyndump_dumpeff(_T2);
Cyc_Absyndump_dump_char(62);_T3= cmp;_T4= *_T3;_T5= _T4.f1;
Cyc_Absyndump_dumprgn(_T5);}static void Cyc_Absyndump_dump_rgncmp(struct _tuple0*);static void Cyc_Absyndump_dump_rgncmp__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dump_rgncmp((struct _tuple0*)a0);}static const struct _CycFn Cyc_Absyndump_dump_rgncmp__fn={(void(*)(void))Cyc_Absyndump_dump_rgncmp__entry,(void(*)(void))Cyc_Absyndump_dump_rgncmp};
# 785
static void Cyc_Absyndump_dump_rgnpo(struct Cyc_List_List*rgn_po){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;_T0= & Cyc_Absyndump_dump_rgncmp__fn;_T1= rgn_po;_T2= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump_sep(_T0,_T1,_T2);}
# 787
static void Cyc_Absyndump_dump_oneeffc(void*fc){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;struct _fat_ptr _T6;void*_T7;void*_T8;void*_T9;void*_TA;void*_TB;struct _fat_ptr _TC;void*_TD;void*_TE;_T0= fc;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= fc;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TF=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T3;_T4= _TF->f1;_TE= (void*)_T4;_T5= _TF->f2;_TD= (void*)_T5;}{void*e1=_TE;void*e2=_TD;
# 790
Cyc_Absyndump_dumpeff(e1);_T6= 
_tag_fat("<=",sizeof(char),3U);Cyc_Absyndump_dump(_T6);
Cyc_Absyndump_dumpeff(e2);goto _LL0;}case 1: _T7= fc;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TF=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T7;_T8= _TF->f1;_TE= (void*)_T8;_T9= _TF->f2;_TD= (void*)_T9;}{void*e1=_TE;void*e2=_TD;
# 795
Cyc_Absyndump_dumpeff(e1);
Cyc_Absyndump_dump_char(124);
Cyc_Absyndump_dumpeff(e2);goto _LL0;}default: _TA= fc;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_TF=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_TA;_TB= _TF->f1;_TE= (void*)_TB;}{void*e=_TE;_TC= 
# 800
_tag_fat("single(",sizeof(char),8U);Cyc_Absyndump_dump(_TC);
Cyc_Absyndump_dumpeff(e);
Cyc_Absyndump_dump_char(41);goto _LL0;}}_LL0:;}static void Cyc_Absyndump_dump_oneeffc(void*);static void Cyc_Absyndump_dump_oneeffc__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dump_oneeffc(a0);}static const struct _CycFn Cyc_Absyndump_dump_oneeffc__fn={(void(*)(void))Cyc_Absyndump_dump_oneeffc__entry,(void(*)(void))Cyc_Absyndump_dump_oneeffc};
# 807
static void Cyc_Absyndump_dump_effc(struct Cyc_List_List*effc){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;_T0= & Cyc_Absyndump_dump_oneeffc__fn;_T1= effc;_T2= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump_sep(_T0,_T1,_T2);}
# 809
static void Cyc_Absyndump_dump_qb_elt(struct _tuple0*q){struct _tuple0*_T0;struct _tuple0 _T1;void*_T2;struct _fat_ptr _T3;struct _tuple0*_T4;struct _tuple0 _T5;void*_T6;_T0= q;_T1= *_T0;_T2= _T1.f1;
Cyc_Absyndump_dumptyp(_T2);_T3= 
_tag_fat(">=",sizeof(char),3U);Cyc_Absyndump_dump(_T3);_T4= q;_T5= *_T4;_T6= _T5.f0;
Cyc_Absyndump_dumptyp(_T6);}static void Cyc_Absyndump_dump_qb_elt(struct _tuple0*);static void Cyc_Absyndump_dump_qb_elt__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dump_qb_elt((struct _tuple0*)a0);}static const struct _CycFn Cyc_Absyndump_dump_qb_elt__fn={(void(*)(void))Cyc_Absyndump_dump_qb_elt__entry,(void(*)(void))Cyc_Absyndump_dump_qb_elt};
# 815
static void Cyc_Absyndump_dump_qualbnd(struct Cyc_List_List*qual_bnd){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;_T0= & Cyc_Absyndump_dump_qb_elt__fn;_T1= qual_bnd;_T2= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump_sep(_T0,_T1,_T2);}static void Cyc_Absyndump_dumpfunarg(struct _tuple9*);static void Cyc_Absyndump_dumpfunarg__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpfunarg((struct _tuple9*)a0);}static const struct _CycFn Cyc_Absyndump_dumpfunarg__fn={(void(*)(void))Cyc_Absyndump_dumpfunarg__entry,(void(*)(void))Cyc_Absyndump_dumpfunarg};
# 819
static void Cyc_Absyndump_dumpfunargs(struct Cyc_List_List*args,intptr_t c_varargs,struct Cyc_Absyn_VarargInfo*cyc_varargs,void*effopt,struct Cyc_List_List*effc,struct Cyc_List_List*qual_bnd,struct Cyc_Absyn_Exp*chk,struct Cyc_Absyn_Exp*req,struct Cyc_Absyn_Exp*ens,struct Cyc_Absyn_Exp*thrws){intptr_t _T0;struct _fat_ptr _T1;const struct _CycFn*_T2;struct Cyc_List_List*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;intptr_t _T7;struct _fat_ptr _T8;struct Cyc_Absyn_VarargInfo*_T9;intptr_t _TA;struct _fat_ptr _TB;struct _tuple9*_TC;struct Cyc_Absyn_VarargInfo*_TD;struct Cyc_Absyn_VarargInfo*_TE;struct Cyc_Absyn_VarargInfo*_TF;char _T10;char _T11;int _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;
# 823
if(args!=0)goto _TL9C;_T0= c_varargs;if(_T0)goto _TL9C;else{goto _TL9E;}_TL9E: if(cyc_varargs!=0)goto _TL9C;if(effopt!=0)goto _TL9C;if(effc!=0)goto _TL9C;_T1= 
_tag_fat("(void)",sizeof(char),7U);Cyc_Absyndump_dump(_T1);goto _TL9D;
# 827
_TL9C: _T2= & Cyc_Absyndump_dumpfunarg__fn;_T3= args;_T4= _tag_fat("(",sizeof(char),2U);_T5= _tag_fat("",sizeof(char),1U);_T6= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T2,_T3,_T4,_T5,_T6);_T7= c_varargs;
if(_T7)goto _TLA1;else{goto _TLA2;}_TLA2: if(cyc_varargs!=0)goto _TLA1;else{goto _TL9F;}
_TLA1: _T8= _tag_fat(",...",sizeof(char),5U);Cyc_Absyndump_dump(_T8);goto _TLA0;_TL9F: _TLA0:
 if(cyc_varargs==0)goto _TLA3;_T9= cyc_varargs;_TA= _T9->inject;
if(!_TA)goto _TLA5;_TB= 
_tag_fat(" inject ",sizeof(char),9U);Cyc_Absyndump_dump(_TB);goto _TLA6;_TLA5: _TLA6:{struct _tuple9*_T17=_cycalloc(sizeof(struct _tuple9));_TD= cyc_varargs;
_T17->f0= _TD->name;_TE= cyc_varargs;_T17->f1= _TE->tq;_TF= cyc_varargs;_T17->f2= _TF->type;_TC= (struct _tuple9*)_T17;}Cyc_Absyndump_dumpfunarg(_TC);goto _TLA4;_TLA3: _TLA4:
# 835
 if(effopt==0)goto _TLA7;
Cyc_Absyndump_dump_semi();
Cyc_Absyndump_dumpeff(effopt);goto _TLA8;_TLA7: _TLA8:
# 839
 if(effc==0)goto _TLA9;
Cyc_Absyndump_dump_char(58);
Cyc_Absyndump_dump_effc(effc);goto _TLAA;_TLA9: _TLAA:
# 843
 if(qual_bnd==0)goto _TLAB;
if(effc!=0)goto _TLAD;_T10= ':';goto _TLAE;_TLAD: _T10= ',';_TLAE:{char sep=_T10;_T11= sep;_T12= (int)_T11;
Cyc_Absyndump_dump_char(_T12);
Cyc_Absyndump_dump_qualbnd(qual_bnd);}goto _TLAC;_TLAB: _TLAC:
# 848
 Cyc_Absyndump_dump_char(41);_TL9D:
# 850
 if(chk==0)goto _TLAF;_T13= 
_tag_fat(" @checks(",sizeof(char),10U);Cyc_Absyndump_dump(_T13);
Cyc_Absyndump_dumpexp(chk);
Cyc_Absyndump_dump_char(41);goto _TLB0;_TLAF: _TLB0:
# 855
 if(req==0)goto _TLB1;_T14= 
_tag_fat(" @requires(",sizeof(char),12U);Cyc_Absyndump_dump(_T14);
Cyc_Absyndump_dumpexp(req);
Cyc_Absyndump_dump_char(41);goto _TLB2;_TLB1: _TLB2:
# 860
 if(ens==0)goto _TLB3;_T15= 
_tag_fat(" @ensures(",sizeof(char),11U);Cyc_Absyndump_dump(_T15);
Cyc_Absyndump_dumpexp(ens);
Cyc_Absyndump_dump_char(41);goto _TLB4;_TLB3: _TLB4:
# 865
 if(thrws==0)goto _TLB5;_T16= 
_tag_fat(" @throws(",sizeof(char),10U);Cyc_Absyndump_dump(_T16);
Cyc_Absyndump_dumpexp(thrws);
Cyc_Absyndump_dump_char(41);goto _TLB6;_TLB5: _TLB6:;}
# 872
static void Cyc_Absyndump_dumptyp(void*t){uintptr_t _T0;struct Cyc_Absyn_Tqual _T1;void*_T2;const struct _CycFn*_T3;intptr_t _T4;long _T5;void*_T6;_T0= (uintptr_t)0U;_T1= Cyc_Absyn_empty_tqual(_T0);_T2= t;_T3= & Cyc_Absyndump_ignore__fn;_T4= (intptr_t)0;_T5= (long)_T4;_T6= (void*)_T5;Cyc_Absyndump_dumptqtd(_T1,_T2,_T3,_T6);}
# 874
static void Cyc_Absyndump_dumpdesignator(void*d){void*_T0;int*_T1;int _T2;void*_T3;struct _fat_ptr _T4;void*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;struct _fat_ptr*_T8;struct Cyc_Absyn_Exp*_T9;_T0= d;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TLB7;_T3= d;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_TA=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T3;_T9= _TA->f1;}{struct Cyc_Absyn_Exp*e=_T9;_T4= 
# 877
_tag_fat(".[",sizeof(char),3U);Cyc_Absyndump_dump(_T4);
Cyc_Absyndump_dumpexp(e);
Cyc_Absyndump_dump_char(93);goto _LL0;}_TLB7: _T5= d;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TA=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T5;_T8= _TA->f1;}{struct _fat_ptr*v=_T8;
# 882
Cyc_Absyndump_dump_char(46);_T6= v;_T7= *_T6;
Cyc_Absyndump_dump_nospace(_T7);goto _LL0;}_LL0:;}struct _tuple20{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};static void Cyc_Absyndump_dumpdesignator(void*);static void Cyc_Absyndump_dumpdesignator__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpdesignator(a0);}static const struct _CycFn Cyc_Absyndump_dumpdesignator__fn={(void(*)(void))Cyc_Absyndump_dumpdesignator__entry,(void(*)(void))Cyc_Absyndump_dumpdesignator};
# 888
static void Cyc_Absyndump_dumpde(struct _tuple20*de){const struct _CycFn*_T0;struct _tuple20*_T1;struct _tuple20 _T2;struct Cyc_List_List*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _tuple20*_T7;struct _tuple20 _T8;struct Cyc_Absyn_Exp*_T9;_T0= & Cyc_Absyndump_dumpdesignator__fn;_T1= de;_T2= *_T1;_T3= _T2.f0;_T4= 
_tag_fat("",sizeof(char),1U);_T5= _tag_fat("=",sizeof(char),2U);_T6= _tag_fat("=",sizeof(char),2U);Cyc_Absyndump_egroup(_T0,_T3,_T4,_T5,_T6);_T7= de;_T8= *_T7;_T9= _T8.f1;
Cyc_Absyndump_dumpexp(_T9);}
# 893
static void Cyc_Absyndump_dumpoffset_field(void*f){void*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct _fat_ptr*_T3;_T0= f;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T4=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T0;_T3= _T4->f1;}{struct _fat_ptr*n=_T3;_T1= n;_T2= *_T1;
# 896
Cyc_Absyndump_dump_nospace(_T2);
return;};}struct _tuple21{struct _fat_ptr f0;struct Cyc_Absyn_Exp*f1;};
# 901
static void Cyc_Absyndump_dump_asm_iolist(struct Cyc_List_List*iolist){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct _fat_ptr _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;uintptr_t _T7;
_TLB9: _T0= iolist;_T1= (uintptr_t)_T0;if(_T1)goto _TLBA;else{goto _TLBB;}
_TLBA: _T2= iolist;_T3= _T2->hd;{struct _tuple21*_T8=(struct _tuple21*)_T3;struct Cyc_Absyn_Exp*_T9;struct _fat_ptr _TA;{struct _tuple21 _TB=*_T8;_TA= _TB.f0;_T9= _TB.f1;}{struct _fat_ptr constr=_TA;struct Cyc_Absyn_Exp*e1=_T9;
Cyc_Absyndump_dump_char(34);_T4= 
Cyc_Absynpp_string_escape(constr);Cyc_Absyndump_dump_nospace(_T4);
Cyc_Absyndump_dump_char(34);
Cyc_Absyndump_dump_char(40);
Cyc_Absyndump_dumpexp(e1);
Cyc_Absyndump_dump_char(41);_T5= iolist;
iolist= _T5->tl;_T6= iolist;_T7= (uintptr_t)_T6;
if(!_T7)goto _TLBC;
Cyc_Absyndump_dump_char(44);goto _TLBD;_TLBC: _TLBD:;}}goto _TLB9;_TLBB:;}static void Cyc_Absyndump_dumpexp_prec(intptr_t,struct Cyc_Absyn_Exp*);static void Cyc_Absyndump_dumpexp_prec__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpexp_prec((intptr_t)((long)a0),(struct Cyc_Absyn_Exp*)a1);}static const struct _CycFn Cyc_Absyndump_dumpexp_prec__fn={(void(*)(void))Cyc_Absyndump_dumpexp_prec__entry,(void(*)(void))Cyc_Absyndump_dumpexp_prec};
# 916
static void Cyc_Absyndump_dumpexps_prec(int inprec,struct Cyc_List_List*es){const struct _CycFn*_T0;int _T1;intptr_t _T2;long _T3;void*_T4;struct Cyc_List_List*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;_T0= & Cyc_Absyndump_dumpexp_prec__fn;_T1= inprec;_T2= (intptr_t)_T1;_T3= (long)_T2;_T4= (void*)_T3;_T5= es;_T6= 
_tag_fat("",sizeof(char),1U);_T7= _tag_fat("",sizeof(char),1U);_T8= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group_c(_T0,_T4,_T5,_T6,_T7,_T8);}static void Cyc_Absyndump_dumpoffset_field(void*);static void Cyc_Absyndump_dumpoffset_field__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpoffset_field(a0);}static const struct _CycFn Cyc_Absyndump_dumpoffset_field__fn={(void(*)(void))Cyc_Absyndump_dumpoffset_field__entry,(void(*)(void))Cyc_Absyndump_dumpoffset_field};static void Cyc_Absyndump_dumpde(struct _tuple20*);static void Cyc_Absyndump_dumpde__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpde((struct _tuple20*)a0);}static const struct _CycFn Cyc_Absyndump_dumpde__fn={(void(*)(void))Cyc_Absyndump_dumpde__entry,(void(*)(void))Cyc_Absyndump_dumpde};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};static void Cyc_Absyndump_dumpexp(struct Cyc_Absyn_Exp*);static void Cyc_Absyndump_dumpexp__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpexp((struct Cyc_Absyn_Exp*)a0);}static const struct _CycFn Cyc_Absyndump_dumpexp__fn={(void(*)(void))Cyc_Absyndump_dumpexp__entry,(void(*)(void))Cyc_Absyndump_dumpexp};
# 920
static void Cyc_Absyndump_dumpexp_prec(intptr_t inprec,struct Cyc_Absyn_Exp*e){intptr_t _T0;int _T1;intptr_t _T2;intptr_t _T3;intptr_t _T4;struct _fat_ptr _T5;struct Cyc_Absyn_Exp*_T6;int*_T7;unsigned _T8;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T9;union Cyc_Absyn_Cnst _TA;struct _union_Cnst_String_c _TB;unsigned _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Char_c _TE;struct _tuple4 _TF;union Cyc_Absyn_Cnst _T10;struct _union_Cnst_Char_c _T11;struct _tuple4 _T12;char _T13;unsigned char _T14;struct _fat_ptr _T15;union Cyc_Absyn_Cnst _T16;struct _union_Cnst_Wchar_c _T17;struct _fat_ptr _T18;struct Cyc_String_pa_PrintArg_struct _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;union Cyc_Absyn_Cnst _T1C;struct _union_Cnst_Short_c _T1D;struct _tuple5 _T1E;union Cyc_Absyn_Cnst _T1F;struct _union_Cnst_Short_c _T20;struct _tuple5 _T21;struct _fat_ptr _T22;struct Cyc_Int_pa_PrintArg_struct _T23;short _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T27;union Cyc_Absyn_Cnst _T28;struct _union_Cnst_Int_c _T29;struct _tuple6 _T2A;enum Cyc_Absyn_Sign _T2B;int _T2C;union Cyc_Absyn_Cnst _T2D;struct _union_Cnst_Int_c _T2E;struct _tuple6 _T2F;union Cyc_Absyn_Cnst _T30;struct _union_Cnst_Int_c _T31;struct _tuple6 _T32;struct _fat_ptr _T33;struct Cyc_Int_pa_PrintArg_struct _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;union Cyc_Absyn_Cnst _T37;struct _union_Cnst_Int_c _T38;struct _tuple6 _T39;struct _fat_ptr _T3A;struct Cyc_Int_pa_PrintArg_struct _T3B;int _T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;union Cyc_Absyn_Cnst _T3F;struct _union_Cnst_Long_c _T40;struct _tuple7 _T41;union Cyc_Absyn_Cnst _T42;struct _union_Cnst_Long_c _T43;struct _tuple7 _T44;union Cyc_Absyn_Cnst _T45;struct _fat_ptr _T46;union Cyc_Absyn_Cnst _T47;struct _union_Cnst_LongLong_c _T48;struct _tuple7 _T49;union Cyc_Absyn_Cnst _T4A;struct _union_Cnst_LongLong_c _T4B;struct _tuple7 _T4C;union Cyc_Absyn_Cnst _T4D;struct _fat_ptr _T4E;union Cyc_Absyn_Cnst _T4F;struct _union_Cnst_Int128_c _T50;struct _tuple7 _T51;union Cyc_Absyn_Cnst _T52;struct _union_Cnst_Int128_c _T53;struct _tuple7 _T54;long long _T55;unsigned long long _T56;struct _fat_ptr _T57;union Cyc_Absyn_Cnst _T58;struct _union_Cnst_Float_c _T59;struct _tuple8 _T5A;struct _fat_ptr _T5B;union Cyc_Absyn_Cnst _T5C;struct _union_Cnst_String_c _T5D;struct _fat_ptr _T5E;union Cyc_Absyn_Cnst _T5F;struct _union_Cnst_Wstring_c _T60;struct _fat_ptr _T61;void*_T62;struct _tuple1*_T63;struct _fat_ptr _T64;int _T65;enum Cyc_Absyn_Primop _T66;int _T67;struct _fat_ptr _T68;struct Cyc_List_List*_T69;void*_T6A;struct Cyc_Absyn_Exp*_T6B;struct _fat_ptr _T6C;enum Cyc_Absyn_Primop _T6D;int _T6E;struct _fat_ptr _T6F;struct Cyc_List_List*_T70;void*_T71;struct Cyc_Absyn_Exp*_T72;struct _fat_ptr _T73;int _T74;intptr_t _T75;struct Cyc_List_List*_T76;void*_T77;struct Cyc_Absyn_Exp*_T78;intptr_t _T79;struct _fat_ptr _T7A;int _T7B;intptr_t _T7C;struct Cyc_List_List*_T7D;void*_T7E;struct Cyc_Absyn_Exp*_T7F;struct _fat_ptr _T80;int _T81;intptr_t _T82;struct Cyc_List_List*_T83;void*_T84;struct Cyc_Absyn_Exp*_T85;enum Cyc_Absyn_Primop _T86;int _T87;int _T88;intptr_t _T89;struct Cyc_List_List*_T8A;struct Cyc_List_List*_T8B;struct Cyc_List_List*_T8C;void*_T8D;struct Cyc_Absyn_Exp*_T8E;struct _fat_ptr _T8F;struct _fat_ptr _T90;int _T91;intptr_t _T92;struct Cyc_Absyn_Exp*_T93;struct Cyc_Absyn_PrimopOpt*_T94;enum Cyc_Absyn_Primop _T95;struct _fat_ptr _T96;struct _fat_ptr _T97;int _T98;intptr_t _T99;struct Cyc_Absyn_Exp*_T9A;struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T9B;enum Cyc_Absyn_Incrementor _T9C;int _T9D;struct _fat_ptr _T9E;int _T9F;intptr_t _TA0;struct Cyc_Absyn_Exp*_TA1;struct _fat_ptr _TA2;int _TA3;intptr_t _TA4;struct Cyc_Absyn_Exp*_TA5;int _TA6;intptr_t _TA7;struct Cyc_Absyn_Exp*_TA8;struct _fat_ptr _TA9;int _TAA;intptr_t _TAB;struct Cyc_Absyn_Exp*_TAC;struct _fat_ptr _TAD;struct Cyc_Absyn_Exp*_TAE;uintptr_t _TAF;int _TB0;intptr_t _TB1;struct Cyc_Absyn_Exp*_TB2;intptr_t _TB3;struct Cyc_Absyn_Exp*_TB4;int _TB5;intptr_t _TB6;struct Cyc_Absyn_Exp*_TB7;struct Cyc_Absyn_Exp*_TB8;uintptr_t _TB9;int _TBA;intptr_t _TBB;struct Cyc_Absyn_Exp*_TBC;struct _fat_ptr _TBD;int _TBE;intptr_t _TBF;struct Cyc_Absyn_Exp*_TC0;struct Cyc_Absyn_Exp*_TC1;uintptr_t _TC2;int _TC3;intptr_t _TC4;struct Cyc_Absyn_Exp*_TC5;struct _fat_ptr _TC6;int _TC7;intptr_t _TC8;struct Cyc_Absyn_Exp*_TC9;struct Cyc_Absyn_Exp*_TCA;uintptr_t _TCB;int _TCC;intptr_t _TCD;struct Cyc_Absyn_Exp*_TCE;int _TCF;intptr_t _TD0;struct Cyc_Absyn_Exp*_TD1;struct Cyc_Absyn_Exp*_TD2;uintptr_t _TD3;int _TD4;intptr_t _TD5;struct Cyc_Absyn_Exp*_TD6;struct _fat_ptr _TD7;int _TD8;intptr_t _TD9;struct Cyc_Absyn_Exp*_TDA;uintptr_t _TDB;uintptr_t _TDC;struct Cyc_Absyn_Exp*_TDD;uintptr_t _TDE;uintptr_t _TDF;struct _fat_ptr _TE0;struct Cyc_Absyn_Exp*_TE1;uintptr_t _TE2;struct _fat_ptr _TE3;int _TE4;intptr_t _TE5;struct Cyc_Absyn_Exp*_TE6;void*_TE7;int _TE8;intptr_t _TE9;struct Cyc_Absyn_Exp*_TEA;int _TEB;intptr_t _TEC;struct Cyc_Absyn_Exp*_TED;int _TEE;intptr_t _TEF;struct Cyc_Absyn_Exp*_TF0;struct Cyc_Absyn_Exp*_TF1;uintptr_t _TF2;struct _fat_ptr _TF3;intptr_t _TF4;struct Cyc_Absyn_Exp*_TF5;struct Cyc_Absyn_Exp*_TF6;uintptr_t _TF7;intptr_t _TF8;struct Cyc_Absyn_Exp*_TF9;struct _fat_ptr _TFA;struct Cyc_Absyn_Exp*_TFB;uintptr_t _TFC;intptr_t _TFD;struct Cyc_Absyn_Exp*_TFE;int _TFF;intptr_t _T100;struct Cyc_Absyn_Exp*_T101;void*_T102;struct _fat_ptr _T103;struct _fat_ptr _T104;void*_T105;struct _fat_ptr _T106;struct _fat_ptr _T107;intptr_t _T108;struct _fat_ptr _T109;struct _fat_ptr _T10A;struct _fat_ptr _T10B;struct _fat_ptr _T10C;intptr_t _T10D;struct _fat_ptr _T10E;struct _fat_ptr _T10F;struct _fat_ptr _T110;struct Cyc_List_List*_T111;uintptr_t _T112;struct Cyc_List_List*_T113;uintptr_t _T114;struct Cyc_List_List*_T115;uintptr_t _T116;struct Cyc_List_List*_T117;uintptr_t _T118;int _T119;struct Cyc_List_List*_T11A;uintptr_t _T11B;int _T11C;struct Cyc_List_List*_T11D;uintptr_t _T11E;int _T11F;int _T120;struct _fat_ptr _T121;struct Cyc_List_List*_T122;uintptr_t _T123;struct Cyc_List_List*_T124;void*_T125;struct _fat_ptr*_T126;struct _fat_ptr _T127;struct _fat_ptr _T128;struct Cyc_List_List*_T129;struct Cyc_List_List*_T12A;uintptr_t _T12B;struct _fat_ptr _T12C;struct _fat_ptr*_T12D;struct _fat_ptr _T12E;void*_T12F;struct _fat_ptr _T130;const struct _CycFn*_T131;struct Cyc_List_List*_T132;struct _fat_ptr _T133;struct _fat_ptr _T134;struct _fat_ptr _T135;int _T136;intptr_t _T137;struct Cyc_Absyn_Exp*_T138;struct _fat_ptr*_T139;struct _fat_ptr _T13A;int _T13B;intptr_t _T13C;struct Cyc_Absyn_Exp*_T13D;struct _fat_ptr _T13E;struct _fat_ptr*_T13F;struct _fat_ptr _T140;int _T141;intptr_t _T142;struct Cyc_Absyn_Exp*_T143;struct _tuple9*_T144;struct _tuple9 _T145;void*_T146;const struct _CycFn*_T147;struct Cyc_List_List*_T148;struct _fat_ptr _T149;struct _fat_ptr _T14A;struct _fat_ptr _T14B;const struct _CycFn*_T14C;struct Cyc_List_List*_T14D;struct _fat_ptr _T14E;struct _fat_ptr _T14F;struct _fat_ptr _T150;struct _fat_ptr _T151;struct Cyc_Absyn_Vardecl*_T152;struct _tuple1*_T153;struct _tuple1 _T154;struct _fat_ptr*_T155;void*_T156;struct _fat_ptr _T157;const struct _CycFn*_T158;struct Cyc_List_List*_T159;struct _fat_ptr _T15A;struct _fat_ptr _T15B;struct _fat_ptr _T15C;intptr_t _T15D;struct _fat_ptr _T15E;const struct _CycFn*_T15F;struct Cyc_List_List*_T160;struct Cyc_List_List*_T161;const struct _CycFn*_T162;struct Cyc_List_List*_T163;struct _fat_ptr _T164;struct _fat_ptr _T165;struct _fat_ptr _T166;struct Cyc_Absyn_Enumfield*_T167;struct _tuple1*_T168;struct Cyc_Absyn_Datatypefield*_T169;struct _tuple1*_T16A;const struct _CycFn*_T16B;struct Cyc_List_List*_T16C;struct _fat_ptr _T16D;struct _fat_ptr _T16E;struct _fat_ptr _T16F;struct Cyc_Absyn_MallocInfo _T170;struct Cyc_Absyn_MallocInfo _T171;struct Cyc_Absyn_MallocInfo _T172;struct Cyc_Absyn_MallocInfo _T173;struct Cyc_Absyn_MallocInfo _T174;struct Cyc_Absyn_MallocInfo _T175;struct Cyc_Absyn_Exp*_T176;uintptr_t _T177;enum Cyc_Absyn_MallocKind _T178;int _T179;struct _fat_ptr _T17A;struct _fat_ptr _T17B;struct _fat_ptr _T17C;struct _fat_ptr _T17D;struct _fat_ptr _T17E;struct _fat_ptr _T17F;struct _fat_ptr _T180;void**_T181;void*_T182;uintptr_t _T183;struct Cyc_Absyn_Exp*_T184;struct _fat_ptr _T185;struct _fat_ptr _T186;enum Cyc_Absyn_MallocKind _T187;int _T188;struct _fat_ptr _T189;intptr_t _T18A;struct _fat_ptr _T18B;struct _fat_ptr _T18C;struct _fat_ptr _T18D;struct _fat_ptr _T18E;struct _fat_ptr _T18F;void**_T190;void*_T191;uintptr_t _T192;struct Cyc_Absyn_Exp*_T193;struct Cyc_Absyn_Exp*_T194;uintptr_t _T195;struct Cyc_Absyn_Exp*_T196;struct _fat_ptr _T197;int _T198;intptr_t _T199;struct Cyc_Absyn_Exp*_T19A;struct _fat_ptr _T19B;int _T19C;intptr_t _T19D;struct Cyc_Absyn_Exp*_T19E;const struct _CycFn*_T19F;struct Cyc_List_List*_T1A0;struct _fat_ptr _T1A1;struct _fat_ptr _T1A2;struct _fat_ptr _T1A3;struct _fat_ptr _T1A4;struct Cyc_Absyn_Stmt*_T1A5;intptr_t _T1A6;struct Cyc_Dict_Dict _T1A7;struct _fat_ptr _T1A8;intptr_t _T1A9;int _T1AA;intptr_t _T1AB;intptr_t _T1AC;intptr_t _T1AD;
int myprec=Cyc_Absynpp_exp_prec(e);_T0= inprec;_T1= myprec;_T2= (intptr_t)_T1;
# 926
if(_T0 < _T2)goto _TLBE;_T3= inprec;_T4= (intptr_t)140;if(_T3!=_T4)goto _TLC0;else{goto _TLC1;}_TLC1: if(myprec!=140)goto _TLC0;else{goto _TLBE;}
# 928
_TLC0: _T5= _tag_fat("(",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_T5);goto _TLBF;_TLBE: _TLBF: _T6= e;{
void*_T1AE=_T6->r;struct Cyc_Absyn_Stmt*_T1AF;struct Cyc_Core_Opt*_T1B0;struct Cyc_Absyn_Exp*_T1B1;void**_T1B2;enum Cyc_Absyn_MallocKind _T1B3;struct Cyc_Absyn_Datatypefield*_T1B4;struct Cyc_Absyn_Enumfield*_T1B5;struct _tuple1*_T1B6;struct _fat_ptr*_T1B7;struct Cyc_List_List*_T1B8;intptr_t _T1B9;struct Cyc_List_List*_T1BA;struct Cyc_Absyn_Exp*_T1BB;struct Cyc_Absyn_Exp*_T1BC;struct Cyc_Absyn_PrimopOpt*_T1BD;enum Cyc_Absyn_Primop _T1BE;void*_T1BF;long long _T1C0;int _T1C1;short _T1C2;struct _fat_ptr _T1C3;char _T1C4;enum Cyc_Absyn_Sign _T1C5;_T7= (int*)_T1AE;_T8= *_T7;switch(_T8){case 0: _T9= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_TA= _T9->f1;_TB= _TA.String_c;_TC= _TB.tag;switch(_TC){case 2:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_TD= _T1C6->f1;_TE= _TD.Char_c;_TF= _TE.val;_T1C5= _TF.f0;_T10= _T1C6->f1;_T11= _T10.Char_c;_T12= _T11.val;_T1C4= _T12.f1;}{enum Cyc_Absyn_Sign sg=_T1C5;char ch=_T1C4;
# 931
Cyc_Absyndump_dump_char(39);_T13= ch;_T14= (unsigned char)_T13;_T15= 
Cyc_Absynpp_char_escape(_T14);Cyc_Absyndump_dump_nospace(_T15);
Cyc_Absyndump_dump_char(39);goto _LL0;}case 3:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_T16= _T1C6->f1;_T17= _T16.Wchar_c;_T1C3= _T17.val;}{struct _fat_ptr s=_T1C3;{struct Cyc_String_pa_PrintArg_struct _T1C6;_T1C6.tag= 0;
# 936
_T1C6.f1= s;_T19= _T1C6;}{struct Cyc_String_pa_PrintArg_struct _T1C6=_T19;void*_T1C7[1];_T1C7[0]= & _T1C6;_T1A= _tag_fat("L'%s'",sizeof(char),6U);_T1B= _tag_fat(_T1C7,sizeof(void*),1);_T18= Cyc_aprintf(_T1A,_T1B);}Cyc_Absyndump_dump(_T18);goto _LL0;}case 4:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_T1C= _T1C6->f1;_T1D= _T1C.Short_c;_T1E= _T1D.val;_T1C5= _T1E.f0;_T1F= _T1C6->f1;_T20= _T1F.Short_c;_T21= _T20.val;_T1C2= _T21.f1;}{enum Cyc_Absyn_Sign sg=_T1C5;short s=_T1C2;{struct Cyc_Int_pa_PrintArg_struct _T1C6;_T1C6.tag= 1;_T24= s;
# 939
_T1C6.f1= (int)_T24;_T23= _T1C6;}{struct Cyc_Int_pa_PrintArg_struct _T1C6=_T23;void*_T1C7[1];_T1C7[0]= & _T1C6;_T25= _tag_fat("%d",sizeof(char),3U);_T26= _tag_fat(_T1C7,sizeof(void*),1);_T22= Cyc_aprintf(_T25,_T26);}Cyc_Absyndump_dump(_T22);goto _LL0;}case 5: _T27= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_T28= _T27->f1;_T29= _T28.Int_c;_T2A= _T29.val;_T2B= _T2A.f0;_T2C= (int)_T2B;switch(_T2C){case Cyc_Absyn_None:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_T2D= _T1C6->f1;_T2E= _T2D.Int_c;_T2F= _T2E.val;_T1C1= _T2F.f1;}{int i=_T1C1;_T1C1= i;goto _LLA;}case Cyc_Absyn_Signed:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_T30= _T1C6->f1;_T31= _T30.Int_c;_T32= _T31.val;_T1C1= _T32.f1;}_LLA: {int i=_T1C1;{struct Cyc_Int_pa_PrintArg_struct _T1C6;_T1C6.tag= 1;
# 944
_T1C6.f1= i;_T34= _T1C6;}{struct Cyc_Int_pa_PrintArg_struct _T1C6=_T34;void*_T1C7[1];_T1C7[0]= & _T1C6;_T35= _tag_fat("%d",sizeof(char),3U);_T36= _tag_fat(_T1C7,sizeof(void*),1);_T33= Cyc_aprintf(_T35,_T36);}Cyc_Absyndump_dump(_T33);goto _LL0;}default:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_T37= _T1C6->f1;_T38= _T37.Int_c;_T39= _T38.val;_T1C1= _T39.f1;}{int i=_T1C1;{struct Cyc_Int_pa_PrintArg_struct _T1C6;_T1C6.tag= 1;_T3C= i;
# 947
_T1C6.f1= (unsigned)_T3C;_T3B= _T1C6;}{struct Cyc_Int_pa_PrintArg_struct _T1C6=_T3B;void*_T1C7[1];_T1C7[0]= & _T1C6;_T3D= _tag_fat("%uU",sizeof(char),4U);_T3E= _tag_fat(_T1C7,sizeof(void*),1);_T3A= Cyc_aprintf(_T3D,_T3E);}Cyc_Absyndump_dump(_T3A);goto _LL0;}};case 6:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_T3F= _T1C6->f1;_T40= _T3F.Long_c;_T41= _T40.val;_T1C5= _T41.f0;_T42= _T1C6->f1;_T43= _T42.Long_c;_T44= _T43.val;_T1C0= _T44.f1;}{enum Cyc_Absyn_Sign sg=_T1C5;long long i=_T1C0;_T45= 
# 950
Cyc_Absyn_Long_c(sg,i);_T46= Cyc_Absynpp_cnst2string(_T45);Cyc_Absyndump_dump(_T46);goto _LL0;}case 7:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_T47= _T1C6->f1;_T48= _T47.LongLong_c;_T49= _T48.val;_T1C5= _T49.f0;_T4A= _T1C6->f1;_T4B= _T4A.LongLong_c;_T4C= _T4B.val;_T1C0= _T4C.f1;}{enum Cyc_Absyn_Sign sg=_T1C5;long long i=_T1C0;_T4D= 
# 953
Cyc_Absyn_LongLong_c(sg,i);_T4E= Cyc_Absynpp_cnst2string(_T4D);Cyc_Absyndump_dump(_T4E);goto _LL0;}case 8:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_T4F= _T1C6->f1;_T50= _T4F.Int128_c;_T51= _T50.val;_T1C5= _T51.f0;_T52= _T1C6->f1;_T53= _T52.Int128_c;_T54= _T53.val;_T1C0= _T54.f1;}{enum Cyc_Absyn_Sign sg=_T1C5;long long i=_T1C0;_T55= i;_T56= (unsigned long long)_T55;_T57= 
# 957
Cyc_Absynpp_longlong2string(_T56);Cyc_Absyndump_dump(_T57);goto _LL0;}case 9:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_T58= _T1C6->f1;_T59= _T58.Float_c;_T5A= _T59.val;_T1C3= _T5A.f0;}{struct _fat_ptr x=_T1C3;
# 960
Cyc_Absyndump_dump(x);goto _LL0;}case 1: _T5B= 
# 963
_tag_fat("NULL",sizeof(char),5U);Cyc_Absyndump_dump(_T5B);goto _LL0;case 10:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_T5C= _T1C6->f1;_T5D= _T5C.String_c;_T1C3= _T5D.val;}{struct _fat_ptr s=_T1C3;
# 966
Cyc_Absyndump_dump_char(34);_T5E= 
Cyc_Absynpp_string_escape(s);Cyc_Absyndump_dump_nospace(_T5E);
Cyc_Absyndump_dump_char(34);goto _LL0;}default:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1AE;_T5F= _T1C6->f1;_T60= _T5F.Wstring_c;_T1C3= _T60.val;}{struct _fat_ptr s=_T1C3;_T61= 
# 971
_tag_fat("L\"",sizeof(char),3U);Cyc_Absyndump_dump(_T61);
Cyc_Absyndump_dump_nospace(s);
Cyc_Absyndump_dump_char(34);goto _LL0;}};case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T1AE;_T62= _T1C6->f1;_T1BF= (void*)_T62;}{void*b=_T1BF;_T63= 
# 977
Cyc_Absyn_binding2qvar(b);Cyc_Absyndump_dumpqvar(_T63);goto _LL0;}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T1AE;_T1C3= _T1C6->f1;}{struct _fat_ptr p=_T1C3;_T64= 
# 981
_tag_fat("__cyclone_pragma__(",sizeof(char),20U);Cyc_Absyndump_dump(_T64);
Cyc_Absyndump_dump_nospace(p);
Cyc_Absyndump_dump_char(41);goto _LL0;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1AE;_T1BE= _T1C6->f1;_T1BF= _T1C6->f2;}{enum Cyc_Absyn_Primop p=_T1BE;struct Cyc_List_List*es=_T1BF;
# 987
struct _fat_ptr pstr=Cyc_Absynpp_prim2str(p);{
int _T1C6=Cyc_List_length(es);_T65= (int)_T1C6;switch(_T65){case 1: _T66= p;_T67= (int)_T66;
# 990
if(_T67!=18)goto _TLC6;_T68= 
_tag_fat("numelts(",sizeof(char),9U);Cyc_Absyndump_dump(_T68);_T69= 
_check_null(es);_T6A= _T69->hd;_T6B= (struct Cyc_Absyn_Exp*)_T6A;Cyc_Absyndump_dumpexp(_T6B);_T6C= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T6C);goto _TLC7;
_TLC6: _T6D= p;_T6E= (int)_T6D;if(_T6E!=19)goto _TLC8;_T6F= 
_tag_fat("tagof(",sizeof(char),7U);Cyc_Absyndump_dump(_T6F);_T70= 
_check_null(es);_T71= _T70->hd;_T72= (struct Cyc_Absyn_Exp*)_T71;Cyc_Absyndump_dumpexp(_T72);_T73= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T73);goto _TLC9;
# 999
_TLC8: Cyc_Absyndump_dump(pstr);_T74= myprec;_T75= (intptr_t)_T74;_T76= 
_check_null(es);_T77= _T76->hd;_T78= (struct Cyc_Absyn_Exp*)_T77;Cyc_Absyndump_dumpexp_prec(_T75,_T78);_TLC9: _TLC7: goto _LL75;case 2: _T79= 
# 1004
Cyc_Absynpp_is_not_compared(p,es);if(!_T79)goto _TLCA;_T7A= 
_tag_fat("(",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_T7A);_T7B= myprec;_T7C= (intptr_t)_T7B;_T7D= 
_check_null(es);_T7E= _T7D->hd;_T7F= (struct Cyc_Absyn_Exp*)_T7E;Cyc_Absyndump_dumpexp_prec(_T7C,_T7F);_T80= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_T80);goto _TLCB;
# 1009
_TLCA: _T81= myprec;_T82= (intptr_t)_T81;_T83= _check_null(es);_T84= _T83->hd;_T85= (struct Cyc_Absyn_Exp*)_T84;Cyc_Absyndump_dumpexp_prec(_T82,_T85);_TLCB: _T86= p;_T87= (int)_T86;switch(_T87){case Cyc_Absyn_Eq: goto _LL80;case Cyc_Absyn_Neq: _LL80:
# 1013
 Cyc_Absyndump_dump_nospace(pstr);goto _LL7C;default:
# 1016
 Cyc_Absyndump_dump(pstr);
Cyc_Absyndump_dump_char(32);}_LL7C: _T88= myprec;_T89= (intptr_t)_T88;_T8A= es;_T8B= _T8A->tl;_T8C= 
# 1019
_check_null(_T8B);_T8D= _T8C->hd;_T8E= (struct Cyc_Absyn_Exp*)_T8D;Cyc_Absyndump_dumpexp_prec(_T89,_T8E);goto _LL75;default: _T8F= 
# 1022
_tag_fat("Absyndump -- Bad number of arguments to primop",sizeof(char),47U);_T90= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T8F,_T90);}_LL75:;}goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1BD= _T1C6->f2;_T1BC= _T1C6->f3;}{struct Cyc_Absyn_Exp*e1=_T1BF;struct Cyc_Absyn_PrimopOpt*popt=_T1BD;struct Cyc_Absyn_Exp*e2=_T1BC;_T91= myprec;_T92= (intptr_t)_T91;_T93= e1;
# 1027
Cyc_Absyndump_dumpexp_prec(_T92,_T93);
if(popt==0)goto _TLCD;_T94= popt;_T95= _T94->v;_T96= 
Cyc_Absynpp_prim2str(_T95);Cyc_Absyndump_dump(_T96);goto _TLCE;_TLCD: _TLCE: _T97= 
_tag_fat("= ",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T97);_T98= myprec;_T99= (intptr_t)_T98;_T9A= e2;
Cyc_Absyndump_dumpexp_prec(_T99,_T9A);goto _LL0;}case 5: _T9B= (struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T1AE;_T9C= _T9B->f2;_T9D= (int)_T9C;switch(_T9D){case Cyc_Absyn_PreInc:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;}{struct Cyc_Absyn_Exp*e2=_T1BF;_T9E= 
# 1035
_tag_fat("++",sizeof(char),3U);Cyc_Absyndump_dump(_T9E);_T9F= myprec;_TA0= (intptr_t)_T9F;_TA1= e2;
Cyc_Absyndump_dumpexp_prec(_TA0,_TA1);goto _LL0;}case Cyc_Absyn_PreDec:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;}{struct Cyc_Absyn_Exp*e2=_T1BF;_TA2= 
# 1039
_tag_fat("--",sizeof(char),3U);Cyc_Absyndump_dump(_TA2);_TA3= myprec;_TA4= (intptr_t)_TA3;_TA5= e2;
Cyc_Absyndump_dumpexp_prec(_TA4,_TA5);goto _LL0;}case Cyc_Absyn_PostInc:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;}{struct Cyc_Absyn_Exp*e2=_T1BF;_TA6= myprec;_TA7= (intptr_t)_TA6;_TA8= e2;
# 1043
Cyc_Absyndump_dumpexp_prec(_TA7,_TA8);_TA9= 
_tag_fat("++",sizeof(char),3U);Cyc_Absyndump_dump(_TA9);goto _LL0;}default:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;}{struct Cyc_Absyn_Exp*e2=_T1BF;_TAA= myprec;_TAB= (intptr_t)_TAA;_TAC= e2;
# 1047
Cyc_Absyndump_dumpexp_prec(_TAB,_TAC);_TAD= 
_tag_fat("--",sizeof(char),3U);Cyc_Absyndump_dump(_TAD);goto _LL0;}};case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1BC= _T1C6->f2;_T1BB= _T1C6->f3;}{struct Cyc_Absyn_Exp*e1=_T1BF;struct Cyc_Absyn_Exp*e2=_T1BC;struct Cyc_Absyn_Exp*e3=_T1BB;_TAE= e;_TAF= _TAE->loc;
# 1052
Cyc_Absyndump_dumploc(_TAF);_TB0= myprec;_TB1= (intptr_t)_TB0;_TB2= e1;
Cyc_Absyndump_dumpexp_prec(_TB1,_TB2);
Cyc_Absyndump_dump_char(63);_TB3= (intptr_t)0;_TB4= e2;
Cyc_Absyndump_dumpexp_prec(_TB3,_TB4);
Cyc_Absyndump_dump_char(58);_TB5= myprec;_TB6= (intptr_t)_TB5;_TB7= e3;
Cyc_Absyndump_dumpexp_prec(_TB6,_TB7);goto _LL0;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1BC= _T1C6->f2;}{struct Cyc_Absyn_Exp*e1=_T1BF;struct Cyc_Absyn_Exp*e2=_T1BC;_TB8= e;_TB9= _TB8->loc;
# 1061
Cyc_Absyndump_dumploc(_TB9);_TBA= myprec;_TBB= (intptr_t)_TBA;_TBC= e1;
Cyc_Absyndump_dumpexp_prec(_TBB,_TBC);_TBD= 
_tag_fat("&&",sizeof(char),3U);Cyc_Absyndump_dump(_TBD);_TBE= myprec;_TBF= (intptr_t)_TBE;_TC0= e2;
Cyc_Absyndump_dumpexp_prec(_TBF,_TC0);goto _LL0;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1BC= _T1C6->f2;}{struct Cyc_Absyn_Exp*e1=_T1BF;struct Cyc_Absyn_Exp*e2=_T1BC;_TC1= e;_TC2= _TC1->loc;
# 1068
Cyc_Absyndump_dumploc(_TC2);_TC3= myprec;_TC4= (intptr_t)_TC3;_TC5= e1;
Cyc_Absyndump_dumpexp_prec(_TC4,_TC5);_TC6= 
_tag_fat("||",sizeof(char),3U);Cyc_Absyndump_dump(_TC6);_TC7= myprec;_TC8= (intptr_t)_TC7;_TC9= e2;
Cyc_Absyndump_dumpexp_prec(_TC8,_TC9);goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1BC= _T1C6->f2;}{struct Cyc_Absyn_Exp*e1=_T1BF;struct Cyc_Absyn_Exp*e2=_T1BC;_TCA= e;_TCB= _TCA->loc;
# 1077
Cyc_Absyndump_dumploc(_TCB);_TCC= myprec - 1;_TCD= (intptr_t)_TCC;_TCE= e1;
# 1081
Cyc_Absyndump_dumpexp_prec(_TCD,_TCE);
Cyc_Absyndump_dump_char(44);_TCF= myprec - 1;_TD0= (intptr_t)_TCF;_TD1= e2;
Cyc_Absyndump_dumpexp_prec(_TD0,_TD1);goto _LL0;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1BA= _T1C6->f2;}{struct Cyc_Absyn_Exp*e1=_T1BF;struct Cyc_List_List*es=_T1BA;_TD2= e;_TD3= _TD2->loc;
# 1087
Cyc_Absyndump_dumploc(_TD3);_TD4= myprec;_TD5= (intptr_t)_TD4;_TD6= e1;
Cyc_Absyndump_dumpexp_prec(_TD5,_TD6);_TD7= 
_tag_fat("(",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_TD7);{
# 1092
intptr_t old_generate_line_directives=Cyc_Absyndump_generate_line_directives;_TD9= old_generate_line_directives;
if(!_TD9)goto _TLD0;_TDA= e;_TDB= _TDA->loc;_TDC= (uintptr_t)0;if(_TDB==_TDC)goto _TLD0;_TDD= e1;_TDE= _TDD->loc;_TDF= (uintptr_t)0;_TD8= _TDE!=_TDF;goto _TLD1;_TLD0: _TD8= 0;_TLD1: Cyc_Absyndump_generate_line_directives= (intptr_t)_TD8;
Cyc_Absyndump_dumpexps_prec(20,es);_TE0= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_TE0);
Cyc_Absyndump_generate_line_directives= old_generate_line_directives;goto _LL0;}}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;}{struct Cyc_Absyn_Exp*e1=_T1BF;_TE1= e;_TE2= _TE1->loc;
# 1100
Cyc_Absyndump_dumploc(_TE2);_TE3= 
_tag_fat("throw",sizeof(char),6U);Cyc_Absyndump_dump(_TE3);_TE4= myprec;_TE5= (intptr_t)_TE4;_TE6= e1;
Cyc_Absyndump_dumpexp_prec(_TE5,_TE6);goto _LL0;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;}{struct Cyc_Absyn_Exp*e1=_T1BF;_T1BF= e1;goto _LL3A;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;}_LL3A: {struct Cyc_Absyn_Exp*e1=_T1BF;
# 1108
Cyc_Absyndump_dumpexp_prec(inprec,e1);goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1AE;_TE7= _T1C6->f1;_T1BF= (void*)_TE7;_T1BC= _T1C6->f2;}{void*t=_T1BF;struct Cyc_Absyn_Exp*e1=_T1BC;
# 1112
Cyc_Absyndump_dump_char(40);
Cyc_Absyndump_dumptyp(t);
Cyc_Absyndump_dump_char(41);_TE8= myprec;_TE9= (intptr_t)_TE8;_TEA= e1;
Cyc_Absyndump_dumpexp_prec(_TE9,_TEA);goto _LL0;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;}{struct Cyc_Absyn_Exp*e1=_T1BF;
# 1119
Cyc_Absyndump_dump_char(38);_TEB= myprec;_TEC= (intptr_t)_TEB;_TED= e1;
Cyc_Absyndump_dumpexp_prec(_TEC,_TED);goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;}{struct Cyc_Absyn_Exp*e1=_T1BF;
# 1123
Cyc_Absyndump_dump_char(42);_TEE= myprec;_TEF= (intptr_t)_TEE;_TF0= e1;
Cyc_Absyndump_dumpexp_prec(_TEF,_TF0);goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1BC= _T1C6->f2;_T1BB= _T1C6->f3;}{struct Cyc_Absyn_Exp*ropt=_T1BF;struct Cyc_Absyn_Exp*e1=_T1BC;struct Cyc_Absyn_Exp*qual=_T1BB;_TF1= ropt;_TF2= (uintptr_t)_TF1;
# 1128
if(!_TF2)goto _TLD2;_TF3= 
_tag_fat("rnew(",sizeof(char),6U);Cyc_Absyndump_dump(_TF3);_TF4= (intptr_t)140;_TF5= ropt;
Cyc_Absyndump_dumpexp_prec(_TF4,_TF5);_TF6= qual;_TF7= (uintptr_t)_TF6;
if(!_TF7)goto _TLD4;
Cyc_Absyndump_dump_char(44);_TF8= (intptr_t)140;_TF9= qual;
Cyc_Absyndump_dumpexp_prec(_TF8,_TF9);goto _TLD5;_TLD4: _TLD5:
# 1135
 Cyc_Absyndump_dump_char(41);goto _TLD3;
# 1137
_TLD2: _TFA= _tag_fat("new",sizeof(char),4U);Cyc_Absyndump_dump(_TFA);_TFB= qual;_TFC= (uintptr_t)_TFB;
if(!_TFC)goto _TLD6;
Cyc_Absyndump_dump_char(40);_TFD= (intptr_t)140;_TFE= qual;
Cyc_Absyndump_dumpexp_prec(_TFD,_TFE);
Cyc_Absyndump_dump_char(41);goto _TLD7;_TLD6: _TLD7: _TLD3: _TFF= myprec;_T100= (intptr_t)_TFF;_T101= e1;
# 1144
Cyc_Absyndump_dumpexp_prec(_T100,_T101);goto _LL0;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T1AE;_T102= _T1C6->f1;_T1BF= (void*)_T102;}{void*t=_T1BF;_T103= 
# 1147
_tag_fat("sizeof(",sizeof(char),8U);Cyc_Absyndump_dump(_T103);
Cyc_Absyndump_dumptyp(t);
Cyc_Absyndump_dump_char(41);goto _LL0;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;}{struct Cyc_Absyn_Exp*e1=_T1BF;_T104= 
# 1152
_tag_fat("sizeof(",sizeof(char),8U);Cyc_Absyndump_dump(_T104);
Cyc_Absyndump_dumpexp(e1);
Cyc_Absyndump_dump_char(41);goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T1AE;_T105= _T1C6->f1;_T1BF= (void*)_T105;}{void*t=_T1BF;_T106= 
# 1157
_tag_fat("valueof(",sizeof(char),9U);Cyc_Absyndump_dump(_T106);
Cyc_Absyndump_dumptyp(t);
Cyc_Absyndump_dump_char(41);goto _LL0;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;}{struct Cyc_Absyn_Exp*e1=_T1BF;_T107= 
# 1163
_tag_fat("__extension__(",sizeof(char),15U);Cyc_Absyndump_dump(_T107);
Cyc_Absyndump_dumpexp(e1);
Cyc_Absyndump_dump_char(41);goto _LL0;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1B9= _T1C6->f2;}{struct Cyc_Absyn_Exp*e1=_T1BF;intptr_t static_only=_T1B9;_T108= static_only;
# 1168
if(!_T108)goto _TLD8;_T109= 
_tag_fat("@assert(",sizeof(char),9U);Cyc_Absyndump_dump(_T109);goto _TLD9;
# 1171
_TLD8: _T10A= _tag_fat("assert(",sizeof(char),8U);Cyc_Absyndump_dump(_T10A);_TLD9:
 Cyc_Absyndump_dumpexp(e1);
Cyc_Absyndump_dump_char(41);goto _LL0;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;}{struct Cyc_Absyn_Exp*e1=_T1BF;_T10B= 
# 1176
_tag_fat("@assert_false(",sizeof(char),15U);Cyc_Absyndump_dump(_T10B);
Cyc_Absyndump_dumpexp(e1);
Cyc_Absyndump_dump_char(41);goto _LL0;}case 39:{struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*)_T1AE;_T1B9= _T1C6->f1;_T1C3= _T1C6->f2;_T1BF= _T1C6->f3;_T1BA= _T1C6->f4;_T1B8= _T1C6->f5;}{intptr_t vol=_T1B9;struct _fat_ptr t=_T1C3;struct Cyc_List_List*o=_T1BF;struct Cyc_List_List*i=_T1BA;struct Cyc_List_List*cl=_T1B8;_T10C= 
# 1182
_tag_fat("__asm__",sizeof(char),8U);Cyc_Absyndump_dump(_T10C);_T10D= vol;
if(!_T10D)goto _TLDA;_T10E= 
_tag_fat(" volatile ",sizeof(char),11U);Cyc_Absyndump_dump(_T10E);goto _TLDB;_TLDA: _TLDB: _T10F= 
_tag_fat("(\"",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T10F);_T110= 
Cyc_Absynpp_string_escape(t);Cyc_Absyndump_dump_nospace(_T110);
Cyc_Absyndump_dump_char(34);_T111= o;_T112= (uintptr_t)_T111;
if(!_T112)goto _TLDC;
Cyc_Absyndump_dump_char(58);
Cyc_Absyndump_dump_asm_iolist(o);goto _TLDD;_TLDC: _TLDD: _T113= i;_T114= (uintptr_t)_T113;
# 1192
if(!_T114)goto _TLDE;_T115= o;_T116= (uintptr_t)_T115;
if(_T116)goto _TLE0;else{goto _TLE2;}
_TLE2: Cyc_Absyndump_dump_char(58);goto _TLE1;_TLE0: _TLE1:
 Cyc_Absyndump_dump_char(58);
Cyc_Absyndump_dump_asm_iolist(i);goto _TLDF;_TLDE: _TLDF: _T117= cl;_T118= (uintptr_t)_T117;
# 1198
if(!_T118)goto _TLE3;_T11A= i;_T11B= (uintptr_t)_T11A;
if(!_T11B)goto _TLE5;_T119= 2;goto _TLE6;_TLE5: _T11D= o;_T11E= (uintptr_t)_T11D;if(!_T11E)goto _TLE7;_T11C= 1;goto _TLE8;_TLE7: _T11C= 0;_TLE8: _T119= _T11C;_TLE6:{int ncol=_T119;{
int cols=0;_TLEC: _T11F= cols;_T120= 3 - ncol;if(_T11F < _T120)goto _TLEA;else{goto _TLEB;}
_TLEA: _T121= _tag_fat(" :",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T121);
# 1200
cols= cols + 1;goto _TLEC;_TLEB:;}
# 1202
_TLED: _T122= cl;_T123= (uintptr_t)_T122;if(_T123)goto _TLEE;else{goto _TLEF;}
_TLEE: Cyc_Absyndump_dump_char(34);_T124= cl;_T125= _T124->hd;_T126= (struct _fat_ptr*)_T125;_T127= *_T126;_T128= 
Cyc_Absynpp_string_escape(_T127);Cyc_Absyndump_dump_nospace(_T128);
Cyc_Absyndump_dump_char(34);_T129= cl;
cl= _T129->tl;_T12A= cl;_T12B= (uintptr_t)_T12A;
if(!_T12B)goto _TLF0;
Cyc_Absyndump_dump_char(44);goto _TLF1;_TLF0: _TLF1: goto _TLED;_TLEF:;}goto _TLE4;_TLE3: _TLE4:
# 1211
 Cyc_Absyndump_dump_char(41);goto _LL0;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1B7= _T1C6->f2;}{struct Cyc_Absyn_Exp*e=_T1BF;struct _fat_ptr*f=_T1B7;_T12C= 
# 1215
_tag_fat("tagcheck(",sizeof(char),10U);Cyc_Absyndump_dump(_T12C);
Cyc_Absyndump_dumpexp(e);
Cyc_Absyndump_dump_char(46);_T12D= f;_T12E= *_T12D;
Cyc_Absyndump_dump_nospace(_T12E);
Cyc_Absyndump_dump_char(41);goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T1AE;_T12F= _T1C6->f1;_T1BF= (void*)_T12F;_T1BA= _T1C6->f2;}{void*t=_T1BF;struct Cyc_List_List*l=_T1BA;_T130= 
# 1223
_tag_fat("offsetof(",sizeof(char),10U);Cyc_Absyndump_dump(_T130);
Cyc_Absyndump_dumptyp(t);_T131= & Cyc_Absyndump_dumpoffset_field__fn;_T132= l;_T133= 
_tag_fat(",",sizeof(char),2U);_T134= _tag_fat(")",sizeof(char),2U);_T135= _tag_fat(".",sizeof(char),2U);Cyc_Absyndump_group(_T131,_T132,_T133,_T134,_T135);goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1B7= _T1C6->f2;}{struct Cyc_Absyn_Exp*e1=_T1BF;struct _fat_ptr*n=_T1B7;_T136= myprec;_T137= (intptr_t)_T136;_T138= e1;
# 1229
Cyc_Absyndump_dumpexp_prec(_T137,_T138);
Cyc_Absyndump_dump_char(46);_T139= n;_T13A= *_T139;
Cyc_Absyndump_dump_nospace(_T13A);goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1B7= _T1C6->f2;}{struct Cyc_Absyn_Exp*e1=_T1BF;struct _fat_ptr*n=_T1B7;_T13B= myprec;_T13C= (intptr_t)_T13B;_T13D= e1;
# 1234
Cyc_Absyndump_dumpexp_prec(_T13C,_T13D);_T13E= 
_tag_fat("->",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T13E);_T13F= n;_T140= *_T13F;
Cyc_Absyndump_dump_nospace(_T140);goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1BC= _T1C6->f2;}{struct Cyc_Absyn_Exp*e1=_T1BF;struct Cyc_Absyn_Exp*e2=_T1BC;_T141= myprec;_T142= (intptr_t)_T141;_T143= e1;
# 1240
Cyc_Absyndump_dumpexp_prec(_T142,_T143);
Cyc_Absyndump_dump_char(91);
Cyc_Absyndump_dumpexp(e2);
Cyc_Absyndump_dump_char(93);goto _LL0;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1BA= _T1C6->f2;}{struct _tuple9*vat=_T1BF;struct Cyc_List_List*des=_T1BA;
# 1247
Cyc_Absyndump_dump_char(40);_T144= vat;_T145= *_T144;_T146= _T145.f2;
Cyc_Absyndump_dumptyp(_T146);
Cyc_Absyndump_dump_char(41);_T147= & Cyc_Absyndump_dumpde__fn;_T148= des;_T149= 
_tag_fat("{",sizeof(char),2U);_T14A= _tag_fat("}",sizeof(char),2U);_T14B= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T147,_T148,_T149,_T14A,_T14B);goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;}{struct Cyc_List_List*des=_T1BF;_T14C= & Cyc_Absyndump_dumpde__fn;_T14D= des;_T14E= 
# 1254
_tag_fat("{",sizeof(char),2U);_T14F= _tag_fat("}",sizeof(char),2U);_T150= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T14C,_T14D,_T14E,_T14F,_T150);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T1AE;_T1BF= _T1C6->f1;_T1BC= _T1C6->f2;_T1BB= _T1C6->f3;}{struct Cyc_Absyn_Vardecl*vd=_T1BF;struct Cyc_Absyn_Exp*e1=_T1BC;struct Cyc_Absyn_Exp*e2=_T1BB;_T151= 
# 1258
_tag_fat("{for",sizeof(char),5U);Cyc_Absyndump_dump(_T151);_T152= vd;_T153= _T152->name;_T154= *_T153;_T155= _T154.f1;
Cyc_Absyndump_dump_str(_T155);
Cyc_Absyndump_dump_char(60);
Cyc_Absyndump_dumpexp(e1);
Cyc_Absyndump_dump_char(58);
Cyc_Absyndump_dumpexp(e2);
Cyc_Absyndump_dump_char(125);goto _LL0;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T1AE;_T1BC= _T1C6->f1;_T156= _T1C6->f2;_T1BF= (void*)_T156;}{struct Cyc_Absyn_Exp*e=_T1BC;void*t=_T1BF;_T157= 
# 1268
_tag_fat("{for x ",sizeof(char),8U);Cyc_Absyndump_dump(_T157);
Cyc_Absyndump_dump_char(60);
Cyc_Absyndump_dumpexp(e);
Cyc_Absyndump_dump_char(58);
Cyc_Absyndump_dumptyp(t);
Cyc_Absyndump_dump_char(125);goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T1AE;_T1B6= _T1C6->f1;_T1BA= _T1C6->f2;_T1B8= _T1C6->f3;}{struct _tuple1*n=_T1B6;struct Cyc_List_List*ts=_T1BA;struct Cyc_List_List*des=_T1B8;
# 1277
Cyc_Absyndump_dumpqvar(n);
Cyc_Absyndump_dump_char(123);
if(ts==0)goto _TLF2;
Cyc_Absyndump_dumptps(ts);goto _TLF3;_TLF2: _TLF3: _T158= & Cyc_Absyndump_dumpde__fn;_T159= des;_T15A= 
_tag_fat("",sizeof(char),1U);_T15B= _tag_fat("}",sizeof(char),2U);_T15C= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T158,_T159,_T15A,_T15B,_T15C);goto _LL0;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T1AE;_T1B9= _T1C6->f2;_T1BA= _T1C6->f3;}{intptr_t is_tuple=_T1B9;struct Cyc_List_List*des=_T1BA;_T15D= is_tuple;
# 1285
if(!_T15D)goto _TLF4;_T15E= 
_tag_fat("$(",sizeof(char),3U);Cyc_Absyndump_dump(_T15E);_T15F= & Cyc_Core_snd__fn;_T160= des;_T161= 
Cyc_List_map(_T15F,_T160);Cyc_Absyndump_dumpexps_prec(20,_T161);
Cyc_Absyndump_dump_char(41);goto _TLF5;
# 1290
_TLF4: _T162= & Cyc_Absyndump_dumpde__fn;_T163= des;_T164= _tag_fat("{",sizeof(char),2U);_T165= _tag_fat("}",sizeof(char),2U);_T166= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T162,_T163,_T164,_T165,_T166);_TLF5: goto _LL0;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T1AE;_T1B5= _T1C6->f2;}{struct Cyc_Absyn_Enumfield*ef=_T1B5;_T1B5= ef;goto _LL6A;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T1AE;_T1B5= _T1C6->f2;}_LL6A: {struct Cyc_Absyn_Enumfield*ef=_T1B5;_T167= ef;_T168= _T167->name;
# 1295
Cyc_Absyndump_dumpqvar(_T168);goto _LL0;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T1AE;_T1BA= _T1C6->f1;_T1B4= _T1C6->f3;}{struct Cyc_List_List*es=_T1BA;struct Cyc_Absyn_Datatypefield*tuf=_T1B4;_T169= tuf;_T16A= _T169->name;
# 1299
Cyc_Absyndump_dumpqvar(_T16A);
if(es==0)goto _TLF6;_T16B= & Cyc_Absyndump_dumpexp__fn;_T16C= es;_T16D= 
_tag_fat("(",sizeof(char),2U);_T16E= _tag_fat(")",sizeof(char),2U);_T16F= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T16B,_T16C,_T16D,_T16E,_T16F);goto _TLF7;_TLF6: _TLF7: goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T1AE;_T170= _T1C6->f1;_T1B3= _T170.mknd;_T171= _T1C6->f1;_T1BC= _T171.rgn;_T172= _T1C6->f1;_T1BB= _T172.aqual;_T173= _T1C6->f1;_T1B2= _T173.elt_type;_T174= _T1C6->f1;_T1B1= _T174.num_elts;_T175= _T1C6->f1;_T1B9= _T175.inline_call;}{enum Cyc_Absyn_MallocKind mknd=_T1B3;struct Cyc_Absyn_Exp*ropt=_T1BC;struct Cyc_Absyn_Exp*aqopt=_T1BB;void**topt=_T1B2;struct Cyc_Absyn_Exp*e=_T1B1;intptr_t inline_call=_T1B9;_T176= e;_T177= _T176->loc;
# 1305
Cyc_Absyndump_dumploc(_T177);_T178= mknd;_T179= (int)_T178;
if(_T179!=1)goto _TLF8;
if(ropt==0)goto _TLFA;_T17A= 
_tag_fat("rcalloc(",sizeof(char),9U);Cyc_Absyndump_dump(_T17A);
Cyc_Absyndump_dumpexp(ropt);_T17B= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T17B);
if(aqopt==0)goto _TLFC;
Cyc_Absyndump_dumpexp(aqopt);_T17C= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T17C);goto _TLFD;_TLFC: _TLFD: goto _TLFB;
# 1316
_TLFA: if(aqopt==0)goto _TLFE;_T17D= 
_tag_fat("qcalloc(",sizeof(char),9U);Cyc_Absyndump_dump(_T17D);
Cyc_Absyndump_dumpexp(aqopt);_T17E= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T17E);goto _TLFF;
# 1321
_TLFE: _T17F= _tag_fat("calloc(",sizeof(char),8U);Cyc_Absyndump_dump(_T17F);_TLFF: _TLFB:
# 1323
 Cyc_Absyndump_dumpexp(e);_T180= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T180);_T181= 
_check_null(topt);_T182= *_T181;_T183= (uintptr_t)0U;_T184= Cyc_Absyn_sizeoftype_exp(_T182,_T183);Cyc_Absyndump_dumpexp(_T184);_T185= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T185);goto _TLF9;
# 1328
_TLF8: if(ropt==0)goto _TL100;_T187= mknd;_T188= (int)_T187;
if(_T188!=2)goto _TL102;_T186= _tag_fat("rvmalloc(",sizeof(char),10U);goto _TL103;_TL102: _T18A= inline_call;if(!_T18A)goto _TL104;_T189= _tag_fat("rmalloc_inline(",sizeof(char),16U);goto _TL105;_TL104: _T189= _tag_fat("rmalloc(",sizeof(char),9U);_TL105: _T186= _T189;_TL103: Cyc_Absyndump_dump(_T186);
Cyc_Absyndump_dumpexp(ropt);_T18B= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T18B);
if(aqopt==0)goto _TL106;
Cyc_Absyndump_dumpexp(aqopt);_T18C= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T18C);goto _TL107;_TL106: _TL107: goto _TL101;
# 1337
_TL100: if(aqopt==0)goto _TL108;_T18D= 
_tag_fat("qmalloc(",sizeof(char),9U);Cyc_Absyndump_dump(_T18D);
Cyc_Absyndump_dumpexp(aqopt);_T18E= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T18E);goto _TL109;
# 1342
_TL108: _T18F= _tag_fat("malloc(",sizeof(char),8U);Cyc_Absyndump_dump(_T18F);_TL109: _TL101:
# 1345
 if(topt==0)goto _TL10A;_T190= topt;_T191= *_T190;_T192= (uintptr_t)0U;_T193= 
Cyc_Absyn_sizeoftype_exp(_T191,_T192);_T194= e;_T195= (uintptr_t)0U;_T196= Cyc_Absyn_times_exp(_T193,_T194,_T195);Cyc_Absyndump_dumpexp(_T196);goto _TL10B;
# 1348
_TL10A: Cyc_Absyndump_dumpexp(e);_TL10B: _T197= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T197);_TLF9: goto _LL0;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T1AE;_T1BC= _T1C6->f1;_T1BB= _T1C6->f2;}{struct Cyc_Absyn_Exp*e1=_T1BC;struct Cyc_Absyn_Exp*e2=_T1BB;_T198= myprec;_T199= (intptr_t)_T198;_T19A= e1;
# 1354
Cyc_Absyndump_dumpexp_prec(_T199,_T19A);_T19B= 
_tag_fat(":=:",sizeof(char),4U);Cyc_Absyndump_dump_nospace(_T19B);_T19C= myprec;_T19D= (intptr_t)_T19C;_T19E= e2;
Cyc_Absyndump_dumpexp_prec(_T19D,_T19E);goto _LL0;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T1AE;_T1B0= _T1C6->f1;_T1BA= _T1C6->f2;}{struct Cyc_Core_Opt*n=_T1B0;struct Cyc_List_List*des=_T1BA;_T19F= & Cyc_Absyndump_dumpde__fn;_T1A0= des;_T1A1= 
# 1360
_tag_fat("{",sizeof(char),2U);_T1A2= _tag_fat("}",sizeof(char),2U);_T1A3= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T19F,_T1A0,_T1A1,_T1A2,_T1A3);goto _LL0;}default:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T1C6=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T1AE;_T1AF= _T1C6->f1;}{struct Cyc_Absyn_Stmt*s=_T1AF;_T1A4= 
# 1364
_tag_fat("({",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T1A4);_T1A5= s;_T1A6= (intptr_t)1;_T1A7= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T1A5,_T1A6,_T1A7);_T1A8= 
_tag_fat("})",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T1A8);goto _LL0;}}_LL0:;}_T1A9= inprec;_T1AA= myprec;_T1AB= (intptr_t)_T1AA;
# 1372
if(_T1A9 < _T1AB)goto _TL10C;_T1AC= inprec;_T1AD= (intptr_t)140;if(_T1AC!=_T1AD)goto _TL10E;else{goto _TL10F;}_TL10F: if(myprec!=140)goto _TL10E;else{goto _TL10C;}
# 1374
_TL10E: Cyc_Absyndump_dump_char(41);goto _TL10D;_TL10C: _TL10D:;}
# 1377
static void Cyc_Absyndump_dumpexp(struct Cyc_Absyn_Exp*e){intptr_t _T0;struct Cyc_Absyn_Exp*_T1;_T0= (intptr_t)0;_T1= e;Cyc_Absyndump_dumpexp_prec(_T0,_T1);}
# 1379
static void Cyc_Absyndump_dumpswitchclauses(struct Cyc_List_List*scs,struct Cyc_Dict_Dict varsinblock){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Switch_clause*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Switch_clause*_T4;struct Cyc_Absyn_Pat*_T5;void*_T6;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T7;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T8;void*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_Absyn_Switch_clause*_TC;struct Cyc_Absyn_Pat*_TD;struct Cyc_Absyn_Switch_clause*_TE;struct Cyc_Absyn_Exp*_TF;struct _fat_ptr _T10;struct Cyc_Absyn_Switch_clause*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Exp*_T13;struct _fat_ptr _T14;struct Cyc_Absyn_Switch_clause*_T15;struct Cyc_Absyn_Stmt*_T16;intptr_t _T17;struct _fat_ptr _T18;struct Cyc_Absyn_Switch_clause*_T19;struct Cyc_Absyn_Stmt*_T1A;intptr_t _T1B;struct Cyc_Dict_Dict _T1C;struct Cyc_Absyn_Switch_clause*_T1D;struct Cyc_Absyn_Stmt*_T1E;intptr_t _T1F;struct Cyc_Dict_Dict _T20;struct Cyc_List_List*_T21;
# 1381
_TL113: if(scs!=0)goto _TL111;else{goto _TL112;}
_TL111: _T0= scs;_T1= _T0->hd;{struct Cyc_Absyn_Switch_clause*c=(struct Cyc_Absyn_Switch_clause*)_T1;_T2= c;_T3= _T2->where_clause;
if(_T3!=0)goto _TL114;_T4= c;_T5= _T4->pattern;_T6= _T5->r;_T7= & Cyc_Absyn_Wild_p_val;_T8= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T7;_T9= (void*)_T8;if(_T6!=_T9)goto _TL114;_TA= 
_tag_fat("default:",sizeof(char),9U);Cyc_Absyndump_dump(_TA);goto _TL115;
# 1386
_TL114: _TB= _tag_fat("case",sizeof(char),5U);Cyc_Absyndump_dump(_TB);_TC= c;_TD= _TC->pattern;
Cyc_Absyndump_dumppat(_TD);_TE= c;_TF= _TE->where_clause;
if(_TF==0)goto _TL116;_T10= 
_tag_fat("&&",sizeof(char),3U);Cyc_Absyndump_dump(_T10);_T11= c;_T12= _T11->where_clause;_T13= 
_check_null(_T12);Cyc_Absyndump_dumpexp(_T13);goto _TL117;_TL116: _TL117: _T14= 
# 1392
_tag_fat(":",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_T14);_TL115: _T15= c;_T16= _T15->body;_T17= 
# 1394
Cyc_Absynpp_is_declaration(_T16);if(!_T17)goto _TL118;_T18= 
_tag_fat(" {",sizeof(char),3U);Cyc_Absyndump_dump(_T18);_T19= c;_T1A= _T19->body;_T1B= (intptr_t)0;_T1C= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T1A,_T1B,_T1C);Cyc_Absyndump_dump_char(125);goto _TL119;
# 1398
_TL118: _T1D= c;_T1E= _T1D->body;_T1F= (intptr_t)0;_T20= varsinblock;Cyc_Absyndump_dumpstmt(_T1E,_T1F,_T20);_TL119:;}_T21= scs;
# 1381
scs= _T21->tl;goto _TL113;_TL112:;}struct _tuple22{intptr_t f0;struct Cyc_Dict_Dict f1;};
# 1402
static struct _tuple22 Cyc_Absyndump_shadows(struct Cyc_Absyn_Decl*d,struct Cyc_Dict_Dict s){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;struct Cyc_Dict_Dict _T3;struct Cyc_Absyn_Vardecl*_T4;struct _tuple1*_T5;void*_T6;intptr_t _T7;struct _tuple22 _T8;const struct _CycFn*_T9;struct Cyc_Absyn_Vardecl*_TA;struct _tuple1*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;struct _tuple1*_TE;void*_TF;struct _tuple22 _T10;struct Cyc_Dict_Dict _T11;struct Cyc_Absyn_Vardecl*_T12;struct _tuple1*_T13;void*_T14;struct Cyc_Absyn_Vardecl*_T15;struct _tuple1*_T16;void*_T17;struct _tuple22 _T18;_T0= d;{
# 1404
void*_T19=_T0->r;struct Cyc_Absyn_Vardecl*_T1A;_T1= (int*)_T19;_T2= *_T1;if(_T2!=0)goto _TL11A;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T1B=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T19;_T1A= _T1B->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1A;_T3= s;_T4= vd;_T5= _T4->name;_T6= (void*)_T5;_T7= 
# 1406
Cyc_Dict_member(_T3,_T6);if(!_T7)goto _TL11C;{struct _tuple22 _T1B;
_T1B.f0= (intptr_t)1;_T9= & Cyc_Absyn_qvar_cmp__fn;_TA= vd;_TB= _TA->name;_TC= (void*)_TB;_TD= vd;_TE= _TD->name;_TF= (void*)_TE;({__typeof__(Cyc_Dict_singleton(_T9,_TC,_TF))_T1C=Cyc_Dict_singleton(_T9,_TC,_TF);_T1B.f1= _T1C;});_T8= _T1B;}return _T8;_TL11C:{struct _tuple22 _T1B;
_T1B.f0= (intptr_t)0;_T11= s;_T12= vd;_T13= _T12->name;_T14= (void*)_T13;_T15= vd;_T16= _T15->name;_T17= (void*)_T16;({__typeof__(Cyc_Dict_insert(_T11,_T14,_T17))_T1C=Cyc_Dict_insert(_T11,_T14,_T17);_T1B.f1= _T1C;});_T10= _T1B;}return _T10;}_TL11A:{struct _tuple22 _T1B;
# 1410
_T1B.f0= (intptr_t)0;_T1B.f1= s;_T18= _T1B;}return _T18;;}}
# 1414
static void Cyc_Absyndump_dumpstmt(struct Cyc_Absyn_Stmt*s,intptr_t expstmt,struct Cyc_Dict_Dict varsinblock){struct Cyc_Absyn_Stmt*_T0;uintptr_t _T1;struct Cyc_Absyn_Stmt*_T2;int*_T3;unsigned _T4;intptr_t _T5;struct Cyc_Absyn_Exp*_T6;intptr_t _T7;intptr_t _T8;struct Cyc_Absyn_Stmt*_T9;intptr_t _TA;struct Cyc_Dict_Dict _TB;struct Cyc_Absyn_Stmt*_TC;intptr_t _TD;struct Cyc_Dict_Dict _TE;struct Cyc_Absyn_Stmt*_TF;int*_T10;int _T11;struct Cyc_Absyn_Stmt*_T12;uintptr_t _T13;intptr_t _T14;intptr_t _T15;struct Cyc_Absyn_Stmt*_T16;intptr_t _T17;struct Cyc_Dict_Dict _T18;intptr_t _T19;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T1A;struct Cyc_Absyn_Exp*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_Absyn_Exp*_T1E;struct _fat_ptr _T1F;struct Cyc_Absyn_Stmt*_T20;int*_T21;unsigned _T22;struct _fat_ptr _T23;struct Cyc_Absyn_Stmt*_T24;intptr_t _T25;struct Cyc_Dict_Dict _T26;struct Cyc_Absyn_Stmt*_T27;intptr_t _T28;struct Cyc_Dict_Dict _T29;struct Cyc_Absyn_Stmt*_T2A;int*_T2B;int _T2C;struct _fat_ptr _T2D;struct Cyc_Absyn_Stmt*_T2E;intptr_t _T2F;struct Cyc_Dict_Dict _T30;struct _tuple10 _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_Absyn_Stmt*_T34;intptr_t _T35;struct Cyc_Dict_Dict _T36;struct _tuple10 _T37;struct _tuple10 _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct Cyc_Absyn_Stmt*_T3B;intptr_t _T3C;struct Cyc_Dict_Dict _T3D;struct _tuple10 _T3E;struct _fat_ptr _T3F;struct Cyc_Absyn_Stmt*_T40;intptr_t _T41;struct Cyc_Dict_Dict _T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct _fat_ptr _T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;struct Cyc_Absyn_Stmt*_T4B;intptr_t _T4C;struct Cyc_Dict_Dict _T4D;struct _fat_ptr _T4E;intptr_t _T4F;intptr_t _T50;struct _fat_ptr _T51;struct _fat_ptr _T52;struct Cyc_Absyn_Stmt*_T53;intptr_t _T54;struct Cyc_Dict_Dict _T55;intptr_t _T56;struct _fat_ptr _T57;struct _fat_ptr _T58;intptr_t _T59;struct Cyc_Absyn_Stmt*_T5A;int*_T5B;int _T5C;intptr_t _T5D;struct Cyc_Absyn_Stmt*_T5E;uintptr_t _T5F;intptr_t _T60;intptr_t _T61;struct _fat_ptr _T62;struct _fat_ptr _T63;struct Cyc_Absyn_Stmt*_T64;intptr_t _T65;struct Cyc_Dict_Dict _T66;intptr_t _T67;struct _fat_ptr _T68;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T69;struct Cyc_List_List*_T6A;struct _fat_ptr _T6B;struct _fat_ptr _T6C;struct _fat_ptr _T6D;
LOOP: _T0= s;_T1= _T0->loc;
Cyc_Absyndump_dumploc(_T1);_T2= s;{
void*_T6E=_T2->r;struct Cyc_Absyn_Decl*_T6F;struct Cyc_List_List*_T70;struct _fat_ptr*_T71;struct Cyc_Absyn_Exp*_T72;struct Cyc_Absyn_Exp*_T73;struct Cyc_Absyn_Stmt*_T74;struct Cyc_Absyn_Stmt*_T75;struct Cyc_Absyn_Exp*_T76;_T3= (int*)_T6E;_T4= *_T3;switch(_T4){case 0:
# 1419
 Cyc_Absyndump_dump_semi();goto _LL0;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T77=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T6E;_T76= _T77->f1;}{struct Cyc_Absyn_Exp*e=_T76;_T5= (intptr_t)-100;_T6= e;
# 1422
Cyc_Absyndump_dumpexp_prec(_T5,_T6);
Cyc_Absyndump_dump_semi();goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T77=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T6E;_T75= _T77->f1;_T74= _T77->f2;}{struct Cyc_Absyn_Stmt*s1=_T75;struct Cyc_Absyn_Stmt*s2=_T74;
# 1430
_TL11F: _T7= (intptr_t)1;if(_T7)goto _TL120;else{goto _TL121;}
_TL120: _T8= Cyc_Absynpp_is_declaration(s1);if(!_T8)goto _TL122;
Cyc_Absyndump_dump_char(123);_T9= s1;_TA= (intptr_t)0;_TB= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T9,_TA,_TB);
Cyc_Absyndump_dump_char(125);goto _TL123;
# 1436
_TL122: _TC= s1;_TD= (intptr_t)0;_TE= varsinblock;Cyc_Absyndump_dumpstmt(_TC,_TD,_TE);_TL123: _TF= s2;{
void*_T77=_TF->r;struct Cyc_Absyn_Stmt*_T78;struct Cyc_Absyn_Stmt*_T79;_T10= (int*)_T77;_T11= *_T10;if(_T11!=2)goto _TL124;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T7A=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T77;_T79= _T7A->f1;_T78= _T7A->f2;}{struct Cyc_Absyn_Stmt*s3=_T79;struct Cyc_Absyn_Stmt*s4=_T78;_T12= s3;_T13= _T12->loc;
# 1439
Cyc_Absyndump_dumploc(_T13);
s1= s3;
s2= s4;goto _TL11F;}_TL124: _T14= 
# 1444
Cyc_Absynpp_is_declaration(s2);if(!_T14)goto _TL126;_T15= expstmt;
if(!_T15)goto _TL128;
Cyc_Absyndump_dump_char(40);goto _TL129;_TL128: _TL129:
 Cyc_Absyndump_dump_char(123);_T16= s2;_T17= expstmt;_T18= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T16,_T17,_T18);
Cyc_Absyndump_dump_char(125);_T19= expstmt;
if(!_T19)goto _TL12A;
Cyc_Absyndump_dump_char(41);
Cyc_Absyndump_dump_semi();goto _TL12B;_TL12A: _TL12B: goto _TL127;
# 1455
_TL126: Cyc_Absyndump_dumpstmt(s2,expstmt,varsinblock);_TL127:
 return;;}goto _TL11F;_TL121:;}case 3: _T1A= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T6E;_T1B= _T1A->f1;if(_T1B!=0)goto _TL12C;_T1C= 
# 1461
_tag_fat("return;",sizeof(char),8U);Cyc_Absyndump_dump(_T1C);goto _LL0;_TL12C:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T77=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T6E;_T76= _T77->f1;}{struct Cyc_Absyn_Exp*e=_T76;_T1D= 
# 1464
_tag_fat("return",sizeof(char),7U);Cyc_Absyndump_dump(_T1D);_T1E= 
_check_null(e);Cyc_Absyndump_dumpexp(_T1E);
Cyc_Absyndump_dump_semi();goto _LL0;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T77=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T6E;_T76= _T77->f1;_T75= _T77->f2;_T74= _T77->f3;}{struct Cyc_Absyn_Exp*e=_T76;struct Cyc_Absyn_Stmt*s1=_T75;struct Cyc_Absyn_Stmt*s2=_T74;_T1F= 
# 1470
_tag_fat("if(",sizeof(char),4U);Cyc_Absyndump_dump(_T1F);
Cyc_Absyndump_dumpexp(e);_T20= s1;{
void*_T77=_T20->r;_T21= (int*)_T77;_T22= *_T21;switch(_T22){case 2: goto _LL2E;case 12: _LL2E: goto _LL30;case 4: _LL30: goto _LL32;case 13: _LL32: _T23= 
# 1477
_tag_fat("){",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T23);_T24= s1;_T25= (intptr_t)0;_T26= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T24,_T25,_T26);
Cyc_Absyndump_dump_char(125);goto _LL2A;default:
# 1482
 Cyc_Absyndump_dump_char(41);_T27= s1;_T28= (intptr_t)0;_T29= varsinblock;
Cyc_Absyndump_dumpstmt(_T27,_T28,_T29);}_LL2A:;}_T2A= s2;{
# 1485
void*_T77=_T2A->r;_T2B= (int*)_T77;_T2C= *_T2B;if(_T2C!=0)goto _TL12F;goto _LL35;_TL12F: _T2D= 
# 1489
_tag_fat("else{",sizeof(char),6U);Cyc_Absyndump_dump(_T2D);_T2E= s2;_T2F= (intptr_t)0;_T30= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T2E,_T2F,_T30);
Cyc_Absyndump_dump_char(125);goto _LL35;_LL35:;}goto _LL0;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T77=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T6E;_T31= _T77->f1;_T76= _T31.f0;_T75= _T77->f2;}{struct Cyc_Absyn_Exp*e=_T76;struct Cyc_Absyn_Stmt*s1=_T75;_T32= 
# 1497
_tag_fat("while(",sizeof(char),7U);Cyc_Absyndump_dump(_T32);
Cyc_Absyndump_dumpexp(e);_T33= 
_tag_fat("){",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T33);_T34= s1;_T35= (intptr_t)0;_T36= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T34,_T35,_T36);
Cyc_Absyndump_dump_char(125);goto _LL0;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T77=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T6E;_T76= _T77->f1;_T37= _T77->f2;_T73= _T37.f0;_T38= _T77->f3;_T72= _T38.f0;_T75= _T77->f4;}{struct Cyc_Absyn_Exp*e1=_T76;struct Cyc_Absyn_Exp*e2=_T73;struct Cyc_Absyn_Exp*e3=_T72;struct Cyc_Absyn_Stmt*s1=_T75;_T39= 
# 1504
_tag_fat("for(",sizeof(char),5U);Cyc_Absyndump_dump(_T39);
Cyc_Absyndump_dumpexp(e1);
Cyc_Absyndump_dump_semi();
Cyc_Absyndump_dumpexp(e2);
Cyc_Absyndump_dump_semi();
Cyc_Absyndump_dumpexp(e3);_T3A= 
_tag_fat("){",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T3A);_T3B= s1;_T3C= (intptr_t)0;_T3D= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T3B,_T3C,_T3D);
Cyc_Absyndump_dump_char(125);goto _LL0;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T77=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T6E;_T75= _T77->f1;_T3E= _T77->f2;_T76= _T3E.f0;}{struct Cyc_Absyn_Stmt*s1=_T75;struct Cyc_Absyn_Exp*e=_T76;_T3F= 
# 1515
_tag_fat("do{",sizeof(char),4U);Cyc_Absyndump_dump(_T3F);_T40= s1;_T41= (intptr_t)0;_T42= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T40,_T41,_T42);_T43= 
_tag_fat("}while(",sizeof(char),8U);Cyc_Absyndump_dump_nospace(_T43);
Cyc_Absyndump_dumpexp(e);_T44= 
_tag_fat(");",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T44);goto _LL0;}case 6: _T45= 
# 1523
_tag_fat("break;",sizeof(char),7U);Cyc_Absyndump_dump(_T45);goto _LL0;case 7: _T46= 
# 1526
_tag_fat("continue;",sizeof(char),10U);Cyc_Absyndump_dump(_T46);goto _LL0;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T77=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_T6E;_T71= _T77->f1;}{struct _fat_ptr*x=_T71;_T47= 
# 1529
_tag_fat("goto",sizeof(char),5U);Cyc_Absyndump_dump(_T47);
Cyc_Absyndump_dump_str(x);
Cyc_Absyndump_dump_semi();goto _LL0;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T77=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T6E;_T76= _T77->f1;_T70= _T77->f2;}{struct Cyc_Absyn_Exp*e=_T76;struct Cyc_List_List*ss=_T70;_T48= 
# 1535
_tag_fat("switch(",sizeof(char),8U);Cyc_Absyndump_dump(_T48);
Cyc_Absyndump_dumpexp(e);_T49= 
_tag_fat("){",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T49);
Cyc_Absyndump_dumpswitchclauses(ss,varsinblock);
Cyc_Absyndump_dump_char(125);goto _LL0;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T77=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T6E;_T75= _T77->f1;_T70= _T77->f2;}{struct Cyc_Absyn_Stmt*s1=_T75;struct Cyc_List_List*ss=_T70;_T4A= 
# 1542
_tag_fat("try",sizeof(char),4U);Cyc_Absyndump_dump(_T4A);_T4B= s1;_T4C= (intptr_t)0;_T4D= varsinblock;
Cyc_Absyndump_dumpstmt(_T4B,_T4C,_T4D);_T4E= 
_tag_fat("catch{",sizeof(char),7U);Cyc_Absyndump_dump(_T4E);
Cyc_Absyndump_dumpswitchclauses(ss,varsinblock);
Cyc_Absyndump_dump_char(125);goto _LL0;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T77=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T6E;_T6F= _T77->f1;_T75= _T77->f2;}{struct Cyc_Absyn_Decl*d=_T6F;struct Cyc_Absyn_Stmt*s1=_T75;
# 1550
struct _tuple22 _T77=Cyc_Absyndump_shadows(d,varsinblock);struct Cyc_Dict_Dict _T78;intptr_t _T79;_T79= _T77.f0;_T78= _T77.f1;{intptr_t newblock=_T79;struct Cyc_Dict_Dict newvarsinblock=_T78;_T4F= newblock;
if(!_T4F)goto _TL131;_T50= expstmt;
if(!_T50)goto _TL133;_T51= 
_tag_fat("({",sizeof(char),3U);Cyc_Absyndump_dump(_T51);goto _TL134;
# 1555
_TL133: _T52= _tag_fat("{",sizeof(char),2U);Cyc_Absyndump_dump(_T52);_TL134:
 Cyc_Absyndump_dumpdecl(d);_T53= s1;_T54= expstmt;_T55= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T53,_T54,_T55);_T56= expstmt;
if(!_T56)goto _TL135;_T57= 
_tag_fat("});",sizeof(char),4U);Cyc_Absyndump_dump_nospace(_T57);goto _TL136;
# 1561
_TL135: _T58= _tag_fat("}",sizeof(char),2U);Cyc_Absyndump_dump(_T58);_TL136: goto _TL132;
# 1563
_TL131: _TL137: _T59= (intptr_t)1;if(_T59)goto _TL138;else{goto _TL139;}
_TL138: Cyc_Absyndump_dumpdecl(d);_T5A= s1;{
void*_T7A=_T5A->r;struct Cyc_Absyn_Stmt*_T7B;struct Cyc_Absyn_Decl*_T7C;_T5B= (int*)_T7A;_T5C= *_T5B;if(_T5C!=12)goto _TL13A;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T7D=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T7A;_T7C= _T7D->f1;_T7B= _T7D->f2;}{struct Cyc_Absyn_Decl*d2=_T7C;struct Cyc_Absyn_Stmt*s2=_T7B;
# 1567
struct _tuple22 _T7D=Cyc_Absyndump_shadows(d2,newvarsinblock);struct Cyc_Dict_Dict _T7E;intptr_t _T7F;_T7F= _T7D.f0;_T7E= _T7D.f1;{intptr_t newblock=_T7F;struct Cyc_Dict_Dict newvarsinblock2=_T7E;_T5D= newblock;
if(_T5D)goto _TL13C;else{goto _TL13E;}
_TL13E: _T5E= s1;_T5F= _T5E->loc;Cyc_Absyndump_dumploc(_T5F);
newvarsinblock= newvarsinblock2;
d= d2;
s1= s2;goto _TL137;_TL13C: goto _LL41;}}_TL13A: _LL41:
# 1577
 Cyc_Absyndump_dumpstmt(s1,expstmt,newvarsinblock);
return;;}goto _TL137;_TL139: _TL132: goto _LL0;}}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T77=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T6E;_T71= _T77->f1;_T75= _T77->f2;}{struct _fat_ptr*x=_T71;struct Cyc_Absyn_Stmt*s1=_T75;_T60= 
# 1587
Cyc_Absynpp_is_declaration(s1);if(!_T60)goto _TL13F;
Cyc_Absyndump_dump_str(x);_T61= expstmt;
if(!_T61)goto _TL141;_T62= 
_tag_fat(": ({",sizeof(char),5U);Cyc_Absyndump_dump_nospace(_T62);goto _TL142;
# 1592
_TL141: _T63= _tag_fat(": {",sizeof(char),4U);Cyc_Absyndump_dump_nospace(_T63);_TL142: _T64= s1;_T65= expstmt;_T66= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T64,_T65,_T66);_T67= expstmt;
if(!_T67)goto _TL143;_T68= 
_tag_fat("});",sizeof(char),4U);Cyc_Absyndump_dump_nospace(_T68);goto _TL144;
# 1597
_TL143: Cyc_Absyndump_dump_char(125);_TL144: goto _TL140;
# 1599
_TL13F: Cyc_Absyndump_dump_str(x);
Cyc_Absyndump_dump_char(58);
s= s1;goto LOOP;_TL140: goto _LL0;}default: _T69= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T6E;_T6A= _T69->f1;if(_T6A!=0)goto _TL145;_T6B= 
# 1607
_tag_fat("fallthru;",sizeof(char),10U);Cyc_Absyndump_dump(_T6B);goto _LL0;_TL145:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T77=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T6E;_T70= _T77->f1;}{struct Cyc_List_List*es=_T70;_T6C= 
# 1610
_tag_fat("fallthru(",sizeof(char),10U);Cyc_Absyndump_dump(_T6C);
Cyc_Absyndump_dumpexps_prec(20,es);_T6D= 
_tag_fat(");",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T6D);goto _LL0;}}_LL0:;}}struct _tuple23{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 1617
static void Cyc_Absyndump_dumpdp(struct _tuple23*dp){const struct _CycFn*_T0;struct _tuple23*_T1;struct _tuple23 _T2;struct Cyc_List_List*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _tuple23*_T7;struct _tuple23 _T8;struct Cyc_Absyn_Pat*_T9;_T0= & Cyc_Absyndump_dumpdesignator__fn;_T1= dp;_T2= *_T1;_T3= _T2.f0;_T4= 
_tag_fat("",sizeof(char),1U);_T5= _tag_fat("=",sizeof(char),2U);_T6= _tag_fat("=",sizeof(char),2U);Cyc_Absyndump_egroup(_T0,_T3,_T4,_T5,_T6);_T7= dp;_T8= *_T7;_T9= _T8.f1;
Cyc_Absyndump_dumppat(_T9);}
# 1622
static struct _fat_ptr Cyc_Absyndump_pat_term(intptr_t dots){struct _fat_ptr _T0;intptr_t _T1;_T1= dots;if(!_T1)goto _TL147;_T0= _tag_fat("...)",sizeof(char),5U);goto _TL148;_TL147: _T0= _tag_fat(")",sizeof(char),2U);_TL148: return _T0;}static void Cyc_Absyndump_dumppat(struct Cyc_Absyn_Pat*);static void Cyc_Absyndump_dumppat__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumppat((struct Cyc_Absyn_Pat*)a0);}static const struct _CycFn Cyc_Absyndump_dumppat__fn={(void(*)(void))Cyc_Absyndump_dumppat__entry,(void(*)(void))Cyc_Absyndump_dumppat};static void Cyc_Absyndump_dumpdp(struct _tuple23*);static void Cyc_Absyndump_dumpdp__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpdp((struct _tuple23*)a0);}static const struct _CycFn Cyc_Absyndump_dumpdp__fn={(void(*)(void))Cyc_Absyndump_dumpdp__entry,(void(*)(void))Cyc_Absyndump_dumpdp};
# 1624
static void Cyc_Absyndump_dumppat(struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T4;enum Cyc_Absyn_Sign _T5;int _T6;struct _fat_ptr _T7;struct Cyc_Int_pa_PrintArg_struct _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_Int_pa_PrintArg_struct _TC;int _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct Cyc_Absyn_Enumfield*_T10;struct _tuple1*_T11;struct _fat_ptr _T12;char _T13;unsigned char _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T17;struct Cyc_Absyn_Pat*_T18;struct Cyc_Absyn_Pat*_T19;void*_T1A;int*_T1B;int _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T1F;struct Cyc_Absyn_Pat*_T20;struct Cyc_Absyn_Pat*_T21;void*_T22;int*_T23;int _T24;struct Cyc_Absyn_Vardecl*_T25;struct _tuple1*_T26;struct Cyc_Absyn_Vardecl*_T27;struct _tuple1*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct Cyc_Absyn_Vardecl*_T2D;struct Cyc_Absyn_Pat*_T2E;uintptr_t _T2F;intptr_t _T30;struct _fat_ptr _T31;struct Cyc_Absyn_Vardecl*_T32;struct _tuple1*_T33;const struct _CycFn*_T34;struct Cyc_List_List*_T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct _fat_ptr _T38;void*_T39;intptr_t _T3A;const struct _CycFn*_T3B;const struct _CycFn*_T3C;struct Cyc_List_List*_T3D;struct Cyc_List_List*_T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;int*_T42;int _T43;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T44;void*_T45;int*_T46;int _T47;void*_T48;struct _tuple12 _T49;struct _tuple1*_T4A;const struct _CycFn*_T4B;struct Cyc_List_List*_T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;const struct _CycFn*_T50;struct Cyc_List_List*_T51;struct _fat_ptr _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;struct Cyc_Absyn_Datatypefield*_T55;struct _tuple1*_T56;const struct _CycFn*_T57;struct Cyc_List_List*_T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;_T0= p;{
void*_T5C=_T0->r;struct Cyc_Absyn_Exp*_T5D;struct Cyc_Absyn_Datatypefield*_T5E;intptr_t _T5F;struct Cyc_List_List*_T60;intptr_t _T61;struct Cyc_List_List*_T62;struct Cyc_Absyn_Vardecl*_T63;struct Cyc_Absyn_Pat*_T64;char _T65;void*_T66;struct _fat_ptr _T67;int _T68;_T1= (int*)_T5C;_T2= *_T1;switch(_T2){case 0:
# 1627
 Cyc_Absyndump_dump_char(95);goto _LL0;case 8: _T3= 
# 1630
_tag_fat("NULL",sizeof(char),5U);Cyc_Absyndump_dump(_T3);goto _LL0;case 9: _T4= (struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T5C;_T5= _T4->f1;_T6= (int)_T5;switch(_T6){case Cyc_Absyn_None:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T5C;_T68= _T69->f2;}{int i=_T68;_T68= i;goto _LL8;}case Cyc_Absyn_Signed:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T5C;_T68= _T69->f2;}_LL8: {int i=_T68;{struct Cyc_Int_pa_PrintArg_struct _T69;_T69.tag= 1;
# 1635
_T69.f1= i;_T8= _T69;}{struct Cyc_Int_pa_PrintArg_struct _T69=_T8;void*_T6A[1];_T6A[0]= & _T69;_T9= _tag_fat("%d",sizeof(char),3U);_TA= _tag_fat(_T6A,sizeof(void*),1);_T7= Cyc_aprintf(_T9,_TA);}Cyc_Absyndump_dump(_T7);goto _LL0;}default:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T5C;_T68= _T69->f2;}{int i=_T68;{struct Cyc_Int_pa_PrintArg_struct _T69;_T69.tag= 1;_TD= i;
# 1638
_T69.f1= (unsigned)_TD;_TC= _T69;}{struct Cyc_Int_pa_PrintArg_struct _T69=_TC;void*_T6A[1];_T6A[0]= & _T69;_TE= _tag_fat("%u",sizeof(char),3U);_TF= _tag_fat(_T6A,sizeof(void*),1);_TB= Cyc_aprintf(_TE,_TF);}Cyc_Absyndump_dump(_TB);goto _LL0;}};case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T5C;_T67= _T69->f1;}{struct _fat_ptr x=_T67;
# 1641
Cyc_Absyndump_dump(x);goto _LL0;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T5C;_T66= _T69->f2;}{struct Cyc_Absyn_Enumfield*ef=_T66;_T66= ef;goto _LL10;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T5C;_T66= _T69->f2;}_LL10: {struct Cyc_Absyn_Enumfield*ef=_T66;_T10= ef;_T11= _T10->name;
# 1646
Cyc_Absyndump_dumpqvar(_T11);goto _LL0;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T5C;_T65= _T69->f1;}{char ch=_T65;_T12= 
# 1649
_tag_fat("'",sizeof(char),2U);Cyc_Absyndump_dump(_T12);_T13= ch;_T14= (unsigned char)_T13;_T15= 
Cyc_Absynpp_char_escape(_T14);Cyc_Absyndump_dump_nospace(_T15);_T16= 
_tag_fat("'",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_T16);goto _LL0;}case 3: _T17= (struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T5C;_T18= _T17->f2;_T19= (struct Cyc_Absyn_Pat*)_T18;_T1A= _T19->r;_T1B= (int*)_T1A;_T1C= *_T1B;if(_T1C!=0)goto _TL14B;{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T5C;_T66= _T69->f1;}{struct Cyc_Absyn_Vardecl*vd=_T66;_T1D= 
# 1654
_tag_fat("*",sizeof(char),2U);Cyc_Absyndump_dump(_T1D);_T66= vd;goto _LL16;}_TL14B:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T5C;_T66= _T69->f1;_T64= _T69->f2;}{struct Cyc_Absyn_Vardecl*vd=_T66;struct Cyc_Absyn_Pat*p2=_T64;_T1E= 
# 1660
_tag_fat("*",sizeof(char),2U);Cyc_Absyndump_dump(_T1E);_T66= vd;_T64= p2;goto _LL1A;}case 1: _T1F= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T5C;_T20= _T1F->f2;_T21= (struct Cyc_Absyn_Pat*)_T20;_T22= _T21->r;_T23= (int*)_T22;_T24= *_T23;if(_T24!=0)goto _TL14D;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T5C;_T66= _T69->f1;}_LL16:{struct Cyc_Absyn_Vardecl*vd=_T66;_T25= vd;_T26= _T25->name;
# 1657
Cyc_Absyndump_dumpqvar(_T26);goto _LL0;}_TL14D:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T5C;_T66= _T69->f1;_T64= _T69->f2;}_LL1A: {struct Cyc_Absyn_Vardecl*vd=_T66;struct Cyc_Absyn_Pat*p2=_T64;_T27= vd;_T28= _T27->name;
# 1663
Cyc_Absyndump_dumpqvar(_T28);_T29= 
_tag_fat(" as ",sizeof(char),5U);Cyc_Absyndump_dump(_T29);
Cyc_Absyndump_dumppat(p2);goto _LL0;}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T5C;_T66= _T69->f1;_T63= _T69->f2;}{struct Cyc_Absyn_Tvar*tv=_T66;struct Cyc_Absyn_Vardecl*vd=_T63;_T2A= 
# 1668
_tag_fat("alias",sizeof(char),6U);Cyc_Absyndump_dump(_T2A);_T2B= 
_tag_fat("<",sizeof(char),2U);Cyc_Absyndump_dump(_T2B);
Cyc_Absyndump_dumptvar(tv);_T2C= 
_tag_fat(">",sizeof(char),2U);Cyc_Absyndump_dump(_T2C);_T2D= vd;_T2E= p;_T2F= _T2E->loc;_T30= (intptr_t)0;
Cyc_Absyndump_dumpvardecl(_T2D,_T2F,_T30);goto _LL0;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T5C;_T66= _T69->f1;}{struct Cyc_Absyn_Pat*p2=_T66;_T31= 
# 1675
_tag_fat("&",sizeof(char),2U);Cyc_Absyndump_dump(_T31);
Cyc_Absyndump_dumppat(p2);goto _LL0;}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T5C;_T66= _T69->f1;_T63= _T69->f2;}{struct Cyc_Absyn_Tvar*tv=_T66;struct Cyc_Absyn_Vardecl*vd=_T63;_T32= vd;_T33= _T32->name;
# 1679
Cyc_Absyndump_dumpqvar(_T33);
Cyc_Absyndump_dump_char(60);
Cyc_Absyndump_dumptvar(tv);
Cyc_Absyndump_dump_char(62);goto _LL0;}case 14:{struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*)_T5C;_T66= _T69->f1;}{struct _tuple1*q=_T66;
# 1685
Cyc_Absyndump_dumpqvar(q);goto _LL0;}case 15:{struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*)_T5C;_T66= _T69->f1;_T62= _T69->f2;_T61= _T69->f3;}{struct _tuple1*q=_T66;struct Cyc_List_List*ps=_T62;intptr_t dots=_T61;
# 1688
Cyc_Absyndump_dumpqvar(q);_T34= & Cyc_Absyndump_dumppat__fn;_T35= ps;_T36= 
_tag_fat("(",sizeof(char),2U);_T37= Cyc_Absyndump_pat_term(dots);_T38= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T34,_T35,_T36,_T37,_T38);goto _LL0;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T5C;_T39= _T69->f1;_T66= (void*)_T39;_T61= _T69->f2;_T62= _T69->f3;_T60= _T69->f4;_T5F= _T69->f5;}{void*topt=_T66;intptr_t is_tuple=_T61;struct Cyc_List_List*exists=_T62;struct Cyc_List_List*dps=_T60;intptr_t dots=_T5F;_T3A= is_tuple;
# 1692
if(!_T3A)goto _TL14F;_T3B= & Cyc_Absyndump_dumppat__fn;_T3C= & Cyc_Core_snd__fn;_T3D= dps;_T3E= 
Cyc_List_map(_T3C,_T3D);_T3F= _tag_fat("$(",sizeof(char),3U);_T40= Cyc_Absyndump_pat_term(dots);_T41= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T3B,_T3E,_T3F,_T40,_T41);goto _TL150;
# 1695
_TL14F: if(topt==0)goto _TL151;{
void*_T69=Cyc_Absyn_compress(topt);union Cyc_Absyn_AggrInfo _T6A;_T42= (int*)_T69;_T43= *_T42;if(_T43!=0)goto _TL153;_T44= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T69;_T45= _T44->f1;_T46= (int*)_T45;_T47= *_T46;if(_T47!=24)goto _TL155;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T69;_T48= _T6B->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T6C=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T48;_T6A= _T6C->f1;}}{union Cyc_Absyn_AggrInfo info=_T6A;_T49= 
# 1698
Cyc_Absyn_aggr_kinded_name(info);_T4A= _T49.f1;Cyc_Absyndump_dumpqvar(_T4A);goto _LL2B;}_TL155: goto _LL2E;_TL153: _LL2E: goto _LL2B;_LL2B:;}goto _TL152;_TL151: _TL152:
# 1704
 Cyc_Absyndump_dump_char(123);_T4B= & Cyc_Absyndump_dumptvar__fn;_T4C= exists;_T4D= 
_tag_fat("<",sizeof(char),2U);_T4E= _tag_fat(">",sizeof(char),2U);_T4F= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T4B,_T4C,_T4D,_T4E,_T4F);_T50= & Cyc_Absyndump_dumpdp__fn;_T51= dps;_T52= 
_tag_fat("",sizeof(char),1U);_T53= Cyc_Absyndump_pat_term(dots);_T54= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T50,_T51,_T52,_T53,_T54);_TL150: goto _LL0;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T5C;_T5E= _T69->f2;_T62= _T69->f3;_T61= _T69->f4;}{struct Cyc_Absyn_Datatypefield*tuf=_T5E;struct Cyc_List_List*ps=_T62;intptr_t dots=_T61;_T55= tuf;_T56= _T55->name;
# 1710
Cyc_Absyndump_dumpqvar(_T56);
if(ps==0)goto _TL157;_T57= & Cyc_Absyndump_dumppat__fn;_T58= ps;_T59= 
_tag_fat("(",sizeof(char),2U);_T5A= Cyc_Absyndump_pat_term(dots);_T5B= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T57,_T58,_T59,_T5A,_T5B);goto _TL158;_TL157: _TL158: goto _LL0;}default:{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T5C;_T5D= _T69->f1;}{struct Cyc_Absyn_Exp*e=_T5D;
# 1715
Cyc_Absyndump_dumpexp(e);goto _LL0;}}_LL0:;}}
# 1720
static void Cyc_Absyndump_dumpdatatypefield(struct Cyc_Absyn_Datatypefield*ef){struct Cyc_Absyn_Datatypefield*_T0;struct _tuple1*_T1;struct Cyc_Absyn_Datatypefield*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Datatypefield*_T4;struct Cyc_List_List*_T5;_T0= ef;_T1= _T0->name;
Cyc_Absyndump_dumpqvar(_T1);_T2= ef;_T3= _T2->typs;
if(_T3==0)goto _TL159;_T4= ef;_T5= _T4->typs;
Cyc_Absyndump_dumpargs(_T5);goto _TL15A;_TL159: _TL15A:;}static void Cyc_Absyndump_dumpdatatypefield(struct Cyc_Absyn_Datatypefield*);static void Cyc_Absyndump_dumpdatatypefield__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpdatatypefield((struct Cyc_Absyn_Datatypefield*)a0);}static const struct _CycFn Cyc_Absyndump_dumpdatatypefield__fn={(void(*)(void))Cyc_Absyndump_dumpdatatypefield__entry,(void(*)(void))Cyc_Absyndump_dumpdatatypefield};
# 1726
static void Cyc_Absyndump_dumpdatatypefields(struct Cyc_List_List*fields){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;_T0= & Cyc_Absyndump_dumpdatatypefield__fn;_T1= fields;_T2= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump_sep(_T0,_T1,_T2);}
# 1730
static void Cyc_Absyndump_dumpenumfield(struct Cyc_Absyn_Enumfield*ef){struct Cyc_Absyn_Enumfield*_T0;struct _tuple1*_T1;struct Cyc_Absyn_Enumfield*_T2;struct Cyc_Absyn_Exp*_T3;struct _fat_ptr _T4;struct Cyc_Absyn_Enumfield*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;_T0= ef;_T1= _T0->name;
Cyc_Absyndump_dumpqvar(_T1);_T2= ef;_T3= _T2->tag;
if(_T3==0)goto _TL15B;_T4= 
_tag_fat("=",sizeof(char),2U);Cyc_Absyndump_dump(_T4);_T5= ef;_T6= _T5->tag;_T7= 
_check_null(_T6);Cyc_Absyndump_dumpexp(_T7);goto _TL15C;_TL15B: _TL15C:;}static void Cyc_Absyndump_dumpenumfield(struct Cyc_Absyn_Enumfield*);static void Cyc_Absyndump_dumpenumfield__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpenumfield((struct Cyc_Absyn_Enumfield*)a0);}static const struct _CycFn Cyc_Absyndump_dumpenumfield__fn={(void(*)(void))Cyc_Absyndump_dumpenumfield__entry,(void(*)(void))Cyc_Absyndump_dumpenumfield};
# 1738
static void Cyc_Absyndump_dumpenumfields(struct Cyc_List_List*fields){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;_T0= & Cyc_Absyndump_dumpenumfield__fn;_T1= fields;_T2= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump_sep(_T0,_T1,_T2);}static void Cyc_Absyndump_dump_str(struct _fat_ptr*);static void Cyc_Absyndump_dump_str__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dump_str((struct _fat_ptr*)a0);}static const struct _CycFn Cyc_Absyndump_dump_str__fn={(void(*)(void))Cyc_Absyndump_dump_str__entry,(void(*)(void))Cyc_Absyndump_dump_str};
# 1740
static void Cyc_Absyndump_dumpaggrfields(struct Cyc_List_List*fields){struct Cyc_List_List*_T0;void*_T1;enum Cyc_Flags_C_Compilers _T2;struct Cyc_Absyn_Tqual _T3;void*_T4;const struct _CycFn*_T5;struct _fat_ptr*_T6;void*_T7;struct Cyc_Absyn_Tqual _T8;void*_T9;const struct _CycFn*_TA;struct _fat_ptr*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;uintptr_t _TE;struct _fat_ptr _TF;struct Cyc_List_List*_T10;
_TL160: if(fields!=0)goto _TL15E;else{goto _TL15F;}
_TL15E: _T0= fields;_T1= _T0->hd;{struct Cyc_Absyn_Aggrfield*_T11=(struct Cyc_Absyn_Aggrfield*)_T1;struct Cyc_Absyn_Exp*_T12;struct Cyc_List_List*_T13;struct Cyc_Absyn_Exp*_T14;void*_T15;struct Cyc_Absyn_Tqual _T16;struct _fat_ptr*_T17;{struct Cyc_Absyn_Aggrfield _T18=*_T11;_T17= _T18.name;_T16= _T18.tq;_T15= _T18.type;_T14= _T18.width;_T13= _T18.attributes;_T12= _T18.requires_clause;}{struct _fat_ptr*name=_T17;struct Cyc_Absyn_Tqual tq=_T16;void*type=_T15;struct Cyc_Absyn_Exp*width=_T14;struct Cyc_List_List*atts=_T13;struct Cyc_Absyn_Exp*req=_T12;_T2= Cyc_Flags_c_compiler;if(_T2!=Cyc_Flags_Gcc_c)goto _TL161;_T3= tq;_T4= type;_T5= & Cyc_Absyndump_dump_str__fn;_T6= name;_T7= (void*)_T6;
# 1745
Cyc_Absyndump_dumptqtd(_T3,_T4,_T5,_T7);
Cyc_Absyndump_dumpatts(atts);goto _LL3;_TL161:
# 1749
 Cyc_Absyndump_dumpatts(atts);_T8= tq;_T9= type;_TA= & Cyc_Absyndump_dump_str__fn;_TB= name;_TC= (void*)_TB;
Cyc_Absyndump_dumptqtd(_T8,_T9,_TA,_TC);goto _LL3;_LL3: _TD= req;_TE= (uintptr_t)_TD;
# 1753
if(!_TE)goto _TL163;_TF= 
_tag_fat("@requires ",sizeof(char),11U);Cyc_Absyndump_dump(_TF);
Cyc_Absyndump_dumpexp(req);goto _TL164;_TL163: _TL164:
# 1757
 if(width==0)goto _TL165;
Cyc_Absyndump_dump_char(58);
Cyc_Absyndump_dumpexp(width);goto _TL166;_TL165: _TL166:
# 1761
 Cyc_Absyndump_dump_semi();}}_T10= fields;
# 1741
fields= _T10->tl;goto _TL160;_TL15F:;}
# 1765
static void Cyc_Absyndump_dumptypedefname(struct Cyc_Absyn_Typedefdecl*td){struct Cyc_Absyn_Typedefdecl*_T0;struct _tuple1*_T1;struct Cyc_Absyn_Typedefdecl*_T2;struct Cyc_List_List*_T3;_T0= td;_T1= _T0->name;
Cyc_Absyndump_dumpqvar(_T1);_T2= td;_T3= _T2->tvs;
Cyc_Absyndump_dumptvars(_T3);}
# 1770
static void Cyc_Absyndump_dump_atts_qvar(struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Absyn_FnInfo _T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_Fndecl*_T3;struct _tuple1*_T4;_T0= fd;_T1= _T0->i;_T2= _T1.attributes;
Cyc_Absyndump_dumpatts(_T2);_T3= fd;_T4= _T3->name;
Cyc_Absyndump_dumpqvar(_T4);}struct _tuple24{void*f0;struct _tuple1*f1;};
# 1775
static void Cyc_Absyndump_dump_callconv_qvar(struct _tuple24*pr){struct _tuple24*_T0;struct _tuple24 _T1;int*_T2;unsigned _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _tuple24*_T7;struct _tuple24 _T8;struct _tuple1*_T9;_T0= pr;_T1= *_T0;{
void*_TA=_T1.f0;_T2= (int*)_TA;_T3= *_T2;switch(_T3){case 12: goto _LL0;case 1: _T4= 
# 1780
_tag_fat("_stdcall",sizeof(char),9U);Cyc_Absyndump_dump(_T4);goto _LL0;case 2: _T5= 
# 1783
_tag_fat("_cdecl",sizeof(char),7U);Cyc_Absyndump_dump(_T5);goto _LL0;case 3: _T6= 
# 1786
_tag_fat("_fastcall",sizeof(char),10U);Cyc_Absyndump_dump(_T6);goto _LL0;default: goto _LL0;}_LL0:;}_T7= pr;_T8= *_T7;_T9= _T8.f1;
# 1791
Cyc_Absyndump_dumpqvar(_T9);}
# 1794
static void Cyc_Absyndump_dump_callconv_fdqvar(struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Absyn_FnInfo _T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_Fndecl*_T3;struct _tuple1*_T4;_T0= fd;_T1= _T0->i;_T2= _T1.attributes;
Cyc_Absyndump_dump_callconv(_T2);_T3= fd;_T4= _T3->name;
Cyc_Absyndump_dumpqvar(_T4);}
# 1799
static void Cyc_Absyndump_dumpid(struct Cyc_Absyn_Vardecl*vd){struct Cyc_Absyn_Vardecl*_T0;struct _tuple1*_T1;_T0= vd;_T1= _T0->name;Cyc_Absyndump_dumpqvar(_T1);}
# 1801
static intptr_t Cyc_Absyndump_is_char_ptr(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;intptr_t _T6;void*_T7;struct Cyc_Absyn_PtrInfo _T8;intptr_t _T9;void*_TA;int*_TB;unsigned _TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14;void*_T15;int*_T16;int _T17;void*_T18;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T19;void*_T1A;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T1B;enum Cyc_Absyn_Size_of _T1C;intptr_t _T1D;intptr_t _T1E;intptr_t _T1F;void*_T20;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T21=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3;_T4= _T21->f2;_T20= (void*)_T4;}_T5= (void*)_T20;if(_T5==0)goto _TL169;{void*def=_T20;_T6= 
# 1805
Cyc_Absyndump_is_char_ptr(def);return _T6;}_TL169: goto _LL5;case 4: _T7= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T21=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T8= _T21->f1;_T20= _T8.elt_type;}{void*elt_typ=_T20;
# 1808
_TL16B: _T9= (intptr_t)1;if(_T9)goto _TL16C;else{goto _TL16D;}
_TL16C:{void*_T21;_TA= elt_typ;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 1: _TD= elt_typ;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T22=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TD;_TE= _T22->f2;_T21= (void*)_TE;}_TF= (void*)_T21;if(_TF==0)goto _TL16F;{void*t=_T21;
# 1811
elt_typ= t;goto _LL7;}_TL16F: goto _LLE;case 8: _T10= elt_typ;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T22=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T10;_T11= _T22->f4;_T21= (void*)_T11;}_T12= (void*)_T21;if(_T12==0)goto _TL171;{void*t=_T21;
# 1814
elt_typ= t;goto _LL7;}_TL171: goto _LLE;case 0: _T13= elt_typ;_T14= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T15= _T14->f1;_T16= (int*)_T15;_T17= *_T16;if(_T17!=1)goto _TL173;_T18= elt_typ;_T19= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T1A= _T19->f1;_T1B= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1A;_T1C= _T1B->f2;if(_T1C!=Cyc_Absyn_Char_sz)goto _TL175;_T1D= (intptr_t)1;
# 1817
return _T1D;_TL175: goto _LLE;_TL173: goto _LLE;default: _LLE: _T1E= (intptr_t)0;
# 1819
return _T1E;}_LL7:;}goto _TL16B;_TL16D:;}default: _LL5: _T1F= (intptr_t)0;
# 1823
return _T1F;};}static void Cyc_Absyndump_dumpqvar(struct _tuple1*);static void Cyc_Absyndump_dumpqvar__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpqvar((struct _tuple1*)a0);}static const struct _CycFn Cyc_Absyndump_dumpqvar__fn={(void(*)(void))Cyc_Absyndump_dumpqvar__entry,(void(*)(void))Cyc_Absyndump_dumpqvar};static void Cyc_Absyndump_dump_callconv_qvar(struct _tuple24*);static void Cyc_Absyndump_dump_callconv_qvar__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dump_callconv_qvar((struct _tuple24*)a0);}static const struct _CycFn Cyc_Absyndump_dump_callconv_qvar__fn={(void(*)(void))Cyc_Absyndump_dump_callconv_qvar__entry,(void(*)(void))Cyc_Absyndump_dump_callconv_qvar};
# 1827
static void Cyc_Absyndump_dumpvardecl(struct Cyc_Absyn_Vardecl*vd,uintptr_t loc,intptr_t do_semi){struct Cyc_Absyn_Vardecl*_T0;enum Cyc_Flags_C_Compilers _T1;enum Cyc_Absyn_Scope _T2;int _T3;intptr_t _T4;int*_T5;int _T6;intptr_t _T7;struct Cyc_Absyn_Tqual _T8;void*_T9;const struct _CycFn*_TA;struct _tuple1*_TB;void*_TC;struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct*_TD;struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct*_TE;struct Cyc_List_List*_TF;int*_T10;int _T11;struct Cyc_List_List*_T12;int*_T13;unsigned _T14;struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct*_T15;struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct*_T16;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T17;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T18;struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct*_T19;struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;struct _tuple24 _T1D;intptr_t _T1E;struct Cyc_List_List*_T1F;const struct _CycFn*_T20;struct _tuple24*_T21;void*_T22;intptr_t _T23;struct Cyc_Absyn_Exp*_T24;intptr_t _T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_Exp*_T27;void*_T28;struct Cyc_Absyn_Tqual _T29;uintptr_t _T2A;struct _tuple1*_T2B;enum Cyc_Absyn_Scope _T2C;_T0= vd;{struct Cyc_Absyn_Vardecl _T2D=*_T0;_T2C= _T2D.sc;_T2B= _T2D.name;_T2A= _T2D.varloc;_T29= _T2D.tq;_T28= _T2D.type;_T27= _T2D.initializer;_T26= _T2D.attributes;_T25= _T2D.is_proto;_T24= _T2D.rename;}{enum Cyc_Absyn_Scope sc=_T2C;struct _tuple1*name=_T2B;uintptr_t varloc=_T2A;struct Cyc_Absyn_Tqual tq=_T29;void*type=_T28;struct Cyc_Absyn_Exp*initializer=_T27;struct Cyc_List_List*atts=_T26;intptr_t is_proto=_T25;struct Cyc_Absyn_Exp*rename=_T24;_T1= Cyc_Flags_c_compiler;if(_T1!=Cyc_Flags_Gcc_c)goto _TL177;_T2= sc;_T3= (int)_T2;
# 1833
if(_T3!=3)goto _TL179;_T4= Cyc_Absyndump_qvar_to_Cids;if(!_T4)goto _TL179;{
void*_T2D=Cyc_Absyn_compress(type);_T5= (int*)_T2D;_T6= *_T5;if(_T6!=6)goto _TL17B;_T7= is_proto;
# 1838
if(_T7)goto _TL17D;else{goto _TL17F;}
_TL17F: Cyc_Absyndump_dumpscope(sc);goto _TL17E;_TL17D: _TL17E: goto _LL8;_TL17B:
# 1842
 Cyc_Absyndump_dumpscope(sc);_LL8:;}goto _TL17A;
# 1845
_TL179: Cyc_Absyndump_dumpscope(sc);_TL17A: _T8= tq;_T9= type;_TA= & Cyc_Absyndump_dumpqvar__fn;_TB= name;_TC= (void*)_TB;
Cyc_Absyndump_dumptqtd(_T8,_T9,_TA,_TC);
Cyc_Absyndump_dumpatts(atts);goto _LL3;_TL177:
# 1850
 Cyc_Absyndump_dumpatts(atts);
Cyc_Absyndump_dumpscope(sc);{struct _RegionHandle _T2D=_new_region(0U,"temp");struct _RegionHandle*temp=& _T2D;_push_region(temp);{
# 1853
intptr_t is_cp=Cyc_Absyndump_is_char_ptr(type);
struct _tuple13 _T2E=Cyc_Absynpp_to_tms(temp,tq,type);struct Cyc_List_List*_T2F;void*_T30;struct Cyc_Absyn_Tqual _T31;_T31= _T2E.f0;_T30= _T2E.f1;_T2F= _T2E.f2;{struct Cyc_Absyn_Tqual tq=_T31;void*t=_T30;struct Cyc_List_List*tms=_T2F;_TD= & Cyc_Atts_Unused_att_val;_TE= (struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct*)_TD;{
# 1856
void*call_conv=(void*)_TE;{
struct Cyc_List_List*tms2=tms;_TL183: if(tms2!=0)goto _TL181;else{goto _TL182;}
_TL181: _TF= tms2;{void*_T32=_TF->hd;struct Cyc_List_List*_T33;_T10= (int*)_T32;_T11= *_T10;if(_T11!=5)goto _TL184;{struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T34=(struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*)_T32;_T33= _T34->f2;}{struct Cyc_List_List*atts=_T33;
# 1860
_TL189: if(atts!=0)goto _TL187;else{goto _TL188;}
_TL187: _T12= atts;{void*_T34=_T12->hd;_T13= (int*)_T34;_T14= *_T13;switch(_T14){case 1: _T15= & Cyc_Atts_Stdcall_att_val;_T16= (struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct*)_T15;
# 1863
call_conv= (void*)_T16;goto _LL15;case 2: _T17= & Cyc_Atts_Cdecl_att_val;_T18= (struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*)_T17;
# 1866
call_conv= (void*)_T18;goto _LL15;case 3: _T19= & Cyc_Atts_Fastcall_att_val;_T1A= (struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct*)_T19;
# 1869
call_conv= (void*)_T1A;goto _LL15;default: goto _LL15;}_LL15:;}_T1B= atts;
# 1860
atts= _T1B->tl;goto _TL189;_TL188: goto _LL10;}_TL184: goto _LL10;_LL10:;}_T1C= tms2;
# 1857
tms2= _T1C->tl;goto _TL183;_TL182:;}
# 1878
Cyc_Absyndump_dumptq(tq);
Cyc_Absyndump_dumpntyp(t);{struct _tuple24 _T32;
_T32.f0= call_conv;_T32.f1= name;_T1D= _T32;}{struct _tuple24 pr=_T1D;_T1E= is_cp;_T1F= 
Cyc_List_imp_rev(tms);_T20= & Cyc_Absyndump_dump_callconv_qvar__fn;_T21= & pr;_T22= (void*)_T21;Cyc_Absyndump_dumptms(_T1E,_T1F,_T20,_T22);_npop_handler(0);goto _LL3;}}}}_pop_region();}_LL3:
# 1885
 if(rename==0)goto _TL18B;
Cyc_Absyndump_dumpexp(rename);goto _TL18C;_TL18B: _TL18C:
# 1888
 if(initializer==0)goto _TL18D;
Cyc_Absyndump_dump_char(61);
Cyc_Absyndump_dumpexp(initializer);goto _TL18E;_TL18D: _TL18E: _T23= do_semi;
# 1892
if(!_T23)goto _TL18F;
Cyc_Absyndump_dump_semi();goto _TL190;_TL18F: _TL190:;}}
# 1896
static void Cyc_Absyndump_dump_aggrdecl(struct Cyc_Absyn_Aggrdecl*ad){struct Cyc_Absyn_Aggrdecl*_T0;enum Cyc_Absyn_Scope _T1;struct Cyc_Absyn_Aggrdecl*_T2;struct Cyc_Absyn_AggrdeclImpl*_T3;struct Cyc_Absyn_Aggrdecl*_T4;struct Cyc_Absyn_AggrdeclImpl*_T5;intptr_t _T6;struct _fat_ptr _T7;struct Cyc_Absyn_Aggrdecl*_T8;enum Cyc_Absyn_AggrKind _T9;struct Cyc_Absyn_Aggrdecl*_TA;struct _tuple1*_TB;struct Cyc_Absyn_Aggrdecl*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Aggrdecl*_TE;struct Cyc_Absyn_AggrdeclImpl*_TF;const struct _CycFn*_T10;struct Cyc_Absyn_Aggrdecl*_T11;struct Cyc_Absyn_AggrdeclImpl*_T12;struct Cyc_Absyn_AggrdeclImpl*_T13;struct Cyc_List_List*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;struct Cyc_Absyn_AggrdeclImpl*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_Aggrdecl*_T1C;struct Cyc_Absyn_AggrdeclImpl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Absyn_Aggrdecl*_T20;struct Cyc_Absyn_AggrdeclImpl*_T21;struct Cyc_Absyn_AggrdeclImpl*_T22;struct Cyc_List_List*_T23;char _T24;struct Cyc_Absyn_Aggrdecl*_T25;struct Cyc_Absyn_AggrdeclImpl*_T26;struct Cyc_List_List*_T27;char _T28;int _T29;struct Cyc_Absyn_Aggrdecl*_T2A;struct Cyc_Absyn_AggrdeclImpl*_T2B;struct Cyc_Absyn_AggrdeclImpl*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Aggrdecl*_T2E;struct Cyc_Absyn_AggrdeclImpl*_T2F;struct Cyc_Absyn_AggrdeclImpl*_T30;struct Cyc_List_List*_T31;struct Cyc_Absyn_Aggrdecl*_T32;struct Cyc_List_List*_T33;_T0= ad;_T1= _T0->sc;
Cyc_Absyndump_dumpscope(_T1);_T2= ad;_T3= _T2->impl;
if(_T3==0)goto _TL191;_T4= ad;_T5= _T4->impl;_T6= _T5->tagged;if(!_T6)goto _TL191;_T7= 
_tag_fat("@tagged ",sizeof(char),9U);Cyc_Absyndump_dump(_T7);goto _TL192;_TL191: _TL192: _T8= ad;_T9= _T8->kind;
Cyc_Absyndump_dumpaggr_kind(_T9);_TA= ad;_TB= _TA->name;
Cyc_Absyndump_dumpqvar(_TB);_TC= ad;_TD= _TC->tvs;
Cyc_Absyndump_dumpkindedtvars(_TD);_TE= ad;_TF= _TE->impl;
if(_TF==0)goto _TL193;
Cyc_Absyndump_dump_char(123);_T10= & Cyc_Absyndump_dumpkindedtvar__fn;_T11= ad;_T12= _T11->impl;_T13= 
_check_null(_T12);_T14= _T13->exist_vars;_T15= _tag_fat("<",sizeof(char),2U);_T16= _tag_fat(">",sizeof(char),2U);_T17= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T10,_T14,_T15,_T16,_T17);_T18= ad;_T19= _T18->impl;_T1A= 
_check_null(_T19);_T1B= _T1A->effconstr;if(_T1B==0)goto _TL195;
Cyc_Absyndump_dump_char(58);_T1C= ad;_T1D= _T1C->impl;_T1E= 
_check_null(_T1D);_T1F= _T1E->effconstr;Cyc_Absyndump_dump_effc(_T1F);goto _TL196;_TL195: _TL196: _T20= ad;_T21= _T20->impl;_T22= 
# 1910
_check_null(_T21);_T23= _T22->qual_bnd;if(_T23==0)goto _TL197;_T25= ad;_T26= _T25->impl;_T27= _T26->effconstr;
if(_T27!=0)goto _TL199;_T24= ':';goto _TL19A;_TL199: _T24= ',';_TL19A:{char sep=_T24;_T28= sep;_T29= (int)_T28;
Cyc_Absyndump_dump_char(_T29);_T2A= ad;_T2B= _T2A->impl;_T2C= 
_check_null(_T2B);_T2D= _T2C->qual_bnd;Cyc_Absyndump_dump_qualbnd(_T2D);}goto _TL198;_TL197: _TL198: _T2E= ad;_T2F= _T2E->impl;_T30= 
# 1915
_check_null(_T2F);_T31= _T30->fields;Cyc_Absyndump_dumpaggrfields(_T31);
Cyc_Absyndump_dump_char(125);_T32= ad;_T33= _T32->attributes;
Cyc_Absyndump_dumpatts(_T33);goto _TL194;_TL193: _TL194:;}
# 1921
static void Cyc_Absyndump_dump_enumdecl(struct Cyc_Absyn_Enumdecl*ed){struct Cyc_Absyn_Enumdecl*_T0;struct _fat_ptr _T1;struct Cyc_Core_Opt*_T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_Core_Opt*_T5;struct _tuple1*_T6;enum Cyc_Absyn_Scope _T7;_T0= ed;{struct Cyc_Absyn_Enumdecl _T8=*_T0;_T7= _T8.sc;_T6= _T8.name;_T5= _T8.fields;}{enum Cyc_Absyn_Scope sc=_T7;struct _tuple1*nm=_T6;struct Cyc_Core_Opt*fields=_T5;
# 1924
Cyc_Absyndump_dumpscope(sc);_T1= 
_tag_fat("enum ",sizeof(char),6U);Cyc_Absyndump_dump(_T1);
Cyc_Absyndump_dumpqvar(nm);
if(fields==0)goto _TL19B;
Cyc_Absyndump_dump_char(123);_T2= fields;_T3= _T2->v;_T4= (struct Cyc_List_List*)_T3;
Cyc_Absyndump_dumpenumfields(_T4);
Cyc_Absyndump_dump_char(125);goto _TL19C;_TL19B: _TL19C:;}}
# 1934
static void Cyc_Absyndump_dump_datatypedecl(struct Cyc_Absyn_Datatypedecl*dd){struct Cyc_Absyn_Datatypedecl*_T0;intptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Core_Opt*_T4;void*_T5;struct Cyc_List_List*_T6;intptr_t _T7;struct Cyc_Core_Opt*_T8;struct Cyc_List_List*_T9;struct _tuple1*_TA;enum Cyc_Absyn_Scope _TB;_T0= dd;{struct Cyc_Absyn_Datatypedecl _TC=*_T0;_TB= _TC.sc;_TA= _TC.name;_T9= _TC.tvs;_T8= _TC.fields;_T7= _TC.is_extensible;}{enum Cyc_Absyn_Scope sc=_TB;struct _tuple1*name=_TA;struct Cyc_List_List*tvs=_T9;struct Cyc_Core_Opt*fields=_T8;intptr_t is_x=_T7;
# 1937
Cyc_Absyndump_dumpscope(sc);_T1= is_x;
if(!_T1)goto _TL19D;_T2= 
_tag_fat("@extensible ",sizeof(char),13U);Cyc_Absyndump_dump(_T2);goto _TL19E;_TL19D: _TL19E: _T3= 
_tag_fat("datatype ",sizeof(char),10U);Cyc_Absyndump_dump(_T3);
Cyc_Absyndump_dumpqvar(name);
Cyc_Absyndump_dumptvars(tvs);
if(fields==0)goto _TL19F;
Cyc_Absyndump_dump_char(123);_T4= fields;_T5= _T4->v;_T6= (struct Cyc_List_List*)_T5;
Cyc_Absyndump_dumpdatatypefields(_T6);
Cyc_Absyndump_dump_char(125);goto _TL1A0;_TL19F: _TL1A0:;}}struct _tuple25{uintptr_t f0;struct _tuple1*f1;intptr_t f2;};
# 1950
static void Cyc_Absyndump_dumpexport(struct _tuple25*tup){struct _tuple25*_T0;struct _tuple25 _T1;struct _tuple1*_T2;_T0= tup;_T1= *_T0;_T2= _T1.f1;Cyc_Absyndump_dumpqvar(_T2);}
# 1952
static void Cyc_Absyndump_dump_braced_decls(struct Cyc_List_List*tdl){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;struct Cyc_List_List*_T3;
Cyc_Absyndump_dump_char(123);
_TL1A4: if(tdl!=0)goto _TL1A2;else{goto _TL1A3;}
_TL1A2: _T0= tdl;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;Cyc_Absyndump_dumpdecl(_T2);_T3= tdl;
# 1954
tdl= _T3->tl;goto _TL1A4;_TL1A3:
# 1956
 Cyc_Absyndump_dump_char(125);}static void Cyc_Absyndump_dump_atts_qvar(struct Cyc_Absyn_Fndecl*);static void Cyc_Absyndump_dump_atts_qvar__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dump_atts_qvar((struct Cyc_Absyn_Fndecl*)a0);}static const struct _CycFn Cyc_Absyndump_dump_atts_qvar__fn={(void(*)(void))Cyc_Absyndump_dump_atts_qvar__entry,(void(*)(void))Cyc_Absyndump_dump_atts_qvar};static void Cyc_Absyndump_dump_callconv_fdqvar(struct Cyc_Absyn_Fndecl*);static void Cyc_Absyndump_dump_callconv_fdqvar__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dump_callconv_fdqvar((struct Cyc_Absyn_Fndecl*)a0);}static const struct _CycFn Cyc_Absyndump_dump_callconv_fdqvar__fn={(void(*)(void))Cyc_Absyndump_dump_callconv_fdqvar__entry,(void(*)(void))Cyc_Absyndump_dump_callconv_fdqvar};static void Cyc_Absyndump_dumpid(struct Cyc_Absyn_Vardecl*);static void Cyc_Absyndump_dumpid__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpid((struct Cyc_Absyn_Vardecl*)a0);}static const struct _CycFn Cyc_Absyndump_dumpid__fn={(void(*)(void))Cyc_Absyndump_dumpid__entry,(void(*)(void))Cyc_Absyndump_dumpid};static void Cyc_Absyndump_dumptypedefname(struct Cyc_Absyn_Typedefdecl*);static void Cyc_Absyndump_dumptypedefname__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumptypedefname((struct Cyc_Absyn_Typedefdecl*)a0);}static const struct _CycFn Cyc_Absyndump_dumptypedefname__fn={(void(*)(void))Cyc_Absyndump_dumptypedefname__entry,(void(*)(void))Cyc_Absyndump_dumptypedefname};static void Cyc_Absyndump_dumpexport(struct _tuple25*);static void Cyc_Absyndump_dumpexport__entry(const struct _CycFn*self,void*a0){Cyc_Absyndump_dumpexport((struct _tuple25*)a0);}static const struct _CycFn Cyc_Absyndump_dumpexport__fn={(void(*)(void))Cyc_Absyndump_dumpexport__entry,(void(*)(void))Cyc_Absyndump_dumpexport};
# 1959
static void Cyc_Absyndump_dumpdecl(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;uintptr_t _T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;enum Cyc_Flags_C_Compilers _T5;struct Cyc_Absyn_Fndecl*_T6;struct Cyc_Absyn_FnInfo _T7;struct Cyc_List_List*_T8;struct Cyc_Absyn_Fndecl*_T9;intptr_t _TA;enum Cyc_Flags_C_Compilers _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Absyn_Fndecl*_TE;enum Cyc_Absyn_Scope _TF;struct Cyc_Absyn_Fndecl*_T10;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T11;struct Cyc_Absyn_Fndecl*_T12;void*_T13;struct Cyc_Absyn_Fndecl*_T14;void*_T15;int*_T16;int _T17;struct Cyc_Absyn_Fndecl*_T18;struct Cyc_Absyn_Fndecl*_T19;struct Cyc_Absyn_FnInfo _T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_FnInfo _T1C;struct Cyc_List_List*_T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;enum Cyc_Flags_C_Compilers _T20;uintptr_t _T21;struct Cyc_Absyn_Tqual _T22;void*_T23;const struct _CycFn*_T24;struct Cyc_Absyn_Fndecl*_T25;void*_T26;uintptr_t _T27;struct Cyc_Absyn_Tqual _T28;void*_T29;const struct _CycFn*_T2A;struct Cyc_Absyn_Fndecl*_T2B;void*_T2C;struct Cyc_Absyn_Fndecl*_T2D;struct Cyc_Absyn_Stmt*_T2E;intptr_t _T2F;struct Cyc_Dict_Dict _T30;struct Cyc_Absyn_Vardecl*_T31;struct Cyc_Absyn_Decl*_T32;uintptr_t _T33;intptr_t _T34;const struct _CycFn*_T35;struct Cyc_List_List*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct Cyc_Absyn_Vardecl*_T3E;struct _tuple1*_T3F;struct Cyc_Absyn_Exp*_T40;uintptr_t _T41;struct _fat_ptr _T42;struct _fat_ptr _T43;struct _fat_ptr _T44;void*_T45;struct Cyc_Absyn_Typedefdecl*_T46;void*_T47;struct Cyc_Absyn_Typedefdecl*_T48;struct Cyc_Core_Opt*_T49;struct Cyc_Absyn_Typedefdecl*_T4A;struct Cyc_Absyn_Typedefdecl*_T4B;struct Cyc_Absyn_Tqual _T4C;void*_T4D;const struct _CycFn*_T4E;struct Cyc_Absyn_Typedefdecl*_T4F;void*_T50;struct Cyc_Absyn_Typedefdecl*_T51;struct Cyc_List_List*_T52;struct _fat_ptr _T53;struct _fat_ptr _T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct _fat_ptr _T57;struct _tuple11*_T58;uintptr_t _T59;struct _fat_ptr _T5A;struct _tuple11*_T5B;struct Cyc_List_List*_T5C;uintptr_t _T5D;const struct _CycFn*_T5E;struct Cyc_List_List*_T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct _fat_ptr _T62;const struct _CycFn*_T63;struct Cyc_List_List*_T64;struct _fat_ptr _T65;struct _fat_ptr _T66;struct _fat_ptr _T67;struct _fat_ptr _T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;struct _fat_ptr _T6B;_T0= d;_T1= _T0->loc;
Cyc_Absyndump_dumploc(_T1);_T2= d;{
void*_T6C=_T2->r;struct _tuple11*_T6D;struct Cyc_List_List*_T6E;struct Cyc_List_List*_T6F;struct _tuple1*_T70;struct _fat_ptr*_T71;struct Cyc_Absyn_Typedefdecl*_T72;struct Cyc_Absyn_Tvar*_T73;struct Cyc_Absyn_Exp*_T74;struct Cyc_Absyn_Pat*_T75;struct Cyc_List_List*_T76;struct Cyc_Absyn_Enumdecl*_T77;struct Cyc_Absyn_Datatypedecl*_T78;struct Cyc_Absyn_Aggrdecl*_T79;struct Cyc_Absyn_Vardecl*_T7A;struct Cyc_Absyn_Fndecl*_T7B;_T3= (int*)_T6C;_T4= *_T3;switch(_T4){case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T6C;_T7B= _T7C->f1;}{struct Cyc_Absyn_Fndecl*fd=_T7B;_T5= Cyc_Flags_c_compiler;if(_T5!=Cyc_Flags_Vc_c)goto _TL1A6;_T6= fd;_T7= _T6->i;_T8= _T7.attributes;
# 1965
Cyc_Absyndump_dumpatts(_T8);goto _LL23;_TL1A6: goto _LL23;_LL23: _T9= fd;_TA= _T9->is_inline;
# 1970
if(!_TA)goto _TL1A8;_TB= Cyc_Flags_c_compiler;if(_TB!=Cyc_Flags_Vc_c)goto _TL1AA;_TC= 
# 1973
_tag_fat("__inline",sizeof(char),9U);Cyc_Absyndump_dump(_TC);goto _LL28;_TL1AA: _TD= 
# 1976
_tag_fat("inline",sizeof(char),7U);Cyc_Absyndump_dump(_TD);goto _LL28;_LL28: goto _TL1A9;_TL1A8: _TL1A9: _TE= fd;_TF= _TE->sc;
# 1979
Cyc_Absyndump_dumpscope(_TF);_T10= fd;{
# 1981
struct Cyc_Absyn_FnInfo type_info=_T10->i;
type_info.attributes= 0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T7C=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T7C->tag= 6;
_T7C->f1= type_info;_T11= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T7C;}{void*t=(void*)_T11;_T12= fd;_T13= _T12->cached_type;
if(_T13==0)goto _TL1AC;_T14= fd;_T15= _T14->cached_type;{
void*_T7C=Cyc_Absyn_compress(_T15);struct Cyc_Absyn_FnInfo _T7D;_T16= (int*)_T7C;_T17= *_T16;if(_T17!=6)goto _TL1AE;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T7E=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T7C;_T7D= _T7E->f1;}{struct Cyc_Absyn_FnInfo i=_T7D;_T18= fd;_T19= fd;_T1A= _T19->i;_T1B= _T1A.attributes;_T1C= i;_T1D= _T1C.attributes;
# 1987
({__typeof__(Cyc_List_append(_T1B,_T1D))_T7E=Cyc_List_append(_T1B,_T1D);_T18->i.attributes= _T7E;});goto _LL2D;}_TL1AE: _T1E= 
# 1990
_tag_fat("function has non-function type",sizeof(char),31U);_T1F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1E,_T1F);_LL2D:;}goto _TL1AD;_TL1AC: _TL1AD: _T20= Cyc_Flags_c_compiler;if(_T20!=Cyc_Flags_Gcc_c)goto _TL1B0;_T21= (uintptr_t)0U;_T22= 
# 1995
Cyc_Absyn_empty_tqual(_T21);_T23= t;_T24= & Cyc_Absyndump_dump_atts_qvar__fn;_T25= fd;_T26= (void*)_T25;Cyc_Absyndump_dumptqtd(_T22,_T23,_T24,_T26);goto _LL32;_TL1B0: _T27= (uintptr_t)0U;_T28= 
# 1998
Cyc_Absyn_empty_tqual(_T27);_T29= t;_T2A= & Cyc_Absyndump_dump_callconv_fdqvar__fn;_T2B= fd;_T2C= (void*)_T2B;Cyc_Absyndump_dumptqtd(_T28,_T29,_T2A,_T2C);goto _LL32;_LL32:
# 2001
 Cyc_Absyndump_dump_char(123);_T2D= fd;_T2E= _T2D->body;_T2F= (intptr_t)0;_T30= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T2E,_T2F,_T30);
Cyc_Absyndump_dump_char(125);goto _LL0;}}}case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T6C;_T7A= _T7C->f1;}{struct Cyc_Absyn_Vardecl*vd=_T7A;_T31= vd;_T32= d;_T33= _T32->loc;_T34= (intptr_t)1;
# 2006
Cyc_Absyndump_dumpvardecl(_T31,_T33,_T34);goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T6C;_T79= _T7C->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T79;
# 2009
Cyc_Absyndump_dump_aggrdecl(ad);
Cyc_Absyndump_dump_semi();goto _LL0;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T6C;_T78= _T7C->f1;}{struct Cyc_Absyn_Datatypedecl*dd=_T78;
# 2013
Cyc_Absyndump_dump_datatypedecl(dd);
Cyc_Absyndump_dump_semi();goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T6C;_T77= _T7C->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T77;
# 2017
Cyc_Absyndump_dump_enumdecl(ed);
Cyc_Absyndump_dump_semi();goto _LL0;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T6C;_T76= _T7C->f1;}{struct Cyc_List_List*vds=_T76;_T35= & Cyc_Absyndump_dumpid__fn;_T36= vds;_T37= 
# 2021
_tag_fat(" let ",sizeof(char),6U);_T38= _tag_fat(";",sizeof(char),2U);_T39= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T35,_T36,_T37,_T38,_T39);goto _LL0;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T6C;_T75= _T7C->f1;_T74= _T7C->f3;}{struct Cyc_Absyn_Pat*p=_T75;struct Cyc_Absyn_Exp*e=_T74;_T3A= 
# 2024
_tag_fat("let",sizeof(char),4U);Cyc_Absyndump_dump(_T3A);
Cyc_Absyndump_dumppat(p);
Cyc_Absyndump_dump_char(61);
Cyc_Absyndump_dumpexp(e);
Cyc_Absyndump_dump_semi();goto _LL0;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T6C;_T73= _T7C->f1;_T7A= _T7C->f2;_T74= _T7C->f3;}{struct Cyc_Absyn_Tvar*tv=_T73;struct Cyc_Absyn_Vardecl*vd=_T7A;struct Cyc_Absyn_Exp*open_exp_opt=_T74;_T3B= 
# 2031
_tag_fat("region",sizeof(char),7U);Cyc_Absyndump_dump(_T3B);_T3C= 
_tag_fat("<",sizeof(char),2U);Cyc_Absyndump_dump(_T3C);
Cyc_Absyndump_dumptvar(tv);_T3D= 
_tag_fat("> ",sizeof(char),3U);Cyc_Absyndump_dump(_T3D);_T3E= vd;_T3F= _T3E->name;
Cyc_Absyndump_dumpqvar(_T3F);_T40= open_exp_opt;_T41= (uintptr_t)_T40;
if(!_T41)goto _TL1B2;_T42= 
_tag_fat(" = open(",sizeof(char),9U);Cyc_Absyndump_dump(_T42);
Cyc_Absyndump_dumpexp(open_exp_opt);_T43= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T43);goto _TL1B3;_TL1B2: _TL1B3:
# 2041
 Cyc_Absyndump_dump_semi();goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T6C;_T72= _T7C->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T72;_T44= 
# 2049
_tag_fat("typedef",sizeof(char),8U);Cyc_Absyndump_dump(_T44);_T46= td;_T47= _T46->defn;
if(_T47!=0)goto _TL1B4;_T48= td;_T49= _T48->kind;_T45= Cyc_Absyn_new_evar(_T49,0);goto _TL1B5;_TL1B4: _T4A= td;_T45= _T4A->defn;_TL1B5: {void*t=_T45;_T4B= td;_T4C= _T4B->tq;_T4D= t;_T4E= & Cyc_Absyndump_dumptypedefname__fn;_T4F= td;_T50= (void*)_T4F;
Cyc_Absyndump_dumptqtd(_T4C,_T4D,_T4E,_T50);_T51= td;_T52= _T51->atts;
Cyc_Absyndump_dumpatts(_T52);
Cyc_Absyndump_dump_semi();goto _LL0;}}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T6C;_T71= _T7C->f1;_T76= _T7C->f2;}{struct _fat_ptr*v=_T71;struct Cyc_List_List*tdl=_T76;_T53= 
# 2057
_tag_fat("namespace",sizeof(char),10U);Cyc_Absyndump_dump(_T53);
Cyc_Absyndump_dump_str(v);
Cyc_Absyndump_dump_braced_decls(tdl);goto _LL0;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T6C;_T70= _T7C->f1;_T76= _T7C->f2;}{struct _tuple1*q=_T70;struct Cyc_List_List*tdl=_T76;_T54= 
# 2062
_tag_fat("using",sizeof(char),6U);Cyc_Absyndump_dump(_T54);
Cyc_Absyndump_dumpqvar(q);
Cyc_Absyndump_dump_braced_decls(tdl);goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T6C;_T76= _T7C->f1;}{struct Cyc_List_List*tdl=_T76;_T55= 
# 2067
_tag_fat("extern \"C\" ",sizeof(char),12U);Cyc_Absyndump_dump(_T55);
Cyc_Absyndump_dump_braced_decls(tdl);goto _LL0;}case 12:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T6C;_T76= _T7C->f1;_T6F= _T7C->f2;_T6E= _T7C->f3;_T6D= _T7C->f4;}{struct Cyc_List_List*tdl=_T76;struct Cyc_List_List*ovrs=_T6F;struct Cyc_List_List*exs=_T6E;struct _tuple11*wc=_T6D;_T56= 
# 2071
_tag_fat("extern \"C include\" ",sizeof(char),20U);Cyc_Absyndump_dump(_T56);
Cyc_Absyndump_dump_braced_decls(tdl);
if(ovrs==0)goto _TL1B6;_T57= 
_tag_fat(" cyclone_override ",sizeof(char),19U);Cyc_Absyndump_dump(_T57);
Cyc_Absyndump_dump_braced_decls(ovrs);goto _TL1B7;_TL1B6: _TL1B7: _T58= wc;_T59= (uintptr_t)_T58;
# 2077
if(!_T59)goto _TL1B8;_T5A= 
_tag_fat(" export { * }\n",sizeof(char),15U);Cyc_Absyndump_dump(_T5A);{struct Cyc_List_List*_T7C;_T5B= wc;{struct _tuple11 _T7D=*_T5B;_T7C= _T7D.f1;}{struct Cyc_List_List*hides=_T7C;_T5C= hides;_T5D= (uintptr_t)_T5C;
# 2080
if(!_T5D)goto _TL1BA;_T5E= & Cyc_Absyndump_dumpqvar__fn;_T5F= hides;_T60= 
_tag_fat(" cyclone_hide {",sizeof(char),16U);_T61= _tag_fat("}",sizeof(char),2U);_T62= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T5E,_T5F,_T60,_T61,_T62);goto _TL1BB;_TL1BA: _TL1BB:;}}goto _TL1B9;
# 2083
_TL1B8: _T63= & Cyc_Absyndump_dumpexport__fn;_T64= exs;_T65= _tag_fat(" export {",sizeof(char),10U);_T66= _tag_fat("}",sizeof(char),2U);_T67= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T63,_T64,_T65,_T66,_T67);_TL1B9: goto _LL0;}case 13: _T68= 
# 2086
_tag_fat(" __cyclone_port_on__; ",sizeof(char),23U);Cyc_Absyndump_dump(_T68);goto _LL0;case 14: _T69= 
# 2089
_tag_fat(" __cyclone_port_off__; ",sizeof(char),24U);Cyc_Absyndump_dump(_T69);goto _LL0;case 15: _T6A= 
# 2092
_tag_fat(" __tempest_on__; ",sizeof(char),18U);Cyc_Absyndump_dump(_T6A);goto _LL0;default: _T6B= 
# 2095
_tag_fat(" __tempest_off__; ",sizeof(char),19U);Cyc_Absyndump_dump(_T6B);goto _LL0;}_LL0:;}}
# 2100
static void Cyc_Absyndump_dump_upperbound(struct Cyc_Absyn_Exp*e){struct _tuple14 _T0;unsigned _T1;struct _tuple14 _T2;intptr_t _T3;
struct _tuple14 pr=Cyc_Evexp_eval_const_uint_exp(e);_T0= pr;_T1= _T0.f0;
if(_T1!=1U)goto _TL1BE;else{goto _TL1BF;}_TL1BF: _T2= pr;_T3= _T2.f1;if(_T3)goto _TL1BC;else{goto _TL1BE;}
_TL1BE: Cyc_Absyndump_dump_char(123);
Cyc_Absyndump_dumpexp(e);
Cyc_Absyndump_dump_char(125);goto _TL1BD;_TL1BC: _TL1BD:;}
# 2109
static void Cyc_Absyndump_dumptms(intptr_t is_char_ptr,struct Cyc_List_List*tms,const struct _CycFn*f,void*a){void(*_T0)(void);void(*_T1)(const struct _CycFn*self,void*);struct Cyc_List_List*_T2;int*_T3;int _T4;struct Cyc_Absyn_PtrAtts _T5;struct Cyc_Absyn_PtrAtts _T6;struct Cyc_Absyn_PtrAtts _T7;struct Cyc_Absyn_PtrAtts _T8;struct Cyc_Absyn_PtrAtts _T9;struct Cyc_Absyn_PtrAtts _TA;int*_TB;int _TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;unsigned _T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;void*_T16;int*_T17;int _T18;struct Cyc_List_List*_T19;void*_T1A;char _T1B;intptr_t _T1C;void*_T1D;intptr_t _T1E;int _T1F;char _T20;intptr_t _T21;void*_T22;intptr_t _T23;int _T24;intptr_t _T25;int*_T26;unsigned _T27;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28;void*_T29;int*_T2A;unsigned _T2B;void*_T2C;enum Cyc_Absyn_AliasQualVal _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct Cyc_List_List*_T31;void*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct Cyc_Warn_Typ_Warn_Warg_struct _T37;struct _fat_ptr _T38;intptr_t _T39;intptr_t _T3A;intptr_t _T3B;void*_T3C;intptr_t _T3D;struct _fat_ptr _T3E;intptr_t _T3F;intptr_t _T40;intptr_t _T41;void*_T42;intptr_t _T43;struct _fat_ptr _T44;intptr_t _T45;intptr_t _T46;void*_T47;intptr_t _T48;struct _fat_ptr _T49;int*_T4A;unsigned _T4B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4C;void*_T4D;int*_T4E;unsigned _T4F;intptr_t _T50;struct _fat_ptr _T51;struct _fat_ptr _T52;struct _fat_ptr _T53;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T54;void*_T55;void*_T56;struct _fat_ptr _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;intptr_t _T5B;struct Cyc_List_List*_T5C;struct Cyc_List_List*_T5D;const struct _CycFn*_T5E;void*_T5F;struct Cyc_List_List*_T60;struct Cyc_List_List*_T61;struct Cyc_List_List*_T62;struct Cyc_List_List*_T63;int*_T64;int _T65;intptr_t _T66;intptr_t _T67;struct Cyc_List_List*_T68;struct Cyc_List_List*_T69;const struct _CycFn*_T6A;void*_T6B;intptr_t _T6C;struct Cyc_List_List*_T6D;int*_T6E;unsigned _T6F;void*_T70;struct _fat_ptr _T71;intptr_t _T72;void*_T73;intptr_t _T74;struct _fat_ptr _T75;void*_T76;intptr_t _T77;void*_T78;intptr_t _T79;struct _fat_ptr _T7A;struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T7B;void*_T7C;int*_T7D;int _T7E;void*_T7F;void*_T80;void*_T81;const struct _CycFn*_T82;struct Cyc_List_List*_T83;struct _fat_ptr _T84;struct _fat_ptr _T85;struct _fat_ptr _T86;intptr_t _T87;struct _fat_ptr _T88;struct _fat_ptr _T89;
if(tms!=0)goto _TL1C0;{const struct _CycFn*_T8A=f;_T0= _T8A->call;_T1= (void(*)(const struct _CycFn*self,void*))_T0;_T1(_T8A,a);}
# 2112
return;_TL1C0: _T2= tms;{
# 2115
void*_T8A=_T2->hd;struct Cyc_Absyn_Tqual _T8B;void*_T8C;void*_T8D;void*_T8E;void*_T8F;void*_T90;void*_T91;_T3= (int*)_T8A;_T4= *_T3;if(_T4!=2)goto _TL1C2;{struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*_T92=(struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*)_T8A;_T5= _T92->f1;_T91= _T5.eff;_T6= _T92->f1;_T90= _T6.nullable;_T7= _T92->f1;_T8F= _T7.bounds;_T8= _T92->f1;_T8E= _T8.zero_term;_T9= _T92->f1;_T8D= _T9.autoreleased;_TA= _T92->f1;_T8C= _TA.aqual;_T8B= _T92->f2;}{void*rgn=_T91;void*nullable=_T90;void*bd=_T8F;void*zt=_T8E;void*rel=_T8D;void*aq=_T8C;struct Cyc_Absyn_Tqual tq2=_T8B;{
# 2119
void*_T92=Cyc_Absyn_compress(bd);struct Cyc_Absyn_Exp*_T93;_TB= (int*)_T92;_TC= *_TB;if(_TC!=0)goto _TL1C4;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;switch(_T10){case 14:
# 2121
 Cyc_Absyndump_dump_char(63);goto _LL5;case 13: _T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_T12= _T11->f2;if(_T12==0)goto _TL1C7;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_T14= _T13->f2;_T15= (struct Cyc_List_List*)_T14;_T16= _T15->hd;_T17= (int*)_T16;_T18= *_T17;if(_T18!=9)goto _TL1C9;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T94=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_T19= _T94->f2;{struct Cyc_List_List _T95=*_T19;_T1A= _T95.hd;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T96=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T1A;_T93= _T96->f1;}}}{struct Cyc_Absyn_Exp*e=_T93;_T1C= (intptr_t)1;_T1D= nullable;_T1E= 
# 2124
Cyc_Absyn_type2bool(_T1C,_T1D);if(!_T1E)goto _TL1CB;_T1B= '*';goto _TL1CC;_TL1CB: _T1B= '@';_TL1CC: _T1F= (int)_T1B;Cyc_Absyndump_dump_char(_T1F);
Cyc_Absyndump_dump_upperbound(e);goto _LL5;}_TL1C9: goto _LLA;_TL1C7: goto _LLA;default: goto _LLA;}goto _TL1C5;_TL1C4: _LLA: _T21= (intptr_t)1;_T22= nullable;_T23= 
# 2128
Cyc_Absyn_type2bool(_T21,_T22);if(!_T23)goto _TL1CD;_T20= '*';goto _TL1CE;_TL1CD: _T20= '@';_TL1CE: _T24= (int)_T20;Cyc_Absyndump_dump_char(_T24);_TL1C5: _LL5:;}_T25= Cyc_Absyndump_qvar_to_Cids;
# 2131
if(_T25)goto _TL1CF;else{goto _TL1D1;}
_TL1D1:{void*_T92=Cyc_Absyn_compress(aq);struct Cyc_List_List*_T93;enum Cyc_Absyn_AliasQualVal _T94;_T26= (int*)_T92;_T27= *_T26;switch(_T27){case 0: _T28= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_T29= _T28->f1;_T2A= (int*)_T29;_T2B= *_T2A;switch(_T2B){case 16:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T95=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_T2C= _T95->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T96=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T2C;_T94= _T96->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_T94;_T2D= aqv;if(_T2D!=Cyc_Absyn_Aliasable_qual)goto _TL1D4;goto _LL15;_TL1D4: _T2E= 
# 2138
_tag_fat("@aqual(",sizeof(char),8U);Cyc_Absyndump_dump(_T2E);
Cyc_Absyndump_dump_aqual_val(aqv);_T2F= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T2F);goto _LL15;_LL15: goto _LLC;}case 17:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T95=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_T93= _T95->f2;}{struct Cyc_List_List*tv=_T93;_T30= 
# 2145
_tag_fat("@aqual(",sizeof(char),8U);Cyc_Absyndump_dump(_T30);_T31= 
_check_null(tv);_T32= _T31->hd;Cyc_Absyndump_dumpntyp(_T32);_T33= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T33);goto _LLC;}default: goto _LL13;};case 1: _T34= 
# 2150
_tag_fat("@aqual(",sizeof(char),8U);Cyc_Absyndump_dump(_T34);
Cyc_Absyndump_dumpntyp(aq);_T35= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T35);goto _LLC;default: _LL13:{struct Cyc_Warn_String_Warn_Warg_struct _T95;_T95.tag= 0;
# 2155
({__typeof__(_tag_fat("unexpected alias qualifier",sizeof(char),27U))_T96=_tag_fat("unexpected alias qualifier",sizeof(char),27U);_T95.f1= _T96;});_T36= _T95;}{struct Cyc_Warn_String_Warn_Warg_struct _T95=_T36;{struct Cyc_Warn_Typ_Warn_Warg_struct _T96;_T96.tag= 2;_T96.f1= aq;_T37= _T96;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T96=_T37;void*_T97[2];_T97[0]= & _T95;_T97[1]= & _T96;_T38= _tag_fat(_T97,sizeof(void*),2);Cyc_Warn_impos2(_T38);}}}_LLC:;}goto _TL1D0;_TL1CF: _TL1D0: _T39= Cyc_Absyndump_qvar_to_Cids;
# 2158
if(_T39)goto _TL1D6;else{goto _TL1D8;}_TL1D8: _T3A= is_char_ptr;if(_T3A)goto _TL1D6;else{goto _TL1D9;}_TL1D9: _T3B= (intptr_t)0;_T3C= zt;_T3D= Cyc_Absyn_type2bool(_T3B,_T3C);if(!_T3D)goto _TL1D6;_T3E= 
_tag_fat("@zeroterm",sizeof(char),10U);Cyc_Absyndump_dump(_T3E);goto _TL1D7;_TL1D6: _TL1D7: _T3F= Cyc_Absyndump_qvar_to_Cids;
if(_T3F)goto _TL1DA;else{goto _TL1DC;}_TL1DC: _T40= is_char_ptr;if(!_T40)goto _TL1DA;_T41= (intptr_t)0;_T42= zt;_T43= Cyc_Absyn_type2bool(_T41,_T42);if(_T43)goto _TL1DA;else{goto _TL1DD;}
_TL1DD: _T44= _tag_fat("@nozeroterm",sizeof(char),12U);Cyc_Absyndump_dump(_T44);goto _TL1DB;_TL1DA: _TL1DB: _T45= Cyc_Absyndump_qvar_to_Cids;
if(_T45)goto _TL1DE;else{goto _TL1E0;}_TL1E0: _T46= (intptr_t)0;_T47= rel;_T48= Cyc_Absyn_type2bool(_T46,_T47);if(!_T48)goto _TL1DE;_T49= 
_tag_fat("@autoreleased",sizeof(char),14U);Cyc_Absyndump_dump(_T49);goto _TL1DF;_TL1DE: _TL1DF:{
# 2165
void*_T92=Cyc_Absyn_compress(rgn);struct Cyc_Absyn_Tvar*_T93;_T4A= (int*)_T92;_T4B= *_T4A;switch(_T4B){case 0: _T4C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_T4D= _T4C->f1;_T4E= (int*)_T4D;_T4F= *_T4E;switch(_T4F){case 6: _T50= Cyc_Absyndump_qvar_to_Cids;
# 2167
if(_T50)goto _TL1E3;else{goto _TL1E5;}
_TL1E5: _T51= _tag_fat("`H",sizeof(char),3U);Cyc_Absyndump_dump(_T51);goto _TL1E4;_TL1E3: _TL1E4: goto _LL1A;case 7: _T52= 
# 2172
_tag_fat("`U",sizeof(char),3U);Cyc_Absyndump_dump(_T52);goto _LL1A;case 8: _T53= 
# 2175
_tag_fat("`RC",sizeof(char),4U);Cyc_Absyndump_dump(_T53);goto _LL1A;case 9:
# 2178
 Cyc_Absyndump_dumpeff(rgn);goto _LL1A;default: goto _LL29;};case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T94=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T92;_T93= _T94->f1;}{struct Cyc_Absyn_Tvar*tv=_T93;
# 2181
Cyc_Absyndump_dumptvar(tv);goto _LL1A;}case 1: _T54= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T92;_T55= _T54->f2;if(_T55!=0)goto _TL1E6;_T56= 
# 2185
Cyc_Absyn_compress(rgn);Cyc_Absyndump_dumpntyp(_T56);goto _LL1A;_TL1E6: goto _LL29;case 8: _T57= 
# 2189
_tag_fat("@region(",sizeof(char),9U);Cyc_Absyndump_dump(_T57);
Cyc_Absyndump_dumptyp(rgn);_T58= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T58);goto _LL1A;default: _LL29: _T59= 
# 2195
_tag_fat("dumptms: bad rgn type in Pointer_mod",sizeof(char),37U);_T5A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T59,_T5A);}_LL1A:;}
# 2197
Cyc_Absyndump_dumptq(tq2);_T5B= (intptr_t)0;_T5C= tms;_T5D= _T5C->tl;_T5E= f;_T5F= a;
Cyc_Absyndump_dumptms(_T5B,_T5D,_T5E,_T5F);goto _LL0;}_TL1C2:{
# 2202
intptr_t next_is_pointer=(intptr_t)0;_T60= tms;_T61= _T60->tl;
if(_T61==0)goto _TL1E8;_T62= tms;_T63= _T62->tl;{
void*_T92=_T63->hd;_T64= (int*)_T92;_T65= *_T64;if(_T65!=2)goto _TL1EA;
# 2206
next_is_pointer= (intptr_t)1;goto _LL2B;_TL1EA: goto _LL2B;_LL2B:;}goto _TL1E9;_TL1E8: _TL1E9: _T66= next_is_pointer;
# 2212
if(!_T66)goto _TL1EC;
Cyc_Absyndump_dump_char(40);goto _TL1ED;_TL1EC: _TL1ED: _T67= (intptr_t)0;_T68= tms;_T69= _T68->tl;_T6A= f;_T6B= a;
Cyc_Absyndump_dumptms(_T67,_T69,_T6A,_T6B);_T6C= next_is_pointer;
if(!_T6C)goto _TL1EE;
Cyc_Absyndump_dump_char(41);goto _TL1EF;_TL1EE: _TL1EF: _T6D= tms;{
# 2218
void*_T92=_T6D->hd;struct Cyc_Absyn_Exp*_T93;struct Cyc_Absyn_Exp*_T94;struct Cyc_Absyn_Exp*_T95;struct Cyc_Absyn_Exp*_T96;struct Cyc_List_List*_T97;struct Cyc_List_List*_T98;struct Cyc_Absyn_VarargInfo*_T99;intptr_t _T9A;struct Cyc_List_List*_T9B;void*_T9C;void*_T9D;_T6E= (int*)_T92;_T6F= *_T6E;switch(_T6F){case 0:{struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*_T9E=(struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*)_T92;_T70= _T9E->f1;_T9D= (void*)_T70;}{void*zeroterm=_T9D;_T71= 
# 2220
_tag_fat("[]",sizeof(char),3U);Cyc_Absyndump_dump(_T71);_T72= (intptr_t)0;_T73= zeroterm;_T74= 
Cyc_Absyn_type2bool(_T72,_T73);if(!_T74)goto _TL1F1;_T75= 
_tag_fat("@zeroterm",sizeof(char),10U);Cyc_Absyndump_dump(_T75);goto _TL1F2;_TL1F1: _TL1F2: goto _LL30;}case 1:{struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*_T9E=(struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*)_T92;_T9D= _T9E->f1;_T76= _T9E->f2;_T9C= (void*)_T76;}{struct Cyc_Absyn_Exp*e=_T9D;void*zeroterm=_T9C;
# 2225
Cyc_Absyndump_dump_char(91);
Cyc_Absyndump_dumpexp(e);
Cyc_Absyndump_dump_char(93);_T77= (intptr_t)0;_T78= zeroterm;_T79= 
Cyc_Absyn_type2bool(_T77,_T78);if(!_T79)goto _TL1F3;_T7A= 
_tag_fat("@zeroterm",sizeof(char),10U);Cyc_Absyndump_dump(_T7A);goto _TL1F4;_TL1F3: _TL1F4: goto _LL30;}case 3: _T7B= (struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T92;_T7C= _T7B->f1;_T7D= (int*)_T7C;_T7E= *_T7D;if(_T7E!=1)goto _TL1F5;{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T9E=(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T92;_T7F= _T9E->f1;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T9F=(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_T7F;_T9B= _T9F->f1;_T9A= _T9F->f2;_T99= _T9F->f3;_T80= _T9F->f4;_T9D= (void*)_T80;_T98= _T9F->f5;_T97= _T9F->f6;_T96= _T9F->f7;_T95= _T9F->f8;_T94= _T9F->f9;_T93= _T9F->f10;}}{struct Cyc_List_List*args=_T9B;intptr_t c_varargs=_T9A;struct Cyc_Absyn_VarargInfo*cyc_varargs=_T99;void*effopt=_T9D;struct Cyc_List_List*effc=_T98;struct Cyc_List_List*qb=_T97;struct Cyc_Absyn_Exp*chk=_T96;struct Cyc_Absyn_Exp*req=_T95;struct Cyc_Absyn_Exp*ens=_T94;struct Cyc_Absyn_Exp*thrws=_T93;
# 2233
Cyc_Absyndump_dumpfunargs(args,c_varargs,cyc_varargs,effopt,effc,qb,chk,req,ens,thrws);goto _LL30;}_TL1F5:{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T9E=(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T92;_T81= _T9E->f1;{struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct*_T9F=(struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct*)_T81;_T9B= _T9F->f1;}}{struct Cyc_List_List*sl=_T9B;_T82= & Cyc_Absyndump_dump_str__fn;_T83= sl;_T84= 
# 2236
_tag_fat("(",sizeof(char),2U);_T85= _tag_fat(")",sizeof(char),2U);_T86= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T82,_T83,_T84,_T85,_T86);goto _LL30;}case 4:{struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*_T9E=(struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*)_T92;_T9B= _T9E->f1;_T9A= _T9E->f3;}{struct Cyc_List_List*ts=_T9B;intptr_t print_kinds=_T9A;_T87= print_kinds;
# 2239
if(!_T87)goto _TL1F7;
Cyc_Absyndump_dumpkindedtvars(ts);goto _TL1F8;
# 2242
_TL1F7: Cyc_Absyndump_dumptvars(ts);_TL1F8: goto _LL30;}case 5:{struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T9E=(struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*)_T92;_T9B= _T9E->f2;}{struct Cyc_List_List*atts=_T9B;
# 2245
Cyc_Absyndump_dumpatts(atts);goto _LL30;}default: _T88= 
# 2248
_tag_fat("dumptms",sizeof(char),8U);_T89= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T88,_T89);}_LL30:;}goto _LL0;}_LL0:;}}
# 2255
static void Cyc_Absyndump_dumptqtd(struct Cyc_Absyn_Tqual tq,void*t,const struct _CycFn*f,void*a){intptr_t _T0;struct Cyc_List_List*_T1;const struct _CycFn*_T2;void*_T3;
intptr_t cp=Cyc_Absyndump_is_char_ptr(t);struct _RegionHandle _T4=_new_region(0U,"temp");struct _RegionHandle*temp=& _T4;_push_region(temp);{
# 2259
struct _tuple13 _T5=Cyc_Absynpp_to_tms(temp,tq,t);struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Tqual _T8;_T8= _T5.f0;_T7= _T5.f1;_T6= _T5.f2;{struct Cyc_Absyn_Tqual tq=_T8;void*t=_T7;struct Cyc_List_List*tms=_T6;
Cyc_Absyndump_dumptq(tq);
Cyc_Absyndump_dumpntyp(t);_T0= cp;_T1= 
Cyc_List_imp_rev(tms);_T2= f;_T3= a;Cyc_Absyndump_dumptms(_T0,_T1,_T2,_T3);}}_pop_region();}
# 2265
void Cyc_Absyndump_dumpdecllist2file(struct Cyc_List_List*tdl,struct Cyc___cycFILE*f){struct Cyc___cycFILE**_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Decl*_T3;struct Cyc_List_List*_T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;_T0= Cyc_Absyndump_dump_file;
# 2269
*_T0= f;
_TL1FC: if(tdl!=0)goto _TL1FA;else{goto _TL1FB;}
_TL1FA: _T1= tdl;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Decl*)_T2;Cyc_Absyndump_dumpdecl(_T3);_T4= tdl;
# 2270
tdl= _T4->tl;goto _TL1FC;_TL1FB: _T5= f;_T6= 
# 2272
_tag_fat("\n",sizeof(char),2U);_T7= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5,_T6,_T7);}
# 2275
static void Cyc_Absyndump_dump_decl_interface(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Vardecl*_T3;enum Cyc_Absyn_Scope _T4;int _T5;struct Cyc_Absyn_Vardecl*_T6;struct Cyc_Absyn_Vardecl*_T7;struct Cyc_Absyn_Vardecl*_T8;enum Cyc_Absyn_Scope _T9;int _TA;struct _fat_ptr _TB;struct Cyc_Absyn_Vardecl*_TC;intptr_t _TD;struct Cyc_Absyn_Vardecl*_TE;void*_TF;int*_T10;int _T11;struct _fat_ptr _T12;struct Cyc_Absyn_Vardecl*_T13;struct Cyc_Absyn_Decl*_T14;uintptr_t _T15;intptr_t _T16;struct _fat_ptr _T17;struct Cyc_Absyn_Vardecl*_T18;struct Cyc_Absyn_Fndecl*_T19;enum Cyc_Absyn_Scope _T1A;int _T1B;struct Cyc_Absyn_Fndecl*_T1C;enum Cyc_Absyn_Scope _T1D;struct Cyc_Absyn_Fndecl*_T1E;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1F;uintptr_t _T20;struct Cyc_Absyn_Tqual _T21;void*_T22;const struct _CycFn*_T23;struct Cyc_Absyn_Fndecl*_T24;void*_T25;struct _fat_ptr _T26;struct Cyc_Absyn_Aggrdecl*_T27;enum Cyc_Absyn_Scope _T28;int _T29;struct Cyc_Absyn_Aggrdecl*_T2A;struct Cyc_Absyn_Aggrdecl*_T2B;enum Cyc_Absyn_Scope _T2C;int _T2D;struct Cyc_Absyn_Aggrdecl*_T2E;struct Cyc_Absyn_Aggrdecl*_T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc_Absyn_Typedefdecl*_T33;void*_T34;struct _fat_ptr _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct Cyc_List_List*_T38;void*_T39;struct Cyc_Absyn_Decl*_T3A;struct Cyc_List_List*_T3B;struct _fat_ptr _T3C;struct Cyc_List_List*_T3D;void*_T3E;struct Cyc_Absyn_Decl*_T3F;struct Cyc_List_List*_T40;struct _fat_ptr _T41;struct Cyc_List_List*_T42;void*_T43;struct Cyc_Absyn_Decl*_T44;struct Cyc_List_List*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;_T0= d;{
void*_T49=_T0->r;struct _tuple11*_T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;struct Cyc_List_List*_T4D;struct _fat_ptr*_T4E;struct Cyc_Absyn_Typedefdecl*_T4F;struct Cyc_Absyn_Enumdecl*_T50;struct Cyc_Absyn_Datatypedecl*_T51;struct Cyc_Absyn_Aggrdecl*_T52;struct Cyc_Absyn_Fndecl*_T53;struct Cyc_Absyn_Vardecl*_T54;_T1= (int*)_T49;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T55=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T49;_T54= _T55->f1;}{struct Cyc_Absyn_Vardecl*vd=_T54;_T3= vd;_T4= _T3->sc;_T5= (int)_T4;
# 2278
if(_T5!=0)goto _TL1FE;
return;_TL1FE: _T6= vd;{
struct Cyc_Absyn_Exp*init=_T6->initializer;_T7= vd;
_T7->initializer= 0;_T8= vd;_T9= _T8->sc;_TA= (int)_T9;
if(_TA!=2)goto _TL200;_TB= 
_tag_fat("extern ",sizeof(char),8U);Cyc_Absyndump_dump(_TB);goto _TL201;
_TL200: _TC= vd;_TD= _TC->is_proto;if(_TD)goto _TL202;else{goto _TL204;}
_TL204: _TE= vd;_TF= _TE->type;{void*_T55=Cyc_Absyn_compress(_TF);_T10= (int*)_T55;_T11= *_T10;if(_T11!=6)goto _TL205;_T12= 
# 2287
_tag_fat("extern ",sizeof(char),8U);Cyc_Absyndump_dump(_T12);goto _LL17;_TL205: goto _LL17;_LL17:;}goto _TL203;_TL202: _TL203: _TL201: _T13= vd;_T14= d;_T15= _T14->loc;_T16= (intptr_t)1;
# 2292
Cyc_Absyndump_dumpvardecl(_T13,_T15,_T16);_T17= 
_tag_fat("\n",sizeof(char),2U);Cyc_Absyndump_dump(_T17);_T18= vd;
_T18->initializer= init;goto _LL0;}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T55=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T49;_T53= _T55->f1;}{struct Cyc_Absyn_Fndecl*fd=_T53;_T19= fd;_T1A= _T19->sc;_T1B= (int)_T1A;
# 2297
if(_T1B!=0)goto _TL207;
return;_TL207: _T1C= fd;_T1D= _T1C->sc;
Cyc_Absyndump_dumpscope(_T1D);_T1E= fd;{
struct Cyc_Absyn_FnInfo type_info=_T1E->i;
type_info.attributes= 0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T55=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T55->tag= 6;
_T55->f1= type_info;_T1F= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T55;}{void*t=(void*)_T1F;_T20= (uintptr_t)0U;_T21= 
Cyc_Absyn_empty_tqual(_T20);_T22= t;_T23= & Cyc_Absyndump_dump_atts_qvar__fn;_T24= fd;_T25= (void*)_T24;Cyc_Absyndump_dumptqtd(_T21,_T22,_T23,_T25);_T26= 
_tag_fat(";\n",sizeof(char),3U);Cyc_Absyndump_dump(_T26);goto _LL0;}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T55=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T49;_T52= _T55->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T52;_T27= ad;_T28= _T27->sc;_T29= (int)_T28;
# 2307
if(_T29!=0)goto _TL209;
return;_TL209: _T2A= ad;{
struct Cyc_Absyn_AggrdeclImpl*impl=_T2A->impl;_T2B= ad;_T2C= _T2B->sc;_T2D= (int)_T2C;
if(_T2D!=1)goto _TL20B;_T2E= ad;
_T2E->impl= 0;goto _TL20C;_TL20B: _TL20C:
 Cyc_Absyndump_dump_aggrdecl(ad);_T2F= ad;
_T2F->impl= impl;_T30= 
_tag_fat(";\n",sizeof(char),3U);Cyc_Absyndump_dump(_T30);goto _LL0;}}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T55=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T49;_T51= _T55->f1;}{struct Cyc_Absyn_Datatypedecl*dd=_T51;
# 2317
Cyc_Absyndump_dump_datatypedecl(dd);_T31= 
_tag_fat(";\n",sizeof(char),3U);Cyc_Absyndump_dump(_T31);goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T55=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T49;_T50= _T55->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T50;
# 2321
Cyc_Absyndump_dump_enumdecl(ed);_T32= 
_tag_fat(";\n",sizeof(char),3U);Cyc_Absyndump_dump(_T32);goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T55=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T49;_T4F= _T55->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T4F;_T33= td;_T34= _T33->defn;
# 2325
if(_T34!=0)goto _TL20D;
Cyc_Absyndump_dumpdecl(d);_T35= 
_tag_fat("\n",sizeof(char),2U);Cyc_Absyndump_dump(_T35);goto _TL20E;_TL20D: _TL20E: goto _LL0;}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T55=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T49;_T4E= _T55->f1;_T4D= _T55->f2;}{struct _fat_ptr*v=_T4E;struct Cyc_List_List*ds=_T4D;_T36= 
# 2331
_tag_fat("namespace ",sizeof(char),11U);Cyc_Absyndump_dump(_T36);
Cyc_Absyndump_dump_str(v);_T37= 
_tag_fat("{\n",sizeof(char),3U);Cyc_Absyndump_dump(_T37);
_TL212: if(ds!=0)goto _TL210;else{goto _TL211;}
_TL210: _T38= ds;_T39= _T38->hd;_T3A= (struct Cyc_Absyn_Decl*)_T39;Cyc_Absyndump_dump_decl_interface(_T3A);_T3B= ds;
# 2334
ds= _T3B->tl;goto _TL212;_TL211: _T3C= 
# 2336
_tag_fat("}\n",sizeof(char),3U);Cyc_Absyndump_dump(_T3C);goto _LL0;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T55=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T49;_T4D= _T55->f2;}{struct Cyc_List_List*ds=_T4D;
# 2339
_TL216: if(ds!=0)goto _TL214;else{goto _TL215;}
_TL214: _T3D= ds;_T3E= _T3D->hd;_T3F= (struct Cyc_Absyn_Decl*)_T3E;Cyc_Absyndump_dump_decl_interface(_T3F);_T40= ds;
# 2339
ds= _T40->tl;goto _TL216;_TL215: goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T55=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T49;_T4D= _T55->f1;}{struct Cyc_List_List*ds=_T4D;_T41= 
# 2343
_tag_fat("extern \"C\" {",sizeof(char),13U);Cyc_Absyndump_dump(_T41);
_TL21A: if(ds!=0)goto _TL218;else{goto _TL219;}
_TL218: _T42= ds;_T43= _T42->hd;_T44= (struct Cyc_Absyn_Decl*)_T43;Cyc_Absyndump_dump_decl_interface(_T44);_T45= ds;
# 2344
ds= _T45->tl;goto _TL21A;_TL219: _T46= 
# 2346
_tag_fat("}\n",sizeof(char),3U);Cyc_Absyndump_dump(_T46);goto _LL0;}case 12:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T55=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T49;_T4D= _T55->f1;_T4C= _T55->f2;_T4B= _T55->f3;_T4A= _T55->f4;}{struct Cyc_List_List*ds=_T4D;struct Cyc_List_List*ovrs=_T4C;struct Cyc_List_List*exs=_T4B;struct _tuple11*wc=_T4A;goto _LL0;}default: _T47= 
# 2370 "cyclone/library/compiler/absyndump.cyc"
_tag_fat("bad top-level declaration",sizeof(char),26U);_T48= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T47,_T48);}_LL0:;}}
# 2374
void Cyc_Absyndump_dump_interface(struct Cyc_List_List*ds,struct Cyc___cycFILE*f){struct Cyc___cycFILE**_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Decl*_T3;struct Cyc_List_List*_T4;_T0= Cyc_Absyndump_dump_file;
*_T0= f;
_TL21E: if(ds!=0)goto _TL21C;else{goto _TL21D;}
_TL21C: _T1= ds;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Decl*)_T2;Cyc_Absyndump_dump_decl_interface(_T3);_T4= ds;
# 2376
ds= _T4->tl;goto _TL21E;_TL21D:;}
