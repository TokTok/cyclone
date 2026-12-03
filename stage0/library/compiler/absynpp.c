#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 101 "./cyclone/library/std/core.h"
struct _fat_ptr Cyc_Core_new_string(unsigned);struct _tuple0{void*f0;void*f1;};
# 119
void*Cyc_Core_snd(struct _tuple0*);extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 134
extern void Cyc_List_iter(const struct _CycFn*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 255
extern intptr_t Cyc_List_exists(const struct _CycFn*,struct Cyc_List_List*);
# 317
extern intptr_t Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 378
extern int Cyc_List_list_cmp(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 382
extern intptr_t Cyc_List_list_prefix(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;intptr_t is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;intptr_t is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;uintptr_t loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct{int tag;int f1;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct{int tag;struct _fat_ptr f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;void*f4;const char*f5;const char*f6;intptr_t f7;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};
# 494
enum Cyc_Absyn_Format_Type{Cyc_Absyn_Printf_ft =0U,Cyc_Absyn_Scanf_ft =1U};
# 499
enum Cyc_Absyn_Access_Type{Cyc_Absyn_WriteOnly_at =0U};struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Section_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Format_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Format_Type f1;int f2;int f3;};struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Access_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Access_Type f1;int f2;int f3;};struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct{int tag;int f1;int f2;};struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct{int tag;struct Cyc_List_List*f1;uintptr_t f2;};struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct{int tag;struct Cyc_List_List*f1;intptr_t f2;struct Cyc_Absyn_VarargInfo*f3;void*f4;struct Cyc_List_List*f5;struct Cyc_List_List*f6;struct Cyc_Absyn_Exp*f7;struct Cyc_Absyn_Exp*f8;struct Cyc_Absyn_Exp*f9;struct Cyc_Absyn_Exp*f10;};struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct{int tag;void*f1;uintptr_t f2;};struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;uintptr_t f3;};struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_Absyn_PtrAtts f1;struct Cyc_Absyn_Tqual f2;};struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct{int tag;void*f1;};struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_List_List*f1;uintptr_t f2;intptr_t f3;};struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct{int tag;uintptr_t f1;struct Cyc_List_List*f2;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple7 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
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
# 1239
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,uintptr_t);struct _tuple12{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;};
# 1348
struct _tuple12 Cyc_Absyn_aggr_kinded_name(union Cyc_Absyn_AggrInfo);
# 1356
struct _tuple1*Cyc_Absyn_binding2qvar(void*);
# 1366
void Cyc_Absyn_visit_type(const struct _CycFn*,void*,void*);struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 39 "./cyclone/library/std/pp.h"
extern int Cyc_PP_tex_output;struct Cyc_PP_Doc;
# 50
extern void Cyc_PP_file_of_doc(struct Cyc_PP_Doc*,int,struct Cyc___cycFILE*);
# 53
extern struct _fat_ptr Cyc_PP_string_of_doc(struct Cyc_PP_Doc*,int);
# 67
extern struct Cyc_PP_Doc*Cyc_PP_nil_doc (void);
# 69
extern struct Cyc_PP_Doc*Cyc_PP_blank_doc (void);
# 72
extern struct Cyc_PP_Doc*Cyc_PP_line_doc (void);
# 78
extern struct Cyc_PP_Doc*Cyc_PP_text(struct _fat_ptr);
# 80
extern struct Cyc_PP_Doc*Cyc_PP_textptr(struct _fat_ptr*);
# 83
extern struct Cyc_PP_Doc*Cyc_PP_text_width(struct _fat_ptr,int);
# 91
extern struct Cyc_PP_Doc*Cyc_PP_nest(int,struct Cyc_PP_Doc*);
# 94
extern struct Cyc_PP_Doc*Cyc_PP_cat(struct _fat_ptr);
# 97
extern struct Cyc_PP_Doc*Cyc_PP_cats(struct Cyc_List_List*);
# 108
extern struct Cyc_PP_Doc*Cyc_PP_seq(struct _fat_ptr,struct Cyc_List_List*);
# 112
extern struct Cyc_PP_Doc*Cyc_PP_ppseq(const struct _CycFn*,struct _fat_ptr,struct Cyc_List_List*);
# 117
extern struct Cyc_PP_Doc*Cyc_PP_seql(struct _fat_ptr,struct Cyc_List_List*);
# 120
extern struct Cyc_PP_Doc*Cyc_PP_ppseql(const struct _CycFn*,struct _fat_ptr,struct Cyc_List_List*);
# 123
extern struct Cyc_PP_Doc*Cyc_PP_group(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr,struct Cyc_List_List*);
# 129
extern struct Cyc_PP_Doc*Cyc_PP_egroup(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr,struct Cyc_List_List*);struct Cyc_Absynpp_Params{intptr_t expand_typedefs;intptr_t qvar_to_Cids;intptr_t add_cyc_prefix;intptr_t decls_first;intptr_t rewrite_temp_tvars;intptr_t print_all_tvars;intptr_t print_all_kinds;intptr_t print_all_effects;intptr_t print_using_stmts;intptr_t print_externC_stmts;intptr_t print_full_evars;intptr_t print_zeroterm;intptr_t generate_line_directives;intptr_t use_curr_namespace;struct Cyc_List_List*curr_namespace;intptr_t gen_clean_cyclone;};
# 52 "cyclone/library/compiler/absynpp.h"
extern int Cyc_Absynpp_print_for_cycdoc;
# 60
struct Cyc_PP_Doc*Cyc_Absynpp_decl2doc(struct Cyc_Absyn_Decl*);
# 66
struct _fat_ptr Cyc_Absynpp_attribute2string(void*);
# 69
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 82
extern struct _fat_ptr Cyc_Absynpp_cyc_string;
extern struct _fat_ptr*Cyc_Absynpp_cyc_stringptr;struct _tuple13{struct Cyc_Absyn_Tqual f0;void*f1;struct Cyc_List_List*f2;};struct _tuple14{intptr_t f0;struct Cyc_List_List*f1;};struct _tuple15{unsigned f0;intptr_t f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple15 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 41 "cyclone/library/compiler/flags.h"
extern intptr_t Cyc_Flags_interproc;
# 43
extern intptr_t Cyc_Flags_no_merge;
# 94
enum Cyc_Flags_C_Compilers{Cyc_Flags_Gcc_c =0U,Cyc_Flags_Vc_c =1U};
# 98
extern enum Cyc_Flags_C_Compilers Cyc_Flags_c_compiler;
# 34 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
# 89 "cyclone/library/compiler/kinds.h"
struct _fat_ptr Cyc_Kinds_kind2string(struct Cyc_Absyn_Kind*);
# 97
void*Cyc_Kinds_compress_kb(void*);
# 100 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
# 216
intptr_t Cyc_Tcutil_is_temp_tvar(struct Cyc_Absyn_Tvar*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 29 "./cyclone/library/std/assert.h"
extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 52
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);
# 68
extern struct _fat_ptr Cyc_str_sepstr(struct Cyc_List_List*,struct _fat_ptr);struct _tuple18{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 44 "cyclone/library/compiler/absynpp.cyc"
struct Cyc_PP_Doc*Cyc_Absynpp_dp2doc(struct _tuple18*);
struct Cyc_PP_Doc*Cyc_Absynpp_switchclauses2doc(struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_typ2doc(void*);
struct Cyc_PP_Doc*Cyc_Absynpp_aggrfields2doc(struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_stmt2doc(struct Cyc_Absyn_Stmt*,intptr_t,struct Cyc_List_List*,intptr_t);
struct Cyc_PP_Doc*Cyc_Absynpp_exp2doc(struct Cyc_Absyn_Exp*);
struct Cyc_PP_Doc*Cyc_Absynpp_exps2doc_prec(int,struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_qvar2doc(struct _tuple1*);
# 53
struct Cyc_PP_Doc*Cyc_Absynpp_cnst2doc(union Cyc_Absyn_Cnst);
struct Cyc_PP_Doc*Cyc_Absynpp_prim2doc(enum Cyc_Absyn_Primop);
struct Cyc_PP_Doc*Cyc_Absynpp_primapp2doc(int,enum Cyc_Absyn_Primop,struct Cyc_List_List*);struct _tuple19{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
struct Cyc_PP_Doc*Cyc_Absynpp_de2doc(struct _tuple19*);
struct Cyc_PP_Doc*Cyc_Absynpp_tqtd2doc(struct Cyc_Absyn_Tqual,void*,struct Cyc_Core_Opt*);
struct Cyc_PP_Doc*Cyc_Absynpp_funargs2doc(struct Cyc_List_List*,intptr_t,struct Cyc_Absyn_VarargInfo*,void*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 62
struct Cyc_PP_Doc*Cyc_Absynpp_datatypefields2doc(struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_enumfields2doc(struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_vardecl2doc(struct Cyc_Absyn_Vardecl*,intptr_t);
struct Cyc_PP_Doc*Cyc_Absynpp_aggrdecl2doc(struct Cyc_Absyn_Aggrdecl*);
struct Cyc_PP_Doc*Cyc_Absynpp_enumdecl2doc(struct Cyc_Absyn_Enumdecl*);
struct Cyc_PP_Doc*Cyc_Absynpp_datatypedecl2doc(struct Cyc_Absyn_Datatypedecl*);
struct Cyc_PP_Doc*Cyc_Absynpp_ntyp2doc(void*);
# 71
static intptr_t Cyc_Absynpp_expand_typedefs;
# 75
static intptr_t Cyc_Absynpp_qvar_to_Cids;static char _TmpG0[4U]="Cyc";
# 77
struct _fat_ptr Cyc_Absynpp_cyc_string={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 4U};
struct _fat_ptr*Cyc_Absynpp_cyc_stringptr=(struct _fat_ptr*)& Cyc_Absynpp_cyc_string;static char _TmpG1[14U]="__NoCycPrefix";
# 81
static struct _fat_ptr Cyc_Absynpp_nocyc_str={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 14U};
static struct _fat_ptr*Cyc_Absynpp_nocyc_strptr=(struct _fat_ptr*)& Cyc_Absynpp_nocyc_str;
# 85
static intptr_t Cyc_Absynpp_add_cyc_prefix;
# 88
static intptr_t Cyc_Absynpp_decls_first;
# 92
static intptr_t Cyc_Absynpp_rewrite_temp_tvars;
# 95
static intptr_t Cyc_Absynpp_print_all_tvars;
# 98
static intptr_t Cyc_Absynpp_print_all_kinds;
# 101
static intptr_t Cyc_Absynpp_print_all_effects;
# 104
static intptr_t Cyc_Absynpp_print_using_stmts;
# 109
static intptr_t Cyc_Absynpp_print_externC_stmts;
# 113
static intptr_t Cyc_Absynpp_print_full_evars;
static intptr_t Cyc_Absynpp_gen_clean_cyclone;
static intptr_t Cyc_Absynpp_inside_function_type=(intptr_t)0;
# 118
static intptr_t Cyc_Absynpp_generate_line_directives;
# 121
static intptr_t Cyc_Absynpp_use_curr_namespace;
# 124
static intptr_t Cyc_Absynpp_print_zeroterm;
# 127
static struct Cyc_List_List*Cyc_Absynpp_curr_namespace=0;
# 130
int Cyc_Absynpp_print_for_cycdoc=(int)((intptr_t)0);
# 151
void Cyc_Absynpp_set_params(struct Cyc_Absynpp_Params*fs){struct Cyc_Absynpp_Params*_T0;struct Cyc_Absynpp_Params*_T1;struct Cyc_Absynpp_Params*_T2;struct Cyc_Absynpp_Params*_T3;struct Cyc_Absynpp_Params*_T4;struct Cyc_Absynpp_Params*_T5;struct Cyc_Absynpp_Params*_T6;struct Cyc_Absynpp_Params*_T7;struct Cyc_Absynpp_Params*_T8;struct Cyc_Absynpp_Params*_T9;struct Cyc_Absynpp_Params*_TA;struct Cyc_Absynpp_Params*_TB;struct Cyc_Absynpp_Params*_TC;struct Cyc_Absynpp_Params*_TD;struct Cyc_Absynpp_Params*_TE;struct Cyc_Absynpp_Params*_TF;_T0= fs;
Cyc_Absynpp_expand_typedefs= _T0->expand_typedefs;_T1= fs;
Cyc_Absynpp_qvar_to_Cids= _T1->qvar_to_Cids;_T2= fs;
Cyc_Absynpp_add_cyc_prefix= _T2->add_cyc_prefix;_T3= fs;
Cyc_Absynpp_decls_first= _T3->decls_first;_T4= fs;
Cyc_Absynpp_rewrite_temp_tvars= _T4->rewrite_temp_tvars;_T5= fs;
Cyc_Absynpp_print_all_tvars= _T5->print_all_tvars;_T6= fs;
Cyc_Absynpp_print_all_kinds= _T6->print_all_kinds;_T7= fs;
Cyc_Absynpp_print_all_effects= _T7->print_all_effects;_T8= fs;
Cyc_Absynpp_print_using_stmts= _T8->print_using_stmts;_T9= fs;
Cyc_Absynpp_print_externC_stmts= _T9->print_externC_stmts;_TA= fs;
Cyc_Absynpp_print_full_evars= _TA->print_full_evars;_TB= fs;
Cyc_Absynpp_print_zeroterm= _TB->print_zeroterm;_TC= fs;
Cyc_Absynpp_generate_line_directives= _TC->generate_line_directives;_TD= fs;
Cyc_Absynpp_use_curr_namespace= _TD->use_curr_namespace;_TE= fs;
Cyc_Absynpp_curr_namespace= _TE->curr_namespace;_TF= fs;
Cyc_Absynpp_gen_clean_cyclone= _TF->gen_clean_cyclone;}
# 170
struct Cyc_Absynpp_Params Cyc_Absynpp_cyc_params_r={(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)1,(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)1,(intptr_t)1,(intptr_t)0,(intptr_t)1,(intptr_t)0,(intptr_t)1,0,(intptr_t)0};
# 189
struct Cyc_Absynpp_Params Cyc_Absynpp_cycinf_params_r={(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)1,(intptr_t)0,(intptr_t)0,(intptr_t)1,(intptr_t)1,(intptr_t)1,(intptr_t)0,(intptr_t)1,(intptr_t)0,(intptr_t)1,0,(intptr_t)1};
# 208
struct Cyc_Absynpp_Params Cyc_Absynpp_cyci_params_r={(intptr_t)1,(intptr_t)0,(intptr_t)1,(intptr_t)0,(intptr_t)1,(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)1,(intptr_t)1,(intptr_t)0,(intptr_t)1,(intptr_t)0,(intptr_t)1,0,(intptr_t)0};
# 227
struct Cyc_Absynpp_Params Cyc_Absynpp_c_params_r={(intptr_t)1,(intptr_t)1,(intptr_t)1,(intptr_t)1,(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)1,(intptr_t)0,0,(intptr_t)0};
# 246
struct Cyc_Absynpp_Params Cyc_Absynpp_tc_params_r={(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)1,(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)1,(intptr_t)1,(intptr_t)0,(intptr_t)1,(intptr_t)0,(intptr_t)0,0,(intptr_t)0};
# 265
static void Cyc_Absynpp_curr_namespace_add(struct _fat_ptr*v){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;_T0= Cyc_Absynpp_curr_namespace;{struct Cyc_List_List*_T2=_cycalloc(sizeof(struct Cyc_List_List));
_T2->hd= v;_T2->tl= 0;_T1= (struct Cyc_List_List*)_T2;}Cyc_Absynpp_curr_namespace= Cyc_List_imp_append(_T0,_T1);}
# 269
static void Cyc_Absynpp_suppr_last(struct Cyc_List_List**l){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List**_T4;struct Cyc_List_List**_T5;struct Cyc_List_List*_T6;struct Cyc_List_List**_T7;_T0= l;_T1= *_T0;_T2= 
# 271
_check_null(_T1);_T3= _T2->tl;if(_T3!=0)goto _TL0;_T4= l;
*_T4= 0;goto _TL1;
# 274
_TL0: _T5= l;_T6= *_T5;_T7= & _T6->tl;Cyc_Absynpp_suppr_last(_T7);_TL1:;}
# 277
static void Cyc_Absynpp_curr_namespace_drop (void){struct Cyc_List_List**_T0;_T0= & Cyc_Absynpp_curr_namespace;Cyc_Absynpp_suppr_last(_T0);}
# 279
struct _fat_ptr Cyc_Absynpp_char_escape(unsigned char c){unsigned char _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;unsigned char _TC;int _TD;unsigned char _TE;int _TF;struct _fat_ptr _T10;unsigned char*_T11;char*_T12;char*_T13;unsigned char _T14;unsigned _T15;unsigned char*_T16;char*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;unsigned char*_T1A;char*_T1B;char*_T1C;unsigned _T1D;unsigned char*_T1E;char*_T1F;struct _fat_ptr _T20;unsigned char*_T21;char*_T22;unsigned char _T23;int _T24;int _T25;int _T26;unsigned _T27;unsigned char*_T28;char*_T29;struct _fat_ptr _T2A;unsigned char*_T2B;char*_T2C;unsigned char _T2D;int _T2E;int _T2F;int _T30;unsigned _T31;unsigned char*_T32;char*_T33;struct _fat_ptr _T34;unsigned char*_T35;char*_T36;unsigned char _T37;int _T38;int _T39;int _T3A;unsigned _T3B;unsigned char*_T3C;char*_T3D;struct _fat_ptr _T3E;_T0= c;_T1= (int)_T0;switch(_T1){case 7: _T2= 
# 282
_tag_fat("\\a",sizeof(char),3U);return _T2;case 8: _T3= 
# 284
_tag_fat("\\b",sizeof(char),3U);return _T3;case 12: _T4= 
# 286
_tag_fat("\\f",sizeof(char),3U);return _T4;case 10: _T5= 
# 288
_tag_fat("\\n",sizeof(char),3U);return _T5;case 13: _T6= 
# 290
_tag_fat("\\r",sizeof(char),3U);return _T6;case 9: _T7= 
# 292
_tag_fat("\\t",sizeof(char),3U);return _T7;case 11: _T8= 
# 294
_tag_fat("\\v",sizeof(char),3U);return _T8;case 92: _T9= 
# 296
_tag_fat("\\\\",sizeof(char),3U);return _T9;case 34: _TA= 
# 298
_tag_fat("\"",sizeof(char),2U);return _TA;case 39: _TB= 
# 300
_tag_fat("\\'",sizeof(char),3U);return _TB;default: _TC= c;_TD= (int)_TC;
# 302
if(_TD < 32)goto _TL3;_TE= c;_TF= (int)_TE;if(_TF > 126)goto _TL3;{
struct _fat_ptr t=Cyc_Core_new_string(2U);_T10= t;{struct _fat_ptr _T3F=_fat_ptr_plus(_T10,sizeof(char),0);_T11= _T3F.curr;_T12= (char*)_T11;_T13= _check_null(_T12);{char _T40=*_T13;_T14= c;{char _T41=(char)_T14;_T15= _get_fat_size(_T3F,sizeof(char));if(_T15!=1U)goto _TL5;if(_T40!=0)goto _TL5;if(_T41==0)goto _TL5;_throw_arraybounds();goto _TL6;_TL5: _TL6: _T16= _T3F.curr;_T17= (char*)_T16;*_T17= _T41;}}}_T18= t;
# 305
return _T18;}_TL3: {
# 307
struct _fat_ptr t=Cyc_Core_new_string(5U);_T19= t;{struct _fat_ptr _T3F=_fat_ptr_plus(_T19,sizeof(char),0);_T1A= _T3F.curr;_T1B= (char*)_T1A;_T1C= _check_null(_T1B);{char _T40=*_T1C;char _T41='\\';_T1D= _get_fat_size(_T3F,sizeof(char));if(_T1D!=1U)goto _TL7;if(_T40!=0)goto _TL7;if(_T41==0)goto _TL7;_throw_arraybounds();goto _TL8;_TL7: _TL8: _T1E= _T3F.curr;_T1F= (char*)_T1E;*_T1F= _T41;}}_T20= t;{struct _fat_ptr _T3F=_fat_ptr_plus(_T20,sizeof(char),1);_T21= _T3F.curr;_T22= (char*)_T21;{char _T40=*_T22;_T23= c >> 6;_T24= (int)_T23;_T25= _T24 & 3;_T26= 48 + _T25;{char _T41=(char)_T26;_T27= _get_fat_size(_T3F,sizeof(char));if(_T27!=1U)goto _TL9;if(_T40!=0)goto _TL9;if(_T41==0)goto _TL9;_throw_arraybounds();goto _TLA;_TL9: _TLA: _T28= _T3F.curr;_T29= (char*)_T28;*_T29= _T41;}}}_T2A= t;{struct _fat_ptr _T3F=_fat_ptr_plus(_T2A,sizeof(char),2);_T2B= _T3F.curr;_T2C= (char*)_T2B;{char _T40=*_T2C;_T2D= c >> 3;_T2E= (int)_T2D;_T2F= _T2E & 7;_T30= 48 + _T2F;{char _T41=(char)_T30;_T31= _get_fat_size(_T3F,sizeof(char));if(_T31!=1U)goto _TLB;if(_T40!=0)goto _TLB;if(_T41==0)goto _TLB;_throw_arraybounds();goto _TLC;_TLB: _TLC: _T32= _T3F.curr;_T33= (char*)_T32;*_T33= _T41;}}}_T34= t;{struct _fat_ptr _T3F=_fat_ptr_plus(_T34,sizeof(char),3);_T35= _T3F.curr;_T36= (char*)_T35;{char _T40=*_T36;_T37= c >> 0;_T38= (int)_T37;_T39= _T38 & 7;_T3A= 48 + _T39;{char _T41=(char)_T3A;_T3B= _get_fat_size(_T3F,sizeof(char));if(_T3B!=1U)goto _TLD;if(_T40!=0)goto _TLD;if(_T41==0)goto _TLD;_throw_arraybounds();goto _TLE;_TLD: _TLE: _T3C= _T3F.curr;_T3D= (char*)_T3C;*_T3D= _T41;}}}_T3E= t;
# 312
return _T3E;}};}
# 316
static intptr_t Cyc_Absynpp_special(struct _fat_ptr s){struct _fat_ptr _T0;unsigned _T1;unsigned _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;int _T7;char _T8;int _T9;char _TA;int _TB;char _TC;int _TD;char _TE;int _TF;intptr_t _T10;intptr_t _T11;_T0= s;_T1= 
_get_fat_size(_T0,sizeof(char));_T2= _T1 - 1U;{int sz=(int)_T2;{
# 319
int i=0;_TL12: if(i < sz)goto _TL10;else{goto _TL11;}
_TL10: _T3= s;_T4= _T3.curr;_T5= (const char*)_T4;_T6= _check_null(_T5);_T7= i;{char c=_T6[_T7];_T8= c;_T9= (int)_T8;
if(_T9 <= 32)goto _TL15;else{goto _TL18;}_TL18: _TA= c;_TB= (int)_TA;if(_TB >= 126)goto _TL15;else{goto _TL17;}_TL17: _TC= c;_TD= (int)_TC;if(_TD==34)goto _TL15;else{goto _TL16;}_TL16: _TE= c;_TF= (int)_TE;if(_TF==92)goto _TL15;else{goto _TL13;}
_TL15: _T10= (intptr_t)1;return _T10;_TL13:;}
# 319
i= i + 1;goto _TL12;_TL11:;}_T11= (intptr_t)0;
# 324
return _T11;}}
# 327
static int Cyc_Absynpp_append_char(struct _fat_ptr s,int j,struct _fat_ptr c){int _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;struct _fat_ptr _T4;int _T5;unsigned char*_T6;char*_T7;struct _fat_ptr _T8;unsigned char*_T9;char*_TA;char*_TB;int _TC;unsigned _TD;unsigned char*_TE;char*_TF;int _T10;{
int i=0;_TL1C: _T0= i;_T1= (unsigned)_T0;_T2= c;_T3= _get_fat_size(_T2,sizeof(char));if(_T1 < _T3)goto _TL1A;else{goto _TL1B;}
_TL1A: _T4= s;_T5= j;{struct _fat_ptr _T11=_fat_ptr_plus(_T4,sizeof(char),_T5);_T6= _check_fat_subscript(_T11,sizeof(char),0U);_T7= (char*)_T6;{char _T12=*_T7;_T8= c;_T9= _T8.curr;_TA= (char*)_T9;_TB= _check_null(_TA);_TC= i;{char _T13=_TB[_TC];_TD= _get_fat_size(_T11,sizeof(char));if(_TD!=1U)goto _TL1D;if(_T12!=0)goto _TL1D;if(_T13==0)goto _TL1D;_throw_arraybounds();goto _TL1E;_TL1D: _TL1E: _TE= _T11.curr;_TF= (char*)_TE;*_TF= _T13;}}}
j= j + 1;
# 328
i= i + 1;goto _TL1C;_TL1B:;}_T10= j;
# 332
return _T10;}
# 335
struct _fat_ptr Cyc_Absynpp_string_escape(struct _fat_ptr s){intptr_t _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned _T3;unsigned _T4;struct _fat_ptr _T5;unsigned char*_T6;const char*_T7;int _T8;char _T9;int _TA;struct _fat_ptr _TB;int _TC;unsigned char*_TD;const char*_TE;int _TF;char _T10;int _T11;char _T12;int _T13;int _T14;unsigned _T15;struct _fat_ptr _T16;unsigned char*_T17;const char*_T18;int _T19;int _T1A;int _T1B;struct _fat_ptr _T1C;int _T1D;struct _fat_ptr _T1E;int _T1F;struct _fat_ptr _T20;int _T21;struct _fat_ptr _T22;int _T23;struct _fat_ptr _T24;int _T25;struct _fat_ptr _T26;int _T27;struct _fat_ptr _T28;int _T29;struct _fat_ptr _T2A;int _T2B;struct _fat_ptr _T2C;int _T2D;struct _fat_ptr _T2E;int _T2F;struct _fat_ptr _T30;int _T31;struct _fat_ptr _T32;int _T33;struct _fat_ptr _T34;int _T35;struct _fat_ptr _T36;int _T37;struct _fat_ptr _T38;int _T39;struct _fat_ptr _T3A;int _T3B;struct _fat_ptr _T3C;int _T3D;struct _fat_ptr _T3E;char _T3F;int _T40;char _T41;int _T42;int _T43;struct _fat_ptr _T44;int _T45;struct _fat_ptr _T46;char _T47;int _T48;unsigned char _T49;int _T4A;int _T4B;int _T4C;unsigned char _T4D;int _T4E;int _T4F;int _T50;unsigned char _T51;int _T52;int _T53;int _T54;struct _fat_ptr _T55;int _T56;struct _fat_ptr _T57;struct _fat_ptr _T58;_T0= 
Cyc_Absynpp_special(s);if(_T0)goto _TL1F;else{goto _TL21;}
_TL21: _T1= s;return _T1;_TL1F: _T2= s;_T3= 
# 339
_get_fat_size(_T2,sizeof(char));_T4= _T3 - 1U;{int n=(int)_T4;
# 341
if(n <= 0)goto _TL22;_T5= s;_T6= _T5.curr;_T7= (const char*)_T6;_T8= n;_T9= _T7[_T8];_TA= (int)_T9;if(_TA!=0)goto _TL22;
n= n + -1;goto _TL23;_TL22: _TL23: {
# 346
int len=0;{
int i=0;_TL27: if(i <= n)goto _TL25;else{goto _TL26;}
_TL25: _TB= s;_TC= i;_TD= _check_fat_subscript(_TB,sizeof(char),_TC);_TE= (const char*)_TD;{char _T59=*_TE;char _T5A;_TF= (int)_T59;switch(_TF){case 7: goto _LL4;case 8: _LL4: goto _LL6;case 12: _LL6: goto _LL8;case 10: _LL8: goto _LLA;case 13: _LLA: goto _LLC;case 9: _LLC: goto _LLE;case 11: _LLE: goto _LL10;case 92: _LL10: goto _LL12;case 34: _LL12:
# 358
 len= len + 2;goto _LL0;default: _T5A= _T59;{char c=_T5A;_T10= c;_T11= (int)_T10;
# 361
if(_T11 < 32)goto _TL29;_T12= c;_T13= (int)_T12;if(_T13 > 126)goto _TL29;
len= len + 1;goto _TL2A;
# 364
_TL29: len= len + 4;_TL2A: goto _LL0;}}_LL0:;}
# 347
i= i + 1;goto _TL27;_TL26:;}_T14= len + 1;_T15= (unsigned)_T14;{
# 370
struct _fat_ptr t=Cyc_Core_new_string(_T15);
int j=0;{
int i=0;_TL2E: if(i <= n)goto _TL2C;else{goto _TL2D;}
_TL2C: _T16= s;_T17= _T16.curr;_T18= (const char*)_T17;_T19= i;{char _T59=_T18[_T19];char _T5A;_T1A= (int)_T59;switch(_T1A){case 7:{char _T5B[2];
# 375
_T5B[0]= '\\';_T5B[1]= 'a';_T1C= t;_T1D= j;_T1E= _tag_fat(_T5B,sizeof(char),2);_T1B= Cyc_Absynpp_append_char(_T1C,_T1D,_T1E);}j= _T1B;goto _LL15;case 8:{char _T5B[2];
# 378
_T5B[0]= '\\';_T5B[1]= 'b';_T20= t;_T21= j;_T22= _tag_fat(_T5B,sizeof(char),2);_T1F= Cyc_Absynpp_append_char(_T20,_T21,_T22);}j= _T1F;goto _LL15;case 12:{char _T5B[2];
# 381
_T5B[0]= '\\';_T5B[1]= 'f';_T24= t;_T25= j;_T26= _tag_fat(_T5B,sizeof(char),2);_T23= Cyc_Absynpp_append_char(_T24,_T25,_T26);}j= _T23;goto _LL15;case 10:{char _T5B[2];
# 384
_T5B[0]= '\\';_T5B[1]= 'n';_T28= t;_T29= j;_T2A= _tag_fat(_T5B,sizeof(char),2);_T27= Cyc_Absynpp_append_char(_T28,_T29,_T2A);}j= _T27;goto _LL15;case 13:{char _T5B[2];
# 387
_T5B[0]= '\\';_T5B[1]= 'r';_T2C= t;_T2D= j;_T2E= _tag_fat(_T5B,sizeof(char),2);_T2B= Cyc_Absynpp_append_char(_T2C,_T2D,_T2E);}j= _T2B;goto _LL15;case 9:{char _T5B[2];
# 390
_T5B[0]= '\\';_T5B[1]= 't';_T30= t;_T31= j;_T32= _tag_fat(_T5B,sizeof(char),2);_T2F= Cyc_Absynpp_append_char(_T30,_T31,_T32);}j= _T2F;goto _LL15;case 11:{char _T5B[2];
# 393
_T5B[0]= '\\';_T5B[1]= 'v';_T34= t;_T35= j;_T36= _tag_fat(_T5B,sizeof(char),2);_T33= Cyc_Absynpp_append_char(_T34,_T35,_T36);}j= _T33;goto _LL15;case 92:{char _T5B[2];
# 396
_T5B[0]= '\\';_T5B[1]= '\\';_T38= t;_T39= j;_T3A= _tag_fat(_T5B,sizeof(char),2);_T37= Cyc_Absynpp_append_char(_T38,_T39,_T3A);}j= _T37;goto _LL15;case 34:{char _T5B[2];
# 399
_T5B[0]= '\\';_T5B[1]= '"';_T3C= t;_T3D= j;_T3E= _tag_fat(_T5B,sizeof(char),2);_T3B= Cyc_Absynpp_append_char(_T3C,_T3D,_T3E);}j= _T3B;goto _LL15;default: _T5A= _T59;{char c=_T5A;_T3F= c;_T40= (int)_T3F;
# 402
if(_T40 < 32)goto _TL30;_T41= c;_T42= (int)_T41;if(_T42 > 126)goto _TL30;{char _T5B[1];_T5B[0]= c;_T44= t;_T45= j;_T46= _tag_fat(_T5B,sizeof(char),1);_T43= Cyc_Absynpp_append_char(_T44,_T45,_T46);}
j= _T43;goto _TL31;
# 405
_TL30: _T47= c;{unsigned char uc=(unsigned char)_T47;{char _T5B[4];
# 408
_T5B[0]= '\\';_T49= uc >> 6;_T4A= (int)_T49;_T4B= _T4A & 7;_T4C= 48 + _T4B;
_T5B[1]= (char)_T4C;_T4D= uc >> 3;_T4E= (int)_T4D;_T4F= _T4E & 7;_T50= 48 + _T4F;
_T5B[2]= (char)_T50;_T51= uc >> 0;_T52= (int)_T51;_T53= _T52 & 7;_T54= 48 + _T53;
_T5B[3]= (char)_T54;_T55= t;_T56= j;_T57= _tag_fat(_T5B,sizeof(char),4);_T48= Cyc_Absynpp_append_char(_T55,_T56,_T57);}
# 408
j= _T48;}_TL31: goto _LL15;}}_LL15:;}
# 372
i= i + 1;goto _TL2E;_TL2D:;}_T58= t;
# 417
return _T58;}}}}extern struct Cyc_PP_Doc*Cyc_PP_textptr(struct _fat_ptr*);void* __attribute__((weak )) Cyc_PP_textptr__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_PP_textptr((struct _fat_ptr*)a0);}const struct _CycFn Cyc_PP_textptr__fn  __attribute__((weak )) ={(void(*)(void))Cyc_PP_textptr__entry,(void(*)(void))Cyc_PP_textptr};static char _TmpG2[6U]="const";static char _TmpG3[9U]="volatile";static char _TmpG4[9U]="restrict";
# 420
struct Cyc_PP_Doc*Cyc_Absynpp_tqual2doc(struct Cyc_Absyn_Tqual tq){struct Cyc_Absyn_Tqual _T0;intptr_t _T1;struct Cyc_List_List*_T2;struct _fat_ptr*_T3;struct Cyc_Absyn_Tqual _T4;intptr_t _T5;struct Cyc_List_List*_T6;struct _fat_ptr*_T7;struct Cyc_Absyn_Tqual _T8;intptr_t _T9;struct Cyc_List_List*_TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;const struct _CycFn*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_PP_Doc*_T12;
static struct _fat_ptr restrict_string={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 9U};
static struct _fat_ptr volatile_string={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 9U};
static struct _fat_ptr const_string={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 6U};
# 425
struct Cyc_List_List*l=0;_T0= tq;_T1= _T0.q_restrict;
if(!_T1)goto _TL32;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_T3= & restrict_string;
_T13->hd= (struct _fat_ptr*)_T3;_T13->tl= l;_T2= (struct Cyc_List_List*)_T13;}l= _T2;goto _TL33;_TL32: _TL33: _T4= tq;_T5= _T4.q_volatile;
if(!_T5)goto _TL34;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_T7= & volatile_string;
_T13->hd= (struct _fat_ptr*)_T7;_T13->tl= l;_T6= (struct Cyc_List_List*)_T13;}l= _T6;goto _TL35;_TL34: _TL35: _T8= tq;_T9= _T8.print_const;
if(!_T9)goto _TL36;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_TB= & const_string;
_T13->hd= (struct _fat_ptr*)_TB;_T13->tl= l;_TA= (struct Cyc_List_List*)_T13;}l= _TA;goto _TL37;_TL36: _TL37: _TC= 
# 433
_tag_fat("",sizeof(char),1U);_TD= _tag_fat(" ",sizeof(char),2U);_TE= _tag_fat(" ",sizeof(char),2U);_TF= & Cyc_PP_textptr__fn;_T10= l;_T11= Cyc_List_map(_TF,_T10);_T12= Cyc_PP_egroup(_TC,_TD,_TE,_T11);return _T12;}
# 436
struct _fat_ptr Cyc_Absynpp_kind2string(struct Cyc_Absyn_Kind*ka){struct _fat_ptr _T0;_T0= Cyc_Kinds_kind2string(ka);return _T0;}
# 438
struct Cyc_PP_Doc*Cyc_Absynpp_kind2doc(struct Cyc_Absyn_Kind*k){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_kind2string(k);_T1= Cyc_PP_text(_T0);return _T1;}
# 440
struct _fat_ptr Cyc_Absynpp_kindbound2string(void*c){int*_T0;unsigned _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;int _T4;struct _fat_ptr _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;
void*_T9=Cyc_Kinds_compress_kb(c);struct Cyc_Absyn_Kind*_TA;_T0= (int*)_T9;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TB=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T9;_TA= _TB->f1;}{struct Cyc_Absyn_Kind*k=_TA;_T2= 
# 443
Cyc_Absynpp_kind2string(k);return _T2;}case 1: _T4= Cyc_PP_tex_output;
# 446
if(!_T4)goto _TL39;_T3= _tag_fat("{?}",sizeof(char),4U);goto _TL3A;_TL39: _T3= _tag_fat("?",sizeof(char),2U);_TL3A: return _T3;default:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TB=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T9;_TA= _TB->f2;}{struct Cyc_Absyn_Kind*k=_TA;{struct Cyc_String_pa_PrintArg_struct _TB;_TB.tag= 0;
# 448
({__typeof__(Cyc_Absynpp_kind2string(k))_TC=Cyc_Absynpp_kind2string(k);_TB.f1= _TC;});_T6= _TB;}{struct Cyc_String_pa_PrintArg_struct _TB=_T6;void*_TC[1];_TC[0]= & _TB;_T7= _tag_fat("<=%s",sizeof(char),5U);_T8= _tag_fat(_TC,sizeof(void*),1);_T5= Cyc_aprintf(_T7,_T8);}return _T5;}};}
# 453
struct Cyc_PP_Doc*Cyc_Absynpp_kindbound2doc(void*c){int*_T0;unsigned _T1;struct _fat_ptr _T2;struct Cyc_PP_Doc*_T3;struct Cyc_PP_Doc*_T4;int _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_PP_Doc*_T9;
void*_TA=Cyc_Kinds_compress_kb(c);struct Cyc_Absyn_Kind*_TB;_T0= (int*)_TA;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TC=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Kind*k=_TB;_T2= 
# 456
Cyc_Absynpp_kind2string(k);_T3= Cyc_PP_text(_T2);return _T3;}case 1: _T5= Cyc_PP_tex_output;
# 459
if(!_T5)goto _TL3C;_T6= _tag_fat("{?}",sizeof(char),4U);_T4= Cyc_PP_text(_T6);goto _TL3D;_TL3C: _T7= _tag_fat("?",sizeof(char),2U);_T4= Cyc_PP_text(_T7);_TL3D: return _T4;default:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TC=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TA;_TB= _TC->f2;}{struct Cyc_Absyn_Kind*k=_TB;_T8= 
# 461
Cyc_Absynpp_kind2string(k);_T9= Cyc_PP_text(_T8);return _T9;}};}
# 465
static intptr_t Cyc_Absynpp_emptydoc(struct Cyc_PP_Doc*a){struct _fat_ptr _T0;unsigned long _T1;int _T2;intptr_t _T3;_T0= Cyc_PP_string_of_doc(a,72);_T1= Cyc_strlen(_T0);_T2= _T1==0UL;_T3= (intptr_t)_T2;return _T3;}extern struct Cyc_PP_Doc*Cyc_Absynpp_typ2doc(void*);void* __attribute__((weak )) Cyc_Absynpp_typ2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_typ2doc(a0);}const struct _CycFn Cyc_Absynpp_typ2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_typ2doc__entry,(void(*)(void))Cyc_Absynpp_typ2doc};
# 467
static struct Cyc_PP_Doc*Cyc_Absynpp_tps2doc(struct Cyc_List_List*ts){intptr_t _T0;intptr_t _T1;intptr_t _T2;struct Cyc_List_List*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;int*_T6;int _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;const struct _CycFn*_TB;struct Cyc_List_List*_TC;intptr_t _TD;struct Cyc_List_List*_TE;uintptr_t _TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_PP_Doc*_T12;intptr_t _T13;intptr_t _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_List_List*_T17;struct Cyc_PP_Doc*_T18;struct Cyc_List_List*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc_List_List*_T1D;struct Cyc_PP_Doc*_T1E;_T0= Cyc_Absynpp_gen_clean_cyclone;
if(!_T0)goto _TL3E;_T1= Cyc_Absynpp_inside_function_type;if(_T1)goto _TL3E;else{goto _TL40;}
_TL40:{intptr_t foundEvar=(intptr_t)0;
struct Cyc_List_List*cleanTs=0;{
struct Cyc_List_List*ts2=ts;_TL44: _T2= foundEvar;if(_T2)goto _TL43;else{goto _TL45;}_TL45: _T3= ts2;_T4= (uintptr_t)_T3;if(_T4)goto _TL42;else{goto _TL43;}
_TL42: _T5= ts2;{void*_T1F=_T5->hd;_T6= (int*)_T1F;_T7= *_T6;if(_T7!=1)goto _TL46;
# 474
foundEvar= (intptr_t)1;goto _LL0;_TL46:{struct Cyc_List_List*_T20=_cycalloc(sizeof(struct Cyc_List_List));_T9= ts2;
# 482
_T20->hd= _T9->hd;_T20->tl= cleanTs;_T8= (struct Cyc_List_List*)_T20;}cleanTs= _T8;goto _LL0;_LL0:;}_TA= ts2;
# 471
ts2= _TA->tl;goto _TL44;_TL43:;}
# 486
ts= Cyc_List_imp_rev(cleanTs);}goto _TL3F;_TL3E: _TL3F: _TB= & Cyc_Absynpp_typ2doc__fn;_TC= ts;{
# 488
struct Cyc_List_List*l=Cyc_List_map(_TB,_TC);_TD= Cyc_Absynpp_gen_clean_cyclone;
if(!_TD)goto _TL48;{
struct Cyc_List_List*prev=0;
intptr_t foundEmptyDoc=(intptr_t)0;{
struct Cyc_List_List*ll=l;_TL4D: _TE= ll;_TF= (uintptr_t)_TE;if(_TF)goto _TL4B;else{goto _TL4C;}
_TL4B: _T10= ll;_T11= _T10->hd;_T12= (struct Cyc_PP_Doc*)_T11;_T13= Cyc_Absynpp_emptydoc(_T12);if(_T13)goto _TL4E;else{goto _TL50;}
_TL50: _T14= foundEmptyDoc;if(!_T14)goto _TL51;_T15= 
_tag_fat("Found non-empty doc after an empty doc",sizeof(char),39U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T15,_T16);goto _TL52;_TL51: _TL52:
 prev= ll;goto _TL4F;
# 498
_TL4E: foundEmptyDoc= (intptr_t)1;_TL4F: _T17= ll;
# 492
ll= _T17->tl;goto _TL4D;_TL4C:;}
# 500
if(prev!=0)goto _TL53;_T18= 
Cyc_PP_nil_doc();return _T18;_TL53: _T19= prev;
_T19->tl= 0;}goto _TL49;_TL48: _TL49: _T1A= 
# 504
_tag_fat("<",sizeof(char),2U);_T1B= _tag_fat(">",sizeof(char),2U);_T1C= _tag_fat(",",sizeof(char),2U);_T1D= l;_T1E= Cyc_PP_egroup(_T1A,_T1B,_T1C,_T1D);return _T1E;}}
# 507
struct Cyc_PP_Doc*Cyc_Absynpp_tvar2doc(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;intptr_t _T2;intptr_t _T3;struct Cyc_Absyn_Tvar*_T4;void*_T5;int*_T6;unsigned _T7;struct _fat_ptr _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_String_pa_PrintArg_struct _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_PP_Doc*_TE;struct Cyc_PP_Doc*_TF;_T0= tv;_T1= _T0->name;{
struct _fat_ptr n=*_T1;_T2= Cyc_Absynpp_rewrite_temp_tvars;
# 512
if(!_T2)goto _TL55;_T3= Cyc_Tcutil_is_temp_tvar(tv);if(!_T3)goto _TL55;{
struct _fat_ptr kstring=_tag_fat("K",sizeof(char),2U);_T4= tv;_T5= _T4->kind;{
void*_T10=Cyc_Kinds_compress_kb(_T5);struct Cyc_Absyn_Kind*_T11;_T6= (int*)_T10;_T7= *_T6;switch(_T7){case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T12=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T10;_T11= _T12->f2;}{struct Cyc_Absyn_Kind*k=_T11;_T11= k;goto _LL4;}case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T12=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T10;_T11= _T12->f1;}_LL4: {struct Cyc_Absyn_Kind*k=_T11;
# 518
kstring= Cyc_Absynpp_kind2string(k);goto _LL0;}default: goto _LL0;}_LL0:;}{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;
# 523
_T10.f1= kstring;_T9= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_T9;{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;_TB= n;({__typeof__(_fat_ptr_plus(_TB,sizeof(char),1))_T12=_fat_ptr_plus(_TB,sizeof(char),1);_T11.f1= _T12;});_TA= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_TA;void*_T12[2];_T12[0]= & _T10;_T12[1]= & _T11;_TC= _tag_fat("`G%s%s",sizeof(char),7U);_TD= _tag_fat(_T12,sizeof(void*),2);_T8= Cyc_aprintf(_TC,_TD);}}_TE= Cyc_PP_text(_T8);return _TE;}_TL55: _TF= 
# 525
Cyc_PP_text(n);return _TF;}}
# 528
struct Cyc_PP_Doc*Cyc_Absynpp_ktvar2doc(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;void*_T1;int*_T2;unsigned _T3;struct Cyc_PP_Doc*_T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;_T0= tv;_T1= _T0->kind;{
void*_T8=Cyc_Kinds_compress_kb(_T1);struct Cyc_Absyn_Kind*_T9;_T2= (int*)_T8;_T3= *_T2;switch(_T3){case 1: _T4= 
# 531
Cyc_Absynpp_tvar2doc(tv);return _T4;case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TA=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T8;_T9= _TA->f2;}{struct Cyc_Absyn_Kind*k=_T9;_T9= k;goto _LL6;}default:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TA=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T8;_T9= _TA->f1;}_LL6: {struct Cyc_Absyn_Kind*k=_T9;{struct Cyc_PP_Doc*_TA[3];
# 538
({__typeof__(Cyc_Absynpp_tvar2doc(tv))_TB=Cyc_Absynpp_tvar2doc(tv);_TA[0]= _TB;});_T6= _tag_fat("::",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T6))_TB=Cyc_PP_text(_T6);_TA[1]= _TB;});({__typeof__(Cyc_Absynpp_kind2doc(k))_TB=Cyc_Absynpp_kind2doc(k);_TA[2]= _TB;});_T7= _tag_fat(_TA,sizeof(struct Cyc_PP_Doc*),3);_T5= Cyc_PP_cat(_T7);}return _T5;}};}}void* __attribute__((weak )) Cyc_Absynpp_ktvar2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_ktvar2doc((struct Cyc_Absyn_Tvar*)a0);}const struct _CycFn Cyc_Absynpp_ktvar2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_ktvar2doc__entry,(void(*)(void))Cyc_Absynpp_ktvar2doc};
# 542
struct Cyc_PP_Doc*Cyc_Absynpp_ktvars2doc(struct Cyc_List_List*tvs){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_PP_Doc*_T6;_T0= _tag_fat("<",sizeof(char),2U);_T1= _tag_fat(">",sizeof(char),2U);_T2= _tag_fat(",",sizeof(char),2U);_T3= & Cyc_Absynpp_ktvar2doc__fn;_T4= tvs;_T5= Cyc_List_map(_T3,_T4);_T6= Cyc_PP_egroup(_T0,_T1,_T2,_T5);return _T6;}void* __attribute__((weak )) Cyc_Absynpp_tvar2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_tvar2doc((struct Cyc_Absyn_Tvar*)a0);}const struct _CycFn Cyc_Absynpp_tvar2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_tvar2doc__entry,(void(*)(void))Cyc_Absynpp_tvar2doc};
# 544
struct Cyc_PP_Doc*Cyc_Absynpp_tvars2doc(struct Cyc_List_List*tvs){const struct _CycFn*_T0;intptr_t _T1;intptr_t _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;const struct _CycFn*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_PP_Doc*_T9;_T1= Cyc_Absynpp_print_all_kinds;
if(_T1)goto _TL5B;else{goto _TL5C;}_TL5C: _T2= Cyc_Absynpp_gen_clean_cyclone;if(_T2)goto _TL5B;else{goto _TL59;}_TL5B: _T0= & Cyc_Absynpp_ktvar2doc__fn;goto _TL5A;_TL59: _T0= & Cyc_Absynpp_tvar2doc__fn;_TL5A: {const struct _CycFn*f=_T0;_T3= 
# 547
_tag_fat("<",sizeof(char),2U);_T4= _tag_fat(">",sizeof(char),2U);_T5= _tag_fat(",",sizeof(char),2U);_T6= f;_T7= tvs;_T8= Cyc_List_map(_T6,_T7);_T9= Cyc_PP_egroup(_T3,_T4,_T5,_T8);return _T9;}}struct _tuple20{struct Cyc_Absyn_Tqual f0;void*f1;};
# 550
struct Cyc_PP_Doc*Cyc_Absynpp_arg2doc(struct _tuple20*t){struct _tuple20*_T0;struct _tuple20 _T1;struct Cyc_Absyn_Tqual _T2;struct _tuple20*_T3;struct _tuple20 _T4;void*_T5;struct Cyc_PP_Doc*_T6;_T0= t;_T1= *_T0;_T2= _T1.f0;_T3= t;_T4= *_T3;_T5= _T4.f1;_T6= Cyc_Absynpp_tqtd2doc(_T2,_T5,0);return _T6;}void* __attribute__((weak )) Cyc_Absynpp_arg2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_arg2doc((struct _tuple20*)a0);}const struct _CycFn Cyc_Absynpp_arg2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_arg2doc__entry,(void(*)(void))Cyc_Absynpp_arg2doc};
# 552
struct Cyc_PP_Doc*Cyc_Absynpp_args2doc(struct Cyc_List_List*ts){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_PP_Doc*_T6;_T0= 
_tag_fat("(",sizeof(char),2U);_T1= _tag_fat(")",sizeof(char),2U);_T2= _tag_fat(",",sizeof(char),2U);_T3= & Cyc_Absynpp_arg2doc__fn;_T4= ts;_T5= Cyc_List_map(_T3,_T4);_T6= Cyc_PP_group(_T0,_T1,_T2,_T5);return _T6;}
# 556
struct Cyc_PP_Doc*Cyc_Absynpp_noncallatt2doc(void*att){void*_T0;int*_T1;unsigned _T2;struct Cyc_PP_Doc*_T3;struct _fat_ptr _T4;struct Cyc_PP_Doc*_T5;_T0= att;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: goto _LL4;case 2: _LL4: goto _LL6;case 3: _LL6: _T3= 
# 561
Cyc_PP_nil_doc();return _T3;default: _T4= 
# 563
Cyc_Absynpp_attribute2string(att);_T5= Cyc_PP_text(_T4);return _T5;};}
# 568
struct Cyc_PP_Doc*Cyc_Absynpp_callconv2doc(struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct Cyc_PP_Doc*_T8;struct Cyc_List_List*_T9;struct Cyc_PP_Doc*_TA;
_TL61: if(atts!=0)goto _TL5F;else{goto _TL60;}
_TL5F: _T0= atts;{void*_TB=_T0->hd;_T1= (int*)_TB;_T2= *_T1;switch(_T2){case 1: _T3= 
# 572
_tag_fat(" _stdcall ",sizeof(char),11U);_T4= Cyc_PP_text(_T3);return _T4;case 2: _T5= 
# 574
_tag_fat(" _cdecl ",sizeof(char),9U);_T6= Cyc_PP_text(_T5);return _T6;case 3: _T7= 
# 576
_tag_fat(" _fastcall ",sizeof(char),12U);_T8= Cyc_PP_text(_T7);return _T8;default: goto _LL0;}_LL0:;}_T9= atts;
# 569
atts= _T9->tl;goto _TL61;_TL60: _TA= 
# 580
Cyc_PP_nil_doc();return _TA;}void* __attribute__((weak )) Cyc_Absynpp_noncallatt2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_noncallatt2doc(a0);}const struct _CycFn Cyc_Absynpp_noncallatt2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_noncallatt2doc__entry,(void(*)(void))Cyc_Absynpp_noncallatt2doc};
# 584
struct Cyc_PP_Doc*Cyc_Absynpp_noncallconv2doc(struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;intptr_t _T4;struct Cyc_PP_Doc*_T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;const struct _CycFn*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;
intptr_t hasatt=(intptr_t)0;{
# 587
struct Cyc_List_List*atts2=atts;_TL66: if(atts2!=0)goto _TL64;else{goto _TL65;}
_TL64: _T0= atts2;{void*_T10=_T0->hd;_T1= (int*)_T10;_T2= *_T1;switch(_T2){case 1: goto _LL4;case 2: _LL4: goto _LL6;case 3: _LL6: goto _LL0;default:
# 594
 hasatt= (intptr_t)1;goto _LL0;}_LL0:;}_T3= atts2;
# 587
atts2= _T3->tl;goto _TL66;_TL65:;}_T4= hasatt;
# 597
if(_T4)goto _TL68;else{goto _TL6A;}
_TL6A: _T5= Cyc_PP_nil_doc();return _T5;_TL68:{struct Cyc_PP_Doc*_T10[3];_T7= 
_tag_fat(" __declspec(",sizeof(char),13U);({__typeof__(Cyc_PP_text(_T7))_T11=Cyc_PP_text(_T7);_T10[0]= _T11;});_T8= _tag_fat("",sizeof(char),1U);_T9= _tag_fat("",sizeof(char),1U);_TA= _tag_fat(" ",sizeof(char),2U);_TB= & Cyc_Absynpp_noncallatt2doc__fn;_TC= atts;_TD= Cyc_List_map(_TB,_TC);({__typeof__(Cyc_PP_group(_T8,_T9,_TA,_TD))_T11=Cyc_PP_group(_T8,_T9,_TA,_TD);_T10[1]= _T11;});_TE= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TE))_T11=Cyc_PP_text(_TE);_T10[2]= _T11;});_TF= _tag_fat(_T10,sizeof(struct Cyc_PP_Doc*),3);_T6= Cyc_PP_cat(_TF);}return _T6;}
# 602
static struct Cyc_List_List*Cyc_Absynpp_ints2strings(struct Cyc_List_List*l){struct Cyc_List_List*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_Int_pa_PrintArg_struct _T3;struct Cyc_List_List*_T4;void*_T5;intptr_t _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;
struct Cyc_List_List*res=0;
_TL6E: if(l!=0)goto _TL6C;else{goto _TL6D;}
_TL6C:{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_TC=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TD;_TD.tag= 1;_T4= l;_T5= _T4->hd;_T6= (intptr_t)_T5;_TD.f1= (long)_T6;_T3= _TD;}{struct Cyc_Int_pa_PrintArg_struct _TD=_T3;void*_TE[1];_TE[0]= & _TD;_T7= _tag_fat("%ld",sizeof(char),4U);_T8= _tag_fat(_TE,sizeof(void*),1);_T2= Cyc_aprintf(_T7,_T8);}*_TC= _T2;_T1= (struct _fat_ptr*)_TC;}_TB->hd= _T1;_TB->tl= res;_T0= (struct Cyc_List_List*)_TB;}res= _T0;_T9= l;
# 604
l= _T9->tl;goto _TL6E;_TL6D: _TA= 
# 607
Cyc_List_imp_rev(res);return _TA;}
# 610
struct _fat_ptr Cyc_Absynpp_attribute2string(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _fat_ptr _T4;struct Cyc_Int_pa_PrintArg_struct _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;void*_T8;struct _fat_ptr _T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc_List_List*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;void*_T18;struct _fat_ptr _T19;enum Cyc_Flags_C_Compilers _T1A;int _T1B;struct _fat_ptr _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_String_pa_PrintArg_struct _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;void*_T25;struct _fat_ptr _T26;struct Cyc_String_pa_PrintArg_struct _T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;void*_T34;struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T35;enum Cyc_Absyn_Format_Type _T36;int _T37;void*_T38;struct _fat_ptr _T39;struct Cyc_Int_pa_PrintArg_struct _T3A;int _T3B;struct Cyc_Int_pa_PrintArg_struct _T3C;int _T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;void*_T40;struct _fat_ptr _T41;struct Cyc_Int_pa_PrintArg_struct _T42;int _T43;struct Cyc_Int_pa_PrintArg_struct _T44;int _T45;struct _fat_ptr _T46;struct _fat_ptr _T47;void*_T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;void*_T4B;struct _fat_ptr _T4C;struct Cyc_Int_pa_PrintArg_struct _T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;void*_T50;struct _fat_ptr _T51;struct Cyc_Int_pa_PrintArg_struct _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;void*_T55;struct _fat_ptr _T56;struct Cyc_Int_pa_PrintArg_struct _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;void*_T5D;struct _fat_ptr _T5E;struct Cyc_String_pa_PrintArg_struct _T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;void*_T62;struct _fat_ptr _T63;struct Cyc_String_pa_PrintArg_struct _T64;struct _fat_ptr _T65;struct _fat_ptr _T66;struct _fat_ptr _T67;struct _fat_ptr _T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;void*_T6B;struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*_T6C;enum Cyc_Absyn_Access_Type _T6D;void*_T6E;struct _fat_ptr _T6F;struct Cyc_Int_pa_PrintArg_struct _T70;int _T71;struct Cyc_Int_pa_PrintArg_struct _T72;int _T73;struct _fat_ptr _T74;struct _fat_ptr _T75;void*_T76;struct _fat_ptr _T77;struct _fat_ptr _T78;struct _fat_ptr _T79;void*_T7A;struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T7B;int _T7C;void*_T7D;struct _fat_ptr _T7E;struct Cyc_Int_pa_PrintArg_struct _T7F;int _T80;struct _fat_ptr _T81;struct _fat_ptr _T82;void*_T83;struct _fat_ptr _T84;struct Cyc_Int_pa_PrintArg_struct _T85;int _T86;struct Cyc_Int_pa_PrintArg_struct _T87;int _T88;struct _fat_ptr _T89;struct _fat_ptr _T8A;void*_T8B;struct _fat_ptr _T8C;struct Cyc_Int_pa_PrintArg_struct _T8D;int _T8E;struct _fat_ptr _T8F;struct _fat_ptr _T90;struct _fat_ptr _T91;struct _fat_ptr _T92;void*_T93;struct _fat_ptr _T94;struct Cyc_Int_pa_PrintArg_struct _T95;int _T96;struct _fat_ptr _T97;struct _fat_ptr _T98;int _T99;struct _fat_ptr _T9A;struct Cyc_Absyn_Exp*_T9B;struct Cyc_List_List*_T9C;int _T9D;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= a;{struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*)_T3;_T9D= _T9E->f1;}{int i=_T9D;{struct Cyc_Int_pa_PrintArg_struct _T9E;_T9E.tag= 1;
# 613
_T9E.f1= i;_T5= _T9E;}{struct Cyc_Int_pa_PrintArg_struct _T9E=_T5;void*_T9F[1];_T9F[0]= & _T9E;_T6= _tag_fat("regparm(%d)",sizeof(char),12U);_T7= _tag_fat(_T9F,sizeof(void*),1);_T4= Cyc_aprintf(_T6,_T7);}return _T4;}case 40: _T8= a;{struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*)_T8;_T9C= _T9E->f1;}{struct Cyc_List_List*l=_T9C;{struct Cyc_String_pa_PrintArg_struct _T9E;_T9E.tag= 0;_TB= 
# 615
Cyc_Absynpp_ints2strings(l);_TC= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_str_sepstr(_TB,_TC))_T9F=Cyc_str_sepstr(_TB,_TC);_T9E.f1= _T9F;});_TA= _T9E;}{struct Cyc_String_pa_PrintArg_struct _T9E=_TA;void*_T9F[1];_T9F[0]= & _T9E;_TD= _tag_fat("nonnull(%s)",sizeof(char),12U);_TE= _tag_fat(_T9F,sizeof(void*),1);_T9= Cyc_aprintf(_TD,_TE);}return _T9;}case 41: _TF= 
# 617
_tag_fat("transparent_union",sizeof(char),18U);return _TF;case 42: _T10= 
# 619
_tag_fat("overloadable",sizeof(char),13U);return _T10;case 43: _T11= 
# 621
_tag_fat("unavailable",sizeof(char),12U);return _T11;case 1: _T12= 
_tag_fat("stdcall",sizeof(char),8U);return _T12;case 2: _T13= 
# 624
_tag_fat("cdecl",sizeof(char),6U);return _T13;case 3: _T14= 
# 626
_tag_fat("fastcall",sizeof(char),9U);return _T14;case 4: _T15= 
# 628
_tag_fat("noreturn",sizeof(char),9U);return _T15;case 5: _T16= 
# 630
_tag_fat("const",sizeof(char),6U);return _T16;case 6: _T17= 
# 632
_tag_fat("availability",sizeof(char),13U);return _T17;case 7: _T18= a;{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T18;_T9B= _T9E->f1;}{struct Cyc_Absyn_Exp*e=_T9B;
# 634
if(e!=0)goto _TL70;_T19= 
_tag_fat("aligned",sizeof(char),8U);return _T19;_TL70: _T1A= Cyc_Flags_c_compiler;_T1B= (int)_T1A;switch(_T1B){case Cyc_Flags_Gcc_c:{struct Cyc_String_pa_PrintArg_struct _T9E;_T9E.tag= 0;
# 638
({__typeof__(Cyc_Absynpp_exp2string(e))_T9F=Cyc_Absynpp_exp2string(e);_T9E.f1= _T9F;});_T1D= _T9E;}{struct Cyc_String_pa_PrintArg_struct _T9E=_T1D;void*_T9F[1];_T9F[0]= & _T9E;_T1E= _tag_fat("aligned(%s)",sizeof(char),12U);_T1F= _tag_fat(_T9F,sizeof(void*),1);_T1C= Cyc_aprintf(_T1E,_T1F);}return _T1C;case Cyc_Flags_Vc_c: goto _LL67;default: _LL67:{struct Cyc_String_pa_PrintArg_struct _T9E;_T9E.tag= 0;
# 641
({__typeof__(Cyc_Absynpp_exp2string(e))_T9F=Cyc_Absynpp_exp2string(e);_T9E.f1= _T9F;});_T21= _T9E;}{struct Cyc_String_pa_PrintArg_struct _T9E=_T21;void*_T9F[1];_T9F[0]= & _T9E;_T22= _tag_fat("align(%s)",sizeof(char),10U);_T23= _tag_fat(_T9F,sizeof(void*),1);_T20= Cyc_aprintf(_T22,_T23);}return _T20;};}case 8: _T24= 
# 644
_tag_fat("packed",sizeof(char),7U);return _T24;case 9: _T25= a;{struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*)_T25;_T9A= _T9E->f1;}{struct _fat_ptr s=_T9A;{struct Cyc_String_pa_PrintArg_struct _T9E;_T9E.tag= 0;
# 646
_T9E.f1= s;_T27= _T9E;}{struct Cyc_String_pa_PrintArg_struct _T9E=_T27;void*_T9F[1];_T9F[0]= & _T9E;_T28= _tag_fat("section(\"%s\")",sizeof(char),14U);_T29= _tag_fat(_T9F,sizeof(void*),1);_T26= Cyc_aprintf(_T28,_T29);}return _T26;}case 10: _T2A= 
# 648
_tag_fat("nocommon",sizeof(char),9U);return _T2A;case 11: _T2B= 
# 650
_tag_fat("shared",sizeof(char),7U);return _T2B;case 12: _T2C= 
# 652
_tag_fat("unused",sizeof(char),7U);return _T2C;case 13: _T2D= 
# 654
_tag_fat("weak",sizeof(char),5U);return _T2D;case 14: _T2E= 
# 656
_tag_fat("dllimport",sizeof(char),10U);return _T2E;case 15: _T2F= 
# 658
_tag_fat("dllexport",sizeof(char),10U);return _T2F;case 16: _T30= 
# 660
_tag_fat("no_instrument_function",sizeof(char),23U);return _T30;case 17: _T31= 
# 662
_tag_fat("constructor",sizeof(char),12U);return _T31;case 18: _T32= 
# 664
_tag_fat("destructor",sizeof(char),11U);return _T32;case 19: _T33= 
# 666
_tag_fat("no_check_memory_usage",sizeof(char),22U);return _T33;case 20: _T34= a;_T35= (struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T34;_T36= _T35->f1;_T37= (int)_T36;switch(_T37){case Cyc_Absyn_Printf_ft: _T38= a;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T38;_T9D= _T9E->f2;_T99= _T9E->f3;}{int n=_T9D;int m=_T99;{struct Cyc_Int_pa_PrintArg_struct _T9E;_T9E.tag= 1;_T3B= n;
# 668
_T9E.f1= (unsigned)_T3B;_T3A= _T9E;}{struct Cyc_Int_pa_PrintArg_struct _T9E=_T3A;{struct Cyc_Int_pa_PrintArg_struct _T9F;_T9F.tag= 1;_T3D= m;_T9F.f1= (unsigned)_T3D;_T3C= _T9F;}{struct Cyc_Int_pa_PrintArg_struct _T9F=_T3C;void*_TA0[2];_TA0[0]= & _T9E;_TA0[1]= & _T9F;_T3E= _tag_fat("format(printf,%u,%u)",sizeof(char),21U);_T3F= _tag_fat(_TA0,sizeof(void*),2);_T39= Cyc_aprintf(_T3E,_T3F);}}return _T39;}case Cyc_Absyn_Scanf_ft: _T40= a;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T40;_T9D= _T9E->f2;_T99= _T9E->f3;}{int n=_T9D;int m=_T99;{struct Cyc_Int_pa_PrintArg_struct _T9E;_T9E.tag= 1;_T43= n;
# 670
_T9E.f1= (unsigned)_T43;_T42= _T9E;}{struct Cyc_Int_pa_PrintArg_struct _T9E=_T42;{struct Cyc_Int_pa_PrintArg_struct _T9F;_T9F.tag= 1;_T45= m;_T9F.f1= (unsigned)_T45;_T44= _T9F;}{struct Cyc_Int_pa_PrintArg_struct _T9F=_T44;void*_TA0[2];_TA0[0]= & _T9E;_TA0[1]= & _T9F;_T46= _tag_fat("format(scanf,%u,%u)",sizeof(char),20U);_T47= _tag_fat(_TA0,sizeof(void*),2);_T41= Cyc_aprintf(_T46,_T47);}}return _T41;}default: _T48= a;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T48;_T9D= _T9E->f2;_T99= _T9E->f3;}{int n=_T9D;int m=_T99;_T49= 
# 672
_tag_fat("Unknown format specifier",sizeof(char),25U);_T4A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T49,_T4A);}};case 21: _T4B= a;{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_T4B;_T9D= _T9E->f1;}{int n=_T9D;{struct Cyc_Int_pa_PrintArg_struct _T9E;_T9E.tag= 1;
# 674
_T9E.f1= n;_T4D= _T9E;}{struct Cyc_Int_pa_PrintArg_struct _T9E=_T4D;void*_T9F[1];_T9F[0]= & _T9E;_T4E= _tag_fat("initializes(%d)",sizeof(char),16U);_T4F= _tag_fat(_T9F,sizeof(void*),1);_T4C= Cyc_aprintf(_T4E,_T4F);}return _T4C;}case 22: _T50= a;{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_T50;_T9D= _T9E->f1;}{int n=_T9D;{struct Cyc_Int_pa_PrintArg_struct _T9E;_T9E.tag= 1;
# 676
_T9E.f1= n;_T52= _T9E;}{struct Cyc_Int_pa_PrintArg_struct _T9E=_T52;void*_T9F[1];_T9F[0]= & _T9E;_T53= _tag_fat("noliveunique(%d)",sizeof(char),17U);_T54= _tag_fat(_T9F,sizeof(void*),1);_T51= Cyc_aprintf(_T53,_T54);}return _T51;}case 23: _T55= a;{struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*)_T55;_T9D= _T9E->f1;}{int n=_T9D;{struct Cyc_Int_pa_PrintArg_struct _T9E;_T9E.tag= 1;
# 678
_T9E.f1= n;_T57= _T9E;}{struct Cyc_Int_pa_PrintArg_struct _T9E=_T57;void*_T9F[1];_T9F[0]= & _T9E;_T58= _tag_fat("consume(%d)",sizeof(char),12U);_T59= _tag_fat(_T9F,sizeof(void*),1);_T56= Cyc_aprintf(_T58,_T59);}return _T56;}case 24: _T5A= 
# 680
_tag_fat("pure",sizeof(char),5U);return _T5A;case 27: _T5B= 
# 682
_tag_fat("always_inline",sizeof(char),14U);return _T5B;case 28: _T5C= 
# 684
_tag_fat("gnu_inline",sizeof(char),11U);return _T5C;case 25: _T5D= a;{struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct*)_T5D;_T9A= _T9E->f1;}{struct _fat_ptr s=_T9A;{struct Cyc_String_pa_PrintArg_struct _T9E;_T9E.tag= 0;
# 686
_T9E.f1= s;_T5F= _T9E;}{struct Cyc_String_pa_PrintArg_struct _T9E=_T5F;void*_T9F[1];_T9F[0]= & _T9E;_T60= _tag_fat("__mode__(\"%s\")",sizeof(char),15U);_T61= _tag_fat(_T9F,sizeof(void*),1);_T5E= Cyc_aprintf(_T60,_T61);}return _T5E;}case 26: _T62= a;{struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct*)_T62;_T9A= _T9E->f1;}{struct _fat_ptr s=_T9A;{struct Cyc_String_pa_PrintArg_struct _T9E;_T9E.tag= 0;
# 688
_T9E.f1= s;_T64= _T9E;}{struct Cyc_String_pa_PrintArg_struct _T9E=_T64;void*_T9F[1];_T9F[0]= & _T9E;_T65= _tag_fat("alias(\"%s\")",sizeof(char),12U);_T66= _tag_fat(_T9F,sizeof(void*),1);_T63= Cyc_aprintf(_T65,_T66);}return _T63;}case 29: _T67= 
# 690
_tag_fat("no_throw",sizeof(char),9U);return _T67;case 30: _T68= 
# 692
_tag_fat("deprecated",sizeof(char),11U);return _T68;case 31: _T69= 
# 694
_tag_fat("leaf",sizeof(char),5U);return _T69;case 32: _T6A= 
# 696
_tag_fat("malloc",sizeof(char),7U);return _T6A;case 33: _T6B= a;_T6C= (struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*)_T6B;_T6D= _T6C->f1;if(_T6D!=Cyc_Absyn_WriteOnly_at)goto _TL74;_T6E= a;{struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*)_T6E;_T9D= _T9E->f2;_T99= _T9E->f3;}{int n=_T9D;int m=_T99;{struct Cyc_Int_pa_PrintArg_struct _T9E;_T9E.tag= 1;_T71= n;
# 698
_T9E.f1= (unsigned)_T71;_T70= _T9E;}{struct Cyc_Int_pa_PrintArg_struct _T9E=_T70;{struct Cyc_Int_pa_PrintArg_struct _T9F;_T9F.tag= 1;_T73= m;_T9F.f1= (unsigned)_T73;_T72= _T9F;}{struct Cyc_Int_pa_PrintArg_struct _T9F=_T72;void*_TA0[2];_TA0[0]= & _T9E;_TA0[1]= & _T9F;_T74= _tag_fat("access(write_only,%u,%u)",sizeof(char),25U);_T75= _tag_fat(_TA0,sizeof(void*),2);_T6F= Cyc_aprintf(_T74,_T75);}}return _T6F;}_TL74: _T76= a;{struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*)_T76;_T9D= _T9E->f2;_T99= _T9E->f3;}{int n=_T9D;int m=_T99;_T77= 
# 700
_tag_fat("Unknown access specifier",sizeof(char),25U);_T78= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T77,_T78);};case 34: _T79= 
# 702
_tag_fat("cold",sizeof(char),5U);return _T79;case 35: _T7A= a;_T7B= (struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T7A;_T7C= _T7B->f2;if(_T7C!=0)goto _TL76;_T7D= a;{struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T7D;_T9D= _T9E->f1;}{int n=_T9D;{struct Cyc_Int_pa_PrintArg_struct _T9E;_T9E.tag= 1;_T80= n;
# 704
_T9E.f1= (unsigned)_T80;_T7F= _T9E;}{struct Cyc_Int_pa_PrintArg_struct _T9E=_T7F;void*_T9F[1];_T9F[0]= & _T9E;_T81= _tag_fat("alloc_size(%u)",sizeof(char),15U);_T82= _tag_fat(_T9F,sizeof(void*),1);_T7E= Cyc_aprintf(_T81,_T82);}return _T7E;}_TL76: _T83= a;{struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T83;_T9D= _T9E->f1;_T99= _T9E->f2;}{int n=_T9D;int m=_T99;{struct Cyc_Int_pa_PrintArg_struct _T9E;_T9E.tag= 1;_T86= n;
# 706
_T9E.f1= (unsigned)_T86;_T85= _T9E;}{struct Cyc_Int_pa_PrintArg_struct _T9E=_T85;{struct Cyc_Int_pa_PrintArg_struct _T9F;_T9F.tag= 1;_T88= m;_T9F.f1= (unsigned)_T88;_T87= _T9F;}{struct Cyc_Int_pa_PrintArg_struct _T9F=_T87;void*_TA0[2];_TA0[0]= & _T9E;_TA0[1]= & _T9F;_T89= _tag_fat("alloc_size(%u,%u)",sizeof(char),18U);_T8A= _tag_fat(_TA0,sizeof(void*),2);_T84= Cyc_aprintf(_T89,_T8A);}}return _T84;}case 36: _T8B= a;{struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct*)_T8B;_T9D= _T9E->f1;}{int n=_T9D;{struct Cyc_Int_pa_PrintArg_struct _T9E;_T9E.tag= 1;_T8E= n;
# 708
_T9E.f1= (unsigned)_T8E;_T8D= _T9E;}{struct Cyc_Int_pa_PrintArg_struct _T9E=_T8D;void*_T9F[1];_T9F[0]= & _T9E;_T8F= _tag_fat("alloc_align(%u)",sizeof(char),16U);_T90= _tag_fat(_T9F,sizeof(void*),1);_T8C= Cyc_aprintf(_T8F,_T90);}return _T8C;}case 37: _T91= 
# 710
_tag_fat("warn_unused_result",sizeof(char),19U);return _T91;case 38: _T92= 
# 712
_tag_fat("may_alias",sizeof(char),10U);return _T92;default: _T93= a;{struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct*_T9E=(struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct*)_T93;_T9D= _T9E->f1;}{int n=_T9D;{struct Cyc_Int_pa_PrintArg_struct _T9E;_T9E.tag= 1;_T96= n;
# 714
_T9E.f1= (unsigned)_T96;_T95= _T9E;}{struct Cyc_Int_pa_PrintArg_struct _T9E=_T95;void*_T9F[1];_T9F[0]= & _T9E;_T97= _tag_fat("vector_size(%u)",sizeof(char),16U);_T98= _tag_fat(_T9F,sizeof(void*),1);_T94= Cyc_aprintf(_T97,_T98);}return _T94;}};}
# 719
struct Cyc_PP_Doc*Cyc_Absynpp_att2doc(void*a){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_attribute2string(a);_T1= Cyc_PP_text(_T0);return _T1;}void* __attribute__((weak )) Cyc_Absynpp_att2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_att2doc(a0);}const struct _CycFn Cyc_Absynpp_att2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_att2doc__entry,(void(*)(void))Cyc_Absynpp_att2doc};
# 721
struct Cyc_PP_Doc*Cyc_Absynpp_atts2doc(struct Cyc_List_List*atts){struct Cyc_PP_Doc*_T0;enum Cyc_Flags_C_Compilers _T1;struct Cyc_PP_Doc*_T2;struct Cyc_PP_Doc*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;const struct _CycFn*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct _fat_ptr _TB;
if(atts!=0)goto _TL78;_T0= 
Cyc_PP_nil_doc();return _T0;_TL78: _T1= Cyc_Flags_c_compiler;if(_T1!=Cyc_Flags_Vc_c)goto _TL7A;_T2= 
# 726
Cyc_Absynpp_noncallconv2doc(atts);return _T2;_TL7A:{struct Cyc_PP_Doc*_TC[2];_T4= 
# 728
_tag_fat(" __attribute__",sizeof(char),15U);({__typeof__(Cyc_PP_text(_T4))_TD=Cyc_PP_text(_T4);_TC[0]= _TD;});_T5= _tag_fat("((",sizeof(char),3U);_T6= _tag_fat("))",sizeof(char),3U);_T7= _tag_fat(",",sizeof(char),2U);_T8= & Cyc_Absynpp_att2doc__fn;_T9= atts;_TA= Cyc_List_map(_T8,_T9);({__typeof__(Cyc_PP_group(_T5,_T6,_T7,_TA))_TD=Cyc_PP_group(_T5,_T6,_T7,_TA);_TC[1]= _TD;});_TB= _tag_fat(_TC,sizeof(struct Cyc_PP_Doc*),2);_T3= Cyc_PP_cat(_TB);}return _T3;;}
# 732
intptr_t Cyc_Absynpp_next_is_pointer(struct Cyc_List_List*tms){intptr_t _T0;struct Cyc_List_List*_T1;int*_T2;unsigned _T3;intptr_t _T4;enum Cyc_Flags_C_Compilers _T5;intptr_t _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;intptr_t _T9;intptr_t _TA;
if(tms!=0)goto _TL7C;_T0= (intptr_t)0;
return _T0;_TL7C: _T1= tms;{
void*_TB=_T1->hd;_T2= (int*)_TB;_T3= *_T2;switch(_T3){case 2: _T4= (intptr_t)1;
# 737
return _T4;case 5: _T5= Cyc_Flags_c_compiler;if(_T5!=Cyc_Flags_Gcc_c)goto _TL7F;_T6= (intptr_t)0;
# 741
return _T6;_TL7F: _T7= tms;_T8= _T7->tl;_T9= 
# 743
Cyc_Absynpp_next_is_pointer(_T8);return _T9;;default: _TA= (intptr_t)0;
# 746
return _TA;};}}
# 750
static struct Cyc_PP_Doc*Cyc_Absynpp_question (void){struct Cyc_PP_Doc*_T0;uintptr_t _T1;struct Cyc_PP_Doc*_T2;int _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;
static struct Cyc_PP_Doc*cache_question=0;_T0= cache_question;_T1= (uintptr_t)_T0;
# 753
if(_T1)goto _TL81;else{goto _TL83;}
_TL83: _T3= Cyc_PP_tex_output;if(!_T3)goto _TL84;_T4= _tag_fat("{?}",sizeof(char),4U);_T2= Cyc_PP_text_width(_T4,1);goto _TL85;_TL84: _T5= _tag_fat("?",sizeof(char),2U);_T2= Cyc_PP_text(_T5);_TL85: cache_question= _T2;goto _TL82;_TL81: _TL82: _T6= cache_question;
return _T6;}
# 758
static struct Cyc_PP_Doc*Cyc_Absynpp_lb (void){struct Cyc_PP_Doc*_T0;uintptr_t _T1;struct Cyc_PP_Doc*_T2;int _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;
static struct Cyc_PP_Doc*cache_lb=0;_T0= cache_lb;_T1= (uintptr_t)_T0;
# 761
if(_T1)goto _TL86;else{goto _TL88;}
_TL88: _T3= Cyc_PP_tex_output;if(!_T3)goto _TL89;_T4= _tag_fat("{\\lb}",sizeof(char),6U);_T2= Cyc_PP_text_width(_T4,1);goto _TL8A;_TL89: _T5= _tag_fat("{",sizeof(char),2U);_T2= Cyc_PP_text(_T5);_TL8A: cache_lb= _T2;goto _TL87;_TL86: _TL87: _T6= cache_lb;
return _T6;}
# 766
static struct Cyc_PP_Doc*Cyc_Absynpp_rb (void){struct Cyc_PP_Doc*_T0;uintptr_t _T1;struct Cyc_PP_Doc*_T2;int _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;
static struct Cyc_PP_Doc*cache_rb=0;_T0= cache_rb;_T1= (uintptr_t)_T0;
# 769
if(_T1)goto _TL8B;else{goto _TL8D;}
_TL8D: _T3= Cyc_PP_tex_output;if(!_T3)goto _TL8E;_T4= _tag_fat("{\\rb}",sizeof(char),6U);_T2= Cyc_PP_text_width(_T4,1);goto _TL8F;_TL8E: _T5= _tag_fat("}",sizeof(char),2U);_T2= Cyc_PP_text(_T5);_TL8F: cache_rb= _T2;goto _TL8C;_TL8B: _TL8C: _T6= cache_rb;
return _T6;}
# 774
static struct Cyc_PP_Doc*Cyc_Absynpp_dollar (void){struct Cyc_PP_Doc*_T0;uintptr_t _T1;struct Cyc_PP_Doc*_T2;int _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;
static struct Cyc_PP_Doc*cache_dollar=0;_T0= cache_dollar;_T1= (uintptr_t)_T0;
# 777
if(_T1)goto _TL90;else{goto _TL92;}
_TL92: _T3= Cyc_PP_tex_output;if(!_T3)goto _TL93;_T4= _tag_fat("\\$",sizeof(char),3U);_T2= Cyc_PP_text_width(_T4,1);goto _TL94;_TL93: _T5= _tag_fat("$",sizeof(char),2U);_T2= Cyc_PP_text(_T5);_TL94: cache_dollar= _T2;goto _TL91;_TL90: _TL91: _T6= cache_dollar;
return _T6;}
# 782
struct Cyc_PP_Doc*Cyc_Absynpp_group_braces(struct _fat_ptr sep,struct Cyc_List_List*ss){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;{struct Cyc_PP_Doc*_T2[3];({__typeof__(Cyc_Absynpp_lb())_T3=Cyc_Absynpp_lb();_T2[0]= _T3;});({__typeof__(Cyc_PP_seq(sep,ss))_T3=Cyc_PP_seq(sep,ss);_T2[1]= _T3;});({__typeof__(Cyc_Absynpp_rb())_T3=Cyc_Absynpp_rb();_T2[2]= _T3;});_T1= _tag_fat(_T2,sizeof(struct Cyc_PP_Doc*),3);_T0= Cyc_PP_cat(_T1);}return _T0;}
# 785
static void Cyc_Absynpp_print_tms(struct Cyc_List_List*tms){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_List_List*_T11;void*_T12;struct _tuple9*_T13;struct _tuple9 _T14;struct Cyc___cycFILE*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc___cycFILE*_T18;struct _fat_ptr*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_List_List*_T21;struct Cyc___cycFILE*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc___cycFILE*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc___cycFILE*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct Cyc___cycFILE*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct Cyc___cycFILE*_T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct Cyc_List_List*_T31;struct Cyc___cycFILE*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;
_TL98: if(tms!=0)goto _TL96;else{goto _TL97;}
_TL96: _T0= tms;{void*_T35=_T0->hd;struct Cyc_List_List*_T36;_T1= (int*)_T35;_T2= *_T1;switch(_T2){case 0: _T3= Cyc_stderr;_T4= 
# 789
_tag_fat("Carray_mod ",sizeof(char),12U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;case 1: _T6= Cyc_stderr;_T7= 
# 792
_tag_fat("ConstArray_mod ",sizeof(char),16U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;case 3: _T9= (struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T35;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=1)goto _TL9A;{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T37=(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T35;_TD= _T37->f1;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T38=(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_TD;_T36= _T38->f1;}}{struct Cyc_List_List*ys=_T36;_TE= Cyc_stderr;_TF= 
# 795
_tag_fat("Function_mod(",sizeof(char),14U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TE,_TF,_T10);
_TL9F: if(ys!=0)goto _TL9D;else{goto _TL9E;}
_TL9D: _T11= ys;_T12= _T11->hd;_T13= (struct _tuple9*)_T12;_T14= *_T13;{struct _fat_ptr*v=_T14.f0;
if(v!=0)goto _TLA0;_T15= Cyc_stderr;_T16= 
_tag_fat("?",sizeof(char),2U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T15,_T16,_T17);goto _TLA1;
# 801
_TLA0: _T18= Cyc_stderr;_T19= v;_T1A= *_T19;_T1B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T18,_T1A,_T1B);_TLA1: _T1C= ys;_T1D= _T1C->tl;
if(_T1D==0)goto _TLA2;_T1E= Cyc_stderr;_T1F= 
_tag_fat(",",sizeof(char),2U);_T20= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1E,_T1F,_T20);goto _TLA3;_TLA2: _TLA3:;}_T21= ys;
# 796
ys= _T21->tl;goto _TL9F;_TL9E: _T22= Cyc_stderr;_T23= 
# 805
_tag_fat(") ",sizeof(char),3U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T22,_T23,_T24);goto _LL0;}_TL9A: _T25= Cyc_stderr;_T26= 
# 808
_tag_fat("Function_mod()",sizeof(char),15U);_T27= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T25,_T26,_T27);goto _LL0;case 5: _T28= Cyc_stderr;_T29= 
# 811
_tag_fat("Attributes_mod ",sizeof(char),16U);_T2A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T28,_T29,_T2A);goto _LL0;case 4: _T2B= Cyc_stderr;_T2C= 
# 814
_tag_fat("TypeParams_mod ",sizeof(char),16U);_T2D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2B,_T2C,_T2D);goto _LL0;default: _T2E= Cyc_stderr;_T2F= 
# 817
_tag_fat("Pointer_mod ",sizeof(char),13U);_T30= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2E,_T2F,_T30);goto _LL0;}_LL0:;}_T31= tms;
# 786
tms= _T31->tl;goto _TL98;_TL97: _T32= Cyc_stderr;_T33= 
# 820
_tag_fat("\n",sizeof(char),2U);_T34= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T32,_T33,_T34);}extern struct Cyc_PP_Doc*Cyc_Absynpp_ntyp2doc(void*);void* __attribute__((weak )) Cyc_Absynpp_ntyp2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_ntyp2doc(a0);}const struct _CycFn Cyc_Absynpp_ntyp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_ntyp2doc__entry,(void(*)(void))Cyc_Absynpp_ntyp2doc};
# 823
static const struct _CycFn*Cyc_Absynpp_rgn2doc=& Cyc_Absynpp_ntyp2doc__fn;
# 825
struct Cyc_PP_Doc*Cyc_Absynpp_scope2doc(enum Cyc_Absyn_Scope sc){int _T0;struct Cyc_PP_Doc*_T1;enum Cyc_Absyn_Scope _T2;int _T3;struct _fat_ptr _T4;struct Cyc_PP_Doc*_T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct Cyc_PP_Doc*_T8;struct _fat_ptr _T9;struct Cyc_PP_Doc*_TA;struct _fat_ptr _TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct Cyc_PP_Doc*_TE;struct Cyc_PP_Doc*_TF;_T0= Cyc_Absynpp_print_for_cycdoc;
if(!_T0)goto _TLA4;_T1= 
Cyc_PP_nil_doc();return _T1;_TLA4: _T2= sc;_T3= (int)_T2;switch(_T3){case Cyc_Absyn_Static: _T4= 
# 830
_tag_fat("static ",sizeof(char),8U);_T5= Cyc_PP_text(_T4);return _T5;case Cyc_Absyn_Public: _T6= 
# 832
Cyc_PP_nil_doc();return _T6;case Cyc_Absyn_Extern: _T7= 
# 834
_tag_fat("extern ",sizeof(char),8U);_T8= Cyc_PP_text(_T7);return _T8;case Cyc_Absyn_ExternC: _T9= 
# 836
_tag_fat("extern \"C\" ",sizeof(char),12U);_TA= Cyc_PP_text(_T9);return _TA;case Cyc_Absyn_Abstract: _TB= 
# 838
_tag_fat("abstract ",sizeof(char),10U);_TC= Cyc_PP_text(_TB);return _TC;case Cyc_Absyn_Register: _TD= 
# 840
_tag_fat("register ",sizeof(char),10U);_TE= Cyc_PP_text(_TD);return _TE;default: _TF= 
# 842
Cyc_PP_nil_doc();return _TF;};}
# 846
static struct Cyc_PP_Doc*Cyc_Absynpp_aqual_val2doc(enum Cyc_Absyn_AliasQualVal aqv){enum Cyc_Absyn_AliasQualVal _T0;int _T1;struct _fat_ptr _T2;struct Cyc_PP_Doc*_T3;struct _fat_ptr _T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;struct _fat_ptr _T8;struct Cyc_PP_Doc*_T9;struct Cyc_Core_Failure_exn_struct*_TA;void*_TB;_T0= aqv;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Aliasable_qual: _T2= 
# 849
_tag_fat("ALIASABLE",sizeof(char),10U);_T3= Cyc_PP_text(_T2);return _T3;case Cyc_Absyn_Unique_qual: _T4= 
# 851
_tag_fat("UNIQUE",sizeof(char),7U);_T5= Cyc_PP_text(_T4);return _T5;case Cyc_Absyn_Refcnt_qual: _T6= 
# 853
_tag_fat("REFCNT",sizeof(char),7U);_T7= Cyc_PP_text(_T6);return _T7;case Cyc_Absyn_Restricted_qual: _T8= 
# 855
_tag_fat("RESTRICTED",sizeof(char),11U);_T9= Cyc_PP_text(_T8);return _T9;default:{struct Cyc_Core_Failure_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Core_Failure_exn_struct));_TC->tag= Cyc_Core_Failure;
# 857
({__typeof__(_tag_fat("Absynpp::aqual_val2doc unrecognized value",sizeof(char),42U))_TD=_tag_fat("Absynpp::aqual_val2doc unrecognized value",sizeof(char),42U);_TC->f1= _TD;});_TA= (struct Cyc_Core_Failure_exn_struct*)_TC;}_TB= (void*)_TA;_rethrow(_TB);};}
# 861
static intptr_t Cyc_Absynpp_is_function_tms(struct Cyc_List_List*tms){intptr_t _T0;struct Cyc_List_List*_T1;int*_T2;int _T3;intptr_t _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;intptr_t _T7;
if(tms!=0)goto _TLA8;_T0= (intptr_t)0;
return _T0;_TLA8: _T1= tms;{
void*_T8=_T1->hd;_T2= (int*)_T8;_T3= *_T2;if(_T3!=3)goto _TLAA;_T4= (intptr_t)1;
# 866
return _T4;_TLAA: _T5= tms;_T6= _T5->tl;_T7= 
# 868
Cyc_Absynpp_is_function_tms(_T6);return _T7;;}}
# 872
struct Cyc_PP_Doc*Cyc_Absynpp_dtms2doc(intptr_t is_char_ptr,struct Cyc_PP_Doc*d,struct Cyc_List_List*tms){struct Cyc_PP_Doc*_T0;intptr_t _T1;intptr_t _T2;intptr_t _T3;struct Cyc_PP_Doc*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_PP_Doc*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc_List_List*_TB;int*_TC;unsigned _TD;void*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;intptr_t _T11;struct Cyc_PP_Doc*_T12;intptr_t _T13;void*_T14;intptr_t _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct Cyc_PP_Doc*_T19;void*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;intptr_t _T1D;struct Cyc_PP_Doc*_T1E;struct _fat_ptr _T1F;intptr_t _T20;void*_T21;intptr_t _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct Cyc_PP_Doc*_T26;void*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;intptr_t _T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;void*_T2F;struct Cyc_PP_Doc*_T30;struct _fat_ptr _T31;struct Cyc_PP_Doc*_T32;void*_T33;struct Cyc_PP_Doc*_T34;struct _fat_ptr _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;const struct _CycFn*_T38;struct Cyc_List_List*_T39;struct Cyc_List_List*_T3A;struct _fat_ptr _T3B;struct Cyc_PP_Doc*_T3C;enum Cyc_Flags_C_Compilers _T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List*_T3F;intptr_t _T40;struct Cyc_PP_Doc*_T41;struct _fat_ptr _T42;struct Cyc_PP_Doc*_T43;struct Cyc_List_List*_T44;struct Cyc_List_List*_T45;intptr_t _T46;struct Cyc_PP_Doc*_T47;struct _fat_ptr _T48;struct Cyc_PP_Doc*_T49;struct Cyc_PP_Doc*_T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;intptr_t _T4D;intptr_t _T4E;struct Cyc_PP_Doc*_T4F;struct _fat_ptr _T50;struct Cyc_PP_Doc*_T51;struct Cyc_PP_Doc*_T52;struct _fat_ptr _T53;struct Cyc_PP_Doc*_T54;struct Cyc_Absyn_PtrAtts _T55;struct Cyc_Absyn_PtrAtts _T56;struct Cyc_Absyn_PtrAtts _T57;struct Cyc_Absyn_PtrAtts _T58;struct Cyc_Absyn_PtrAtts _T59;struct Cyc_Absyn_PtrAtts _T5A;int*_T5B;int _T5C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5D;void*_T5E;int*_T5F;unsigned _T60;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T61;struct Cyc_List_List*_T62;struct Cyc_List_List*_T63;void*_T64;void*_T65;int*_T66;int _T67;void*_T68;struct _fat_ptr _T69;intptr_t _T6A;void*_T6B;intptr_t _T6C;intptr_t _T6D;struct Cyc_PP_Doc*_T6E;struct _fat_ptr _T6F;struct _fat_ptr _T70;intptr_t _T71;void*_T72;intptr_t _T73;struct Cyc_PP_Doc*_T74;void*_T75;struct _fat_ptr _T76;struct _fat_ptr _T77;intptr_t _T78;void*_T79;intptr_t _T7A;struct Cyc_PP_Doc*_T7B;struct _fat_ptr _T7C;intptr_t _T7D;int*_T7E;unsigned _T7F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T80;void*_T81;int*_T82;unsigned _T83;void*_T84;enum Cyc_Absyn_AliasQualVal _T85;struct Cyc_PP_Doc*_T86;struct _fat_ptr _T87;struct _fat_ptr _T88;struct _fat_ptr _T89;intptr_t _T8A;struct Cyc_List_List*_T8B;void*_T8C;int*_T8D;int _T8E;struct Cyc_PP_Doc*_T8F;struct _fat_ptr _T90;struct Cyc_List_List*_T91;void*_T92;void*_T93;struct _fat_ptr _T94;struct _fat_ptr _T95;struct Cyc_PP_Doc*_T96;struct _fat_ptr _T97;struct Cyc_List_List*_T98;void*_T99;void*_T9A;struct _fat_ptr _T9B;struct _fat_ptr _T9C;intptr_t _T9D;struct Cyc_PP_Doc*_T9E;struct _fat_ptr _T9F;struct _fat_ptr _TA0;struct _fat_ptr _TA1;struct Cyc_Warn_String_Warn_Warg_struct _TA2;struct Cyc_Warn_Typ_Warn_Warg_struct _TA3;struct _fat_ptr _TA4;intptr_t _TA5;intptr_t _TA6;intptr_t _TA7;void*_TA8;intptr_t _TA9;struct _fat_ptr _TAA;intptr_t _TAB;intptr_t _TAC;intptr_t _TAD;void*_TAE;intptr_t _TAF;struct _fat_ptr _TB0;intptr_t _TB1;void*_TB2;intptr_t _TB3;struct _fat_ptr _TB4;intptr_t _TB5;intptr_t _TB6;void*_TB7;int*_TB8;int _TB9;int*_TBA;unsigned _TBB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBC;void*_TBD;int*_TBE;int _TBF;intptr_t _TC0;intptr_t _TC1;struct _fat_ptr _TC2;int _TC3;intptr_t _TC4;intptr_t _TC5;struct Cyc_PP_Doc*_TC6;void(*_TC7)(void);void*(*_TC8)(const struct _CycFn*self,void*);void*_TC9;struct Cyc_PP_Doc*_TCA;struct _fat_ptr _TCB;struct Cyc_PP_Doc*_TCC;struct _fat_ptr _TCD;struct Cyc_PP_Doc*_TCE;struct _fat_ptr _TCF;struct Cyc_PP_Doc*_TD0;struct _fat_ptr _TD1;struct Cyc_PP_Doc*_TD2;
if(tms!=0)goto _TLAC;_T0= d;
return _T0;_TLAC: {
intptr_t save_ift=Cyc_Absynpp_inside_function_type;_T1= Cyc_Absynpp_gen_clean_cyclone;
if(!_T1)goto _TLAE;_T2= Cyc_Absynpp_is_function_tms(tms);if(!_T2)goto _TLAE;
Cyc_Absynpp_inside_function_type= (intptr_t)1;goto _TLAF;_TLAE: _TLAF: _T3= (intptr_t)0;_T4= d;_T5= tms;_T6= _T5->tl;{
struct Cyc_PP_Doc*rest=Cyc_Absynpp_dtms2doc(_T3,_T4,_T6);{struct Cyc_PP_Doc*_TD3[3];_T8= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T8))_TD4=Cyc_PP_text(_T8);_TD3[0]= _TD4;});_TD3[1]= rest;_T9= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T9))_TD4=Cyc_PP_text(_T9);_TD3[2]= _TD4;});_TA= _tag_fat(_TD3,sizeof(struct Cyc_PP_Doc*),3);_T7= Cyc_PP_cat(_TA);}{struct Cyc_PP_Doc*p_rest=_T7;
struct Cyc_PP_Doc*s;_TB= tms;{
void*_TD3=_TB->hd;struct Cyc_Absyn_Tqual _TD4;void*_TD5;void*_TD6;void*_TD7;void*_TD8;intptr_t _TD9;uintptr_t _TDA;void*_TDB;void*_TDC;_TC= (int*)_TD3;_TD= *_TC;switch(_TD){case 0:{struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*_TDD=(struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*)_TD3;_TE= _TDD->f1;_TDC= (void*)_TE;}{void*zeroterm=_TDC;_TF= tms;_T10= _TF->tl;_T11= 
# 883
Cyc_Absynpp_next_is_pointer(_T10);if(!_T11)goto _TLB1;
rest= p_rest;goto _TLB2;_TLB1: _TLB2:{struct Cyc_PP_Doc*_TDD[2];
_TDD[0]= rest;_T13= (intptr_t)0;_T14= zeroterm;_T15= Cyc_Absyn_type2bool(_T13,_T14);if(!_T15)goto _TLB3;_T16= _tag_fat("[]@zeroterm",sizeof(char),12U);({__typeof__(Cyc_PP_text(_T16))_TDE=Cyc_PP_text(_T16);_TDD[1]= _TDE;});goto _TLB4;_TLB3: _T17= _tag_fat("[]",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T17))_TDE=Cyc_PP_text(_T17);_TDD[1]= _TDE;});_TLB4: _T18= _tag_fat(_TDD,sizeof(struct Cyc_PP_Doc*),2);_T12= Cyc_PP_cat(_T18);}s= _T12;
Cyc_Absynpp_inside_function_type= save_ift;_T19= s;
return _T19;}case 1:{struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*_TDD=(struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*)_TD3;_TDC= _TDD->f1;_T1A= _TDD->f2;_TDB= (void*)_T1A;}{struct Cyc_Absyn_Exp*e=_TDC;void*zeroterm=_TDB;_T1B= tms;_T1C= _T1B->tl;_T1D= 
# 890
Cyc_Absynpp_next_is_pointer(_T1C);if(!_T1D)goto _TLB5;
rest= p_rest;goto _TLB6;_TLB5: _TLB6:{struct Cyc_PP_Doc*_TDD[4];
_TDD[0]= rest;_T1F= _tag_fat("[",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1F))_TDE=Cyc_PP_text(_T1F);_TDD[1]= _TDE;});({__typeof__(Cyc_Absynpp_exp2doc(e))_TDE=Cyc_Absynpp_exp2doc(e);_TDD[2]= _TDE;});_T20= (intptr_t)0;_T21= zeroterm;_T22= 
Cyc_Absyn_type2bool(_T20,_T21);if(!_T22)goto _TLB7;_T23= _tag_fat("]@zeroterm",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T23))_TDE=Cyc_PP_text(_T23);_TDD[3]= _TDE;});goto _TLB8;_TLB7: _T24= _tag_fat("]",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T24))_TDE=Cyc_PP_text(_T24);_TDD[3]= _TDE;});_TLB8: _T25= _tag_fat(_TDD,sizeof(struct Cyc_PP_Doc*),4);_T1E= Cyc_PP_cat(_T25);}
# 892
s= _T1E;
# 894
Cyc_Absynpp_inside_function_type= save_ift;_T26= s;
return _T26;}case 3:{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_TDD=(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_TD3;_T27= _TDD->f1;_TDC= (void*)_T27;}{void*args=_TDC;_T28= tms;_T29= _T28->tl;_T2A= 
# 898
Cyc_Absynpp_next_is_pointer(_T29);if(!_T2A)goto _TLB9;
rest= p_rest;goto _TLBA;_TLB9: _TLBA: {uintptr_t _TDD;struct Cyc_Absyn_Exp*_TDE;struct Cyc_Absyn_Exp*_TDF;struct Cyc_Absyn_Exp*_TE0;struct Cyc_Absyn_Exp*_TE1;struct Cyc_List_List*_TE2;struct Cyc_List_List*_TE3;void*_TE4;struct Cyc_Absyn_VarargInfo*_TE5;intptr_t _TE6;struct Cyc_List_List*_TE7;_T2B= args;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=1)goto _TLBB;_T2E= args;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_TE8=(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_T2E;_TE7= _TE8->f1;_TE6= _TE8->f2;_TE5= _TE8->f3;_T2F= _TE8->f4;_TE4= (void*)_T2F;_TE3= _TE8->f5;_TE2= _TE8->f6;_TE1= _TE8->f7;_TE0= _TE8->f8;_TDF= _TE8->f9;_TDE= _TE8->f10;}{struct Cyc_List_List*args2=_TE7;intptr_t c_varargs=_TE6;struct Cyc_Absyn_VarargInfo*cyc_varargs=_TE5;void*effopt=_TE4;struct Cyc_List_List*effc=_TE3;struct Cyc_List_List*qb=_TE2;struct Cyc_Absyn_Exp*chk=_TE1;struct Cyc_Absyn_Exp*req=_TE0;struct Cyc_Absyn_Exp*ens=_TDF;struct Cyc_Absyn_Exp*thrws=_TDE;{struct Cyc_PP_Doc*_TE8[2];
# 902
_TE8[0]= rest;({__typeof__(Cyc_Absynpp_funargs2doc(args2,c_varargs,cyc_varargs,effopt,effc,qb,chk,req,ens,thrws))_TE9=Cyc_Absynpp_funargs2doc(args2,c_varargs,cyc_varargs,effopt,effc,qb,chk,req,ens,thrws);_TE8[1]= _TE9;});_T31= _tag_fat(_TE8,sizeof(struct Cyc_PP_Doc*),2);_T30= Cyc_PP_cat(_T31);}s= _T30;
# 904
Cyc_Absynpp_inside_function_type= save_ift;_T32= s;
return _T32;}_TLBB: _T33= args;{struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct*_TE8=(struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct*)_T33;_TE7= _TE8->f1;_TDD= _TE8->f2;}{struct Cyc_List_List*sl=_TE7;uintptr_t loc=_TDD;{struct Cyc_PP_Doc*_TE8[2];
# 907
_TE8[0]= rest;_T35= _tag_fat("(",sizeof(char),2U);_T36= _tag_fat(")",sizeof(char),2U);_T37= _tag_fat(",",sizeof(char),2U);_T38= & Cyc_PP_textptr__fn;_T39= sl;_T3A= Cyc_List_map(_T38,_T39);({__typeof__(Cyc_PP_group(_T35,_T36,_T37,_T3A))_TE9=Cyc_PP_group(_T35,_T36,_T37,_T3A);_TE8[1]= _TE9;});_T3B= _tag_fat(_TE8,sizeof(struct Cyc_PP_Doc*),2);_T34= Cyc_PP_cat(_T3B);}s= _T34;
Cyc_Absynpp_inside_function_type= save_ift;_T3C= s;
return _T3C;};}}case 5:{struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_TDD=(struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*)_TD3;_TDC= _TDD->f2;}{struct Cyc_List_List*atts=_TDC;_T3D= Cyc_Flags_c_compiler;if(_T3D!=Cyc_Flags_Gcc_c)goto _TLBD;_T3E= tms;_T3F= _T3E->tl;_T40= 
# 915
Cyc_Absynpp_next_is_pointer(_T3F);if(!_T40)goto _TLBF;
rest= p_rest;goto _TLC0;_TLBF: _TLC0:{struct Cyc_PP_Doc*_TDD[2];
_TDD[0]= rest;({__typeof__(Cyc_Absynpp_atts2doc(atts))_TDE=Cyc_Absynpp_atts2doc(atts);_TDD[1]= _TDE;});_T42= _tag_fat(_TDD,sizeof(struct Cyc_PP_Doc*),2);_T41= Cyc_PP_cat(_T42);}s= _T41;
Cyc_Absynpp_inside_function_type= save_ift;_T43= s;
return _T43;_TLBD: _T44= tms;_T45= _T44->tl;_T46= 
# 921
Cyc_Absynpp_next_is_pointer(_T45);if(!_T46)goto _TLC1;{struct Cyc_PP_Doc*_TDD[2];
({__typeof__(Cyc_Absynpp_callconv2doc(atts))_TDE=Cyc_Absynpp_callconv2doc(atts);_TDD[0]= _TDE;});_TDD[1]= rest;_T48= _tag_fat(_TDD,sizeof(struct Cyc_PP_Doc*),2);_T47= Cyc_PP_cat(_T48);}s= _T47;
Cyc_Absynpp_inside_function_type= save_ift;_T49= s;
return _T49;_TLC1:
# 926
 Cyc_Absynpp_inside_function_type= save_ift;_T4A= rest;
return _T4A;;}case 4:{struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*_TDD=(struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*)_TD3;_TDC= _TDD->f1;_TDA= _TDD->f2;_TD9= _TDD->f3;}{struct Cyc_List_List*ts=_TDC;uintptr_t loc=_TDA;intptr_t print_kinds=_TD9;_T4B= tms;_T4C= _T4B->tl;_T4D= 
# 931
Cyc_Absynpp_next_is_pointer(_T4C);if(!_T4D)goto _TLC3;
rest= p_rest;goto _TLC4;_TLC3: _TLC4: _T4E= print_kinds;
if(!_T4E)goto _TLC5;{struct Cyc_PP_Doc*_TDD[2];
_TDD[0]= rest;({__typeof__(Cyc_Absynpp_ktvars2doc(ts))_TDE=Cyc_Absynpp_ktvars2doc(ts);_TDD[1]= _TDE;});_T50= _tag_fat(_TDD,sizeof(struct Cyc_PP_Doc*),2);_T4F= Cyc_PP_cat(_T50);}s= _T4F;
Cyc_Absynpp_inside_function_type= save_ift;_T51= s;
return _T51;_TLC5:{struct Cyc_PP_Doc*_TDD[2];
# 938
_TDD[0]= rest;({__typeof__(Cyc_Absynpp_tvars2doc(ts))_TDE=Cyc_Absynpp_tvars2doc(ts);_TDD[1]= _TDE;});_T53= _tag_fat(_TDD,sizeof(struct Cyc_PP_Doc*),2);_T52= Cyc_PP_cat(_T53);}s= _T52;
Cyc_Absynpp_inside_function_type= save_ift;_T54= s;
return _T54;}default:{struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*_TDD=(struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*)_TD3;_T55= _TDD->f1;_TDC= _T55.eff;_T56= _TDD->f1;_TDB= _T56.nullable;_T57= _TDD->f1;_TD8= _T57.bounds;_T58= _TDD->f1;_TD7= _T58.zero_term;_T59= _TDD->f1;_TD6= _T59.autoreleased;_T5A= _TDD->f1;_TD5= _T5A.aqual;_TD4= _TDD->f2;}{void*rgn=_TDC;void*nullable=_TDB;void*bd=_TD8;void*zt=_TD7;void*rel=_TD6;void*aq=_TD5;struct Cyc_Absyn_Tqual tq2=_TD4;
# 944
struct Cyc_PP_Doc*ptr;
struct Cyc_PP_Doc*mt=Cyc_PP_nil_doc();
struct Cyc_PP_Doc*aqd=mt;
struct Cyc_PP_Doc*ztd=mt;
struct Cyc_PP_Doc*reld=mt;
struct Cyc_PP_Doc*rgd=mt;
struct Cyc_PP_Doc*tqd=Cyc_Absynpp_tqual2doc(tq2);{
void*_TDD=Cyc_Absyn_compress(bd);void*_TDE;_T5B= (int*)_TDD;_T5C= *_T5B;if(_T5C!=0)goto _TLC7;_T5D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDD;_T5E= _T5D->f1;_T5F= (int*)_T5E;_T60= *_T5F;switch(_T60){case 14:
# 953
 ptr= Cyc_Absynpp_question();goto _LL17;case 13: _T61= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDD;_T62= _T61->f2;if(_T62==0)goto _TLCA;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TDF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDD;_T63= _TDF->f2;{struct Cyc_List_List _TE0=*_T63;_T64= _TE0.hd;_TDE= (void*)_T64;}}{void*targ=_TDE;{struct Cyc_Absyn_Exp*_TDF;_T65= targ;_T66= (int*)_T65;_T67= *_T66;if(_T67!=9)goto _TLCC;_T68= targ;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TE0=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T68;_TDF= _TE0->f1;}{struct Cyc_Absyn_Exp*e=_TDF;_T6A= (intptr_t)1;_T6B= nullable;_T6C= 
# 958
Cyc_Absyn_type2bool(_T6A,_T6B);if(!_T6C)goto _TLCE;_T69= _tag_fat("*",sizeof(char),2U);goto _TLCF;_TLCE: _T69= _tag_fat("@",sizeof(char),2U);_TLCF: ptr= Cyc_PP_text(_T69);{
struct _tuple15 _TE0=Cyc_Evexp_eval_const_uint_exp(e);intptr_t _TE1;unsigned _TE2;_TE2= _TE0.f0;_TE1= _TE0.f1;{unsigned val=_TE2;intptr_t known=_TE1;_T6D= known;
if(_T6D)goto _TLD3;else{goto _TLD2;}_TLD3: if(val!=1U)goto _TLD2;else{goto _TLD0;}
_TLD2:{struct Cyc_PP_Doc*_TE3[4];_TE3[0]= ptr;({__typeof__(Cyc_Absynpp_lb())_TE4=Cyc_Absynpp_lb();_TE3[1]= _TE4;});({__typeof__(Cyc_Absynpp_exp2doc(e))_TE4=Cyc_Absynpp_exp2doc(e);_TE3[2]= _TE4;});({__typeof__(Cyc_Absynpp_rb())_TE4=Cyc_Absynpp_rb();_TE3[3]= _TE4;});_T6F= _tag_fat(_TE3,sizeof(struct Cyc_PP_Doc*),4);_T6E= Cyc_PP_cat(_T6F);}ptr= _T6E;goto _TLD1;_TLD0: _TLD1: goto _LL1E;}}}_TLCC: _T71= (intptr_t)1;_T72= nullable;_T73= 
# 964
Cyc_Absyn_type2bool(_T71,_T72);if(!_T73)goto _TLD4;_T70= _tag_fat("*",sizeof(char),2U);goto _TLD5;_TLD4: _T70= _tag_fat("@",sizeof(char),2U);_TLD5: ptr= Cyc_PP_text(_T70);{struct Cyc_PP_Doc*_TE0[4];
_TE0[0]= ptr;({__typeof__(Cyc_Absynpp_lb())_TE1=Cyc_Absynpp_lb();_TE0[1]= _TE1;});_T75= Cyc_Absyn_compress(targ);({__typeof__(Cyc_Absynpp_typ2doc(_T75))_TE1=Cyc_Absynpp_typ2doc(_T75);_TE0[2]= _TE1;});({__typeof__(Cyc_Absynpp_rb())_TE1=Cyc_Absynpp_rb();_TE0[3]= _TE1;});_T76= _tag_fat(_TE0,sizeof(struct Cyc_PP_Doc*),4);_T74= Cyc_PP_cat(_T76);}ptr= _T74;goto _LL1E;_LL1E:;}goto _LL17;}_TLCA: goto _LL1C;default: goto _LL1C;}goto _TLC8;_TLC7: _LL1C: _T78= (intptr_t)1;_T79= nullable;_T7A= 
# 970
Cyc_Absyn_type2bool(_T78,_T79);if(!_T7A)goto _TLD6;_T77= _tag_fat("*",sizeof(char),2U);goto _TLD7;_TLD6: _T77= _tag_fat("@",sizeof(char),2U);_TLD7: ptr= Cyc_PP_text(_T77);{struct Cyc_PP_Doc*_TDF[4];
_TDF[0]= ptr;({__typeof__(Cyc_Absynpp_lb())_TE0=Cyc_Absynpp_lb();_TDF[1]= _TE0;});({__typeof__(Cyc_Absynpp_typ2doc(bd))_TE0=Cyc_Absynpp_typ2doc(bd);_TDF[2]= _TE0;});({__typeof__(Cyc_Absynpp_rb())_TE0=Cyc_Absynpp_rb();_TDF[3]= _TE0;});_T7C= _tag_fat(_TDF,sizeof(struct Cyc_PP_Doc*),4);_T7B= Cyc_PP_cat(_T7C);}ptr= _T7B;goto _LL17;_TLC8: _LL17:;}_T7D= Cyc_Absynpp_print_zeroterm;
# 974
if(!_T7D)goto _TLD8;{
void*_TDD=Cyc_Absyn_compress(aq);struct Cyc_List_List*_TDE;enum Cyc_Absyn_AliasQualVal _TDF;_T7E= (int*)_TDD;_T7F= *_T7E;switch(_T7F){case 0: _T80= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDD;_T81= _T80->f1;_T82= (int*)_T81;_T83= *_T82;switch(_T83){case 16:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE0=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDD;_T84= _TE0->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_TE1=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T84;_TDF= _TE1->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_TDF;_T85= aqv;if(_T85!=Cyc_Absyn_Aliasable_qual)goto _TLDC;goto _LL2F;_TLDC:{struct Cyc_PP_Doc*_TE0[3];_T87= 
# 981
_tag_fat("@aqual(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T87))_TE1=Cyc_PP_text(_T87);_TE0[0]= _TE1;});({__typeof__(Cyc_Absynpp_aqual_val2doc(aqv))_TE1=Cyc_Absynpp_aqual_val2doc(aqv);_TE0[1]= _TE1;});_T88= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T88))_TE1=Cyc_PP_text(_T88);_TE0[2]= _TE1;});_T89= _tag_fat(_TE0,sizeof(struct Cyc_PP_Doc*),3);_T86= Cyc_PP_cat(_T89);}aqd= _T86;goto _LL2F;_LL2F: goto _LL26;}case 17:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE0=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDD;_TDE= _TE0->f2;}{struct Cyc_List_List*tv=_TDE;_T8A= Cyc_Absynpp_gen_clean_cyclone;
# 986
if(!_T8A)goto _TLDE;_T8B= 
_check_null(tv);_T8C= _T8B->hd;{void*_TE0=Cyc_Absyn_compress(_T8C);_T8D= (int*)_TE0;_T8E= *_T8D;if(_T8E!=1)goto _TLE0;goto _LL34;_TLE0:{struct Cyc_PP_Doc*_TE1[3];_T90= 
# 991
_tag_fat("@aqual(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T90))_TE2=Cyc_PP_text(_T90);_TE1[0]= _TE2;});_T91= tv;_T92= _T91->hd;_T93= Cyc_Absyn_compress(_T92);({__typeof__(Cyc_Absynpp_typ2doc(_T93))_TE2=Cyc_Absynpp_typ2doc(_T93);_TE1[1]= _TE2;});_T94= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T94))_TE2=Cyc_PP_text(_T94);_TE1[2]= _TE2;});_T95= _tag_fat(_TE1,sizeof(struct Cyc_PP_Doc*),3);_T8F= Cyc_PP_cat(_T95);}aqd= _T8F;goto _LL34;_LL34:;}goto _TLDF;
# 995
_TLDE:{struct Cyc_PP_Doc*_TE0[3];_T97= _tag_fat("@aqual(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T97))_TE1=Cyc_PP_text(_T97);_TE0[0]= _TE1;});_T98= _check_null(tv);_T99= _T98->hd;_T9A= Cyc_Absyn_compress(_T99);({__typeof__(Cyc_Absynpp_typ2doc(_T9A))_TE1=Cyc_Absynpp_typ2doc(_T9A);_TE0[1]= _TE1;});_T9B= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T9B))_TE1=Cyc_PP_text(_T9B);_TE0[2]= _TE1;});_T9C= _tag_fat(_TE0,sizeof(struct Cyc_PP_Doc*),3);_T96= Cyc_PP_cat(_T9C);}aqd= _T96;_TLDF: goto _LL26;}default: goto _LL2D;};case 1: _T9D= Cyc_Absynpp_gen_clean_cyclone;
# 998
if(_T9D)goto _TLE2;else{goto _TLE4;}
_TLE4:{struct Cyc_PP_Doc*_TE0[3];_T9F= _tag_fat("@aqual(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T9F))_TE1=Cyc_PP_text(_T9F);_TE0[0]= _TE1;});({__typeof__(Cyc_Absynpp_typ2doc(aq))_TE1=Cyc_Absynpp_typ2doc(aq);_TE0[1]= _TE1;});_TA0= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TA0))_TE1=Cyc_PP_text(_TA0);_TE0[2]= _TE1;});_TA1= _tag_fat(_TE0,sizeof(struct Cyc_PP_Doc*),3);_T9E= Cyc_PP_cat(_TA1);}aqd= _T9E;goto _TLE3;_TLE2: _TLE3: goto _LL26;default: _LL2D:{struct Cyc_Warn_String_Warn_Warg_struct _TE0;_TE0.tag= 0;
# 1008
({__typeof__(_tag_fat("unexpected alias qualifier",sizeof(char),27U))_TE1=_tag_fat("unexpected alias qualifier",sizeof(char),27U);_TE0.f1= _TE1;});_TA2= _TE0;}{struct Cyc_Warn_String_Warn_Warg_struct _TE0=_TA2;{struct Cyc_Warn_Typ_Warn_Warg_struct _TE1;_TE1.tag= 2;_TE1.f1= aq;_TA3= _TE1;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TE1=_TA3;void*_TE2[2];_TE2[0]= & _TE0;_TE2[1]= & _TE1;_TA4= _tag_fat(_TE2,sizeof(void*),2);Cyc_Warn_impos2(_TA4);}}}_LL26:;}_TA5= Cyc_Absynpp_gen_clean_cyclone;
# 1010
if(_TA5)goto _TLE7;else{goto _TLE8;}_TLE8: _TA6= is_char_ptr;if(_TA6)goto _TLE5;else{goto _TLE7;}_TLE7: _TA7= (intptr_t)0;_TA8= zt;_TA9= Cyc_Absyn_type2bool(_TA7,_TA8);if(!_TA9)goto _TLE5;_TAA= 
_tag_fat("@zeroterm",sizeof(char),10U);ztd= Cyc_PP_text(_TAA);goto _TLE6;
_TLE5: _TAB= Cyc_Absynpp_gen_clean_cyclone;if(_TAB)goto _TLEB;else{goto _TLEC;}_TLEC: _TAC= is_char_ptr;if(_TAC)goto _TLEB;else{goto _TLE9;}_TLEB: _TAD= (intptr_t)0;_TAE= zt;_TAF= Cyc_Absyn_type2bool(_TAD,_TAE);if(_TAF)goto _TLE9;else{goto _TLED;}
_TLED: _TB0= _tag_fat("@nozeroterm",sizeof(char),12U);ztd= Cyc_PP_text(_TB0);goto _TLEA;_TLE9: _TLEA: _TLE6: _TB1= (intptr_t)0;_TB2= rel;_TB3= 
Cyc_Absyn_type2bool(_TB1,_TB2);if(!_TB3)goto _TLEE;_TB4= 
_tag_fat("@autoreleased",sizeof(char),14U);reld= Cyc_PP_text(_TB4);goto _TLEF;_TLEE: _TLEF: goto _TLD9;_TLD8: _TLD9: {
# 1017
intptr_t was_evar=(intptr_t)0;_TB5= Cyc_Absynpp_gen_clean_cyclone;
if(!_TB5)goto _TLF0;_TB6= Cyc_Absynpp_inside_function_type;if(_TB6)goto _TLF0;else{goto _TLF2;}
# 1020
_TLF2: _TB7= rgn;_TB8= (int*)_TB7;_TB9= *_TB8;if(_TB9!=1)goto _TLF3;
# 1023
was_evar= (intptr_t)1;goto _LL39;_TLF3: goto _LL39;_LL39: goto _TLF1;_TLF0: _TLF1:{
# 1029
void*_TDD=Cyc_Absyn_compress(rgn);_TBA= (int*)_TDD;_TBB= *_TBA;switch(_TBB){case 0: _TBC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDD;_TBD= _TBC->f1;_TBE= (int*)_TBD;_TBF= *_TBE;if(_TBF!=6)goto _TLF6;_TC0= Cyc_Flags_interproc;
# 1031
if(!_TC0)goto _TLF8;_TC1= Cyc_Flags_no_merge;if(!_TC1)goto _TLF8;_TC2= 
_tag_fat("`H",sizeof(char),3U);rgd= Cyc_PP_text(_TC2);goto _TLF9;_TLF8: _TLF9: goto _LL3E;_TLF6: goto _LL43;case 1: _TC3= Cyc_Absynpp_print_for_cycdoc;if(_TC3)goto _TLFC;else{goto _TLFD;}_TLFD: _TC4= Cyc_Absynpp_gen_clean_cyclone;if(_TC4)goto _TLFC;else{goto _TLFA;}_TLFC: goto _LL3E;_TLFA: goto _LL43;default: _LL43: _TC5= was_evar;
# 1037
if(_TC5)goto _TLFE;else{goto _TL100;}
# 1040
_TL100:{const struct _CycFn*_TDE=Cyc_Absynpp_rgn2doc;_TC7= _TDE->call;_TC8= (void*(*)(const struct _CycFn*self,void*))_TC7;_TC9= _TC8(_TDE,rgn);_TC6= (struct Cyc_PP_Doc*)_TC9;}rgd= _TC6;goto _TLFF;_TLFE: _TLFF:;}_LL3E:;}
# 1042
if(reld==mt)goto _TL101;if(ztd==mt)goto _TL101;_TCB= _tag_fat(" ",sizeof(char),2U);_TCA= Cyc_PP_text(_TCB);goto _TL102;_TL101: _TCA= mt;_TL102: {struct Cyc_PP_Doc*spacer0=_TCA;
if(tqd==mt)goto _TL103;if(ztd!=mt)goto _TL105;else{goto _TL107;}_TL107: if(rgd!=mt)goto _TL105;else{goto _TL106;}_TL106: if(reld!=mt)goto _TL105;else{goto _TL103;}_TL105: _TCD= _tag_fat(" ",sizeof(char),2U);_TCC= Cyc_PP_text(_TCD);goto _TL104;_TL103: _TCC= mt;_TL104: {struct Cyc_PP_Doc*spacer1=_TCC;
if(rest==mt)goto _TL108;_TCF= _tag_fat(" ",sizeof(char),2U);_TCE= Cyc_PP_text(_TCF);goto _TL109;_TL108: _TCE= mt;_TL109: {struct Cyc_PP_Doc*spacer2=_TCE;{struct Cyc_PP_Doc*_TDD[10];
_TDD[0]= ptr;_TDD[1]= aqd;_TDD[2]= ztd;_TDD[3]= spacer0;_TDD[4]= reld;_TDD[5]= rgd;_TDD[6]= spacer1;_TDD[7]= tqd;_TDD[8]= spacer2;_TDD[9]= rest;_TD1= _tag_fat(_TDD,sizeof(struct Cyc_PP_Doc*),10);_TD0= Cyc_PP_cat(_TD1);}s= _TD0;
Cyc_Absynpp_inside_function_type= save_ift;_TD2= s;
return _TD2;}}}}}};}}}}}
# 1051
static void Cyc_Absynpp_effects2docs(struct Cyc_List_List**rgions,struct Cyc_List_List**effects,void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;struct Cyc_List_List**_T6;struct Cyc_List_List**_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List**_TB;struct Cyc_List_List*_TC;struct Cyc_List_List**_TD;
void*_TE=Cyc_Absyn_compress(t);struct Cyc_List_List*_TF;_T0= (int*)_TE;_T1= *_T0;if(_T1!=0)goto _TL10A;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=9)goto _TL10C;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_TF= _T10->f2;}{struct Cyc_List_List*ts=_TF;
# 1059
_TL111: if(ts!=0)goto _TL10F;else{goto _TL110;}
_TL10F: _T6= rgions;_T7= effects;_T8= ts;_T9= _T8->hd;Cyc_Absynpp_effects2docs(_T6,_T7,_T9);_TA= ts;
# 1059
ts= _TA->tl;goto _TL111;_TL110: goto _LL0;}_TL10C: goto _LL3;_TL10A: _LL3: _TB= effects;{struct Cyc_List_List*_T10=_cycalloc(sizeof(struct Cyc_List_List));
# 1063
({__typeof__(Cyc_Absynpp_typ2doc(t))_T11=Cyc_Absynpp_typ2doc(t);_T10->hd= _T11;});_TD= effects;_T10->tl= *_TD;_TC= (struct Cyc_List_List*)_T10;}*_TB= _TC;goto _LL0;_LL0:;}
# 1068
struct Cyc_PP_Doc*Cyc_Absynpp_eff2doc(void*t){struct Cyc_List_List**_T0;struct Cyc_List_List**_T1;void*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_List_List*_T6;struct Cyc_PP_Doc*_T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_PP_Doc*_T10;
struct Cyc_List_List*rgions=0;struct Cyc_List_List*effects=0;_T0= & rgions;_T1= & effects;_T2= t;
Cyc_Absynpp_effects2docs(_T0,_T1,_T2);
rgions= Cyc_List_imp_rev(rgions);
effects= Cyc_List_imp_rev(effects);
if(rgions!=0)goto _TL112;if(effects==0)goto _TL112;_T3= 
_tag_fat("",sizeof(char),1U);_T4= _tag_fat("",sizeof(char),1U);_T5= _tag_fat("+",sizeof(char),2U);_T6= effects;_T7= Cyc_PP_group(_T3,_T4,_T5,_T6);return _T7;_TL112: _T8= 
_tag_fat(",",sizeof(char),2U);_T9= rgions;{struct Cyc_PP_Doc*doc1=Cyc_Absynpp_group_braces(_T8,_T9);_TA= 
_tag_fat("",sizeof(char),1U);_TB= _tag_fat("",sizeof(char),1U);_TC= _tag_fat("+",sizeof(char),2U);_TD= effects;{struct Cyc_List_List*_T11=_cycalloc(sizeof(struct Cyc_List_List));_T11->hd= doc1;_T11->tl= 0;_TE= (struct Cyc_List_List*)_T11;}_TF= Cyc_List_imp_append(_TD,_TE);_T10= Cyc_PP_group(_TA,_TB,_TC,_TF);return _T10;}}
# 1079
struct Cyc_PP_Doc*Cyc_Absynpp_aggr_kind2doc(enum Cyc_Absyn_AggrKind k){struct Cyc_PP_Doc*_T0;enum Cyc_Absyn_AggrKind _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T1= k;_T2= (int)_T1;if(_T2!=0)goto _TL114;_T3= _tag_fat("struct ",sizeof(char),8U);_T0= Cyc_PP_text(_T3);goto _TL115;_TL114: _T4= _tag_fat("union ",sizeof(char),7U);_T0= Cyc_PP_text(_T4);_TL115: return _T0;}
# 1081
static struct _tuple20*Cyc_Absynpp_aggrfield2arg(struct Cyc_Absyn_Aggrfield*f){struct _tuple20*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;{struct _tuple20*_T3=_cycalloc(sizeof(struct _tuple20));_T1= f;_T3->f0= _T1->tq;_T2= f;_T3->f1= _T2->type;_T0= (struct _tuple20*)_T3;}return _T0;}static struct _tuple20*Cyc_Absynpp_aggrfield2arg(struct Cyc_Absyn_Aggrfield*);static void*Cyc_Absynpp_aggrfield2arg__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_aggrfield2arg((struct Cyc_Absyn_Aggrfield*)a0);}static const struct _CycFn Cyc_Absynpp_aggrfield2arg__fn={(void(*)(void))Cyc_Absynpp_aggrfield2arg__entry,(void(*)(void))Cyc_Absynpp_aggrfield2arg};
# 1084
struct Cyc_PP_Doc*Cyc_Absynpp_ntyp2doc(void*t){void*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct Cyc_PP_Doc*_T5;struct Cyc_PP_Doc*_T6;void*_T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;unsigned _TB;struct _fat_ptr _TC;struct Cyc_PP_Doc*_TD;void*_TE;void*_TF;union Cyc_Absyn_DatatypeInfo _T10;struct _union_DatatypeInfo_UnknownDatatype _T11;unsigned _T12;union Cyc_Absyn_DatatypeInfo _T13;struct _union_DatatypeInfo_UnknownDatatype _T14;struct Cyc_Absyn_UnknownDatatypeInfo _T15;union Cyc_Absyn_DatatypeInfo _T16;struct _union_DatatypeInfo_UnknownDatatype _T17;struct Cyc_Absyn_UnknownDatatypeInfo _T18;union Cyc_Absyn_DatatypeInfo _T19;struct _union_DatatypeInfo_KnownDatatype _T1A;struct Cyc_Absyn_Datatypedecl**_T1B;struct _fat_ptr _T1C;struct Cyc_PP_Doc*_T1D;intptr_t _T1E;struct _fat_ptr _T1F;struct Cyc_PP_Doc*_T20;struct _fat_ptr _T21;void*_T22;void*_T23;union Cyc_Absyn_DatatypeFieldInfo _T24;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T25;unsigned _T26;union Cyc_Absyn_DatatypeFieldInfo _T27;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T28;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T29;union Cyc_Absyn_DatatypeFieldInfo _T2A;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T2B;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T2C;union Cyc_Absyn_DatatypeFieldInfo _T2D;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T2E;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T2F;union Cyc_Absyn_DatatypeFieldInfo _T30;struct _union_DatatypeFieldInfo_KnownDatatypefield _T31;struct _tuple2 _T32;struct Cyc_Absyn_Datatypedecl*_T33;union Cyc_Absyn_DatatypeFieldInfo _T34;struct _union_DatatypeFieldInfo_KnownDatatypefield _T35;struct _tuple2 _T36;struct Cyc_Absyn_Datatypefield*_T37;struct _fat_ptr _T38;intptr_t _T39;struct Cyc_PP_Doc*_T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;void*_T3D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3E;void*_T3F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T40;enum Cyc_Absyn_Size_of _T41;void*_T42;void*_T43;intptr_t _T44;struct _fat_ptr _T45;enum Cyc_Absyn_Sign _T46;int _T47;struct Cyc_PP_Doc*_T48;struct _fat_ptr _T49;enum Cyc_Absyn_Sign _T4A;int _T4B;struct Cyc_PP_Doc*_T4C;void*_T4D;void*_T4E;enum Cyc_Absyn_Sign _T4F;int _T50;enum Cyc_Absyn_Size_of _T51;int _T52;enum Cyc_Absyn_Sign _T53;int _T54;enum Cyc_Flags_C_Compilers _T55;struct _fat_ptr _T56;struct Cyc_String_pa_PrintArg_struct _T57;struct Cyc_String_pa_PrintArg_struct _T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct Cyc_PP_Doc*_T5B;void*_T5C;void*_T5D;int _T5E;int _T5F;struct _fat_ptr _T60;struct Cyc_PP_Doc*_T61;struct _fat_ptr _T62;struct Cyc_PP_Doc*_T63;struct _fat_ptr _T64;struct Cyc_PP_Doc*_T65;void*_T66;struct Cyc_PP_Doc*_T67;struct _fat_ptr _T68;struct Cyc_List_List*_T69;void*_T6A;struct _fat_ptr _T6B;void*_T6C;void*_T6D;struct Cyc_PP_Doc*_T6E;struct _fat_ptr _T6F;void*_T70;void*_T71;struct Cyc_PP_Doc*_T72;struct _fat_ptr _T73;struct Cyc_PP_Doc*_T74;struct _fat_ptr _T75;void*_T76;void*_T77;struct Cyc_PP_Doc*_T78;struct _fat_ptr _T79;struct _fat_ptr _T7A;void*_T7B;void*_T7C;struct Cyc_PP_Doc*_T7D;void*_T7E;struct Cyc_PP_Doc*_T7F;struct _fat_ptr _T80;struct Cyc_PP_Doc*_T81;void(*_T82)(void);void*(*_T83)(const struct _CycFn*self,void*);struct Cyc_List_List*_T84;void*_T85;void*_T86;struct _fat_ptr _T87;struct _fat_ptr _T88;void*_T89;struct Cyc_PP_Doc*_T8A;struct _fat_ptr _T8B;struct Cyc_List_List*_T8C;void*_T8D;struct _fat_ptr _T8E;struct _fat_ptr _T8F;void*_T90;struct Cyc_List_List*_T91;void*_T92;struct Cyc_PP_Doc*_T93;void*_T94;struct Cyc_PP_Doc*_T95;struct _fat_ptr _T96;struct Cyc_List_List*_T97;void*_T98;struct _fat_ptr _T99;struct _fat_ptr _T9A;void*_T9B;struct Cyc_PP_Doc*_T9C;struct _fat_ptr _T9D;struct Cyc_List_List*_T9E;void*_T9F;struct _fat_ptr _TA0;struct _fat_ptr _TA1;struct _fat_ptr _TA2;struct Cyc_PP_Doc*_TA3;struct _fat_ptr _TA4;struct Cyc_PP_Doc*_TA5;struct _fat_ptr _TA6;struct Cyc_PP_Doc*_TA7;struct Cyc_PP_Doc*_TA8;void*_TA9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAA;struct Cyc_List_List*_TAB;void*_TAC;struct Cyc_List_List*_TAD;void*_TAE;struct Cyc_PP_Doc*_TAF;struct _fat_ptr _TB0;struct _fat_ptr _TB1;struct _fat_ptr _TB2;struct Cyc_PP_Doc*_TB3;void*_TB4;void*_TB5;struct Cyc_PP_Doc*_TB6;void*_TB7;struct Cyc_PP_Doc*_TB8;struct _fat_ptr _TB9;struct Cyc_List_List*_TBA;void*_TBB;struct _fat_ptr _TBC;struct _fat_ptr _TBD;struct _fat_ptr _TBE;struct Cyc_PP_Doc*_TBF;struct _fat_ptr _TC0;struct Cyc_PP_Doc*_TC1;struct _fat_ptr _TC2;struct Cyc_PP_Doc*_TC3;void*_TC4;void*_TC5;struct _fat_ptr _TC6;struct Cyc_Core_Opt*_TC7;void*_TC8;struct Cyc_Absyn_Kind*_TC9;const char*_TCA;uintptr_t _TCB;struct _fat_ptr _TCC;struct Cyc_String_pa_PrintArg_struct _TCD;struct Cyc_String_pa_PrintArg_struct _TCE;struct _fat_ptr _TCF;void*_TD0;void*_TD1;unsigned _TD2;struct _fat_ptr _TD3;struct _fat_ptr _TD4;struct Cyc_PP_Doc*_TD5;struct _fat_ptr _TD6;struct Cyc_String_pa_PrintArg_struct _TD7;struct Cyc_Int_pa_PrintArg_struct _TD8;struct _fat_ptr _TD9;struct _fat_ptr _TDA;struct Cyc_PP_Doc*_TDB;void*_TDC;void*_TDD;struct Cyc_PP_Doc*_TDE;intptr_t _TDF;struct Cyc_PP_Doc*_TE0;struct _fat_ptr _TE1;struct Cyc_Core_Opt*_TE2;void*_TE3;struct Cyc_Absyn_Kind*_TE4;struct _fat_ptr _TE5;struct Cyc_String_pa_PrintArg_struct _TE6;struct Cyc_Int_pa_PrintArg_struct _TE7;struct _fat_ptr _TE8;struct _fat_ptr _TE9;struct Cyc_PP_Doc*_TEA;void*_TEB;intptr_t _TEC;struct Cyc_PP_Doc*_TED;struct _fat_ptr _TEE;struct Cyc_Absyn_Tvar*_TEF;void*_TF0;struct _fat_ptr _TF1;struct Cyc_PP_Doc*_TF2;void*_TF3;intptr_t _TF4;struct Cyc_PP_Doc*_TF5;const struct _CycFn*_TF6;struct Cyc_List_List*_TF7;struct Cyc_List_List*_TF8;struct _fat_ptr _TF9;struct Cyc_PP_Doc*_TFA;struct Cyc_PP_Doc*_TFB;struct _fat_ptr _TFC;void*_TFD;struct Cyc_PP_Doc*_TFE;struct _fat_ptr _TFF;struct _fat_ptr _T100;struct _fat_ptr _T101;void*_T102;struct Cyc_PP_Doc*_T103;struct _fat_ptr _T104;struct _fat_ptr _T105;struct _fat_ptr _T106;void*_T107;struct Cyc_PP_Doc*_T108;struct _fat_ptr _T109;void*_T10A;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T10B;struct Cyc_Absyn_TypeDecl*_T10C;struct Cyc_Absyn_TypeDecl*_T10D;void*_T10E;int*_T10F;unsigned _T110;void*_T111;struct Cyc_Absyn_TypeDecl*_T112;void*_T113;struct Cyc_PP_Doc*_T114;void*_T115;struct Cyc_Absyn_TypeDecl*_T116;void*_T117;struct Cyc_PP_Doc*_T118;void*_T119;struct Cyc_Absyn_TypeDecl*_T11A;void*_T11B;struct Cyc_PP_Doc*_T11C;void*_T11D;struct Cyc_PP_Doc*_T11E;struct _fat_ptr _T11F;struct _fat_ptr _T120;struct Cyc_Absyn_Vardecl*_T121;intptr_t _T122;struct _fat_ptr _T123;struct _fat_ptr _T124;struct _fat_ptr _T125;struct Cyc_Absyn_Vardecl*_T126;struct Cyc_Absyn_Datatypedecl*_T127;struct Cyc_Absyn_Enumdecl*_T128;struct Cyc_Absyn_Aggrdecl*_T129;struct Cyc_Absyn_Typedefdecl*_T12A;struct _tuple1*_T12B;struct Cyc_Absyn_Exp*_T12C;struct Cyc_List_List*_T12D;intptr_t _T12E;enum Cyc_Absyn_AggrKind _T12F;struct Cyc_Absyn_Tvar*_T130;struct Cyc_Core_Opt*_T131;const char*_T132;struct Cyc_Core_Opt*_T133;enum Cyc_Absyn_AliasQualVal _T134;struct _fat_ptr _T135;union Cyc_Absyn_AggrInfo _T136;int _T137;enum Cyc_Absyn_Size_of _T138;enum Cyc_Absyn_Sign _T139;union Cyc_Absyn_DatatypeFieldInfo _T13A;void*_T13B;union Cyc_Absyn_DatatypeInfo _T13C;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 5: _T3= 
# 1088
_tag_fat("[[[array]]]",sizeof(char),12U);_T4= Cyc_PP_text(_T3);return _T4;case 6: _T5= 
# 1090
Cyc_PP_nil_doc();return _T5;case 4: _T6= 
# 1092
Cyc_PP_nil_doc();return _T6;case 0: _T7= t;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 0: _TC= 
# 1095
_tag_fat("void",sizeof(char),5U);_TD= Cyc_PP_text(_TC);return _TD;case 22: _TE= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_TF= _T13D->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T13E=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TF;_T13C= _T13E->f1;}_T13B= _T13D->f2;}{union Cyc_Absyn_DatatypeInfo tu_info=_T13C;struct Cyc_List_List*ts=_T13B;intptr_t _T13D;struct _tuple1*_T13E;_T10= tu_info;_T11= _T10.UnknownDatatype;_T12= _T11.tag;if(_T12!=1)goto _TL118;_T13= tu_info;_T14= _T13.UnknownDatatype;_T15= _T14.val;_T13E= _T15.name;_T16= tu_info;_T17= _T16.UnknownDatatype;_T18= _T17.val;_T13D= _T18.is_extensible;{struct _tuple1*n=_T13E;intptr_t is_x=_T13D;_T13E= n;_T13D= is_x;goto _LL57;}_TL118: _T19= tu_info;_T1A= _T19.KnownDatatype;_T1B= _T1A.val;{struct Cyc_Absyn_Datatypedecl*_T13F=*_T1B;struct Cyc_Absyn_Datatypedecl _T140=*_T13F;_T13E= _T140.name;_T13D= _T140.is_extensible;}_LL57:{struct _tuple1*n=_T13E;intptr_t is_x=_T13D;_T1C= 
# 1130
_tag_fat("datatype ",sizeof(char),10U);{struct Cyc_PP_Doc*kw=Cyc_PP_text(_T1C);_T1E= is_x;
if(!_T1E)goto _TL11A;_T1F= _tag_fat("@extensible ",sizeof(char),13U);_T1D= Cyc_PP_text(_T1F);goto _TL11B;_TL11A: _T1D= Cyc_PP_nil_doc();_TL11B: {struct Cyc_PP_Doc*ext=_T1D;{struct Cyc_PP_Doc*_T13F[4];
_T13F[0]= ext;_T13F[1]= kw;({__typeof__(Cyc_Absynpp_qvar2doc(n))_T140=Cyc_Absynpp_qvar2doc(n);_T13F[2]= _T140;});({__typeof__(Cyc_Absynpp_tps2doc(ts))_T140=Cyc_Absynpp_tps2doc(ts);_T13F[3]= _T140;});_T21= _tag_fat(_T13F,sizeof(struct Cyc_PP_Doc*),4);_T20= Cyc_PP_cat(_T21);}return _T20;}}};}case 23: _T22= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T22;_T23= _T13D->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T13E=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T23;_T13A= _T13E->f1;}_T13B= _T13D->f2;}{union Cyc_Absyn_DatatypeFieldInfo tuf_info=_T13A;struct Cyc_List_List*ts=_T13B;intptr_t _T13D;struct _tuple1*_T13E;struct _tuple1*_T13F;_T24= tuf_info;_T25= _T24.UnknownDatatypefield;_T26= _T25.tag;if(_T26!=1)goto _TL11C;_T27= tuf_info;_T28= _T27.UnknownDatatypefield;_T29= _T28.val;_T13F= _T29.datatype_name;_T2A= tuf_info;_T2B= _T2A.UnknownDatatypefield;_T2C= _T2B.val;_T13E= _T2C.field_name;_T2D= tuf_info;_T2E= _T2D.UnknownDatatypefield;_T2F= _T2E.val;_T13D= _T2F.is_extensible;{struct _tuple1*tname=_T13F;struct _tuple1*fname=_T13E;intptr_t is_x=_T13D;_T13F= tname;_T13D= is_x;_T13E= fname;goto _LL5C;}_TL11C: _T30= tuf_info;_T31= _T30.KnownDatatypefield;_T32= _T31.val;_T33= _T32.f0;{struct Cyc_Absyn_Datatypedecl _T140=*_T33;_T13F= _T140.name;_T13D= _T140.is_extensible;}_T34= tuf_info;_T35= _T34.KnownDatatypefield;_T36= _T35.val;_T37= _T36.f1;{struct Cyc_Absyn_Datatypefield _T140=*_T37;_T13E= _T140.name;}_LL5C:{struct _tuple1*tname=_T13F;intptr_t is_x=_T13D;struct _tuple1*fname=_T13E;_T39= is_x;
# 1140
if(!_T39)goto _TL11E;_T38= _tag_fat("@extensible datatype ",sizeof(char),22U);goto _TL11F;_TL11E: _T38= _tag_fat("datatype ",sizeof(char),10U);_TL11F: {struct Cyc_PP_Doc*kw=Cyc_PP_text(_T38);{struct Cyc_PP_Doc*_T140[4];
_T140[0]= kw;({__typeof__(Cyc_Absynpp_qvar2doc(tname))_T141=Cyc_Absynpp_qvar2doc(tname);_T140[1]= _T141;});_T3B= _tag_fat(".",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3B))_T141=Cyc_PP_text(_T3B);_T140[2]= _T141;});({__typeof__(Cyc_Absynpp_qvar2doc(fname))_T141=Cyc_Absynpp_qvar2doc(fname);_T140[3]= _T141;});_T3C= _tag_fat(_T140,sizeof(struct Cyc_PP_Doc*),4);_T3A= Cyc_PP_cat(_T3C);}return _T3A;}};}case 1: _T3D= t;_T3E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3D;_T3F= _T3E->f1;_T40= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3F;_T41= _T40->f2;if(_T41!=Cyc_Absyn_IntPtr_sz)goto _TL120;_T42= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T43= _T13D->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T13E=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T43;_T139= _T13E->f1;}}{enum Cyc_Absyn_Sign sn=_T139;_T44= Cyc_Absynpp_qvar_to_Cids;
# 1145
if(!_T44)goto _TL122;_T46= sn;_T47= (int)_T46;
if(_T47!=1)goto _TL124;_T45= _tag_fat("uintptr_t",sizeof(char),10U);goto _TL125;_TL124: _T45= _tag_fat("intptr_t",sizeof(char),9U);_TL125: _T48= Cyc_PP_text(_T45);return _T48;_TL122: _T4A= sn;_T4B= (int)_T4A;
if(_T4B!=1)goto _TL126;_T49= _tag_fat("__uintptr_t",sizeof(char),12U);goto _TL127;_TL126: _T49= _tag_fat("__intptr_t",sizeof(char),11U);_TL127: _T4C= Cyc_PP_text(_T49);return _T4C;}_TL120: _T4D= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4D;_T4E= _T13D->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T13E=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4E;_T139= _T13E->f1;_T138= _T13E->f2;}}{enum Cyc_Absyn_Sign sn=_T139;enum Cyc_Absyn_Size_of sz=_T138;
# 1149
struct _fat_ptr sns;
struct _fat_ptr ts;_T4F= sn;_T50= (int)_T4F;switch(_T50){case Cyc_Absyn_None: goto _LL61;case Cyc_Absyn_Signed: _LL61:
# 1154
 sns= _tag_fat("",sizeof(char),1U);goto _LL5D;default:
# 1157
 sns= _tag_fat("unsigned ",sizeof(char),10U);goto _LL5D;}_LL5D: _T51= sz;_T52= (int)_T51;switch(_T52){case Cyc_Absyn_Char_sz: _T53= sn;_T54= (int)_T53;switch(_T54){case Cyc_Absyn_None:
# 1165
 sns= _tag_fat("",sizeof(char),1U);goto _LL71;case Cyc_Absyn_Signed:
# 1168
 sns= _tag_fat("signed ",sizeof(char),8U);goto _LL71;default:
# 1171
 sns= _tag_fat("unsigned ",sizeof(char),10U);goto _LL71;}_LL71:
# 1174
 ts= _tag_fat("char",sizeof(char),5U);goto _LL64;case Cyc_Absyn_Short_sz:
# 1178
 ts= _tag_fat("short",sizeof(char),6U);goto _LL64;case Cyc_Absyn_Int_sz:
# 1181
 ts= _tag_fat("int",sizeof(char),4U);goto _LL64;case Cyc_Absyn_Long_sz:
# 1184
 ts= _tag_fat("long",sizeof(char),5U);goto _LL64;case Cyc_Absyn_LongLong_sz: goto _LL70;default: _LL70: _T55= Cyc_Flags_c_compiler;if(_T55!=Cyc_Flags_Gcc_c)goto _TL12B;
# 1190
ts= _tag_fat("long long",sizeof(char),10U);goto _LL78;_TL12B:
# 1193
 ts= _tag_fat("__int64",sizeof(char),8U);goto _LL78;_LL78: goto _LL64;}_LL64:{struct Cyc_String_pa_PrintArg_struct _T13D;_T13D.tag= 0;
# 1198
_T13D.f1= sns;_T57= _T13D;}{struct Cyc_String_pa_PrintArg_struct _T13D=_T57;{struct Cyc_String_pa_PrintArg_struct _T13E;_T13E.tag= 0;_T13E.f1= ts;_T58= _T13E;}{struct Cyc_String_pa_PrintArg_struct _T13E=_T58;void*_T13F[2];_T13F[0]= & _T13D;_T13F[1]= & _T13E;_T59= _tag_fat("%s%s",sizeof(char),5U);_T5A= _tag_fat(_T13F,sizeof(void*),2);_T56= Cyc_aprintf(_T59,_T5A);}}_T5B= Cyc_PP_text(_T56);return _T5B;}case 2: _T5C= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5C;_T5D= _T13D->f1;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T13E=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T5D;_T137= _T13E->f1;}}{int i=_T137;_T5E= i;_T5F= (int)_T5E;switch(_T5F){case 0: _T60= 
# 1203
_tag_fat("float",sizeof(char),6U);_T61= Cyc_PP_text(_T60);return _T61;case 1: _T62= 
# 1205
_tag_fat("double",sizeof(char),7U);_T63= Cyc_PP_text(_T62);return _T63;default: _T64= 
# 1207
_tag_fat("long double",sizeof(char),12U);_T65= Cyc_PP_text(_T64);return _T65;};}case 3: _T66= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T66;_T13B= _T13D->f2;}{struct Cyc_List_List*ts=_T13B;{struct Cyc_PP_Doc*_T13D[2];_T68= 
# 1211
_tag_fat("_Complex ",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T68))_T13E=Cyc_PP_text(_T68);_T13D[0]= _T13E;});_T69= _check_null(ts);_T6A= _T69->hd;({__typeof__(Cyc_Absynpp_ntyp2doc(_T6A))_T13E=Cyc_Absynpp_ntyp2doc(_T6A);_T13D[1]= _T13E;});_T6B= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),2);_T67= Cyc_PP_cat(_T6B);}return _T67;}case 24: _T6C= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6C;_T6D= _T13D->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T13E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6D;_T136= _T13E->f1;}_T13B= _T13D->f2;}{union Cyc_Absyn_AggrInfo info=_T136;struct Cyc_List_List*ts=_T13B;
# 1214
struct _tuple12 _T13D=Cyc_Absyn_aggr_kinded_name(info);struct _tuple1*_T13E;enum Cyc_Absyn_AggrKind _T13F;_T13F= _T13D.f0;_T13E= _T13D.f1;{enum Cyc_Absyn_AggrKind k=_T13F;struct _tuple1*n=_T13E;{struct Cyc_PP_Doc*_T140[3];
({__typeof__(Cyc_Absynpp_aggr_kind2doc(k))_T141=Cyc_Absynpp_aggr_kind2doc(k);_T140[0]= _T141;});({__typeof__(Cyc_Absynpp_qvar2doc(n))_T141=Cyc_Absynpp_qvar2doc(n);_T140[1]= _T141;});({__typeof__(Cyc_Absynpp_tps2doc(ts))_T141=Cyc_Absynpp_tps2doc(ts);_T140[2]= _T141;});_T6F= _tag_fat(_T140,sizeof(struct Cyc_PP_Doc*),3);_T6E= Cyc_PP_cat(_T6F);}return _T6E;}}case 20: _T70= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T70;_T71= _T13D->f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T13E=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T71;_T13B= _T13E->f1;}}{struct Cyc_List_List*fs=_T13B;{struct Cyc_PP_Doc*_T13D[4];_T73= 
# 1224
_tag_fat("enum ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T73))_T13E=Cyc_PP_text(_T73);_T13D[0]= _T13E;});({__typeof__(Cyc_Absynpp_lb())_T13E=Cyc_Absynpp_lb();_T13D[1]= _T13E;});_T74= Cyc_Absynpp_enumfields2doc(fs);({__typeof__(Cyc_PP_nest(2,_T74))_T13E=Cyc_PP_nest(2,_T74);_T13D[2]= _T13E;});({__typeof__(Cyc_Absynpp_rb())_T13E=Cyc_Absynpp_rb();_T13D[3]= _T13E;});_T75= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),4);_T72= Cyc_PP_cat(_T75);}return _T72;}case 19: _T76= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76;_T77= _T13D->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T13E=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T77;_T13B= _T13E->f1;}}{struct _tuple1*n=_T13B;{struct Cyc_PP_Doc*_T13D[2];_T79= 
# 1227
_tag_fat("enum ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T79))_T13E=Cyc_PP_text(_T79);_T13D[0]= _T13E;});({__typeof__(Cyc_Absynpp_qvar2doc(n))_T13E=Cyc_Absynpp_qvar2doc(n);_T13D[1]= _T13E;});_T7A= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),2);_T78= Cyc_PP_cat(_T7A);}return _T78;}case 21: _T7B= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7B;_T7C= _T13D->f1;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T13E=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_T7C;_T135= _T13E->f1;}}{struct _fat_ptr t=_T135;_T7D= 
# 1236
Cyc_PP_text(t);return _T7D;}case 4: _T7E= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7E;_T13B= _T13D->f2;}{struct Cyc_List_List*ts=_T13B;{struct Cyc_PP_Doc*_T13D[3];_T80= 
# 1247
_tag_fat("region_t<",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T80))_T13E=Cyc_PP_text(_T80);_T13D[0]= _T13E;});{const struct _CycFn*_T13E=Cyc_Absynpp_rgn2doc;_T82= _T13E->call;_T83= (void*(*)(const struct _CycFn*self,void*))_T82;_T84= _check_null(ts);_T85= _T84->hd;_T86= _T83(_T13E,_T85);_T81= (struct Cyc_PP_Doc*)_T86;}_T13D[1]= _T81;_T87= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T87))_T13E=Cyc_PP_text(_T87);_T13D[2]= _T13E;});_T88= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),3);_T7F= Cyc_PP_cat(_T88);}return _T7F;}case 18: _T89= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T89;_T13B= _T13D->f2;}{struct Cyc_List_List*ts=_T13B;{struct Cyc_PP_Doc*_T13D[3];_T8B= 
# 1250
_tag_fat("aqual_t<",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T8B))_T13E=Cyc_PP_text(_T8B);_T13D[0]= _T13E;});_T8C= _check_null(ts);_T8D= _T8C->hd;({__typeof__(Cyc_Absynpp_typ2doc(_T8D))_T13E=Cyc_Absynpp_typ2doc(_T8D);_T13D[1]= _T13E;});_T8E= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T8E))_T13E=Cyc_PP_text(_T8E);_T13D[2]= _T13E;});_T8F= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),3);_T8A= Cyc_PP_cat(_T8F);}return _T8A;}case 17: _T90= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T90;_T13B= _T13D->f2;}{struct Cyc_List_List*ts=_T13B;_T91= 
# 1253
_check_null(ts);_T92= _T91->hd;_T93= Cyc_Absynpp_typ2doc(_T92);return _T93;}case 5: _T94= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T94;_T13B= _T13D->f2;}{struct Cyc_List_List*ts=_T13B;{struct Cyc_PP_Doc*_T13D[3];_T96= 
# 1256
_tag_fat("tag_t<",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T96))_T13E=Cyc_PP_text(_T96);_T13D[0]= _T13E;});_T97= _check_null(ts);_T98= _T97->hd;({__typeof__(Cyc_Absynpp_typ2doc(_T98))_T13E=Cyc_Absynpp_typ2doc(_T98);_T13D[1]= _T13E;});_T99= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T99))_T13E=Cyc_PP_text(_T99);_T13D[2]= _T13E;});_T9A= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),3);_T95= Cyc_PP_cat(_T9A);}return _T95;}case 10: _T9B= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9B;_T13B= _T13D->f2;}{struct Cyc_List_List*ts=_T13B;{struct Cyc_PP_Doc*_T13D[3];_T9D= 
# 1259
_tag_fat("regions(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T9D))_T13E=Cyc_PP_text(_T9D);_T13D[0]= _T13E;});_T9E= _check_null(ts);_T9F= _T9E->hd;({__typeof__(Cyc_Absynpp_typ2doc(_T9F))_T13E=Cyc_Absynpp_typ2doc(_T9F);_T13D[1]= _T13E;});_TA0= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TA0))_T13E=Cyc_PP_text(_TA0);_T13D[2]= _T13E;});_TA1= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),3);_T9C= Cyc_PP_cat(_TA1);}return _T9C;}case 6: _TA2= 
# 1262
_tag_fat("`H",sizeof(char),3U);_TA3= Cyc_PP_text(_TA2);return _TA3;case 7: _TA4= 
# 1264
_tag_fat("`U",sizeof(char),3U);_TA5= Cyc_PP_text(_TA4);return _TA5;case 8: _TA6= 
# 1266
_tag_fat("`RC",sizeof(char),4U);_TA7= Cyc_PP_text(_TA6);return _TA7;case 9: _TA8= 
# 1271
Cyc_Absynpp_eff2doc(t);return _TA8;case 13: _TA9= t;_TAA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA9;_TAB= _TAA->f2;if(_TAB==0)goto _TL12E;_TAC= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAC;_TAD= _T13D->f2;{struct Cyc_List_List _T13E=*_TAD;_TAE= _T13E.hd;_T13B= (void*)_TAE;}}{void*t=_T13B;{struct Cyc_PP_Doc*_T13D[4];_TB0= 
# 1283
_tag_fat("@thin @numelts",sizeof(char),15U);({__typeof__(Cyc_PP_text(_TB0))_T13E=Cyc_PP_text(_TB0);_T13D[0]= _T13E;});({__typeof__(Cyc_Absynpp_lb())_T13E=Cyc_Absynpp_lb();_T13D[1]= _T13E;});({__typeof__(Cyc_Absynpp_typ2doc(t))_T13E=Cyc_Absynpp_typ2doc(t);_T13D[2]= _T13E;});({__typeof__(Cyc_Absynpp_rb())_T13E=Cyc_Absynpp_rb();_T13D[3]= _T13E;});_TB1= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),4);_TAF= Cyc_PP_cat(_TB1);}return _TAF;}_TL12E: _TB2= 
# 1292
_tag_fat("@thin",sizeof(char),6U);_TB3= Cyc_PP_text(_TB2);return _TB3;case 16: _TB4= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB4;_TB5= _T13D->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T13E=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_TB5;_T134= _T13E->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_T134;_TB6= 
# 1286
Cyc_Absynpp_aqual_val2doc(aqv);return _TB6;}case 15: _TB7= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB7;_T13B= _T13D->f2;}{struct Cyc_List_List*qtv=_T13B;{struct Cyc_PP_Doc*_T13D[3];_TB9= 
# 1289
_tag_fat("aquals(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_TB9))_T13E=Cyc_PP_text(_TB9);_T13D[0]= _T13E;});_TBA= _check_null(qtv);_TBB= _TBA->hd;({__typeof__(Cyc_Absynpp_typ2doc(_TBB))_T13E=Cyc_Absynpp_typ2doc(_TBB);_T13D[1]= _T13E;});_TBC= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TBC))_T13E=Cyc_PP_text(_TBC);_T13D[2]= _T13E;});_TBD= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),3);_TB8= Cyc_PP_cat(_TBD);}return _TB8;}case 14: _TBE= 
# 1294
_tag_fat("@fat",sizeof(char),5U);_TBF= Cyc_PP_text(_TBE);return _TBF;case 11: _TC0= 
# 1296
_tag_fat("@true",sizeof(char),6U);_TC1= Cyc_PP_text(_TC0);return _TC1;default: _TC2= 
# 1298
_tag_fat("@false",sizeof(char),7U);_TC3= Cyc_PP_text(_TC2);return _TC3;};case 3: _TC4= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TC4;_T133= _T13D->f1;_TC5= _T13D->f2;_T13B= (void*)_TC5;_T137= _T13D->f3;_T132= _T13D->f5;}{struct Cyc_Core_Opt*k=_T133;void*topt=_T13B;int i=_T137;const char*name=_T132;
# 1102
if(k!=0)goto _TL130;_TC6= _tag_fat("K",sizeof(char),2U);goto _TL131;_TL130: _TC7= k;_TC8= _TC7->v;_TC9= (struct Cyc_Absyn_Kind*)_TC8;_TC6= Cyc_Absynpp_kind2string(_TC9);_TL131: {struct _fat_ptr kindstring=_TC6;_TCA= name;_TCB= (uintptr_t)_TCA;
if(!_TCB)goto _TL132;{struct Cyc_String_pa_PrintArg_struct _T13D;_T13D.tag= 0;
_T13D.f1= kindstring;_TCD= _T13D;}{struct Cyc_String_pa_PrintArg_struct _T13D=_TCD;{struct Cyc_String_pa_PrintArg_struct _T13E;_T13E.tag= 0;{const char*_T13F=name;_TD0= (void*)_T13F;_TD1= (void*)_T13F;_TD2= _get_zero_arr_size_char(_TD1,1U);_TCF= _tag_fat(_TD0,sizeof(char),_TD2);}_T13E.f1= _TCF;_TCE= _T13E;}{struct Cyc_String_pa_PrintArg_struct _T13E=_TCE;void*_T13F[2];_T13F[0]= & _T13D;_T13F[1]= & _T13E;_TD3= _tag_fat("`C_%s_%s",sizeof(char),9U);_TD4= _tag_fat(_T13F,sizeof(void*),2);_TCC= Cyc_aprintf(_TD3,_TD4);}}_TD5= Cyc_PP_text(_TCC);return _TD5;
# 1106
_TL132:{struct Cyc_String_pa_PrintArg_struct _T13D;_T13D.tag= 0;_T13D.f1= kindstring;_TD7= _T13D;}{struct Cyc_String_pa_PrintArg_struct _T13D=_TD7;{struct Cyc_Int_pa_PrintArg_struct _T13E;_T13E.tag= 1;_T13E.f1= i;_TD8= _T13E;}{struct Cyc_Int_pa_PrintArg_struct _T13E=_TD8;void*_T13F[2];_T13F[0]= & _T13D;_T13F[1]= & _T13E;_TD9= _tag_fat("`C_%s_%d",sizeof(char),9U);_TDA= _tag_fat(_T13F,sizeof(void*),2);_TD6= Cyc_aprintf(_TD9,_TDA);}}_TDB= Cyc_PP_text(_TD6);return _TDB;}}case 1: _TDC= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TDC;_T133= _T13D->f1;_TDD= _T13D->f2;_T13B= (void*)_TDD;_T137= _T13D->f3;_T131= _T13D->f4;}{struct Cyc_Core_Opt*k=_T133;void*topt=_T13B;int i=_T137;struct Cyc_Core_Opt*tvs=_T131;
# 1113
if(topt==0)goto _TL134;_TDE= 
# 1115
Cyc_Absynpp_ntyp2doc(topt);return _TDE;_TL134: _TDF= Cyc_Absynpp_gen_clean_cyclone;
if(!_TDF)goto _TL136;_TE0= 
Cyc_PP_nil_doc();return _TE0;_TL136:
 if(k!=0)goto _TL138;_TE1= _tag_fat("K",sizeof(char),2U);goto _TL139;_TL138: _TE2= k;_TE3= _TE2->v;_TE4= (struct Cyc_Absyn_Kind*)_TE3;_TE1= Cyc_Absynpp_kind2string(_TE4);_TL139: {struct _fat_ptr kindstring=_TE1;{struct Cyc_String_pa_PrintArg_struct _T13D;_T13D.tag= 0;
_T13D.f1= kindstring;_TE6= _T13D;}{struct Cyc_String_pa_PrintArg_struct _T13D=_TE6;{struct Cyc_Int_pa_PrintArg_struct _T13E;_T13E.tag= 1;_T13E.f1= i;_TE7= _T13E;}{struct Cyc_Int_pa_PrintArg_struct _T13E=_TE7;void*_T13F[2];_T13F[0]= & _T13D;_T13F[1]= & _T13E;_TE8= _tag_fat("`E%s%d",sizeof(char),7U);_TE9= _tag_fat(_T13F,sizeof(void*),2);_TE5= Cyc_aprintf(_TE8,_TE9);}}_TEA= Cyc_PP_text(_TE5);return _TEA;}}case 2: _TEB= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TEB;_T130= _T13D->f1;}{struct Cyc_Absyn_Tvar*tv=_T130;
# 1121
struct Cyc_PP_Doc*s=Cyc_Absynpp_tvar2doc(tv);_TEC= Cyc_Absynpp_print_all_kinds;
if(!_TEC)goto _TL13A;{struct Cyc_PP_Doc*_T13D[3];
_T13D[0]= s;_TEE= _tag_fat("::",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TEE))_T13E=Cyc_PP_text(_TEE);_T13D[1]= _T13E;});_TEF= tv;_TF0= _TEF->kind;({__typeof__(Cyc_Absynpp_kindbound2doc(_TF0))_T13E=Cyc_Absynpp_kindbound2doc(_TF0);_T13D[2]= _T13E;});_TF1= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),3);_TED= Cyc_PP_cat(_TF1);}s= _TED;goto _TL13B;_TL13A: _TL13B: _TF2= s;
return _TF2;}case 7: _TF3= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TF3;_T12F= _T13D->f1;_T12E= _T13D->f2;_T12D= _T13D->f3;}{enum Cyc_Absyn_AggrKind k=_T12F;intptr_t is_tuple=_T12E;struct Cyc_List_List*fs=_T12D;_TF4= is_tuple;
# 1218
if(!_TF4)goto _TL13C;{struct Cyc_PP_Doc*_T13D[2];
({__typeof__(Cyc_Absynpp_dollar())_T13E=Cyc_Absynpp_dollar();_T13D[0]= _T13E;});_TF6= & Cyc_Absynpp_aggrfield2arg__fn;_TF7= fs;_TF8= Cyc_List_map(_TF6,_TF7);({__typeof__(Cyc_Absynpp_args2doc(_TF8))_T13E=Cyc_Absynpp_args2doc(_TF8);_T13D[1]= _T13E;});_TF9= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),2);_TF5= Cyc_PP_cat(_TF9);}return _TF5;
# 1221
_TL13C:{struct Cyc_PP_Doc*_T13D[4];({__typeof__(Cyc_Absynpp_aggr_kind2doc(k))_T13E=Cyc_Absynpp_aggr_kind2doc(k);_T13D[0]= _T13E;});({__typeof__(Cyc_Absynpp_lb())_T13E=Cyc_Absynpp_lb();_T13D[1]= _T13E;});_TFB= Cyc_Absynpp_aggrfields2doc(fs);({__typeof__(Cyc_PP_nest(2,_TFB))_T13E=Cyc_PP_nest(2,_TFB);_T13D[2]= _T13E;});({__typeof__(Cyc_Absynpp_rb())_T13E=Cyc_Absynpp_rb();_T13D[3]= _T13E;});_TFC= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),4);_TFA= Cyc_PP_cat(_TFC);}return _TFA;}case 9: _TFD= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TFD;_T12C= _T13D->f1;}{struct Cyc_Absyn_Exp*e=_T12C;{struct Cyc_PP_Doc*_T13D[3];_TFF= 
# 1230
_tag_fat("valueof_t(",sizeof(char),11U);({__typeof__(Cyc_PP_text(_TFF))_T13E=Cyc_PP_text(_TFF);_T13D[0]= _T13E;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T13E=Cyc_Absynpp_exp2doc(e);_T13D[1]= _T13E;});_T100= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T100))_T13E=Cyc_PP_text(_T100);_T13D[2]= _T13E;});_T101= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),3);_TFE= Cyc_PP_cat(_T101);}return _TFE;}case 11: _T102= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T102;_T12C= _T13D->f1;}{struct Cyc_Absyn_Exp*e=_T12C;{struct Cyc_PP_Doc*_T13D[3];_T104= 
# 1233
_tag_fat("__typeof__(",sizeof(char),12U);({__typeof__(Cyc_PP_text(_T104))_T13E=Cyc_PP_text(_T104);_T13D[0]= _T13E;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T13E=Cyc_Absynpp_exp2doc(e);_T13D[1]= _T13E;});_T105= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T105))_T13E=Cyc_PP_text(_T105);_T13D[2]= _T13E;});_T106= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),3);_T103= Cyc_PP_cat(_T106);}return _T103;}case 8: _T107= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T107;_T12B= _T13D->f1;_T12D= _T13D->f2;_T12A= _T13D->f3;}{struct _tuple1*n=_T12B;struct Cyc_List_List*ts=_T12D;struct Cyc_Absyn_Typedefdecl*kopt=_T12A;{struct Cyc_PP_Doc*_T13D[2];
# 1244
({__typeof__(Cyc_Absynpp_qvar2doc(n))_T13E=Cyc_Absynpp_qvar2doc(n);_T13D[0]= _T13E;});({__typeof__(Cyc_Absynpp_tps2doc(ts))_T13E=Cyc_Absynpp_tps2doc(ts);_T13D[1]= _T13E;});_T109= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),2);_T108= Cyc_PP_cat(_T109);}return _T108;}case 10: _T10A= t;_T10B= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T10A;_T10C= _T10B->f1;_T10D= (struct Cyc_Absyn_TypeDecl*)_T10C;_T10E= _T10D->r;_T10F= (int*)_T10E;_T110= *_T10F;switch(_T110){case 0: _T111= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T111;_T112= _T13D->f1;{struct Cyc_Absyn_TypeDecl _T13E=*_T112;_T113= _T13E.r;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T13F=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T113;_T129= _T13F->f1;}}}{struct Cyc_Absyn_Aggrdecl*d=_T129;_T114= 
# 1274
Cyc_Absynpp_aggrdecl2doc(d);return _T114;}case 1: _T115= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T115;_T116= _T13D->f1;{struct Cyc_Absyn_TypeDecl _T13E=*_T116;_T117= _T13E.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T13F=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T117;_T128= _T13F->f1;}}}{struct Cyc_Absyn_Enumdecl*d=_T128;_T118= 
# 1277
Cyc_Absynpp_enumdecl2doc(d);return _T118;}default: _T119= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T119;_T11A= _T13D->f1;{struct Cyc_Absyn_TypeDecl _T13E=*_T11A;_T11B= _T13E.r;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T13F=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T11B;_T127= _T13F->f1;}}}{struct Cyc_Absyn_Datatypedecl*d=_T127;_T11C= 
# 1280
Cyc_Absynpp_datatypedecl2doc(d);return _T11C;}};default: _T11D= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T13D=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T11D;_T126= _T13D->f1;_T12C= _T13D->f2;}{struct Cyc_Absyn_Vardecl*vd=_T126;struct Cyc_Absyn_Exp*e=_T12C;{struct Cyc_PP_Doc*_T13D[6];_T11F= 
# 1301
_tag_fat("@subset",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T11F))_T13E=Cyc_PP_text(_T11F);_T13D[0]= _T13E;});_T120= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T120))_T13E=Cyc_PP_text(_T120);_T13D[1]= _T13E;});_T121= vd;_T122= (intptr_t)0;({__typeof__(Cyc_Absynpp_vardecl2doc(_T121,_T122))_T13E=Cyc_Absynpp_vardecl2doc(_T121,_T122);_T13D[2]= _T13E;});_T123= _tag_fat(" | ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T123))_T13E=Cyc_PP_text(_T123);_T13D[3]= _T13E;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T13E=Cyc_Absynpp_exp2doc(e);_T13D[4]= _T13E;});_T124= 
_tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T124))_T13E=Cyc_PP_text(_T124);_T13D[5]= _T13E;});_T125= _tag_fat(_T13D,sizeof(struct Cyc_PP_Doc*),6);_T11E= Cyc_PP_cat(_T125);}
# 1301
return _T11E;}};}
# 1306
struct Cyc_PP_Doc*Cyc_Absynpp_rgn_cmp2doc(struct _tuple0*cmp){struct _tuple0*_T0;struct Cyc_PP_Doc*_T1;struct Cyc_PP_Doc*_T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*);void*_T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*);void*_TA;struct _fat_ptr _TB;void*_TC;void*_TD;_T0= cmp;{struct _tuple0 _TE=*_T0;_TD= _TE.f0;_TC= _TE.f1;}{void*r1=_TD;void*r2=_TC;{struct Cyc_PP_Doc*_TE[3];{const struct _CycFn*_TF=Cyc_Absynpp_rgn2doc;_T3= _TF->call;_T4= (void*(*)(const struct _CycFn*self,void*))_T3;_T5= _T4(_TF,r1);_T2= (struct Cyc_PP_Doc*)_T5;}
# 1308
_TE[0]= _T2;_T6= _tag_fat(" > ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T6))_TF=Cyc_PP_text(_T6);_TE[1]= _TF;});{const struct _CycFn*_TF=Cyc_Absynpp_rgn2doc;_T8= _TF->call;_T9= (void*(*)(const struct _CycFn*self,void*))_T8;_TA= _T9(_TF,r2);_T7= (struct Cyc_PP_Doc*)_TA;}_TE[2]= _T7;_TB= _tag_fat(_TE,sizeof(struct Cyc_PP_Doc*),3);_T1= Cyc_PP_cat(_TB);}return _T1;}}void* __attribute__((weak )) Cyc_Absynpp_rgn_cmp2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_rgn_cmp2doc((struct _tuple0*)a0);}const struct _CycFn Cyc_Absynpp_rgn_cmp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_rgn_cmp2doc__entry,(void(*)(void))Cyc_Absynpp_rgn_cmp2doc};
# 1311
struct Cyc_PP_Doc*Cyc_Absynpp_rgnpo2doc(struct Cyc_List_List*po){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_rgn_cmp2doc__fn;_T1= _tag_fat(",",sizeof(char),2U);_T2= po;_T3= Cyc_PP_ppseq(_T0,_T1,_T2);return _T3;}
# 1313
struct Cyc_PP_Doc*Cyc_Absynpp_one_ec2doc(void*ec){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;void*_T9;void*_TA;void*_TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;void*_TF;void*_T10;struct Cyc_PP_Doc*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;void*_T15;void*_T16;_T0= ec;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= ec;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T17=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T3;_T4= _T17->f1;_T16= (void*)_T4;_T5= _T17->f2;_T15= (void*)_T5;}{void*e1=_T16;void*e2=_T15;{struct Cyc_PP_Doc*_T17[3];
# 1316
({__typeof__(Cyc_Absynpp_eff2doc(e1))_T18=Cyc_Absynpp_eff2doc(e1);_T17[0]= _T18;});_T7= _tag_fat(" <= ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T7))_T18=Cyc_PP_text(_T7);_T17[1]= _T18;});({__typeof__(Cyc_Absynpp_eff2doc(e2))_T18=Cyc_Absynpp_eff2doc(e2);_T17[2]= _T18;});_T8= _tag_fat(_T17,sizeof(struct Cyc_PP_Doc*),3);_T6= Cyc_PP_cat(_T8);}return _T6;}case 1: _T9= ec;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T17=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T9;_TA= _T17->f1;_T16= (void*)_TA;_TB= _T17->f2;_T15= (void*)_TB;}{void*e1=_T16;void*e2=_T15;{struct Cyc_PP_Doc*_T17[3];
# 1318
({__typeof__(Cyc_Absynpp_eff2doc(e1))_T18=Cyc_Absynpp_eff2doc(e1);_T17[0]= _T18;});_TD= _tag_fat(" | ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TD))_T18=Cyc_PP_text(_TD);_T17[1]= _T18;});({__typeof__(Cyc_Absynpp_eff2doc(e2))_T18=Cyc_Absynpp_eff2doc(e2);_T17[2]= _T18;});_TE= _tag_fat(_T17,sizeof(struct Cyc_PP_Doc*),3);_TC= Cyc_PP_cat(_TE);}return _TC;}default: _TF= ec;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T17=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_TF;_T10= _T17->f1;_T16= (void*)_T10;}{void*e=_T16;{struct Cyc_PP_Doc*_T17[3];_T12= 
# 1320
_tag_fat("single(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T12))_T18=Cyc_PP_text(_T12);_T17[0]= _T18;});({__typeof__(Cyc_Absynpp_eff2doc(e))_T18=Cyc_Absynpp_eff2doc(e);_T17[1]= _T18;});_T13= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T13))_T18=Cyc_PP_text(_T13);_T17[2]= _T18;});_T14= _tag_fat(_T17,sizeof(struct Cyc_PP_Doc*),3);_T11= Cyc_PP_cat(_T14);}return _T11;}};}void* __attribute__((weak )) Cyc_Absynpp_one_ec2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_one_ec2doc(a0);}const struct _CycFn Cyc_Absynpp_one_ec2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_one_ec2doc__entry,(void(*)(void))Cyc_Absynpp_one_ec2doc};
# 1324
struct Cyc_PP_Doc*Cyc_Absynpp_effconstr2doc(struct Cyc_List_List*effc){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_one_ec2doc__fn;_T1= _tag_fat(",",sizeof(char),2U);_T2= effc;_T3= Cyc_PP_ppseq(_T0,_T1,_T2);return _T3;}
# 1326
struct Cyc_PP_Doc*Cyc_Absynpp_qb_cmp2doc(struct _tuple0*cmp){struct _tuple0*_T0;struct Cyc_PP_Doc*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;void*_T4;void*_T5;_T0= cmp;{struct _tuple0 _T6=*_T0;_T5= _T6.f0;_T4= _T6.f1;}{void*t1=_T5;void*t2=_T4;{struct Cyc_PP_Doc*_T6[3];
# 1328
({__typeof__(Cyc_Absynpp_ntyp2doc(t2))_T7=Cyc_Absynpp_ntyp2doc(t2);_T6[0]= _T7;});_T2= _tag_fat(" >= ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T2))_T7=Cyc_PP_text(_T2);_T6[1]= _T7;});({__typeof__(Cyc_Absynpp_ntyp2doc(t1))_T7=Cyc_Absynpp_ntyp2doc(t1);_T6[2]= _T7;});_T3= _tag_fat(_T6,sizeof(struct Cyc_PP_Doc*),3);_T1= Cyc_PP_cat(_T3);}return _T1;}}void* __attribute__((weak )) Cyc_Absynpp_qb_cmp2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_qb_cmp2doc((struct _tuple0*)a0);}const struct _CycFn Cyc_Absynpp_qb_cmp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_qb_cmp2doc__entry,(void(*)(void))Cyc_Absynpp_qb_cmp2doc};
# 1331
struct Cyc_PP_Doc*Cyc_Absynpp_qualbnd2doc(struct Cyc_List_List*qb){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_PP_Doc*_T6;_T0= 
_tag_fat("",sizeof(char),1U);_T1= _tag_fat("",sizeof(char),1U);_T2= _tag_fat(",",sizeof(char),2U);_T3= & Cyc_Absynpp_qb_cmp2doc__fn;_T4= qb;_T5= Cyc_List_map(_T3,_T4);_T6= Cyc_PP_group(_T0,_T1,_T2,_T5);return _T6;}
# 1335
struct Cyc_PP_Doc*Cyc_Absynpp_funarg2doc(struct _tuple9*t){struct _tuple9*_T0;struct _tuple9 _T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;struct _tuple9*_T6;struct _tuple9 _T7;struct Cyc_Absyn_Tqual _T8;struct _tuple9*_T9;struct _tuple9 _TA;void*_TB;struct Cyc_Core_Opt*_TC;struct Cyc_PP_Doc*_TD;_T0= t;_T1= *_T0;{
struct _fat_ptr*vo=_T1.f0;
# 1338
if(vo!=0)goto _TL140;_T2= 0;goto _TL141;_TL140:{struct Cyc_Core_Opt*_TE=_cycalloc(sizeof(struct Cyc_Core_Opt));_T4= vo;_T5= *_T4;({__typeof__(Cyc_PP_text(_T5))_TF=Cyc_PP_text(_T5);_TE->v= _TF;});_T3= (struct Cyc_Core_Opt*)_TE;}_T2= _T3;_TL141: {struct Cyc_Core_Opt*dopt=_T2;_T6= t;_T7= *_T6;_T8= _T7.f1;_T9= t;_TA= *_T9;_TB= _TA.f2;_TC= dopt;_TD= 
Cyc_Absynpp_tqtd2doc(_T8,_TB,_TC);return _TD;}}}void* __attribute__((weak )) Cyc_Absynpp_funarg2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_funarg2doc((struct _tuple9*)a0);}const struct _CycFn Cyc_Absynpp_funarg2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_funarg2doc__entry,(void(*)(void))Cyc_Absynpp_funarg2doc};
# 1342
struct Cyc_PP_Doc*Cyc_Absynpp_funargs2doc(struct Cyc_List_List*args,intptr_t c_varargs,struct Cyc_Absyn_VarargInfo*cyc_varargs,void*effopt,struct Cyc_List_List*effc,struct Cyc_List_List*qb,struct Cyc_Absyn_Exp*chk,struct Cyc_Absyn_Exp*req,struct Cyc_Absyn_Exp*ens,struct Cyc_Absyn_Exp*thrws){const struct _CycFn*_T0;struct Cyc_List_List*_T1;intptr_t _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct Cyc_Absyn_VarargInfo*_T8;intptr_t _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _tuple9*_TC;struct Cyc_Absyn_VarargInfo*_TD;struct Cyc_Absyn_VarargInfo*_TE;struct Cyc_Absyn_VarargInfo*_TF;struct _fat_ptr _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;intptr_t _T17;struct Cyc_PP_Doc*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_PP_Doc*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_PP_Doc*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_PP_Doc*_T21;struct _fat_ptr _T22;struct Cyc_PP_Doc*_T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_PP_Doc*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct Cyc_PP_Doc*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct Cyc_PP_Doc*_T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc_PP_Doc*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;struct Cyc_PP_Doc*_T37;_T0= & Cyc_Absynpp_funarg2doc__fn;_T1= args;{
# 1346
struct Cyc_List_List*arg_docs=Cyc_List_map(_T0,_T1);
struct Cyc_PP_Doc*eff_doc;_T2= c_varargs;
# 1349
if(!_T2)goto _TL142;_T3= arg_docs;{struct Cyc_List_List*_T38=_cycalloc(sizeof(struct Cyc_List_List));_T5= 
_tag_fat("...",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T5))_T39=Cyc_PP_text(_T5);_T38->hd= _T39;});_T38->tl= 0;_T4= (struct Cyc_List_List*)_T38;}arg_docs= Cyc_List_append(_T3,_T4);goto _TL143;
_TL142: if(cyc_varargs==0)goto _TL144;{struct Cyc_PP_Doc*_T38[3];_T7= 
_tag_fat("...",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T7))_T39=Cyc_PP_text(_T7);_T38[0]= _T39;});_T8= cyc_varargs;_T9= _T8->inject;if(!_T9)goto _TL146;_TA= _tag_fat(" inject ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TA))_T39=Cyc_PP_text(_TA);_T38[1]= _T39;});goto _TL147;_TL146: _TB= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TB))_T39=Cyc_PP_text(_TB);_T38[1]= _T39;});_TL147:{struct _tuple9*_T39=_cycalloc(sizeof(struct _tuple9));_TD= cyc_varargs;
_T39->f0= _TD->name;_TE= cyc_varargs;_T39->f1= _TE->tq;_TF= cyc_varargs;_T39->f2= _TF->type;_TC= (struct _tuple9*)_T39;}({__typeof__(Cyc_Absynpp_funarg2doc(_TC))_T39=Cyc_Absynpp_funarg2doc(_TC);_T38[2]= _T39;});_T10= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),3);_T6= Cyc_PP_cat(_T10);}{
# 1352
struct Cyc_PP_Doc*varargs_doc=_T6;_T11= arg_docs;{struct Cyc_List_List*_T38=_cycalloc(sizeof(struct Cyc_List_List));
# 1354
_T38->hd= varargs_doc;_T38->tl= 0;_T12= (struct Cyc_List_List*)_T38;}arg_docs= Cyc_List_append(_T11,_T12);}goto _TL145;_TL144: _TL145: _TL143: _T13= 
# 1357
_tag_fat("",sizeof(char),1U);_T14= _tag_fat("",sizeof(char),1U);_T15= _tag_fat(",",sizeof(char),2U);_T16= arg_docs;{struct Cyc_PP_Doc*arg_doc=Cyc_PP_group(_T13,_T14,_T15,_T16);
if(effopt==0)goto _TL148;_T17= Cyc_Absynpp_print_all_effects;if(!_T17)goto _TL148;{struct Cyc_PP_Doc*_T38[3];
_T38[0]= arg_doc;_T19= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T19))_T39=Cyc_PP_text(_T19);_T38[1]= _T39;});({__typeof__(Cyc_Absynpp_eff2doc(effopt))_T39=Cyc_Absynpp_eff2doc(effopt);_T38[2]= _T39;});_T1A= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),3);_T18= Cyc_PP_cat(_T1A);}arg_doc= _T18;goto _TL149;_TL148: _TL149:
 if(effc==0)goto _TL14A;{struct Cyc_PP_Doc*_T38[3];
_T38[0]= arg_doc;_T1C= _tag_fat(":",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1C))_T39=Cyc_PP_text(_T1C);_T38[1]= _T39;});({__typeof__(Cyc_Absynpp_effconstr2doc(effc))_T39=Cyc_Absynpp_effconstr2doc(effc);_T38[2]= _T39;});_T1D= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),3);_T1B= Cyc_PP_cat(_T1D);}arg_doc= _T1B;goto _TL14B;_TL14A: _TL14B:
 if(qb==0)goto _TL14C;
if(effc!=0)goto _TL14E;_T1F= _tag_fat(":",sizeof(char),2U);_T1E= Cyc_PP_text(_T1F);goto _TL14F;_TL14E: _T20= _tag_fat(",",sizeof(char),2U);_T1E= Cyc_PP_text(_T20);_TL14F:{struct Cyc_PP_Doc*sep=_T1E;{struct Cyc_PP_Doc*_T38[3];
_T38[0]= arg_doc;_T38[1]= sep;({__typeof__(Cyc_Absynpp_qualbnd2doc(qb))_T39=Cyc_Absynpp_qualbnd2doc(qb);_T38[2]= _T39;});_T22= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),3);_T21= Cyc_PP_cat(_T22);}arg_doc= _T21;}goto _TL14D;_TL14C: _TL14D:{struct Cyc_PP_Doc*_T38[3];_T24= 
# 1367
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T24))_T39=Cyc_PP_text(_T24);_T38[0]= _T39;});_T38[1]= arg_doc;_T25= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T25))_T39=Cyc_PP_text(_T25);_T38[2]= _T39;});_T26= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),3);_T23= Cyc_PP_cat(_T26);}{struct Cyc_PP_Doc*res=_T23;
if(chk==0)goto _TL150;{struct Cyc_PP_Doc*_T38[4];
_T38[0]= res;_T28= _tag_fat(" @checks(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T28))_T39=Cyc_PP_text(_T28);_T38[1]= _T39;});({__typeof__(Cyc_Absynpp_exp2doc(chk))_T39=Cyc_Absynpp_exp2doc(chk);_T38[2]= _T39;});_T29= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T29))_T39=Cyc_PP_text(_T29);_T38[3]= _T39;});_T2A= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),4);_T27= Cyc_PP_cat(_T2A);}res= _T27;goto _TL151;_TL150: _TL151:
 if(req==0)goto _TL152;{struct Cyc_PP_Doc*_T38[4];
_T38[0]= res;_T2C= _tag_fat(" @requires(",sizeof(char),12U);({__typeof__(Cyc_PP_text(_T2C))_T39=Cyc_PP_text(_T2C);_T38[1]= _T39;});({__typeof__(Cyc_Absynpp_exp2doc(req))_T39=Cyc_Absynpp_exp2doc(req);_T38[2]= _T39;});_T2D= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T2D))_T39=Cyc_PP_text(_T2D);_T38[3]= _T39;});_T2E= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),4);_T2B= Cyc_PP_cat(_T2E);}res= _T2B;goto _TL153;_TL152: _TL153:
 if(ens==0)goto _TL154;{struct Cyc_PP_Doc*_T38[4];
_T38[0]= res;_T30= _tag_fat(" @ensures(",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T30))_T39=Cyc_PP_text(_T30);_T38[1]= _T39;});({__typeof__(Cyc_Absynpp_exp2doc(ens))_T39=Cyc_Absynpp_exp2doc(ens);_T38[2]= _T39;});_T31= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T31))_T39=Cyc_PP_text(_T31);_T38[3]= _T39;});_T32= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),4);_T2F= Cyc_PP_cat(_T32);}res= _T2F;goto _TL155;_TL154: _TL155:
 if(thrws==0)goto _TL156;{struct Cyc_PP_Doc*_T38[4];
_T38[0]= res;_T34= _tag_fat(" @throws(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T34))_T39=Cyc_PP_text(_T34);_T38[1]= _T39;});({__typeof__(Cyc_Absynpp_exp2doc(thrws))_T39=Cyc_Absynpp_exp2doc(thrws);_T38[2]= _T39;});_T35= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T35))_T39=Cyc_PP_text(_T35);_T38[3]= _T39;});_T36= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),4);_T33= Cyc_PP_cat(_T36);}res= _T33;goto _TL157;_TL156: _TL157: _T37= res;
# 1377
return _T37;}}}}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);int  __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1);}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
# 1380
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple1*q){struct _tuple1*_T0;struct _tuple1 _T1;struct _union_Nmspace_C_n _T2;unsigned _T3;struct _union_Nmspace_Rel_n _T4;struct Cyc_List_List*_T5;uintptr_t _T6;intptr_t _T7;struct Cyc_List_List*_T8;void*_T9;struct _fat_ptr*_TA;struct _fat_ptr*_TB;int _TC;struct Cyc_List_List*_TD;struct _union_Nmspace_C_n _TE;intptr_t _TF;int _T10;intptr_t _T11;const struct _CycFn*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct _union_Nmspace_Abs_n _T15;int _T16;intptr_t _T17;const struct _CycFn*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;uintptr_t _T1C;intptr_t _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _fat_ptr*_T20;struct _fat_ptr*_T21;int _T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;intptr_t _T25;struct Cyc_List_List*_T26;intptr_t _T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct _tuple1*_T2A;struct _tuple1 _T2B;struct Cyc_List_List*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;intptr_t _T2F;struct _tuple1*_T30;struct _tuple1 _T31;struct _fat_ptr*_T32;struct _fat_ptr _T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;struct _tuple1*_T36;struct _tuple1 _T37;struct Cyc_List_List*_T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;
struct Cyc_List_List*prefix=0;
intptr_t match;_T0= q;_T1= *_T0;{
# 1384
union Cyc_Absyn_Nmspace _T3B=_T1.f0;struct Cyc_List_List*_T3C;_T2= _T3B.C_n;_T3= _T2.tag;switch(_T3){case 4: _T3C= 0;goto _LL4;case 2: _T4= _T3B.Rel_n;_T3C= _T4.val;_LL4: {struct Cyc_List_List*x=_T3C;
# 1388
match= (intptr_t)0;_T5= x;_T6= (uintptr_t)_T5;
if(!_T6)goto _TL159;_T7= Cyc_Absynpp_qvar_to_Cids;if(!_T7)goto _TL159;_T8= x;_T9= _T8->hd;_TA= (struct _fat_ptr*)_T9;_TB= Cyc_Absynpp_nocyc_strptr;_TC= Cyc_strptrcmp(_TA,_TB);if(_TC)goto _TL159;else{goto _TL15B;}
_TL15B: _TD= x;prefix= _TD->tl;goto _TL15A;
# 1392
_TL159: prefix= x;_TL15A: goto _LL0;}case 3: _TE= _T3B.C_n;_T3C= _TE.val;{struct Cyc_List_List*x=_T3C;_TF= Cyc_Absynpp_gen_clean_cyclone;
# 1396
if(!_TF)goto _TL15C;_T3C= x;goto _LL8;
# 1399
_TL15C: _T11= Cyc_Absynpp_use_curr_namespace;if(!_T11)goto _TL15E;_T12= & Cyc_strptrcmp__fn;_T13= x;_T14= Cyc_Absynpp_curr_namespace;_T10= Cyc_List_list_prefix(_T12,_T13,_T14);goto _TL15F;_TL15E: _T10= 0;_TL15F: match= (intptr_t)_T10;goto _LL0;}default: _T15= _T3B.Abs_n;_T3C= _T15.val;_LL8: {struct Cyc_List_List*x=_T3C;_T17= Cyc_Absynpp_use_curr_namespace;
# 1404
if(!_T17)goto _TL160;_T18= & Cyc_strptrcmp__fn;_T19= x;_T1A= Cyc_Absynpp_curr_namespace;_T16= Cyc_List_list_prefix(_T18,_T19,_T1A);goto _TL161;_TL160: _T16= 0;_TL161: match= (intptr_t)_T16;_T1B= x;_T1C= (uintptr_t)_T1B;
if(!_T1C)goto _TL162;_T1D= Cyc_Absynpp_qvar_to_Cids;if(!_T1D)goto _TL162;_T1E= x;_T1F= _T1E->hd;_T20= (struct _fat_ptr*)_T1F;_T21= Cyc_Absynpp_nocyc_strptr;_T22= Cyc_strptrcmp(_T20,_T21);if(_T22)goto _TL162;else{goto _TL164;}
_TL164: _T23= x;prefix= _T23->tl;goto _TL163;
# 1408
_TL162: _T25= Cyc_Absynpp_add_cyc_prefix;if(!_T25)goto _TL165;{struct Cyc_List_List*_T3D=_cycalloc(sizeof(struct Cyc_List_List));_T3D->hd= Cyc_Absynpp_cyc_stringptr;_T3D->tl= x;_T26= (struct Cyc_List_List*)_T3D;}_T24= _T26;goto _TL166;_TL165: _T24= x;_TL166: prefix= _T24;_TL163: goto _LL0;}}_LL0:;}_T27= Cyc_Absynpp_qvar_to_Cids;
# 1412
if(!_T27)goto _TL167;_T28= prefix;{struct Cyc_List_List*_T3B=_cycalloc(sizeof(struct Cyc_List_List));_T2A= q;_T2B= *_T2A;
_T3B->hd= _T2B.f1;_T3B->tl= 0;_T29= (struct Cyc_List_List*)_T3B;}_T2C= Cyc_List_append(_T28,_T29);_T2D= _tag_fat("_",sizeof(char),2U);_T2E= Cyc_str_sepstr(_T2C,_T2D);return _T2E;_TL167: _T2F= match;
if(!_T2F)goto _TL169;_T30= q;_T31= *_T30;_T32= _T31.f1;_T33= *_T32;
return _T33;_TL169: _T34= prefix;{struct Cyc_List_List*_T3B=_cycalloc(sizeof(struct Cyc_List_List));_T36= q;_T37= *_T36;
_T3B->hd= _T37.f1;_T3B->tl= 0;_T35= (struct Cyc_List_List*)_T3B;}_T38= Cyc_List_append(_T34,_T35);_T39= _tag_fat("::",sizeof(char),3U);_T3A= Cyc_str_sepstr(_T38,_T39);return _T3A;}
# 1419
struct _fat_ptr Cyc_Absynpp_fullqvar2string(struct _tuple1*q){struct _tuple1*_T0;struct _tuple1 _T1;struct _union_Nmspace_C_n _T2;unsigned _T3;struct _union_Nmspace_Rel_n _T4;struct _union_Nmspace_C_n _T5;struct _union_Nmspace_Abs_n _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct _tuple1*_T9;struct _tuple1 _TA;struct Cyc_List_List*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;
struct Cyc_List_List*prefix=0;_T0= q;_T1= *_T0;{
# 1422
union Cyc_Absyn_Nmspace _TE=_T1.f0;struct Cyc_List_List*_TF;_T2= _TE.C_n;_T3= _T2.tag;switch(_T3){case 4: _TF= 0;goto _LL4;case 2: _T4= _TE.Rel_n;_TF= _T4.val;_LL4: {struct Cyc_List_List*x=_TF;
# 1426
prefix= x;goto _LL0;}case 3: _T5= _TE.C_n;_TF= _T5.val;{struct Cyc_List_List*x=_TF;goto _LL0;}default: _T6= _TE.Abs_n;_TF= _T6.val;{struct Cyc_List_List*x=_TF;
# 1431
prefix= x;goto _LL0;}}_LL0:;}_T7= prefix;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));_T9= q;_TA= *_T9;
# 1434
_TE->hd= _TA.f1;_TE->tl= 0;_T8= (struct Cyc_List_List*)_TE;}_TB= Cyc_List_append(_T7,_T8);_TC= _tag_fat("_",sizeof(char),2U);_TD= Cyc_str_sepstr(_TB,_TC);return _TD;}
# 1437
struct _fat_ptr Cyc_Absynpp_typedef_name2string(struct _tuple1*v){intptr_t _T0;struct _fat_ptr _T1;intptr_t _T2;struct _tuple1*_T3;struct _tuple1 _T4;struct _union_Nmspace_C_n _T5;unsigned _T6;struct _union_Nmspace_Rel_n _T7;struct Cyc_List_List*_T8;struct _tuple1*_T9;struct _tuple1 _TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _union_Nmspace_C_n _T10;struct _union_Nmspace_Abs_n _T11;const struct _CycFn*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;int _T15;struct _tuple1*_T16;struct _tuple1 _T17;struct _fat_ptr*_T18;struct _fat_ptr _T19;struct _tuple1*_T1A;struct _tuple1 _T1B;struct _fat_ptr*_T1C;struct _fat_ptr _T1D;_T0= Cyc_Absynpp_qvar_to_Cids;
# 1439
if(!_T0)goto _TL16C;_T1= 
Cyc_Absynpp_qvar2string(v);return _T1;_TL16C: _T2= Cyc_Absynpp_use_curr_namespace;
# 1444
if(!_T2)goto _TL16E;_T3= v;_T4= *_T3;{
union Cyc_Absyn_Nmspace _T1E=_T4.f0;struct Cyc_List_List*_T1F;_T5= _T1E.C_n;_T6= _T5.tag;switch(_T6){case 4: goto _LL4;case 2: _T7= _T1E.Rel_n;_T8= _T7.val;if(_T8!=0)goto _TL171;_LL4: _T9= v;_TA= *_T9;_TB= _TA.f1;_TC= *_TB;
# 1448
return _TC;_TL171: _LLA: _TD= 
# 1457
_tag_fat("/* bad namespace : */ ",sizeof(char),23U);_TE= Cyc_Absynpp_qvar2string(v);_TF= Cyc_strconcat(_TD,_TE);return _TF;case 3: _T10= _T1E.C_n;_T1F= _T10.val;{struct Cyc_List_List*l=_T1F;_T1F= l;goto _LL8;}default: _T11= _T1E.Abs_n;_T1F= _T11.val;_LL8: {struct Cyc_List_List*l=_T1F;_T12= & Cyc_strptrcmp__fn;_T13= l;_T14= Cyc_Absynpp_curr_namespace;_T15= 
# 1453
Cyc_List_list_cmp(_T12,_T13,_T14);if(_T15!=0)goto _TL173;_T16= v;_T17= *_T16;_T18= _T17.f1;_T19= *_T18;
return _T19;_TL173: goto _LLA;}};}goto _TL16F;_TL16E: _TL16F: _T1A= v;_T1B= *_T1A;_T1C= _T1B.f1;_T1D= *_T1C;
# 1460
return _T1D;}
# 1463
struct Cyc_PP_Doc*Cyc_Absynpp_qvar2doc(struct _tuple1*q){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_qvar2string(q);_T1= Cyc_PP_text(_T0);return _T1;}
# 1465
struct Cyc_PP_Doc*Cyc_Absynpp_typedef_name2doc(struct _tuple1*v){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_typedef_name2string(v);_T1= Cyc_PP_text(_T0);return _T1;}
# 1467
struct Cyc_PP_Doc*Cyc_Absynpp_qvar2bolddoc(struct _tuple1*q){int _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;unsigned long _T6;int _T7;struct Cyc_PP_Doc*_T8;struct Cyc_PP_Doc*_T9;
struct _fat_ptr qs=Cyc_Absynpp_qvar2string(q);_T0= Cyc_PP_tex_output;
# 1470
if(!_T0)goto _TL175;_T1= 
_tag_fat("\\textbf{",sizeof(char),9U);_T2= qs;_T3= Cyc_strconcat(_T1,_T2);_T4= _tag_fat("}",sizeof(char),2U);_T5= Cyc_strconcat(_T3,_T4);_T6= Cyc_strlen(qs);_T7= (int)_T6;_T8= Cyc_PP_text_width(_T5,_T7);return _T8;_TL175: _T9= 
Cyc_PP_text(qs);return _T9;}
# 1475
struct Cyc_PP_Doc*Cyc_Absynpp_typedef_name2bolddoc(struct _tuple1*v){int _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;unsigned long _T6;int _T7;struct Cyc_PP_Doc*_T8;struct Cyc_PP_Doc*_T9;
struct _fat_ptr vs=Cyc_Absynpp_typedef_name2string(v);_T0= Cyc_PP_tex_output;
# 1478
if(!_T0)goto _TL177;_T1= 
_tag_fat("\\textbf{",sizeof(char),9U);_T2= vs;_T3= Cyc_strconcat(_T1,_T2);_T4= _tag_fat("}",sizeof(char),2U);_T5= Cyc_strconcat(_T3,_T4);_T6= Cyc_strlen(vs);_T7= (int)_T6;_T8= Cyc_PP_text_width(_T5,_T7);return _T8;_TL177: _T9= 
Cyc_PP_text(vs);return _T9;}
# 1483
struct Cyc_PP_Doc*Cyc_Absynpp_typ2doc(void*t){uintptr_t _T0;struct Cyc_Absyn_Tqual _T1;void*_T2;struct Cyc_PP_Doc*_T3;_T0= (uintptr_t)0U;_T1= Cyc_Absyn_empty_tqual(_T0);_T2= t;_T3= Cyc_Absynpp_tqtd2doc(_T1,_T2,0);return _T3;}
# 1485
static struct Cyc_PP_Doc*Cyc_Absynpp_offsetof_field_to_doc(void*f){void*_T0;struct Cyc_PP_Doc*_T1;struct _fat_ptr*_T2;_T0= f;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T3=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T0;_T2= _T3->f1;}{struct _fat_ptr*n=_T2;_T1= 
# 1488
Cyc_PP_textptr(n);return _T1;};}
# 1499
int Cyc_Absynpp_exp_prec(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;enum Cyc_Absyn_Primop _T3;int _T4;int _T5;int _T6;_T0= e;{
void*_T7=_T0->r;struct Cyc_Absyn_Exp*_T8;enum Cyc_Absyn_Primop _T9;_T1= (int*)_T7;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 1: _LL4:
# 1503
 return 10000;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TA=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T7;_T9= _TA->f1;}{enum Cyc_Absyn_Primop p=_T9;_T3= p;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_Plus:
# 1507
 return 100;case Cyc_Absyn_Times:
# 1509
 return 110;case Cyc_Absyn_Minus:
# 1511
 return 100;case Cyc_Absyn_Div: goto _LL61;case Cyc_Absyn_UDiv: _LL61: goto _LL63;case Cyc_Absyn_Mod: _LL63: goto _LL65;case Cyc_Absyn_UMod: _LL65:
# 1516
 return 110;case Cyc_Absyn_Eq: goto _LL69;case Cyc_Absyn_Neq: _LL69:
# 1519
 return 70;case Cyc_Absyn_Gt: goto _LL6D;case Cyc_Absyn_Lt: _LL6D: goto _LL6F;case Cyc_Absyn_Gte: _LL6F: goto _LL71;case Cyc_Absyn_Lte: _LL71: goto _LL73;case Cyc_Absyn_UGt: _LL73: goto _LL75;case Cyc_Absyn_ULt: _LL75: goto _LL77;case Cyc_Absyn_UGte: _LL77: goto _LL79;case Cyc_Absyn_ULte: _LL79:
# 1528
 return 80;case Cyc_Absyn_Not: goto _LL7D;case Cyc_Absyn_Bitnot: _LL7D:
# 1531
 return 130;case Cyc_Absyn_Bitand:
# 1533
 return 60;case Cyc_Absyn_Bitor:
# 1535
 return 40;case Cyc_Absyn_Bitxor:
# 1537
 return 50;case Cyc_Absyn_Bitlshift:
# 1539
 return 90;case Cyc_Absyn_Bitlrshift:
# 1541
 return 80;case Cyc_Absyn_Numelts:
# 1543
 return 140;case Cyc_Absyn_Tagof:
# 1545
 return 140;default:
# 1547
 return 140;};}case 4:
# 1550
 return 20;case 5:
# 1552
 return 130;case 6:
# 1554
 return 30;case 7:
# 1556
 return 35;case 8:
# 1558
 return 30;case 9: _T5= - 10;
# 1560
return _T5;case 10:
# 1562
 return 140;case 2:
# 1564
 return 140;case 11:
# 1566
 return 130;case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_TA=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T7;_T8= _TA->f1;}{struct Cyc_Absyn_Exp*e2=_T8;_T8= e2;goto _LL1C;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TA=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T7;_T8= _TA->f1;}_LL1C: {struct Cyc_Absyn_Exp*e2=_T8;_T6= 
# 1570
Cyc_Absynpp_exp_prec(e2);return _T6;}case 14:
# 1572
 return 120;case 16:
# 1574
 return 15;case 15: goto _LL24;case 17: _LL24: goto _LL26;case 18: _LL26: goto _LL28;case 38: _LL28: goto _LL2A;case 39: _LL2A: goto _LL2C;case 37: _LL2C: goto _LL2E;case 19: _LL2E: goto _LL30;case 20: _LL30: goto _LL32;case 41: _LL32: goto _LL34;case 42: _LL34: goto _LL36;case 40: _LL36:
# 1586
 return 130;case 21: goto _LL3A;case 22: _LL3A: goto _LL3C;case 23: _LL3C:
# 1590
 return 140;case 24: goto _LL40;case 25: _LL40: goto _LL42;case 26: _LL42: goto _LL44;case 27: _LL44: goto _LL46;case 28: _LL46: goto _LL48;case 29: _LL48: goto _LL4A;case 30: _LL4A: goto _LL4C;case 31: _LL4C: goto _LL4E;case 32: _LL4E: goto _LL50;case 33: _LL50: goto _LL52;case 34: _LL52: goto _LL54;case 35: _LL54:
# 1603
 return 140;default:
# 1605
 return 10000;};}}struct _tuple21{struct _fat_ptr f0;struct Cyc_Absyn_Exp*f1;};
# 1609
static struct Cyc_PP_Doc*Cyc_Absynpp_asm_iolist_doc_in(struct Cyc_List_List*o){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;uintptr_t _TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_PP_Doc*_TF;
struct Cyc_PP_Doc*s=Cyc_PP_nil_doc();
# 1612
_TL17B: _T0= o;_T1= (uintptr_t)_T0;if(_T1)goto _TL17C;else{goto _TL17D;}
_TL17C: _T2= o;_T3= _T2->hd;{struct _tuple21*_T10=(struct _tuple21*)_T3;struct Cyc_Absyn_Exp*_T11;struct _fat_ptr _T12;{struct _tuple21 _T13=*_T10;_T12= _T13.f0;_T11= _T13.f1;}{struct _fat_ptr c=_T12;struct Cyc_Absyn_Exp*e=_T11;{struct Cyc_PP_Doc*_T13[6];
_T13[0]= s;_T5= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5))_T14=Cyc_PP_text(_T5);_T13[1]= _T14;});({__typeof__(Cyc_PP_text(c))_T14=Cyc_PP_text(c);_T13[2]= _T14;});_T6= _tag_fat("\" (",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T6))_T14=Cyc_PP_text(_T6);_T13[3]= _T14;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T14=Cyc_Absynpp_exp2doc(e);_T13[4]= _T14;});_T7= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7))_T14=Cyc_PP_text(_T7);_T13[5]= _T14;});_T8= _tag_fat(_T13,sizeof(struct Cyc_PP_Doc*),6);_T4= Cyc_PP_cat(_T8);}s= _T4;_T9= o;
o= _T9->tl;_TA= o;_TB= (uintptr_t)_TA;
if(!_TB)goto _TL17E;{struct Cyc_PP_Doc*_T13[2];
_T13[0]= s;_TD= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TD))_T14=Cyc_PP_text(_TD);_T13[1]= _T14;});_TE= _tag_fat(_T13,sizeof(struct Cyc_PP_Doc*),2);_TC= Cyc_PP_cat(_TE);}s= _TC;goto _TL17F;_TL17E: _TL17F:;}}goto _TL17B;_TL17D: _TF= s;
# 1619
return _TF;}
# 1622
static struct Cyc_PP_Doc*Cyc_Absynpp_asm_iolist_doc(struct Cyc_List_List*o,struct Cyc_List_List*i,struct Cyc_List_List*cl){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_PP_Doc*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct Cyc_List_List*_T5;uintptr_t _T6;struct Cyc_List_List*_T7;uintptr_t _T8;struct Cyc_PP_Doc*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_List_List*_TF;uintptr_t _T10;int _T11;struct Cyc_List_List*_T12;uintptr_t _T13;int _T14;struct Cyc_List_List*_T15;uintptr_t _T16;struct Cyc_PP_Doc*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc_PP_Doc*_T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _fat_ptr*_T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;uintptr_t _T26;struct Cyc_PP_Doc*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc_PP_Doc*_T2A;
# 1624
struct Cyc_PP_Doc*s=Cyc_PP_nil_doc();_T0= o;_T1= (uintptr_t)_T0;
# 1626
if(!_T1)goto _TL180;{struct Cyc_PP_Doc*_T2B[2];_T3= 
_tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T3))_T2C=Cyc_PP_text(_T3);_T2B[0]= _T2C;});({__typeof__(Cyc_Absynpp_asm_iolist_doc_in(o))_T2C=Cyc_Absynpp_asm_iolist_doc_in(o);_T2B[1]= _T2C;});_T4= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),2);_T2= Cyc_PP_cat(_T4);}s= _T2;goto _TL181;_TL180: _TL181: _T5= i;_T6= (uintptr_t)_T5;
# 1629
if(!_T6)goto _TL182;_T7= o;_T8= (uintptr_t)_T7;
if(_T8)goto _TL184;else{goto _TL186;}
_TL186:{struct Cyc_PP_Doc*_T2B[3];_T2B[0]= s;_TA= _tag_fat(": : ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_TA))_T2C=Cyc_PP_text(_TA);_T2B[1]= _T2C;});({__typeof__(Cyc_Absynpp_asm_iolist_doc_in(i))_T2C=Cyc_Absynpp_asm_iolist_doc_in(i);_T2B[2]= _T2C;});_TB= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),3);_T9= Cyc_PP_cat(_TB);}s= _T9;goto _TL185;
# 1633
_TL184:{struct Cyc_PP_Doc*_T2B[3];_T2B[0]= s;_TD= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TD))_T2C=Cyc_PP_text(_TD);_T2B[1]= _T2C;});({__typeof__(Cyc_Absynpp_asm_iolist_doc_in(i))_T2C=Cyc_Absynpp_asm_iolist_doc_in(i);_T2B[2]= _T2C;});_TE= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),3);_TC= Cyc_PP_cat(_TE);}s= _TC;_TL185: goto _TL183;_TL182: _TL183: _TF= cl;_T10= (uintptr_t)_TF;
# 1636
if(!_T10)goto _TL187;_T12= i;_T13= (uintptr_t)_T12;
if(!_T13)goto _TL189;_T11= 2;goto _TL18A;_TL189: _T15= o;_T16= (uintptr_t)_T15;if(!_T16)goto _TL18B;_T14= 1;goto _TL18C;_TL18B: _T14= 0;_TL18C: _T11= _T14;_TL18A:{int ncol=_T11;{struct Cyc_PP_Doc*_T2B[2];
_T2B[0]= s;if(ncol!=0)goto _TL18D;_T18= _tag_fat(": : :",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T18))_T2C=Cyc_PP_text(_T18);_T2B[1]= _T2C;});goto _TL18E;_TL18D: if(ncol!=1)goto _TL18F;_T19= _tag_fat(" : : ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T19))_T2C=Cyc_PP_text(_T19);_T2B[1]= _T2C;});goto _TL190;_TL18F: _T1A= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T1A))_T2C=Cyc_PP_text(_T1A);_T2B[1]= _T2C;});_TL190: _TL18E: _T1B= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),2);_T17= Cyc_PP_cat(_T1B);}s= _T17;
_TL191: if(cl!=0)goto _TL192;else{goto _TL193;}
_TL192:{struct Cyc_PP_Doc*_T2B[4];_T2B[0]= s;_T1D= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1D))_T2C=Cyc_PP_text(_T1D);_T2B[1]= _T2C;});_T1E= cl;_T1F= _T1E->hd;_T20= (struct _fat_ptr*)_T1F;_T21= *_T20;({__typeof__(Cyc_PP_text(_T21))_T2C=Cyc_PP_text(_T21);_T2B[2]= _T2C;});_T22= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T22))_T2C=Cyc_PP_text(_T22);_T2B[3]= _T2C;});_T23= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),4);_T1C= Cyc_PP_cat(_T23);}s= _T1C;_T24= cl;
cl= _T24->tl;_T25= cl;_T26= (uintptr_t)_T25;
if(!_T26)goto _TL194;{struct Cyc_PP_Doc*_T2B[2];
_T2B[0]= s;_T28= _tag_fat(", ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T28))_T2C=Cyc_PP_text(_T28);_T2B[1]= _T2C;});_T29= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),2);_T27= Cyc_PP_cat(_T29);}s= _T27;goto _TL195;_TL194: _TL195: goto _TL191;_TL193:;}goto _TL188;_TL187: _TL188: _T2A= s;
# 1646
return _T2A;}char Cyc_Absynpp_Implicit_region[16U]="Implicit_region";struct Cyc_Absynpp_Implicit_region_exn_struct{char*tag;};
# 1650
struct Cyc_Absynpp_Implicit_region_exn_struct Cyc_Absynpp_Implicit_region_val={Cyc_Absynpp_Implicit_region};
# 1652
static intptr_t Cyc_Absynpp_may_contain_implicit_regions(intptr_t*res,void*t){struct Cyc_Absyn_Kind*_T0;struct Cyc_Absyn_Kind*_T1;struct Cyc_Absyn_Kind*_T2;int*_T3;int _T4;intptr_t _T5;intptr_t*_T6;struct Cyc_Absynpp_Implicit_region_exn_struct*_T7;struct Cyc_Absynpp_Implicit_region_exn_struct*_T8;intptr_t _T9;_T0= 
Cyc_Tcutil_type_kind(t);_T1= & Cyc_Kinds_ek;_T2= (struct Cyc_Absyn_Kind*)_T1;if(_T0!=_T2)goto _TL196;{
void*_TA=Cyc_Absyn_compress(t);struct Cyc_Absyn_Tvar*_TB;_T3= (int*)_TA;_T4= *_T3;if(_T4!=2)goto _TL198;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Tvar*tv=_TB;_T5= 
# 1656
Cyc_Tcutil_is_temp_tvar(tv);if(!_T5)goto _TL19A;_T6= 
_check_null(res);*_T6= (intptr_t)1;_T7= & Cyc_Absynpp_Implicit_region_val;_T8= (struct Cyc_Absynpp_Implicit_region_exn_struct*)_T7;_rethrow(_T8);goto _TL19B;_TL19A: _TL19B: goto _LL0;}_TL198: goto _LL0;_LL0:;}goto _TL197;_TL196: _TL197: _T9= (intptr_t)1;
# 1665
return _T9;}static intptr_t Cyc_Absynpp_may_contain_implicit_regions(intptr_t*,void*);static void*Cyc_Absynpp_may_contain_implicit_regions__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Absynpp_may_contain_implicit_regions((intptr_t*)a0,a1));}static const struct _CycFn Cyc_Absynpp_may_contain_implicit_regions__fn={(void(*)(void))Cyc_Absynpp_may_contain_implicit_regions__entry,(void(*)(void))Cyc_Absynpp_may_contain_implicit_regions};struct _try_env2D7{int exit;intptr_t ret;void**v0;};static void _try_body2D7(void*env_void){void*_T0;const struct _CycFn*_T1;intptr_t*_T2;void*_T3;struct _try_env2D7*_T4;void**_T5;void*_T6;struct _try_env2D7*_T7;struct _try_env2D7*_T8;_T0= env_void;{struct _try_env2D7*env=(struct _try_env2D7*)_T0;{
# 1688
intptr_t br=(intptr_t)0;_T1= & Cyc_Absynpp_may_contain_implicit_regions__fn;_T2= & br;_T3= (void*)_T2;_T4= env;_T5= _T4->v0;_T6= *_T5;
Cyc_Absyn_visit_type(_T1,_T3,_T6);{intptr_t _T9=(intptr_t)1;_npop_handler(0);_T7= env;_T7->ret= _T9;_T8= env;_T8->exit= 1;return;}}_pop_handler();}}
# 1668
static intptr_t Cyc_Absynpp_is_clean_cast(void*nt,struct Cyc_Absyn_Exp*e){struct _tuple0 _T0;struct Cyc_Absyn_Exp*_T1;void*_T2;int*_T3;int _T4;void*_T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;int*_TC;int _TD;void*_TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrAtts _T10;int*_T11;unsigned _T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;void*_T14;int*_T15;int _T16;intptr_t _T17;intptr_t _T18;struct Cyc_Absyn_Exp*_T19;int*_T1A;int _T1B;intptr_t _T1C;void(*_T1D)(void*env_void);struct _try_env2D7*_T1E;int _T1F;void*_T20;char**_T21;char*_T22;char*_T23;intptr_t _T24;int _T25;intptr_t _T26;{struct _tuple0 _T27;
_T27.f0= nt;_T1= e;_T27.f1= _T1->topt;_T0= _T27;}{struct _tuple0 _T27=_T0;struct Cyc_Absyn_PtrInfo _T28;_T2= _T27.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=0)goto _TL19C;_T5= _T27.f0;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=1)goto _TL19E;_TA= _T27.f1;if(_TA==0)goto _TL1A0;_TB= _T27.f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=4)goto _TL1A2;_TE= _T27.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T29=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TE;_T28= _T29->f1;}{struct Cyc_Absyn_PtrInfo p1=_T28;_TF= p1;_T10= _TF.ptr_atts;{
# 1671
void*_T29=_T10.bounds;_T11= (int*)_T29;_T12= *_T11;switch(_T12){case 3: goto _LL9;case 0: _T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T29;_T14= _T13->f1;_T15= (int*)_T14;_T16= *_T15;if(_T16!=14)goto _TL1A5;_LL9: _T17= (intptr_t)0;
# 1674
return _T17;_TL1A5: goto _LLA;default: _LLA: _T18= (intptr_t)1;
# 1680
return _T18;};}}goto _TL1A3;_TL1A2: goto _LL3;_TL1A3: goto _TL1A1;_TL1A0: goto _LL3;_TL1A1: goto _TL19F;_TL19E: goto _LL3;_TL19F: goto _TL19D;_TL19C: _LL3: _T19= e;{
# 1683
void*_T29=_T19->r;_T1A= (int*)_T29;_T1B= *_T1A;if(_T1B!=12)goto _TL1A7;_T1C= (intptr_t)0;
# 1685
return _T1C;_TL1A7:{struct _try_env2D7 _T2A;_T2A.exit= 0;_T2A.v0= & nt;_T1D= _try_body2D7;_T1E= & _T2A;_T1F= _cyc_try(_T1D,_T1E);if(!_T1F)goto _TL1A9;_T20= Cyc_Core_get_exn_thrown();{void*_T2B=(void*)_T20;void*_T2C;_T21= (char**)_T2B;_T22= *_T21;_T23= Cyc_Absynpp_Implicit_region;if(_T22!=_T23)goto _TL1AB;_T24= (intptr_t)0;
# 1693
return _T24;_TL1AB: _T2C= _T2B;{void*exn=_T2C;_rethrow(exn);};}goto _TL1AA;_TL1A9: _T25= _T2A.exit;if(_T25!=1)goto _TL1AD;_T26= _T2A.ret;return _T26;_TL1AD: _TL1AA:;};}_TL19D:;}}static struct Cyc_PP_Doc*Cyc_Absynpp_offsetof_field_to_doc(void*);static void*Cyc_Absynpp_offsetof_field_to_doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_offsetof_field_to_doc(a0);}static const struct _CycFn Cyc_Absynpp_offsetof_field_to_doc__fn={(void(*)(void))Cyc_Absynpp_offsetof_field_to_doc__entry,(void(*)(void))Cyc_Absynpp_offsetof_field_to_doc};extern struct Cyc_PP_Doc*Cyc_Absynpp_de2doc(struct _tuple19*);void* __attribute__((weak )) Cyc_Absynpp_de2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_de2doc((struct _tuple19*)a0);}const struct _CycFn Cyc_Absynpp_de2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_de2doc__entry,(void(*)(void))Cyc_Absynpp_de2doc};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};extern struct Cyc_PP_Doc*Cyc_Absynpp_exp2doc(struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Absynpp_exp2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_exp2doc((struct Cyc_Absyn_Exp*)a0);}const struct _CycFn Cyc_Absynpp_exp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_exp2doc__entry,(void(*)(void))Cyc_Absynpp_exp2doc};
# 1699
struct Cyc_PP_Doc*Cyc_Absynpp_exp2doc_prec(intptr_t inprec,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;void*_T3;struct _tuple1*_T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_PP_Doc*_TA;int _TB;intptr_t _TC;struct Cyc_Absyn_Exp*_TD;struct _fat_ptr _TE;struct Cyc_Absyn_PrimopOpt*_TF;enum Cyc_Absyn_Primop _T10;struct _fat_ptr _T11;int _T12;intptr_t _T13;struct Cyc_Absyn_Exp*_T14;struct _fat_ptr _T15;int _T16;intptr_t _T17;struct Cyc_Absyn_Exp*_T18;enum Cyc_Absyn_Incrementor _T19;int _T1A;struct Cyc_PP_Doc*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_PP_Doc*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_PP_Doc*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_PP_Doc*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_PP_Doc*_T27;int _T28;intptr_t _T29;struct Cyc_Absyn_Exp*_T2A;struct _fat_ptr _T2B;intptr_t _T2C;struct Cyc_Absyn_Exp*_T2D;struct _fat_ptr _T2E;int _T2F;intptr_t _T30;struct Cyc_Absyn_Exp*_T31;struct _fat_ptr _T32;struct Cyc_PP_Doc*_T33;int _T34;intptr_t _T35;struct Cyc_Absyn_Exp*_T36;struct _fat_ptr _T37;int _T38;intptr_t _T39;struct Cyc_Absyn_Exp*_T3A;struct _fat_ptr _T3B;struct Cyc_PP_Doc*_T3C;int _T3D;intptr_t _T3E;struct Cyc_Absyn_Exp*_T3F;struct _fat_ptr _T40;int _T41;intptr_t _T42;struct Cyc_Absyn_Exp*_T43;struct _fat_ptr _T44;struct Cyc_PP_Doc*_T45;int _T46;intptr_t _T47;struct Cyc_Absyn_Exp*_T48;struct _fat_ptr _T49;int _T4A;intptr_t _T4B;struct Cyc_Absyn_Exp*_T4C;struct _fat_ptr _T4D;struct Cyc_PP_Doc*_T4E;int _T4F;intptr_t _T50;struct Cyc_Absyn_Exp*_T51;struct _fat_ptr _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;struct Cyc_PP_Doc*_T55;struct _fat_ptr _T56;int _T57;intptr_t _T58;struct Cyc_Absyn_Exp*_T59;struct _fat_ptr _T5A;intptr_t _T5B;struct Cyc_PP_Doc*_T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;intptr_t _T61;intptr_t _T62;struct Cyc_PP_Doc*_T63;struct _fat_ptr _T64;struct _fat_ptr _T65;struct _fat_ptr _T66;struct _fat_ptr _T67;void*_T68;intptr_t _T69;intptr_t _T6A;intptr_t _T6B;struct Cyc_PP_Doc*_T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;struct Cyc_PP_Doc*_T70;int _T71;intptr_t _T72;struct Cyc_Absyn_Exp*_T73;struct _fat_ptr _T74;struct Cyc_PP_Doc*_T75;struct _fat_ptr _T76;int _T77;intptr_t _T78;struct Cyc_Absyn_Exp*_T79;struct _fat_ptr _T7A;struct Cyc_Absyn_Exp*_T7B;uintptr_t _T7C;struct Cyc_PP_Doc*_T7D;struct _fat_ptr _T7E;struct _fat_ptr _T7F;struct _fat_ptr _T80;struct Cyc_PP_Doc*_T81;struct _fat_ptr _T82;struct _fat_ptr _T83;int _T84;intptr_t _T85;struct Cyc_Absyn_Exp*_T86;struct _fat_ptr _T87;struct Cyc_Absyn_Exp*_T88;uintptr_t _T89;struct Cyc_PP_Doc*_T8A;struct _fat_ptr _T8B;struct _fat_ptr _T8C;struct Cyc_PP_Doc*_T8D;struct _fat_ptr _T8E;struct _fat_ptr _T8F;int _T90;intptr_t _T91;struct Cyc_Absyn_Exp*_T92;struct _fat_ptr _T93;void*_T94;struct Cyc_PP_Doc*_T95;struct _fat_ptr _T96;struct _fat_ptr _T97;struct _fat_ptr _T98;struct Cyc_PP_Doc*_T99;struct _fat_ptr _T9A;struct _fat_ptr _T9B;struct _fat_ptr _T9C;intptr_t _T9D;struct Cyc_PP_Doc*_T9E;struct _fat_ptr _T9F;struct _fat_ptr _TA0;struct _fat_ptr _TA1;struct Cyc_PP_Doc*_TA2;struct _fat_ptr _TA3;struct _fat_ptr _TA4;struct _fat_ptr _TA5;struct Cyc_PP_Doc*_TA6;struct _fat_ptr _TA7;struct _fat_ptr _TA8;struct _fat_ptr _TA9;struct Cyc_PP_Doc*_TAA;struct _fat_ptr _TAB;struct _fat_ptr _TAC;struct _fat_ptr _TAD;void*_TAE;struct Cyc_PP_Doc*_TAF;struct _fat_ptr _TB0;struct _fat_ptr _TB1;struct _fat_ptr _TB2;struct _fat_ptr _TB3;intptr_t _TB4;struct Cyc_PP_Doc*_TB5;struct _fat_ptr _TB6;struct _fat_ptr _TB7;struct Cyc_PP_Doc*_TB8;struct _fat_ptr _TB9;struct _fat_ptr _TBA;struct _fat_ptr _TBB;struct _fat_ptr _TBC;struct _fat_ptr _TBD;struct Cyc_PP_Doc*_TBE;struct _fat_ptr _TBF;struct _fat_ptr _TC0;struct _fat_ptr _TC1;struct _fat_ptr _TC2;void*_TC3;struct Cyc_PP_Doc*_TC4;struct _fat_ptr _TC5;struct _fat_ptr _TC6;struct _fat_ptr _TC7;const struct _CycFn*_TC8;struct Cyc_List_List*_TC9;struct Cyc_List_List*_TCA;struct _fat_ptr _TCB;struct _fat_ptr _TCC;struct Cyc_PP_Doc*_TCD;struct _fat_ptr _TCE;int _TCF;intptr_t _TD0;struct Cyc_Absyn_Exp*_TD1;struct _fat_ptr _TD2;struct Cyc_PP_Doc*_TD3;int _TD4;intptr_t _TD5;struct Cyc_Absyn_Exp*_TD6;struct _fat_ptr _TD7;struct _fat_ptr _TD8;struct Cyc_PP_Doc*_TD9;int _TDA;intptr_t _TDB;struct Cyc_Absyn_Exp*_TDC;struct _fat_ptr _TDD;struct _fat_ptr _TDE;struct Cyc_PP_Doc*_TDF;int _TE0;intptr_t _TE1;struct Cyc_Absyn_Exp*_TE2;struct _fat_ptr _TE3;struct _fat_ptr _TE4;struct _fat_ptr _TE5;struct Cyc_PP_Doc*_TE6;struct _fat_ptr _TE7;struct _tuple9*_TE8;struct _tuple9 _TE9;void*_TEA;struct _fat_ptr _TEB;struct _fat_ptr _TEC;const struct _CycFn*_TED;struct Cyc_List_List*_TEE;struct Cyc_List_List*_TEF;struct _fat_ptr _TF0;struct _fat_ptr _TF1;const struct _CycFn*_TF2;struct Cyc_List_List*_TF3;struct Cyc_List_List*_TF4;struct Cyc_PP_Doc*_TF5;struct _fat_ptr _TF6;struct Cyc_Absyn_Vardecl*_TF7;struct _tuple1*_TF8;struct _tuple1 _TF9;struct _fat_ptr*_TFA;struct _fat_ptr _TFB;struct _fat_ptr _TFC;struct _fat_ptr _TFD;struct _fat_ptr _TFE;void*_TFF;struct Cyc_PP_Doc*_T100;struct _fat_ptr _T101;struct _fat_ptr _T102;struct _fat_ptr _T103;struct _fat_ptr _T104;const struct _CycFn*_T105;struct Cyc_List_List*_T106;struct Cyc_PP_Doc*_T107;struct _fat_ptr _T108;struct Cyc_List_List*_T109;struct _fat_ptr _T10A;intptr_t _T10B;struct Cyc_PP_Doc*_T10C;struct _fat_ptr _T10D;const struct _CycFn*_T10E;struct Cyc_List_List*_T10F;struct Cyc_List_List*_T110;struct _fat_ptr _T111;struct _fat_ptr _T112;struct _fat_ptr _T113;const struct _CycFn*_T114;struct Cyc_List_List*_T115;struct Cyc_List_List*_T116;struct Cyc_PP_Doc*_T117;struct Cyc_Absyn_Datatypefield*_T118;struct _tuple1*_T119;struct _fat_ptr _T11A;struct _fat_ptr _T11B;struct _fat_ptr _T11C;const struct _CycFn*_T11D;struct Cyc_List_List*_T11E;struct Cyc_List_List*_T11F;struct _fat_ptr _T120;struct Cyc_Absyn_Enumfield*_T121;struct _tuple1*_T122;struct Cyc_Absyn_MallocInfo _T123;struct Cyc_Absyn_MallocInfo _T124;struct Cyc_Absyn_MallocInfo _T125;struct Cyc_Absyn_MallocInfo _T126;struct Cyc_Absyn_MallocInfo _T127;struct Cyc_Absyn_MallocInfo _T128;enum Cyc_Absyn_MallocKind _T129;int _T12A;void**_T12B;void*_T12C;uintptr_t _T12D;struct Cyc_PP_Doc*_T12E;struct _fat_ptr _T12F;struct _fat_ptr _T130;struct _fat_ptr _T131;struct _fat_ptr _T132;struct Cyc_PP_Doc*_T133;struct _fat_ptr _T134;struct _fat_ptr _T135;struct Cyc_PP_Doc*_T136;struct _fat_ptr _T137;struct _fat_ptr _T138;struct _fat_ptr _T139;struct _fat_ptr _T13A;struct _fat_ptr _T13B;struct _fat_ptr _T13C;struct _fat_ptr _T13D;void**_T13E;uintptr_t _T13F;struct _fat_ptr _T140;struct _fat_ptr _T141;struct Cyc_PP_Doc*_T142;struct _fat_ptr _T143;struct _fat_ptr _T144;enum Cyc_Absyn_MallocKind _T145;int _T146;intptr_t _T147;struct Cyc_PP_Doc*_T148;struct Cyc_PP_Doc*_T149;struct _fat_ptr _T14A;struct _fat_ptr _T14B;struct _fat_ptr _T14C;struct _fat_ptr _T14D;struct _fat_ptr _T14E;struct _fat_ptr _T14F;struct Cyc_PP_Doc*_T150;int _T151;intptr_t _T152;struct Cyc_Absyn_Exp*_T153;struct _fat_ptr _T154;int _T155;intptr_t _T156;struct Cyc_Absyn_Exp*_T157;struct _fat_ptr _T158;struct _fat_ptr _T159;const struct _CycFn*_T15A;struct Cyc_List_List*_T15B;struct Cyc_List_List*_T15C;struct Cyc_PP_Doc*_T15D;struct _fat_ptr _T15E;struct Cyc_Absyn_Stmt*_T15F;intptr_t _T160;intptr_t _T161;struct Cyc_PP_Doc*_T162;struct _fat_ptr _T163;struct _fat_ptr _T164;intptr_t _T165;int _T166;intptr_t _T167;struct Cyc_PP_Doc*_T168;struct _fat_ptr _T169;struct _fat_ptr _T16A;struct _fat_ptr _T16B;struct Cyc_PP_Doc*_T16C;
int myprec=Cyc_Absynpp_exp_prec(e);
struct Cyc_PP_Doc*s;_T0= e;{
# 1703
void*_T16D=_T0->r;struct Cyc_Absyn_Stmt*_T16E;struct Cyc_Core_Opt*_T16F;struct Cyc_Absyn_Exp*_T170;void**_T171;enum Cyc_Absyn_MallocKind _T172;struct Cyc_Absyn_Enumfield*_T173;struct Cyc_Absyn_Datatypefield*_T174;struct _tuple1*_T175;struct _fat_ptr*_T176;struct Cyc_List_List*_T177;enum Cyc_Absyn_Coercion _T178;intptr_t _T179;struct Cyc_List_List*_T17A;struct Cyc_Absyn_Exp*_T17B;enum Cyc_Absyn_Incrementor _T17C;struct Cyc_Absyn_Exp*_T17D;struct Cyc_Absyn_PrimopOpt*_T17E;enum Cyc_Absyn_Primop _T17F;struct _fat_ptr _T180;void*_T181;union Cyc_Absyn_Cnst _T182;_T1= (int*)_T16D;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T16D;_T182= _T183->f1;}{union Cyc_Absyn_Cnst c=_T182;
# 1705
s= Cyc_Absynpp_cnst2doc(c);goto _LL0;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T16D;_T3= _T183->f1;_T181= (void*)_T3;}{void*b=_T181;_T4= 
# 1708
Cyc_Absyn_binding2qvar(b);s= Cyc_Absynpp_qvar2doc(_T4);goto _LL0;}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T16D;_T180= _T183->f1;}{struct _fat_ptr p=_T180;{struct Cyc_PP_Doc*_T183[4];_T6= 
# 1711
_tag_fat("__cyclone_pragma__",sizeof(char),19U);({__typeof__(Cyc_PP_text(_T6))_T184=Cyc_PP_text(_T6);_T183[0]= _T184;});_T7= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7))_T184=Cyc_PP_text(_T7);_T183[1]= _T184;});({__typeof__(Cyc_PP_text(p))_T184=Cyc_PP_text(p);_T183[2]= _T184;});_T8= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T8))_T184=Cyc_PP_text(_T8);_T183[3]= _T184;});_T9= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),4);_T5= Cyc_PP_cat(_T9);}s= _T5;goto _LL0;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T16D;_T17F= _T183->f1;_T181= _T183->f2;}{enum Cyc_Absyn_Primop p=_T17F;struct Cyc_List_List*es=_T181;
# 1714
s= Cyc_Absynpp_primapp2doc(myprec,p,es);goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T17E= _T183->f2;_T17D= _T183->f3;}{struct Cyc_Absyn_Exp*e1=_T181;struct Cyc_Absyn_PrimopOpt*popt=_T17E;struct Cyc_Absyn_Exp*e2=_T17D;{struct Cyc_PP_Doc*_T183[5];_TB= myprec;_TC= (intptr_t)_TB;_TD= e1;
# 1717
({__typeof__(Cyc_Absynpp_exp2doc_prec(_TC,_TD))_T184=Cyc_Absynpp_exp2doc_prec(_TC,_TD);_T183[0]= _T184;});_TE= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TE))_T184=Cyc_PP_text(_TE);_T183[1]= _T184;});if(popt!=0)goto _TL1B0;({__typeof__(Cyc_PP_nil_doc())_T184=Cyc_PP_nil_doc();_T183[2]= _T184;});goto _TL1B1;_TL1B0: _TF= popt;_T10= _TF->v;({__typeof__(Cyc_Absynpp_prim2doc(_T10))_T184=Cyc_Absynpp_prim2doc(_T10);_T183[2]= _T184;});_TL1B1: _T11= 
_tag_fat("= ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T11))_T184=Cyc_PP_text(_T11);_T183[3]= _T184;});_T12= myprec;_T13= (intptr_t)_T12;_T14= e2;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T13,_T14))_T184=Cyc_Absynpp_exp2doc_prec(_T13,_T14);_T183[4]= _T184;});_T15= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),5);_TA= Cyc_PP_cat(_T15);}
# 1717
s= _TA;goto _LL0;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T17C= _T183->f2;}{struct Cyc_Absyn_Exp*e2=_T181;enum Cyc_Absyn_Incrementor i=_T17C;_T16= myprec;_T17= (intptr_t)_T16;_T18= e2;{
# 1722
struct Cyc_PP_Doc*es=Cyc_Absynpp_exp2doc_prec(_T17,_T18);_T19= i;_T1A= (int)_T19;switch(_T1A){case Cyc_Absyn_PreInc:{struct Cyc_PP_Doc*_T183[2];_T1C= 
# 1725
_tag_fat("++",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T1C))_T184=Cyc_PP_text(_T1C);_T183[0]= _T184;});_T183[1]= es;_T1D= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),2);_T1B= Cyc_PP_cat(_T1D);}s= _T1B;goto _LL57;case Cyc_Absyn_PreDec:{struct Cyc_PP_Doc*_T183[2];_T1F= 
# 1728
_tag_fat("--",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T1F))_T184=Cyc_PP_text(_T1F);_T183[0]= _T184;});_T183[1]= es;_T20= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),2);_T1E= Cyc_PP_cat(_T20);}s= _T1E;goto _LL57;case Cyc_Absyn_PostInc:{struct Cyc_PP_Doc*_T183[2];
# 1731
_T183[0]= es;_T22= _tag_fat("++",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T22))_T184=Cyc_PP_text(_T22);_T183[1]= _T184;});_T23= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),2);_T21= Cyc_PP_cat(_T23);}s= _T21;goto _LL57;case Cyc_Absyn_PostDec: goto _LL61;default: _LL61:{struct Cyc_PP_Doc*_T183[2];
# 1735
_T183[0]= es;_T25= _tag_fat("--",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T25))_T184=Cyc_PP_text(_T25);_T183[1]= _T184;});_T26= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),2);_T24= Cyc_PP_cat(_T26);}s= _T24;goto _LL57;}_LL57: goto _LL0;}}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T17D= _T183->f2;_T17B= _T183->f3;}{struct Cyc_Absyn_Exp*e1=_T181;struct Cyc_Absyn_Exp*e2=_T17D;struct Cyc_Absyn_Exp*e3=_T17B;{struct Cyc_PP_Doc*_T183[5];_T28= myprec;_T29= (intptr_t)_T28;_T2A= e1;
# 1741
({__typeof__(Cyc_Absynpp_exp2doc_prec(_T29,_T2A))_T184=Cyc_Absynpp_exp2doc_prec(_T29,_T2A);_T183[0]= _T184;});_T2B= _tag_fat(" ? ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T2B))_T184=Cyc_PP_text(_T2B);_T183[1]= _T184;});_T2C= (intptr_t)0;_T2D= e2;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T2C,_T2D))_T184=Cyc_Absynpp_exp2doc_prec(_T2C,_T2D);_T183[2]= _T184;});_T2E= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T2E))_T184=Cyc_PP_text(_T2E);_T183[3]= _T184;});_T2F= myprec;_T30= (intptr_t)_T2F;_T31= e3;
({__typeof__(Cyc_Absynpp_exp2doc_prec(_T30,_T31))_T184=Cyc_Absynpp_exp2doc_prec(_T30,_T31);_T183[4]= _T184;});_T32= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),5);_T27= Cyc_PP_cat(_T32);}
# 1741
s= _T27;goto _LL0;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T17D= _T183->f2;}{struct Cyc_Absyn_Exp*e1=_T181;struct Cyc_Absyn_Exp*e2=_T17D;{struct Cyc_PP_Doc*_T183[3];_T34= myprec;_T35= (intptr_t)_T34;_T36= e1;
# 1746
({__typeof__(Cyc_Absynpp_exp2doc_prec(_T35,_T36))_T184=Cyc_Absynpp_exp2doc_prec(_T35,_T36);_T183[0]= _T184;});_T37= _tag_fat(" && ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T37))_T184=Cyc_PP_text(_T37);_T183[1]= _T184;});_T38= myprec;_T39= (intptr_t)_T38;_T3A= e2;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T39,_T3A))_T184=Cyc_Absynpp_exp2doc_prec(_T39,_T3A);_T183[2]= _T184;});_T3B= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_T33= Cyc_PP_cat(_T3B);}s= _T33;goto _LL0;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T17D= _T183->f2;}{struct Cyc_Absyn_Exp*e1=_T181;struct Cyc_Absyn_Exp*e2=_T17D;{struct Cyc_PP_Doc*_T183[3];_T3D= myprec;_T3E= (intptr_t)_T3D;_T3F= e1;
# 1750
({__typeof__(Cyc_Absynpp_exp2doc_prec(_T3E,_T3F))_T184=Cyc_Absynpp_exp2doc_prec(_T3E,_T3F);_T183[0]= _T184;});_T40= _tag_fat(" || ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T40))_T184=Cyc_PP_text(_T40);_T183[1]= _T184;});_T41= myprec;_T42= (intptr_t)_T41;_T43= e2;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T42,_T43))_T184=Cyc_Absynpp_exp2doc_prec(_T42,_T43);_T183[2]= _T184;});_T44= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_T3C= Cyc_PP_cat(_T44);}s= _T3C;goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T17D= _T183->f2;}{struct Cyc_Absyn_Exp*e1=_T181;struct Cyc_Absyn_Exp*e2=_T17D;{struct Cyc_PP_Doc*_T183[3];_T46= myprec - 1;_T47= (intptr_t)_T46;_T48= e1;
# 1757
({__typeof__(Cyc_Absynpp_exp2doc_prec(_T47,_T48))_T184=Cyc_Absynpp_exp2doc_prec(_T47,_T48);_T183[0]= _T184;});_T49= _tag_fat(", ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T49))_T184=Cyc_PP_text(_T49);_T183[1]= _T184;});_T4A= myprec - 1;_T4B= (intptr_t)_T4A;_T4C= e2;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T4B,_T4C))_T184=Cyc_Absynpp_exp2doc_prec(_T4B,_T4C);_T183[2]= _T184;});_T4D= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_T45= Cyc_PP_cat(_T4D);}s= _T45;goto _LL0;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T17A= _T183->f2;}{struct Cyc_Absyn_Exp*e1=_T181;struct Cyc_List_List*es=_T17A;{struct Cyc_PP_Doc*_T183[4];_T4F= myprec;_T50= (intptr_t)_T4F;_T51= e1;
# 1761
({__typeof__(Cyc_Absynpp_exp2doc_prec(_T50,_T51))_T184=Cyc_Absynpp_exp2doc_prec(_T50,_T51);_T183[0]= _T184;});_T52= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T52))_T184=Cyc_PP_text(_T52);_T183[1]= _T184;});({__typeof__(Cyc_Absynpp_exps2doc_prec(20,es))_T184=Cyc_Absynpp_exps2doc_prec(20,es);_T183[2]= _T184;});_T53= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T53))_T184=Cyc_PP_text(_T53);_T183[3]= _T184;});_T54= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),4);_T4E= Cyc_PP_cat(_T54);}s= _T4E;goto _LL0;}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;}{struct Cyc_Absyn_Exp*e1=_T181;{struct Cyc_PP_Doc*_T183[2];_T56= 
# 1765
_tag_fat("throw ",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T56))_T184=Cyc_PP_text(_T56);_T183[0]= _T184;});_T57= myprec;_T58= (intptr_t)_T57;_T59= e1;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T58,_T59))_T184=Cyc_Absynpp_exp2doc_prec(_T58,_T59);_T183[1]= _T184;});_T5A= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),2);_T55= Cyc_PP_cat(_T5A);}s= _T55;goto _LL0;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;}{struct Cyc_Absyn_Exp*e1=_T181;
# 1769
s= Cyc_Absynpp_exp2doc_prec(inprec,e1);_T5B= Cyc_Absynpp_gen_clean_cyclone;
if(!_T5B)goto _TL1B3;{struct Cyc_PP_Doc*_T183[4];_T5D= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5D))_T184=Cyc_PP_text(_T5D);_T183[0]= _T184;});_T183[1]= s;_T5E= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5E))_T184=Cyc_PP_text(_T5E);_T183[2]= _T184;});_T5F= _tag_fat("<>",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T5F))_T184=Cyc_PP_text(_T5F);_T183[3]= _T184;});_T60= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),4);_T5C= Cyc_PP_cat(_T60);}s= _T5C;goto _TL1B4;_TL1B3: _TL1B4: goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T17A= _T183->f2;}{struct Cyc_Absyn_Exp*e1=_T181;struct Cyc_List_List*ts=_T17A;
# 1775
s= Cyc_Absynpp_exp2doc_prec(inprec,e1);_T61= Cyc_Absynpp_gen_clean_cyclone;
if(!_T61)goto _TL1B5;{
struct Cyc_PP_Doc*inst=Cyc_Absynpp_tps2doc(ts);_T62= 
Cyc_Absynpp_emptydoc(inst);if(_T62)goto _TL1B7;else{goto _TL1B9;}
_TL1B9:{struct Cyc_PP_Doc*_T183[5];_T64= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T64))_T184=Cyc_PP_text(_T64);_T183[0]= _T184;});_T183[1]= s;_T65= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T65))_T184=Cyc_PP_text(_T65);_T183[2]= _T184;});_T66= _tag_fat("@",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T66))_T184=Cyc_PP_text(_T66);_T183[3]= _T184;});_T183[4]= inst;_T67= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),5);_T63= Cyc_PP_cat(_T67);}s= _T63;goto _TL1B8;_TL1B7: _TL1B8:;}goto _TL1B6;_TL1B5: _TL1B6: goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T16D;_T68= _T183->f1;_T181= (void*)_T68;_T17D= _T183->f2;_T179= _T183->f3;_T178= _T183->f4;}{void*t=_T181;struct Cyc_Absyn_Exp*e1=_T17D;intptr_t u=_T179;enum Cyc_Absyn_Coercion c=_T178;
# 1784
struct Cyc_PP_Doc*castStr=Cyc_PP_nil_doc();
intptr_t printType=(intptr_t)1;_T69= Cyc_Absynpp_gen_clean_cyclone;
if(!_T69)goto _TL1BA;_T6A= u;if(_T6A)goto _TL1BA;else{goto _TL1BC;}
_TL1BC: printType= Cyc_Absynpp_is_clean_cast(t,e1);goto _TL1BB;_TL1BA: _TL1BB: _T6B= printType;
if(!_T6B)goto _TL1BD;{struct Cyc_PP_Doc*_T183[3];_T6D= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T6D))_T184=Cyc_PP_text(_T6D);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_typ2doc(t))_T184=Cyc_Absynpp_typ2doc(t);_T183[1]= _T184;});_T6E= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T6E))_T184=Cyc_PP_text(_T6E);_T183[2]= _T184;});_T6F= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_T6C= Cyc_PP_cat(_T6F);}castStr= _T6C;goto _TL1BE;_TL1BD: _TL1BE:{struct Cyc_PP_Doc*_T183[2];
_T183[0]= castStr;_T71= myprec;_T72= (intptr_t)_T71;_T73= e1;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T72,_T73))_T184=Cyc_Absynpp_exp2doc_prec(_T72,_T73);_T183[1]= _T184;});_T74= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),2);_T70= Cyc_PP_cat(_T74);}s= _T70;goto _LL0;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;}{struct Cyc_Absyn_Exp*e1=_T181;{struct Cyc_PP_Doc*_T183[2];_T76= 
# 1794
_tag_fat("&",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T76))_T184=Cyc_PP_text(_T76);_T183[0]= _T184;});_T77= myprec;_T78= (intptr_t)_T77;_T79= e1;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T78,_T79))_T184=Cyc_Absynpp_exp2doc_prec(_T78,_T79);_T183[1]= _T184;});_T7A= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),2);_T75= Cyc_PP_cat(_T7A);}s= _T75;goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T17D= _T183->f2;_T17B= _T183->f3;}{struct Cyc_Absyn_Exp*ropt=_T181;struct Cyc_Absyn_Exp*e1=_T17D;struct Cyc_Absyn_Exp*qual=_T17B;
# 1798
if(ropt!=0)goto _TL1BF;{
struct Cyc_PP_Doc*qd=Cyc_PP_nil_doc();_T7B= qual;_T7C= (uintptr_t)_T7B;
if(!_T7C)goto _TL1C1;{struct Cyc_PP_Doc*_T183[3];_T7E= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7E))_T184=Cyc_PP_text(_T7E);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(qual))_T184=Cyc_Absynpp_exp2doc(qual);_T183[1]= _T184;});_T7F= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7F))_T184=Cyc_PP_text(_T7F);_T183[2]= _T184;});_T80= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_T7D= Cyc_PP_cat(_T80);}qd= _T7D;goto _TL1C2;_TL1C1: _TL1C2:{struct Cyc_PP_Doc*_T183[3];
if(qual!=0)goto _TL1C3;_T82= _tag_fat("new ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T82))_T184=Cyc_PP_text(_T82);_T183[0]= _T184;});goto _TL1C4;_TL1C3: _T83= _tag_fat("qnew ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T83))_T184=Cyc_PP_text(_T83);_T183[0]= _T184;});_TL1C4: _T183[1]= qd;_T84= myprec;_T85= (intptr_t)_T84;_T86= e1;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T85,_T86))_T184=Cyc_Absynpp_exp2doc_prec(_T85,_T86);_T183[2]= _T184;});_T87= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_T81= Cyc_PP_cat(_T87);}s= _T81;}goto _TL1C0;
# 1804
_TL1BF:{struct Cyc_PP_Doc*qd=Cyc_PP_nil_doc();_T88= qual;_T89= (uintptr_t)_T88;
if(!_T89)goto _TL1C5;{struct Cyc_PP_Doc*_T183[2];_T8B= 
_tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T8B))_T184=Cyc_PP_text(_T8B);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(qual))_T184=Cyc_Absynpp_exp2doc(qual);_T183[1]= _T184;});_T8C= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),2);_T8A= Cyc_PP_cat(_T8C);}qd= _T8A;goto _TL1C6;_TL1C5: _TL1C6:{struct Cyc_PP_Doc*_T183[5];_T8E= 
_tag_fat("rnew(",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T8E))_T184=Cyc_PP_text(_T8E);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(ropt))_T184=Cyc_Absynpp_exp2doc(ropt);_T183[1]= _T184;});_T183[2]= qd;_T8F= _tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T8F))_T184=Cyc_PP_text(_T8F);_T183[3]= _T184;});_T90= myprec;_T91= (intptr_t)_T90;_T92= e1;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T91,_T92))_T184=Cyc_Absynpp_exp2doc_prec(_T91,_T92);_T183[4]= _T184;});_T93= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),5);_T8D= Cyc_PP_cat(_T93);}s= _T8D;}_TL1C0: goto _LL0;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T16D;_T94= _T183->f1;_T181= (void*)_T94;}{void*t=_T181;{struct Cyc_PP_Doc*_T183[3];_T96= 
# 1812
_tag_fat("sizeof(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T96))_T184=Cyc_PP_text(_T96);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_typ2doc(t))_T184=Cyc_Absynpp_typ2doc(t);_T183[1]= _T184;});_T97= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T97))_T184=Cyc_PP_text(_T97);_T183[2]= _T184;});_T98= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_T95= Cyc_PP_cat(_T98);}s= _T95;goto _LL0;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;}{struct Cyc_Absyn_Exp*e1=_T181;{struct Cyc_PP_Doc*_T183[3];_T9A= 
# 1815
_tag_fat("sizeof(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T9A))_T184=Cyc_PP_text(_T9A);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(e1))_T184=Cyc_Absynpp_exp2doc(e1);_T183[1]= _T184;});_T9B= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T9B))_T184=Cyc_PP_text(_T9B);_T183[2]= _T184;});_T9C= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_T99= Cyc_PP_cat(_T9C);}s= _T99;goto _LL0;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T179= _T183->f2;}{struct Cyc_Absyn_Exp*e=_T181;intptr_t static_only=_T179;_T9D= static_only;
# 1819
if(!_T9D)goto _TL1C7;{struct Cyc_PP_Doc*_T183[3];_T9F= 
_tag_fat("@assert(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T9F))_T184=Cyc_PP_text(_T9F);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T184=Cyc_Absynpp_exp2doc(e);_T183[1]= _T184;});_TA0= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TA0))_T184=Cyc_PP_text(_TA0);_T183[2]= _T184;});_TA1= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_T9E= Cyc_PP_cat(_TA1);}s= _T9E;goto _TL1C8;
# 1822
_TL1C7:{struct Cyc_PP_Doc*_T183[3];_TA3= _tag_fat("assert(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_TA3))_T184=Cyc_PP_text(_TA3);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T184=Cyc_Absynpp_exp2doc(e);_T183[1]= _T184;});_TA4= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TA4))_T184=Cyc_PP_text(_TA4);_T183[2]= _T184;});_TA5= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_TA2= Cyc_PP_cat(_TA5);}s= _TA2;_TL1C8: goto _LL0;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;}{struct Cyc_Absyn_Exp*e=_T181;{struct Cyc_PP_Doc*_T183[3];_TA7= 
# 1825
_tag_fat("@assert_false(",sizeof(char),15U);({__typeof__(Cyc_PP_text(_TA7))_T184=Cyc_PP_text(_TA7);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T184=Cyc_Absynpp_exp2doc(e);_T183[1]= _T184;});_TA8= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TA8))_T184=Cyc_PP_text(_TA8);_T183[2]= _T184;});_TA9= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_TA6= Cyc_PP_cat(_TA9);}s= _TA6;goto _LL0;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;}{struct Cyc_Absyn_Exp*e=_T181;{struct Cyc_PP_Doc*_T183[3];_TAB= 
# 1829
_tag_fat("__extension__(",sizeof(char),15U);({__typeof__(Cyc_PP_text(_TAB))_T184=Cyc_PP_text(_TAB);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T184=Cyc_Absynpp_exp2doc(e);_T183[1]= _T184;});_TAC= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TAC))_T184=Cyc_PP_text(_TAC);_T183[2]= _T184;});_TAD= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_TAA= Cyc_PP_cat(_TAD);}s= _TAA;goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T16D;_TAE= _T183->f1;_T181= (void*)_TAE;}{void*t=_T181;{struct Cyc_PP_Doc*_T183[3];_TB0= 
# 1833
_tag_fat("valueof(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TB0))_T184=Cyc_PP_text(_TB0);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_typ2doc(t))_T184=Cyc_Absynpp_typ2doc(t);_T183[1]= _T184;});_TB1= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TB1))_T184=Cyc_PP_text(_TB1);_T183[2]= _T184;});_TB2= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_TAF= Cyc_PP_cat(_TB2);}s= _TAF;goto _LL0;}case 39:{struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*)_T16D;_T179= _T183->f1;_T180= _T183->f2;_T181= _T183->f3;_T17A= _T183->f4;_T177= _T183->f5;}{intptr_t vol=_T179;struct _fat_ptr t=_T180;struct Cyc_List_List*o=_T181;struct Cyc_List_List*i=_T17A;struct Cyc_List_List*cl=_T177;_TB3= 
# 1837
_tag_fat("__asm__",sizeof(char),8U);s= Cyc_PP_text(_TB3);_TB4= vol;
if(!_TB4)goto _TL1C9;{struct Cyc_PP_Doc*_T183[2];
_T183[0]= s;_TB6= _tag_fat(" volatile ",sizeof(char),11U);({__typeof__(Cyc_PP_text(_TB6))_T184=Cyc_PP_text(_TB6);_T183[1]= _T184;});_TB7= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),2);_TB5= Cyc_PP_cat(_TB7);}s= _TB5;goto _TL1CA;_TL1C9: _TL1CA:{struct Cyc_PP_Doc*_T183[6];
_T183[0]= s;_TB9= _tag_fat("(\"",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TB9))_T184=Cyc_PP_text(_TB9);_T183[1]= _T184;});_TBA= Cyc_Absynpp_string_escape(t);({__typeof__(Cyc_PP_text(_TBA))_T184=Cyc_PP_text(_TBA);_T183[2]= _T184;});_TBB= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TBB))_T184=Cyc_PP_text(_TBB);_T183[3]= _T184;});({__typeof__(Cyc_Absynpp_asm_iolist_doc(o,i,cl))_T184=Cyc_Absynpp_asm_iolist_doc(o,i,cl);_T183[4]= _T184;});_TBC= 
_tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TBC))_T184=Cyc_PP_text(_TBC);_T183[5]= _T184;});_TBD= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),6);_TB8= Cyc_PP_cat(_TBD);}
# 1840
s= _TB8;goto _LL0;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T176= _T183->f2;}{struct Cyc_Absyn_Exp*e=_T181;struct _fat_ptr*f=_T176;{struct Cyc_PP_Doc*_T183[5];_TBF= 
# 1845
_tag_fat("tagcheck(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_TBF))_T184=Cyc_PP_text(_TBF);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T184=Cyc_Absynpp_exp2doc(e);_T183[1]= _T184;});_TC0= _tag_fat(".",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TC0))_T184=Cyc_PP_text(_TC0);_T183[2]= _T184;});({__typeof__(Cyc_PP_textptr(f))_T184=Cyc_PP_textptr(f);_T183[3]= _T184;});_TC1= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TC1))_T184=Cyc_PP_text(_TC1);_T183[4]= _T184;});_TC2= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),5);_TBE= Cyc_PP_cat(_TC2);}s= _TBE;goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T16D;_TC3= _T183->f1;_T181= (void*)_TC3;_T17A= _T183->f2;}{void*t=_T181;struct Cyc_List_List*l=_T17A;{struct Cyc_PP_Doc*_T183[5];_TC5= 
# 1849
_tag_fat("offsetof(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_TC5))_T184=Cyc_PP_text(_TC5);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_typ2doc(t))_T184=Cyc_Absynpp_typ2doc(t);_T183[1]= _T184;});_TC6= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TC6))_T184=Cyc_PP_text(_TC6);_T183[2]= _T184;});_TC7= 
_tag_fat(".",sizeof(char),2U);_TC8= & Cyc_Absynpp_offsetof_field_to_doc__fn;_TC9= l;_TCA= Cyc_List_map(_TC8,_TC9);({__typeof__(Cyc_PP_seq(_TC7,_TCA))_T184=Cyc_PP_seq(_TC7,_TCA);_T183[3]= _T184;});_TCB= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TCB))_T184=Cyc_PP_text(_TCB);_T183[4]= _T184;});_TCC= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),5);_TC4= Cyc_PP_cat(_TCC);}
# 1849
s= _TC4;goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;}{struct Cyc_Absyn_Exp*e1=_T181;{struct Cyc_PP_Doc*_T183[2];_TCE= 
# 1854
_tag_fat("*",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TCE))_T184=Cyc_PP_text(_TCE);_T183[0]= _T184;});_TCF= myprec;_TD0= (intptr_t)_TCF;_TD1= e1;({__typeof__(Cyc_Absynpp_exp2doc_prec(_TD0,_TD1))_T184=Cyc_Absynpp_exp2doc_prec(_TD0,_TD1);_T183[1]= _T184;});_TD2= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),2);_TCD= Cyc_PP_cat(_TD2);}s= _TCD;goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T176= _T183->f2;}{struct Cyc_Absyn_Exp*e1=_T181;struct _fat_ptr*n=_T176;{struct Cyc_PP_Doc*_T183[3];_TD4= myprec;_TD5= (intptr_t)_TD4;_TD6= e1;
# 1858
({__typeof__(Cyc_Absynpp_exp2doc_prec(_TD5,_TD6))_T184=Cyc_Absynpp_exp2doc_prec(_TD5,_TD6);_T183[0]= _T184;});_TD7= _tag_fat(".",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TD7))_T184=Cyc_PP_text(_TD7);_T183[1]= _T184;});({__typeof__(Cyc_PP_textptr(n))_T184=Cyc_PP_textptr(n);_T183[2]= _T184;});_TD8= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_TD3= Cyc_PP_cat(_TD8);}s= _TD3;goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T176= _T183->f2;}{struct Cyc_Absyn_Exp*e1=_T181;struct _fat_ptr*n=_T176;{struct Cyc_PP_Doc*_T183[3];_TDA= myprec;_TDB= (intptr_t)_TDA;_TDC= e1;
# 1862
({__typeof__(Cyc_Absynpp_exp2doc_prec(_TDB,_TDC))_T184=Cyc_Absynpp_exp2doc_prec(_TDB,_TDC);_T183[0]= _T184;});_TDD= _tag_fat("->",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TDD))_T184=Cyc_PP_text(_TDD);_T183[1]= _T184;});({__typeof__(Cyc_PP_textptr(n))_T184=Cyc_PP_textptr(n);_T183[2]= _T184;});_TDE= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_TD9= Cyc_PP_cat(_TDE);}s= _TD9;goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T17D= _T183->f2;}{struct Cyc_Absyn_Exp*e1=_T181;struct Cyc_Absyn_Exp*e2=_T17D;{struct Cyc_PP_Doc*_T183[4];_TE0= myprec;_TE1= (intptr_t)_TE0;_TE2= e1;
# 1866
({__typeof__(Cyc_Absynpp_exp2doc_prec(_TE1,_TE2))_T184=Cyc_Absynpp_exp2doc_prec(_TE1,_TE2);_T183[0]= _T184;});_TE3= _tag_fat("[",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TE3))_T184=Cyc_PP_text(_TE3);_T183[1]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(e2))_T184=Cyc_Absynpp_exp2doc(e2);_T183[2]= _T184;});_TE4= _tag_fat("]",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TE4))_T184=Cyc_PP_text(_TE4);_T183[3]= _T184;});_TE5= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),4);_TDF= Cyc_PP_cat(_TE5);}s= _TDF;goto _LL0;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T17A= _T183->f2;}{struct _tuple9*vat=_T181;struct Cyc_List_List*des=_T17A;{struct Cyc_PP_Doc*_T183[4];_TE7= 
# 1870
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TE7))_T184=Cyc_PP_text(_TE7);_T183[0]= _T184;});_TE8= vat;_TE9= *_TE8;_TEA= _TE9.f2;({__typeof__(Cyc_Absynpp_typ2doc(_TEA))_T184=Cyc_Absynpp_typ2doc(_TEA);_T183[1]= _T184;});_TEB= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TEB))_T184=Cyc_PP_text(_TEB);_T183[2]= _T184;});_TEC= _tag_fat(",",sizeof(char),2U);_TED= & Cyc_Absynpp_de2doc__fn;_TEE= des;_TEF= Cyc_List_map(_TED,_TEE);({__typeof__(Cyc_Absynpp_group_braces(_TEC,_TEF))_T184=Cyc_Absynpp_group_braces(_TEC,_TEF);_T183[3]= _T184;});_TF0= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),4);_TE6= Cyc_PP_cat(_TF0);}s= _TE6;goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;}{struct Cyc_List_List*des=_T181;_TF1= 
# 1874
_tag_fat(",",sizeof(char),2U);_TF2= & Cyc_Absynpp_de2doc__fn;_TF3= des;_TF4= Cyc_List_map(_TF2,_TF3);s= Cyc_Absynpp_group_braces(_TF1,_TF4);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T16D;_T181= _T183->f1;_T17D= _T183->f2;_T17B= _T183->f3;}{struct Cyc_Absyn_Vardecl*vd=_T181;struct Cyc_Absyn_Exp*e1=_T17D;struct Cyc_Absyn_Exp*e2=_T17B;{struct Cyc_PP_Doc*_T183[8];
# 1878
({__typeof__(Cyc_Absynpp_lb())_T184=Cyc_Absynpp_lb();_T183[0]= _T184;});_TF6= _tag_fat("for ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_TF6))_T184=Cyc_PP_text(_TF6);_T183[1]= _T184;});_TF7= vd;_TF8= _TF7->name;_TF9= *_TF8;_TFA= _TF9.f1;_TFB= *_TFA;({__typeof__(Cyc_PP_text(_TFB))_T184=Cyc_PP_text(_TFB);_T183[2]= _T184;});_TFC= _tag_fat(" < ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TFC))_T184=Cyc_PP_text(_TFC);_T183[3]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(e1))_T184=Cyc_Absynpp_exp2doc(e1);_T183[4]= _T184;});_TFD= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TFD))_T184=Cyc_PP_text(_TFD);_T183[5]= _T184;});
({__typeof__(Cyc_Absynpp_exp2doc(e2))_T184=Cyc_Absynpp_exp2doc(e2);_T183[6]= _T184;});({__typeof__(Cyc_Absynpp_rb())_T184=Cyc_Absynpp_rb();_T183[7]= _T184;});_TFE= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),8);_TF5= Cyc_PP_cat(_TFE);}
# 1878
s= _TF5;goto _LL0;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T16D;_T17D= _T183->f1;_TFF= _T183->f2;_T181= (void*)_TFF;}{struct Cyc_Absyn_Exp*e=_T17D;void*t=_T181;{struct Cyc_PP_Doc*_T183[7];
# 1882
({__typeof__(Cyc_Absynpp_lb())_T184=Cyc_Absynpp_lb();_T183[0]= _T184;});_T101= _tag_fat("for x ",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T101))_T184=Cyc_PP_text(_T101);_T183[1]= _T184;});_T102= _tag_fat(" < ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T102))_T184=Cyc_PP_text(_T102);_T183[2]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T184=Cyc_Absynpp_exp2doc(e);_T183[3]= _T184;});_T103= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T103))_T184=Cyc_PP_text(_T103);_T183[4]= _T184;});({__typeof__(Cyc_Absynpp_typ2doc(t))_T184=Cyc_Absynpp_typ2doc(t);_T183[5]= _T184;});({__typeof__(Cyc_Absynpp_rb())_T184=Cyc_Absynpp_rb();_T183[6]= _T184;});_T104= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),7);_T100= Cyc_PP_cat(_T104);}s= _T100;goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T16D;_T175= _T183->f1;_T17A= _T183->f2;_T177= _T183->f3;}{struct _tuple1*n=_T175;struct Cyc_List_List*ts=_T17A;struct Cyc_List_List*des=_T177;_T105= & Cyc_Absynpp_de2doc__fn;_T106= des;{
# 1886
struct Cyc_List_List*des_doc=Cyc_List_map(_T105,_T106);{struct Cyc_PP_Doc*_T183[4];
({__typeof__(Cyc_Absynpp_qvar2doc(n))_T184=Cyc_Absynpp_qvar2doc(n);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_lb())_T184=Cyc_Absynpp_lb();_T183[1]= _T184;});_T108= 
# 1891
_tag_fat(",",sizeof(char),2U);_T109= des_doc;({__typeof__(Cyc_PP_seq(_T108,_T109))_T184=Cyc_PP_seq(_T108,_T109);_T183[2]= _T184;});({__typeof__(Cyc_Absynpp_rb())_T184=Cyc_Absynpp_rb();_T183[3]= _T184;});_T10A= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),4);_T107= Cyc_PP_cat(_T10A);}
# 1887
s= _T107;goto _LL0;}}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T16D;_T179= _T183->f2;_T17A= _T183->f3;}{intptr_t is_tuple=_T179;struct Cyc_List_List*des=_T17A;_T10B= is_tuple;
# 1900
if(!_T10B)goto _TL1CB;{struct Cyc_PP_Doc*_T183[4];
({__typeof__(Cyc_Absynpp_dollar())_T184=Cyc_Absynpp_dollar();_T183[0]= _T184;});_T10D= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T10D))_T184=Cyc_PP_text(_T10D);_T183[1]= _T184;});_T10E= & Cyc_Core_snd__fn;_T10F= des;_T110= Cyc_List_map(_T10E,_T10F);({__typeof__(Cyc_Absynpp_exps2doc_prec(20,_T110))_T184=Cyc_Absynpp_exps2doc_prec(20,_T110);_T183[2]= _T184;});_T111= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T111))_T184=Cyc_PP_text(_T111);_T183[3]= _T184;});_T112= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),4);_T10C= Cyc_PP_cat(_T112);}s= _T10C;goto _TL1CC;
# 1903
_TL1CB: _T113= _tag_fat(",",sizeof(char),2U);_T114= & Cyc_Absynpp_de2doc__fn;_T115= des;_T116= Cyc_List_map(_T114,_T115);s= Cyc_Absynpp_group_braces(_T113,_T116);_TL1CC: goto _LL0;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T16D;_T17A= _T183->f1;_T174= _T183->f3;}{struct Cyc_List_List*es=_T17A;struct Cyc_Absyn_Datatypefield*tuf=_T174;{struct Cyc_PP_Doc*_T183[2];_T118= tuf;_T119= _T118->name;
# 1908
({__typeof__(Cyc_Absynpp_qvar2doc(_T119))_T184=Cyc_Absynpp_qvar2doc(_T119);_T183[0]= _T184;});_T11A= _tag_fat("(",sizeof(char),2U);_T11B= _tag_fat(")",sizeof(char),2U);_T11C= _tag_fat(",",sizeof(char),2U);_T11D= & Cyc_Absynpp_exp2doc__fn;_T11E= es;_T11F= Cyc_List_map(_T11D,_T11E);({__typeof__(Cyc_PP_egroup(_T11A,_T11B,_T11C,_T11F))_T184=Cyc_PP_egroup(_T11A,_T11B,_T11C,_T11F);_T183[1]= _T184;});_T120= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),2);_T117= Cyc_PP_cat(_T120);}s= _T117;goto _LL0;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T16D;_T173= _T183->f2;}{struct Cyc_Absyn_Enumfield*ef=_T173;_T173= ef;goto _LL4E;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T16D;_T173= _T183->f2;}_LL4E: {struct Cyc_Absyn_Enumfield*ef=_T173;_T121= ef;_T122= _T121->name;
# 1913
s= Cyc_Absynpp_qvar2doc(_T122);goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T16D;_T123= _T183->f1;_T172= _T123.mknd;_T124= _T183->f1;_T17D= _T124.rgn;_T125= _T183->f1;_T17B= _T125.aqual;_T126= _T183->f1;_T171= _T126.elt_type;_T127= _T183->f1;_T170= _T127.num_elts;_T128= _T183->f1;_T179= _T128.inline_call;}{enum Cyc_Absyn_MallocKind mknd=_T172;struct Cyc_Absyn_Exp*rgnopt=_T17D;struct Cyc_Absyn_Exp*aqopt=_T17B;void**topt=_T171;struct Cyc_Absyn_Exp*e=_T170;intptr_t inline_call=_T179;_T129= mknd;_T12A= (int)_T129;
# 1919
if(_T12A!=1)goto _TL1CD;_T12B= 
# 1921
_check_null(topt);_T12C= *_T12B;_T12D= (uintptr_t)0U;{struct Cyc_Absyn_Exp*st=Cyc_Absyn_sizeoftype_exp(_T12C,_T12D);
if(rgnopt!=0)goto _TL1CF;{struct Cyc_PP_Doc*_T183[5];_T12F= 
_tag_fat("calloc(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T12F))_T184=Cyc_PP_text(_T12F);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T184=Cyc_Absynpp_exp2doc(e);_T183[1]= _T184;});_T130= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T130))_T184=Cyc_PP_text(_T130);_T183[2]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(st))_T184=Cyc_Absynpp_exp2doc(st);_T183[3]= _T184;});_T131= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T131))_T184=Cyc_PP_text(_T131);_T183[4]= _T184;});_T132= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),5);_T12E= Cyc_PP_cat(_T132);}s= _T12E;goto _TL1D0;
# 1925
_TL1CF:{struct Cyc_PP_Doc*_T183[7];if(aqopt==0)goto _TL1D1;_T134= _tag_fat("qcalloc(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T134))_T184=Cyc_PP_text(_T134);_T183[0]= _T184;});goto _TL1D2;_TL1D1: _T135= _tag_fat("rcalloc(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T135))_T184=Cyc_PP_text(_T135);_T183[0]= _T184;});_TL1D2:({__typeof__(Cyc_Absynpp_exp2doc(rgnopt))_T184=Cyc_Absynpp_exp2doc(rgnopt);_T183[1]= _T184;});
if(aqopt==0)goto _TL1D3;{struct Cyc_PP_Doc*_T184[3];_T137= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T137))_T185=Cyc_PP_text(_T137);_T184[0]= _T185;});({__typeof__(Cyc_Absynpp_exp2doc(aqopt))_T185=Cyc_Absynpp_exp2doc(aqopt);_T184[1]= _T185;});_T138= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T138))_T185=Cyc_PP_text(_T138);_T184[2]= _T185;});_T139= _tag_fat(_T184,sizeof(struct Cyc_PP_Doc*),3);_T136= Cyc_PP_cat(_T139);}_T183[2]= _T136;goto _TL1D4;_TL1D3: _T13A= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T13A))_T184=Cyc_PP_text(_T13A);_T183[2]= _T184;});_TL1D4:
({__typeof__(Cyc_Absynpp_exp2doc(e))_T184=Cyc_Absynpp_exp2doc(e);_T183[3]= _T184;});_T13B= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T13B))_T184=Cyc_PP_text(_T13B);_T183[4]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(st))_T184=Cyc_Absynpp_exp2doc(st);_T183[5]= _T184;});_T13C= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T13C))_T184=Cyc_PP_text(_T13C);_T183[6]= _T184;});_T13D= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),7);_T133= Cyc_PP_cat(_T13D);}
# 1925
s= _T133;_TL1D0:;}goto _TL1CE;
# 1930
_TL1CD:{struct Cyc_PP_Doc*new_e=Cyc_Absynpp_exp2doc(e);_T13E= topt;_T13F= (uintptr_t)_T13E;
if(!_T13F)goto _TL1D5;goto _TL1D6;_TL1D5: _T140= _tag_fat("topt",sizeof(char),5U);_T141= _tag_fat("cyclone/library/compiler/absynpp.cyc",sizeof(char),37U);Cyc___assert_fail(_T140,_T141,1931U);_TL1D6: {
# 1935
struct _fat_ptr fn_name=_tag_fat("malloc(",sizeof(char),8U);
if(rgnopt!=0)goto _TL1D7;{struct Cyc_PP_Doc*_T183[3];
({__typeof__(Cyc_PP_text(fn_name))_T184=Cyc_PP_text(fn_name);_T183[0]= _T184;});_T183[1]= new_e;_T143= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T143))_T184=Cyc_PP_text(_T143);_T183[2]= _T184;});_T144= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_T142= Cyc_PP_cat(_T144);}s= _T142;goto _TL1D8;
# 1939
_TL1D7: _T145= mknd;_T146= (int)_T145;if(_T146!=2)goto _TL1D9;
fn_name= _tag_fat("rvmalloc(",sizeof(char),10U);goto _TL1DA;
_TL1D9: _T147= inline_call;if(!_T147)goto _TL1DB;
fn_name= _tag_fat("rmalloc_inline(",sizeof(char),16U);goto _TL1DC;
_TL1DB: if(aqopt==0)goto _TL1DD;
fn_name= _tag_fat("qmalloc(",sizeof(char),9U);goto _TL1DE;
# 1946
_TL1DD: fn_name= _tag_fat("rmalloc(",sizeof(char),9U);_TL1DE: _TL1DC: _TL1DA:{struct Cyc_PP_Doc*_T183[5];
({__typeof__(Cyc_PP_text(fn_name))_T184=Cyc_PP_text(fn_name);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_exp2doc(rgnopt))_T184=Cyc_Absynpp_exp2doc(rgnopt);_T183[1]= _T184;});
if(aqopt==0)goto _TL1DF;{struct Cyc_PP_Doc*_T184[3];_T14A= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T14A))_T185=Cyc_PP_text(_T14A);_T184[0]= _T185;});({__typeof__(Cyc_Absynpp_exp2doc(aqopt))_T185=Cyc_Absynpp_exp2doc(aqopt);_T184[1]= _T185;});_T14B= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T14B))_T185=Cyc_PP_text(_T14B);_T184[2]= _T185;});_T14C= _tag_fat(_T184,sizeof(struct Cyc_PP_Doc*),3);_T149= Cyc_PP_cat(_T14C);}_T183[2]= _T149;goto _TL1E0;_TL1DF: _T14D= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T14D))_T184=Cyc_PP_text(_T14D);_T183[2]= _T184;});_TL1E0: _T183[3]= new_e;_T14E= 
_tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T14E))_T184=Cyc_PP_text(_T14E);_T183[4]= _T184;});_T14F= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),5);_T148= Cyc_PP_cat(_T14F);}
# 1947
s= _T148;_TL1D8:;}}_TL1CE: goto _LL0;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T16D;_T17D= _T183->f1;_T17B= _T183->f2;}{struct Cyc_Absyn_Exp*e1=_T17D;struct Cyc_Absyn_Exp*e2=_T17B;{struct Cyc_PP_Doc*_T183[3];_T151= myprec;_T152= (intptr_t)_T151;_T153= e1;
# 1955
({__typeof__(Cyc_Absynpp_exp2doc_prec(_T152,_T153))_T184=Cyc_Absynpp_exp2doc_prec(_T152,_T153);_T183[0]= _T184;});_T154= _tag_fat(" :=: ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T154))_T184=Cyc_PP_text(_T154);_T183[1]= _T184;});_T155= myprec;_T156= (intptr_t)_T155;_T157= e2;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T156,_T157))_T184=Cyc_Absynpp_exp2doc_prec(_T156,_T157);_T183[2]= _T184;});_T158= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),3);_T150= Cyc_PP_cat(_T158);}s= _T150;goto _LL0;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T16D;_T16F= _T183->f1;_T17A= _T183->f2;}{struct Cyc_Core_Opt*n=_T16F;struct Cyc_List_List*des=_T17A;_T159= 
# 1960
_tag_fat(",",sizeof(char),2U);_T15A= & Cyc_Absynpp_de2doc__fn;_T15B= des;_T15C= Cyc_List_map(_T15A,_T15B);s= Cyc_Absynpp_group_braces(_T159,_T15C);goto _LL0;}default:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T183=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T16D;_T16E= _T183->f1;}{struct Cyc_Absyn_Stmt*s2=_T16E;{struct Cyc_PP_Doc*_T183[7];_T15E= 
# 1964
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T15E))_T184=Cyc_PP_text(_T15E);_T183[0]= _T184;});({__typeof__(Cyc_Absynpp_lb())_T184=Cyc_Absynpp_lb();_T183[1]= _T184;});({__typeof__(Cyc_PP_blank_doc())_T184=Cyc_PP_blank_doc();_T183[2]= _T184;});_T15F= s2;_T160= (intptr_t)1;_T161= (intptr_t)1;_T162= Cyc_Absynpp_stmt2doc(_T15F,_T160,0,_T161);({__typeof__(Cyc_PP_nest(2,_T162))_T184=Cyc_PP_nest(2,_T162);_T183[3]= _T184;});({__typeof__(Cyc_PP_blank_doc())_T184=Cyc_PP_blank_doc();_T183[4]= _T184;});
({__typeof__(Cyc_Absynpp_rb())_T184=Cyc_Absynpp_rb();_T183[5]= _T184;});_T163= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T163))_T184=Cyc_PP_text(_T163);_T183[6]= _T184;});_T164= _tag_fat(_T183,sizeof(struct Cyc_PP_Doc*),7);_T15D= Cyc_PP_cat(_T164);}
# 1964
s= _T15D;goto _LL0;}}_LL0:;}_T165= inprec;_T166= myprec;_T167= (intptr_t)_T166;
# 1969
if(_T165 < _T167)goto _TL1E1;{struct Cyc_PP_Doc*_T16D[3];_T169= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T169))_T16E=Cyc_PP_text(_T169);_T16D[0]= _T16E;});_T16D[1]= s;_T16A= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T16A))_T16E=Cyc_PP_text(_T16A);_T16D[2]= _T16E;});_T16B= _tag_fat(_T16D,sizeof(struct Cyc_PP_Doc*),3);_T168= Cyc_PP_cat(_T16B);}s= _T168;goto _TL1E2;_TL1E1: _TL1E2: _T16C= s;
# 1972
return _T16C;}
# 1975
struct Cyc_PP_Doc*Cyc_Absynpp_exp2doc(struct Cyc_Absyn_Exp*e){intptr_t _T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_PP_Doc*_T2;_T0= (intptr_t)0;_T1= e;_T2= Cyc_Absynpp_exp2doc_prec(_T0,_T1);return _T2;}
# 1977
struct Cyc_PP_Doc*Cyc_Absynpp_designator2doc(void*d){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;void*_T8;struct Cyc_PP_Doc*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr*_TC;struct Cyc_Absyn_Exp*_TD;_T0= d;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1E3;_T3= d;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_TE=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T3;_TD= _TE->f1;}{struct Cyc_Absyn_Exp*e=_TD;{struct Cyc_PP_Doc*_TE[3];_T5= 
# 1980
_tag_fat(".[",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T5))_TF=Cyc_PP_text(_T5);_TE[0]= _TF;});({__typeof__(Cyc_Absynpp_exp2doc(e))_TF=Cyc_Absynpp_exp2doc(e);_TE[1]= _TF;});_T6= _tag_fat("]",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T6))_TF=Cyc_PP_text(_T6);_TE[2]= _TF;});_T7= _tag_fat(_TE,sizeof(struct Cyc_PP_Doc*),3);_T4= Cyc_PP_cat(_T7);}return _T4;}_TL1E3: _T8= d;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TE=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T8;_TC= _TE->f1;}{struct _fat_ptr*v=_TC;{struct Cyc_PP_Doc*_TE[2];_TA= 
# 1982
_tag_fat(".",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TA))_TF=Cyc_PP_text(_TA);_TE[0]= _TF;});({__typeof__(Cyc_PP_textptr(v))_TF=Cyc_PP_textptr(v);_TE[1]= _TF;});_TB= _tag_fat(_TE,sizeof(struct Cyc_PP_Doc*),2);_T9= Cyc_PP_cat(_TB);}return _T9;};}void* __attribute__((weak )) Cyc_Absynpp_designator2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_designator2doc(a0);}const struct _CycFn Cyc_Absynpp_designator2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_designator2doc__entry,(void(*)(void))Cyc_Absynpp_designator2doc};
# 1986
struct Cyc_PP_Doc*Cyc_Absynpp_de2doc(struct _tuple19*de){struct _tuple19*_T0;struct _tuple19 _T1;struct Cyc_List_List*_T2;struct _tuple19*_T3;struct _tuple19 _T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_PP_Doc*_T6;struct Cyc_PP_Doc*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;const struct _CycFn*_TB;struct _tuple19*_TC;struct _tuple19 _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct _tuple19*_T10;struct _tuple19 _T11;struct Cyc_Absyn_Exp*_T12;struct _fat_ptr _T13;_T0= de;_T1= *_T0;_T2= _T1.f0;
if(_T2!=0)goto _TL1E5;_T3= de;_T4= *_T3;_T5= _T4.f1;_T6= 
Cyc_Absynpp_exp2doc(_T5);return _T6;_TL1E5:{struct Cyc_PP_Doc*_T14[2];_T8= 
_tag_fat("",sizeof(char),1U);_T9= _tag_fat("=",sizeof(char),2U);_TA= _tag_fat("=",sizeof(char),2U);_TB= & Cyc_Absynpp_designator2doc__fn;_TC= de;_TD= *_TC;_TE= _TD.f0;_TF= Cyc_List_map(_TB,_TE);({__typeof__(Cyc_PP_egroup(_T8,_T9,_TA,_TF))_T15=Cyc_PP_egroup(_T8,_T9,_TA,_TF);_T14[0]= _T15;});_T10= de;_T11= *_T10;_T12= _T11.f1;({__typeof__(Cyc_Absynpp_exp2doc(_T12))_T15=Cyc_Absynpp_exp2doc(_T12);_T14[1]= _T15;});_T13= _tag_fat(_T14,sizeof(struct Cyc_PP_Doc*),2);_T7= Cyc_PP_cat(_T13);}return _T7;}void* __attribute__((weak )) Cyc_Absynpp_exp2doc_prec__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_exp2doc_prec((intptr_t)((long)a0),(struct Cyc_Absyn_Exp*)a1);}const struct _CycFn Cyc_Absynpp_exp2doc_prec__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_exp2doc_prec__entry,(void(*)(void))Cyc_Absynpp_exp2doc_prec};
# 1992
struct Cyc_PP_Doc*Cyc_Absynpp_exps2doc_prec(int inprec,struct Cyc_List_List*es){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;const struct _CycFn*_T3;int _T4;intptr_t _T5;long _T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_PP_Doc*_TA;_T0= 
_tag_fat("",sizeof(char),1U);_T1= _tag_fat("",sizeof(char),1U);_T2= _tag_fat(",",sizeof(char),2U);_T3= & Cyc_Absynpp_exp2doc_prec__fn;_T4= inprec;_T5= (intptr_t)_T4;_T6= (long)_T5;_T7= (void*)_T6;_T8= es;_T9= Cyc_List_map_c(_T3,_T7,_T8);_TA= Cyc_PP_group(_T0,_T1,_T2,_T9);return _TA;}
# 1996
struct _fat_ptr Cyc_Absynpp_longlong2string(unsigned long long i){char*_T0;char*_T1;unsigned _T2;unsigned _T3;struct _fat_ptr _T4;unsigned char*_T5;char*_T6;unsigned _T7;unsigned char*_T8;char*_T9;struct _fat_ptr _TA;unsigned char*_TB;char*_TC;unsigned _TD;unsigned char*_TE;char*_TF;struct _fat_ptr _T10;unsigned char*_T11;char*_T12;unsigned _T13;unsigned char*_T14;char*_T15;struct _fat_ptr _T16;unsigned char*_T17;char*_T18;unsigned _T19;unsigned char*_T1A;char*_T1B;struct _fat_ptr _T1C;unsigned char*_T1D;char*_T1E;unsigned _T1F;unsigned char*_T20;char*_T21;struct _fat_ptr _T22;int _T23;unsigned char*_T24;char*_T25;unsigned long long _T26;unsigned long long _T27;unsigned _T28;unsigned char*_T29;char*_T2A;struct _fat_ptr _T2B;int _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;{unsigned _T2F=28U + 1U;_T2= _check_times(_T2F,sizeof(char));{char*_T30=_cycalloc_atomic(_T2);{unsigned _T31=_T2F - 1U;unsigned i;i= 0;_TL1EA: if(i < _T31)goto _TL1E8;else{goto _TL1E9;}_TL1E8: _T3= i;
# 1998
_T30[_T3]= 'z';i= i + 1;goto _TL1EA;_TL1E9: _T30[_T31]= 0;}_T1= (char*)_T30;}_T0= _T1;}{
# 1997
struct _fat_ptr x=_tag_fat(_T0,sizeof(char),29U);_T4= x;{struct _fat_ptr _T2F=_fat_ptr_plus(_T4,sizeof(char),27);_T5= _T2F.curr;_T6= (char*)_T5;{char _T30=*_T6;char _T31='\000';_T7= _get_fat_size(_T2F,sizeof(char));if(_T7!=1U)goto _TL1EB;if(_T30!=0)goto _TL1EB;if(_T31==0)goto _TL1EB;_throw_arraybounds();goto _TL1EC;_TL1EB: _TL1EC: _T8= _T2F.curr;_T9= (char*)_T8;*_T9= _T31;}}_TA= x;{struct _fat_ptr _T2F=_fat_ptr_plus(_TA,sizeof(char),26);_TB= _T2F.curr;_TC= (char*)_TB;{char _T30=*_TC;char _T31='L';_TD= _get_fat_size(_T2F,sizeof(char));if(_TD!=1U)goto _TL1ED;if(_T30!=0)goto _TL1ED;if(_T31==0)goto _TL1ED;_throw_arraybounds();goto _TL1EE;_TL1ED: _TL1EE: _TE= _T2F.curr;_TF= (char*)_TE;*_TF= _T31;}}_T10= x;{struct _fat_ptr _T2F=_fat_ptr_plus(_T10,sizeof(char),25);_T11= _T2F.curr;_T12= (char*)_T11;{char _T30=*_T12;char _T31='L';_T13= _get_fat_size(_T2F,sizeof(char));if(_T13!=1U)goto _TL1EF;if(_T30!=0)goto _TL1EF;if(_T31==0)goto _TL1EF;_throw_arraybounds();goto _TL1F0;_TL1EF: _TL1F0: _T14= _T2F.curr;_T15= (char*)_T14;*_T15= _T31;}}_T16= x;{struct _fat_ptr _T2F=_fat_ptr_plus(_T16,sizeof(char),24);_T17= _T2F.curr;_T18= (char*)_T17;{char _T30=*_T18;char _T31='U';_T19= _get_fat_size(_T2F,sizeof(char));if(_T19!=1U)goto _TL1F1;if(_T30!=0)goto _TL1F1;if(_T31==0)goto _TL1F1;_throw_arraybounds();goto _TL1F2;_TL1F1: _TL1F2: _T1A= _T2F.curr;_T1B= (char*)_T1A;*_T1B= _T31;}}_T1C= x;{struct _fat_ptr _T2F=_fat_ptr_plus(_T1C,sizeof(char),23);_T1D= _T2F.curr;_T1E= (char*)_T1D;{char _T30=*_T1E;char _T31='0';_T1F= _get_fat_size(_T2F,sizeof(char));if(_T1F!=1U)goto _TL1F3;if(_T30!=0)goto _TL1F3;if(_T31==0)goto _TL1F3;_throw_arraybounds();goto _TL1F4;_TL1F3: _TL1F4: _T20= _T2F.curr;_T21= (char*)_T20;*_T21= _T31;}}{
# 2005
int index=23;
_TL1F5: if(i!=0ULL)goto _TL1F6;else{goto _TL1F7;}
_TL1F6: _T22= x;_T23= index;{struct _fat_ptr _T2F=_fat_ptr_plus(_T22,sizeof(char),_T23);_T24= _T2F.curr;_T25= (char*)_T24;{char _T30=*_T25;_T26= i % 10ULL;_T27= 48ULL + _T26;{char _T31=(char)_T27;_T28= _get_fat_size(_T2F,sizeof(char));if(_T28!=1U)goto _TL1F8;if(_T30!=0)goto _TL1F8;if(_T31==0)goto _TL1F8;_throw_arraybounds();goto _TL1F9;_TL1F8: _TL1F9: _T29= _T2F.curr;_T2A= (char*)_T29;*_T2A= _T31;}}}
i= i / 10ULL;
index= index + -1;goto _TL1F5;_TL1F7: _T2B= x;_T2C= index;_T2D= 
# 2011
_fat_ptr_plus(_T2B,sizeof(char),_T2C);_T2E= _fat_ptr_plus(_T2D,sizeof(char),1);return _T2E;}}}
# 2015
static struct _fat_ptr Cyc_Absynpp_ull2string(unsigned long long u){char*_T0;char*_T1;unsigned _T2;unsigned _T3;struct _fat_ptr _T4;int _T5;int _T6;unsigned char*_T7;char*_T8;unsigned long long _T9;unsigned long long _TA;unsigned _TB;unsigned char*_TC;char*_TD;struct _fat_ptr _TE;int _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;{unsigned _T12=21U + 1U;_T2= _check_times(_T12,sizeof(char));{char*_T13=_cycalloc_atomic(_T2);{unsigned _T14=_T12 - 1U;unsigned i;i= 0;_TL1FD: if(i < _T14)goto _TL1FB;else{goto _TL1FC;}_TL1FB: _T3= i;
_T13[_T3]= '\000';i= i + 1;goto _TL1FD;_TL1FC: _T13[_T14]= 0;}_T1= (char*)_T13;}_T0= _T1;}{struct _fat_ptr x=_tag_fat(_T0,sizeof(char),22U);
int k=19;
# 2019
_TL1FE: _T4= x;_T5= k;k= _T5 + -1;_T6= _T5;{struct _fat_ptr _T12=_fat_ptr_plus(_T4,sizeof(char),_T6);_T7= _T12.curr;_T8= (char*)_T7;{char _T13=*_T8;_T9= u % 10ULL;_TA= 48ULL + _T9;{char _T14=(char)_TA;_TB= _get_fat_size(_T12,sizeof(char));if(_TB!=1U)goto _TL200;if(_T13!=0)goto _TL200;if(_T14==0)goto _TL200;_throw_arraybounds();goto _TL201;_TL200: _TL201: _TC= _T12.curr;_TD= (char*)_TC;*_TD= _T14;}}}
u= u / 10ULL;
# 2018
if(u!=0ULL)goto _TL1FE;else{goto _TL1FF;}_TL1FF: _TE= x;_TF= k;_T10= 
# 2022
_fat_ptr_plus(_TE,sizeof(char),_TF);_T11= _fat_ptr_plus(_T10,sizeof(char),1);return _T11;}}
# 2026
static struct _fat_ptr Cyc_Absynpp_int_const2string(enum Cyc_Absyn_Sign sn,long long i,struct _fat_ptr suffix){enum Cyc_Absyn_Sign _T0;int _T1;struct _fat_ptr _T2;struct Cyc_String_pa_PrintArg_struct _T3;long long _T4;unsigned long long _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_String_pa_PrintArg_struct _TA;long long _TB;unsigned long long _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;long long _T10;unsigned long long _T11;unsigned long long _T12;struct _fat_ptr _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_String_pa_PrintArg_struct _T18;long long _T19;unsigned long long _T1A;unsigned long long _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;_T0= sn;_T1= (int)_T0;
if(_T1!=1)goto _TL202;{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;_T4= i;_T5= (unsigned long long)_T4;
({__typeof__(Cyc_Absynpp_ull2string(_T5))_T20=Cyc_Absynpp_ull2string(_T5);_T1F.f1= _T20;});_T3= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_T3;{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_T20.f1= suffix;_T6= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T6;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_T7= _tag_fat("%sU%s",sizeof(char),6U);_T8= _tag_fat(_T21,sizeof(void*),2);_T2= Cyc_aprintf(_T7,_T8);}}return _T2;_TL202:
 if(i < 0LL)goto _TL204;{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;_TB= i;_TC= (unsigned long long)_TB;
({__typeof__(Cyc_Absynpp_ull2string(_TC))_T20=Cyc_Absynpp_ull2string(_TC);_T1F.f1= _T20;});_TA= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_TA;{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_T20.f1= suffix;_TD= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_TD;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_TE= _tag_fat("%s%s",sizeof(char),5U);_TF= _tag_fat(_T21,sizeof(void*),2);_T9= Cyc_aprintf(_TE,_TF);}}return _T9;_TL204: _T10= i;_T11= (unsigned long long)_T10;_T12= _T11 << 1;
# 2032
if(_T12!=0ULL)goto _TL206;{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;
_T1F.f1= suffix;_T14= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_T14;void*_T20[1];_T20[0]= & _T1F;_T15= _tag_fat("(-9223372036854775807%s - 1)",sizeof(char),29U);_T16= _tag_fat(_T20,sizeof(void*),1);_T13= Cyc_aprintf(_T15,_T16);}return _T13;_TL206:{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;_T19= i;_T1A= (unsigned long long)_T19;_T1B= - _T1A;
({__typeof__(Cyc_Absynpp_ull2string(_T1B))_T20=Cyc_Absynpp_ull2string(_T1B);_T1F.f1= _T20;});_T18= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_T18;{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_T20.f1= suffix;_T1C= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T1C;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_T1D= _tag_fat("-%s%s",sizeof(char),6U);_T1E= _tag_fat(_T21,sizeof(void*),2);_T17= Cyc_aprintf(_T1D,_T1E);}}return _T17;}
# 2038
struct Cyc_PP_Doc*Cyc_Absynpp_cnst2doc(union Cyc_Absyn_Cnst c){union Cyc_Absyn_Cnst _T0;struct _union_Cnst_String_c _T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Char_c _T4;struct _tuple4 _T5;union Cyc_Absyn_Cnst _T6;struct _union_Cnst_Char_c _T7;struct _tuple4 _T8;struct _fat_ptr _T9;struct Cyc_String_pa_PrintArg_struct _TA;char _TB;unsigned char _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_PP_Doc*_TF;union Cyc_Absyn_Cnst _T10;struct _union_Cnst_Wchar_c _T11;struct _fat_ptr _T12;struct Cyc_String_pa_PrintArg_struct _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_PP_Doc*_T16;union Cyc_Absyn_Cnst _T17;struct _union_Cnst_Short_c _T18;struct _tuple5 _T19;union Cyc_Absyn_Cnst _T1A;struct _union_Cnst_Short_c _T1B;struct _tuple5 _T1C;struct _fat_ptr _T1D;struct Cyc_Int_pa_PrintArg_struct _T1E;short _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct Cyc_PP_Doc*_T22;union Cyc_Absyn_Cnst _T23;struct _union_Cnst_Int_c _T24;struct _tuple6 _T25;union Cyc_Absyn_Cnst _T26;struct _union_Cnst_Int_c _T27;struct _tuple6 _T28;enum Cyc_Absyn_Sign _T29;int _T2A;struct _fat_ptr _T2B;struct Cyc_Int_pa_PrintArg_struct _T2C;int _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc_PP_Doc*_T30;struct _fat_ptr _T31;struct Cyc_Int_pa_PrintArg_struct _T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct Cyc_PP_Doc*_T35;union Cyc_Absyn_Cnst _T36;struct _union_Cnst_Long_c _T37;struct _tuple7 _T38;union Cyc_Absyn_Cnst _T39;struct _union_Cnst_Long_c _T3A;struct _tuple7 _T3B;enum Cyc_Absyn_Sign _T3C;long long _T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;struct Cyc_PP_Doc*_T40;union Cyc_Absyn_Cnst _T41;struct _union_Cnst_LongLong_c _T42;struct _tuple7 _T43;union Cyc_Absyn_Cnst _T44;struct _union_Cnst_LongLong_c _T45;struct _tuple7 _T46;enum Cyc_Absyn_Sign _T47;long long _T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;struct Cyc_PP_Doc*_T4B;union Cyc_Absyn_Cnst _T4C;struct _union_Cnst_Int128_c _T4D;struct _tuple7 _T4E;union Cyc_Absyn_Cnst _T4F;struct _union_Cnst_Int128_c _T50;struct _tuple7 _T51;long long _T52;unsigned long long _T53;struct _fat_ptr _T54;struct Cyc_PP_Doc*_T55;union Cyc_Absyn_Cnst _T56;struct _union_Cnst_Float_c _T57;struct _tuple8 _T58;struct Cyc_PP_Doc*_T59;struct _fat_ptr _T5A;struct Cyc_PP_Doc*_T5B;union Cyc_Absyn_Cnst _T5C;struct _union_Cnst_String_c _T5D;struct Cyc_PP_Doc*_T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct _fat_ptr _T62;union Cyc_Absyn_Cnst _T63;struct _union_Cnst_Wstring_c _T64;struct Cyc_PP_Doc*_T65;struct _fat_ptr _T66;struct _fat_ptr _T67;struct _fat_ptr _T68;long long _T69;int _T6A;short _T6B;struct _fat_ptr _T6C;char _T6D;enum Cyc_Absyn_Sign _T6E;_T0= c;_T1= _T0.String_c;_T2= _T1.tag;switch(_T2){case 2: _T3= c;_T4= _T3.Char_c;_T5= _T4.val;_T6E= _T5.f0;_T6= c;_T7= _T6.Char_c;_T8= _T7.val;_T6D= _T8.f1;{enum Cyc_Absyn_Sign sg=_T6E;char ch=_T6D;{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;_TB= ch;_TC= (unsigned char)_TB;
# 2041
({__typeof__(Cyc_Absynpp_char_escape(_TC))_T70=Cyc_Absynpp_char_escape(_TC);_T6F.f1= _T70;});_TA= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_TA;void*_T70[1];_T70[0]= & _T6F;_TD= _tag_fat("'%s'",sizeof(char),5U);_TE= _tag_fat(_T70,sizeof(void*),1);_T9= Cyc_aprintf(_TD,_TE);}_TF= Cyc_PP_text(_T9);return _TF;}case 3: _T10= c;_T11= _T10.Wchar_c;_T6C= _T11.val;{struct _fat_ptr s=_T6C;{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;
# 2044
_T6F.f1= s;_T13= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_T13;void*_T70[1];_T70[0]= & _T6F;_T14= _tag_fat("L'%s'",sizeof(char),6U);_T15= _tag_fat(_T70,sizeof(void*),1);_T12= Cyc_aprintf(_T14,_T15);}_T16= Cyc_PP_text(_T12);return _T16;}case 4: _T17= c;_T18= _T17.Short_c;_T19= _T18.val;_T6E= _T19.f0;_T1A= c;_T1B= _T1A.Short_c;_T1C= _T1B.val;_T6B= _T1C.f1;{enum Cyc_Absyn_Sign sg=_T6E;short s=_T6B;{struct Cyc_Int_pa_PrintArg_struct _T6F;_T6F.tag= 1;_T1F= s;
# 2047
_T6F.f1= (int)_T1F;_T1E= _T6F;}{struct Cyc_Int_pa_PrintArg_struct _T6F=_T1E;void*_T70[1];_T70[0]= & _T6F;_T20= _tag_fat("%d",sizeof(char),3U);_T21= _tag_fat(_T70,sizeof(void*),1);_T1D= Cyc_aprintf(_T20,_T21);}_T22= Cyc_PP_text(_T1D);return _T22;}case 5: _T23= c;_T24= _T23.Int_c;_T25= _T24.val;_T6E= _T25.f0;_T26= c;_T27= _T26.Int_c;_T28= _T27.val;_T6A= _T28.f1;{enum Cyc_Absyn_Sign sn=_T6E;int i=_T6A;_T29= sn;_T2A= (int)_T29;
# 2050
if(_T2A!=1)goto _TL209;{struct Cyc_Int_pa_PrintArg_struct _T6F;_T6F.tag= 1;_T2D= i;
_T6F.f1= (unsigned)_T2D;_T2C= _T6F;}{struct Cyc_Int_pa_PrintArg_struct _T6F=_T2C;void*_T70[1];_T70[0]= & _T6F;_T2E= _tag_fat("%uU",sizeof(char),4U);_T2F= _tag_fat(_T70,sizeof(void*),1);_T2B= Cyc_aprintf(_T2E,_T2F);}_T30= Cyc_PP_text(_T2B);return _T30;_TL209:{struct Cyc_Int_pa_PrintArg_struct _T6F;_T6F.tag= 1;
_T6F.f1= i;_T32= _T6F;}{struct Cyc_Int_pa_PrintArg_struct _T6F=_T32;void*_T70[1];_T70[0]= & _T6F;_T33= _tag_fat("%d",sizeof(char),3U);_T34= _tag_fat(_T70,sizeof(void*),1);_T31= Cyc_aprintf(_T33,_T34);}_T35= Cyc_PP_text(_T31);return _T35;}case 6: _T36= c;_T37= _T36.Long_c;_T38= _T37.val;_T6E= _T38.f0;_T39= c;_T3A= _T39.Long_c;_T3B= _T3A.val;_T69= _T3B.f1;{enum Cyc_Absyn_Sign sn=_T6E;long long i=_T69;_T3C= sn;_T3D= i;_T3E= 
# 2055
_tag_fat("L",sizeof(char),2U);_T3F= Cyc_Absynpp_int_const2string(_T3C,_T3D,_T3E);_T40= Cyc_PP_text(_T3F);return _T40;}case 7: _T41= c;_T42= _T41.LongLong_c;_T43= _T42.val;_T6E= _T43.f0;_T44= c;_T45= _T44.LongLong_c;_T46= _T45.val;_T69= _T46.f1;{enum Cyc_Absyn_Sign sn=_T6E;long long i=_T69;_T47= sn;_T48= i;_T49= 
# 2058
_tag_fat("LL",sizeof(char),3U);_T4A= Cyc_Absynpp_int_const2string(_T47,_T48,_T49);_T4B= Cyc_PP_text(_T4A);return _T4B;}case 8: _T4C= c;_T4D= _T4C.Int128_c;_T4E= _T4D.val;_T6E= _T4E.f0;_T4F= c;_T50= _T4F.Int128_c;_T51= _T50.val;_T69= _T51.f1;{enum Cyc_Absyn_Sign sg=_T6E;long long i=_T69;_T52= i;_T53= (unsigned long long)_T52;_T54= 
# 2061
Cyc_Absynpp_longlong2string(_T53);_T55= Cyc_PP_text(_T54);return _T55;}case 9: _T56= c;_T57= _T56.Float_c;_T58= _T57.val;_T6C= _T58.f0;{struct _fat_ptr x=_T6C;_T59= 
# 2064
Cyc_PP_text(x);return _T59;}case 1: _T5A= 
# 2067
_tag_fat("NULL",sizeof(char),5U);_T5B= Cyc_PP_text(_T5A);return _T5B;case 10: _T5C= c;_T5D= _T5C.String_c;_T6C= _T5D.val;{struct _fat_ptr s=_T6C;{struct Cyc_PP_Doc*_T6F[3];_T5F= 
# 2070
_tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5F))_T70=Cyc_PP_text(_T5F);_T6F[0]= _T70;});_T60= Cyc_Absynpp_string_escape(s);({__typeof__(Cyc_PP_text(_T60))_T70=Cyc_PP_text(_T60);_T6F[1]= _T70;});_T61= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T61))_T70=Cyc_PP_text(_T61);_T6F[2]= _T70;});_T62= _tag_fat(_T6F,sizeof(struct Cyc_PP_Doc*),3);_T5E= Cyc_PP_cat(_T62);}return _T5E;}default: _T63= c;_T64= _T63.Wstring_c;_T6C= _T64.val;{struct _fat_ptr s=_T6C;{struct Cyc_PP_Doc*_T6F[3];_T66= 
# 2073
_tag_fat("L\"",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T66))_T70=Cyc_PP_text(_T66);_T6F[0]= _T70;});({__typeof__(Cyc_PP_text(s))_T70=Cyc_PP_text(s);_T6F[1]= _T70;});_T67= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T67))_T70=Cyc_PP_text(_T67);_T6F[2]= _T70;});_T68= _tag_fat(_T6F,sizeof(struct Cyc_PP_Doc*),3);_T65= Cyc_PP_cat(_T68);}return _T65;}};}
# 2079
intptr_t Cyc_Absynpp_is_not_compared(enum Cyc_Absyn_Primop p,struct Cyc_List_List*es){enum Cyc_Absyn_Primop _T0;int _T1;intptr_t _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;int*_T8;int _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TF;enum Cyc_Absyn_Primop _T10;intptr_t _T11;intptr_t _T12;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Eq: goto _LL4;case Cyc_Absyn_Neq: _LL4: goto _LL6;case Cyc_Absyn_Gt: _LL6: goto _LL8;case Cyc_Absyn_Lt: _LL8: goto _LLA;case Cyc_Absyn_Gte: _LLA: goto _LLC;case Cyc_Absyn_Lte: _LLC: goto _LLE;case Cyc_Absyn_UGt: _LLE: goto _LL10;case Cyc_Absyn_ULt: _LL10: goto _LL12;case Cyc_Absyn_UGte: _LL12: goto _LL14;case Cyc_Absyn_ULte: _LL14: goto _LL0;default: _T2= (intptr_t)0;
# 2093
return _T2;}_LL0: if(es==0)goto _TL20C;_T3= es;_T4= (struct Cyc_List_List*)_T3;_T5= _T4->hd;_T6= (struct Cyc_Absyn_Exp*)_T5;_T7= _T6->r;_T8= (int*)_T7;_T9= *_T8;if(_T9!=3)goto _TL20E;_TA= es;_TB= (struct Cyc_List_List*)_TA;_TC= _TB->hd;_TD= (struct Cyc_Absyn_Exp*)_TC;_TE= _TD->r;_TF= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TE;_T10= _TF->f1;if(_T10!=Cyc_Absyn_Not)goto _TL210;_T11= (intptr_t)1;
# 2097
return _T11;_TL210: goto _LL1A;_TL20E: goto _LL1A;_TL20C: _LL1A: _T12= (intptr_t)0;
# 2099
return _T12;;}
# 2103
struct Cyc_PP_Doc*Cyc_Absynpp_primapp2doc(int inprec,enum Cyc_Absyn_Primop p,struct Cyc_List_List*es){enum Cyc_Absyn_Primop _T0;int _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_String_pa_PrintArg_struct _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;enum Cyc_Absyn_Primop _TE;int _TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_String_pa_PrintArg_struct _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_PP_Doc*_T15;struct _fat_ptr _T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Exp*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;const struct _CycFn*_T1C;int _T1D;intptr_t _T1E;long _T1F;void*_T20;struct Cyc_List_List*_T21;struct Cyc_String_pa_PrintArg_struct _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_PP_Doc*_T27;struct _fat_ptr _T28;struct Cyc_List_List*_T29;void*_T2A;struct _fat_ptr _T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;struct Cyc_String_pa_PrintArg_struct _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct Cyc_PP_Doc*_T32;intptr_t _T33;struct Cyc_PP_Doc*_T34;struct _fat_ptr _T35;struct Cyc_List_List*_T36;void*_T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct Cyc_List_List*_T3A;void*_T3B;struct Cyc_PP_Doc*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;struct Cyc_List_List*_T41;void*_T42;struct _fat_ptr _T43;
struct Cyc_PP_Doc*ps=Cyc_Absynpp_prim2doc(p);_T0= p;_T1= (int)_T0;
# 2106
if(_T1!=18)goto _TL212;
if(es==0)goto _TL216;else{goto _TL217;}_TL217: _T2= es;_T3= _T2->tl;if(_T3!=0)goto _TL216;else{goto _TL214;}
_TL216:{struct Cyc_String_pa_PrintArg_struct _T44;_T44.tag= 0;({__typeof__(Cyc_PP_string_of_doc(ps,72))_T45=Cyc_PP_string_of_doc(ps,72);_T44.f1= _T45;});_T4= _T44;}{struct Cyc_String_pa_PrintArg_struct _T44=_T4;void*_T45[1];_T45[0]= & _T44;_T5= _tag_fat("Absynpp::primapp2doc Numelts: %s with bad args",sizeof(char),47U);_T6= _tag_fat(_T45,sizeof(void*),1);Cyc_Warn_impos(_T5,_T6);}goto _TL215;_TL214: _TL215:{struct Cyc_PP_Doc*_T44[3];_T8= 
_tag_fat("numelts(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T8))_T45=Cyc_PP_text(_T8);_T44[0]= _T45;});_T9= es;_TA= _T9->hd;_TB= (struct Cyc_Absyn_Exp*)_TA;({__typeof__(Cyc_Absynpp_exp2doc(_TB))_T45=Cyc_Absynpp_exp2doc(_TB);_T44[1]= _T45;});_TC= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TC))_T45=Cyc_PP_text(_TC);_T44[2]= _T45;});_TD= _tag_fat(_T44,sizeof(struct Cyc_PP_Doc*),3);_T7= Cyc_PP_cat(_TD);}return _T7;
_TL212: _TE= p;_TF= (int)_TE;if(_TF!=19)goto _TL218;
if(es==0)goto _TL21C;else{goto _TL21D;}_TL21D: _T10= es;_T11= _T10->tl;if(_T11!=0)goto _TL21C;else{goto _TL21A;}
_TL21C:{struct Cyc_String_pa_PrintArg_struct _T44;_T44.tag= 0;({__typeof__(Cyc_PP_string_of_doc(ps,72))_T45=Cyc_PP_string_of_doc(ps,72);_T44.f1= _T45;});_T12= _T44;}{struct Cyc_String_pa_PrintArg_struct _T44=_T12;void*_T45[1];_T45[0]= & _T44;_T13= _tag_fat("Absynpp::primapp2doc Tagof: %s with bad args",sizeof(char),45U);_T14= _tag_fat(_T45,sizeof(void*),1);Cyc_Warn_impos(_T13,_T14);}goto _TL21B;_TL21A: _TL21B:{struct Cyc_PP_Doc*_T44[3];_T16= 
_tag_fat("tagof(",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T16))_T45=Cyc_PP_text(_T16);_T44[0]= _T45;});_T17= es;_T18= _T17->hd;_T19= (struct Cyc_Absyn_Exp*)_T18;({__typeof__(Cyc_Absynpp_exp2doc(_T19))_T45=Cyc_Absynpp_exp2doc(_T19);_T44[1]= _T45;});_T1A= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1A))_T45=Cyc_PP_text(_T1A);_T44[2]= _T45;});_T1B= _tag_fat(_T44,sizeof(struct Cyc_PP_Doc*),3);_T15= Cyc_PP_cat(_T1B);}return _T15;_TL218: _T1C= & Cyc_Absynpp_exp2doc_prec__fn;_T1D= inprec;_T1E= (intptr_t)_T1D;_T1F= (long)_T1E;_T20= (void*)_T1F;_T21= es;{
# 2116
struct Cyc_List_List*ds=Cyc_List_map_c(_T1C,_T20,_T21);
if(ds!=0)goto _TL21E;{struct Cyc_String_pa_PrintArg_struct _T44;_T44.tag= 0;
({__typeof__(Cyc_PP_string_of_doc(ps,72))_T45=Cyc_PP_string_of_doc(ps,72);_T44.f1= _T45;});_T22= _T44;}{struct Cyc_String_pa_PrintArg_struct _T44=_T22;void*_T45[1];_T45[0]= & _T44;_T23= _tag_fat("Absynpp::primapp2doc: %s with no args",sizeof(char),38U);_T24= _tag_fat(_T45,sizeof(void*),1);Cyc_Warn_impos(_T23,_T24);}goto _TL21F;_TL21E: _TL21F: _T25= ds;_T26= _T25->tl;
if(_T26!=0)goto _TL220;{struct Cyc_PP_Doc*_T44[3];
_T44[0]= ps;_T28= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T28))_T45=Cyc_PP_text(_T28);_T44[1]= _T45;});_T29= ds;_T2A= _T29->hd;_T44[2]= (struct Cyc_PP_Doc*)_T2A;_T2B= _tag_fat(_T44,sizeof(struct Cyc_PP_Doc*),3);_T27= Cyc_PP_cat(_T2B);}return _T27;_TL220: _T2C= ds;_T2D= _T2C->tl;_T2E= _T2D->tl;
if(_T2E==0)goto _TL222;{struct Cyc_String_pa_PrintArg_struct _T44;_T44.tag= 0;
({__typeof__(Cyc_PP_string_of_doc(ps,72))_T45=Cyc_PP_string_of_doc(ps,72);_T44.f1= _T45;});_T2F= _T44;}{struct Cyc_String_pa_PrintArg_struct _T44=_T2F;void*_T45[1];_T45[0]= & _T44;_T30= _tag_fat("Absynpp::primapp2doc: %s with more than 2 args",sizeof(char),47U);_T31= _tag_fat(_T45,sizeof(void*),1);Cyc_Warn_impos(_T30,_T31);}goto _TL223;_TL222: _TL223: _T33= 
# 2124
Cyc_Absynpp_is_not_compared(p,es);if(!_T33)goto _TL224;{struct Cyc_PP_Doc*_T44[3];_T35= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T35))_T45=Cyc_PP_text(_T35);_T44[0]= _T45;});_T36= ds;_T37= _T36->hd;_T44[1]= (struct Cyc_PP_Doc*)_T37;_T38= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T38))_T45=Cyc_PP_text(_T38);_T44[2]= _T45;});_T39= _tag_fat(_T44,sizeof(struct Cyc_PP_Doc*),3);_T34= Cyc_PP_cat(_T39);}_T32= _T34;goto _TL225;_TL224: _T3A= ds;_T3B= _T3A->hd;_T32= (struct Cyc_PP_Doc*)_T3B;_TL225: {struct Cyc_PP_Doc*lhs=_T32;{struct Cyc_PP_Doc*_T44[5];
_T44[0]= lhs;_T3D= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3D))_T45=Cyc_PP_text(_T3D);_T44[1]= _T45;});_T44[2]= ps;_T3E= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3E))_T45=Cyc_PP_text(_T3E);_T44[3]= _T45;});_T3F= ds;_T40= _T3F->tl;_T41= _check_null(_T40);_T42= _T41->hd;_T44[4]= (struct Cyc_PP_Doc*)_T42;_T43= _tag_fat(_T44,sizeof(struct Cyc_PP_Doc*),5);_T3C= Cyc_PP_cat(_T43);}return _T3C;}}}
# 2128
struct _fat_ptr Cyc_Absynpp_prim2str(enum Cyc_Absyn_Primop p){enum Cyc_Absyn_Primop _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;int _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Plus: _T2= 
# 2131
_tag_fat("+",sizeof(char),2U);return _T2;case Cyc_Absyn_Times: _T3= 
# 2133
_tag_fat("*",sizeof(char),2U);return _T3;case Cyc_Absyn_Minus: _T4= 
# 2135
_tag_fat("-",sizeof(char),2U);return _T4;case Cyc_Absyn_UDiv: goto _LLA;case Cyc_Absyn_Div: _LLA: _T5= 
# 2138
_tag_fat("/",sizeof(char),2U);return _T5;case Cyc_Absyn_UMod: goto _LLE;case Cyc_Absyn_Mod: _LLE: _T7= Cyc_Absynpp_print_for_cycdoc;
# 2141
if(!_T7)goto _TL227;_T6= _tag_fat("\\%",sizeof(char),3U);goto _TL228;_TL227: _T6= _tag_fat("%",sizeof(char),2U);_TL228: return _T6;case Cyc_Absyn_Eq: _T8= 
# 2143
_tag_fat("==",sizeof(char),3U);return _T8;case Cyc_Absyn_Neq: _T9= 
# 2145
_tag_fat("!=",sizeof(char),3U);return _T9;case Cyc_Absyn_UGt: goto _LL16;case Cyc_Absyn_Gt: _LL16: _TA= 
# 2148
_tag_fat(">",sizeof(char),2U);return _TA;case Cyc_Absyn_ULt: goto _LL1A;case Cyc_Absyn_Lt: _LL1A: _TB= 
# 2151
_tag_fat("<",sizeof(char),2U);return _TB;case Cyc_Absyn_UGte: goto _LL1E;case Cyc_Absyn_Gte: _LL1E: _TC= 
# 2154
_tag_fat(">=",sizeof(char),3U);return _TC;case Cyc_Absyn_ULte: goto _LL22;case Cyc_Absyn_Lte: _LL22: _TD= 
# 2157
_tag_fat("<=",sizeof(char),3U);return _TD;case Cyc_Absyn_Not: _TE= 
# 2159
_tag_fat("!",sizeof(char),2U);return _TE;case Cyc_Absyn_Bitnot: _TF= 
# 2161
_tag_fat("~",sizeof(char),2U);return _TF;case Cyc_Absyn_Bitand: _T10= 
# 2163
_tag_fat("&",sizeof(char),2U);return _T10;case Cyc_Absyn_Bitor: _T11= 
# 2165
_tag_fat("|",sizeof(char),2U);return _T11;case Cyc_Absyn_Bitxor: _T12= 
# 2167
_tag_fat("^",sizeof(char),2U);return _T12;case Cyc_Absyn_Bitlshift: _T13= 
# 2169
_tag_fat("<<",sizeof(char),3U);return _T13;case Cyc_Absyn_Bitlrshift: _T14= 
# 2171
_tag_fat(">>",sizeof(char),3U);return _T14;case Cyc_Absyn_Numelts: _T15= 
# 2173
_tag_fat("numelts",sizeof(char),8U);return _T15;case Cyc_Absyn_Tagof: _T16= 
# 2175
_tag_fat("tagof",sizeof(char),6U);return _T16;default: _T17= 
# 2177
_tag_fat("?",sizeof(char),2U);return _T17;};}
# 2181
struct Cyc_PP_Doc*Cyc_Absynpp_prim2doc(enum Cyc_Absyn_Primop p){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_prim2str(p);_T1= Cyc_PP_text(_T0);return _T1;}
# 2183
intptr_t Cyc_Absynpp_is_declaration(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;intptr_t _T3;intptr_t _T4;_T0= s;{
void*_T5=_T0->r;_T1= (int*)_T5;_T2= *_T1;if(_T2!=12)goto _TL229;_T3= (intptr_t)1;
# 2186
return _T3;_TL229: _T4= (intptr_t)0;
# 2188
return _T4;;}}
# 2192
static intptr_t Cyc_Absynpp_is_region_decl(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;intptr_t _T3;intptr_t _T4;_T0= d;{
void*_T5=_T0->r;_T1= (int*)_T5;_T2= *_T1;if(_T2!=4)goto _TL22B;_T3= (intptr_t)1;
# 2195
return _T3;_TL22B: _T4= (intptr_t)0;
# 2197
return _T4;;}}extern int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);int  __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Absyn_qvar_cmp((struct _tuple1*)a0,(struct _tuple1*)a1);}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};
# 2209
struct _tuple14 Cyc_Absynpp_shadows(struct Cyc_Absyn_Decl*d,struct Cyc_List_List*varsinblock){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Vardecl*_T5;struct _tuple1*_T6;void*_T7;intptr_t _T8;struct _tuple14 _T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Vardecl*_TB;struct _tuple14 _TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Vardecl*_TE;struct _tuple14 _TF;_T0= d;{
# 2211
void*_T10=_T0->r;struct Cyc_Absyn_Vardecl*_T11;_T1= (int*)_T10;_T2= *_T1;if(_T2!=0)goto _TL22D;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T12=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T10;_T11= _T12->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11;_T3= & Cyc_Absyn_qvar_cmp__fn;_T4= varsinblock;_T5= vd;_T6= _T5->name;_T7= (void*)_T6;_T8= 
# 2213
Cyc_List_mem(_T3,_T4,_T7);if(!_T8)goto _TL22F;{struct _tuple14 _T12;
_T12.f0= (intptr_t)1;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_TB= vd;_T13->hd= _TB->name;_T13->tl= 0;_TA= (struct Cyc_List_List*)_T13;}_T12.f1= _TA;_T9= _T12;}return _T9;_TL22F:{struct _tuple14 _T12;
_T12.f0= (intptr_t)0;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_TE= vd;_T13->hd= _TE->name;_T13->tl= varsinblock;_TD= (struct Cyc_List_List*)_T13;}_T12.f1= _TD;_TC= _T12;}return _TC;}_TL22D:{struct _tuple14 _T12;
# 2218
_T12.f0= (intptr_t)0;_T12.f1= varsinblock;_TF= _T12;}return _TF;;}}
# 2222
struct Cyc_PP_Doc*Cyc_Absynpp_block(intptr_t stmtexp,struct Cyc_PP_Doc*d){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;intptr_t _T2;struct Cyc_PP_Doc*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;{struct Cyc_PP_Doc*_T8[5];
({__typeof__(Cyc_Absynpp_lb())_T9=Cyc_Absynpp_lb();_T8[0]= _T9;});({__typeof__(Cyc_PP_blank_doc())_T9=Cyc_PP_blank_doc();_T8[1]= _T9;});({__typeof__(Cyc_PP_nest(2,d))_T9=Cyc_PP_nest(2,d);_T8[2]= _T9;});({__typeof__(Cyc_PP_line_doc())_T9=Cyc_PP_line_doc();_T8[3]= _T9;});({__typeof__(Cyc_Absynpp_rb())_T9=Cyc_Absynpp_rb();_T8[4]= _T9;});_T1= _tag_fat(_T8,sizeof(struct Cyc_PP_Doc*),5);_T0= Cyc_PP_cat(_T1);}{struct Cyc_PP_Doc*block=_T0;_T2= stmtexp;
# 2225
if(!_T2)goto _TL231;{struct Cyc_PP_Doc*_T8[4];_T4= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T4))_T9=Cyc_PP_text(_T4);_T8[0]= _T9;});_T8[1]= block;_T5= _tag_fat(");",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T5))_T9=Cyc_PP_text(_T5);_T8[2]= _T9;});({__typeof__(Cyc_PP_line_doc())_T9=Cyc_PP_line_doc();_T8[3]= _T9;});_T6= _tag_fat(_T8,sizeof(struct Cyc_PP_Doc*),4);_T3= Cyc_PP_cat(_T6);}block= _T3;goto _TL232;_TL231: _TL232: _T7= block;
# 2228
return _T7;}}
# 2231
struct Cyc_PP_Doc*Cyc_Absynpp_stmt2doc(struct Cyc_Absyn_Stmt*st,intptr_t stmtexp,struct Cyc_List_List*varsinblock,intptr_t prevdecl){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;intptr_t _T8;intptr_t _T9;struct Cyc_Absyn_Stmt*_TA;int*_TB;int _TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Stmt*_TE;intptr_t _TF;intptr_t _T10;intptr_t _T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_Absyn_Stmt*_T14;intptr_t _T15;intptr_t _T16;intptr_t _T17;struct Cyc_List_List*_T18;struct Cyc_PP_Doc*_T19;intptr_t _T1A;struct Cyc_Absyn_Stmt*_T1B;int*_T1C;int _T1D;intptr_t _T1E;intptr_t _T1F;struct Cyc_Absyn_Stmt*_T20;intptr_t _T21;struct Cyc_List_List*_T22;intptr_t _T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_Stmt*_T27;intptr_t _T28;struct Cyc_List_List*_T29;intptr_t _T2A;struct Cyc_List_List*_T2B;struct Cyc_PP_Doc*_T2C;intptr_t _T2D;struct Cyc_PP_Doc*_T2E;intptr_t _T2F;struct Cyc_Absyn_Stmt*_T30;intptr_t _T31;intptr_t _T32;struct Cyc_PP_Doc*_T33;intptr_t _T34;intptr_t _T35;struct Cyc_Absyn_Stmt*_T36;intptr_t _T37;intptr_t _T38;struct Cyc_PP_Doc*_T39;struct Cyc_Absyn_Stmt*_T3A;intptr_t _T3B;struct Cyc_List_List*_T3C;intptr_t _T3D;struct _fat_ptr _T3E;intptr_t _T3F;struct Cyc_PP_Doc*_T40;struct Cyc_Absyn_Stmt*_T41;intptr_t _T42;struct Cyc_List_List*_T43;intptr_t _T44;intptr_t _T45;struct Cyc_Absyn_Stmt*_T46;intptr_t _T47;intptr_t _T48;struct Cyc_PP_Doc*_T49;struct _fat_ptr _T4A;struct Cyc_PP_Doc*_T4B;struct Cyc_Absyn_Stmt*_T4C;intptr_t _T4D;struct Cyc_List_List*_T4E;intptr_t _T4F;struct Cyc_Absyn_Stmt*_T50;intptr_t _T51;struct Cyc_List_List*_T52;intptr_t _T53;struct _fat_ptr _T54;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T55;struct Cyc_Absyn_Exp*_T56;struct _fat_ptr _T57;struct Cyc_PP_Doc*_T58;struct Cyc_PP_Doc*_T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;struct Cyc_Absyn_Stmt*_T5D;int*_T5E;int _T5F;struct Cyc_PP_Doc*_T60;struct _fat_ptr _T61;struct _fat_ptr _T62;intptr_t _T63;struct Cyc_Absyn_Stmt*_T64;intptr_t _T65;intptr_t _T66;struct Cyc_PP_Doc*_T67;intptr_t _T68;struct Cyc_PP_Doc*_T69;struct _fat_ptr _T6A;intptr_t _T6B;struct Cyc_Absyn_Stmt*_T6C;intptr_t _T6D;intptr_t _T6E;struct Cyc_PP_Doc*_T6F;struct _fat_ptr _T70;struct _fat_ptr _T71;struct _tuple10 _T72;struct Cyc_PP_Doc*_T73;struct _fat_ptr _T74;struct _fat_ptr _T75;intptr_t _T76;struct Cyc_Absyn_Stmt*_T77;intptr_t _T78;intptr_t _T79;struct Cyc_PP_Doc*_T7A;struct _fat_ptr _T7B;struct _fat_ptr _T7C;struct Cyc_PP_Doc*_T7D;struct _fat_ptr _T7E;struct Cyc_PP_Doc*_T7F;struct _fat_ptr _T80;struct Cyc_String_pa_PrintArg_struct _T81;struct _fat_ptr*_T82;struct _fat_ptr _T83;struct _fat_ptr _T84;struct Cyc_PP_Doc*_T85;struct _tuple10 _T86;struct _tuple10 _T87;struct Cyc_PP_Doc*_T88;struct _fat_ptr _T89;struct _fat_ptr _T8A;struct _fat_ptr _T8B;struct _fat_ptr _T8C;intptr_t _T8D;struct Cyc_Absyn_Stmt*_T8E;intptr_t _T8F;intptr_t _T90;struct Cyc_PP_Doc*_T91;struct _fat_ptr _T92;struct Cyc_PP_Doc*_T93;struct _fat_ptr _T94;struct _fat_ptr _T95;struct _fat_ptr _T96;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T97;struct Cyc_List_List*_T98;struct _fat_ptr _T99;struct Cyc_PP_Doc*_T9A;struct Cyc_PP_Doc*_T9B;struct _fat_ptr _T9C;struct _fat_ptr _T9D;struct _fat_ptr _T9E;intptr_t _T9F;intptr_t _TA0;struct Cyc_PP_Doc*_TA1;struct Cyc_Absyn_Stmt*_TA2;intptr_t _TA3;struct Cyc_List_List*_TA4;intptr_t _TA5;struct _fat_ptr _TA6;struct Cyc_PP_Doc*_TA7;struct Cyc_List_List*_TA8;struct Cyc_PP_Doc*_TA9;struct Cyc_PP_Doc*_TAA;struct _fat_ptr _TAB;intptr_t _TAC;struct Cyc_Absyn_Stmt*_TAD;int*_TAE;int _TAF;intptr_t _TB0;intptr_t _TB1;struct Cyc_List_List*_TB2;struct Cyc_List_List*_TB3;struct Cyc_List_List*_TB4;struct Cyc_Absyn_Stmt*_TB5;intptr_t _TB6;struct Cyc_List_List*_TB7;intptr_t _TB8;struct Cyc_List_List*_TB9;struct Cyc_PP_Doc*_TBA;intptr_t _TBB;intptr_t _TBC;struct Cyc_PP_Doc*_TBD;struct _fat_ptr _TBE;intptr_t _TBF;struct Cyc_Absyn_Stmt*_TC0;intptr_t _TC1;intptr_t _TC2;struct Cyc_PP_Doc*_TC3;struct _fat_ptr _TC4;struct Cyc_PP_Doc*_TC5;struct _fat_ptr _TC6;struct Cyc_Absyn_Stmt*_TC7;intptr_t _TC8;struct Cyc_List_List*_TC9;intptr_t _TCA;struct _fat_ptr _TCB;struct _tuple10 _TCC;struct Cyc_PP_Doc*_TCD;struct _fat_ptr _TCE;intptr_t _TCF;struct Cyc_Absyn_Stmt*_TD0;intptr_t _TD1;intptr_t _TD2;struct Cyc_PP_Doc*_TD3;struct _fat_ptr _TD4;struct _fat_ptr _TD5;struct _fat_ptr _TD6;struct Cyc_PP_Doc*_TD7;struct _fat_ptr _TD8;intptr_t _TD9;struct Cyc_Absyn_Stmt*_TDA;intptr_t _TDB;intptr_t _TDC;struct Cyc_PP_Doc*_TDD;struct _fat_ptr _TDE;intptr_t _TDF;struct Cyc_PP_Doc*_TE0;struct _fat_ptr _TE1;_T0= st;{
void*_TE2=_T0->r;struct Cyc_Absyn_Decl*_TE3;struct Cyc_List_List*_TE4;struct Cyc_Absyn_Exp*_TE5;struct Cyc_Absyn_Exp*_TE6;struct _fat_ptr*_TE7;struct Cyc_Absyn_Stmt*_TE8;struct Cyc_Absyn_Stmt*_TE9;struct Cyc_Absyn_Exp*_TEA;_T1= (int*)_TE2;_T2= *_T1;switch(_T2){case 0: _T3= 
# 2234
_tag_fat(";",sizeof(char),2U);_T4= Cyc_PP_text(_T3);return _T4;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TEB=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TE2;_TEA= _TEB->f1;}{struct Cyc_Absyn_Exp*e=_TEA;{struct Cyc_PP_Doc*_TEB[2];
# 2237
({__typeof__(Cyc_Absynpp_exp2doc(e))_TEC=Cyc_Absynpp_exp2doc(e);_TEB[0]= _TEC;});_T6= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T6))_TEC=Cyc_PP_text(_T6);_TEB[1]= _TEC;});_T7= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),2);_T5= Cyc_PP_cat(_T7);}return _T5;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TEB=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TE2;_TE9= _TEB->f1;_TE8= _TEB->f2;}{struct Cyc_Absyn_Stmt*s1=_TE9;struct Cyc_Absyn_Stmt*s2=_TE8;_T8= Cyc_Absynpp_decls_first;
# 2240
if(_T8)goto _TL234;else{goto _TL236;}
_TL236:{struct Cyc_List_List*ds=0;
struct Cyc_Absyn_Stmt*curr=st;
intptr_t first=(intptr_t)1;
intptr_t done=(intptr_t)0;
_TL237: _T9= done;if(_T9)goto _TL239;else{goto _TL238;}
_TL238: _TA= curr;{void*_TEB=_TA->r;struct Cyc_Absyn_Stmt*_TEC;struct Cyc_Absyn_Stmt*_TED;_TB= (int*)_TEB;_TC= *_TB;if(_TC!=2)goto _TL23A;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TEE=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TEB;_TED= _TEE->f1;_TEC= _TEE->f2;}{struct Cyc_Absyn_Stmt*sub1=_TED;struct Cyc_Absyn_Stmt*sub2=_TEC;{struct Cyc_List_List*_TEE=_cycalloc(sizeof(struct Cyc_List_List));_TE= sub1;_TF= (intptr_t)0;_T11= first;
# 2248
if(!_T11)goto _TL23C;_T10= prevdecl;goto _TL23D;_TL23C: _T10= (intptr_t)0;_TL23D:({__typeof__(Cyc_Absynpp_stmt2doc(_TE,_TF,0,_T10))_TEF=Cyc_Absynpp_stmt2doc(_TE,_TF,0,_T10);_TEE->hd= _TEF;});_TEE->tl= ds;_TD= (struct Cyc_List_List*)_TEE;}ds= _TD;{struct Cyc_List_List*_TEE=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_PP_line_doc())_TEF=Cyc_PP_line_doc();_TEE->hd= _TEF;});_TEE->tl= ds;_T12= (struct Cyc_List_List*)_TEE;}ds= _T12;
curr= sub2;
first= (intptr_t)0;goto _LL25;}_TL23A:{struct Cyc_List_List*_TEE=_cycalloc(sizeof(struct Cyc_List_List));_T14= curr;_T15= stmtexp;_T17= first;
# 2254
if(!_T17)goto _TL23E;_T16= prevdecl;goto _TL23F;_TL23E: _T16= (intptr_t)0;_TL23F:({__typeof__(Cyc_Absynpp_stmt2doc(_T14,_T15,0,_T16))_TEF=Cyc_Absynpp_stmt2doc(_T14,_T15,0,_T16);_TEE->hd= _TEF;});_TEE->tl= ds;_T13= (struct Cyc_List_List*)_TEE;}ds= _T13;
done= (intptr_t)1;goto _LL25;_LL25:;}goto _TL237;_TL239: _T18= 
# 2259
Cyc_List_imp_rev(ds);_T19= Cyc_PP_cats(_T18);return _T19;}_TL234:{
# 2265
struct Cyc_List_List*ds=0;
struct Cyc_Absyn_Stmt*curr=st;
_TL240: _T1A= (intptr_t)1;if(_T1A)goto _TL241;else{goto _TL242;}
_TL241:{struct Cyc_Absyn_Stmt*next=curr;_T1B= curr;{
void*_TEB=_T1B->r;struct Cyc_Absyn_Stmt*_TEC;struct Cyc_Absyn_Stmt*_TED;_T1C= (int*)_TEB;_T1D= *_T1C;if(_T1D!=2)goto _TL243;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TEE=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TEB;_TED= _TEE->f1;_TEC= _TEE->f2;}{struct Cyc_Absyn_Stmt*a=_TED;struct Cyc_Absyn_Stmt*b=_TEC;_T1E= 
# 2271
Cyc_Absynpp_is_declaration(a);if(_T1E)goto _TL245;else{goto _TL247;}_TL247: _T1F= Cyc_Absynpp_is_declaration(b);if(_T1F)goto _TL245;else{goto _TL248;}
_TL248: _T20= a;_T21= (intptr_t)0;_T22= varsinblock;if(curr!=st)goto _TL249;_T23= prevdecl;goto _TL24A;_TL249: _T23= (intptr_t)0;_TL24A:{struct Cyc_PP_Doc*d=Cyc_Absynpp_stmt2doc(_T20,_T21,_T22,_T23);{struct Cyc_List_List*_TEE=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_PP_line_doc())_TEF=Cyc_PP_line_doc();_TEE->hd= _TEF;});{struct Cyc_List_List*_TEF=_cycalloc(sizeof(struct Cyc_List_List));_TEF->hd= d;_TEF->tl= ds;_T25= (struct Cyc_List_List*)_TEF;}_TEE->tl= _T25;_T24= (struct Cyc_List_List*)_TEE;}ds= _T24;
next= b;}goto _TL246;_TL245: _TL246: goto _LL2A;}_TL243: goto _LL2A;_LL2A:;}
# 2280
if(next!=curr)goto _TL24B;goto _TL242;_TL24B:
# 2282
 curr= next;}goto _TL240;_TL242:
# 2284
 if(curr==st)goto _TL24D;{struct Cyc_List_List*_TEB=_cycalloc(sizeof(struct Cyc_List_List));_T27= curr;_T28= stmtexp;_T29= varsinblock;_T2A= (intptr_t)0;
({__typeof__(Cyc_Absynpp_stmt2doc(_T27,_T28,_T29,_T2A))_TEC=Cyc_Absynpp_stmt2doc(_T27,_T28,_T29,_T2A);_TEB->hd= _TEC;});_TEB->tl= ds;_T26= (struct Cyc_List_List*)_TEB;}ds= _T26;_T2B= 
Cyc_List_imp_rev(ds);_T2C= Cyc_PP_cats(_T2B);return _T2C;_TL24D:;}_T2D= 
# 2290
Cyc_Absynpp_is_declaration(s1);if(!_T2D)goto _TL24F;{struct Cyc_PP_Doc*_TEB[2];_T2F= (intptr_t)0;_T30= s1;_T31= (intptr_t)0;_T32= prevdecl;_T33= 
Cyc_Absynpp_stmt2doc(_T30,_T31,0,_T32);({__typeof__(Cyc_Absynpp_block(_T2F,_T33))_TEC=Cyc_Absynpp_block(_T2F,_T33);_TEB[0]= _TEC;});_T34= 
Cyc_Absynpp_is_declaration(s2);if(!_T34)goto _TL251;_T35= stmtexp;_T36= s2;_T37= stmtexp;_T38= (intptr_t)0;_T39= 
# 2294
Cyc_Absynpp_stmt2doc(_T36,_T37,0,_T38);({__typeof__(Cyc_Absynpp_block(_T35,_T39))_TEC=Cyc_Absynpp_block(_T35,_T39);_TEB[1]= _TEC;});goto _TL252;_TL251: _T3A= s2;_T3B= stmtexp;_T3C= varsinblock;_T3D= (intptr_t)0;
({__typeof__(Cyc_Absynpp_stmt2doc(_T3A,_T3B,_T3C,_T3D))_TEC=Cyc_Absynpp_stmt2doc(_T3A,_T3B,_T3C,_T3D);_TEB[1]= _TEC;});_TL252: _T3E= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),2);_T2E= Cyc_PP_cat(_T3E);}
# 2291
return _T2E;_TL24F: _T3F= 
# 2297
Cyc_Absynpp_is_declaration(s2);if(!_T3F)goto _TL253;{struct Cyc_PP_Doc*_TEB[3];_T41= s1;_T42= (intptr_t)0;_T43= varsinblock;_T44= prevdecl;
({__typeof__(Cyc_Absynpp_stmt2doc(_T41,_T42,_T43,_T44))_TEC=Cyc_Absynpp_stmt2doc(_T41,_T42,_T43,_T44);_TEB[0]= _TEC;});({__typeof__(Cyc_PP_line_doc())_TEC=Cyc_PP_line_doc();_TEB[1]= _TEC;});_T45= stmtexp;_T46= s2;_T47= stmtexp;_T48= (intptr_t)0;_T49= 
Cyc_Absynpp_stmt2doc(_T46,_T47,0,_T48);({__typeof__(Cyc_Absynpp_block(_T45,_T49))_TEC=Cyc_Absynpp_block(_T45,_T49);_TEB[2]= _TEC;});_T4A= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),3);_T40= Cyc_PP_cat(_T4A);}
# 2298
return _T40;_TL253:{struct Cyc_PP_Doc*_TEB[3];_T4C= s1;_T4D= (intptr_t)0;_T4E= varsinblock;_T4F= prevdecl;
# 2300
({__typeof__(Cyc_Absynpp_stmt2doc(_T4C,_T4D,_T4E,_T4F))_TEC=Cyc_Absynpp_stmt2doc(_T4C,_T4D,_T4E,_T4F);_TEB[0]= _TEC;});({__typeof__(Cyc_PP_line_doc())_TEC=Cyc_PP_line_doc();_TEB[1]= _TEC;});_T50= s2;_T51= stmtexp;_T52= varsinblock;_T53= (intptr_t)0;
({__typeof__(Cyc_Absynpp_stmt2doc(_T50,_T51,_T52,_T53))_TEC=Cyc_Absynpp_stmt2doc(_T50,_T51,_T52,_T53);_TEB[2]= _TEC;});_T54= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),3);_T4B= Cyc_PP_cat(_T54);}
# 2300
return _T4B;}case 3: _T55= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TE2;_T56= _T55->f1;if(_T56!=0)goto _TL255;_T57= 
# 2304
_tag_fat("return;",sizeof(char),8U);_T58= Cyc_PP_text(_T57);return _T58;_TL255:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_TEB=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TE2;_TEA= _TEB->f1;}{struct Cyc_Absyn_Exp*eopt=_TEA;{struct Cyc_PP_Doc*_TEB[3];_T5A= 
# 2307
_tag_fat("return ",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T5A))_TEC=Cyc_PP_text(_T5A);_TEB[0]= _TEC;});({__typeof__(Cyc_Absynpp_exp2doc(eopt))_TEC=Cyc_Absynpp_exp2doc(eopt);_TEB[1]= _TEC;});_T5B= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5B))_TEC=Cyc_PP_text(_T5B);_TEB[2]= _TEC;});_T5C= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),3);_T59= Cyc_PP_cat(_T5C);}return _T59;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_TEB=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_TE2;_TEA= _TEB->f1;_TE9= _TEB->f2;_TE8= _TEB->f3;}{struct Cyc_Absyn_Exp*e=_TEA;struct Cyc_Absyn_Stmt*s1=_TE9;struct Cyc_Absyn_Stmt*s2=_TE8;
# 2310
intptr_t print_else;_T5D= s2;{
void*_TEB=_T5D->r;_T5E= (int*)_TEB;_T5F= *_T5E;if(_T5F!=0)goto _TL257;
# 2313
print_else= (intptr_t)0;goto _LL2F;_TL257:
# 2316
 print_else= (intptr_t)1;goto _LL2F;_LL2F:;}{struct Cyc_PP_Doc*_TEB[5];_T61= 
# 2319
_tag_fat("if (",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T61))_TEC=Cyc_PP_text(_T61);_TEB[0]= _TEC;});({__typeof__(Cyc_Absynpp_exp2doc(e))_TEC=Cyc_Absynpp_exp2doc(e);_TEB[1]= _TEC;});_T62= _tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T62))_TEC=Cyc_PP_text(_T62);_TEB[2]= _TEC;});_T63= (intptr_t)0;_T64= s1;_T65= (intptr_t)0;_T66= (intptr_t)1;_T67= 
Cyc_Absynpp_stmt2doc(_T64,_T65,0,_T66);({__typeof__(Cyc_Absynpp_block(_T63,_T67))_TEC=Cyc_Absynpp_block(_T63,_T67);_TEB[3]= _TEC;});_T68= print_else;
if(!_T68)goto _TL259;{struct Cyc_PP_Doc*_TEC[2];_T6A= 
_tag_fat("else ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T6A))_TED=Cyc_PP_text(_T6A);_TEC[0]= _TED;});_T6B= (intptr_t)0;_T6C= s2;_T6D= (intptr_t)0;_T6E= (intptr_t)1;_T6F= Cyc_Absynpp_stmt2doc(_T6C,_T6D,0,_T6E);({__typeof__(Cyc_Absynpp_block(_T6B,_T6F))_TED=Cyc_Absynpp_block(_T6B,_T6F);_TEC[1]= _TED;});_T70= _tag_fat(_TEC,sizeof(struct Cyc_PP_Doc*),2);_T69= Cyc_PP_cat(_T70);}
# 2321
_TEB[4]= _T69;goto _TL25A;_TL259:
# 2323
({__typeof__(Cyc_PP_nil_doc())_TEC=Cyc_PP_nil_doc();_TEB[4]= _TEC;});_TL25A: _T71= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),5);_T60= Cyc_PP_cat(_T71);}
# 2319
return _T60;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_TEB=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_TE2;_T72= _TEB->f1;_TEA= _T72.f0;_TE9= _TEB->f2;}{struct Cyc_Absyn_Exp*e=_TEA;struct Cyc_Absyn_Stmt*s1=_TE9;{struct Cyc_PP_Doc*_TEB[4];_T74= 
# 2326
_tag_fat("while (",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T74))_TEC=Cyc_PP_text(_T74);_TEB[0]= _TEC;});({__typeof__(Cyc_Absynpp_exp2doc(e))_TEC=Cyc_Absynpp_exp2doc(e);_TEB[1]= _TEC;});_T75= _tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T75))_TEC=Cyc_PP_text(_T75);_TEB[2]= _TEC;});_T76= (intptr_t)0;_T77= s1;_T78= (intptr_t)0;_T79= (intptr_t)1;_T7A= 
Cyc_Absynpp_stmt2doc(_T77,_T78,0,_T79);({__typeof__(Cyc_Absynpp_block(_T76,_T7A))_TEC=Cyc_Absynpp_block(_T76,_T7A);_TEB[3]= _TEC;});_T7B= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),4);_T73= Cyc_PP_cat(_T7B);}
# 2326
return _T73;}case 6: _T7C= 
# 2330
_tag_fat("break;",sizeof(char),7U);_T7D= Cyc_PP_text(_T7C);return _T7D;case 7: _T7E= 
# 2333
_tag_fat("continue;",sizeof(char),10U);_T7F= Cyc_PP_text(_T7E);return _T7F;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_TEB=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_TE2;_TE7= _TEB->f1;}{struct _fat_ptr*x=_TE7;{struct Cyc_String_pa_PrintArg_struct _TEB;_TEB.tag= 0;_T82= x;
# 2336
_TEB.f1= *_T82;_T81= _TEB;}{struct Cyc_String_pa_PrintArg_struct _TEB=_T81;void*_TEC[1];_TEC[0]= & _TEB;_T83= _tag_fat("goto %s;",sizeof(char),9U);_T84= _tag_fat(_TEC,sizeof(void*),1);_T80= Cyc_aprintf(_T83,_T84);}_T85= Cyc_PP_text(_T80);return _T85;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_TEB=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_TE2;_TEA= _TEB->f1;_T86= _TEB->f2;_TE6= _T86.f0;_T87= _TEB->f3;_TE5= _T87.f0;_TE9= _TEB->f4;}{struct Cyc_Absyn_Exp*e1=_TEA;struct Cyc_Absyn_Exp*e2=_TE6;struct Cyc_Absyn_Exp*e3=_TE5;struct Cyc_Absyn_Stmt*s1=_TE9;{struct Cyc_PP_Doc*_TEB[8];_T89= 
# 2339
_tag_fat("for(",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T89))_TEC=Cyc_PP_text(_T89);_TEB[0]= _TEC;});({__typeof__(Cyc_Absynpp_exp2doc(e1))_TEC=Cyc_Absynpp_exp2doc(e1);_TEB[1]= _TEC;});_T8A= _tag_fat("; ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T8A))_TEC=Cyc_PP_text(_T8A);_TEB[2]= _TEC;});({__typeof__(Cyc_Absynpp_exp2doc(e2))_TEC=Cyc_Absynpp_exp2doc(e2);_TEB[3]= _TEC;});_T8B= _tag_fat("; ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T8B))_TEC=Cyc_PP_text(_T8B);_TEB[4]= _TEC;});({__typeof__(Cyc_Absynpp_exp2doc(e3))_TEC=Cyc_Absynpp_exp2doc(e3);_TEB[5]= _TEC;});_T8C= 
_tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T8C))_TEC=Cyc_PP_text(_T8C);_TEB[6]= _TEC;});_T8D= (intptr_t)0;_T8E= s1;_T8F= (intptr_t)0;_T90= (intptr_t)1;_T91= Cyc_Absynpp_stmt2doc(_T8E,_T8F,0,_T90);({__typeof__(Cyc_Absynpp_block(_T8D,_T91))_TEC=Cyc_Absynpp_block(_T8D,_T91);_TEB[7]= _TEC;});_T92= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),8);_T88= Cyc_PP_cat(_T92);}
# 2339
return _T88;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TEB=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_TE2;_TEA= _TEB->f1;_TE4= _TEB->f2;}{struct Cyc_Absyn_Exp*e=_TEA;struct Cyc_List_List*ss=_TE4;{struct Cyc_PP_Doc*_TEB[8];_T94= 
# 2343
_tag_fat("switch (",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T94))_TEC=Cyc_PP_text(_T94);_TEB[0]= _TEC;});({__typeof__(Cyc_Absynpp_exp2doc(e))_TEC=Cyc_Absynpp_exp2doc(e);_TEB[1]= _TEC;});_T95= _tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T95))_TEC=Cyc_PP_text(_T95);_TEB[2]= _TEC;});({__typeof__(Cyc_Absynpp_lb())_TEC=Cyc_Absynpp_lb();_TEB[3]= _TEC;});({__typeof__(Cyc_PP_line_doc())_TEC=Cyc_PP_line_doc();_TEB[4]= _TEC;});({__typeof__(Cyc_Absynpp_switchclauses2doc(ss))_TEC=Cyc_Absynpp_switchclauses2doc(ss);_TEB[5]= _TEC;});
({__typeof__(Cyc_PP_line_doc())_TEC=Cyc_PP_line_doc();_TEB[6]= _TEC;});({__typeof__(Cyc_Absynpp_rb())_TEC=Cyc_Absynpp_rb();_TEB[7]= _TEC;});_T96= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),8);_T93= Cyc_PP_cat(_T96);}
# 2343
return _T93;}case 11: _T97= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_TE2;_T98= _T97->f1;if(_T98!=0)goto _TL25B;_T99= 
# 2347
_tag_fat("fallthru;",sizeof(char),10U);_T9A= Cyc_PP_text(_T99);return _T9A;_TL25B:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_TEB=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_TE2;_TE4= _TEB->f1;}{struct Cyc_List_List*es=_TE4;{struct Cyc_PP_Doc*_TEB[3];_T9C= 
# 2349
_tag_fat("fallthru(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T9C))_TEC=Cyc_PP_text(_T9C);_TEB[0]= _TEC;});({__typeof__(Cyc_Absynpp_exps2doc_prec(20,es))_TEC=Cyc_Absynpp_exps2doc_prec(20,es);_TEB[1]= _TEC;});_T9D= _tag_fat(");",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T9D))_TEC=Cyc_PP_text(_T9D);_TEB[2]= _TEC;});_T9E= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),3);_T9B= Cyc_PP_cat(_T9E);}return _T9B;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TEB=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TE2;_TE3= _TEB->f1;_TE9= _TEB->f2;}{struct Cyc_Absyn_Decl*d=_TE3;struct Cyc_Absyn_Stmt*s1=_TE9;
# 2352
struct _tuple14 _TEB=Cyc_Absynpp_shadows(d,varsinblock);struct Cyc_List_List*_TEC;intptr_t _TED;_TED= _TEB.f0;_TEC= _TEB.f1;{intptr_t newblock=_TED;struct Cyc_List_List*newvarsinblock=_TEC;_T9F= newblock;
if(_T9F)goto _TL25F;else{goto _TL260;}_TL260: _TA0= Cyc_Absynpp_gen_clean_cyclone;if(_TA0)goto _TL25F;else{goto _TL25D;}
_TL25F:{struct Cyc_PP_Doc*_TEE[3];({__typeof__(Cyc_Absynpp_decl2doc(d))_TEF=Cyc_Absynpp_decl2doc(d);_TEE[0]= _TEF;});({__typeof__(Cyc_PP_line_doc())_TEF=Cyc_PP_line_doc();_TEE[1]= _TEF;});_TA2= s1;_TA3= stmtexp;_TA4= newvarsinblock;_TA5= (intptr_t)1;({__typeof__(Cyc_Absynpp_stmt2doc(_TA2,_TA3,_TA4,_TA5))_TEF=Cyc_Absynpp_stmt2doc(_TA2,_TA3,_TA4,_TA5);_TEE[2]= _TEF;});_TA6= _tag_fat(_TEE,sizeof(struct Cyc_PP_Doc*),3);_TA1= Cyc_PP_cat(_TA6);}{struct Cyc_PP_Doc*s=_TA1;_TA7= 
# 2358
Cyc_Absynpp_block(stmtexp,s);return _TA7;}_TL25D:{void*_TEE[2];_TA9= 
# 2361
Cyc_PP_line_doc();_TEE[0]= (void*)_TA9;_TAA= Cyc_Absynpp_decl2doc(d);_TEE[1]= (void*)_TAA;_TAB= _tag_fat(_TEE,sizeof(void*),2);_TA8= Cyc_List_list(_TAB);}{struct Cyc_List_List*ds=_TA8;
struct Cyc_Absyn_Stmt*rest=s1;
struct Cyc_List_List*vars=newvarsinblock;
intptr_t more=(intptr_t)1;
_TL261: _TAC= more;if(_TAC)goto _TL262;else{goto _TL263;}
_TL262: more= (intptr_t)0;_TAD= rest;{
void*_TEE=_TAD->r;struct Cyc_Absyn_Stmt*_TEF;struct Cyc_Absyn_Decl*_TF0;_TAE= (int*)_TEE;_TAF= *_TAE;if(_TAF!=12)goto _TL264;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TEE;_TF0= _TF1->f1;_TEF= _TF1->f2;}{struct Cyc_Absyn_Decl*d2=_TF0;struct Cyc_Absyn_Stmt*s2=_TEF;
# 2369
struct _tuple14 _TF1=Cyc_Absynpp_shadows(d2,vars);struct Cyc_List_List*_TF2;intptr_t _TF3;_TF3= _TF1.f0;_TF2= _TF1.f1;{intptr_t nb=_TF3;struct Cyc_List_List*nv=_TF2;_TB0= nb;
if(_TB0)goto _TL268;else{goto _TL269;}_TL269: _TB1= Cyc_Absynpp_gen_clean_cyclone;if(_TB1)goto _TL268;else{goto _TL266;}
_TL268: goto _LL37;_TL266:{struct Cyc_List_List*_TF4=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_PP_line_doc())_TF5=Cyc_PP_line_doc();_TF4->hd= _TF5;});{struct Cyc_List_List*_TF5=_cycalloc(sizeof(struct Cyc_List_List));({__typeof__(Cyc_Absynpp_decl2doc(d2))_TF6=Cyc_Absynpp_decl2doc(d2);_TF5->hd= _TF6;});_TF5->tl= ds;_TB3= (struct Cyc_List_List*)_TF5;}_TF4->tl= _TB3;_TB2= (struct Cyc_List_List*)_TF4;}ds= _TB2;
vars= nv;
rest= s2;
more= (intptr_t)1;goto _LL37;}}_TL264: goto _LL37;_LL37:;}goto _TL261;_TL263:{struct Cyc_List_List*_TEE=_cycalloc(sizeof(struct Cyc_List_List));_TB5= rest;_TB6= stmtexp;_TB7= vars;_TB8= (intptr_t)1;
# 2381
({__typeof__(Cyc_Absynpp_stmt2doc(_TB5,_TB6,_TB7,_TB8))_TEF=Cyc_Absynpp_stmt2doc(_TB5,_TB6,_TB7,_TB8);_TEE->hd= _TEF;});_TEE->tl= ds;_TB4= (struct Cyc_List_List*)_TEE;}ds= _TB4;_TB9= 
Cyc_List_imp_rev(ds);_TBA= Cyc_PP_cats(_TB9);return _TBA;}}}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_TEB=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_TE2;_TE7= _TEB->f1;_TE9= _TEB->f2;}{struct _fat_ptr*x=_TE7;struct Cyc_Absyn_Stmt*s1=_TE9;_TBB= Cyc_Absynpp_decls_first;
# 2385
if(!_TBB)goto _TL26A;_TBC= Cyc_Absynpp_is_declaration(s1);if(!_TBC)goto _TL26A;{struct Cyc_PP_Doc*_TEB[3];
({__typeof__(Cyc_PP_textptr(x))_TEC=Cyc_PP_textptr(x);_TEB[0]= _TEC;});_TBE= _tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TBE))_TEC=Cyc_PP_text(_TBE);_TEB[1]= _TEC;});_TBF= stmtexp;_TC0= s1;_TC1= stmtexp;_TC2= (intptr_t)0;_TC3= 
Cyc_Absynpp_stmt2doc(_TC0,_TC1,0,_TC2);({__typeof__(Cyc_Absynpp_block(_TBF,_TC3))_TEC=Cyc_Absynpp_block(_TBF,_TC3);_TEB[2]= _TEC;});_TC4= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),3);_TBD= Cyc_PP_cat(_TC4);}
# 2386
return _TBD;_TL26A:{struct Cyc_PP_Doc*_TEB[3];
# 2389
({__typeof__(Cyc_PP_textptr(x))_TEC=Cyc_PP_textptr(x);_TEB[0]= _TEC;});_TC6= _tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TC6))_TEC=Cyc_PP_text(_TC6);_TEB[1]= _TEC;});_TC7= s1;_TC8= stmtexp;_TC9= varsinblock;_TCA= (intptr_t)0;({__typeof__(Cyc_Absynpp_stmt2doc(_TC7,_TC8,_TC9,_TCA))_TEC=Cyc_Absynpp_stmt2doc(_TC7,_TC8,_TC9,_TCA);_TEB[2]= _TEC;});_TCB= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),3);_TC5= Cyc_PP_cat(_TCB);}return _TC5;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_TEB=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_TE2;_TE9= _TEB->f1;_TCC= _TEB->f2;_TEA= _TCC.f0;}{struct Cyc_Absyn_Stmt*s1=_TE9;struct Cyc_Absyn_Exp*e=_TEA;{struct Cyc_PP_Doc*_TEB[5];_TCE= 
# 2392
_tag_fat("do ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TCE))_TEC=Cyc_PP_text(_TCE);_TEB[0]= _TEC;});_TCF= (intptr_t)0;_TD0= s1;_TD1= (intptr_t)0;_TD2= (intptr_t)1;_TD3= Cyc_Absynpp_stmt2doc(_TD0,_TD1,0,_TD2);({__typeof__(Cyc_Absynpp_block(_TCF,_TD3))_TEC=Cyc_Absynpp_block(_TCF,_TD3);_TEB[1]= _TEC;});_TD4= _tag_fat(" while (",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TD4))_TEC=Cyc_PP_text(_TD4);_TEB[2]= _TEC;});
({__typeof__(Cyc_Absynpp_exp2doc(e))_TEC=Cyc_Absynpp_exp2doc(e);_TEB[3]= _TEC;});_TD5= _tag_fat(");",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TD5))_TEC=Cyc_PP_text(_TD5);_TEB[4]= _TEC;});_TD6= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),5);_TCD= Cyc_PP_cat(_TD6);}
# 2392
return _TCD;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_TEB=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_TE2;_TE9= _TEB->f1;_TE4= _TEB->f2;}{struct Cyc_Absyn_Stmt*s1=_TE9;struct Cyc_List_List*ss=_TE4;{struct Cyc_PP_Doc*_TEB[4];_TD8= 
# 2396
_tag_fat("try ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_TD8))_TEC=Cyc_PP_text(_TD8);_TEB[0]= _TEC;});_TD9= (intptr_t)0;_TDA= s1;_TDB= (intptr_t)0;_TDC= (intptr_t)1;_TDD= Cyc_Absynpp_stmt2doc(_TDA,_TDB,0,_TDC);({__typeof__(Cyc_Absynpp_block(_TD9,_TDD))_TEC=Cyc_Absynpp_block(_TD9,_TDD);_TEB[1]= _TEC;});_TDE= _tag_fat(" catch ",sizeof(char),8U);({__typeof__(Cyc_PP_text(_TDE))_TEC=Cyc_PP_text(_TDE);_TEB[2]= _TEC;});_TDF= (intptr_t)0;_TE0= 
Cyc_Absynpp_switchclauses2doc(ss);({__typeof__(Cyc_Absynpp_block(_TDF,_TE0))_TEC=Cyc_Absynpp_block(_TDF,_TE0);_TEB[3]= _TEC;});_TE1= _tag_fat(_TEB,sizeof(struct Cyc_PP_Doc*),4);_TD7= Cyc_PP_cat(_TE1);}
# 2396
return _TD7;}};}}extern struct Cyc_PP_Doc*Cyc_Absynpp_pat2doc(struct Cyc_Absyn_Pat*);void* __attribute__((weak )) Cyc_Absynpp_pat2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_pat2doc((struct Cyc_Absyn_Pat*)a0);}const struct _CycFn Cyc_Absynpp_pat2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_pat2doc__entry,(void(*)(void))Cyc_Absynpp_pat2doc};extern struct Cyc_PP_Doc*Cyc_Absynpp_dp2doc(struct _tuple18*);void* __attribute__((weak )) Cyc_Absynpp_dp2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_dp2doc((struct _tuple18*)a0);}const struct _CycFn Cyc_Absynpp_dp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_dp2doc__entry,(void(*)(void))Cyc_Absynpp_dp2doc};
# 2401
struct Cyc_PP_Doc*Cyc_Absynpp_pat2doc(struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;enum Cyc_Absyn_Sign _T7;int _T8;struct _fat_ptr _T9;struct Cyc_Int_pa_PrintArg_struct _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc_PP_Doc*_TD;struct _fat_ptr _TE;struct Cyc_Int_pa_PrintArg_struct _TF;int _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_PP_Doc*_T13;struct _fat_ptr _T14;struct Cyc_String_pa_PrintArg_struct _T15;char _T16;unsigned char _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_PP_Doc*_T1A;struct Cyc_PP_Doc*_T1B;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T1C;struct Cyc_Absyn_Pat*_T1D;struct Cyc_Absyn_Pat*_T1E;void*_T1F;int*_T20;int _T21;struct Cyc_Absyn_Vardecl*_T22;struct _tuple1*_T23;struct Cyc_PP_Doc*_T24;struct Cyc_PP_Doc*_T25;struct Cyc_Absyn_Vardecl*_T26;struct _tuple1*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc_PP_Doc*_T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct Cyc_Absyn_Vardecl*_T2E;intptr_t _T2F;struct _fat_ptr _T30;struct Cyc_PP_Doc*_T31;struct Cyc_Absyn_Vardecl*_T32;struct _tuple1*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;struct Cyc_PP_Doc*_T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T3A;struct Cyc_Absyn_Pat*_T3B;struct Cyc_Absyn_Pat*_T3C;void*_T3D;int*_T3E;int _T3F;struct Cyc_PP_Doc*_T40;struct _fat_ptr _T41;struct Cyc_Absyn_Vardecl*_T42;struct _tuple1*_T43;struct _fat_ptr _T44;struct Cyc_PP_Doc*_T45;struct _fat_ptr _T46;struct Cyc_Absyn_Vardecl*_T47;struct _tuple1*_T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;struct Cyc_PP_Doc*_T4B;struct _fat_ptr _T4C;intptr_t _T4D;struct Cyc_PP_Doc*_T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;struct _fat_ptr _T51;const struct _CycFn*_T52;struct Cyc_List_List*_T53;struct Cyc_List_List*_T54;struct _fat_ptr _T55;void*_T56;intptr_t _T57;struct Cyc_PP_Doc*_T58;struct _fat_ptr _T59;const struct _CycFn*_T5A;struct _fat_ptr _T5B;const struct _CycFn*_T5C;struct Cyc_List_List*_T5D;struct Cyc_List_List*_T5E;intptr_t _T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct _fat_ptr _T62;struct _fat_ptr _T63;intptr_t _T64;int*_T65;int _T66;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T67;void*_T68;int*_T69;int _T6A;void*_T6B;struct Cyc_PP_Doc*_T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;const struct _CycFn*_T70;struct Cyc_List_List*_T71;struct Cyc_List_List*_T72;struct _fat_ptr _T73;struct _fat_ptr _T74;struct _fat_ptr _T75;const struct _CycFn*_T76;struct Cyc_List_List*_T77;struct Cyc_List_List*_T78;struct _fat_ptr _T79;struct Cyc_PP_Doc*_T7A;struct _fat_ptr _T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;const struct _CycFn*_T7E;struct Cyc_List_List*_T7F;struct Cyc_List_List*_T80;struct _fat_ptr _T81;struct _fat_ptr _T82;struct _fat_ptr _T83;const struct _CycFn*_T84;struct Cyc_List_List*_T85;struct Cyc_List_List*_T86;struct _fat_ptr _T87;struct Cyc_Absyn_Enumfield*_T88;struct _tuple1*_T89;struct Cyc_PP_Doc*_T8A;struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T8B;struct Cyc_List_List*_T8C;struct Cyc_Absyn_Datatypefield*_T8D;struct _tuple1*_T8E;struct Cyc_PP_Doc*_T8F;struct _fat_ptr _T90;intptr_t _T91;struct Cyc_PP_Doc*_T92;struct Cyc_Absyn_Datatypefield*_T93;struct _tuple1*_T94;struct _fat_ptr _T95;struct _fat_ptr _T96;struct _fat_ptr _T97;const struct _CycFn*_T98;struct Cyc_List_List*_T99;struct Cyc_List_List*_T9A;struct _fat_ptr _T9B;struct Cyc_PP_Doc*_T9C;_T0= p;{
void*_T9D=_T0->r;struct Cyc_Absyn_Exp*_T9E;struct Cyc_Absyn_Datatypefield*_T9F;struct Cyc_Absyn_Enumfield*_TA0;intptr_t _TA1;struct Cyc_List_List*_TA2;intptr_t _TA3;struct Cyc_List_List*_TA4;struct Cyc_Absyn_Vardecl*_TA5;struct Cyc_Absyn_Pat*_TA6;void*_TA7;struct _fat_ptr _TA8;char _TA9;int _TAA;enum Cyc_Absyn_Sign _TAB;_T1= (int*)_T9D;_T2= *_T1;switch(_T2){case 0: _T3= 
# 2404
_tag_fat("_",sizeof(char),2U);_T4= Cyc_PP_text(_T3);return _T4;case 8: _T5= 
# 2406
_tag_fat("NULL",sizeof(char),5U);_T6= Cyc_PP_text(_T5);return _T6;case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T9D;_TAB= _TAC->f1;_TAA= _TAC->f2;}{enum Cyc_Absyn_Sign sg=_TAB;int i=_TAA;_T7= sg;_T8= (int)_T7;
# 2409
if(_T8==1)goto _TL26D;{struct Cyc_Int_pa_PrintArg_struct _TAC;_TAC.tag= 1;
_TAC.f1= i;_TA= _TAC;}{struct Cyc_Int_pa_PrintArg_struct _TAC=_TA;void*_TAD[1];_TAD[0]= & _TAC;_TB= _tag_fat("%d",sizeof(char),3U);_TC= _tag_fat(_TAD,sizeof(void*),1);_T9= Cyc_aprintf(_TB,_TC);}_TD= Cyc_PP_text(_T9);return _TD;_TL26D:{struct Cyc_Int_pa_PrintArg_struct _TAC;_TAC.tag= 1;_T10= i;
_TAC.f1= (unsigned)_T10;_TF= _TAC;}{struct Cyc_Int_pa_PrintArg_struct _TAC=_TF;void*_TAD[1];_TAD[0]= & _TAC;_T11= _tag_fat("%u",sizeof(char),3U);_T12= _tag_fat(_TAD,sizeof(void*),1);_TE= Cyc_aprintf(_T11,_T12);}_T13= Cyc_PP_text(_TE);return _T13;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T9D;_TA9= _TAC->f1;}{char ch=_TA9;{struct Cyc_String_pa_PrintArg_struct _TAC;_TAC.tag= 0;_T16= ch;_T17= (unsigned char)_T16;
# 2413
({__typeof__(Cyc_Absynpp_char_escape(_T17))_TAD=Cyc_Absynpp_char_escape(_T17);_TAC.f1= _TAD;});_T15= _TAC;}{struct Cyc_String_pa_PrintArg_struct _TAC=_T15;void*_TAD[1];_TAD[0]= & _TAC;_T18= _tag_fat("'%s'",sizeof(char),5U);_T19= _tag_fat(_TAD,sizeof(void*),1);_T14= Cyc_aprintf(_T18,_T19);}_T1A= Cyc_PP_text(_T14);return _T1A;}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T9D;_TA8= _TAC->f1;}{struct _fat_ptr x=_TA8;_T1B= 
# 2415
Cyc_PP_text(x);return _T1B;}case 1: _T1C= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T9D;_T1D= _T1C->f2;_T1E= (struct Cyc_Absyn_Pat*)_T1D;_T1F= _T1E->r;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=0)goto _TL26F;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T9D;_TA7= _TAC->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA7;_T22= vd;_T23= _T22->name;_T24= 
# 2418
Cyc_Absynpp_qvar2doc(_T23);return _T24;}_TL26F:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T9D;_TA7= _TAC->f1;_TA6= _TAC->f2;}{struct Cyc_Absyn_Vardecl*vd=_TA7;struct Cyc_Absyn_Pat*p2=_TA6;{struct Cyc_PP_Doc*_TAC[3];_T26= vd;_T27= _T26->name;
# 2420
({__typeof__(Cyc_Absynpp_qvar2doc(_T27))_TAD=Cyc_Absynpp_qvar2doc(_T27);_TAC[0]= _TAD;});_T28= _tag_fat(" as ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T28))_TAD=Cyc_PP_text(_T28);_TAC[1]= _TAD;});({__typeof__(Cyc_Absynpp_pat2doc(p2))_TAD=Cyc_Absynpp_pat2doc(p2);_TAC[2]= _TAD;});_T29= _tag_fat(_TAC,sizeof(struct Cyc_PP_Doc*),3);_T25= Cyc_PP_cat(_T29);}return _T25;}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T9D;_TA7= _TAC->f1;_TA5= _TAC->f2;}{struct Cyc_Absyn_Tvar*tv=_TA7;struct Cyc_Absyn_Vardecl*vd=_TA5;{struct Cyc_PP_Doc*_TAC[5];_T2B= 
# 2423
_tag_fat("alias",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T2B))_TAD=Cyc_PP_text(_T2B);_TAC[0]= _TAD;});_T2C= _tag_fat(" <",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T2C))_TAD=Cyc_PP_text(_T2C);_TAC[1]= _TAD;});({__typeof__(Cyc_Absynpp_tvar2doc(tv))_TAD=Cyc_Absynpp_tvar2doc(tv);_TAC[2]= _TAD;});_T2D= _tag_fat("> ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T2D))_TAD=Cyc_PP_text(_T2D);_TAC[3]= _TAD;});_T2E= vd;_T2F= (intptr_t)0;({__typeof__(Cyc_Absynpp_vardecl2doc(_T2E,_T2F))_TAD=Cyc_Absynpp_vardecl2doc(_T2E,_T2F);_TAC[4]= _TAD;});_T30= _tag_fat(_TAC,sizeof(struct Cyc_PP_Doc*),5);_T2A= Cyc_PP_cat(_T30);}return _T2A;}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T9D;_TA7= _TAC->f1;_TA5= _TAC->f2;}{struct Cyc_Absyn_Tvar*tv=_TA7;struct Cyc_Absyn_Vardecl*vd=_TA5;{struct Cyc_PP_Doc*_TAC[4];_T32= vd;_T33= _T32->name;
# 2426
({__typeof__(Cyc_Absynpp_qvar2doc(_T33))_TAD=Cyc_Absynpp_qvar2doc(_T33);_TAC[0]= _TAD;});_T34= _tag_fat("<",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T34))_TAD=Cyc_PP_text(_T34);_TAC[1]= _TAD;});({__typeof__(Cyc_Absynpp_tvar2doc(tv))_TAD=Cyc_Absynpp_tvar2doc(tv);_TAC[2]= _TAD;});_T35= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T35))_TAD=Cyc_PP_text(_T35);_TAC[3]= _TAD;});_T36= _tag_fat(_TAC,sizeof(struct Cyc_PP_Doc*),4);_T31= Cyc_PP_cat(_T36);}return _T31;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T9D;_TA7= _TAC->f1;}{struct Cyc_Absyn_Pat*p2=_TA7;{struct Cyc_PP_Doc*_TAC[2];_T38= 
# 2429
_tag_fat("&",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T38))_TAD=Cyc_PP_text(_T38);_TAC[0]= _TAD;});({__typeof__(Cyc_Absynpp_pat2doc(p2))_TAD=Cyc_Absynpp_pat2doc(p2);_TAC[1]= _TAD;});_T39= _tag_fat(_TAC,sizeof(struct Cyc_PP_Doc*),2);_T37= Cyc_PP_cat(_T39);}return _T37;}case 3: _T3A= (struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T9D;_T3B= _T3A->f2;_T3C= (struct Cyc_Absyn_Pat*)_T3B;_T3D= _T3C->r;_T3E= (int*)_T3D;_T3F= *_T3E;if(_T3F!=0)goto _TL271;{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T9D;_TA7= _TAC->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA7;{struct Cyc_PP_Doc*_TAC[2];_T41= 
# 2432
_tag_fat("*",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T41))_TAD=Cyc_PP_text(_T41);_TAC[0]= _TAD;});_T42= vd;_T43= _T42->name;({__typeof__(Cyc_Absynpp_qvar2doc(_T43))_TAD=Cyc_Absynpp_qvar2doc(_T43);_TAC[1]= _TAD;});_T44= _tag_fat(_TAC,sizeof(struct Cyc_PP_Doc*),2);_T40= Cyc_PP_cat(_T44);}return _T40;}_TL271:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T9D;_TA7= _TAC->f1;_TA6= _TAC->f2;}{struct Cyc_Absyn_Vardecl*vd=_TA7;struct Cyc_Absyn_Pat*p2=_TA6;{struct Cyc_PP_Doc*_TAC[4];_T46= 
# 2434
_tag_fat("*",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T46))_TAD=Cyc_PP_text(_T46);_TAC[0]= _TAD;});_T47= vd;_T48= _T47->name;({__typeof__(Cyc_Absynpp_qvar2doc(_T48))_TAD=Cyc_Absynpp_qvar2doc(_T48);_TAC[1]= _TAD;});_T49= _tag_fat(" as ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T49))_TAD=Cyc_PP_text(_T49);_TAC[2]= _TAD;});({__typeof__(Cyc_Absynpp_pat2doc(p2))_TAD=Cyc_Absynpp_pat2doc(p2);_TAC[3]= _TAD;});_T4A= _tag_fat(_TAC,sizeof(struct Cyc_PP_Doc*),4);_T45= Cyc_PP_cat(_T4A);}return _T45;}case 14:{struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*)_T9D;_TA7= _TAC->f1;}{struct _tuple1*q=_TA7;_T4B= 
# 2437
Cyc_Absynpp_qvar2doc(q);return _T4B;}case 15:{struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*)_T9D;_TA7= _TAC->f1;_TA4= _TAC->f2;_TA3= _TAC->f3;}{struct _tuple1*q=_TA7;struct Cyc_List_List*ps=_TA4;intptr_t dots=_TA3;_T4D= dots;
# 2440
if(!_T4D)goto _TL273;_T4C= _tag_fat(", ...)",sizeof(char),7U);goto _TL274;_TL273: _T4C= _tag_fat(")",sizeof(char),2U);_TL274: {struct _fat_ptr term=_T4C;{struct Cyc_PP_Doc*_TAC[2];
({__typeof__(Cyc_Absynpp_qvar2doc(q))_TAD=Cyc_Absynpp_qvar2doc(q);_TAC[0]= _TAD;});_T4F= _tag_fat("(",sizeof(char),2U);_T50= term;_T51= _tag_fat(",",sizeof(char),2U);_T52= & Cyc_Absynpp_pat2doc__fn;_T53= ps;_T54= Cyc_List_map(_T52,_T53);({__typeof__(Cyc_PP_group(_T4F,_T50,_T51,_T54))_TAD=Cyc_PP_group(_T4F,_T50,_T51,_T54);_TAC[1]= _TAD;});_T55= _tag_fat(_TAC,sizeof(struct Cyc_PP_Doc*),2);_T4E= Cyc_PP_cat(_T55);}return _T4E;}}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T9D;_T56= _TAC->f1;_TA7= (void*)_T56;_TA3= _TAC->f2;_TA4= _TAC->f3;_TA2= _TAC->f4;_TA1= _TAC->f5;}{void*topt=_TA7;intptr_t is_tuple=_TA3;struct Cyc_List_List*exists=_TA4;struct Cyc_List_List*dps=_TA2;intptr_t dots=_TA1;_T57= is_tuple;
# 2444
if(!_T57)goto _TL275;{struct Cyc_PP_Doc*_TAC[4];
({__typeof__(Cyc_Absynpp_dollar())_TAD=Cyc_Absynpp_dollar();_TAC[0]= _TAD;});_T59= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T59))_TAD=Cyc_PP_text(_T59);_TAC[1]= _TAD;});_T5A= & Cyc_Absynpp_pat2doc__fn;_T5B= _tag_fat(",",sizeof(char),2U);_T5C= & Cyc_Core_snd__fn;_T5D= dps;_T5E= Cyc_List_map(_T5C,_T5D);({__typeof__(Cyc_PP_ppseq(_T5A,_T5B,_T5E))_TAD=Cyc_PP_ppseq(_T5A,_T5B,_T5E);_TAC[2]= _TAD;});_T5F= dots;
if(!_T5F)goto _TL277;_T60= _tag_fat(", ...)",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T60))_TAD=Cyc_PP_text(_T60);_TAC[3]= _TAD;});goto _TL278;_TL277: _T61= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T61))_TAD=Cyc_PP_text(_T61);_TAC[3]= _TAD;});_TL278: _T62= _tag_fat(_TAC,sizeof(struct Cyc_PP_Doc*),4);_T58= Cyc_PP_cat(_T62);}
# 2445
return _T58;
# 2448
_TL275: _T64= dots;if(!_T64)goto _TL279;_T63= _tag_fat(", ...}",sizeof(char),7U);goto _TL27A;_TL279: _T63= _tag_fat("}",sizeof(char),2U);_TL27A: {struct _fat_ptr term=_T63;
if(topt==0)goto _TL27B;{
void*_TAC=Cyc_Absyn_compress(topt);union Cyc_Absyn_AggrInfo _TAD;_T65= (int*)_TAC;_T66= *_T65;if(_T66!=0)goto _TL27D;_T67= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAC;_T68= _T67->f1;_T69= (int*)_T68;_T6A= *_T69;if(_T6A!=24)goto _TL27F;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAC;_T6B= _TAE->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TAF=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6B;_TAD= _TAF->f1;}}{union Cyc_Absyn_AggrInfo info=_TAD;
# 2452
struct _tuple12 _TAE=Cyc_Absyn_aggr_kinded_name(info);struct _tuple1*_TAF;_TAF= _TAE.f1;{struct _tuple1*n=_TAF;{struct Cyc_PP_Doc*_TB0[4];
({__typeof__(Cyc_Absynpp_qvar2doc(n))_TB1=Cyc_Absynpp_qvar2doc(n);_TB0[0]= _TB1;});({__typeof__(Cyc_Absynpp_lb())_TB1=Cyc_Absynpp_lb();_TB0[1]= _TB1;});_T6D= _tag_fat("<",sizeof(char),2U);_T6E= _tag_fat(">",sizeof(char),2U);_T6F= _tag_fat(",",sizeof(char),2U);_T70= & Cyc_Absynpp_tvar2doc__fn;_T71= exists;_T72= Cyc_List_map(_T70,_T71);({__typeof__(Cyc_PP_egroup(_T6D,_T6E,_T6F,_T72))_TB1=Cyc_PP_egroup(_T6D,_T6E,_T6F,_T72);_TB0[2]= _TB1;});_T73= 
_tag_fat("",sizeof(char),1U);_T74= term;_T75= _tag_fat(",",sizeof(char),2U);_T76= & Cyc_Absynpp_dp2doc__fn;_T77= dps;_T78= Cyc_List_map(_T76,_T77);({__typeof__(Cyc_PP_group(_T73,_T74,_T75,_T78))_TB1=Cyc_PP_group(_T73,_T74,_T75,_T78);_TB0[3]= _TB1;});_T79= _tag_fat(_TB0,sizeof(struct Cyc_PP_Doc*),4);_T6C= Cyc_PP_cat(_T79);}
# 2453
return _T6C;}}_TL27F: goto _LL2C;_TL27D: _LL2C: goto _LL29;_LL29:;}goto _TL27C;_TL27B: _TL27C:{struct Cyc_PP_Doc*_TAC[3];
# 2459
({__typeof__(Cyc_Absynpp_lb())_TAD=Cyc_Absynpp_lb();_TAC[0]= _TAD;});_T7B= _tag_fat("<",sizeof(char),2U);_T7C= _tag_fat(">",sizeof(char),2U);_T7D= _tag_fat(",",sizeof(char),2U);_T7E= & Cyc_Absynpp_tvar2doc__fn;_T7F= exists;_T80= Cyc_List_map(_T7E,_T7F);({__typeof__(Cyc_PP_egroup(_T7B,_T7C,_T7D,_T80))_TAD=Cyc_PP_egroup(_T7B,_T7C,_T7D,_T80);_TAC[1]= _TAD;});_T81= 
_tag_fat("",sizeof(char),1U);_T82= term;_T83= _tag_fat(",",sizeof(char),2U);_T84= & Cyc_Absynpp_dp2doc__fn;_T85= dps;_T86= Cyc_List_map(_T84,_T85);({__typeof__(Cyc_PP_group(_T81,_T82,_T83,_T86))_TAD=Cyc_PP_group(_T81,_T82,_T83,_T86);_TAC[2]= _TAD;});_T87= _tag_fat(_TAC,sizeof(struct Cyc_PP_Doc*),3);_T7A= Cyc_PP_cat(_T87);}
# 2459
return _T7A;}}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T9D;_TA0= _TAC->f2;}{struct Cyc_Absyn_Enumfield*ef=_TA0;_TA0= ef;goto _LL22;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T9D;_TA0= _TAC->f2;}_LL22: {struct Cyc_Absyn_Enumfield*ef=_TA0;_T88= ef;_T89= _T88->name;_T8A= 
# 2466
Cyc_Absynpp_qvar2doc(_T89);return _T8A;}case 7: _T8B= (struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T9D;_T8C= _T8B->f3;if(_T8C!=0)goto _TL281;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T9D;_T9F= _TAC->f2;}{struct Cyc_Absyn_Datatypefield*tuf=_T9F;_T8D= tuf;_T8E= _T8D->name;_T8F= 
# 2469
Cyc_Absynpp_qvar2doc(_T8E);return _T8F;}_TL281:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T9D;_T9F= _TAC->f2;_TA4= _TAC->f3;_TA3= _TAC->f4;}{struct Cyc_Absyn_Datatypefield*tuf=_T9F;struct Cyc_List_List*ps=_TA4;intptr_t dots=_TA3;_T91= dots;
# 2471
if(!_T91)goto _TL283;_T90= _tag_fat(", ...)",sizeof(char),7U);goto _TL284;_TL283: _T90= _tag_fat(")",sizeof(char),2U);_TL284: {struct _fat_ptr term=_T90;{struct Cyc_PP_Doc*_TAC[2];_T93= tuf;_T94= _T93->name;
({__typeof__(Cyc_Absynpp_qvar2doc(_T94))_TAD=Cyc_Absynpp_qvar2doc(_T94);_TAC[0]= _TAD;});_T95= _tag_fat("(",sizeof(char),2U);_T96= term;_T97= _tag_fat(",",sizeof(char),2U);_T98= & Cyc_Absynpp_pat2doc__fn;_T99= ps;_T9A= Cyc_List_map(_T98,_T99);({__typeof__(Cyc_PP_egroup(_T95,_T96,_T97,_T9A))_TAD=Cyc_PP_egroup(_T95,_T96,_T97,_T9A);_TAC[1]= _TAD;});_T9B= _tag_fat(_TAC,sizeof(struct Cyc_PP_Doc*),2);_T92= Cyc_PP_cat(_T9B);}return _T92;}}default:{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_TAC=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T9D;_T9E= _TAC->f1;}{struct Cyc_Absyn_Exp*e=_T9E;_T9C= 
# 2475
Cyc_Absynpp_exp2doc(e);return _T9C;}};}}
# 2479
struct Cyc_PP_Doc*Cyc_Absynpp_dp2doc(struct _tuple18*dp){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;const struct _CycFn*_T4;struct _tuple18*_T5;struct _tuple18 _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct _tuple18*_T9;struct _tuple18 _TA;struct Cyc_Absyn_Pat*_TB;struct _fat_ptr _TC;{struct Cyc_PP_Doc*_TD[2];_T1= 
_tag_fat("",sizeof(char),1U);_T2= _tag_fat("=",sizeof(char),2U);_T3= _tag_fat("=",sizeof(char),2U);_T4= & Cyc_Absynpp_designator2doc__fn;_T5= dp;_T6= *_T5;_T7= _T6.f0;_T8= Cyc_List_map(_T4,_T7);({__typeof__(Cyc_PP_egroup(_T1,_T2,_T3,_T8))_TE=Cyc_PP_egroup(_T1,_T2,_T3,_T8);_TD[0]= _TE;});_T9= dp;_TA= *_T9;_TB= _TA.f1;({__typeof__(Cyc_Absynpp_pat2doc(_TB))_TE=Cyc_Absynpp_pat2doc(_TB);_TD[1]= _TE;});_TC= _tag_fat(_TD,sizeof(struct Cyc_PP_Doc*),2);_T0= Cyc_PP_cat(_TC);}return _T0;}
# 2483
struct Cyc_PP_Doc*Cyc_Absynpp_switchclause2doc(struct Cyc_Absyn_Switch_clause*c){struct Cyc_Absyn_Switch_clause*_T0;struct Cyc_Absyn_Stmt*_T1;intptr_t _T2;intptr_t _T3;intptr_t _T4;struct Cyc_Absyn_Switch_clause*_T5;struct Cyc_Absyn_Stmt*_T6;intptr_t _T7;intptr_t _T8;struct Cyc_PP_Doc*_T9;struct Cyc_Absyn_Switch_clause*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Switch_clause*_TC;struct Cyc_Absyn_Pat*_TD;void*_TE;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TF;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T10;void*_T11;struct Cyc_PP_Doc*_T12;struct _fat_ptr _T13;struct Cyc_PP_Doc*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_Absyn_Switch_clause*_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_PP_Doc*_T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Switch_clause*_T1B;struct Cyc_Absyn_Pat*_T1C;struct _fat_ptr _T1D;struct Cyc_PP_Doc*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_PP_Doc*_T21;struct _fat_ptr _T22;struct Cyc_Absyn_Switch_clause*_T23;struct Cyc_Absyn_Pat*_T24;struct _fat_ptr _T25;struct Cyc_Absyn_Switch_clause*_T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyn_Exp*_T28;struct _fat_ptr _T29;struct Cyc_PP_Doc*_T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;_T0= c;_T1= _T0->body;_T2= (intptr_t)0;_T3= (intptr_t)0;{
# 2485
struct Cyc_PP_Doc*body=Cyc_Absynpp_stmt2doc(_T1,_T2,0,_T3);_T4= Cyc_Absynpp_decls_first;
# 2487
if(!_T4)goto _TL285;_T5= c;_T6= _T5->body;_T7= Cyc_Absynpp_is_declaration(_T6);if(!_T7)goto _TL285;_T8= (intptr_t)0;_T9= body;
body= Cyc_Absynpp_block(_T8,_T9);goto _TL286;_TL285: _TL286: _TA= c;_TB= _TA->where_clause;
# 2490
if(_TB!=0)goto _TL287;_TC= c;_TD= _TC->pattern;_TE= _TD->r;_TF= & Cyc_Absyn_Wild_p_val;_T10= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_TF;_T11= (void*)_T10;if(_TE!=_T11)goto _TL287;{struct Cyc_PP_Doc*_T2D[2];_T13= 
_tag_fat("default: ",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T13))_T2E=Cyc_PP_text(_T13);_T2D[0]= _T2E;});{struct Cyc_PP_Doc*_T2E[2];({__typeof__(Cyc_PP_line_doc())_T2F=Cyc_PP_line_doc();_T2E[0]= _T2F;});_T2E[1]= body;_T15= _tag_fat(_T2E,sizeof(struct Cyc_PP_Doc*),2);_T14= Cyc_PP_cat(_T15);}({__typeof__(Cyc_PP_nest(2,_T14))_T2E=Cyc_PP_nest(2,_T14);_T2D[1]= _T2E;});_T16= _tag_fat(_T2D,sizeof(struct Cyc_PP_Doc*),2);_T12= Cyc_PP_cat(_T16);}return _T12;_TL287: _T17= c;_T18= _T17->where_clause;
# 2493
if(_T18!=0)goto _TL289;{struct Cyc_PP_Doc*_T2D[4];_T1A= 
_tag_fat("case ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T1A))_T2E=Cyc_PP_text(_T1A);_T2D[0]= _T2E;});_T1B= c;_T1C= _T1B->pattern;({__typeof__(Cyc_Absynpp_pat2doc(_T1C))_T2E=Cyc_Absynpp_pat2doc(_T1C);_T2D[1]= _T2E;});_T1D= _tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T1D))_T2E=Cyc_PP_text(_T1D);_T2D[2]= _T2E;});{struct Cyc_PP_Doc*_T2E[2];({__typeof__(Cyc_PP_line_doc())_T2F=Cyc_PP_line_doc();_T2E[0]= _T2F;});_T2E[1]= body;_T1F= _tag_fat(_T2E,sizeof(struct Cyc_PP_Doc*),2);_T1E= Cyc_PP_cat(_T1F);}({__typeof__(Cyc_PP_nest(2,_T1E))_T2E=Cyc_PP_nest(2,_T1E);_T2D[3]= _T2E;});_T20= _tag_fat(_T2D,sizeof(struct Cyc_PP_Doc*),4);_T19= Cyc_PP_cat(_T20);}return _T19;_TL289:{struct Cyc_PP_Doc*_T2D[6];_T22= 
# 2496
_tag_fat("case ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T22))_T2E=Cyc_PP_text(_T22);_T2D[0]= _T2E;});_T23= c;_T24= _T23->pattern;({__typeof__(Cyc_Absynpp_pat2doc(_T24))_T2E=Cyc_Absynpp_pat2doc(_T24);_T2D[1]= _T2E;});_T25= _tag_fat(" && ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T25))_T2E=Cyc_PP_text(_T25);_T2D[2]= _T2E;});_T26= c;_T27= _T26->where_clause;_T28= _check_null(_T27);({__typeof__(Cyc_Absynpp_exp2doc(_T28))_T2E=Cyc_Absynpp_exp2doc(_T28);_T2D[3]= _T2E;});_T29= 
_tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T29))_T2E=Cyc_PP_text(_T29);_T2D[4]= _T2E;});{struct Cyc_PP_Doc*_T2E[2];({__typeof__(Cyc_PP_line_doc())_T2F=Cyc_PP_line_doc();_T2E[0]= _T2F;});_T2E[1]= body;_T2B= _tag_fat(_T2E,sizeof(struct Cyc_PP_Doc*),2);_T2A= Cyc_PP_cat(_T2B);}({__typeof__(Cyc_PP_nest(2,_T2A))_T2E=Cyc_PP_nest(2,_T2A);_T2D[5]= _T2E;});_T2C= _tag_fat(_T2D,sizeof(struct Cyc_PP_Doc*),6);_T21= Cyc_PP_cat(_T2C);}
# 2496
return _T21;}}void* __attribute__((weak )) Cyc_Absynpp_switchclause2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_switchclause2doc((struct Cyc_Absyn_Switch_clause*)a0);}const struct _CycFn Cyc_Absynpp_switchclause2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_switchclause2doc__entry,(void(*)(void))Cyc_Absynpp_switchclause2doc};
# 2500
struct Cyc_PP_Doc*Cyc_Absynpp_switchclauses2doc(struct Cyc_List_List*cs){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_switchclause2doc__fn;_T1= _tag_fat("",sizeof(char),1U);_T2= cs;_T3= Cyc_PP_ppseql(_T0,_T1,_T2);return _T3;}
# 2502
static struct Cyc_PP_Doc*Cyc_Absynpp_enumfield2doc(struct Cyc_Absyn_Enumfield*f){struct Cyc_Absyn_Enumfield*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Enumfield*_T2;struct _tuple1*_T3;struct Cyc_PP_Doc*_T4;struct Cyc_PP_Doc*_T5;struct Cyc_Absyn_Enumfield*_T6;struct _tuple1*_T7;struct _fat_ptr _T8;struct Cyc_Absyn_Enumfield*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Exp*_TB;struct _fat_ptr _TC;_T0= f;_T1= _T0->tag;
if(_T1!=0)goto _TL28B;_T2= f;_T3= _T2->name;_T4= 
Cyc_Absynpp_qvar2doc(_T3);return _T4;_TL28B:{struct Cyc_PP_Doc*_TD[3];_T6= f;_T7= _T6->name;
({__typeof__(Cyc_Absynpp_qvar2doc(_T7))_TE=Cyc_Absynpp_qvar2doc(_T7);_TD[0]= _TE;});_T8= _tag_fat(" = ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T8))_TE=Cyc_PP_text(_T8);_TD[1]= _TE;});_T9= f;_TA= _T9->tag;_TB= _check_null(_TA);({__typeof__(Cyc_Absynpp_exp2doc(_TB))_TE=Cyc_Absynpp_exp2doc(_TB);_TD[2]= _TE;});_TC= _tag_fat(_TD,sizeof(struct Cyc_PP_Doc*),3);_T5= Cyc_PP_cat(_TC);}return _T5;}static struct Cyc_PP_Doc*Cyc_Absynpp_enumfield2doc(struct Cyc_Absyn_Enumfield*);static void*Cyc_Absynpp_enumfield2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_enumfield2doc((struct Cyc_Absyn_Enumfield*)a0);}static const struct _CycFn Cyc_Absynpp_enumfield2doc__fn={(void(*)(void))Cyc_Absynpp_enumfield2doc__entry,(void(*)(void))Cyc_Absynpp_enumfield2doc};
# 2508
struct Cyc_PP_Doc*Cyc_Absynpp_enumfields2doc(struct Cyc_List_List*fs){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_enumfield2doc__fn;_T1= _tag_fat(",",sizeof(char),2U);_T2= fs;_T3= Cyc_PP_ppseql(_T0,_T1,_T2);return _T3;}
# 2510
static struct Cyc_PP_Doc*Cyc_Absynpp_id2doc(struct Cyc_Absyn_Vardecl*v){struct Cyc_Absyn_Vardecl*_T0;struct _tuple1*_T1;struct Cyc_PP_Doc*_T2;_T0= v;_T1= _T0->name;_T2= Cyc_Absynpp_qvar2doc(_T1);return _T2;}static struct Cyc_PP_Doc*Cyc_Absynpp_id2doc(struct Cyc_Absyn_Vardecl*);static void*Cyc_Absynpp_id2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_id2doc((struct Cyc_Absyn_Vardecl*)a0);}static const struct _CycFn Cyc_Absynpp_id2doc__fn={(void(*)(void))Cyc_Absynpp_id2doc__entry,(void(*)(void))Cyc_Absynpp_id2doc};
# 2512
static struct Cyc_PP_Doc*Cyc_Absynpp_ids2doc(struct Cyc_List_List*vds){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_id2doc__fn;_T1= _tag_fat(",",sizeof(char),2U);_T2= vds;_T3= Cyc_PP_ppseq(_T0,_T1,_T2);return _T3;}
# 2514
struct Cyc_PP_Doc*Cyc_Absynpp_vardecl2doc(struct Cyc_Absyn_Vardecl*vd,intptr_t add_semicolon){struct Cyc_Absyn_Vardecl*_T0;enum Cyc_Flags_C_Compilers _T1;int*_T2;int _T3;struct Cyc_Absyn_FnInfo _T4;enum Cyc_Flags_C_Compilers _T5;struct Cyc_PP_Doc*_T6;struct Cyc_Absyn_Tqual _T7;void*_T8;struct Cyc_Core_Opt*_T9;struct Cyc_PP_Doc*_TA;struct _fat_ptr _TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;intptr_t _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_PP_Doc*_T12;struct Cyc_Absyn_Exp*_T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_Exp*_T15;void*_T16;struct Cyc_Absyn_Tqual _T17;uintptr_t _T18;struct _tuple1*_T19;enum Cyc_Absyn_Scope _T1A;_T0= vd;{struct Cyc_Absyn_Vardecl _T1B=*_T0;_T1A= _T1B.sc;_T19= _T1B.name;_T18= _T1B.varloc;_T17= _T1B.tq;_T16= _T1B.type;_T15= _T1B.initializer;_T14= _T1B.attributes;_T13= _T1B.rename;}{enum Cyc_Absyn_Scope sc=_T1A;struct _tuple1*name=_T19;uintptr_t varloc=_T18;struct Cyc_Absyn_Tqual tq=_T17;void*type=_T16;struct Cyc_Absyn_Exp*initializer=_T15;struct Cyc_List_List*atts=_T14;struct Cyc_Absyn_Exp*rename=_T13;
# 2516
struct Cyc_PP_Doc*s;
struct Cyc_PP_Doc*sn=Cyc_Absynpp_typedef_name2bolddoc(name);
struct Cyc_PP_Doc*attsdoc=Cyc_Absynpp_atts2doc(atts);
struct Cyc_PP_Doc*beforenamedoc;_T1= Cyc_Flags_c_compiler;if(_T1!=Cyc_Flags_Gcc_c)goto _TL28D;
# 2523
beforenamedoc= attsdoc;goto _LL3;_TL28D:{
# 2526
void*_T1B=Cyc_Absyn_compress(type);struct Cyc_List_List*_T1C;_T2= (int*)_T1B;_T3= *_T2;if(_T3!=6)goto _TL28F;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1B;_T4= _T1D->f1;_T1C= _T4.attributes;}{struct Cyc_List_List*atts2=_T1C;
# 2528
beforenamedoc= Cyc_Absynpp_callconv2doc(atts2);goto _LL8;}_TL28F:
# 2531
 beforenamedoc= Cyc_PP_nil_doc();goto _LL8;_LL8:;}goto _LL3;_LL3: {
# 2537
struct Cyc_PP_Doc*tmp_doc;_T5= Cyc_Flags_c_compiler;if(_T5!=Cyc_Flags_Gcc_c)goto _TL291;
# 2540
tmp_doc= Cyc_PP_nil_doc();goto _LLD;_TL291:
# 2543
 tmp_doc= attsdoc;goto _LLD;_LLD:{struct Cyc_PP_Doc*_T1B[6];
# 2547
_T1B[0]= tmp_doc;({__typeof__(Cyc_Absynpp_scope2doc(sc))_T1C=Cyc_Absynpp_scope2doc(sc);_T1B[1]= _T1C;});_T7= tq;_T8= type;{struct Cyc_Core_Opt*_T1C=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_PP_Doc*_T1D[2];_T1D[0]= beforenamedoc;_T1D[1]= sn;_TB= _tag_fat(_T1D,sizeof(struct Cyc_PP_Doc*),2);_TA= Cyc_PP_cat(_TB);}_T1C->v= _TA;_T9= (struct Cyc_Core_Opt*)_T1C;}({__typeof__(Cyc_Absynpp_tqtd2doc(_T7,_T8,_T9))_T1C=Cyc_Absynpp_tqtd2doc(_T7,_T8,_T9);_T1B[2]= _T1C;});
if(rename!=0)goto _TL293;({__typeof__(Cyc_PP_nil_doc())_T1C=Cyc_PP_nil_doc();_T1B[3]= _T1C;});goto _TL294;_TL293:({__typeof__(Cyc_Absynpp_exp2doc(rename))_T1C=Cyc_Absynpp_exp2doc(rename);_T1B[3]= _T1C;});_TL294:
 if(initializer!=0)goto _TL295;({__typeof__(Cyc_PP_nil_doc())_T1C=Cyc_PP_nil_doc();_T1B[4]= _T1C;});goto _TL296;_TL295:{struct Cyc_PP_Doc*_T1C[2];_TD= _tag_fat(" = ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TD))_T1D=Cyc_PP_text(_TD);_T1C[0]= _T1D;});({__typeof__(Cyc_Absynpp_exp2doc(initializer))_T1D=Cyc_Absynpp_exp2doc(initializer);_T1C[1]= _T1D;});_TE= _tag_fat(_T1C,sizeof(struct Cyc_PP_Doc*),2);_TC= Cyc_PP_cat(_TE);}_T1B[4]= _TC;_TL296: _TF= add_semicolon;
if(!_TF)goto _TL297;_T10= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T10))_T1C=Cyc_PP_text(_T10);_T1B[5]= _T1C;});goto _TL298;_TL297:({__typeof__(Cyc_PP_nil_doc())_T1C=Cyc_PP_nil_doc();_T1B[5]= _T1C;});_TL298: _T11= _tag_fat(_T1B,sizeof(struct Cyc_PP_Doc*),6);_T6= Cyc_PP_cat(_T11);}
# 2547
s= _T6;_T12= s;
# 2551
return _T12;}}}struct _tuple22{uintptr_t f0;struct _tuple1*f1;intptr_t f2;};
# 2554
struct Cyc_PP_Doc*Cyc_Absynpp_export2doc(struct _tuple22*x){struct _tuple22*_T0;struct _tuple22 _T1;struct _tuple1*_T2;struct Cyc_PP_Doc*_T3;_T0= x;_T1= *_T0;_T2= _T1.f1;_T3= Cyc_Absynpp_qvar2doc(_T2);return _T3;}
# 2556
struct Cyc_PP_Doc*Cyc_Absynpp_aggrdecl2doc(struct Cyc_Absyn_Aggrdecl*ad){struct Cyc_Absyn_Aggrdecl*_T0;struct Cyc_Absyn_AggrdeclImpl*_T1;struct Cyc_PP_Doc*_T2;struct Cyc_Absyn_Aggrdecl*_T3;enum Cyc_Absyn_Scope _T4;struct Cyc_Absyn_Aggrdecl*_T5;enum Cyc_Absyn_AggrKind _T6;struct Cyc_Absyn_Aggrdecl*_T7;struct _tuple1*_T8;struct Cyc_Absyn_Aggrdecl*_T9;struct Cyc_List_List*_TA;struct _fat_ptr _TB;struct Cyc_PP_Doc*_TC;struct Cyc_Absyn_Aggrdecl*_TD;enum Cyc_Absyn_Scope _TE;struct Cyc_Absyn_Aggrdecl*_TF;struct Cyc_Absyn_AggrdeclImpl*_T10;struct Cyc_Absyn_AggrdeclImpl*_T11;intptr_t _T12;struct _fat_ptr _T13;struct Cyc_Absyn_Aggrdecl*_T14;enum Cyc_Absyn_AggrKind _T15;struct Cyc_Absyn_Aggrdecl*_T16;struct _tuple1*_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_List_List*_T19;struct Cyc_Absyn_Aggrdecl*_T1A;struct Cyc_Absyn_AggrdeclImpl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_Aggrdecl*_T1E;struct Cyc_Absyn_AggrdeclImpl*_T1F;struct Cyc_Absyn_AggrdeclImpl*_T20;struct Cyc_List_List*_T21;struct Cyc_PP_Doc*_T22;struct _fat_ptr _T23;struct Cyc_Absyn_Aggrdecl*_T24;struct Cyc_Absyn_AggrdeclImpl*_T25;struct Cyc_Absyn_AggrdeclImpl*_T26;struct Cyc_List_List*_T27;struct _fat_ptr _T28;struct Cyc_Absyn_Aggrdecl*_T29;struct Cyc_Absyn_AggrdeclImpl*_T2A;struct Cyc_Absyn_AggrdeclImpl*_T2B;struct Cyc_List_List*_T2C;struct Cyc_PP_Doc*_T2D;struct _fat_ptr _T2E;struct Cyc_Absyn_Aggrdecl*_T2F;struct Cyc_Absyn_AggrdeclImpl*_T30;struct Cyc_List_List*_T31;struct Cyc_Absyn_Aggrdecl*_T32;struct Cyc_Absyn_AggrdeclImpl*_T33;struct Cyc_Absyn_AggrdeclImpl*_T34;struct Cyc_List_List*_T35;struct _fat_ptr _T36;struct Cyc_PP_Doc*_T37;struct Cyc_Absyn_Aggrdecl*_T38;struct Cyc_Absyn_AggrdeclImpl*_T39;struct Cyc_Absyn_AggrdeclImpl*_T3A;struct Cyc_List_List*_T3B;struct _fat_ptr _T3C;struct Cyc_Absyn_Aggrdecl*_T3D;struct Cyc_List_List*_T3E;struct _fat_ptr _T3F;_T0= ad;_T1= _T0->impl;
if(_T1!=0)goto _TL299;{struct Cyc_PP_Doc*_T40[4];_T3= ad;_T4= _T3->sc;
({__typeof__(Cyc_Absynpp_scope2doc(_T4))_T41=Cyc_Absynpp_scope2doc(_T4);_T40[0]= _T41;});_T5= ad;_T6= _T5->kind;
# 2560
({__typeof__(Cyc_Absynpp_aggr_kind2doc(_T6))_T41=Cyc_Absynpp_aggr_kind2doc(_T6);_T40[1]= _T41;});_T7= ad;_T8= _T7->name;({__typeof__(Cyc_Absynpp_qvar2bolddoc(_T8))_T41=Cyc_Absynpp_qvar2bolddoc(_T8);_T40[2]= _T41;});_T9= ad;_TA= _T9->tvs;({__typeof__(Cyc_Absynpp_ktvars2doc(_TA))_T41=Cyc_Absynpp_ktvars2doc(_TA);_T40[3]= _T41;});_TB= _tag_fat(_T40,sizeof(struct Cyc_PP_Doc*),4);_T2= Cyc_PP_cat(_TB);}
# 2558
return _T2;_TL299:{struct Cyc_PP_Doc*_T40[14];_TD= ad;_TE= _TD->sc;
# 2563
({__typeof__(Cyc_Absynpp_scope2doc(_TE))_T41=Cyc_Absynpp_scope2doc(_TE);_T40[0]= _T41;});_TF= ad;_T10= _TF->impl;_T11= _check_null(_T10);_T12= _T11->tagged;if(!_T12)goto _TL29B;_T13= _tag_fat("@tagged ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T13))_T41=Cyc_PP_text(_T13);_T40[1]= _T41;});goto _TL29C;_TL29B:({__typeof__(Cyc_PP_blank_doc())_T41=Cyc_PP_blank_doc();_T40[1]= _T41;});_TL29C: _T14= ad;_T15= _T14->kind;({__typeof__(Cyc_Absynpp_aggr_kind2doc(_T15))_T41=Cyc_Absynpp_aggr_kind2doc(_T15);_T40[2]= _T41;});_T16= ad;_T17= _T16->name;
({__typeof__(Cyc_Absynpp_qvar2bolddoc(_T17))_T41=Cyc_Absynpp_qvar2bolddoc(_T17);_T40[3]= _T41;});_T18= ad;_T19= _T18->tvs;({__typeof__(Cyc_Absynpp_ktvars2doc(_T19))_T41=Cyc_Absynpp_ktvars2doc(_T19);_T40[4]= _T41;});({__typeof__(Cyc_PP_blank_doc())_T41=Cyc_PP_blank_doc();_T40[5]= _T41;});
# 2566
({__typeof__(Cyc_Absynpp_lb())_T41=Cyc_Absynpp_lb();_T40[6]= _T41;});_T1A= ad;_T1B= _T1A->impl;_T1C= _check_null(_T1B);_T1D= _T1C->exist_vars;({__typeof__(Cyc_Absynpp_ktvars2doc(_T1D))_T41=Cyc_Absynpp_ktvars2doc(_T1D);_T40[7]= _T41;});_T1E= ad;_T1F= _T1E->impl;_T20= 
_check_null(_T1F);_T21= _T20->effconstr;if(_T21!=0)goto _TL29D;({__typeof__(Cyc_PP_nil_doc())_T41=Cyc_PP_nil_doc();_T40[8]= _T41;});goto _TL29E;_TL29D:{struct Cyc_PP_Doc*_T41[2];_T23= _tag_fat(":",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T23))_T42=Cyc_PP_text(_T23);_T41[0]= _T42;});_T24= ad;_T25= _T24->impl;_T26= _check_null(_T25);_T27= _T26->effconstr;({__typeof__(Cyc_Absynpp_effconstr2doc(_T27))_T42=Cyc_Absynpp_effconstr2doc(_T27);_T41[1]= _T42;});_T28= _tag_fat(_T41,sizeof(struct Cyc_PP_Doc*),2);_T22= Cyc_PP_cat(_T28);}_T40[8]= _T22;_TL29E: _T29= ad;_T2A= _T29->impl;_T2B= 
_check_null(_T2A);_T2C= _T2B->qual_bnd;if(_T2C!=0)goto _TL29F;
({__typeof__(Cyc_PP_nil_doc())_T41=Cyc_PP_nil_doc();_T40[9]= _T41;});goto _TL2A0;_TL29F:{struct Cyc_PP_Doc*_T41[2];_T2F= ad;_T30= _T2F->impl;_T31= _T30->effconstr;
if(_T31!=0)goto _TL2A1;_T2E= _tag_fat(":",sizeof(char),2U);goto _TL2A2;_TL2A1: _T2E= _tag_fat(",",sizeof(char),2U);_TL2A2:({__typeof__(Cyc_PP_text(_T2E))_T42=Cyc_PP_text(_T2E);_T41[0]= _T42;});_T32= ad;_T33= _T32->impl;_T34= _check_null(_T33);_T35= _T34->qual_bnd;({__typeof__(Cyc_Absynpp_qualbnd2doc(_T35))_T42=Cyc_Absynpp_qualbnd2doc(_T35);_T41[1]= _T42;});_T36= _tag_fat(_T41,sizeof(struct Cyc_PP_Doc*),2);_T2D= Cyc_PP_cat(_T36);}_T40[9]= _T2D;_TL2A0:{struct Cyc_PP_Doc*_T41[2];
({__typeof__(Cyc_PP_line_doc())_T42=Cyc_PP_line_doc();_T41[0]= _T42;});_T38= ad;_T39= _T38->impl;_T3A= _check_null(_T39);_T3B= _T3A->fields;({__typeof__(Cyc_Absynpp_aggrfields2doc(_T3B))_T42=Cyc_Absynpp_aggrfields2doc(_T3B);_T41[1]= _T42;});_T3C= _tag_fat(_T41,sizeof(struct Cyc_PP_Doc*),2);_T37= Cyc_PP_cat(_T3C);}({__typeof__(Cyc_PP_nest(2,_T37))_T41=Cyc_PP_nest(2,_T37);_T40[10]= _T41;});({__typeof__(Cyc_PP_line_doc())_T41=Cyc_PP_line_doc();_T40[11]= _T41;});({__typeof__(Cyc_Absynpp_rb())_T41=Cyc_Absynpp_rb();_T40[12]= _T41;});_T3D= ad;_T3E= _T3D->attributes;
# 2573
({__typeof__(Cyc_Absynpp_atts2doc(_T3E))_T41=Cyc_Absynpp_atts2doc(_T3E);_T40[13]= _T41;});_T3F= _tag_fat(_T40,sizeof(struct Cyc_PP_Doc*),14);_TC= Cyc_PP_cat(_T3F);}
# 2562
return _TC;}
# 2576
struct Cyc_PP_Doc*Cyc_Absynpp_datatypedecl2doc(struct Cyc_Absyn_Datatypedecl*dd){struct Cyc_Absyn_Datatypedecl*_T0;struct Cyc_PP_Doc*_T1;intptr_t _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;intptr_t _T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;struct Cyc_PP_Doc*_T8;struct Cyc_Core_Opt*_T9;void*_TA;struct Cyc_List_List*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_PP_Doc*_TE;intptr_t _TF;struct Cyc_Core_Opt*_T10;struct Cyc_List_List*_T11;struct _tuple1*_T12;enum Cyc_Absyn_Scope _T13;_T0= dd;{struct Cyc_Absyn_Datatypedecl _T14=*_T0;_T13= _T14.sc;_T12= _T14.name;_T11= _T14.tvs;_T10= _T14.fields;_TF= _T14.is_extensible;}{enum Cyc_Absyn_Scope sc=_T13;struct _tuple1*name=_T12;struct Cyc_List_List*tvs=_T11;struct Cyc_Core_Opt*fields=_T10;intptr_t is_x=_TF;{struct Cyc_PP_Doc*_T14[5];
# 2579
({__typeof__(Cyc_Absynpp_scope2doc(sc))_T15=Cyc_Absynpp_scope2doc(sc);_T14[0]= _T15;});_T2= is_x;if(!_T2)goto _TL2A3;_T3= _tag_fat("@extensible ",sizeof(char),13U);({__typeof__(Cyc_PP_text(_T3))_T15=Cyc_PP_text(_T3);_T14[1]= _T15;});goto _TL2A4;_TL2A3:({__typeof__(Cyc_PP_blank_doc())_T15=Cyc_PP_blank_doc();_T14[1]= _T15;});_TL2A4: _T4= _tag_fat("datatype ",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T4))_T15=Cyc_PP_text(_T4);_T14[2]= _T15;});_T5= is_x;
if(!_T5)goto _TL2A5;({__typeof__(Cyc_Absynpp_qvar2bolddoc(name))_T15=Cyc_Absynpp_qvar2bolddoc(name);_T14[3]= _T15;});goto _TL2A6;_TL2A5:({__typeof__(Cyc_Absynpp_typedef_name2bolddoc(name))_T15=Cyc_Absynpp_typedef_name2bolddoc(name);_T14[3]= _T15;});_TL2A6:({__typeof__(Cyc_Absynpp_ktvars2doc(tvs))_T15=Cyc_Absynpp_ktvars2doc(tvs);_T14[4]= _T15;});_T6= _tag_fat(_T14,sizeof(struct Cyc_PP_Doc*),5);_T1= Cyc_PP_cat(_T6);}{
# 2579
struct Cyc_PP_Doc*decl=_T1;
# 2582
if(fields==0)goto _TL2A7;{struct Cyc_PP_Doc*_T14[6];
_T14[0]= decl;({__typeof__(Cyc_PP_blank_doc())_T15=Cyc_PP_blank_doc();_T14[1]= _T15;});({__typeof__(Cyc_Absynpp_lb())_T15=Cyc_Absynpp_lb();_T14[2]= _T15;});{struct Cyc_PP_Doc*_T15[2];({__typeof__(Cyc_PP_line_doc())_T16=Cyc_PP_line_doc();_T15[0]= _T16;});_T9= fields;_TA= _T9->v;_TB= (struct Cyc_List_List*)_TA;({__typeof__(Cyc_Absynpp_datatypefields2doc(_TB))_T16=Cyc_Absynpp_datatypefields2doc(_TB);_T15[1]= _T16;});_TC= _tag_fat(_T15,sizeof(struct Cyc_PP_Doc*),2);_T8= Cyc_PP_cat(_TC);}({__typeof__(Cyc_PP_nest(2,_T8))_T15=Cyc_PP_nest(2,_T8);_T14[3]= _T15;});
({__typeof__(Cyc_PP_line_doc())_T15=Cyc_PP_line_doc();_T14[4]= _T15;});({__typeof__(Cyc_Absynpp_rb())_T15=Cyc_Absynpp_rb();_T14[5]= _T15;});_TD= _tag_fat(_T14,sizeof(struct Cyc_PP_Doc*),6);_T7= Cyc_PP_cat(_TD);}
# 2583
decl= _T7;goto _TL2A8;_TL2A7: _TL2A8: _TE= decl;
# 2586
return _TE;}}}
# 2589
struct Cyc_PP_Doc*Cyc_Absynpp_enumdecl2doc(struct Cyc_Absyn_Enumdecl*ed){struct Cyc_Absyn_Enumdecl*_T0;struct Cyc_PP_Doc*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;struct Cyc_Core_Opt*_T7;void*_T8;struct Cyc_List_List*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_Core_Opt*_TC;struct _tuple1*_TD;enum Cyc_Absyn_Scope _TE;_T0= ed;{struct Cyc_Absyn_Enumdecl _TF=*_T0;_TE= _TF.sc;_TD= _TF.name;_TC= _TF.fields;}{enum Cyc_Absyn_Scope sc=_TE;struct _tuple1*n=_TD;struct Cyc_Core_Opt*fields=_TC;
# 2592
if(fields!=0)goto _TL2A9;{struct Cyc_PP_Doc*_TF[3];
({__typeof__(Cyc_Absynpp_scope2doc(sc))_T10=Cyc_Absynpp_scope2doc(sc);_TF[0]= _T10;});_T2= _tag_fat("enum ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T2))_T10=Cyc_PP_text(_T2);_TF[1]= _T10;});({__typeof__(Cyc_Absynpp_typedef_name2bolddoc(n))_T10=Cyc_Absynpp_typedef_name2bolddoc(n);_TF[2]= _T10;});_T3= _tag_fat(_TF,sizeof(struct Cyc_PP_Doc*),3);_T1= Cyc_PP_cat(_T3);}return _T1;_TL2A9:{struct Cyc_PP_Doc*_TF[8];
({__typeof__(Cyc_Absynpp_scope2doc(sc))_T10=Cyc_Absynpp_scope2doc(sc);_TF[0]= _T10;});_T5= _tag_fat("enum ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T5))_T10=Cyc_PP_text(_T5);_TF[1]= _T10;});({__typeof__(Cyc_Absynpp_qvar2bolddoc(n))_T10=Cyc_Absynpp_qvar2bolddoc(n);_TF[2]= _T10;});({__typeof__(Cyc_PP_blank_doc())_T10=Cyc_PP_blank_doc();_TF[3]= _T10;});
# 2596
({__typeof__(Cyc_Absynpp_lb())_T10=Cyc_Absynpp_lb();_TF[4]= _T10;});{struct Cyc_PP_Doc*_T10[2];({__typeof__(Cyc_PP_line_doc())_T11=Cyc_PP_line_doc();_T10[0]= _T11;});_T7= fields;_T8= _T7->v;_T9= (struct Cyc_List_List*)_T8;({__typeof__(Cyc_Absynpp_enumfields2doc(_T9))_T11=Cyc_Absynpp_enumfields2doc(_T9);_T10[1]= _T11;});_TA= _tag_fat(_T10,sizeof(struct Cyc_PP_Doc*),2);_T6= Cyc_PP_cat(_TA);}({__typeof__(Cyc_PP_nest(2,_T6))_T10=Cyc_PP_nest(2,_T6);_TF[5]= _T10;});({__typeof__(Cyc_PP_line_doc())_T10=Cyc_PP_line_doc();_TF[6]= _T10;});({__typeof__(Cyc_Absynpp_rb())_T10=Cyc_Absynpp_rb();_TF[7]= _T10;});_TB= _tag_fat(_TF,sizeof(struct Cyc_PP_Doc*),8);_T4= Cyc_PP_cat(_TB);}
# 2594
return _T4;}}extern struct Cyc_PP_Doc*Cyc_Absynpp_decl2doc(struct Cyc_Absyn_Decl*);void* __attribute__((weak )) Cyc_Absynpp_decl2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_decl2doc((struct Cyc_Absyn_Decl*)a0);}const struct _CycFn Cyc_Absynpp_decl2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_decl2doc__entry,(void(*)(void))Cyc_Absynpp_decl2doc};void* __attribute__((weak )) Cyc_Absynpp_export2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_export2doc((struct _tuple22*)a0);}const struct _CycFn Cyc_Absynpp_export2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_export2doc__entry,(void(*)(void))Cyc_Absynpp_export2doc};
# 2599
struct Cyc_PP_Doc*Cyc_Absynpp_decl2doc(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Fndecl*_T3;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4;struct Cyc_Absyn_Fndecl*_T5;void*_T6;struct Cyc_Absyn_Fndecl*_T7;void*_T8;int*_T9;int _TA;struct Cyc_Absyn_Fndecl*_TB;struct Cyc_Absyn_Fndecl*_TC;struct Cyc_Absyn_FnInfo _TD;struct Cyc_List_List*_TE;struct Cyc_Absyn_FnInfo _TF;struct Cyc_List_List*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_Absyn_Fndecl*_T13;struct Cyc_Absyn_FnInfo _T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Fndecl*_T16;intptr_t _T17;enum Cyc_Flags_C_Compilers _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Fndecl*_T1B;enum Cyc_Absyn_Scope _T1C;enum Cyc_Flags_C_Compilers _T1D;struct Cyc_Absyn_Fndecl*_T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_Fndecl*_T21;struct _tuple1*_T22;uintptr_t _T23;struct Cyc_Absyn_Tqual _T24;void*_T25;struct Cyc_Core_Opt*_T26;struct Cyc_PP_Doc*_T27;struct _fat_ptr _T28;struct Cyc_PP_Doc*_T29;struct Cyc_PP_Doc*_T2A;struct Cyc_Absyn_Fndecl*_T2B;struct Cyc_Absyn_Stmt*_T2C;intptr_t _T2D;intptr_t _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct Cyc_PP_Doc*_T31;struct _fat_ptr _T32;enum Cyc_Flags_C_Compilers _T33;struct Cyc_PP_Doc*_T34;struct _fat_ptr _T35;struct Cyc_PP_Doc*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct Cyc_Absyn_Vardecl*_T39;intptr_t _T3A;struct Cyc_PP_Doc*_T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct Cyc_PP_Doc*_T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;struct Cyc_PP_Doc*_T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct Cyc_PP_Doc*_T45;struct _fat_ptr _T46;struct Cyc_Absyn_Exp*_T47;uintptr_t _T48;struct Cyc_PP_Doc*_T49;struct _fat_ptr _T4A;struct _fat_ptr _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct Cyc_Absyn_Vardecl*_T4E;struct _tuple1*_T4F;struct Cyc_Absyn_Exp*_T50;uintptr_t _T51;struct Cyc_PP_Doc*_T52;struct _fat_ptr _T53;struct _fat_ptr _T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct _fat_ptr _T57;struct Cyc_PP_Doc*_T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;void*_T5D;struct Cyc_Absyn_Typedefdecl*_T5E;void*_T5F;struct Cyc_Absyn_Typedefdecl*_T60;struct Cyc_Absyn_Typedefdecl*_T61;struct Cyc_Core_Opt*_T62;struct Cyc_PP_Doc*_T63;struct _fat_ptr _T64;struct Cyc_Absyn_Typedefdecl*_T65;struct Cyc_Absyn_Tqual _T66;void*_T67;struct Cyc_Core_Opt*_T68;struct Cyc_PP_Doc*_T69;struct Cyc_Absyn_Typedefdecl*_T6A;struct _tuple1*_T6B;struct Cyc_Absyn_Typedefdecl*_T6C;struct Cyc_List_List*_T6D;struct _fat_ptr _T6E;struct Cyc_Absyn_Typedefdecl*_T6F;struct Cyc_List_List*_T70;struct _fat_ptr _T71;struct _fat_ptr _T72;intptr_t _T73;struct Cyc_PP_Doc*_T74;struct _fat_ptr _T75;const struct _CycFn*_T76;struct _fat_ptr _T77;struct Cyc_List_List*_T78;struct _fat_ptr _T79;intptr_t _T7A;intptr_t _T7B;struct Cyc_PP_Doc*_T7C;struct _fat_ptr _T7D;const struct _CycFn*_T7E;struct _fat_ptr _T7F;struct Cyc_List_List*_T80;struct _fat_ptr _T81;struct Cyc_PP_Doc*_T82;struct _fat_ptr _T83;struct _fat_ptr _T84;const struct _CycFn*_T85;struct _fat_ptr _T86;struct Cyc_List_List*_T87;struct _fat_ptr _T88;struct _fat_ptr _T89;struct _fat_ptr _T8A;intptr_t _T8B;struct Cyc_PP_Doc*_T8C;struct _fat_ptr _T8D;const struct _CycFn*_T8E;struct _fat_ptr _T8F;struct Cyc_List_List*_T90;struct _fat_ptr _T91;struct Cyc_PP_Doc*_T92;struct _fat_ptr _T93;struct _fat_ptr _T94;const struct _CycFn*_T95;struct _fat_ptr _T96;struct Cyc_List_List*_T97;struct _fat_ptr _T98;struct _fat_ptr _T99;struct _fat_ptr _T9A;intptr_t _T9B;struct Cyc_PP_Doc*_T9C;struct _fat_ptr _T9D;const struct _CycFn*_T9E;struct _fat_ptr _T9F;struct Cyc_List_List*_TA0;struct _fat_ptr _TA1;struct Cyc_PP_Doc*_TA2;struct _fat_ptr _TA3;const struct _CycFn*_TA4;struct _fat_ptr _TA5;struct Cyc_List_List*_TA6;struct _fat_ptr _TA7;struct Cyc_PP_Doc*_TA8;struct _fat_ptr _TA9;const struct _CycFn*_TAA;struct _fat_ptr _TAB;struct Cyc_List_List*_TAC;struct _fat_ptr _TAD;struct Cyc_PP_Doc*_TAE;struct _fat_ptr _TAF;struct _fat_ptr _TB0;const struct _CycFn*_TB1;struct _fat_ptr _TB2;struct Cyc_List_List*_TB3;struct _fat_ptr _TB4;struct _fat_ptr _TB5;struct _fat_ptr _TB6;struct Cyc_PP_Doc*_TB7;struct _fat_ptr _TB8;struct _fat_ptr _TB9;struct Cyc_PP_Doc*_TBA;struct _fat_ptr _TBB;struct _fat_ptr _TBC;struct Cyc_PP_Doc*_TBD;struct _fat_ptr _TBE;struct _fat_ptr _TBF;struct Cyc_PP_Doc*_TC0;struct _fat_ptr _TC1;struct _fat_ptr _TC2;struct Cyc_PP_Doc*_TC3;
struct Cyc_PP_Doc*s;_T0= d;{
# 2602
void*_TC4=_T0->r;struct _tuple11*_TC5;struct Cyc_List_List*_TC6;struct Cyc_List_List*_TC7;struct _tuple1*_TC8;struct _fat_ptr*_TC9;struct Cyc_Absyn_Typedefdecl*_TCA;struct Cyc_Absyn_Pat*_TCB;struct Cyc_Absyn_Exp*_TCC;struct Cyc_Absyn_Tvar*_TCD;struct Cyc_Absyn_Enumdecl*_TCE;struct Cyc_List_List*_TCF;struct Cyc_Absyn_Datatypedecl*_TD0;struct Cyc_Absyn_Vardecl*_TD1;struct Cyc_Absyn_Aggrdecl*_TD2;struct Cyc_Absyn_Fndecl*_TD3;_T1= (int*)_TC4;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_TD4=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_TC4;_TD3= _TD4->f1;}{struct Cyc_Absyn_Fndecl*fd=_TD3;_T3= fd;{
# 2604
struct Cyc_Absyn_FnInfo type_info=_T3->i;
type_info.attributes= 0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TD4=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_TD4->tag= 6;
_TD4->f1= type_info;_T4= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD4;}{void*t=(void*)_T4;_T5= fd;_T6= _T5->cached_type;
if(_T6==0)goto _TL2AC;_T7= fd;_T8= _T7->cached_type;{
void*_TD4=Cyc_Absyn_compress(_T8);struct Cyc_Absyn_FnInfo _TD5;_T9= (int*)_TD4;_TA= *_T9;if(_TA!=6)goto _TL2AE;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TD6=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD4;_TD5= _TD6->f1;}{struct Cyc_Absyn_FnInfo i=_TD5;_TB= fd;_TC= fd;_TD= _TC->i;_TE= _TD.attributes;_TF= i;_T10= _TF.attributes;
# 2610
({__typeof__(Cyc_List_append(_TE,_T10))_TD6=Cyc_List_append(_TE,_T10);_TB->i.attributes= _TD6;});goto _LL23;}_TL2AE: _T11= 
# 2613
_tag_fat("function has non-function type",sizeof(char),31U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T11,_T12);_LL23:;}goto _TL2AD;_TL2AC: _TL2AD: _T13= fd;_T14= _T13->i;_T15= _T14.attributes;{
# 2616
struct Cyc_PP_Doc*attsdoc=Cyc_Absynpp_atts2doc(_T15);
# 2618
struct Cyc_PP_Doc*inlinedoc;_T16= fd;_T17= _T16->is_inline;
if(!_T17)goto _TL2B0;_T18= Cyc_Flags_c_compiler;if(_T18!=Cyc_Flags_Gcc_c)goto _TL2B2;_T19= 
# 2622
_tag_fat("inline ",sizeof(char),8U);inlinedoc= Cyc_PP_text(_T19);goto _LL28;_TL2B2: _T1A= 
# 2625
_tag_fat("__inline ",sizeof(char),10U);inlinedoc= Cyc_PP_text(_T1A);goto _LL28;_LL28: goto _TL2B1;
# 2629
_TL2B0: inlinedoc= Cyc_PP_nil_doc();_TL2B1: _T1B= fd;_T1C= _T1B->sc;{
# 2631
struct Cyc_PP_Doc*scopedoc=Cyc_Absynpp_scope2doc(_T1C);
struct Cyc_PP_Doc*beforenamedoc;_T1D= Cyc_Flags_c_compiler;if(_T1D!=Cyc_Flags_Gcc_c)goto _TL2B4;
# 2635
beforenamedoc= attsdoc;goto _LL2D;_TL2B4: _T1E= fd;_T1F= _T1E->i;_T20= _T1F.attributes;
# 2638
beforenamedoc= Cyc_Absynpp_callconv2doc(_T20);goto _LL2D;_LL2D: _T21= fd;_T22= _T21->name;{
# 2642
struct Cyc_PP_Doc*namedoc=Cyc_Absynpp_typedef_name2doc(_T22);_T23= (uintptr_t)0U;_T24= 
Cyc_Absyn_empty_tqual(_T23);_T25= t;{struct Cyc_Core_Opt*_TD4=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_PP_Doc*_TD5[2];_TD5[0]= beforenamedoc;_TD5[1]= namedoc;_T28= _tag_fat(_TD5,sizeof(struct Cyc_PP_Doc*),2);_T27= Cyc_PP_cat(_T28);}_TD4->v= _T27;_T26= (struct Cyc_Core_Opt*)_TD4;}{struct Cyc_PP_Doc*tqtddoc=Cyc_Absynpp_tqtd2doc(_T24,_T25,_T26);{struct Cyc_PP_Doc*_TD4[5];
# 2650
({__typeof__(Cyc_PP_blank_doc())_TD5=Cyc_PP_blank_doc();_TD4[0]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[1]= _TD5;});{struct Cyc_PP_Doc*_TD5[2];({__typeof__(Cyc_PP_line_doc())_TD6=Cyc_PP_line_doc();_TD5[0]= _TD6;});_T2B= fd;_T2C= _T2B->body;_T2D= (intptr_t)0;_T2E= (intptr_t)1;({__typeof__(Cyc_Absynpp_stmt2doc(_T2C,_T2D,0,_T2E))_TD6=Cyc_Absynpp_stmt2doc(_T2C,_T2D,0,_T2E);_TD5[1]= _TD6;});_T2F= _tag_fat(_TD5,sizeof(struct Cyc_PP_Doc*),2);_T2A= Cyc_PP_cat(_T2F);}({__typeof__(Cyc_PP_nest(2,_T2A))_TD5=Cyc_PP_nest(2,_T2A);_TD4[2]= _TD5;});
({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[3]= _TD5;});({__typeof__(Cyc_Absynpp_rb())_TD5=Cyc_Absynpp_rb();_TD4[4]= _TD5;});_T30= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),5);_T29= Cyc_PP_cat(_T30);}{
# 2649
struct Cyc_PP_Doc*bodydoc=_T29;{struct Cyc_PP_Doc*_TD4[4];
# 2653
_TD4[0]= inlinedoc;_TD4[1]= scopedoc;_TD4[2]= tqtddoc;_TD4[3]= bodydoc;_T32= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),4);_T31= Cyc_PP_cat(_T32);}s= _T31;_T33= Cyc_Flags_c_compiler;if(_T33!=Cyc_Flags_Vc_c)goto _TL2B6;{struct Cyc_PP_Doc*_TD4[2];
# 2656
_TD4[0]= attsdoc;_TD4[1]= s;_T35= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),2);_T34= Cyc_PP_cat(_T35);}s= _T34;goto _LL32;_TL2B6: goto _LL32;_LL32: goto _LL0;}}}}}}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TD4=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TC4;_TD2= _TD4->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TD2;{struct Cyc_PP_Doc*_TD4[2];
# 2665
({__typeof__(Cyc_Absynpp_aggrdecl2doc(ad))_TD5=Cyc_Absynpp_aggrdecl2doc(ad);_TD4[0]= _TD5;});_T37= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T37))_TD5=Cyc_PP_text(_T37);_TD4[1]= _TD5;});_T38= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),2);_T36= Cyc_PP_cat(_T38);}s= _T36;goto _LL0;}case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TD4=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TC4;_TD1= _TD4->f1;}{struct Cyc_Absyn_Vardecl*vd=_TD1;_T39= vd;_T3A= (intptr_t)1;
# 2668
s= Cyc_Absynpp_vardecl2doc(_T39,_T3A);goto _LL0;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TD4=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_TC4;_TD0= _TD4->f1;}{struct Cyc_Absyn_Datatypedecl*dd=_TD0;{struct Cyc_PP_Doc*_TD4[2];
# 2671
({__typeof__(Cyc_Absynpp_datatypedecl2doc(dd))_TD5=Cyc_Absynpp_datatypedecl2doc(dd);_TD4[0]= _TD5;});_T3C= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3C))_TD5=Cyc_PP_text(_T3C);_TD4[1]= _TD5;});_T3D= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),2);_T3B= Cyc_PP_cat(_T3D);}s= _T3B;goto _LL0;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_TD4=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_TC4;_TCF= _TD4->f1;}{struct Cyc_List_List*vds=_TCF;{struct Cyc_PP_Doc*_TD4[3];_T3F= 
# 2674
_tag_fat("let ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T3F))_TD5=Cyc_PP_text(_T3F);_TD4[0]= _TD5;});({__typeof__(Cyc_Absynpp_ids2doc(vds))_TD5=Cyc_Absynpp_ids2doc(vds);_TD4[1]= _TD5;});_T40= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T40))_TD5=Cyc_PP_text(_T40);_TD4[2]= _TD5;});_T41= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),3);_T3E= Cyc_PP_cat(_T41);}s= _T3E;goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_TD4=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_TC4;_TCE= _TD4->f1;}{struct Cyc_Absyn_Enumdecl*ed=_TCE;{struct Cyc_PP_Doc*_TD4[2];
# 2677
({__typeof__(Cyc_Absynpp_enumdecl2doc(ed))_TD5=Cyc_Absynpp_enumdecl2doc(ed);_TD4[0]= _TD5;});_T43= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T43))_TD5=Cyc_PP_text(_T43);_TD4[1]= _TD5;});_T44= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),2);_T42= Cyc_PP_cat(_T44);}s= _T42;goto _LL0;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_TD4=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_TC4;_TCD= _TD4->f1;_TD1= _TD4->f2;_TCC= _TD4->f3;}{struct Cyc_Absyn_Tvar*tv=_TCD;struct Cyc_Absyn_Vardecl*vd=_TD1;struct Cyc_Absyn_Exp*open_exp_opt=_TCC;{struct Cyc_PP_Doc*_TD4[6];_T46= 
# 2681
_tag_fat("region",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T46))_TD5=Cyc_PP_text(_T46);_TD4[0]= _TD5;});_T47= open_exp_opt;_T48= (uintptr_t)_T47;if(!_T48)goto _TL2B8;({__typeof__(Cyc_PP_nil_doc())_TD5=Cyc_PP_nil_doc();_TD4[1]= _TD5;});goto _TL2B9;_TL2B8:{struct Cyc_PP_Doc*_TD5[3];_T4A= _tag_fat("<",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T4A))_TD6=Cyc_PP_text(_T4A);_TD5[0]= _TD6;});({__typeof__(Cyc_Absynpp_tvar2doc(tv))_TD6=Cyc_Absynpp_tvar2doc(tv);_TD5[1]= _TD6;});_T4B= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T4B))_TD6=Cyc_PP_text(_T4B);_TD5[2]= _TD6;});_T4C= _tag_fat(_TD5,sizeof(struct Cyc_PP_Doc*),3);_T49= Cyc_PP_cat(_T4C);}_TD4[1]= _T49;_TL2B9: _T4D= 
_tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T4D))_TD5=Cyc_PP_text(_T4D);_TD4[2]= _TD5;});_T4E= vd;_T4F= _T4E->name;({__typeof__(Cyc_Absynpp_qvar2doc(_T4F))_TD5=Cyc_Absynpp_qvar2doc(_T4F);_TD4[3]= _TD5;});_T50= open_exp_opt;_T51= (uintptr_t)_T50;
if(!_T51)goto _TL2BA;{struct Cyc_PP_Doc*_TD5[3];_T53= _tag_fat(" = open(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T53))_TD6=Cyc_PP_text(_T53);_TD5[0]= _TD6;});({__typeof__(Cyc_Absynpp_exp2doc(open_exp_opt))_TD6=Cyc_Absynpp_exp2doc(open_exp_opt);_TD5[1]= _TD6;});_T54= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T54))_TD6=Cyc_PP_text(_T54);_TD5[2]= _TD6;});_T55= _tag_fat(_TD5,sizeof(struct Cyc_PP_Doc*),3);_T52= Cyc_PP_cat(_T55);}_TD4[4]= _T52;goto _TL2BB;_TL2BA:({__typeof__(Cyc_PP_nil_doc())_TD5=Cyc_PP_nil_doc();_TD4[4]= _TD5;});_TL2BB: _T56= 
_tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T56))_TD5=Cyc_PP_text(_T56);_TD4[5]= _TD5;});_T57= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),6);_T45= Cyc_PP_cat(_T57);}
# 2681
s= _T45;goto _LL0;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_TD4=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_TC4;_TCB= _TD4->f1;_TCC= _TD4->f3;}{struct Cyc_Absyn_Pat*p=_TCB;struct Cyc_Absyn_Exp*e=_TCC;{struct Cyc_PP_Doc*_TD4[5];_T59= 
# 2688
_tag_fat("let ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T59))_TD5=Cyc_PP_text(_T59);_TD4[0]= _TD5;});({__typeof__(Cyc_Absynpp_pat2doc(p))_TD5=Cyc_Absynpp_pat2doc(p);_TD4[1]= _TD5;});_T5A= _tag_fat(" = ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T5A))_TD5=Cyc_PP_text(_T5A);_TD4[2]= _TD5;});({__typeof__(Cyc_Absynpp_exp2doc(e))_TD5=Cyc_Absynpp_exp2doc(e);_TD4[3]= _TD5;});_T5B= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5B))_TD5=Cyc_PP_text(_T5B);_TD4[4]= _TD5;});_T5C= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),5);_T58= Cyc_PP_cat(_T5C);}s= _T58;goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_TD4=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_TC4;_TCA= _TD4->f1;}{struct Cyc_Absyn_Typedefdecl*td=_TCA;_T5E= td;_T5F= _T5E->defn;
# 2692
if(_T5F==0)goto _TL2BC;_T60= td;_T5D= _T60->defn;goto _TL2BD;_TL2BC: _T61= td;_T62= _T61->kind;_T5D= Cyc_Absyn_new_evar(_T62,0);_TL2BD: {void*t=_T5D;{struct Cyc_PP_Doc*_TD4[4];_T64= 
_tag_fat("typedef ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T64))_TD5=Cyc_PP_text(_T64);_TD4[0]= _TD5;});_T65= td;_T66= _T65->tq;_T67= t;{struct Cyc_Core_Opt*_TD5=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_PP_Doc*_TD6[2];_T6A= td;_T6B= _T6A->name;
({__typeof__(Cyc_Absynpp_typedef_name2bolddoc(_T6B))_TD7=Cyc_Absynpp_typedef_name2bolddoc(_T6B);_TD6[0]= _TD7;});_T6C= td;_T6D= _T6C->tvs;({__typeof__(Cyc_Absynpp_tvars2doc(_T6D))_TD7=Cyc_Absynpp_tvars2doc(_T6D);_TD6[1]= _TD7;});_T6E= _tag_fat(_TD6,sizeof(struct Cyc_PP_Doc*),2);_T69= Cyc_PP_cat(_T6E);}_TD5->v= _T69;_T68= (struct Cyc_Core_Opt*)_TD5;}({__typeof__(Cyc_Absynpp_tqtd2doc(_T66,_T67,_T68))_TD5=Cyc_Absynpp_tqtd2doc(_T66,_T67,_T68);_TD4[1]= _TD5;});_T6F= td;_T70= _T6F->atts;
# 2696
({__typeof__(Cyc_Absynpp_atts2doc(_T70))_TD5=Cyc_Absynpp_atts2doc(_T70);_TD4[2]= _TD5;});_T71= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T71))_TD5=Cyc_PP_text(_T71);_TD4[3]= _TD5;});_T72= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),4);_T63= Cyc_PP_cat(_T72);}
# 2693
s= _T63;goto _LL0;}}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_TD4=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_TC4;_TC9= _TD4->f1;_TCF= _TD4->f2;}{struct _fat_ptr*v=_TC9;struct Cyc_List_List*tdl=_TCF;_T73= Cyc_Absynpp_use_curr_namespace;
# 2701
if(!_T73)goto _TL2BE;
Cyc_Absynpp_curr_namespace_add(v);goto _TL2BF;_TL2BE: _TL2BF:{struct Cyc_PP_Doc*_TD4[8];_T75= 
_tag_fat("namespace ",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T75))_TD5=Cyc_PP_text(_T75);_TD4[0]= _TD5;});({__typeof__(Cyc_PP_textptr(v))_TD5=Cyc_PP_textptr(v);_TD4[1]= _TD5;});({__typeof__(Cyc_PP_blank_doc())_TD5=Cyc_PP_blank_doc();_TD4[2]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[3]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[4]= _TD5;});_T76= & Cyc_Absynpp_decl2doc__fn;_T77= 
_tag_fat("",sizeof(char),1U);_T78= tdl;({__typeof__(Cyc_PP_ppseql(_T76,_T77,_T78))_TD5=Cyc_PP_ppseql(_T76,_T77,_T78);_TD4[5]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[6]= _TD5;});({__typeof__(Cyc_Absynpp_rb())_TD5=Cyc_Absynpp_rb();_TD4[7]= _TD5;});_T79= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),8);_T74= Cyc_PP_cat(_T79);}
# 2703
s= _T74;_T7A= Cyc_Absynpp_use_curr_namespace;
# 2705
if(!_T7A)goto _TL2C0;
Cyc_Absynpp_curr_namespace_drop();goto _TL2C1;_TL2C0: _TL2C1: goto _LL0;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_TD4=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_TC4;_TC8= _TD4->f1;_TCF= _TD4->f2;}{struct _tuple1*q=_TC8;struct Cyc_List_List*tdl=_TCF;_T7B= Cyc_Absynpp_print_using_stmts;
# 2710
if(!_T7B)goto _TL2C2;{struct Cyc_PP_Doc*_TD4[8];_T7D= 
_tag_fat("using ",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T7D))_TD5=Cyc_PP_text(_T7D);_TD4[0]= _TD5;});({__typeof__(Cyc_Absynpp_qvar2doc(q))_TD5=Cyc_Absynpp_qvar2doc(q);_TD4[1]= _TD5;});({__typeof__(Cyc_PP_blank_doc())_TD5=Cyc_PP_blank_doc();_TD4[2]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[3]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[4]= _TD5;});_T7E= & Cyc_Absynpp_decl2doc__fn;_T7F= 
_tag_fat("",sizeof(char),1U);_T80= tdl;({__typeof__(Cyc_PP_ppseql(_T7E,_T7F,_T80))_TD5=Cyc_PP_ppseql(_T7E,_T7F,_T80);_TD4[5]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[6]= _TD5;});({__typeof__(Cyc_Absynpp_rb())_TD5=Cyc_Absynpp_rb();_TD4[7]= _TD5;});_T81= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),8);_T7C= Cyc_PP_cat(_T81);}
# 2711
s= _T7C;goto _TL2C3;
# 2714
_TL2C2:{struct Cyc_PP_Doc*_TD4[11];_T83= _tag_fat("/* using ",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T83))_TD5=Cyc_PP_text(_T83);_TD4[0]= _TD5;});({__typeof__(Cyc_Absynpp_qvar2doc(q))_TD5=Cyc_Absynpp_qvar2doc(q);_TD4[1]= _TD5;});({__typeof__(Cyc_PP_blank_doc())_TD5=Cyc_PP_blank_doc();_TD4[2]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[3]= _TD5;});_T84= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T84))_TD5=Cyc_PP_text(_T84);_TD4[4]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[5]= _TD5;});_T85= & Cyc_Absynpp_decl2doc__fn;_T86= 
_tag_fat("",sizeof(char),1U);_T87= tdl;({__typeof__(Cyc_PP_ppseql(_T85,_T86,_T87))_TD5=Cyc_PP_ppseql(_T85,_T86,_T87);_TD4[6]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[7]= _TD5;});_T88= _tag_fat("/* ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T88))_TD5=Cyc_PP_text(_T88);_TD4[8]= _TD5;});({__typeof__(Cyc_Absynpp_rb())_TD5=Cyc_Absynpp_rb();_TD4[9]= _TD5;});_T89= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T89))_TD5=Cyc_PP_text(_T89);_TD4[10]= _TD5;});_T8A= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),11);_T82= Cyc_PP_cat(_T8A);}
# 2714
s= _T82;_TL2C3: goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_TD4=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_TC4;_TCF= _TD4->f1;}{struct Cyc_List_List*tdl=_TCF;_T8B= Cyc_Absynpp_print_externC_stmts;
# 2719
if(!_T8B)goto _TL2C4;{struct Cyc_PP_Doc*_TD4[6];_T8D= 
_tag_fat("extern \"C\" ",sizeof(char),12U);({__typeof__(Cyc_PP_text(_T8D))_TD5=Cyc_PP_text(_T8D);_TD4[0]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[1]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[2]= _TD5;});_T8E= & Cyc_Absynpp_decl2doc__fn;_T8F= _tag_fat("",sizeof(char),1U);_T90= tdl;({__typeof__(Cyc_PP_ppseql(_T8E,_T8F,_T90))_TD5=Cyc_PP_ppseql(_T8E,_T8F,_T90);_TD4[3]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[4]= _TD5;});
({__typeof__(Cyc_Absynpp_rb())_TD5=Cyc_Absynpp_rb();_TD4[5]= _TD5;});_T91= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),6);_T8C= Cyc_PP_cat(_T91);}
# 2720
s= _T8C;goto _TL2C5;
# 2723
_TL2C4:{struct Cyc_PP_Doc*_TD4[9];_T93= _tag_fat("/* extern \"C\" ",sizeof(char),15U);({__typeof__(Cyc_PP_text(_T93))_TD5=Cyc_PP_text(_T93);_TD4[0]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[1]= _TD5;});_T94= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T94))_TD5=Cyc_PP_text(_T94);_TD4[2]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[3]= _TD5;});_T95= & Cyc_Absynpp_decl2doc__fn;_T96= _tag_fat("",sizeof(char),1U);_T97= tdl;({__typeof__(Cyc_PP_ppseql(_T95,_T96,_T97))_TD5=Cyc_PP_ppseql(_T95,_T96,_T97);_TD4[4]= _TD5;});
({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[5]= _TD5;});_T98= _tag_fat("/* ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T98))_TD5=Cyc_PP_text(_T98);_TD4[6]= _TD5;});({__typeof__(Cyc_Absynpp_rb())_TD5=Cyc_Absynpp_rb();_TD4[7]= _TD5;});_T99= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T99))_TD5=Cyc_PP_text(_T99);_TD4[8]= _TD5;});_T9A= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),9);_T92= Cyc_PP_cat(_T9A);}
# 2723
s= _T92;_TL2C5: goto _LL0;}case 12:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_TD4=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_TC4;_TCF= _TD4->f1;_TC7= _TD4->f2;_TC6= _TD4->f3;_TC5= _TD4->f4;}{struct Cyc_List_List*tdl=_TCF;struct Cyc_List_List*ovrs=_TC7;struct Cyc_List_List*exs=_TC6;struct _tuple11*wc=_TC5;_T9B= Cyc_Absynpp_print_externC_stmts;
# 2728
if(!_T9B)goto _TL2C6;{
struct Cyc_PP_Doc*exs_doc;
struct Cyc_PP_Doc*ovrs_doc;
if(exs==0)goto _TL2C8;{struct Cyc_PP_Doc*_TD4[7];
({__typeof__(Cyc_Absynpp_rb())_TD5=Cyc_Absynpp_rb();_TD4[0]= _TD5;});_T9D= _tag_fat(" export ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T9D))_TD5=Cyc_PP_text(_T9D);_TD4[1]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[2]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[3]= _TD5;});_T9E= & Cyc_Absynpp_export2doc__fn;_T9F= _tag_fat(",",sizeof(char),2U);_TA0= exs;({__typeof__(Cyc_PP_ppseql(_T9E,_T9F,_TA0))_TD5=Cyc_PP_ppseql(_T9E,_T9F,_TA0);_TD4[4]= _TD5;});
({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[5]= _TD5;});({__typeof__(Cyc_Absynpp_rb())_TD5=Cyc_Absynpp_rb();_TD4[6]= _TD5;});_TA1= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),7);_T9C= Cyc_PP_cat(_TA1);}
# 2732
exs_doc= _T9C;goto _TL2C9;
# 2735
_TL2C8: exs_doc= Cyc_Absynpp_rb();_TL2C9:
 if(ovrs==0)goto _TL2CA;{struct Cyc_PP_Doc*_TD4[7];
({__typeof__(Cyc_Absynpp_rb())_TD5=Cyc_Absynpp_rb();_TD4[0]= _TD5;});_TA3= _tag_fat(" cycdef ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TA3))_TD5=Cyc_PP_text(_TA3);_TD4[1]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[2]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[3]= _TD5;});_TA4= & Cyc_Absynpp_decl2doc__fn;_TA5= _tag_fat("",sizeof(char),1U);_TA6= ovrs;({__typeof__(Cyc_PP_ppseql(_TA4,_TA5,_TA6))_TD5=Cyc_PP_ppseql(_TA4,_TA5,_TA6);_TD4[4]= _TD5;});
({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[5]= _TD5;});({__typeof__(Cyc_Absynpp_rb())_TD5=Cyc_Absynpp_rb();_TD4[6]= _TD5;});_TA7= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),7);_TA2= Cyc_PP_cat(_TA7);}
# 2737
ovrs_doc= _TA2;goto _TL2CB;
# 2740
_TL2CA: ovrs_doc= Cyc_Absynpp_rb();_TL2CB:{struct Cyc_PP_Doc*_TD4[6];_TA9= 
_tag_fat("extern \"C include\" ",sizeof(char),20U);({__typeof__(Cyc_PP_text(_TA9))_TD5=Cyc_PP_text(_TA9);_TD4[0]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[1]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[2]= _TD5;});_TAA= & Cyc_Absynpp_decl2doc__fn;_TAB= _tag_fat("",sizeof(char),1U);_TAC= tdl;({__typeof__(Cyc_PP_ppseql(_TAA,_TAB,_TAC))_TD5=Cyc_PP_ppseql(_TAA,_TAB,_TAC);_TD4[3]= _TD5;});
({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[4]= _TD5;});_TD4[5]= exs_doc;_TAD= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),6);_TA8= Cyc_PP_cat(_TAD);}
# 2741
s= _TA8;}goto _TL2C7;
# 2744
_TL2C6:{struct Cyc_PP_Doc*_TD4[9];_TAF= _tag_fat("/* extern \"C include\" ",sizeof(char),23U);({__typeof__(Cyc_PP_text(_TAF))_TD5=Cyc_PP_text(_TAF);_TD4[0]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[1]= _TD5;});_TB0= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TB0))_TD5=Cyc_PP_text(_TB0);_TD4[2]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[3]= _TD5;});_TB1= & Cyc_Absynpp_decl2doc__fn;_TB2= 
_tag_fat("",sizeof(char),1U);_TB3= tdl;({__typeof__(Cyc_PP_ppseql(_TB1,_TB2,_TB3))_TD5=Cyc_PP_ppseql(_TB1,_TB2,_TB3);_TD4[4]= _TD5;});({__typeof__(Cyc_PP_line_doc())_TD5=Cyc_PP_line_doc();_TD4[5]= _TD5;});_TB4= _tag_fat("/* ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TB4))_TD5=Cyc_PP_text(_TB4);_TD4[6]= _TD5;});({__typeof__(Cyc_Absynpp_rb())_TD5=Cyc_Absynpp_rb();_TD4[7]= _TD5;});_TB5= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TB5))_TD5=Cyc_PP_text(_TB5);_TD4[8]= _TD5;});_TB6= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),9);_TAE= Cyc_PP_cat(_TB6);}
# 2744
s= _TAE;_TL2C7: goto _LL0;}case 13:{struct Cyc_PP_Doc*_TD4[2];_TB8= 
# 2750
_tag_fat("__cyclone_port_on__;",sizeof(char),21U);({__typeof__(Cyc_PP_text(_TB8))_TD5=Cyc_PP_text(_TB8);_TD4[0]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[1]= _TD5;});_TB9= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),2);_TB7= Cyc_PP_cat(_TB9);}s= _TB7;goto _LL0;case 14:{struct Cyc_PP_Doc*_TD4[2];_TBB= 
# 2753
_tag_fat("__cyclone_port_off__;",sizeof(char),22U);({__typeof__(Cyc_PP_text(_TBB))_TD5=Cyc_PP_text(_TBB);_TD4[0]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[1]= _TD5;});_TBC= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),2);_TBA= Cyc_PP_cat(_TBC);}s= _TBA;goto _LL0;case 15:{struct Cyc_PP_Doc*_TD4[2];_TBE= 
# 2756
_tag_fat("__tempest_on__;",sizeof(char),16U);({__typeof__(Cyc_PP_text(_TBE))_TD5=Cyc_PP_text(_TBE);_TD4[0]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[1]= _TD5;});_TBF= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),2);_TBD= Cyc_PP_cat(_TBF);}s= _TBD;goto _LL0;default:{struct Cyc_PP_Doc*_TD4[2];_TC1= 
# 2759
_tag_fat("__tempest_off__;",sizeof(char),17U);({__typeof__(Cyc_PP_text(_TC1))_TD5=Cyc_PP_text(_TC1);_TD4[0]= _TD5;});({__typeof__(Cyc_Absynpp_lb())_TD5=Cyc_Absynpp_lb();_TD4[1]= _TD5;});_TC2= _tag_fat(_TD4,sizeof(struct Cyc_PP_Doc*),2);_TC0= Cyc_PP_cat(_TC2);}s= _TC0;goto _LL0;}_LL0:;}_TC3= s;
# 2763
return _TC3;}extern intptr_t Cyc_Absynpp_exists_temp_tvar_in_effect(void*);void* __attribute__((weak )) Cyc_Absynpp_exists_temp_tvar_in_effect__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Absynpp_exists_temp_tvar_in_effect(a0));}const struct _CycFn Cyc_Absynpp_exists_temp_tvar_in_effect__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_exists_temp_tvar_in_effect__entry,(void(*)(void))Cyc_Absynpp_exists_temp_tvar_in_effect};
# 2767
intptr_t Cyc_Absynpp_exists_temp_tvar_in_effect(void*t){int*_T0;unsigned _T1;intptr_t _T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;const struct _CycFn*_T7;struct Cyc_List_List*_T8;intptr_t _T9;intptr_t _TA;
void*_TB=Cyc_Absyn_compress(t);struct Cyc_List_List*_TC;struct Cyc_Absyn_Tvar*_TD;_T0= (int*)_TB;_T1= *_T0;switch(_T1){case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TE=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TB;_TD= _TE->f1;}{struct Cyc_Absyn_Tvar*tv=_TD;_T2= 
# 2770
Cyc_Tcutil_is_temp_tvar(tv);return _T2;}case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=9)goto _TL2CD;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_TC= _TE->f2;}{struct Cyc_List_List*l=_TC;_T7= & Cyc_Absynpp_exists_temp_tvar_in_effect__fn;_T8= l;_T9= 
# 2772
Cyc_List_exists(_T7,_T8);return _T9;}_TL2CD: goto _LL5;default: _LL5: _TA= (intptr_t)0;
# 2774
return _TA;};}
# 2782
intptr_t Cyc_Absynpp_is_anon_aggrtype(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;intptr_t _T8;void*_T9;void*_TA;void*_TB;intptr_t _TC;intptr_t _TD;void*_TE;struct Cyc_Absyn_Typedefdecl*_TF;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 7: goto _LL4;case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=20)goto _TL2D0;_LL4: _T8= (intptr_t)1;
# 2786
return _T8;_TL2D0: goto _LL7;case 8: _T9= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T10=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T9;_TF= _T10->f3;_TA= _T10->f4;_TE= (void*)_TA;}_TB= (void*)_TE;if(_TB==0)goto _TL2D2;{struct Cyc_Absyn_Typedefdecl*td=_TF;void*x=_TE;_TC= 
# 2790
Cyc_Absynpp_is_anon_aggrtype(x);return _TC;}_TL2D2: goto _LL7;default: _LL7: _TD= (intptr_t)0;
# 2792
return _TD;};}
# 2798
static struct Cyc_List_List*Cyc_Absynpp_bubble_attributes(struct _RegionHandle*r,void*atts,struct Cyc_List_List*tms){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;struct _tuple0 _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;void*_T6;int*_T7;int _T8;void*_T9;int*_TA;int _TB;struct Cyc_List_List*_TC;struct _RegionHandle*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct _RegionHandle*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct _RegionHandle*_T13;void*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct _RegionHandle*_T19;
# 2800
if(tms==0)goto _TL2D4;_T0= tms;_T1= _T0->tl;if(_T1==0)goto _TL2D4;{struct _tuple0 _T1A;_T3= tms;
_T1A.f0= _T3->hd;_T4= tms;_T5= _T4->tl;_T1A.f1= _T5->hd;_T2= _T1A;}{struct _tuple0 _T1A=_T2;_T6= _T1A.f0;_T7= (int*)_T6;_T8= *_T7;if(_T8!=2)goto _TL2D6;_T9= _T1A.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=3)goto _TL2D8;_TD= r;{struct Cyc_List_List*_T1B=_region_malloc(_TD,0U,sizeof(struct Cyc_List_List));_TE= tms;
# 2804
_T1B->hd= _TE->hd;_T10= r;{struct Cyc_List_List*_T1C=_region_malloc(_T10,0U,sizeof(struct Cyc_List_List));_T11= tms;_T12= _T11->tl;_T1C->hd= _T12->hd;_T13= r;_T14= atts;_T15= tms;_T16= _T15->tl;_T17= _T16->tl;({__typeof__(Cyc_Absynpp_bubble_attributes(_T13,_T14,_T17))_T1D=Cyc_Absynpp_bubble_attributes(_T13,_T14,_T17);_T1C->tl= _T1D;});_TF= (struct Cyc_List_List*)_T1C;}_T1B->tl= _TF;_TC= (struct Cyc_List_List*)_T1B;}
# 2803
return _TC;_TL2D8: goto _LL3;_TL2D6: _LL3: goto _LL0;_LL0:;}goto _TL2D5;_TL2D4: _TL2D5: _T19= r;{struct Cyc_List_List*_T1A=_region_malloc(_T19,0U,sizeof(struct Cyc_List_List));
# 2809
_T1A->hd= atts;_T1A->tl= tms;_T18= (struct Cyc_List_List*)_T1A;}return _T18;}
# 2812
static void Cyc_Absynpp_rewrite_temp_tvar(struct Cyc_Absyn_Tvar*t){intptr_t _T0;struct _fat_ptr _T1;struct Cyc_Absyn_Tvar*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;unsigned char*_T6;char*_T7;unsigned _T8;unsigned char*_T9;char*_TA;struct Cyc_Absyn_Tvar*_TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;_T0= 
# 2814
Cyc_Tcutil_is_temp_tvar(t);if(_T0)goto _TL2DA;else{goto _TL2DC;}
_TL2DC: return;_TL2DA: _T1= 
# 2817
_tag_fat("`",sizeof(char),2U);_T2= t;_T3= _T2->name;_T4= *_T3;{struct _fat_ptr s=Cyc_strconcat(_T1,_T4);_T5= s;{struct _fat_ptr _TE=_fat_ptr_plus(_T5,sizeof(char),1);_T6= _check_fat_subscript(_TE,sizeof(char),0U);_T7= (char*)_T6;{char _TF=*_T7;char _T10='t';_T8= _get_fat_size(_TE,sizeof(char));if(_T8!=1U)goto _TL2DD;if(_TF!=0)goto _TL2DD;if(_T10==0)goto _TL2DD;_throw_arraybounds();goto _TL2DE;_TL2DD: _TL2DE: _T9= _TE.curr;_TA= (char*)_T9;*_TA= _T10;}}_TB= t;{struct _fat_ptr*_TE=_cycalloc(sizeof(struct _fat_ptr));_TD= s;
# 2819
*_TE= _TD;_TC= (struct _fat_ptr*)_TE;}_TB->name= _TC;}}static void Cyc_Absynpp_rewrite_temp_tvar(struct Cyc_Absyn_Tvar*);static void Cyc_Absynpp_rewrite_temp_tvar__entry(const struct _CycFn*self,void*a0){Cyc_Absynpp_rewrite_temp_tvar((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Absynpp_rewrite_temp_tvar__fn={(void(*)(void))Cyc_Absynpp_rewrite_temp_tvar__entry,(void(*)(void))Cyc_Absynpp_rewrite_temp_tvar};
# 2823
struct _tuple13 Cyc_Absynpp_to_tms(struct _RegionHandle*r,struct Cyc_Absyn_Tqual tq,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_ArrayInfo _T4;struct Cyc_Absyn_ArrayInfo _T5;struct Cyc_Absyn_ArrayInfo _T6;struct Cyc_Absyn_ArrayInfo _T7;struct Cyc_Absyn_ArrayInfo _T8;struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*_T9;struct _RegionHandle*_TA;struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*_TB;struct _RegionHandle*_TC;struct _tuple13 _TD;struct Cyc_List_List*_TE;struct _RegionHandle*_TF;void*_T10;struct Cyc_Absyn_PtrInfo _T11;struct Cyc_Absyn_PtrInfo _T12;struct Cyc_Absyn_PtrInfo _T13;struct Cyc_List_List*_T14;struct _RegionHandle*_T15;struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*_T16;struct _RegionHandle*_T17;struct _tuple13 _T18;void*_T19;struct Cyc_Absyn_FnInfo _T1A;struct Cyc_Absyn_FnInfo _T1B;struct Cyc_Absyn_FnInfo _T1C;struct Cyc_Absyn_FnInfo _T1D;struct Cyc_Absyn_FnInfo _T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_Absyn_FnInfo _T20;struct Cyc_Absyn_FnInfo _T21;struct Cyc_Absyn_FnInfo _T22;struct Cyc_Absyn_FnInfo _T23;struct Cyc_Absyn_FnInfo _T24;struct Cyc_Absyn_FnInfo _T25;struct Cyc_Absyn_FnInfo _T26;struct Cyc_Absyn_FnInfo _T27;intptr_t _T28;intptr_t _T29;intptr_t _T2A;const struct _CycFn*_T2B;struct Cyc_List_List*_T2C;enum Cyc_Flags_C_Compilers _T2D;struct _RegionHandle*_T2E;struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T2F;struct _RegionHandle*_T30;void*_T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct _RegionHandle*_T34;struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T35;struct _RegionHandle*_T36;struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T37;struct _RegionHandle*_T38;struct Cyc_List_List*_T39;struct _RegionHandle*_T3A;struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T3B;struct _RegionHandle*_T3C;struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T3D;struct _RegionHandle*_T3E;struct Cyc_List_List*_T3F;int*_T40;unsigned _T41;struct Cyc_List_List*_T42;struct _RegionHandle*_T43;struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T44;struct _RegionHandle*_T45;struct Cyc_List_List*_T46;struct Cyc_List_List*_T47;struct Cyc_List_List*_T48;struct Cyc_List_List*_T49;struct _RegionHandle*_T4A;struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*_T4B;struct _RegionHandle*_T4C;struct _tuple13 _T4D;void*_T4E;void*_T4F;struct _tuple13 _T50;struct _tuple13 _T51;void*_T52;void*_T53;intptr_t _T54;struct _tuple13 _T55;struct Cyc_Absyn_Tqual _T56;intptr_t _T57;struct Cyc_Absyn_Tqual _T58;struct _tuple13 _T59;struct _tuple13 _T5A;struct Cyc_Absyn_Typedefdecl*_T5B;struct _tuple1*_T5C;int _T5D;struct Cyc_List_List*_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_Absyn_Exp*_T60;struct Cyc_Absyn_Exp*_T61;struct Cyc_Absyn_Exp*_T62;struct Cyc_List_List*_T63;struct Cyc_List_List*_T64;struct Cyc_Absyn_VarargInfo*_T65;intptr_t _T66;struct Cyc_List_List*_T67;struct Cyc_Absyn_PtrAtts _T68;uintptr_t _T69;void*_T6A;void*_T6B;struct Cyc_Absyn_Tqual _T6C;void*_T6D;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 5: _T3= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T6E=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3;_T4= _T6E->f1;_T6D= _T4.elt_type;_T5= _T6E->f1;_T6C= _T5.tq;_T6= _T6E->f1;_T6B= _T6.num_elts;_T7= _T6E->f1;_T6A= _T7.zero_term;_T8= _T6E->f1;_T69= _T8.zt_loc;}{void*t2=_T6D;struct Cyc_Absyn_Tqual tq2=_T6C;struct Cyc_Absyn_Exp*e=_T6B;void*zeroterm=_T6A;uintptr_t ztl=_T69;
# 2828
struct _tuple13 _T6E=Cyc_Absynpp_to_tms(r,tq2,t2);struct Cyc_List_List*_T6F;void*_T70;struct Cyc_Absyn_Tqual _T71;_T71= _T6E.f0;_T70= _T6E.f1;_T6F= _T6E.f2;{struct Cyc_Absyn_Tqual tq3=_T71;void*t3=_T70;struct Cyc_List_List*tml3=_T6F;
void*tm;
if(e!=0)goto _TL2E0;_TA= r;{struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*_T72=_region_malloc(_TA,0U,sizeof(struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct));_T72->tag= 0;
_T72->f1= zeroterm;_T72->f2= ztl;_T9= (struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*)_T72;}tm= (void*)_T9;goto _TL2E1;
# 2833
_TL2E0: _TC= r;{struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*_T72=_region_malloc(_TC,0U,sizeof(struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct));_T72->tag= 1;_T72->f1= e;_T72->f2= zeroterm;_T72->f3= ztl;_TB= (struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*)_T72;}tm= (void*)_TB;_TL2E1:{struct _tuple13 _T72;
_T72.f0= tq3;_T72.f1= t3;_TF= r;{struct Cyc_List_List*_T73=_region_malloc(_TF,0U,sizeof(struct Cyc_List_List));_T73->hd= tm;_T73->tl= tml3;_TE= (struct Cyc_List_List*)_T73;}_T72.f2= _TE;_TD= _T72;}return _TD;}}case 4: _T10= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T10;_T11= _T6E->f1;_T6D= _T11.elt_type;_T12= _T6E->f1;_T6C= _T12.elt_tq;_T13= _T6E->f1;_T68= _T13.ptr_atts;}{void*t2=_T6D;struct Cyc_Absyn_Tqual tq2=_T6C;struct Cyc_Absyn_PtrAtts ptratts=_T68;
# 2837
struct _tuple13 _T6E=Cyc_Absynpp_to_tms(r,tq2,t2);struct Cyc_List_List*_T6F;void*_T70;struct Cyc_Absyn_Tqual _T71;_T71= _T6E.f0;_T70= _T6E.f1;_T6F= _T6E.f2;{struct Cyc_Absyn_Tqual tq3=_T71;void*t3=_T70;struct Cyc_List_List*tml3=_T6F;_T15= r;{struct Cyc_List_List*_T72=_region_malloc(_T15,0U,sizeof(struct Cyc_List_List));_T17= r;{struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*_T73=_region_malloc(_T17,0U,sizeof(struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct));_T73->tag= 2;
_T73->f1= ptratts;_T73->f2= tq;_T16= (struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*)_T73;}_T72->hd= (void*)_T16;_T72->tl= tml3;_T14= (struct Cyc_List_List*)_T72;}tml3= _T14;{struct _tuple13 _T72;
_T72.f0= tq3;_T72.f1= t3;_T72.f2= tml3;_T18= _T72;}return _T18;}}case 6: _T19= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T6E=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T19;_T1A= _T6E->f1;_T6D= _T1A.tvars;_T1B= _T6E->f1;_T6B= _T1B.effect;_T1C= _T6E->f1;_T6C= _T1C.ret_tqual;_T1D= _T6E->f1;_T6A= _T1D.ret_type;_T1E= _T6E->f1;_T67= _T1E.args;_T1F= _T6E->f1;_T66= _T1F.c_varargs;_T20= _T6E->f1;_T65= _T20.cyc_varargs;_T21= _T6E->f1;_T64= _T21.qual_bnd;_T22= _T6E->f1;_T63= _T22.attributes;_T23= _T6E->f1;_T62= _T23.checks_clause;_T24= _T6E->f1;_T61= _T24.requires_clause;_T25= _T6E->f1;_T60= _T25.ensures_clause;_T26= _T6E->f1;_T5F= _T26.throws_clause;_T27= _T6E->f1;_T5E= _T27.effconstr;}{struct Cyc_List_List*typvars=_T6D;void*effopt=_T6B;struct Cyc_Absyn_Tqual t2qual=_T6C;void*t2=_T6A;struct Cyc_List_List*args=_T67;intptr_t c_varargs=_T66;struct Cyc_Absyn_VarargInfo*cyc_varargs=_T65;struct Cyc_List_List*qb=_T64;struct Cyc_List_List*fn_atts=_T63;struct Cyc_Absyn_Exp*chk=_T62;struct Cyc_Absyn_Exp*req=_T61;struct Cyc_Absyn_Exp*ens=_T60;struct Cyc_Absyn_Exp*thrws=_T5F;struct Cyc_List_List*effc=_T5E;_T28= Cyc_Absynpp_print_all_tvars;
# 2844
if(_T28)goto _TL2E2;else{goto _TL2E4;}
# 2848
_TL2E4: if(effopt==0)goto _TL2E7;else{goto _TL2E8;}_TL2E8: _T29= Cyc_Absynpp_exists_temp_tvar_in_effect(effopt);if(_T29)goto _TL2E7;else{goto _TL2E5;}
_TL2E7: effopt= 0;
typvars= 0;goto _TL2E6;_TL2E5: _TL2E6: goto _TL2E3;
# 2852
_TL2E2: _T2A= Cyc_Absynpp_rewrite_temp_tvars;if(!_T2A)goto _TL2E9;_T2B= & Cyc_Absynpp_rewrite_temp_tvar__fn;_T2C= typvars;
# 2855
Cyc_List_iter(_T2B,_T2C);goto _TL2EA;_TL2E9: _TL2EA: _TL2E3: {
# 2858
struct _tuple13 _T6E=Cyc_Absynpp_to_tms(r,t2qual,t2);struct Cyc_List_List*_T6F;void*_T70;struct Cyc_Absyn_Tqual _T71;_T71= _T6E.f0;_T70= _T6E.f1;_T6F= _T6E.f2;{struct Cyc_Absyn_Tqual tq3=_T71;void*t3=_T70;struct Cyc_List_List*tml3=_T6F;
struct Cyc_List_List*tms=tml3;_T2D= Cyc_Flags_c_compiler;if(_T2D!=Cyc_Flags_Gcc_c)goto _TL2EB;
# 2873
if(fn_atts==0)goto _TL2ED;_T2E= r;_T30= r;{struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T72=_region_malloc(_T30,0U,sizeof(struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct));_T72->tag= 5;
_T72->f1= (uintptr_t)0U;_T72->f2= fn_atts;_T2F= (struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*)_T72;}_T31= (void*)_T2F;_T32= tms;tms= Cyc_Absynpp_bubble_attributes(_T2E,_T31,_T32);goto _TL2EE;_TL2ED: _TL2EE: _T34= r;{struct Cyc_List_List*_T72=_region_malloc(_T34,0U,sizeof(struct Cyc_List_List));_T36= r;{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T73=_region_malloc(_T36,0U,sizeof(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct));_T73->tag= 3;_T38= r;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T74=_region_malloc(_T38,0U,sizeof(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct));_T74->tag= 1;
# 2876
_T74->f1= args;_T74->f2= c_varargs;_T74->f3= cyc_varargs;_T74->f4= effopt;
_T74->f5= effc;_T74->f6= qb;_T74->f7= chk;_T74->f8= req;_T74->f9= ens;_T74->f10= thrws;_T37= (struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_T74;}
# 2876
_T73->f1= (void*)_T37;_T35= (struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T73;}_T72->hd= (void*)_T35;
# 2878
_T72->tl= tms;_T33= (struct Cyc_List_List*)_T72;}
# 2875
tms= _T33;goto _LL16;_TL2EB: _T3A= r;{struct Cyc_List_List*_T72=_region_malloc(_T3A,0U,sizeof(struct Cyc_List_List));_T3C= r;{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T73=_region_malloc(_T3C,0U,sizeof(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct));_T73->tag= 3;_T3E= r;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T74=_region_malloc(_T3E,0U,sizeof(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct));_T74->tag= 1;
# 2882
_T74->f1= args;_T74->f2= c_varargs;_T74->f3= cyc_varargs;_T74->f4= effopt;
_T74->f5= effc;_T74->f6= qb;_T74->f7= chk;_T74->f8= req;_T74->f9= ens;_T74->f10= thrws;_T3D= (struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_T74;}
# 2882
_T73->f1= (void*)_T3D;_T3B= (struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T73;}_T72->hd= (void*)_T3B;
# 2884
_T72->tl= tms;_T39= (struct Cyc_List_List*)_T72;}
# 2881
tms= _T39;
# 2885
_TL2F2: if(fn_atts!=0)goto _TL2F0;else{goto _TL2F1;}
_TL2F0: _T3F= fn_atts;{void*_T72=_T3F->hd;_T40= (int*)_T72;_T41= *_T40;switch(_T41){case 1: goto _LL1F;case 2: _LL1F: goto _LL21;case 3: _LL21: _T43= r;{struct Cyc_List_List*_T73=_region_malloc(_T43,0U,sizeof(struct Cyc_List_List));_T45= r;{struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T74=_region_malloc(_T45,0U,sizeof(struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct));_T74->tag= 5;
# 2890
_T74->f1= (uintptr_t)0U;{struct Cyc_List_List*_T75=_cycalloc(sizeof(struct Cyc_List_List));_T47= fn_atts;_T75->hd= _T47->hd;_T75->tl= 0;_T46= (struct Cyc_List_List*)_T75;}_T74->f2= _T46;_T44= (struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*)_T74;}_T73->hd= (void*)_T44;_T73->tl= tms;_T42= (struct Cyc_List_List*)_T73;}tms= _T42;goto AfterAtts;default: goto _LL1B;}_LL1B:;}_T48= fn_atts;
# 2885
fn_atts= _T48->tl;goto _TL2F2;_TL2F1: goto _LL16;_LL16:
# 2898
 AfterAtts:
 if(typvars==0)goto _TL2F4;_T4A= r;{struct Cyc_List_List*_T72=_region_malloc(_T4A,0U,sizeof(struct Cyc_List_List));_T4C= r;{struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*_T73=_region_malloc(_T4C,0U,sizeof(struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct));_T73->tag= 4;
_T73->f1= typvars;_T73->f2= (uintptr_t)0U;_T73->f3= (intptr_t)1;_T4B= (struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*)_T73;}_T72->hd= (void*)_T4B;_T72->tl= tms;_T49= (struct Cyc_List_List*)_T72;}tms= _T49;goto _TL2F5;_TL2F4: _TL2F5:{struct _tuple13 _T72;
# 2902
_T72.f0= tq3;_T72.f1= t3;_T72.f2= tms;_T4D= _T72;}return _T4D;}}}case 1: _T4E= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T6E=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T4E;_T6D= _T6E->f1;_T4F= _T6E->f2;_T6B= (void*)_T4F;_T5D= _T6E->f3;}{struct Cyc_Core_Opt*k=_T6D;void*topt=_T6B;int i=_T5D;
# 2905
if(topt!=0)goto _TL2F6;{struct _tuple13 _T6E;_T6E.f0= tq;_T6E.f1= t;_T6E.f2= 0;_T51= _T6E;}_T50= _T51;goto _TL2F7;_TL2F6: _T50= Cyc_Absynpp_to_tms(r,tq,topt);_TL2F7: return _T50;}case 8: _T52= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T6E=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T52;_T5C= _T6E->f1;_T67= _T6E->f2;_T5B= _T6E->f3;_T53= _T6E->f4;_T6D= (void*)_T53;}{struct _tuple1*n=_T5C;struct Cyc_List_List*ts=_T67;struct Cyc_Absyn_Typedefdecl*td=_T5B;void*topt=_T6D;
# 2911
if(topt==0)goto _TL2FA;else{goto _TL2FB;}_TL2FB: _T54= Cyc_Absynpp_expand_typedefs;if(_T54)goto _TL2F8;else{goto _TL2FA;}
_TL2FA:{struct _tuple13 _T6E;_T6E.f0= tq;_T6E.f1= t;_T6E.f2= 0;_T55= _T6E;}return _T55;_TL2F8: _T56= tq;_T57= _T56.real_const;
if(!_T57)goto _TL2FC;_T58= tq;
tq.print_const= _T58.real_const;goto _TL2FD;_TL2FC: _TL2FD: _T59= 
Cyc_Absynpp_to_tms(r,tq,topt);return _T59;}default:{struct _tuple13 _T6E;
# 2918
_T6E.f0= tq;_T6E.f1= t;_T6E.f2= 0;_T5A= _T6E;}return _T5A;};}
# 2922
static intptr_t Cyc_Absynpp_is_char_ptr(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;intptr_t _T6;void*_T7;struct Cyc_Absyn_PtrInfo _T8;intptr_t _T9;void*_TA;int*_TB;unsigned _TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14;void*_T15;int*_T16;int _T17;void*_T18;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T19;void*_T1A;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T1B;enum Cyc_Absyn_Size_of _T1C;intptr_t _T1D;intptr_t _T1E;intptr_t _T1F;void*_T20;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T21=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3;_T4= _T21->f2;_T20= (void*)_T4;}_T5= (void*)_T20;if(_T5==0)goto _TL2FF;{void*def=_T20;_T6= 
# 2926
Cyc_Absynpp_is_char_ptr(def);return _T6;}_TL2FF: goto _LL5;case 4: _T7= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T21=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T8= _T21->f1;_T20= _T8.elt_type;}{void*elt_typ=_T20;
# 2928
_TL301: _T9= (intptr_t)1;if(_T9)goto _TL302;else{goto _TL303;}
_TL302:{void*_T21;_TA= elt_typ;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 1: _TD= elt_typ;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T22=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TD;_TE= _T22->f2;_T21= (void*)_TE;}_TF= (void*)_T21;if(_TF==0)goto _TL305;{void*t=_T21;
# 2931
elt_typ= t;goto _TL301;}_TL305: goto _LLE;case 8: _T10= elt_typ;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T22=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T10;_T11= _T22->f4;_T21= (void*)_T11;}_T12= (void*)_T21;if(_T12==0)goto _TL307;{void*t=_T21;
# 2934
elt_typ= t;goto _TL301;}_TL307: goto _LLE;case 0: _T13= elt_typ;_T14= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T15= _T14->f1;_T16= (int*)_T15;_T17= *_T16;if(_T17!=1)goto _TL309;_T18= elt_typ;_T19= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T1A= _T19->f1;_T1B= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1A;_T1C= _T1B->f2;if(_T1C!=Cyc_Absyn_Char_sz)goto _TL30B;_T1D= (intptr_t)1;
# 2938
return _T1D;_TL30B: goto _LLE;_TL309: goto _LLE;default: _LLE: _T1E= (intptr_t)0;
# 2941
return _T1E;};}goto _TL301;_TL303:;}default: _LL5: _T1F= (intptr_t)0;
# 2944
return _T1F;};}
# 2948
struct Cyc_PP_Doc*Cyc_Absynpp_tqtd2doc(struct Cyc_Absyn_Tqual tq,void*typ,struct Cyc_Core_Opt*dopt){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;struct Cyc_PP_Doc*_T2;struct _fat_ptr _T3;intptr_t _T4;struct Cyc_PP_Doc*_T5;struct Cyc_Core_Opt*_T6;void*_T7;struct Cyc_List_List*_T8;struct _fat_ptr _T9;struct _RegionHandle _TA=_new_region(0U,"temp");struct _RegionHandle*temp=& _TA;_push_region(temp);{
# 2951
struct _tuple13 _TB=Cyc_Absynpp_to_tms(temp,tq,typ);struct Cyc_List_List*_TC;void*_TD;struct Cyc_Absyn_Tqual _TE;_TE= _TB.f0;_TD= _TB.f1;_TC= _TB.f2;{struct Cyc_Absyn_Tqual tq=_TE;void*t=_TD;struct Cyc_List_List*tms=_TC;
tms= Cyc_List_imp_rev(tms);
if(tms!=0)goto _TL30D;if(dopt!=0)goto _TL30D;{struct Cyc_PP_Doc*_TF[2];
({__typeof__(Cyc_Absynpp_tqual2doc(tq))_T10=Cyc_Absynpp_tqual2doc(tq);_TF[0]= _T10;});({__typeof__(Cyc_Absynpp_ntyp2doc(t))_T10=Cyc_Absynpp_ntyp2doc(t);_TF[1]= _T10;});_T1= _tag_fat(_TF,sizeof(struct Cyc_PP_Doc*),2);_T0= Cyc_PP_cat(_T1);}{struct Cyc_PP_Doc*_TF=_T0;_npop_handler(0);return _TF;}_TL30D:{struct Cyc_PP_Doc*_TF[4];
({__typeof__(Cyc_Absynpp_tqual2doc(tq))_T10=Cyc_Absynpp_tqual2doc(tq);_TF[0]= _T10;});({__typeof__(Cyc_Absynpp_ntyp2doc(t))_T10=Cyc_Absynpp_ntyp2doc(t);_TF[1]= _T10;});_T3= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3))_T10=Cyc_PP_text(_T3);_TF[2]= _T10;});_T4= 
Cyc_Absynpp_is_char_ptr(typ);if(dopt!=0)goto _TL30F;_T5= Cyc_PP_nil_doc();goto _TL310;_TL30F: _T6= dopt;_T7= _T6->v;_T5= (struct Cyc_PP_Doc*)_T7;_TL310: _T8= tms;({__typeof__(Cyc_Absynpp_dtms2doc(_T4,_T5,_T8))_T10=Cyc_Absynpp_dtms2doc(_T4,_T5,_T8);_TF[3]= _T10;});_T9= _tag_fat(_TF,sizeof(struct Cyc_PP_Doc*),4);_T2= Cyc_PP_cat(_T9);}{struct Cyc_PP_Doc*_TF=_T2;_npop_handler(0);return _TF;}}}_pop_region();}
# 2959
struct Cyc_PP_Doc*Cyc_Absynpp_aggrfield2doc(struct Cyc_Absyn_Aggrfield*f){struct Cyc_Absyn_Aggrfield*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_PP_Doc*_T2;struct Cyc_Absyn_Exp*_T3;uintptr_t _T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_PP_Doc*_T8;struct Cyc_Absyn_Exp*_T9;uintptr_t _TA;struct Cyc_PP_Doc*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;enum Cyc_Flags_C_Compilers _TE;struct Cyc_PP_Doc*_TF;struct Cyc_Absyn_Aggrfield*_T10;struct Cyc_Absyn_Tqual _T11;struct Cyc_Absyn_Aggrfield*_T12;void*_T13;struct Cyc_Core_Opt*_T14;struct Cyc_Absyn_Aggrfield*_T15;struct _fat_ptr*_T16;struct Cyc_Absyn_Aggrfield*_T17;struct Cyc_List_List*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_PP_Doc*_T1B;struct Cyc_Absyn_Aggrfield*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_Aggrfield*_T1E;struct Cyc_Absyn_Tqual _T1F;struct Cyc_Absyn_Aggrfield*_T20;void*_T21;struct Cyc_Core_Opt*_T22;struct Cyc_Absyn_Aggrfield*_T23;struct _fat_ptr*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;_T0= f;{
struct Cyc_Absyn_Exp*req=_T0->requires_clause;_T1= f;{
struct Cyc_Absyn_Exp*wid=_T1->width;_T3= req;_T4= (uintptr_t)_T3;
if(!_T4)goto _TL311;{struct Cyc_PP_Doc*_T27[2];_T6= _tag_fat("@requires ",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T6))_T28=Cyc_PP_text(_T6);_T27[0]= _T28;});({__typeof__(Cyc_Absynpp_exp2doc(req))_T28=Cyc_Absynpp_exp2doc(req);_T27[1]= _T28;});_T7= _tag_fat(_T27,sizeof(struct Cyc_PP_Doc*),2);_T5= Cyc_PP_cat(_T7);}_T2= _T5;goto _TL312;_TL311: _T2= Cyc_PP_nil_doc();_TL312: {struct Cyc_PP_Doc*requires_doc=_T2;_T9= wid;_TA= (uintptr_t)_T9;
if(!_TA)goto _TL313;{struct Cyc_PP_Doc*_T27[2];_TC= _tag_fat(":",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TC))_T28=Cyc_PP_text(_TC);_T27[0]= _T28;});({__typeof__(Cyc_Absynpp_exp2doc(wid))_T28=Cyc_Absynpp_exp2doc(wid);_T27[1]= _T28;});_TD= _tag_fat(_T27,sizeof(struct Cyc_PP_Doc*),2);_TB= Cyc_PP_cat(_TD);}_T8= _TB;goto _TL314;_TL313: _T8= Cyc_PP_nil_doc();_TL314: {struct Cyc_PP_Doc*width_doc=_T8;_TE= Cyc_Flags_c_compiler;if(_TE!=Cyc_Flags_Gcc_c)goto _TL315;{struct Cyc_PP_Doc*_T27[5];_T10= f;_T11= _T10->tq;_T12= f;_T13= _T12->type;{struct Cyc_Core_Opt*_T28=_cycalloc(sizeof(struct Cyc_Core_Opt));_T15= f;_T16= _T15->name;
# 2967
({__typeof__(Cyc_PP_textptr(_T16))_T29=Cyc_PP_textptr(_T16);_T28->v= _T29;});_T14= (struct Cyc_Core_Opt*)_T28;}({__typeof__(Cyc_Absynpp_tqtd2doc(_T11,_T13,_T14))_T28=Cyc_Absynpp_tqtd2doc(_T11,_T13,_T14);_T27[0]= _T28;});_T27[1]= width_doc;_T17= f;_T18= _T17->attributes;
({__typeof__(Cyc_Absynpp_atts2doc(_T18))_T28=Cyc_Absynpp_atts2doc(_T18);_T27[2]= _T28;});_T27[3]= requires_doc;_T19= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T19))_T28=Cyc_PP_text(_T19);_T27[4]= _T28;});_T1A= _tag_fat(_T27,sizeof(struct Cyc_PP_Doc*),5);_TF= Cyc_PP_cat(_T1A);}
# 2967
return _TF;_TL315:{struct Cyc_PP_Doc*_T27[5];_T1C= f;_T1D= _T1C->attributes;
# 2970
({__typeof__(Cyc_Absynpp_atts2doc(_T1D))_T28=Cyc_Absynpp_atts2doc(_T1D);_T27[0]= _T28;});_T1E= f;_T1F= _T1E->tq;_T20= f;_T21= _T20->type;{struct Cyc_Core_Opt*_T28=_cycalloc(sizeof(struct Cyc_Core_Opt));_T23= f;_T24= _T23->name;({__typeof__(Cyc_PP_textptr(_T24))_T29=Cyc_PP_textptr(_T24);_T28->v= _T29;});_T22= (struct Cyc_Core_Opt*)_T28;}({__typeof__(Cyc_Absynpp_tqtd2doc(_T1F,_T21,_T22))_T28=Cyc_Absynpp_tqtd2doc(_T1F,_T21,_T22);_T27[1]= _T28;});
_T27[2]= width_doc;_T27[3]= requires_doc;_T25= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T25))_T28=Cyc_PP_text(_T25);_T27[4]= _T28;});_T26= _tag_fat(_T27,sizeof(struct Cyc_PP_Doc*),5);_T1B= Cyc_PP_cat(_T26);}
# 2970
return _T1B;;}}}}}void* __attribute__((weak )) Cyc_Absynpp_aggrfield2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_aggrfield2doc((struct Cyc_Absyn_Aggrfield*)a0);}const struct _CycFn Cyc_Absynpp_aggrfield2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_aggrfield2doc__entry,(void(*)(void))Cyc_Absynpp_aggrfield2doc};
# 2975
struct Cyc_PP_Doc*Cyc_Absynpp_aggrfields2doc(struct Cyc_List_List*fields){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_aggrfield2doc__fn;_T1= _tag_fat("",sizeof(char),1U);_T2= fields;_T3= Cyc_PP_ppseql(_T0,_T1,_T2);return _T3;}
# 2977
struct Cyc_PP_Doc*Cyc_Absynpp_datatypefield2doc(struct Cyc_Absyn_Datatypefield*f){struct Cyc_PP_Doc*_T0;struct Cyc_Absyn_Datatypefield*_T1;enum Cyc_Absyn_Scope _T2;struct Cyc_Absyn_Datatypefield*_T3;struct _tuple1*_T4;struct Cyc_Absyn_Datatypefield*_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_Datatypefield*_T7;struct Cyc_List_List*_T8;struct _fat_ptr _T9;{struct Cyc_PP_Doc*_TA[3];_T1= f;_T2= _T1->sc;
({__typeof__(Cyc_Absynpp_scope2doc(_T2))_TB=Cyc_Absynpp_scope2doc(_T2);_TA[0]= _TB;});_T3= f;_T4= _T3->name;({__typeof__(Cyc_Absynpp_typedef_name2doc(_T4))_TB=Cyc_Absynpp_typedef_name2doc(_T4);_TA[1]= _TB;});_T5= f;_T6= _T5->typs;
if(_T6!=0)goto _TL317;({__typeof__(Cyc_PP_nil_doc())_TB=Cyc_PP_nil_doc();_TA[2]= _TB;});goto _TL318;_TL317: _T7= f;_T8= _T7->typs;({__typeof__(Cyc_Absynpp_args2doc(_T8))_TB=Cyc_Absynpp_args2doc(_T8);_TA[2]= _TB;});_TL318: _T9= _tag_fat(_TA,sizeof(struct Cyc_PP_Doc*),3);_T0= Cyc_PP_cat(_T9);}
# 2978
return _T0;}void* __attribute__((weak )) Cyc_Absynpp_datatypefield2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_datatypefield2doc((struct Cyc_Absyn_Datatypefield*)a0);}const struct _CycFn Cyc_Absynpp_datatypefield2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_datatypefield2doc__entry,(void(*)(void))Cyc_Absynpp_datatypefield2doc};
# 2982
struct Cyc_PP_Doc*Cyc_Absynpp_datatypefields2doc(struct Cyc_List_List*fields){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_datatypefield2doc__fn;_T1= 
_tag_fat(",",sizeof(char),2U);_T2= fields;_T3= Cyc_PP_ppseql(_T0,_T1,_T2);return _T3;}
# 2987
void Cyc_Absynpp_decllist2file(struct Cyc_List_List*tdl,struct Cyc___cycFILE*f){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;struct Cyc_PP_Doc*_T3;struct Cyc___cycFILE*_T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_List_List*_T8;
_TL31C: if(tdl!=0)goto _TL31A;else{goto _TL31B;}
_TL31A: _T0= tdl;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;_T3= Cyc_Absynpp_decl2doc(_T2);_T4= f;Cyc_PP_file_of_doc(_T3,72,_T4);_T5= f;_T6= 
_tag_fat("\n",sizeof(char),2U);_T7= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5,_T6,_T7);_T8= tdl;
# 2988
tdl= _T8->tl;goto _TL31C;_TL31B:;}
# 2994
struct _fat_ptr Cyc_Absynpp_decllist2string(struct Cyc_List_List*tdl){struct _fat_ptr _T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;_T0= 
_tag_fat("",sizeof(char),1U);_T1= & Cyc_Absynpp_decl2doc__fn;_T2= tdl;_T3= Cyc_List_map(_T1,_T2);_T4= Cyc_PP_seql(_T0,_T3);_T5= Cyc_PP_string_of_doc(_T4,72);return _T5;}
# 2998
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*e){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_exp2doc(e);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_stmt2string(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;intptr_t _T1;intptr_t _T2;struct Cyc_PP_Doc*_T3;struct _fat_ptr _T4;_T0= s;_T1= (intptr_t)0;_T2= (intptr_t)0;_T3= Cyc_Absynpp_stmt2doc(_T0,_T1,0,_T2);_T4= Cyc_PP_string_of_doc(_T3,72);return _T4;}
struct _fat_ptr Cyc_Absynpp_typ2string(void*t){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_typ2doc(t);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*t){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_tvar2doc(t);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_prim2string(enum Cyc_Absyn_Primop p){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_prim2doc(p);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_pat2string(struct Cyc_Absyn_Pat*p){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_pat2doc(p);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_scope2string(enum Cyc_Absyn_Scope s){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_scope2doc(s);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_cnst2string(union Cyc_Absyn_Cnst c){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_cnst2doc(c);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_rgnpo2string(struct Cyc_List_List*po){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= 
Cyc_Absynpp_rgnpo2doc(po);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
# 3009
struct _fat_ptr Cyc_Absynpp_effconstr2string(struct Cyc_List_List*effc){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= 
Cyc_Absynpp_effconstr2doc(effc);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
# 3013
struct _fat_ptr Cyc_Absynpp_typ2cstring(void*t){struct _fat_ptr _T0;
intptr_t old_qvar_to_Cids=Cyc_Absynpp_qvar_to_Cids;
intptr_t old_add_cyc_prefix=Cyc_Absynpp_add_cyc_prefix;
# 3017
Cyc_Absynpp_qvar_to_Cids= (intptr_t)1;
Cyc_Absynpp_add_cyc_prefix= (intptr_t)0;{
struct _fat_ptr s=Cyc_Absynpp_typ2string(t);
Cyc_Absynpp_qvar_to_Cids= old_qvar_to_Cids;
Cyc_Absynpp_add_cyc_prefix= old_add_cyc_prefix;_T0= s;
return _T0;}}
