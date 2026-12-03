#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Not_found[10U];
# 179 "./cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;
# 186
extern unsigned Cyc_Core_unique_qual;
# 199
void Cyc_Core_ufree(void*);
# 216
struct _fat_ptr Cyc_Core_alias_refptr(struct _fat_ptr);struct Cyc_Core_DynamicRegion;struct Cyc_Core_NewDynamicRegion{struct Cyc_Core_DynamicRegion*key;};
# 281
struct Cyc_Core_NewDynamicRegion Cyc_Core__new_rckey(unsigned,const char*,const char*,int);
# 306 "./cyclone/library/std/core.h"
void Cyc_Core_free_rckey(struct Cyc_Core_DynamicRegion*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 60
extern struct Cyc_List_List*Cyc_List_rlist(struct _RegionHandle*,struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 89
extern struct Cyc_List_List*Cyc_List_rmap_c(struct _RegionHandle*,const struct _CycFn*,void*,struct Cyc_List_List*);
# 136
extern void Cyc_List_iter_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 173
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 239
extern void*Cyc_List_nth(struct Cyc_List_List*,int);
# 267
extern struct Cyc_List_List*Cyc_List_zip(struct Cyc_List_List*,struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple0{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple0 Cyc_List_split(struct Cyc_List_List*);
# 314
extern intptr_t Cyc_List_memq(struct Cyc_List_List*,void*);
# 317
extern intptr_t Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 323
extern void*Cyc_List_assoc(struct Cyc_List_List*,void*);
# 366
extern struct Cyc_List_List*Cyc_List_from_array(struct _fat_ptr);
# 378
extern int Cyc_List_list_cmp(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 69
extern struct _fat_ptr Cyc_rstr_sepstr(struct _RegionHandle*,struct Cyc_List_List*,struct _fat_ptr);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;intptr_t is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;intptr_t is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 373
union Cyc_Absyn_AggrInfo Cyc_Absyn_UnknownAggr(enum Cyc_Absyn_AggrKind,struct _tuple1*,struct Cyc_Core_Opt*);
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;uintptr_t loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct{int tag;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple7 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 602
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 637
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 677
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;intptr_t fat_result;intptr_t inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;intptr_t f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;intptr_t f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;intptr_t f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct{int tag;intptr_t f1;struct _fat_ptr f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;intptr_t f3;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct{int tag;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple10{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple10 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple10 f2;struct _tuple10 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple10 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;intptr_t f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;intptr_t f4;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 856
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple1*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct _tuple11{uintptr_t f0;struct Cyc_List_List*f1;};struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct _tuple11*f4;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};extern char Cyc_Absyn_EmptyAnnot[11U];struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct{char*tag;};
# 1044
extern struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct Cyc_Absyn_EmptyAnnot_val;
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
# 1059
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
union Cyc_Absyn_Nmspace Cyc_Absyn_Rel_n(struct Cyc_List_List*);
# 1062
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*,intptr_t);
# 1065
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(uintptr_t);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1068
intptr_t Cyc_Absyn_equal_tqual(struct Cyc_Absyn_Tqual,struct Cyc_Absyn_Tqual);
# 1072
void*Cyc_Absyn_compress(void*);
# 1090
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uchar_type;extern void*Cyc_Absyn_uint_type;
# 1092
extern void*Cyc_Absyn_sint_type;extern void*Cyc_Absyn_slong_type;
# 1095
void*Cyc_Absyn_gen_float_type(unsigned);
# 1099
extern void*Cyc_Absyn_heap_rgn_type;
# 1101
extern void*Cyc_Absyn_al_qual_type;
# 1105
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1107
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_enum_type(struct _tuple1*,struct Cyc_Absyn_Enumdecl*);
# 1123
void*Cyc_Absyn_exn_type (void);
# 1135
void*Cyc_Absyn_bounds_one (void);
# 1149
void*Cyc_Absyn_star_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1153
void*Cyc_Absyn_cstar_type(void*,struct Cyc_Absyn_Tqual);
# 1155
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1157
void*Cyc_Absyn_strct(struct _fat_ptr*);
void*Cyc_Absyn_strctq(struct _tuple1*);
void*Cyc_Absyn_unionq_type(struct _tuple1*);
# 1163
void*Cyc_Absyn_array_type(void*,struct Cyc_Absyn_Tqual,struct Cyc_Absyn_Exp*,void*,uintptr_t);
# 1168
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1185
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,uintptr_t);
# 1193
struct Cyc_Absyn_Exp*Cyc_Absyn_int_exp(enum Cyc_Absyn_Sign,int,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_signed_int_exp(int,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,uintptr_t);
# 1198
struct Cyc_Absyn_Exp*Cyc_Absyn_float_exp(struct _fat_ptr,int,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_string_exp(struct _fat_ptr,uintptr_t);
# 1201
struct Cyc_Absyn_Exp*Cyc_Absyn_var_exp(struct _tuple1*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,uintptr_t);
# 1207
struct Cyc_Absyn_Exp*Cyc_Absyn_prim1_exp(enum Cyc_Absyn_Primop,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_prim2_exp(enum Cyc_Absyn_Primop,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1210
struct Cyc_Absyn_Exp*Cyc_Absyn_add_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_times_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_divide_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1214
struct Cyc_Absyn_Exp*Cyc_Absyn_eq_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_neq_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1224
struct Cyc_Absyn_Exp*Cyc_Absyn_assignop_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_PrimopOpt*,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_assign_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_increment_exp(struct Cyc_Absyn_Exp*,enum Cyc_Absyn_Incrementor,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_conditional_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_and_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1232
struct Cyc_Absyn_Exp*Cyc_Absyn_fncall_exp(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,uintptr_t);
# 1237
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,intptr_t,enum Cyc_Absyn_Coercion,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_address_exp(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,uintptr_t);
# 1242
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrmember_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrarrow_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_subscript_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1247
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_array_exp(struct Cyc_List_List*,uintptr_t);
# 1255
struct Cyc_Absyn_Exp*Cyc_Absyn_unresolvedmem_exp(struct Cyc_Core_Opt*,struct Cyc_List_List*,uintptr_t);
# 1262
struct Cyc_Absyn_Exp*Cyc_Absyn_set_type(struct Cyc_Absyn_Exp*,void*);
# 1265
struct Cyc_Absyn_Stmt*Cyc_Absyn_new_stmt(void*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1270
struct Cyc_Absyn_Stmt*Cyc_Absyn_return_stmt(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_ifthenelse_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1273
struct Cyc_Absyn_Stmt*Cyc_Absyn_break_stmt(uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_continue_stmt(uintptr_t);
# 1278
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_declare_stmt(struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_label_stmt(struct _fat_ptr*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1282
struct Cyc_Absyn_Stmt*Cyc_Absyn_goto_stmt(struct _fat_ptr*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_assign_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1287
struct Cyc_Absyn_Pat*Cyc_Absyn_new_pat(void*,uintptr_t);
# 1291
struct Cyc_Absyn_Decl*Cyc_Absyn_new_decl(void*,uintptr_t);
# 1296
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(uintptr_t,struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
struct Cyc_Absyn_Vardecl*Cyc_Absyn_static_vardecl(struct _tuple1*,void*,struct Cyc_Absyn_Exp*);
# 1318
void*Cyc_Absyn_function_type(struct Cyc_List_List*,void*,struct Cyc_Absyn_Tqual,void*,struct Cyc_List_List*,intptr_t,struct Cyc_Absyn_VarargInfo*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1331
intptr_t Cyc_Absyn_is_lvalue(struct Cyc_Absyn_Exp*);
# 1336
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_field(struct Cyc_List_List*,struct _fat_ptr*);
# 1346
struct _fat_ptr*Cyc_Absyn_fieldname(int);struct _tuple12{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;};
# 1348
struct _tuple12 Cyc_Absyn_aggr_kinded_name(union Cyc_Absyn_AggrInfo);
# 1350
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1359
struct _fat_ptr*Cyc_Absyn_designatorlist_to_fieldname(struct Cyc_List_List*);
# 1362
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);
# 1371
intptr_t Cyc_Absyn_var_may_appear_exp(struct _tuple1*,struct Cyc_Absyn_Exp*);
# 37 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct Cyc_Atts_Weak_att_val;
# 98
struct Cyc_List_List*Cyc_Atts_atts2c(struct Cyc_List_List*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];
# 68 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_rempty(struct _RegionHandle*,const struct _CycFn*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 111
extern void*Cyc_Dict_lookup_other(struct Cyc_Dict_Dict,const struct _CycFn*,void*);
# 120
extern void**Cyc_Dict_lookup_opt(struct Cyc_Dict_Dict,void*);struct Cyc_Set_Set;
# 53 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_rempty(struct _RegionHandle*,const struct _CycFn*);
# 70
extern struct Cyc_Set_Set*Cyc_Set_rinsert(struct _RegionHandle*,struct Cyc_Set_Set*,void*);
# 101
extern intptr_t Cyc_Set_member(struct Cyc_Set_Set*,void*);struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;int num_elmts;};
# 40 "./cyclone/library/std/xarray.h"
extern int Cyc_Xarray_length(struct Cyc_Xarray_Xarray*);
# 42
extern void*Cyc_Xarray_get(struct Cyc_Xarray_Xarray*,int);
# 57
extern struct Cyc_Xarray_Xarray*Cyc_Xarray_rcreate_empty(struct _RegionHandle*);
# 69
extern int Cyc_Xarray_add_ind(struct Cyc_Xarray_Xarray*,void*);
# 121
extern void Cyc_Xarray_reuse(struct Cyc_Xarray_Xarray*);struct _tuple13{unsigned f0;intptr_t f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple13 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 33
extern intptr_t Cyc_Evexp_c_can_eval(struct Cyc_Absyn_Exp*);
# 36 "cyclone/library/compiler/flags.h"
extern intptr_t Cyc_Flags_no_regions;
# 38
extern intptr_t Cyc_Flags_no_reaps;
# 81
extern intptr_t Cyc_Flags_noexpand_r;struct Cyc_Hashtable_Table;
# 55 "./cyclone/library/std/hashtable.h"
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);extern char Cyc_InsertChecks_FatBound[9U];extern char Cyc_InsertChecks_NoCheck[8U];struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_InsertChecks_NullAndFatBound[16U];struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_InsertChecks_NullAndThinBound[17U];struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;};extern char Cyc_InsertChecks_NullOnly[9U];extern char Cyc_InsertChecks_ThinBound[10U];struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;};
# 35 "cyclone/library/compiler/insert_checks.h"
extern struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct Cyc_InsertChecks_NoCheck_val;
# 37
extern struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct Cyc_InsertChecks_NullAndFatBound_val;
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
# 91 "cyclone/library/compiler/kinds.h"
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
# 101
intptr_t Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct{int tag;unsigned f1;};struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct{int tag;int f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct{int tag;void*f1;struct _fat_ptr*f2;int f3;};struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;};struct Cyc_Tcpat_Deref_Tcpat_Access_struct{int tag;void*f1;};struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;unsigned f3;void*f4;};struct Cyc_Tcpat_AggrField_Tcpat_Access_struct{int tag;void*f1;intptr_t f2;struct _fat_ptr*f3;void*f4;};struct _union_PatOrWhere_pattern{int tag;struct Cyc_Absyn_Pat*val;};struct _union_PatOrWhere_where_clause{int tag;struct Cyc_Absyn_Exp*val;};union Cyc_Tcpat_PatOrWhere{struct _union_PatOrWhere_pattern pattern;struct _union_PatOrWhere_where_clause where_clause;};struct Cyc_Tcpat_PathNode{union Cyc_Tcpat_PatOrWhere orig_pat;void*access;};struct Cyc_Tcpat_Rhs{intptr_t used;uintptr_t pat_loc;struct Cyc_Absyn_Stmt*rhs;};struct Cyc_Tcpat_Success_Tcpat_Decision_struct{int tag;struct Cyc_Tcpat_Rhs*f1;};struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;void*f3;};
# 30 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_void_type(void*);
intptr_t Cyc_Tcutil_is_char_type(void*);
# 34
intptr_t Cyc_Tcutil_is_integral_type(void*);
intptr_t Cyc_Tcutil_is_arithmetic_type(void*);
# 41
intptr_t Cyc_Tcutil_is_pointer_type(void*);
intptr_t Cyc_Tcutil_is_array_type(void*);
intptr_t Cyc_Tcutil_is_boxed(void*);
intptr_t Cyc_Tcutil_is_word_size(enum Cyc_Absyn_Size_of);
# 47
intptr_t Cyc_Tcutil_is_fat_ptr(void*);
intptr_t Cyc_Tcutil_is_zeroterm_pointer_type(void*);
# 52
intptr_t Cyc_Tcutil_is_fat_pointer_type(void*);
# 60
void*Cyc_Tcutil_pointer_elt_type(void*);
# 71
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp_constrain(void*,void*,intptr_t);
# 76
intptr_t Cyc_Tcutil_is_fat_pointer_type_elt(void*,void**);
# 78
intptr_t Cyc_Tcutil_is_zero_pointer_type_elt(void*,void**);
# 88
intptr_t Cyc_Tcutil_is_zero(struct Cyc_Absyn_Exp*);
# 96
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(intptr_t,struct Cyc_Absyn_Exp*);
# 100
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
# 129
int Cyc_Tcutil_typecmp(void*,void*);
int Cyc_Tcutil_aggrfield_cmp(struct Cyc_Absyn_Aggrfield*,struct Cyc_Absyn_Aggrfield*);
# 132
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 135
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*,struct Cyc_List_List*,void*);
# 175
struct Cyc_List_List*Cyc_Tcutil_resolve_aggregate_designators(struct _RegionHandle*,uintptr_t,struct Cyc_List_List*,enum Cyc_Absyn_AggrKind,struct Cyc_List_List*);
# 181
intptr_t Cyc_Tcutil_is_zero_ptr_deref(struct Cyc_Absyn_Exp*,void**,intptr_t*,void**);
# 186
intptr_t Cyc_Tcutil_is_noalias_qual(void*,intptr_t);
# 236
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*);
# 247
intptr_t Cyc_Tcutil_force_type2bool(intptr_t,void*);
# 273
void*Cyc_Tcutil_get_pointer_bounds(void*);struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;intptr_t c_fn_ptrs;void*fn_value_type_cache;};struct Cyc_Toc_FallthruInfo{struct _fat_ptr*label;struct Cyc_List_List*binders;};struct Cyc_Toc_Env{struct Cyc_Toc_TocContext*ctxt;struct _fat_ptr**break_lab;struct _fat_ptr**continue_lab;struct Cyc_Toc_FallthruInfo*fallthru_info;intptr_t toplevel;intptr_t*in_lhs;struct _RegionHandle*rgn;};
# 129 "cyclone/library/compiler/toc.h"
void Cyc_Toc_exp_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Exp*);
void Cyc_Toc_stmt_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Stmt*);extern char Cyc_Toc_NewInfo[8U];struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;void*f2;};
# 29 "cyclone/library/compiler/unify.h"
intptr_t Cyc_Unify_unify(void*,void*);
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 41 "cyclone/library/compiler/warn.h"
void Cyc_Warn_warn(uintptr_t,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple1*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Stmt_Warn_Warg_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Warn_Aggrdecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
void Cyc_Warn_warn2(uintptr_t,struct _fat_ptr);
void*Cyc_Warn_vimpos2(struct _fat_ptr);
void*Cyc_Warn_impos2(struct _fat_ptr);
# 84
void*Cyc_Warn_impos_loc2(uintptr_t,struct _fat_ptr);char Cyc_Toc_NewInfo[8U]="NewInfo";
# 70 "cyclone/library/compiler/toc.cyc"
static void*Cyc_Toc_unimp(struct _fat_ptr str){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct _fat_ptr _T1;{struct Cyc_Warn_String_Warn_Warg_struct _T2;_T2.tag= 0;_T2.f1= str;_T0= _T2;}{struct Cyc_Warn_String_Warn_Warg_struct _T2=_T0;void*_T3[1];_T3[0]= & _T2;_T1= _tag_fat(_T3,sizeof(void*),1);Cyc_Warn_impos2(_T1);}}
static void*Cyc_Toc_toc_impos(struct _fat_ptr ap){struct Cyc_Warn_String_Warn_Warg_struct*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned _T3;void**_T4;unsigned _T5;unsigned _T6;unsigned _T7;struct _fat_ptr _T8;unsigned char*_T9;void**_TA;void**_TB;unsigned _TC;int _TD;{struct Cyc_Warn_String_Warn_Warg_struct*_TE=_cycalloc(sizeof(struct Cyc_Warn_String_Warn_Warg_struct));_TE->tag= 0;
({__typeof__(_tag_fat("Toc: ",sizeof(char),6U))_TF=_tag_fat("Toc: ",sizeof(char),6U);_TE->f1= _TF;});_T0= (struct Cyc_Warn_String_Warn_Warg_struct*)_TE;}{void*toc=(void*)_T0;_T2= ap;_T3= 
# 74
_get_fat_size(_T2,sizeof(void*));{unsigned _TE=_T3 + 1U;_T5= _check_times(_TE,sizeof(void*));{void**_TF=_cycalloc(_T5);{unsigned _T10=_TE;unsigned i;i= 0;_TL3: if(i < _T10)goto _TL1;else{goto _TL2;}_TL1: if(i!=0U)goto _TL4;_T6= i;_TF[_T6]= toc;goto _TL5;_TL4: _T7= i;_T8= ap;_T9= _T8.curr;_TA= (void**)_T9;_TB= _check_null(_TA);_TC= i - 1U;_TD= (int)_TC;_TF[_T7]= _TB[_TD];_TL5: i= i + 1;goto _TL3;_TL2:;}_T4= (void**)_TF;}_T1= 
# 73
_tag_fat(_T4,sizeof(void*),_TE);}{struct _fat_ptr args=_T1;
# 76
Cyc_Warn_vimpos2(args);}}}
# 79
static int Cyc_Toc_get_npop(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){struct Cyc_Toc_TocContext*_T0;struct Cyc_Hashtable_Table**_T1;struct Cyc_Hashtable_Table**_T2;struct Cyc_Hashtable_Table*_T3;struct Cyc_Absyn_Stmt*_T4;void*_T5;void*_T6;long _T7;intptr_t _T8;int _T9;_T0= _check_null(ctxt);_T1= _T0->fn_pop_table;_T2= _check_null(_T1);_T3= *_T2;_T4= s;_T5= (void*)_T4;_T6= Cyc_Hashtable_lookup(_T3,_T5);_T7= (long)_T6;_T8= (intptr_t)_T7;_T9= (int)_T8;return _T9;}struct _tuple16{struct _tuple1*f0;struct _tuple1*f1;};
# 82
static int Cyc_Toc_qvar_tag_cmp(struct _tuple16*x,struct _tuple16*y){struct _tuple16*_T0;struct _tuple16 _T1;struct _tuple1*_T2;struct _tuple16*_T3;struct _tuple16 _T4;struct _tuple1*_T5;int _T6;struct _tuple16*_T7;struct _tuple16 _T8;struct _tuple1*_T9;struct _tuple16*_TA;struct _tuple16 _TB;struct _tuple1*_TC;int _TD;_T0= x;_T1= *_T0;_T2= _T1.f0;_T3= y;_T4= *_T3;_T5= _T4.f0;{
int i=Cyc_Absyn_qvar_cmp(_T2,_T5);
if(i==0)goto _TL6;_T6= i;
return _T6;_TL6: _T7= x;_T8= *_T7;_T9= _T8.f1;_TA= y;_TB= *_TA;_TC= _TB.f1;_TD= 
Cyc_Absyn_qvar_cmp(_T9,_TC);return _TD;}}extern int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);int  __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Absyn_qvar_cmp((struct _tuple1*)a0,(struct _tuple1*)a1);}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};static int Cyc_Toc_qvar_tag_cmp(struct _tuple16*,struct _tuple16*);static int Cyc_Toc_qvar_tag_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Toc_qvar_tag_cmp((struct _tuple16*)a0,(struct _tuple16*)a1);}static const struct _CycFn Cyc_Toc_qvar_tag_cmp__fn={(void(*)(void))Cyc_Toc_qvar_tag_cmp__entry,(void(*)(void))Cyc_Toc_qvar_tag_cmp};
# 90
static struct Cyc_Toc_TocState*Cyc_Toc_empty_toc_state(struct _RegionHandle*d){struct Cyc_Toc_TocState*_T0;struct _RegionHandle*_T1;struct Cyc_List_List**_T2;struct _RegionHandle*_T3;struct Cyc_List_List**_T4;struct _RegionHandle*_T5;struct Cyc_Dict_Dict*_T6;struct _RegionHandle*_T7;struct _RegionHandle*_T8;const struct _CycFn*_T9;struct Cyc_List_List**_TA;struct _RegionHandle*_TB;struct Cyc_Set_Set**_TC;struct _RegionHandle*_TD;struct _RegionHandle*_TE;const struct _CycFn*_TF;struct Cyc_Dict_Dict*_T10;struct _RegionHandle*_T11;struct _RegionHandle*_T12;const struct _CycFn*_T13;struct Cyc_Dict_Dict*_T14;struct _RegionHandle*_T15;struct _RegionHandle*_T16;const struct _CycFn*_T17;_T1= d;{struct Cyc_Toc_TocState*_T18=_region_malloc(_T1,0U,sizeof(struct Cyc_Toc_TocState));_T3= d;{struct Cyc_List_List**_T19=_region_malloc(_T3,0U,sizeof(struct Cyc_List_List*));
*_T19= 0;_T2= (struct Cyc_List_List**)_T19;}_T18->tuple_types= _T2;_T5= d;{struct Cyc_List_List**_T19=_region_malloc(_T5,0U,sizeof(struct Cyc_List_List*));
*_T19= 0;_T4= (struct Cyc_List_List**)_T19;}_T18->anon_aggr_types= _T4;_T7= d;{struct Cyc_Dict_Dict*_T19=_region_malloc(_T7,0U,sizeof(struct Cyc_Dict_Dict));_T8= d;_T9= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_rempty(_T8,_T9))_T1A=Cyc_Dict_rempty(_T8,_T9);*_T19= _T1A;});_T6= (struct Cyc_Dict_Dict*)_T19;}_T18->aggrs_so_far= _T6;_TB= d;{struct Cyc_List_List**_T19=_region_malloc(_TB,0U,sizeof(struct Cyc_List_List*));
*_T19= 0;_TA= (struct Cyc_List_List**)_T19;}_T18->abs_struct_types= _TA;_TD= d;{struct Cyc_Set_Set**_T19=_region_malloc(_TD,0U,sizeof(struct Cyc_Set_Set*));_TE= d;_TF= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Set_rempty(_TE,_TF))_T1A=Cyc_Set_rempty(_TE,_TF);*_T19= _T1A;});_TC= (struct Cyc_Set_Set**)_T19;}_T18->datatypes_so_far= _TC;_T11= d;{struct Cyc_Dict_Dict*_T19=_region_malloc(_T11,0U,sizeof(struct Cyc_Dict_Dict));_T12= d;_T13= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_rempty(_T12,_T13))_T1A=Cyc_Dict_rempty(_T12,_T13);*_T19= _T1A;});_T10= (struct Cyc_Dict_Dict*)_T19;}_T18->xdatatypes_so_far= _T10;_T15= d;{struct Cyc_Dict_Dict*_T19=_region_malloc(_T15,0U,sizeof(struct Cyc_Dict_Dict));_T16= d;_T17= & Cyc_Toc_qvar_tag_cmp__fn;
({__typeof__(Cyc_Dict_rempty(_T16,_T17))_T1A=Cyc_Dict_rempty(_T16,_T17);*_T19= _T1A;});_T14= (struct Cyc_Dict_Dict*)_T19;}_T18->qvar_tags= _T14;
({__typeof__(Cyc_Xarray_rcreate_empty(d))_T19=Cyc_Xarray_rcreate_empty(d);_T18->temp_labels= _T19;});_T0= (struct Cyc_Toc_TocState*)_T18;}
# 91
return _T0;}struct _tuple17{struct Cyc_Toc_TocState*f0;void*f1;};
# 105
static void*Cyc_Toc_use_toc_state(struct Cyc_Toc_TocContext*ctxt,void*arg,const struct _CycFn*f){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Toc_TocStateWrap*_T2;struct Cyc_Core_DynamicRegion*_T3;struct _fat_ptr _T4;struct Cyc_Toc_TocStateWrap*_T5;struct Cyc_Toc_TocStateWrap _T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Toc_TocContext*_T8;struct _fat_ptr _T9;unsigned char*_TA;unsigned char*_TB;struct Cyc_Core_DynamicRegion*_TC;struct _tuple17 _TD;void*_TE;void(*_TF)(void);void*(*_T10)(const struct _CycFn*self,void*,void*);struct _RegionHandle*_T11;void*_T12;struct _tuple17*_T13;void*_T14;struct _fat_ptr _T15;unsigned char*_T16;struct Cyc_Core_DynamicRegion*_T17;void*_T18;
# 107
struct Cyc_Toc_TocStateWrap*ts=0;{
struct Cyc_Toc_TocStateWrap*_T19=ts;_T0= ctxt;{struct Cyc_Toc_TocStateWrap*_T1A=_T0->toc_state;ts= _T1A;_T1= ctxt;_T1->toc_state= _T19;}}_T2= 
_check_null(ts);{struct Cyc_Toc_TocStateWrap _T19=*_T2;struct Cyc_Toc_TocState*_T1A;struct Cyc_Core_DynamicRegion*_T1B;_T1B= _T19.dyn;_T1A= _T19.state;{struct Cyc_Core_DynamicRegion*dyn=_T1B;struct Cyc_Toc_TocState*s=_T1A;_T3= dyn;_T4= 
_tag_fat(_T3,sizeof(struct Cyc_Core_DynamicRegion),1U);{struct _fat_ptr dyn2=Cyc_Core_alias_refptr(_T4);_T5= ts;{struct Cyc_Toc_TocStateWrap _T1C;
_T1C.dyn= dyn;_T1C.state= s;_T6= _T1C;}*_T5= _T6;_T7= ctxt;{
struct Cyc_Toc_TocStateWrap*_T1C=_T7->toc_state;struct Cyc_Toc_TocStateWrap*_T1D=ts;_T8= ctxt;_T8->toc_state= _T1D;ts= _T1C;}{
void*res;_T9= _check_fat_at_base(dyn2);_TA= _untag_fat_ptr_check_bound(_T9,sizeof(struct Cyc_Core_DynamicRegion),1U);_TB= _check_null(_TA);_TC= (struct Cyc_Core_DynamicRegion*)_TB;{struct _RegionHandle*h=& _TC->h;{struct _tuple17 _T1C;
# 116
_T1C.f0= s;_T1C.f1= arg;_TD= _T1C;}{struct _tuple17 env=_TD;{const struct _CycFn*_T1C=f;_TF= _T1C->call;_T10= (void*(*)(const struct _CycFn*self,void*,void*))_TF;_T11= h;_T12= (void*)_T11;_T13= & env;_T14= (void*)_T13;_TE= _T10(_T1C,_T12,_T14);}
res= _TE;}}_T15= _check_fat_at_base(dyn2);_T16= _untag_fat_ptr(_T15,sizeof(struct Cyc_Core_DynamicRegion),1U);_T17= (struct Cyc_Core_DynamicRegion*)_T16;
# 120
Cyc_Core_free_rckey(_T17);_T18= res;
return _T18;}}}}}struct _tuple18{struct _tuple1*f0;const struct _CycFn*f1;};struct _tuple19{struct Cyc_Toc_TocState*f0;struct _tuple18*f1;};struct _tuple20{struct Cyc_Absyn_Aggrdecl*f0;void*f1;};
# 124
static void*Cyc_Toc_aggrdecl_type_body(struct _RegionHandle*d,struct _tuple19*env){struct _tuple19*_T0;struct _tuple18*_T1;struct Cyc_Toc_TocState*_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;struct _tuple1*_T5;void*_T6;void**_T7;void*_T8;void*_T9;void(*_TA)(void);void*(*_TB)(const struct _CycFn*self,void*);struct _tuple1*_TC;void*_TD;struct _tuple20**_TE;struct _tuple20*_TF;struct _tuple20 _T10;_T0= env;{
# 127
struct _tuple19 _T11=*_T0;const struct _CycFn*_T12;struct _tuple1*_T13;struct Cyc_Toc_TocState*_T14;_T14= _T11.f0;_T1= _T11.f1;{struct _tuple18 _T15=*_T1;_T13= _T15.f0;_T12= _T15.f1;}{struct Cyc_Toc_TocState*s=_T14;struct _tuple1*q=_T13;const struct _CycFn*type_maker=_T12;_T2= s;_T3= _T2->aggrs_so_far;_T4= *_T3;_T5= q;_T6= (void*)_T5;_T7= Cyc_Dict_lookup_opt(_T4,_T6);{
struct _tuple20**v=(struct _tuple20**)_T7;
if(v!=0)goto _TL8;{const struct _CycFn*_T15=type_maker;_TA= _T15->call;_TB= (void*(*)(const struct _CycFn*self,void*))_TA;_TC= q;_TD= (void*)_TC;_T9= _TB(_T15,_TD);}_T8= _T9;goto _TL9;_TL8: _TE= v;_TF= *_TE;_T10= *_TF;_T8= _T10.f1;_TL9: return _T8;}}}}static void*Cyc_Toc_aggrdecl_type_body(struct _RegionHandle*,struct _tuple19*);static void*Cyc_Toc_aggrdecl_type_body__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Toc_aggrdecl_type_body((struct _RegionHandle*)a0,(struct _tuple19*)a1);}static const struct _CycFn Cyc_Toc_aggrdecl_type_body__fn={(void(*)(void))Cyc_Toc_aggrdecl_type_body__entry,(void(*)(void))Cyc_Toc_aggrdecl_type_body};
# 132
static void*Cyc_Toc_aggrdecl_type(struct Cyc_Toc_TocContext*ctxt,struct _tuple1*q,const struct _CycFn*type_maker){struct _tuple18 _T0;struct Cyc_Toc_TocContext*_T1;struct _tuple18*_T2;void*_T3;const struct _CycFn*_T4;void*_T5;{struct _tuple18 _T6;
_T6.f0= q;_T6.f1= type_maker;_T0= _T6;}{struct _tuple18 env=_T0;_T1= ctxt;_T2= & env;_T3= (void*)_T2;_T4= & Cyc_Toc_aggrdecl_type_body__fn;_T5= 
Cyc_Toc_use_toc_state(_T1,_T3,_T4);return _T5;}}struct _tuple21{struct _fat_ptr*f0;struct _fat_ptr*f1;void*f2;};
# 139
static void*Cyc_Toc_tagged_union_field_struct(struct Cyc_Toc_TocContext*ctxt,void*t,struct _fat_ptr*f){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T8;union Cyc_Absyn_AggrInfo _T9;struct _union_AggrInfo_KnownAggr _TA;unsigned _TB;void*_TC;union Cyc_Absyn_AggrInfo _TD;struct _union_AggrInfo_KnownAggr _TE;struct Cyc_Absyn_Aggrdecl**_TF;struct Cyc_Absyn_Aggrdecl*_T10;void*_T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_UnknownAggr _T13;struct _tuple3 _T14;struct _tuple1*_T15;struct Cyc_Toc_TocContext*_T16;struct Cyc_List_List*_T17;void*_T18;int _T19;int _T1A;void*_T1B;struct Cyc_List_List*_T1C;struct _fat_ptr _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct _fat_ptr*_T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct _fat_ptr*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct _fat_ptr*_T24;struct Cyc_Toc_TocContext*_T25;struct Cyc_List_List*_T26;struct _tuple21*_T27;struct Cyc_Toc_TocContext*_T28;void*_T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct _fat_ptr _T2B;
void*_T2C=Cyc_Absyn_compress(t);struct _tuple1*_T2D;struct Cyc_Absyn_Aggrdecl*_T2E;_T0= (int*)_T2C;_T1= *_T0;if(_T1!=0)goto _TLA;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=24)goto _TLC;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T7= _T6->f1;_T8= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7;_T9= _T8->f1;_TA= _T9.KnownAggr;_TB= _TA.tag;if(_TB!=2)goto _TLE;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_TC= _T2F->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T30=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TC;_TD= _T30->f1;_TE= _TD.KnownAggr;_TF= _TE.val;{struct Cyc_Absyn_Aggrdecl*_T31=*_TF;_T2E= _T31;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T2E;_T10= ad;_T2D= _T10->name;goto _LL4;}_TLE:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T11= _T2F->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T30=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T11;_T12= _T30->f1;_T13= _T12.UnknownAggr;_T14= _T13.val;_T2D= _T14.f1;}}_LL4:{struct _tuple1*name=_T2D;struct _fat_ptr*_T2F;_T15= name;{struct _tuple1 _T30=*_T15;_T2F= _T30.f1;}{struct _fat_ptr*n=_T2F;_T16= 
# 145
_check_null(ctxt);{struct Cyc_List_List*c=_T16->tagged_union_cache;_TL13: if(c!=0)goto _TL11;else{goto _TL12;}
_TL11: _T17= c;_T18= _T17->hd;{struct _tuple21*_T30=(struct _tuple21*)_T18;void*_T31;struct _fat_ptr*_T32;struct _fat_ptr*_T33;{struct _tuple21 _T34=*_T30;_T33= _T34.f0;_T32= _T34.f1;_T31= _T34.f2;}{struct _fat_ptr*n2=_T33;struct _fat_ptr*f2=_T32;void*t=_T31;_T19= 
Cyc_strptrcmp(n2,n);if(_T19!=0)goto _TL14;_T1A= Cyc_strptrcmp(f,f2);if(_T1A!=0)goto _TL14;_T1B= t;
return _T1B;_TL14:;}}_T1C= c;
# 145
c= _T1C->tl;goto _TL13;_TL12:;}{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T1F= n;
# 150
_T30.f1= *_T1F;_T1E= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T1E;{struct Cyc_String_pa_PrintArg_struct _T31;_T31.tag= 0;_T21= f;_T31.f1= *_T21;_T20= _T31;}{struct Cyc_String_pa_PrintArg_struct _T31=_T20;void*_T32[2];_T32[0]= & _T30;_T32[1]= & _T31;_T22= _tag_fat("_union_%s_%s",sizeof(char),13U);_T23= _tag_fat(_T32,sizeof(void*),2);_T1D= Cyc_aprintf(_T22,_T23);}}{struct _fat_ptr str=_T1D;{struct _fat_ptr*_T30=_cycalloc(sizeof(struct _fat_ptr));
*_T30= str;_T24= (struct _fat_ptr*)_T30;}t= Cyc_Absyn_strct(_T24);_T25= ctxt;{struct Cyc_List_List*_T30=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple21*_T31=_cycalloc(sizeof(struct _tuple21));
_T31->f0= n;_T31->f1= f;_T31->f2= t;_T27= (struct _tuple21*)_T31;}_T30->hd= _T27;_T28= ctxt;_T30->tl= _T28->tagged_union_cache;_T26= (struct Cyc_List_List*)_T30;}_T25->tagged_union_cache= _T26;_T29= t;
return _T29;}}}_TLC: goto _LL5;_TLA: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _T2F;_T2F.tag= 0;
# 155
({__typeof__(_tag_fat("tagged_union_field_struct",sizeof(char),26U))_T30=_tag_fat("tagged_union_field_struct",sizeof(char),26U);_T2F.f1= _T30;});_T2A= _T2F;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F=_T2A;void*_T30[1];_T30[0]= & _T2F;_T2B= _tag_fat(_T30,sizeof(void*),1);Cyc_Toc_toc_impos(_T2B);};}static char _TmpG0[5U]="curr";
# 167
static struct _fat_ptr Cyc_Toc_curr_string={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 5U};static struct _fat_ptr*Cyc_Toc_curr_sp=(struct _fat_ptr*)& Cyc_Toc_curr_string;static char _TmpG1[4U]="tag";
static struct _fat_ptr Cyc_Toc_tag_string={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 4U};static struct _fat_ptr*Cyc_Toc_tag_sp=(struct _fat_ptr*)& Cyc_Toc_tag_string;static char _TmpG2[4U]="val";
static struct _fat_ptr Cyc_Toc_val_string={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 4U};static struct _fat_ptr*Cyc_Toc_val_sp=(struct _fat_ptr*)& Cyc_Toc_val_string;static char _TmpG3[14U]="_handler_cons";
static struct _fat_ptr Cyc_Toc__handler_cons_string={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 14U};static struct _fat_ptr*Cyc_Toc__handler_cons_sp=(struct _fat_ptr*)& Cyc_Toc__handler_cons_string;static char _TmpG4[8U]="handler";
static struct _fat_ptr Cyc_Toc_handler_string={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 8U};static struct _fat_ptr*Cyc_Toc_handler_sp=(struct _fat_ptr*)& Cyc_Toc_handler_string;static char _TmpG5[14U]="_RegionHandle";
static struct _fat_ptr Cyc_Toc__RegionHandle_string={(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 14U};static struct _fat_ptr*Cyc_Toc__RegionHandle_sp=(struct _fat_ptr*)& Cyc_Toc__RegionHandle_string;static char _TmpG6[7U]="_CycFn";
static struct _fat_ptr Cyc_Toc__CycFn_string={(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 7U};static struct _fat_ptr*Cyc_Toc__CycFn_sp=(struct _fat_ptr*)& Cyc_Toc__CycFn_string;static char _TmpG7[5U]="call";
static struct _fat_ptr Cyc_Toc_call_string={(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 5U};static struct _fat_ptr*Cyc_Toc_call_sp=(struct _fat_ptr*)& Cyc_Toc_call_string;static char _TmpG8[5U]="code";
static struct _fat_ptr Cyc_Toc_code_string={(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 5U};static struct _fat_ptr*Cyc_Toc_code_sp=(struct _fat_ptr*)& Cyc_Toc_code_string;static char _TmpG9[5U]="self";
static struct _fat_ptr Cyc_Toc_self_string={(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 5U};static struct _fat_ptr*Cyc_Toc_self_sp=(struct _fat_ptr*)& Cyc_Toc_self_string;static char _TmpGA[5U]="exit";
static struct _fat_ptr Cyc_Toc_exit_string={(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 5U};static struct _fat_ptr*Cyc_Toc_exit_sp=(struct _fat_ptr*)& Cyc_Toc_exit_string;static char _TmpGB[4U]="ret";
static struct _fat_ptr Cyc_Toc_ret_string={(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 4U};static struct _fat_ptr*Cyc_Toc_ret_sp=(struct _fat_ptr*)& Cyc_Toc_ret_string;static char _TmpGC[7U]="_throw";
# 192 "cyclone/library/compiler/toc.cyc"
static struct _fat_ptr Cyc_Toc__throw_str={(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 7U};static struct _tuple1 Cyc_Toc__throw_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__throw_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__throw_bnd={0,& Cyc_Toc__throw_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__throw_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__throw_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__throw_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__throw_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__throw_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__throw_ev;static char _TmpGD[7U]="setjmp";
static struct _fat_ptr Cyc_Toc_setjmp_str={(unsigned char*)_TmpGD,(unsigned char*)_TmpGD,(unsigned char*)_TmpGD + 7U};static struct _tuple1 Cyc_Toc_setjmp_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc_setjmp_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc_setjmp_bnd={0,& Cyc_Toc_setjmp_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc_setjmp_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc_setjmp_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc_setjmp_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc_setjmp_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc_setjmp_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc_setjmp_ev;static char _TmpGE[14U]="_push_handler";
static struct _fat_ptr Cyc_Toc__push_handler_str={(unsigned char*)_TmpGE,(unsigned char*)_TmpGE,(unsigned char*)_TmpGE + 14U};static struct _tuple1 Cyc_Toc__push_handler_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__push_handler_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__push_handler_bnd={0,& Cyc_Toc__push_handler_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__push_handler_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__push_handler_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__push_handler_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__push_handler_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__push_handler_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__push_handler_ev;static char _TmpGF[13U]="_pop_handler";
static struct _fat_ptr Cyc_Toc__pop_handler_str={(unsigned char*)_TmpGF,(unsigned char*)_TmpGF,(unsigned char*)_TmpGF + 13U};static struct _tuple1 Cyc_Toc__pop_handler_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__pop_handler_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__pop_handler_bnd={0,& Cyc_Toc__pop_handler_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__pop_handler_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__pop_handler_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__pop_handler_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__pop_handler_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__pop_handler_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__pop_handler_ev;static char _TmpG10[12U]="_exn_thrown";
static struct _fat_ptr Cyc_Toc__exn_thrown_str={(unsigned char*)_TmpG10,(unsigned char*)_TmpG10,(unsigned char*)_TmpG10 + 12U};static struct _tuple1 Cyc_Toc__exn_thrown_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__exn_thrown_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__exn_thrown_bnd={0,& Cyc_Toc__exn_thrown_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__exn_thrown_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__exn_thrown_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__exn_thrown_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__exn_thrown_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__exn_thrown_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__exn_thrown_ev;static char _TmpG11[14U]="_npop_handler";
static struct _fat_ptr Cyc_Toc__npop_handler_str={(unsigned char*)_TmpG11,(unsigned char*)_TmpG11,(unsigned char*)_TmpG11 + 14U};static struct _tuple1 Cyc_Toc__npop_handler_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__npop_handler_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__npop_handler_bnd={0,& Cyc_Toc__npop_handler_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__npop_handler_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__npop_handler_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__npop_handler_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__npop_handler_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__npop_handler_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__npop_handler_ev;static char _TmpG12[9U]="_cyc_try";
static struct _fat_ptr Cyc_Toc__cyc_try_str={(unsigned char*)_TmpG12,(unsigned char*)_TmpG12,(unsigned char*)_TmpG12 + 9U};static struct _tuple1 Cyc_Toc__cyc_try_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cyc_try_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cyc_try_bnd={0,& Cyc_Toc__cyc_try_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cyc_try_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cyc_try_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cyc_try_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cyc_try_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cyc_try_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cyc_try_ev;static char _TmpG13[12U]="_check_null";
static struct _fat_ptr Cyc_Toc__check_null_str={(unsigned char*)_TmpG13,(unsigned char*)_TmpG13,(unsigned char*)_TmpG13 + 12U};static struct _tuple1 Cyc_Toc__check_null_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_null_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_null_bnd={0,& Cyc_Toc__check_null_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_null_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_null_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_null_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_null_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_null_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_null_ev;static char _TmpG14[28U]="_check_known_subscript_null";
static struct _fat_ptr Cyc_Toc__check_known_subscript_null_str={(unsigned char*)_TmpG14,(unsigned char*)_TmpG14,(unsigned char*)_TmpG14 + 28U};static struct _tuple1 Cyc_Toc__check_known_subscript_null_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_known_subscript_null_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_known_subscript_null_bnd={0,& Cyc_Toc__check_known_subscript_null_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_known_subscript_null_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_known_subscript_null_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_known_subscript_null_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_known_subscript_null_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_known_subscript_null_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_known_subscript_null_ev;static char _TmpG15[31U]="_check_known_subscript_notnull";
static struct _fat_ptr Cyc_Toc__check_known_subscript_notnull_str={(unsigned char*)_TmpG15,(unsigned char*)_TmpG15,(unsigned char*)_TmpG15 + 31U};static struct _tuple1 Cyc_Toc__check_known_subscript_notnull_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_known_subscript_notnull_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_known_subscript_notnull_bnd={0,& Cyc_Toc__check_known_subscript_notnull_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_known_subscript_notnull_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_known_subscript_notnull_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_known_subscript_notnull_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_known_subscript_notnull_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_known_subscript_notnull_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_known_subscript_notnull_ev;static char _TmpG16[21U]="_check_fat_subscript";
static struct _fat_ptr Cyc_Toc__check_fat_subscript_str={(unsigned char*)_TmpG16,(unsigned char*)_TmpG16,(unsigned char*)_TmpG16 + 21U};static struct _tuple1 Cyc_Toc__check_fat_subscript_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_fat_subscript_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_fat_subscript_bnd={0,& Cyc_Toc__check_fat_subscript_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_fat_subscript_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_fat_subscript_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_fat_subscript_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_fat_subscript_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_fat_subscript_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_fat_subscript_ev;static char _TmpG17[9U]="_fat_ptr";
static struct _fat_ptr Cyc_Toc__fat_ptr_str={(unsigned char*)_TmpG17,(unsigned char*)_TmpG17,(unsigned char*)_TmpG17 + 9U};static struct _tuple1 Cyc_Toc__fat_ptr_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_bnd={0,& Cyc_Toc__fat_ptr_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_ev;static char _TmpG18[9U]="_tag_fat";
static struct _fat_ptr Cyc_Toc__tag_fat_str={(unsigned char*)_TmpG18,(unsigned char*)_TmpG18,(unsigned char*)_TmpG18 + 9U};static struct _tuple1 Cyc_Toc__tag_fat_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__tag_fat_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__tag_fat_bnd={0,& Cyc_Toc__tag_fat_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__tag_fat_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__tag_fat_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__tag_fat_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__tag_fat_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__tag_fat_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__tag_fat_ev;static char _TmpG19[27U]="_untag_fat_ptr_check_bound";
static struct _fat_ptr Cyc_Toc__untag_fat_ptr_check_bound_str={(unsigned char*)_TmpG19,(unsigned char*)_TmpG19,(unsigned char*)_TmpG19 + 27U};static struct _tuple1 Cyc_Toc__untag_fat_ptr_check_bound_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__untag_fat_ptr_check_bound_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__untag_fat_ptr_check_bound_bnd={0,& Cyc_Toc__untag_fat_ptr_check_bound_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__untag_fat_ptr_check_bound_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__untag_fat_ptr_check_bound_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__untag_fat_ptr_check_bound_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__untag_fat_ptr_check_bound_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__untag_fat_ptr_check_bound_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__untag_fat_ptr_check_bound_ev;static char _TmpG1A[15U]="_untag_fat_ptr";
static struct _fat_ptr Cyc_Toc__untag_fat_ptr_str={(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A + 15U};static struct _tuple1 Cyc_Toc__untag_fat_ptr_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__untag_fat_ptr_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__untag_fat_ptr_bnd={0,& Cyc_Toc__untag_fat_ptr_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__untag_fat_ptr_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__untag_fat_ptr_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__untag_fat_ptr_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__untag_fat_ptr_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__untag_fat_ptr_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__untag_fat_ptr_ev;static char _TmpG1B[19U]="_check_fat_at_base";
static struct _fat_ptr Cyc_Toc__check_fat_at_base_str={(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B + 19U};static struct _tuple1 Cyc_Toc__check_fat_at_base_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_fat_at_base_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_fat_at_base_bnd={0,& Cyc_Toc__check_fat_at_base_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_fat_at_base_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_fat_at_base_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_fat_at_base_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_fat_at_base_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_fat_at_base_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_fat_at_base_ev;static char _TmpG1C[14U]="_get_fat_size";
static struct _fat_ptr Cyc_Toc__get_fat_size_str={(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C + 14U};static struct _tuple1 Cyc_Toc__get_fat_size_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__get_fat_size_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__get_fat_size_bnd={0,& Cyc_Toc__get_fat_size_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__get_fat_size_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__get_fat_size_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__get_fat_size_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__get_fat_size_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__get_fat_size_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__get_fat_size_ev;static char _TmpG1D[23U]="_fat_ptr_decrease_size";
static struct _fat_ptr Cyc_Toc__fat_ptr_decrease_size_str={(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D + 23U};static struct _tuple1 Cyc_Toc__fat_ptr_decrease_size_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_decrease_size_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_decrease_size_bnd={0,& Cyc_Toc__fat_ptr_decrease_size_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_decrease_size_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_decrease_size_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_decrease_size_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_decrease_size_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_decrease_size_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_decrease_size_ev;static char _TmpG1E[24U]="_get_zero_arr_size_char";
static struct _fat_ptr Cyc_Toc__get_zero_arr_size_char_str={(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E + 24U};static struct _tuple1 Cyc_Toc__get_zero_arr_size_char_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__get_zero_arr_size_char_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__get_zero_arr_size_char_bnd={0,& Cyc_Toc__get_zero_arr_size_char_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__get_zero_arr_size_char_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__get_zero_arr_size_char_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__get_zero_arr_size_char_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__get_zero_arr_size_char_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__get_zero_arr_size_char_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__get_zero_arr_size_char_ev;static char _TmpG1F[25U]="_get_zero_arr_size_other";
static struct _fat_ptr Cyc_Toc__get_zero_arr_size_other_str={(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F + 25U};static struct _tuple1 Cyc_Toc__get_zero_arr_size_other_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__get_zero_arr_size_other_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__get_zero_arr_size_other_bnd={0,& Cyc_Toc__get_zero_arr_size_other_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__get_zero_arr_size_other_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__get_zero_arr_size_other_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__get_zero_arr_size_other_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__get_zero_arr_size_other_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__get_zero_arr_size_other_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__get_zero_arr_size_other_ev;static char _TmpG20[14U]="_fat_ptr_plus";
static struct _fat_ptr Cyc_Toc__fat_ptr_plus_str={(unsigned char*)_TmpG20,(unsigned char*)_TmpG20,(unsigned char*)_TmpG20 + 14U};static struct _tuple1 Cyc_Toc__fat_ptr_plus_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_plus_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_plus_bnd={0,& Cyc_Toc__fat_ptr_plus_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_plus_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_plus_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_plus_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_plus_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_plus_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_plus_ev;static char _TmpG21[20U]="_zero_arr_plus_char";
static struct _fat_ptr Cyc_Toc__zero_arr_plus_char_str={(unsigned char*)_TmpG21,(unsigned char*)_TmpG21,(unsigned char*)_TmpG21 + 20U};static struct _tuple1 Cyc_Toc__zero_arr_plus_char_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_plus_char_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_plus_char_bnd={0,& Cyc_Toc__zero_arr_plus_char_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_plus_char_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_plus_char_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_plus_char_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_plus_char_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_plus_char_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_plus_char_ev;static char _TmpG22[21U]="_zero_arr_plus_other";
static struct _fat_ptr Cyc_Toc__zero_arr_plus_other_str={(unsigned char*)_TmpG22,(unsigned char*)_TmpG22,(unsigned char*)_TmpG22 + 21U};static struct _tuple1 Cyc_Toc__zero_arr_plus_other_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_plus_other_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_plus_other_bnd={0,& Cyc_Toc__zero_arr_plus_other_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_plus_other_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_plus_other_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_plus_other_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_plus_other_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_plus_other_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_plus_other_ev;static char _TmpG23[22U]="_fat_ptr_inplace_plus";
static struct _fat_ptr Cyc_Toc__fat_ptr_inplace_plus_str={(unsigned char*)_TmpG23,(unsigned char*)_TmpG23,(unsigned char*)_TmpG23 + 22U};static struct _tuple1 Cyc_Toc__fat_ptr_inplace_plus_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_inplace_plus_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_inplace_plus_bnd={0,& Cyc_Toc__fat_ptr_inplace_plus_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_inplace_plus_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_inplace_plus_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_inplace_plus_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_inplace_plus_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_inplace_plus_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_inplace_plus_ev;static char _TmpG24[28U]="_zero_arr_inplace_plus_char";
static struct _fat_ptr Cyc_Toc__zero_arr_inplace_plus_char_str={(unsigned char*)_TmpG24,(unsigned char*)_TmpG24,(unsigned char*)_TmpG24 + 28U};static struct _tuple1 Cyc_Toc__zero_arr_inplace_plus_char_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_inplace_plus_char_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_inplace_plus_char_bnd={0,& Cyc_Toc__zero_arr_inplace_plus_char_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_inplace_plus_char_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_inplace_plus_char_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_inplace_plus_char_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_inplace_plus_char_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_inplace_plus_char_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_inplace_plus_char_ev;static char _TmpG25[29U]="_zero_arr_inplace_plus_other";
static struct _fat_ptr Cyc_Toc__zero_arr_inplace_plus_other_str={(unsigned char*)_TmpG25,(unsigned char*)_TmpG25,(unsigned char*)_TmpG25 + 29U};static struct _tuple1 Cyc_Toc__zero_arr_inplace_plus_other_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_inplace_plus_other_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_inplace_plus_other_bnd={0,& Cyc_Toc__zero_arr_inplace_plus_other_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_inplace_plus_other_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_inplace_plus_other_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_inplace_plus_other_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_inplace_plus_other_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_inplace_plus_other_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_inplace_plus_other_ev;static char _TmpG26[27U]="_fat_ptr_inplace_plus_post";
static struct _fat_ptr Cyc_Toc__fat_ptr_inplace_plus_post_str={(unsigned char*)_TmpG26,(unsigned char*)_TmpG26,(unsigned char*)_TmpG26 + 27U};static struct _tuple1 Cyc_Toc__fat_ptr_inplace_plus_post_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_inplace_plus_post_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_inplace_plus_post_bnd={0,& Cyc_Toc__fat_ptr_inplace_plus_post_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_inplace_plus_post_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_inplace_plus_post_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_inplace_plus_post_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_inplace_plus_post_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_inplace_plus_post_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_inplace_plus_post_ev;static char _TmpG27[33U]="_zero_arr_inplace_plus_post_char";
static struct _fat_ptr Cyc_Toc__zero_arr_inplace_plus_post_char_str={(unsigned char*)_TmpG27,(unsigned char*)_TmpG27,(unsigned char*)_TmpG27 + 33U};static struct _tuple1 Cyc_Toc__zero_arr_inplace_plus_post_char_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_inplace_plus_post_char_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_inplace_plus_post_char_bnd={0,& Cyc_Toc__zero_arr_inplace_plus_post_char_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_inplace_plus_post_char_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_inplace_plus_post_char_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_inplace_plus_post_char_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_inplace_plus_post_char_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_inplace_plus_post_char_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_inplace_plus_post_char_ev;static char _TmpG28[34U]="_zero_arr_inplace_plus_post_other";
static struct _fat_ptr Cyc_Toc__zero_arr_inplace_plus_post_other_str={(unsigned char*)_TmpG28,(unsigned char*)_TmpG28,(unsigned char*)_TmpG28 + 34U};static struct _tuple1 Cyc_Toc__zero_arr_inplace_plus_post_other_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_inplace_plus_post_other_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_inplace_plus_post_other_bnd={0,& Cyc_Toc__zero_arr_inplace_plus_post_other_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_inplace_plus_post_other_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_inplace_plus_post_other_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_inplace_plus_post_other_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_inplace_plus_post_other_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_inplace_plus_post_other_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_inplace_plus_post_other_ev;static char _TmpG29[10U]="_cycalloc";
static struct _fat_ptr Cyc_Toc__cycalloc_str={(unsigned char*)_TmpG29,(unsigned char*)_TmpG29,(unsigned char*)_TmpG29 + 10U};static struct _tuple1 Cyc_Toc__cycalloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cycalloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cycalloc_bnd={0,& Cyc_Toc__cycalloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cycalloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cycalloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cycalloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cycalloc_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cycalloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cycalloc_ev;static char _TmpG2A[11U]="_cyccalloc";
static struct _fat_ptr Cyc_Toc__cyccalloc_str={(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A + 11U};static struct _tuple1 Cyc_Toc__cyccalloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cyccalloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cyccalloc_bnd={0,& Cyc_Toc__cyccalloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cyccalloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cyccalloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cyccalloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cyccalloc_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cyccalloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cyccalloc_ev;static char _TmpG2B[17U]="_cycalloc_atomic";
static struct _fat_ptr Cyc_Toc__cycalloc_atomic_str={(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B + 17U};static struct _tuple1 Cyc_Toc__cycalloc_atomic_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cycalloc_atomic_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cycalloc_atomic_bnd={0,& Cyc_Toc__cycalloc_atomic_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cycalloc_atomic_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cycalloc_atomic_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cycalloc_atomic_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cycalloc_atomic_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cycalloc_atomic_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cycalloc_atomic_ev;static char _TmpG2C[18U]="_cyccalloc_atomic";
static struct _fat_ptr Cyc_Toc__cyccalloc_atomic_str={(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C + 18U};static struct _tuple1 Cyc_Toc__cyccalloc_atomic_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cyccalloc_atomic_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cyccalloc_atomic_bnd={0,& Cyc_Toc__cyccalloc_atomic_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cyccalloc_atomic_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cyccalloc_atomic_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cyccalloc_atomic_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cyccalloc_atomic_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cyccalloc_atomic_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cyccalloc_atomic_ev;static char _TmpG2D[15U]="_region_malloc";
static struct _fat_ptr Cyc_Toc__region_malloc_str={(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D + 15U};static struct _tuple1 Cyc_Toc__region_malloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__region_malloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__region_malloc_bnd={0,& Cyc_Toc__region_malloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__region_malloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__region_malloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__region_malloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__region_malloc_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__region_malloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__region_malloc_ev;static char _TmpG2E[15U]="_region_calloc";
static struct _fat_ptr Cyc_Toc__region_calloc_str={(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E + 15U};static struct _tuple1 Cyc_Toc__region_calloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__region_calloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__region_calloc_bnd={0,& Cyc_Toc__region_calloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__region_calloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__region_calloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__region_calloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__region_calloc_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__region_calloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__region_calloc_ev;static char _TmpG2F[16U]="_region_vmalloc";
static struct _fat_ptr Cyc_Toc__region_vmalloc_str={(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F + 16U};static struct _tuple1 Cyc_Toc__region_vmalloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__region_vmalloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__region_vmalloc_bnd={0,& Cyc_Toc__region_vmalloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__region_vmalloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__region_vmalloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__region_vmalloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__region_vmalloc_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__region_vmalloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__region_vmalloc_ev;static char _TmpG30[14U]="_aqual_malloc";
static struct _fat_ptr Cyc_Toc__aqual_malloc_str={(unsigned char*)_TmpG30,(unsigned char*)_TmpG30,(unsigned char*)_TmpG30 + 14U};static struct _tuple1 Cyc_Toc__aqual_malloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__aqual_malloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__aqual_malloc_bnd={0,& Cyc_Toc__aqual_malloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__aqual_malloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__aqual_malloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__aqual_malloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__aqual_malloc_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__aqual_malloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__aqual_malloc_ev;static char _TmpG31[14U]="_aqual_calloc";
static struct _fat_ptr Cyc_Toc__aqual_calloc_str={(unsigned char*)_TmpG31,(unsigned char*)_TmpG31,(unsigned char*)_TmpG31 + 14U};static struct _tuple1 Cyc_Toc__aqual_calloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__aqual_calloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__aqual_calloc_bnd={0,& Cyc_Toc__aqual_calloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__aqual_calloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__aqual_calloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__aqual_calloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__aqual_calloc_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__aqual_calloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__aqual_calloc_ev;static char _TmpG32[20U]="_fast_region_malloc";
static struct _fat_ptr Cyc_Toc__fast_region_malloc_str={(unsigned char*)_TmpG32,(unsigned char*)_TmpG32,(unsigned char*)_TmpG32 + 20U};static struct _tuple1 Cyc_Toc__fast_region_malloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fast_region_malloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fast_region_malloc_bnd={0,& Cyc_Toc__fast_region_malloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fast_region_malloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fast_region_malloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fast_region_malloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fast_region_malloc_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fast_region_malloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fast_region_malloc_ev;static char _TmpG33[13U]="_check_times";
static struct _fat_ptr Cyc_Toc__check_times_str={(unsigned char*)_TmpG33,(unsigned char*)_TmpG33,(unsigned char*)_TmpG33 + 13U};static struct _tuple1 Cyc_Toc__check_times_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_times_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_times_bnd={0,& Cyc_Toc__check_times_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_times_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_times_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_times_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_times_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_times_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_times_ev;static char _TmpG34[12U]="_new_region";
static struct _fat_ptr Cyc_Toc__new_region_str={(unsigned char*)_TmpG34,(unsigned char*)_TmpG34,(unsigned char*)_TmpG34 + 12U};static struct _tuple1 Cyc_Toc__new_region_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__new_region_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__new_region_bnd={0,& Cyc_Toc__new_region_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__new_region_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__new_region_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__new_region_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__new_region_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__new_region_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__new_region_ev;static char _TmpG35[13U]="_push_region";
static struct _fat_ptr Cyc_Toc__push_region_str={(unsigned char*)_TmpG35,(unsigned char*)_TmpG35,(unsigned char*)_TmpG35 + 13U};static struct _tuple1 Cyc_Toc__push_region_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__push_region_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__push_region_bnd={0,& Cyc_Toc__push_region_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__push_region_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__push_region_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__push_region_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__push_region_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__push_region_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__push_region_ev;static char _TmpG36[12U]="_pop_region";
static struct _fat_ptr Cyc_Toc__pop_region_str={(unsigned char*)_TmpG36,(unsigned char*)_TmpG36,(unsigned char*)_TmpG36 + 12U};static struct _tuple1 Cyc_Toc__pop_region_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__pop_region_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__pop_region_bnd={0,& Cyc_Toc__pop_region_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__pop_region_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__pop_region_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__pop_region_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__pop_region_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__pop_region_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__pop_region_ev;static char _TmpG37[19U]="_throw_arraybounds";
static struct _fat_ptr Cyc_Toc__throw_arraybounds_str={(unsigned char*)_TmpG37,(unsigned char*)_TmpG37,(unsigned char*)_TmpG37 + 19U};static struct _tuple1 Cyc_Toc__throw_arraybounds_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__throw_arraybounds_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__throw_arraybounds_bnd={0,& Cyc_Toc__throw_arraybounds_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__throw_arraybounds_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__throw_arraybounds_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__throw_arraybounds_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__throw_arraybounds_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__throw_arraybounds_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__throw_arraybounds_ev;static char _TmpG38[13U]="_throw_match";
static struct _fat_ptr Cyc_Toc__throw_match_str={(unsigned char*)_TmpG38,(unsigned char*)_TmpG38,(unsigned char*)_TmpG38 + 13U};static struct _tuple1 Cyc_Toc__throw_match_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__throw_match_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__throw_match_bnd={0,& Cyc_Toc__throw_match_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__throw_match_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__throw_match_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__throw_match_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__throw_match_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__throw_match_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__throw_match_ev;static char _TmpG39[9U]="_rethrow";
static struct _fat_ptr Cyc_Toc__rethrow_str={(unsigned char*)_TmpG39,(unsigned char*)_TmpG39,(unsigned char*)_TmpG39 + 9U};static struct _tuple1 Cyc_Toc__rethrow_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__rethrow_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__rethrow_bnd={0,& Cyc_Toc__rethrow_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__rethrow_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__rethrow_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__rethrow_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__rethrow_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__rethrow_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__rethrow_ev;static char _TmpG3A[14U]="_throw_assert";
static struct _fat_ptr Cyc_Toc__throw_assert_str={(unsigned char*)_TmpG3A,(unsigned char*)_TmpG3A,(unsigned char*)_TmpG3A + 14U};static struct _tuple1 Cyc_Toc__throw_assert_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__throw_assert_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__throw_assert_bnd={0,& Cyc_Toc__throw_assert_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__throw_assert_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__throw_assert_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__throw_assert_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__throw_assert_re),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__throw_assert_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__throw_assert_ev;
# 243
static struct Cyc_Absyn_Tqual Cyc_Toc_mt_tq={(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)0,(uintptr_t)0U};
# 245
static struct Cyc_Absyn_Exp*Cyc_Toc_deep_copy(struct Cyc_Absyn_Exp*e){intptr_t _T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;_T0= (intptr_t)1;_T1= e;_T2= Cyc_Tcutil_deep_copy_exp(_T0,_T1);return _T2;}
# 247
void*Cyc_Toc_void_star_type(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;void*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;void*_T4;void*_T5;uintptr_t _T6;struct Cyc_Absyn_Tqual _T7;void*_T8;void*_T9;struct Cyc_Toc_TocContext*_TA;void*_TB;_T0= 
_check_null(ctxt);_T1= _T0->void_star_type_cache;if(_T1!=0)goto _TL16;_T2= ctxt;_T3= Cyc_Absyn_void_type;_T4= Cyc_Absyn_heap_rgn_type;_T5= Cyc_Absyn_al_qual_type;_T6= (uintptr_t)0U;_T7= 
Cyc_Absyn_empty_tqual(_T6);_T8= Cyc_Absyn_false_type;_T9= Cyc_Absyn_false_type;({__typeof__(Cyc_Absyn_star_type(_T3,_T4,_T5,_T7,_T8,_T9))_TC=Cyc_Absyn_star_type(_T3,_T4,_T5,_T7,_T8,_T9);_T2->void_star_type_cache= _TC;});goto _TL17;_TL16: _TL17: _TA= ctxt;_TB= _TA->void_star_type_cache;
return _TB;}
# 252
static void*Cyc_Toc_fat_ptr_type(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;void*_T1;struct Cyc_Toc_TocContext*_T2;struct _tuple1*_T3;union Cyc_Absyn_AggrInfo _T4;struct Cyc_Toc_TocContext*_T5;void*_T6;_T0= 
_check_null(ctxt);_T1= _T0->fat_ptr_type_cache;if(_T1!=0)goto _TL18;_T2= ctxt;_T3= & Cyc_Toc__fat_ptr_pr;_T4= 
Cyc_Absyn_UnknownAggr(0U,_T3,0);({__typeof__(Cyc_Absyn_aggr_type(_T4,0))_T7=Cyc_Absyn_aggr_type(_T4,0);_T2->fat_ptr_type_cache= _T7;});goto _TL19;_TL18: _TL19: _T5= ctxt;_T6= _T5->fat_ptr_type_cache;
return _T6;}
# 258
static void*Cyc_Toc_fn_value_type(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;void*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;uintptr_t _T4;struct Cyc_Absyn_Tqual _T5;struct Cyc_Toc_TocContext*_T6;void*_T7;_T0= 
_check_null(ctxt);_T1= _T0->fn_value_type_cache;if(_T1!=0)goto _TL1A;_T2= ctxt;_T3= 
Cyc_Absyn_strct(Cyc_Toc__CycFn_sp);_T4= (uintptr_t)0U;_T5= Cyc_Absyn_const_tqual(_T4);({__typeof__(Cyc_Absyn_cstar_type(_T3,_T5))_T8=Cyc_Absyn_cstar_type(_T3,_T5);_T2->fn_value_type_cache= _T8;});goto _TL1B;_TL1A: _TL1B: _T6= ctxt;_T7= _T6->fn_value_type_cache;
return _T7;}
# 263
static void*Cyc_Toc_rgn_type(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;void*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;struct Cyc_Absyn_Tqual _T4;struct Cyc_Toc_TocContext*_T5;void*_T6;_T0= 
_check_null(ctxt);_T1= _T0->rgn_type_cache;if(_T1!=0)goto _TL1C;_T2= ctxt;_T3= 
Cyc_Absyn_strct(Cyc_Toc__RegionHandle_sp);_T4= Cyc_Toc_mt_tq;({__typeof__(Cyc_Absyn_cstar_type(_T3,_T4))_T7=Cyc_Absyn_cstar_type(_T3,_T4);_T2->rgn_type_cache= _T7;});goto _TL1D;_TL1C: _TL1D: _T5= ctxt;_T6= _T5->rgn_type_cache;
return _T6;}
# 268
static void*Cyc_Toc_aqualt_type(struct Cyc_Toc_TocContext*ctxt){void*_T0;_T0= Cyc_Absyn_uint_type;return _T0;}
static struct Cyc_Absyn_Exp*Cyc_Toc_aliasable_qual_exp(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Toc_TocContext*_T2;uintptr_t _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;struct Cyc_Toc_TocContext*_T6;struct Cyc_Absyn_Exp*_T7;_T0= 
_check_null(ctxt);_T1= _T0->aliasable_qual_exp_cache;if(_T1!=0)goto _TL1E;_T2= ctxt;_T3= (uintptr_t)0U;_T4= 
Cyc_Absyn_uint_exp(0U,_T3);_T5= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T4,_T5))_T8=Cyc_Absyn_set_type(_T4,_T5);_T2->aliasable_qual_exp_cache= _T8;});goto _TL1F;_TL1E: _TL1F: _T6= ctxt;_T7= _T6->aliasable_qual_exp_cache;
return _T7;}
# 274
static struct Cyc_Absyn_Stmt*Cyc_Toc_skip_stmt_dl (void){uintptr_t _T0;struct Cyc_Absyn_Stmt*_T1;_T0= (uintptr_t)0U;_T1= Cyc_Absyn_skip_stmt(_T0);return _T1;}struct _tuple22{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
# 276
static struct _tuple22*Cyc_Toc_make_field(struct _fat_ptr*name,struct Cyc_Absyn_Exp*e){struct _tuple22*_T0;struct Cyc_List_List*_T1;struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T2;{struct _tuple22*_T3=_cycalloc(sizeof(struct _tuple22));{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T5=_cycalloc(sizeof(struct Cyc_Absyn_FieldName_Absyn_Designator_struct));_T5->tag= 1;
_T5->f1= name;_T2= (struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T5;}_T4->hd= (void*)_T2;_T4->tl= 0;_T1= (struct Cyc_List_List*)_T4;}_T3->f0= _T1;_T3->f1= e;_T0= (struct _tuple22*)_T3;}return _T0;}
# 280
static struct Cyc_Absyn_Exp*Cyc_Toc_fncall_exp_dl(struct Cyc_Absyn_Exp*f,struct _fat_ptr args){struct Cyc_Absyn_Exp*_T0;struct Cyc_List_List*_T1;uintptr_t _T2;struct Cyc_Absyn_Exp*_T3;_T0= f;_T1= 
Cyc_List_from_array(args);_T2= (uintptr_t)0U;_T3= Cyc_Absyn_fncall_exp(_T0,_T1,_T2);return _T3;}
# 283
static struct Cyc_Absyn_Exp*Cyc_Toc_cast_it(void*t,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T3;enum Cyc_Absyn_Coercion _T4;struct Cyc_Absyn_Exp*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;intptr_t _T8;uintptr_t _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;_T0= e;{
void*_TD=_T0->r;struct Cyc_Absyn_Exp*_TE;_T1= (int*)_TD;_T2= *_T1;if(_T2!=14)goto _TL20;_T3= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TD;_T4= _T3->f4;if(_T4!=Cyc_Absyn_No_coercion)goto _TL22;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TF=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TD;_TE= _TF->f2;}{struct Cyc_Absyn_Exp*e=_TE;_T5= 
# 286
Cyc_Toc_cast_it(t,e);return _T5;}_TL22: goto _LL3;_TL20: _LL3: _T6= t;_T7= e;_T8= (intptr_t)0;_T9= (uintptr_t)0U;_TA= 
# 288
Cyc_Absyn_cast_exp(_T6,_T7,_T8,1U,_T9);_TB= t;_TC= Cyc_Absyn_set_type(_TA,_TB);return _TC;;}}
# 292
struct Cyc_Absyn_Exp*Cyc_Toc_get_exn_thrown_expression(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;struct Cyc_Absyn_Exp*_T1;uintptr_t _T2;struct Cyc_Toc_TocContext*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;struct _tuple1*_T6;struct _tuple1*_T7;struct Cyc_List_List*_T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;struct _tuple1*_TB;struct _fat_ptr*_TC;struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T13;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T14;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Tqual _T17;void*_T18;intptr_t _T19;void*_T1A;struct Cyc_Absyn_Tqual _T1B;struct Cyc_Toc_TocContext*_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T1E;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T1F;struct Cyc_Toc_TocContext*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Toc_TocContext*_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_Exp*_T25;_T0= 
# 294
_check_null(ctxt);_T1= _T0->get_exn_thrown_exp_cache;_T2= (uintptr_t)_T1;if(!_T2)goto _TL24;_T3= ctxt;_T4= _T3->get_exn_thrown_exp_cache;_T5= 
Cyc_Toc_deep_copy(_T4);return _T5;_TL24: {
struct _tuple1*qv;qv= _cycalloc(sizeof(struct _tuple1));_T6= qv;_T6->f0.Abs_n.tag= 1U;_T7= qv;{void*_T26[1];{struct _fat_ptr*_T27=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("Core",sizeof(char),5U))_T28=_tag_fat("Core",sizeof(char),5U);*_T27= _T28;});_T9= (struct _fat_ptr*)_T27;}_T26[0]= (void*)_T9;_TA= _tag_fat(_T26,sizeof(void*),1);_T8= Cyc_List_list(_TA);}_T7->f0.Abs_n.val= _T8;_TB= qv;{struct _fat_ptr*_T26=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("get_exn_thrown",sizeof(char),15U))_T27=_tag_fat("get_exn_thrown",sizeof(char),15U);*_T26= _T27;});_TC= (struct _fat_ptr*)_T26;}_TB->f1= _TC;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T26=_cycalloc(sizeof(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct));_T26->tag= 0;
_T26->f1= qv;_TD= (struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T26;}{void*bnd=(void*)_TD;
struct Cyc_Absyn_Exp*fnname;fnname= _cycalloc(sizeof(struct Cyc_Absyn_Exp));_TE= fnname;_TE->topt= 0;_TF= fnname;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T26=_cycalloc(sizeof(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct));_T26->tag= 1;_T26->f1= bnd;_T10= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T26;}_TF->r= (void*)_T10;_T11= fnname;_T11->loc= (uintptr_t)0U;_T12= fnname;_T13= & Cyc_Absyn_EmptyAnnot_val;_T14= (struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)_T13;_T12->annot= (void*)_T14;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T26=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T26->tag= 10;
_T26->f1= fnname;_T26->f2= 0;_T26->f3= 0;_T26->f4= (intptr_t)0;_T15= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T26;}{void*fncall_re=(void*)_T15;_T16= fnname;_T17= Cyc_Toc_mt_tq;_T18= 
Cyc_Toc_void_star_type(ctxt);_T19= (intptr_t)0;_T1A= Cyc_Absyn_function_type(0,0,_T17,_T18,0,_T19,0,0,0,0,0,0,0,0);_T1B= Cyc_Toc_mt_tq;({__typeof__(Cyc_Absyn_cstar_type(_T1A,_T1B))_T26=Cyc_Absyn_cstar_type(_T1A,_T1B);_T16->topt= _T26;});_T1C= ctxt;{struct Cyc_Absyn_Exp*_T26=_cycalloc(sizeof(struct Cyc_Absyn_Exp));
# 303
_T26->topt= 0;_T26->r= fncall_re;_T26->loc= (uintptr_t)0U;_T1E= & Cyc_Absyn_EmptyAnnot_val;_T1F= (struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)_T1E;_T26->annot= (void*)_T1F;_T1D= (struct Cyc_Absyn_Exp*)_T26;}_T1C->get_exn_thrown_exp_cache= _T1D;_T20= ctxt;_T21= _T20->get_exn_thrown_exp_cache;_T22= 
_check_null(_T21);({__typeof__(Cyc_Toc_void_star_type(ctxt))_T26=Cyc_Toc_void_star_type(ctxt);_T22->topt= _T26;});_T23= ctxt;_T24= _T23->get_exn_thrown_exp_cache;_T25= 
_check_null(_T24);return _T25;}}}}
# 310
static void*Cyc_Toc_cast_it_r(void*t,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T2->tag= 14;_T2->f1= t;_T2->f2= e;_T2->f3= (intptr_t)0;_T2->f4= 1U;_T0= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_deref_exp_r(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct));_T2->tag= 20;_T2->f1= e;_T0= (struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_subscript_exp_r(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct));_T2->tag= 23;_T2->f1= e1;_T2->f2= e2;_T0= (struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_stmt_exp_r(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct));_T2->tag= 36;_T2->f1= s;_T0= (struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_sizeoftype_exp_r(void*t){struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct));_T2->tag= 17;_T2->f1= t;_T0= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_fncall_exp_r(struct Cyc_Absyn_Exp*e,struct _fat_ptr es){struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T2->tag= 10;
_T2->f1= e;({__typeof__(Cyc_List_from_array(es))_T3=Cyc_List_from_array(es);_T2->f2= _T3;});_T2->f3= 0;_T2->f4= (intptr_t)1;_T0= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 318
static void*Cyc_Toc_seq_stmt_r(struct Cyc_Absyn_Stmt*s1,struct Cyc_Absyn_Stmt*s2){struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T0;void*_T1;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct));_T2->tag= 2;_T2->f1= s1;_T2->f2= s2;_T0= (struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_conditional_exp_r(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,struct Cyc_Absyn_Exp*e3){struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct));_T2->tag= 6;
_T2->f1= e1;_T2->f2= e2;_T2->f3= e3;_T0= (struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 322
static void*Cyc_Toc_aggrmember_exp_r(struct Cyc_Absyn_Exp*e,struct _fat_ptr*n){struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T2->tag= 21;
_T2->f1= e;_T2->f2= n;_T2->f3= (intptr_t)0;_T2->f4= (intptr_t)0;_T0= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 325
static void*Cyc_Toc_unresolvedmem_exp_r(struct Cyc_Core_Opt*tdopt,struct Cyc_List_List*ds){struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct));_T2->tag= 35;
# 327
_T2->f1= tdopt;_T2->f2= ds;_T0= (struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 329
static void*Cyc_Toc_goto_stmt_r(struct _fat_ptr*v){struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T0;void*_T1;{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct));_T2->tag= 8;_T2->f1= v;_T0= (struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 331
static void*Cyc_Toc_zero_exp (void){struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_T2->tag= 0;_T2->f1.Int_c.tag= 5U;_T2->f1.Int_c.val.f0= 0U;_T2->f1.Int_c.val.f1= 0;_T0= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 335
static struct Cyc_Absyn_Exp*Cyc_Toc_member_exp(struct Cyc_Absyn_Exp*e,struct _fat_ptr*f,uintptr_t loc){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;_T0= e;{
void*_T5=_T0->r;struct Cyc_Absyn_Exp*_T6;_T1= (int*)_T5;_T2= *_T1;if(_T2!=20)goto _TL26;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T7=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T5;_T6= _T7->f1;}{struct Cyc_Absyn_Exp*e1=_T6;_T3= 
# 338
Cyc_Absyn_aggrarrow_exp(e1,f,loc);return _T3;}_TL26: _T4= 
# 340
Cyc_Absyn_aggrmember_exp(e,f,loc);return _T4;;}}
# 345
static struct Cyc_Absyn_Exp*Cyc_Toc_get_curr(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;struct _fat_ptr*_T1;uintptr_t _T2;struct Cyc_Absyn_Exp*_T3;void*_T4;struct Cyc_Absyn_Exp*_T5;_T0= e;_T1= Cyc_Toc_curr_sp;_T2= (uintptr_t)0U;_T3= 
Cyc_Toc_member_exp(_T0,_T1,_T2);_T4= Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_T5= Cyc_Absyn_set_type(_T3,_T4);return _T5;}
# 349
static intptr_t Cyc_Toc_isCharStar(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_PtrInfo _T5;void*_T6;intptr_t _T7;intptr_t _T8;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T9=Cyc_Absyn_compress(_T2);struct Cyc_Absyn_PtrInfo _TA;_T3= (int*)_T9;_T4= *_T3;if(_T4!=4)goto _TL28;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_TA= _TB->f1;}{struct Cyc_Absyn_PtrInfo pi=_TA;_T5= pi;_T6= _T5.elt_type;_T7= 
# 352
Cyc_Tcutil_is_char_type(_T6);return _T7;}_TL28: _T8= (intptr_t)0;
# 354
return _T8;;}}
# 363
static intptr_t Cyc_Toc_is_zero(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Null_c _T5;unsigned _T6;intptr_t _T7;intptr_t _T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple22*_TB;struct _tuple22 _TC;struct Cyc_Absyn_Exp*_TD;intptr_t _TE;intptr_t _TF;struct Cyc_List_List*_T10;intptr_t _T11;intptr_t _T12;_T0= e;{
void*_T13=_T0->r;struct Cyc_List_List*_T14;struct Cyc_Absyn_Exp*_T15;_T1= (int*)_T13;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T13;_T4= _T3->f1;_T5= _T4.Null_c;_T6= _T5.tag;if(_T6!=1)goto _TL2B;_T7= (intptr_t)1;
# 366
return _T7;_TL2B: goto _LLF;case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T13;_T15= _T16->f2;}{struct Cyc_Absyn_Exp*e1=_T15;_T8= 
# 368
Cyc_Toc_is_zero(e1);return _T8;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T13;_T14= _T16->f1;}{struct Cyc_List_List*dles=_T14;_T14= dles;goto _LL8;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T13;_T14= _T16->f3;}_LL8: {struct Cyc_List_List*dles=_T14;_T14= dles;goto _LLA;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T13;_T14= _T16->f3;}_LLA: {struct Cyc_List_List*dles=_T14;_T14= dles;goto _LLC;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T13;_T14= _T16->f2;}_LLC: {struct Cyc_List_List*dles=_T14;_T14= dles;goto _LLE;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T13;_T14= _T16->f2;}_LLE: {struct Cyc_List_List*dles=_T14;
# 378
_TL30: if(dles!=0)goto _TL2E;else{goto _TL2F;}
_TL2E: _T9= dles;_TA= _T9->hd;_TB= (struct _tuple22*)_TA;_TC= *_TB;_TD= _TC.f1;_TE= Cyc_Toc_is_zero(_TD);if(_TE)goto _TL31;else{goto _TL33;}
_TL33: _TF= (intptr_t)0;return _TF;_TL31: _T10= dles;
# 378
dles= _T10->tl;goto _TL30;_TL2F: _T11= (intptr_t)1;
# 381
return _T11;}default: _LLF: _T12= 
# 383
Cyc_Tcutil_is_zero(e);return _T12;};}}
# 388
static struct _fat_ptr Cyc_Toc_collapse_qvar(struct _fat_ptr*s,struct _tuple1*x){struct _tuple1*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Abs_n _T2;unsigned _T3;union Cyc_Absyn_Nmspace _T4;struct _union_Nmspace_Rel_n _T5;union Cyc_Absyn_Nmspace _T6;struct _union_Nmspace_Abs_n _T7;union Cyc_Absyn_Nmspace _T8;struct _union_Nmspace_C_n _T9;struct _fat_ptr _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct _fat_ptr*_TC;struct Cyc_String_pa_PrintArg_struct _TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_String_pa_PrintArg_struct _T12;struct _fat_ptr*_T13;struct Cyc_String_pa_PrintArg_struct _T14;struct _RegionHandle*_T15;struct Cyc_List_List*_T16;struct _fat_ptr _T17;struct Cyc_String_pa_PrintArg_struct _T18;struct _fat_ptr*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct _fat_ptr*_T1C;union Cyc_Absyn_Nmspace _T1D;_T0= x;{struct _tuple1 _T1E=*_T0;_T1D= _T1E.f0;_T1C= _T1E.f1;}{union Cyc_Absyn_Nmspace ns=_T1D;struct _fat_ptr*v=_T1C;struct Cyc_List_List*_T1E;_T1= ns;_T2= _T1.Abs_n;_T3= _T2.tag;switch(_T3){case 4: _T1E= 0;goto _LL7;case 2: _T4= ns;_T5= _T4.Rel_n;_T1E= _T5.val;_LL7: {struct Cyc_List_List*vs=_T1E;_T1E= vs;goto _LL9;}case 1: _T6= ns;_T7= _T6.Abs_n;_T1E= _T7.val;_LL9: {struct Cyc_List_List*vs=_T1E;_T1E= vs;goto _LLB;}default: _T8= ns;_T9= _T8.C_n;_T1E= _T9.val;_LLB: {struct Cyc_List_List*vs=_T1E;
# 400
if(vs!=0)goto _TL35;{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;_TC= s;
_T1F.f1= *_TC;_TB= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_TB;{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_TE= v;_T20.f1= *_TE;_TD= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_TD;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_TF= _tag_fat("%s_%s_struct",sizeof(char),13U);_T10= _tag_fat(_T21,sizeof(void*),2);_TA= Cyc_aprintf(_TF,_T10);}}return _TA;_TL35: {struct _RegionHandle _T1F=_new_region(0U,"r");struct _RegionHandle*r=& _T1F;_push_region(r);{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_T13= s;
# 403
_T20.f1= *_T13;_T12= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T12;{struct Cyc_String_pa_PrintArg_struct _T21;_T21.tag= 0;_T15= r;_T16= vs;_T17= _tag_fat("_",sizeof(char),2U);({__typeof__(Cyc_rstr_sepstr(_T15,_T16,_T17))_T22=Cyc_rstr_sepstr(_T15,_T16,_T17);_T21.f1= _T22;});_T14= _T21;}{struct Cyc_String_pa_PrintArg_struct _T21=_T14;{struct Cyc_String_pa_PrintArg_struct _T22;_T22.tag= 0;_T19= v;_T22.f1= *_T19;_T18= _T22;}{struct Cyc_String_pa_PrintArg_struct _T22=_T18;void*_T23[3];_T23[0]= & _T20;_T23[1]= & _T21;_T23[2]= & _T22;_T1A= _tag_fat("%s_%s_%s_struct",sizeof(char),16U);_T1B= _tag_fat(_T23,sizeof(void*),3);_T11= Cyc_aprintf(_T1A,_T1B);}}}{struct _fat_ptr _T20=_T11;_npop_handler(0);return _T20;}_pop_region();}}};}}struct _tuple23{struct Cyc_Toc_TocContext*f0;struct _tuple1*f1;struct _tuple1*f2;};struct _tuple24{struct Cyc_Toc_TocState*f0;struct _tuple23*f1;};struct _try_env8E{int exit;struct _tuple1*ret;struct Cyc_Dict_Dict**v0;struct _tuple16**v1;};static void _try_body8E(void*env_void){void*_T0;struct _try_env8E*_T1;struct Cyc_Dict_Dict**_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;const struct _CycFn*_T5;struct _try_env8E*_T6;struct _tuple16**_T7;struct _tuple16*_T8;void*_T9;void*_TA;struct _try_env8E*_TB;struct _try_env8E*_TC;_T0= env_void;{struct _try_env8E*env=(struct _try_env8E*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= *_T3;_T5= & Cyc_Toc_qvar_tag_cmp__fn;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Dict_lookup_other(_T4,_T5,_T9);{struct _tuple1*_TD=(struct _tuple1*)_TA;_npop_handler(0);_TB= env;_TB->ret= _TD;_TC= env;_TC->exit= 1;return;}_pop_handler();}}
# 413
static struct _tuple1*Cyc_Toc_collapse_qvars_body(struct _RegionHandle*d,struct _tuple24*env){struct _tuple24*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple23*_T2;struct _tuple16*_T3;struct _tuple16*_T4;void(*_T5)(void*env_void);struct _try_env8E*_T6;int _T7;void*_T8;char**_T9;char*_TA;char*_TB;struct _RegionHandle*_TC;struct _tuple16*_TD;struct _tuple16*_TE;struct _tuple1*_TF;struct _tuple1*_T10;struct _tuple1*_T11;struct _fat_ptr*_T12;struct Cyc_Dict_Dict*_T13;struct Cyc_Dict_Dict*_T14;struct Cyc_Dict_Dict _T15;struct _tuple16*_T16;void*_T17;struct _tuple1*_T18;void*_T19;struct _tuple1*_T1A;int _T1B;struct _tuple1*_T1C;_T0= env;{
# 415
struct _tuple24 _T1D=*_T0;struct _tuple23*_T1E;struct Cyc_Dict_Dict*_T1F;_T1= _T1D.f0;{struct Cyc_Toc_TocState _T20=*_T1;_T1F= _T20.qvar_tags;}_T1E= _T1D.f1;{struct Cyc_Dict_Dict*qvs=_T1F;struct _tuple23*pair=_T1E;_T2= pair;{
struct _tuple23 _T20=*_T2;struct _tuple1*_T21;struct _tuple1*_T22;struct Cyc_Toc_TocContext*_T23;_T23= _T20.f0;_T22= _T20.f1;_T21= _T20.f2;{struct Cyc_Toc_TocContext*ctxt=_T23;struct _tuple1*fieldname=_T22;struct _tuple1*dtname=_T21;
struct _tuple16*lookup_pair;lookup_pair= _cycalloc(sizeof(struct _tuple16));_T3= lookup_pair;_T3->f0= fieldname;_T4= lookup_pair;_T4->f1= dtname;{struct _try_env8E _T24;_T24.exit= 0;_T24.v0= & qvs;_T24.v1= & lookup_pair;_T5= _try_body8E;_T6= & _T24;_T7= _cyc_try(_T5,_T6);if(!_T7)goto _TL37;_T8= Cyc_Core_get_exn_thrown();{void*_T25=(void*)_T8;void*_T26;_T9= (char**)_T25;_TA= *_T9;_TB= Cyc_Dict_Absent;if(_TA!=_TB)goto _TL39;{
# 422
struct _tuple16*new_pair;_TC= d;new_pair= _region_malloc(_TC,0U,sizeof(struct _tuple16));_TD= new_pair;_TD->f0= fieldname;_TE= new_pair;_TE->f1= dtname;{struct _fat_ptr*_T27;union Cyc_Absyn_Nmspace _T28;_TF= fieldname;{struct _tuple1 _T29=*_TF;_T28= _T29.f0;_T27= _T29.f1;}{union Cyc_Absyn_Nmspace nmspace=_T28;struct _fat_ptr*fieldvar=_T27;
# 424
struct _fat_ptr newvar=Cyc_Toc_collapse_qvar(fieldvar,dtname);
struct _tuple1*res;res= _cycalloc(sizeof(struct _tuple1));_T10= res;_T10->f0= nmspace;_T11= res;{struct _fat_ptr*_T29=_cycalloc(sizeof(struct _fat_ptr));*_T29= newvar;_T12= (struct _fat_ptr*)_T29;}_T11->f1= _T12;_T13= qvs;_T14= qvs;_T15= *_T14;_T16= new_pair;_T17= (void*)_T16;_T18= res;_T19= (void*)_T18;
({__typeof__(Cyc_Dict_insert(_T15,_T17,_T19))_T29=Cyc_Dict_insert(_T15,_T17,_T19);*_T13= _T29;});_T1A= res;
return _T1A;}}}_TL39: _T26= _T25;{void*exn=_T26;_rethrow(exn);};}goto _TL38;_TL37: _T1B= _T24.exit;if(_T1B!=1)goto _TL3B;_T1C= _T24.ret;return _T1C;_TL3B: _TL38:;}}}}}}static struct _tuple1*Cyc_Toc_collapse_qvars_body(struct _RegionHandle*,struct _tuple24*);static void*Cyc_Toc_collapse_qvars_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_collapse_qvars_body((struct _RegionHandle*)a0,(struct _tuple24*)a1);}static const struct _CycFn Cyc_Toc_collapse_qvars_body__fn={(void(*)(void))Cyc_Toc_collapse_qvars_body__entry,(void(*)(void))Cyc_Toc_collapse_qvars_body};
# 430
static struct _tuple1*Cyc_Toc_collapse_qvars(struct Cyc_Toc_TocContext*ctxt,struct _tuple1*fieldname,struct _tuple1*dtname){struct _tuple23 _T0;struct Cyc_Toc_TocContext*_T1;struct _tuple23*_T2;void*_T3;const struct _CycFn*_T4;void*_T5;struct _tuple1*_T6;{struct _tuple23 _T7;
_T7.f0= ctxt;_T7.f1= fieldname;_T7.f2= dtname;_T0= _T7;}{struct _tuple23 env=_T0;_T1= ctxt;_T2= & env;_T3= (void*)_T2;_T4= & Cyc_Toc_collapse_qvars_body__fn;_T5= Cyc_Toc_use_toc_state(_T1,_T3,_T4);_T6= (struct _tuple1*)_T5;
return _T6;}}
# 437
static struct Cyc_Absyn_Aggrdecl*Cyc_Toc_make_c_struct_defn(struct _fat_ptr*name,struct Cyc_List_List*fs){struct Cyc_Absyn_Aggrdecl*_T0;struct _tuple1*_T1;struct Cyc_Absyn_AggrdeclImpl*_T2;{struct Cyc_Absyn_Aggrdecl*_T3=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));
_T3->kind= 0U;
_T3->sc= 2U;
_T3->tvs= 0;
_T3->attributes= 0;
_T3->expected_mem_kind= (intptr_t)0;{struct _tuple1*_T4=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Rel_n(0))_T5=Cyc_Absyn_Rel_n(0);_T4->f0= _T5;});_T4->f1= name;_T1= (struct _tuple1*)_T4;}_T3->name= _T1;{struct Cyc_Absyn_AggrdeclImpl*_T4=_cycalloc(sizeof(struct Cyc_Absyn_AggrdeclImpl));
_T4->exist_vars= 0;_T4->qual_bnd= 0;_T4->fields= fs;_T4->tagged= (intptr_t)0;_T4->effconstr= 0;_T2= (struct Cyc_Absyn_AggrdeclImpl*)_T4;}_T3->impl= _T2;_T0= (struct Cyc_Absyn_Aggrdecl*)_T3;}
# 438
return _T0;}struct _tuple25{struct Cyc_Toc_TocContext*f0;struct Cyc_List_List*f1;};struct _tuple26{struct Cyc_Toc_TocState*f0;struct _tuple25*f1;};struct _tuple27{void*f0;struct Cyc_List_List*f1;};struct _tuple28{struct Cyc_Absyn_Tqual f0;void*f1;};
# 449
static void*Cyc_Toc_add_tuple_type_body(struct _RegionHandle*d,struct _tuple26*env){struct _tuple26*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple25*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;struct _tuple28*_T8;struct _tuple28 _T9;void*_TA;struct Cyc_List_List*_TB;void*_TC;intptr_t _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_List_List*_T11;struct _fat_ptr*_T12;struct _fat_ptr _T13;struct Cyc_Int_pa_PrintArg_struct _T14;struct Cyc_Toc_TocContext*_T15;int _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct Cyc_List_List*_T19;void*_T1A;struct _tuple28*_T1B;struct _tuple28 _T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_Aggrfield*_T1E;struct Cyc_List_List*_T1F;struct _RegionHandle*_T20;struct Cyc_List_List*_T21;struct Cyc_Absyn_Aggrdecl**_T22;union Cyc_Absyn_AggrInfo _T23;struct Cyc_Toc_TocContext*_T24;struct Cyc_List_List*_T25;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T26;void*_T27;uintptr_t _T28;struct Cyc_Toc_TocContext*_T29;struct Cyc_List_List**_T2A;struct Cyc_List_List*_T2B;struct _RegionHandle*_T2C;struct _tuple27*_T2D;struct _RegionHandle*_T2E;struct Cyc_List_List**_T2F;void*_T30;_T0= env;{
# 451
struct _tuple26 _T31=*_T0;struct Cyc_List_List*_T32;struct Cyc_Toc_TocContext*_T33;struct Cyc_List_List**_T34;_T1= _T31.f0;{struct Cyc_Toc_TocState _T35=*_T1;_T34= _T35.tuple_types;}_T2= _T31.f1;{struct _tuple25 _T35=*_T2;_T33= _T35.f0;_T32= _T35.f1;}{struct Cyc_List_List**tuple_types=_T34;struct Cyc_Toc_TocContext*ctxt=_T33;struct Cyc_List_List*tqs0=_T32;_T3= tuple_types;{
# 453
struct Cyc_List_List*tts=*_T3;_TL40: if(tts!=0)goto _TL3E;else{goto _TL3F;}
_TL3E: _T4= tts;_T5= _T4->hd;{struct _tuple27*_T35=(struct _tuple27*)_T5;struct Cyc_List_List*_T36;void*_T37;{struct _tuple27 _T38=*_T35;_T37= _T38.f0;_T36= _T38.f1;}{void*x=_T37;struct Cyc_List_List*ts=_T36;
struct Cyc_List_List*tqs=tqs0;
_TL44: if(tqs!=0)goto _TL45;else{goto _TL43;}_TL45: if(ts!=0)goto _TL42;else{goto _TL43;}
_TL42: _T6= tqs;_T7= _T6->hd;_T8= (struct _tuple28*)_T7;_T9= *_T8;_TA= _T9.f1;_TB= ts;_TC= _TB->hd;_TD= Cyc_Unify_unify(_TA,_TC);if(_TD)goto _TL46;else{goto _TL48;}
_TL48: goto _TL43;_TL46: _TE= tqs;
# 456
tqs= _TE->tl;_TF= ts;ts= _TF->tl;goto _TL44;_TL43:
# 459
 if(tqs!=0)goto _TL49;if(ts!=0)goto _TL49;_T10= x;
return _T10;_TL49:;}}_T11= tts;
# 453
tts= _T11->tl;goto _TL40;_TL3F:;}{
# 464
struct _fat_ptr*xname;xname= _cycalloc(sizeof(struct _fat_ptr));_T12= xname;{struct Cyc_Int_pa_PrintArg_struct _T35;_T35.tag= 1;_T15= ctxt;_T16= _T15->tuple_type_counter;_T15->tuple_type_counter= _T16 + 1;_T35.f1= _T16;_T14= _T35;}{struct Cyc_Int_pa_PrintArg_struct _T35=_T14;void*_T36[1];_T36[0]= & _T35;_T17= _tag_fat("_tuple%d",sizeof(char),9U);_T18= _tag_fat(_T36,sizeof(void*),1);_T13= Cyc_aprintf(_T17,_T18);}*_T12= _T13;{
struct Cyc_List_List*fs=0;
struct Cyc_List_List*ts=0;{
int i=1;_TL4E: if(tqs0!=0)goto _TL4C;else{goto _TL4D;}
_TL4C: _T19= tqs0;_T1A= _T19->hd;_T1B= (struct _tuple28*)_T1A;_T1C= *_T1B;{void*t=_T1C.f1;{struct Cyc_List_List*_T35=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T36=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));
({__typeof__(Cyc_Absyn_fieldname(i))_T37=Cyc_Absyn_fieldname(i);_T36->name= _T37;});_T36->tq= Cyc_Toc_mt_tq;_T36->type= t;_T36->width= 0;_T36->attributes= 0;_T36->requires_clause= 0;_T1E= (struct Cyc_Absyn_Aggrfield*)_T36;}_T35->hd= _T1E;_T35->tl= fs;_T1D= (struct Cyc_List_List*)_T35;}fs= _T1D;_T20= d;{struct Cyc_List_List*_T35=_region_malloc(_T20,0U,sizeof(struct Cyc_List_List));
_T35->hd= t;_T35->tl= ts;_T1F= (struct Cyc_List_List*)_T35;}ts= _T1F;}_T21= tqs0;
# 467
tqs0= _T21->tl;i= i + 1;goto _TL4E;_TL4D:;}
# 472
fs= Cyc_List_imp_rev(fs);
ts= Cyc_List_imp_rev(ts);{
struct Cyc_Absyn_Aggrdecl*sd=Cyc_Toc_make_c_struct_defn(xname,fs);{struct Cyc_Absyn_Aggrdecl**_T35=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_T35= sd;_T22= (struct Cyc_Absyn_Aggrdecl**)_T35;}_T23= Cyc_Absyn_KnownAggr(_T22);{void*ans=Cyc_Absyn_aggr_type(_T23,0);_T24= ctxt;{struct Cyc_List_List*_T35=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T36=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T36->tag= 5;
_T36->f1= sd;_T26= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T36;}_T27= (void*)_T26;_T28= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_T27,_T28))_T36=Cyc_Absyn_new_decl(_T27,_T28);_T35->hd= _T36;});_T29= ctxt;_T35->tl= _T29->result_decls;_T25= (struct Cyc_List_List*)_T35;}_T24->result_decls= _T25;_T2A= tuple_types;_T2C= d;{struct Cyc_List_List*_T35=_region_malloc(_T2C,0U,sizeof(struct Cyc_List_List));_T2E= d;{struct _tuple27*_T36=_region_malloc(_T2E,0U,sizeof(struct _tuple27));
_T36->f0= ans;_T36->f1= ts;_T2D= (struct _tuple27*)_T36;}_T35->hd= _T2D;_T2F= tuple_types;_T35->tl= *_T2F;_T2B= (struct Cyc_List_List*)_T35;}*_T2A= _T2B;_T30= ans;
return _T30;}}}}}}}static void*Cyc_Toc_add_tuple_type_body(struct _RegionHandle*,struct _tuple26*);static void*Cyc_Toc_add_tuple_type_body__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Toc_add_tuple_type_body((struct _RegionHandle*)a0,(struct _tuple26*)a1);}static const struct _CycFn Cyc_Toc_add_tuple_type_body__fn={(void(*)(void))Cyc_Toc_add_tuple_type_body__entry,(void(*)(void))Cyc_Toc_add_tuple_type_body};
# 480
static void*Cyc_Toc_add_tuple_type(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*tqs0){struct Cyc_Toc_TocContext*_T0;struct _tuple25*_T1;void*_T2;const struct _CycFn*_T3;void*_T4;_T0= ctxt;{struct _tuple25*_T5=_cycalloc(sizeof(struct _tuple25));
_T5->f0= ctxt;_T5->f1= tqs0;_T1= (struct _tuple25*)_T5;}_T2= (void*)_T1;_T3= & Cyc_Toc_add_tuple_type_body__fn;_T4= Cyc_Toc_use_toc_state(_T0,_T2,_T3);return _T4;}
# 485
static void*Cyc_Toc_trans_type(struct Cyc_Toc_TocContext*,void*);struct _tuple29{struct Cyc_Toc_TocContext*f0;enum Cyc_Absyn_AggrKind f1;struct Cyc_List_List*f2;};struct _tuple30{struct Cyc_Toc_TocState*f0;struct _tuple29*f1;};struct _tuple31{void*f0;enum Cyc_Absyn_AggrKind f1;struct Cyc_List_List*f2;};extern int Cyc_Tcutil_aggrfield_cmp(struct Cyc_Absyn_Aggrfield*,struct Cyc_Absyn_Aggrfield*);int  __attribute__((weak )) Cyc_Tcutil_aggrfield_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_aggrfield_cmp((struct Cyc_Absyn_Aggrfield*)a0,(struct Cyc_Absyn_Aggrfield*)a1);}const struct _CycFn Cyc_Tcutil_aggrfield_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_aggrfield_cmp__entry,(void(*)(void))Cyc_Tcutil_aggrfield_cmp};
static void*Cyc_Toc_add_anon_aggr_type_body(struct _RegionHandle*d,struct _tuple30*env){struct _tuple30*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple29*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;enum Cyc_Absyn_AggrKind _T6;int _T7;enum Cyc_Absyn_AggrKind _T8;int _T9;const struct _CycFn*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;int _TD;void*_TE;struct Cyc_List_List*_TF;struct _fat_ptr*_T10;struct _fat_ptr _T11;struct Cyc_Int_pa_PrintArg_struct _T12;struct Cyc_Toc_TocContext*_T13;int _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_Absyn_Aggrdecl*_T17;struct Cyc_Absyn_Aggrdecl**_T18;union Cyc_Absyn_AggrInfo _T19;struct Cyc_Toc_TocContext*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T1C;void*_T1D;uintptr_t _T1E;struct Cyc_Toc_TocContext*_T1F;struct Cyc_List_List**_T20;struct Cyc_List_List*_T21;struct _RegionHandle*_T22;struct _tuple31*_T23;struct _RegionHandle*_T24;struct Cyc_List_List**_T25;void*_T26;_T0= env;{
# 489
struct _tuple30 _T27=*_T0;struct Cyc_List_List*_T28;enum Cyc_Absyn_AggrKind _T29;struct Cyc_Toc_TocContext*_T2A;struct Cyc_List_List**_T2B;_T1= _T27.f0;{struct Cyc_Toc_TocState _T2C=*_T1;_T2B= _T2C.anon_aggr_types;}_T2= _T27.f1;{struct _tuple29 _T2C=*_T2;_T2A= _T2C.f0;_T29= _T2C.f1;_T28= _T2C.f2;}{struct Cyc_List_List**anon_aggr_types=_T2B;struct Cyc_Toc_TocContext*ctxt=_T2A;enum Cyc_Absyn_AggrKind ak=_T29;struct Cyc_List_List*fs=_T28;_T3= anon_aggr_types;{
# 491
struct Cyc_List_List*ts=*_T3;_TL52: if(ts!=0)goto _TL50;else{goto _TL51;}
_TL50: _T4= ts;_T5= _T4->hd;{struct _tuple31*_T2C=(struct _tuple31*)_T5;struct Cyc_List_List*_T2D;enum Cyc_Absyn_AggrKind _T2E;void*_T2F;{struct _tuple31 _T30=*_T2C;_T2F= _T30.f0;_T2E= _T30.f1;_T2D= _T30.f2;}{void*x=_T2F;enum Cyc_Absyn_AggrKind ak2=_T2E;struct Cyc_List_List*fs2=_T2D;_T6= ak;_T7= (int)_T6;_T8= ak2;_T9= (int)_T8;
if(_T7!=_T9)goto _TL53;_TA= & Cyc_Tcutil_aggrfield_cmp__fn;_TB= fs2;_TC= fs;_TD= Cyc_List_list_cmp(_TA,_TB,_TC);if(_TD)goto _TL53;else{goto _TL55;}
_TL55: _TE= x;return _TE;_TL53:;}}_TF= ts;
# 491
ts= _TF->tl;goto _TL52;_TL51:;}{
# 498
struct _fat_ptr*xname;xname= _cycalloc(sizeof(struct _fat_ptr));_T10= xname;{struct Cyc_Int_pa_PrintArg_struct _T2C;_T2C.tag= 1;_T13= ctxt;_T14= _T13->tuple_type_counter;_T13->tuple_type_counter= _T14 + 1;_T2C.f1= _T14;_T12= _T2C;}{struct Cyc_Int_pa_PrintArg_struct _T2C=_T12;void*_T2D[1];_T2D[0]= & _T2C;_T15= _tag_fat("_tuple%d",sizeof(char),9U);_T16= _tag_fat(_T2D,sizeof(void*),1);_T11= Cyc_aprintf(_T15,_T16);}*_T10= _T11;{
struct Cyc_Absyn_Aggrdecl*sd=Cyc_Toc_make_c_struct_defn(xname,fs);_T17= sd;
_T17->kind= ak;{struct Cyc_Absyn_Aggrdecl**_T2C=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_T2C= sd;_T18= (struct Cyc_Absyn_Aggrdecl**)_T2C;}_T19= Cyc_Absyn_KnownAggr(_T18);{void*ans=Cyc_Absyn_aggr_type(_T19,0);_T1A= ctxt;{struct Cyc_List_List*_T2C=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T2D->tag= 5;
_T2D->f1= sd;_T1C= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T2D;}_T1D= (void*)_T1C;_T1E= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_T1D,_T1E))_T2D=Cyc_Absyn_new_decl(_T1D,_T1E);_T2C->hd= _T2D;});_T1F= ctxt;_T2C->tl= _T1F->result_decls;_T1B= (struct Cyc_List_List*)_T2C;}_T1A->result_decls= _T1B;_T20= anon_aggr_types;_T22= d;{struct Cyc_List_List*_T2C=_region_malloc(_T22,0U,sizeof(struct Cyc_List_List));_T24= d;{struct _tuple31*_T2D=_region_malloc(_T24,0U,sizeof(struct _tuple31));
_T2D->f0= ans;_T2D->f1= ak;_T2D->f2= fs;_T23= (struct _tuple31*)_T2D;}_T2C->hd= _T23;_T25= anon_aggr_types;_T2C->tl= *_T25;_T21= (struct Cyc_List_List*)_T2C;}*_T20= _T21;_T26= ans;
return _T26;}}}}}}static void*Cyc_Toc_add_anon_aggr_type_body(struct _RegionHandle*,struct _tuple30*);static void*Cyc_Toc_add_anon_aggr_type_body__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Toc_add_anon_aggr_type_body((struct _RegionHandle*)a0,(struct _tuple30*)a1);}static const struct _CycFn Cyc_Toc_add_anon_aggr_type_body__fn={(void(*)(void))Cyc_Toc_add_anon_aggr_type_body__entry,(void(*)(void))Cyc_Toc_add_anon_aggr_type_body};
# 506
static void*Cyc_Toc_add_anon_aggr_type(struct Cyc_Toc_TocContext*ctxt,enum Cyc_Absyn_AggrKind ak,struct Cyc_List_List*fs){struct Cyc_Toc_TocContext*_T0;struct _tuple29*_T1;void*_T2;const struct _CycFn*_T3;void*_T4;_T0= ctxt;{struct _tuple29*_T5=_cycalloc(sizeof(struct _tuple29));
_T5->f0= ctxt;_T5->f1= ak;_T5->f2= fs;_T1= (struct _tuple29*)_T5;}_T2= (void*)_T1;_T3= & Cyc_Toc_add_anon_aggr_type_body__fn;_T4= Cyc_Toc_use_toc_state(_T0,_T2,_T3);return _T4;}struct _tuple32{struct Cyc_Toc_TocContext*f0;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;};struct _tuple33{struct Cyc_Toc_TocState*f0;struct _tuple32*f1;};struct _tuple34{struct _tuple1*f0;struct Cyc_List_List*f1;void*f2;};
# 515
static void*Cyc_Toc_add_struct_type_body(struct _RegionHandle*d,struct _tuple33*env){struct _tuple33*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple32*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;int _T6;int _T7;int _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Kind*_TB;enum Cyc_Absyn_KindQual _TC;intptr_t _TD;void*_TE;void*_TF;intptr_t _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;intptr_t _T13;void*_T14;struct Cyc_List_List*_T15;struct _fat_ptr*_T16;struct _fat_ptr _T17;struct Cyc_Int_pa_PrintArg_struct _T18;struct Cyc_Toc_TocContext*_T19;int _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc_List_List**_T1D;struct Cyc_List_List*_T1E;struct _RegionHandle*_T1F;struct _tuple34*_T20;struct _RegionHandle*_T21;struct Cyc_List_List**_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_Absyn_Aggrfield*_T25;struct Cyc_Absyn_Aggrfield*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;struct Cyc_Absyn_Kind*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Absyn_Kind*_T2B;intptr_t _T2C;intptr_t _T2D;struct Cyc_List_List*_T2E;struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T2F;struct Cyc_Toc_TocContext*_T30;void*_T31;intptr_t _T32;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T33;uintptr_t _T34;struct Cyc_Absyn_Exp*_T35;void*_T36;struct Cyc_List_List*_T37;struct Cyc_Absyn_Aggrfield*_T38;struct Cyc_Absyn_Aggrfield*_T39;struct Cyc_Absyn_Aggrfield*_T3A;struct Cyc_List_List*_T3B;struct Cyc_Toc_TocContext*_T3C;struct Cyc_List_List*_T3D;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T3E;void*_T3F;uintptr_t _T40;struct Cyc_Toc_TocContext*_T41;_T0= env;{
# 521
struct _tuple33 _T42=*_T0;struct Cyc_List_List*_T43;struct Cyc_List_List*_T44;struct Cyc_List_List*_T45;struct _tuple1*_T46;struct Cyc_Toc_TocContext*_T47;struct Cyc_List_List**_T48;_T1= _T42.f0;{struct Cyc_Toc_TocState _T49=*_T1;_T48= _T49.abs_struct_types;}_T2= _T42.f1;{struct _tuple32 _T49=*_T2;_T47= _T49.f0;_T46= _T49.f1;_T45= _T49.f2;_T44= _T49.f3;_T43= _T49.f4;}{struct Cyc_List_List**abs_struct_types=_T48;struct Cyc_Toc_TocContext*ctxt=_T47;struct _tuple1*struct_name=_T46;struct Cyc_List_List*type_vars=_T45;struct Cyc_List_List*type_args=_T44;struct Cyc_List_List*fields=_T43;_T3= abs_struct_types;{
# 525
struct Cyc_List_List*tts=*_T3;_TL59: if(tts!=0)goto _TL57;else{goto _TL58;}
_TL57: _T4= tts;_T5= _T4->hd;{struct _tuple34*_T49=(struct _tuple34*)_T5;void*_T4A;struct Cyc_List_List*_T4B;struct _tuple1*_T4C;{struct _tuple34 _T4D=*_T49;_T4C= _T4D.f0;_T4B= _T4D.f1;_T4A= _T4D.f2;}{struct _tuple1*x=_T4C;struct Cyc_List_List*ts2=_T4B;void*t=_T4A;_T6= 
Cyc_Absyn_qvar_cmp(x,struct_name);if(_T6!=0)goto _TL5A;_T7= Cyc_List_length(type_args);_T8= Cyc_List_length(ts2);if(_T7!=_T8)goto _TL5A;{
intptr_t okay=(intptr_t)1;{
struct Cyc_List_List*ts=type_args;_TL5F: if(ts!=0)goto _TL5D;else{goto _TL5E;}
_TL5D: _T9= ts;{void*t=_T9->hd;_TA= 
_check_null(ts2);{void*t2=_TA->hd;{
struct Cyc_Absyn_Kind*_T4D=Cyc_Tcutil_type_kind(t);_TB= (struct Cyc_Absyn_Kind*)_T4D;_TC= _TB->kind;if(_TC!=Cyc_Absyn_EffKind)goto _TL60;goto _TL5C;_TL60: _TD= 
# 538
Cyc_Unify_unify(t,t2);if(_TD)goto _TL64;else{goto _TL65;}_TL65: _TE= Cyc_Toc_trans_type(ctxt,t);_TF= Cyc_Toc_trans_type(ctxt,t2);_T10= Cyc_Unify_unify(_TE,_TF);if(_T10)goto _TL64;else{goto _TL62;}
_TL64: goto _TL5C;_TL62:
 okay= (intptr_t)0;goto _LL6;_LL6:;}goto _TL5E;}}_TL5C: _T11= ts;
# 529
ts= _T11->tl;_T12= ts2;ts2= _T12->tl;goto _TL5F;_TL5E:;}_T13= okay;
# 545
if(!_T13)goto _TL66;_T14= t;
return _T14;_TL66:;}goto _TL5B;_TL5A: _TL5B:;}}_T15= tts;
# 525
tts= _T15->tl;goto _TL59;_TL58:;}{
# 551
struct _fat_ptr*xname;xname= _cycalloc(sizeof(struct _fat_ptr));_T16= xname;{struct Cyc_Int_pa_PrintArg_struct _T49;_T49.tag= 1;_T19= ctxt;_T1A= _T19->tuple_type_counter;_T19->tuple_type_counter= _T1A + 1;_T49.f1= _T1A;_T18= _T49;}{struct Cyc_Int_pa_PrintArg_struct _T49=_T18;void*_T4A[1];_T4A[0]= & _T49;_T1B= _tag_fat("_tuple%d",sizeof(char),9U);_T1C= _tag_fat(_T4A,sizeof(void*),1);_T17= Cyc_aprintf(_T1B,_T1C);}*_T16= _T17;{
void*x=Cyc_Absyn_strct(xname);
struct Cyc_List_List*fs=0;_T1D= abs_struct_types;_T1F= d;{struct Cyc_List_List*_T49=_region_malloc(_T1F,0U,sizeof(struct Cyc_List_List));_T21= d;{struct _tuple34*_T4A=_region_malloc(_T21,0U,sizeof(struct _tuple34));
# 555
_T4A->f0= struct_name;_T4A->f1= type_args;_T4A->f2= x;_T20= (struct _tuple34*)_T4A;}_T49->hd= _T20;_T22= abs_struct_types;_T49->tl= *_T22;_T1E= (struct Cyc_List_List*)_T49;}*_T1D= _T1E;{struct _RegionHandle _T49=_new_region(0U,"r");struct _RegionHandle*r=& _T49;_push_region(r);{
# 558
struct Cyc_List_List*inst=Cyc_List_rzip(r,r,type_vars,type_args);
_TL6B: if(fields!=0)goto _TL69;else{goto _TL6A;}
_TL69: _T23= fields;_T24= _T23->hd;{struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_T24;_T25= f;{
void*t=_T25->type;_T26= f;{
struct Cyc_List_List*atts=_T26->attributes;_T27= fields;_T28= _T27->tl;
# 567
if(_T28!=0)goto _TL6C;_T29= & Cyc_Kinds_ak;_T2A= (struct Cyc_Absyn_Kind*)_T29;_T2B= Cyc_Tcutil_type_kind(t);_T2C= Cyc_Kinds_kind_leq(_T2A,_T2B);if(!_T2C)goto _TL6C;_T2D= Cyc_Tcutil_is_array_type(t);if(_T2D)goto _TL6C;else{goto _TL6E;}
_TL6E:{struct Cyc_List_List*_T4A=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T4B=_cycalloc(sizeof(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct));_T4B->tag= 7;_T4B->f1= 0;_T2F= (struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T4B;}_T4A->hd= (void*)_T2F;_T4A->tl= atts;_T2E= (struct Cyc_List_List*)_T4A;}atts= _T2E;goto _TL6D;_TL6C: _TL6D: _T30= ctxt;_T31= 
Cyc_Tcutil_rsubstitute(r,inst,t);t= Cyc_Toc_trans_type(_T30,_T31);_T32= 
# 572
Cyc_Unify_unify(t,Cyc_Absyn_void_type);if(!_T32)goto _TL6F;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T4A=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T4A->tag= 5;
# 574
({__typeof__(Cyc_Toc_void_star_type(ctxt))_T4B=Cyc_Toc_void_star_type(ctxt);_T4A->f1.elt_type= _T4B;});_T4A->f1.tq= Cyc_Toc_mt_tq;_T34= (uintptr_t)0U;_T35= Cyc_Absyn_uint_exp(0U,_T34);_T36= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T35,_T36))_T4B=Cyc_Absyn_set_type(_T35,_T36);_T4A->f1.num_elts= _T4B;});_T4A->f1.zero_term= Cyc_Absyn_false_type;_T4A->f1.zt_loc= (uintptr_t)0U;_T33= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T4A;}
# 573
t= (void*)_T33;goto _TL70;_TL6F: _TL70:{struct Cyc_List_List*_T4A=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T4B=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T39= f;
# 575
_T4B->name= _T39->name;_T4B->tq= Cyc_Toc_mt_tq;_T4B->type= t;_T3A= f;_T4B->width= _T3A->width;_T4B->attributes= atts;_T4B->requires_clause= 0;_T38= (struct Cyc_Absyn_Aggrfield*)_T4B;}_T4A->hd= _T38;_T4A->tl= fs;_T37= (struct Cyc_List_List*)_T4A;}fs= _T37;}}}_T3B= fields;
# 559
fields= _T3B->tl;goto _TL6B;_TL6A:
# 577
 fs= Cyc_List_imp_rev(fs);{
struct Cyc_Absyn_Aggrdecl*sd=Cyc_Toc_make_c_struct_defn(xname,fs);_T3C= ctxt;{struct Cyc_List_List*_T4A=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T4B=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T4B->tag= 5;
_T4B->f1= sd;_T3E= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T4B;}_T3F= (void*)_T3E;_T40= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_T3F,_T40))_T4B=Cyc_Absyn_new_decl(_T3F,_T40);_T4A->hd= _T4B;});_T41= ctxt;_T4A->tl= _T41->result_decls;_T3D= (struct Cyc_List_List*)_T4A;}_T3C->result_decls= _T3D;{void*_T4A=x;_npop_handler(0);return _T4A;}}}_pop_region();}}}}}}static void*Cyc_Toc_add_struct_type_body(struct _RegionHandle*,struct _tuple33*);static void*Cyc_Toc_add_struct_type_body__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Toc_add_struct_type_body((struct _RegionHandle*)a0,(struct _tuple33*)a1);}static const struct _CycFn Cyc_Toc_add_struct_type_body__fn={(void(*)(void))Cyc_Toc_add_struct_type_body__entry,(void(*)(void))Cyc_Toc_add_struct_type_body};
# 583
static void*Cyc_Toc_add_struct_type(struct Cyc_Toc_TocContext*ctxt,struct _tuple1*struct_name,struct Cyc_List_List*type_vars,struct Cyc_List_List*type_args,struct Cyc_List_List*fields){struct _tuple32*_T0;struct _tuple32*_T1;struct _tuple32*_T2;struct _tuple32*_T3;struct _tuple32*_T4;struct Cyc_Toc_TocContext*_T5;struct _tuple32*_T6;void*_T7;const struct _CycFn*_T8;void*_T9;
# 585
struct _tuple32*env;env= _cycalloc(sizeof(struct _tuple32));_T0= env;_T0->f0= ctxt;_T1= env;_T1->f1= struct_name;_T2= env;_T2->f2= type_vars;_T3= env;_T3->f3= type_args;_T4= env;_T4->f4= fields;_T5= ctxt;_T6= env;_T7= (void*)_T6;_T8= & Cyc_Toc_add_struct_type_body__fn;_T9= 
Cyc_Toc_use_toc_state(_T5,_T7,_T8);return _T9;}
# 592
struct _tuple1*Cyc_Toc_temp_var(struct Cyc_Toc_TocContext*ctxt){struct _tuple1*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_Int_pa_PrintArg_struct _T3;struct Cyc_Toc_TocContext*_T4;int _T5;int _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;{struct _tuple1*_T9=_cycalloc(sizeof(struct _tuple1));({__typeof__(Cyc_Absyn_Loc_n())_TA=Cyc_Absyn_Loc_n();_T9->f0= _TA;});{struct _fat_ptr*_TA=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TB;_TB.tag= 1;_T4= ctxt;_T5= _T4->temp_var_counter;_T4->temp_var_counter= _T5 + 1;_T6= _T5;_TB.f1= (unsigned)_T6;_T3= _TB;}{struct Cyc_Int_pa_PrintArg_struct _TB=_T3;void*_TC[1];_TC[0]= & _TB;_T7= _tag_fat("_tmp%X",sizeof(char),7U);_T8= _tag_fat(_TC,sizeof(void*),1);_T2= Cyc_aprintf(_T7,_T8);}*_TA= _T2;_T1= (struct _fat_ptr*)_TA;}_T9->f1= _T1;_T0= (struct _tuple1*)_T9;}return _T0;}struct _tuple35{struct _tuple1*f0;struct Cyc_Absyn_Exp*f1;};
struct _tuple35 Cyc_Toc_temp_var_and_exp(struct Cyc_Toc_TocContext*ctxt){struct _tuple35 _T0;struct _tuple1*_T1;uintptr_t _T2;
struct _tuple1*v=Cyc_Toc_temp_var(ctxt);{struct _tuple35 _T3;
_T3.f0= v;_T1= v;_T2= (uintptr_t)0U;({__typeof__(Cyc_Absyn_var_exp(_T1,_T2))_T4=Cyc_Absyn_var_exp(_T1,_T2);_T3.f1= _T4;});_T0= _T3;}return _T0;}struct _tuple36{struct Cyc_Toc_TocState*f0;struct Cyc_Toc_TocContext*f1;};
# 600
static struct _fat_ptr*Cyc_Toc_fresh_label_body(struct _RegionHandle*d,struct _tuple36*env){struct _tuple36*_T0;struct Cyc_Toc_TocState*_T1;struct Cyc_Toc_TocContext*_T2;int _T3;int _T4;int _T5;void*_T6;struct _fat_ptr*_T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;struct Cyc_Int_pa_PrintArg_struct _TA;int _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Xarray_Xarray*_TE;struct _fat_ptr*_TF;void*_T10;int _T11;int _T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct _fat_ptr _T14;struct _fat_ptr*_T15;_T0= env;{
struct _tuple36 _T16=*_T0;struct Cyc_Toc_TocContext*_T17;struct Cyc_Xarray_Xarray*_T18;_T1= _T16.f0;{struct Cyc_Toc_TocState _T19=*_T1;_T18= _T19.temp_labels;}_T17= _T16.f1;{struct Cyc_Xarray_Xarray*temp_labels=_T18;struct Cyc_Toc_TocContext*ctxt=_T17;_T2= ctxt;_T3= _T2->fresh_label_counter;
_T2->fresh_label_counter= _T3 + 1;{int i=_T3;_T4= i;_T5= 
Cyc_Xarray_length(temp_labels);if(_T4 >= _T5)goto _TL71;_T6= Cyc_Xarray_get(temp_labels,i);_T7= (struct _fat_ptr*)_T6;
return _T7;_TL71: {
struct _fat_ptr*res;res= _cycalloc(sizeof(struct _fat_ptr));_T8= res;{struct Cyc_Int_pa_PrintArg_struct _T19;_T19.tag= 1;_TB= i;_T19.f1= (unsigned)_TB;_TA= _T19;}{struct Cyc_Int_pa_PrintArg_struct _T19=_TA;void*_T1A[1];_T1A[0]= & _T19;_TC= _tag_fat("_LL%X",sizeof(char),6U);_TD= _tag_fat(_T1A,sizeof(void*),1);_T9= Cyc_aprintf(_TC,_TD);}*_T8= _T9;_TE= temp_labels;_TF= res;_T10= (void*)_TF;_T11= 
Cyc_Xarray_add_ind(_TE,_T10);_T12= i;if(_T11==_T12)goto _TL73;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
({__typeof__(_tag_fat("fresh_label: add_ind returned bad index...",sizeof(char),43U))_T1A=_tag_fat("fresh_label: add_ind returned bad index...",sizeof(char),43U);_T19.f1= _T1A;});_T13= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T13;void*_T1A[1];_T1A[0]= & _T19;_T14= _tag_fat(_T1A,sizeof(void*),1);Cyc_Toc_toc_impos(_T14);}goto _TL74;_TL73: _TL74: _T15= res;
return _T15;}}}}}static struct _fat_ptr*Cyc_Toc_fresh_label_body(struct _RegionHandle*,struct _tuple36*);static void*Cyc_Toc_fresh_label_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_fresh_label_body((struct _RegionHandle*)a0,(struct _tuple36*)a1);}static const struct _CycFn Cyc_Toc_fresh_label_body__fn={(void(*)(void))Cyc_Toc_fresh_label_body__entry,(void(*)(void))Cyc_Toc_fresh_label_body};
# 610
static struct _fat_ptr*Cyc_Toc_fresh_label(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;void*_T2;const struct _CycFn*_T3;void*_T4;struct _fat_ptr*_T5;_T0= ctxt;_T1= ctxt;_T2= (void*)_T1;_T3= & Cyc_Toc_fresh_label_body__fn;_T4= Cyc_Toc_use_toc_state(_T0,_T2,_T3);_T5= (struct _fat_ptr*)_T4;return _T5;}
# 614
static struct Cyc_Absyn_Exp*Cyc_Toc_datatype_tag(struct Cyc_Absyn_Datatypedecl*td,struct _tuple1*name){struct Cyc_Absyn_Datatypedecl*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;void*_T3;struct _tuple1*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Datatypefield*_T7;struct _tuple1*_T8;int _T9;struct Cyc_List_List*_TA;int _TB;uintptr_t _TC;struct Cyc_Absyn_Exp*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;
int ans=0;_T0= td;_T1= _T0->fields;_T2= 
_check_null(_T1);_T3= _T2->v;{struct Cyc_List_List*fs=(struct Cyc_List_List*)_T3;_TL78: _T4= name;_T5= _check_null(fs);_T6= _T5->hd;_T7= (struct Cyc_Absyn_Datatypefield*)_T6;_T8= _T7->name;_T9= Cyc_Absyn_qvar_cmp(_T4,_T8);if(_T9!=0)goto _TL76;else{goto _TL77;}
_TL76: ans= ans + 1;_TA= fs;
# 616
fs= _TA->tl;goto _TL78;_TL77:;}_TB= ans;_TC= (uintptr_t)0U;_TD= 
# 618
Cyc_Absyn_signed_int_exp(_TB,_TC);_TE= Cyc_Absyn_sint_type;_TF= Cyc_Absyn_set_type(_TD,_TE);return _TF;}
# 624
static void*Cyc_Toc_trans_type(struct Cyc_Toc_TocContext*,void*);
static void Cyc_Toc_trans_enumdecl(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Enumdecl*);
static void Cyc_Toc_trans_aggrdecl(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Aggrdecl*);
static void Cyc_Toc_trans_datatypedecl(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Datatypedecl*);
static void Cyc_Toc_trans_exptypes(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*);
static void Cyc_Toc_trans_stmttypes(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Stmt*);
# 639
static struct _tuple9*Cyc_Toc_arg_to_c(struct Cyc_Toc_TocContext*ctxt,struct _tuple9*a){struct _tuple9*_T0;struct _tuple9*_T1;struct _tuple9 _T2;struct Cyc_Toc_TocContext*_T3;struct _tuple9*_T4;struct _tuple9 _T5;void*_T6;{struct _tuple9*_T7=_cycalloc(sizeof(struct _tuple9));
_T7->f0= 0;_T1= a;_T2= *_T1;_T7->f1= _T2.f1;_T3= ctxt;_T4= a;_T5= *_T4;_T6= _T5.f2;({__typeof__(Cyc_Toc_trans_type(_T3,_T6))_T8=Cyc_Toc_trans_type(_T3,_T6);_T7->f2= _T8;});_T0= (struct _tuple9*)_T7;}return _T0;}
# 658
static void*Cyc_Toc_trans_type_array(struct Cyc_Toc_TocContext*ctxt,void*t){int*_T0;int _T1;struct Cyc_Toc_TocContext*_T2;struct Cyc_Absyn_ArrayInfo _T3;void*_T4;void*_T5;struct Cyc_Absyn_ArrayInfo _T6;struct Cyc_Absyn_Tqual _T7;void*_T8;void*_T9;
void*_TA=Cyc_Absyn_compress(t);struct Cyc_Absyn_ArrayInfo _TB;_T0= (int*)_TA;_T1= *_T0;if(_T1!=5)goto _TL79;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_ArrayInfo ai=_TB;_T2= ctxt;_T3= ai;_T4= _T3.elt_type;_T5= 
# 661
Cyc_Toc_trans_type_array(_T2,_T4);_T6= ai;_T7= _T6.tq;_T8= Cyc_Absyn_cstar_type(_T5,_T7);return _T8;}_TL79: _T9= 
# 663
Cyc_Toc_trans_type(ctxt,t);return _T9;;}
# 666
static void*Cyc_Toc_typ_to_c_array(struct Cyc_Toc_TocContext*ctxt,void*t){void*_T0;_T0= Cyc_Toc_trans_type_array(ctxt,t);return _T0;}
# 668
static struct Cyc_Absyn_Aggrfield*Cyc_Toc_aggrfield_to_c(struct Cyc_Absyn_Aggrfield*f,void*new_type){struct Cyc_Absyn_Aggrfield*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct Cyc_Absyn_Aggrfield*_T3;struct Cyc_Absyn_Aggrfield*_T4;struct Cyc_Absyn_Aggrfield*_T5;
# 670
struct Cyc_Absyn_Aggrfield*ans;ans= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T0= ans;_T1= f;*_T0= *_T1;_T2= ans;
_T2->type= new_type;_T3= ans;
_T3->requires_clause= 0;_T4= ans;
_T4->tq= Cyc_Toc_mt_tq;_T5= ans;
return _T5;}
# 677
static void Cyc_Toc_enumfields_to_c(struct Cyc_List_List*fs){
return;}
# 681
static intptr_t Cyc_Toc_is_boxed_tvar(void*t){int*_T0;int _T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Kind*_T3;struct Cyc_Absyn_Kind*_T4;intptr_t _T5;intptr_t _T6;
void*_T7=Cyc_Absyn_compress(t);struct Cyc_Absyn_Tvar*_T8;_T0= (int*)_T7;_T1= *_T0;if(_T1!=2)goto _TL7B;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T9=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T7;_T8= _T9->f1;}{struct Cyc_Absyn_Tvar*tv=_T8;_T2= 
# 684
Cyc_Tcutil_type_kind(t);_T3= & Cyc_Kinds_bk;_T4= (struct Cyc_Absyn_Kind*)_T3;_T5= Cyc_Kinds_kind_leq(_T2,_T4);return _T5;}_TL7B: _T6= (intptr_t)0;
# 686
return _T6;;}
# 689
static intptr_t Cyc_Toc_is_abstract_type(void*t){struct Cyc_Absyn_Kind*_T0;enum Cyc_Absyn_KindQual _T1;intptr_t _T2;intptr_t _T3;
struct Cyc_Absyn_Kind*_T4=Cyc_Tcutil_type_kind(t);_T0= (struct Cyc_Absyn_Kind*)_T4;_T1= _T0->kind;if(_T1!=Cyc_Absyn_AnyKind)goto _TL7D;_T2= (intptr_t)1;
# 692
return _T2;_TL7D: _T3= (intptr_t)0;
# 694
return _T3;;}
# 697
static intptr_t Cyc_Toc_is_void_star(void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;intptr_t _T3;intptr_t _T4;
void*_T5=Cyc_Absyn_compress(t);void*_T6;_T0= (int*)_T5;_T1= *_T0;if(_T1!=4)goto _TL7F;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T7=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5;_T2= _T7->f1;_T6= _T2.elt_type;}{void*t2=_T6;_T3= 
# 700
Cyc_Tcutil_is_void_type(t2);return _T3;}_TL7F: _T4= (intptr_t)0;
# 702
return _T4;;}
# 705
static intptr_t Cyc_Toc_is_void_star_or_boxed_tvar(void*t){int _T0;intptr_t _T1;intptr_t _T2;_T1= Cyc_Toc_is_void_star(t);if(!_T1)goto _TL81;_T0= 1;goto _TL82;_TL81: _T0= Cyc_Toc_is_boxed_tvar(t);_TL82: _T2= (intptr_t)_T0;return _T2;}
static intptr_t Cyc_Toc_is_pointer_or_boxed_tvar(void*t){int _T0;intptr_t _T1;intptr_t _T2;_T1= Cyc_Tcutil_is_pointer_type(t);if(!_T1)goto _TL83;_T0= 1;goto _TL84;_TL83: _T0= Cyc_Toc_is_boxed_tvar(t);_TL84: _T2= (intptr_t)_T0;return _T2;}
# 708
void*Cyc_Toc_typ_to_c(struct Cyc_Toc_TocContext*ctxt,void*t){void*_T0;_T0= 
Cyc_Toc_trans_type(ctxt,t);return _T0;}static struct _tuple9*Cyc_Toc_arg_to_c(struct Cyc_Toc_TocContext*,struct _tuple9*);static void*Cyc_Toc_arg_to_c__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_arg_to_c((struct Cyc_Toc_TocContext*)a0,(struct _tuple9*)a1);}static const struct _CycFn Cyc_Toc_arg_to_c__fn={(void(*)(void))Cyc_Toc_arg_to_c__entry,(void(*)(void))Cyc_Toc_arg_to_c};extern void*Cyc_Absyn_unionq_type(struct _tuple1*);void* __attribute__((weak )) Cyc_Absyn_unionq_type__entry(const struct _CycFn*self,void*a0){return Cyc_Absyn_unionq_type((struct _tuple1*)a0);}const struct _CycFn Cyc_Absyn_unionq_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_unionq_type__entry,(void(*)(void))Cyc_Absyn_unionq_type};extern void*Cyc_Absyn_strctq(struct _tuple1*);void* __attribute__((weak )) Cyc_Absyn_strctq__entry(const struct _CycFn*self,void*a0){return Cyc_Absyn_strctq((struct _tuple1*)a0);}const struct _CycFn Cyc_Absyn_strctq__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_strctq__entry,(void(*)(void))Cyc_Absyn_strctq};
# 712
static void*Cyc_Toc_trans_type(struct Cyc_Toc_TocContext*ctxt,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TD;union Cyc_Absyn_DatatypeFieldInfo _TE;struct _union_DatatypeFieldInfo_KnownDatatypefield _TF;unsigned _T10;void*_T11;void*_T12;union Cyc_Absyn_DatatypeFieldInfo _T13;struct _union_DatatypeFieldInfo_KnownDatatypefield _T14;struct _tuple2 _T15;union Cyc_Absyn_DatatypeFieldInfo _T16;struct _union_DatatypeFieldInfo_KnownDatatypefield _T17;struct _tuple2 _T18;struct Cyc_Toc_TocContext*_T19;struct Cyc_Absyn_Datatypefield*_T1A;struct _tuple1*_T1B;struct Cyc_Absyn_Datatypedecl*_T1C;struct _tuple1*_T1D;struct _tuple1*_T1E;void*_T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct _fat_ptr _T21;void*_T22;void*_T23;void*_T24;union Cyc_Absyn_AggrInfo _T25;struct _union_AggrInfo_UnknownAggr _T26;unsigned _T27;void*_T28;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T29;struct Cyc_Absyn_Aggrdecl*_T2A;intptr_t _T2B;struct Cyc_Absyn_Aggrdecl*_T2C;struct Cyc_Absyn_AggrdeclImpl*_T2D;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;uintptr_t _T30;struct _fat_ptr _T31;struct Cyc_Absyn_Aggrdecl*_T32;enum Cyc_Absyn_AggrKind _T33;int _T34;struct Cyc_Toc_TocContext*_T35;struct Cyc_Absyn_Aggrdecl*_T36;struct _tuple1*_T37;const struct _CycFn*_T38;void*_T39;struct Cyc_List_List*_T3A;struct Cyc_Absyn_Aggrdecl*_T3B;struct Cyc_Absyn_AggrdeclImpl*_T3C;struct Cyc_Absyn_Aggrdecl*_T3D;struct Cyc_Absyn_AggrdeclImpl*_T3E;struct Cyc_Toc_TocContext*_T3F;struct Cyc_Absyn_Aggrdecl*_T40;struct _tuple1*_T41;const struct _CycFn*_T42;void*_T43;struct Cyc_List_List*_T44;struct Cyc_List_List*_T45;struct Cyc_List_List*_T46;struct Cyc_List_List*_T47;void*_T48;struct Cyc_Absyn_Aggrfield*_T49;struct Cyc_Absyn_Kind*_T4A;struct Cyc_Absyn_Kind*_T4B;struct Cyc_Absyn_Kind*_T4C;intptr_t _T4D;struct Cyc_Absyn_Aggrdecl*_T4E;intptr_t _T4F;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T50;struct Cyc_Warn_String_Warn_Warg_struct _T51;uintptr_t _T52;struct _fat_ptr _T53;struct _RegionHandle*_T54;struct _RegionHandle*_T55;struct Cyc_Absyn_Aggrdecl*_T56;struct Cyc_List_List*_T57;struct Cyc_List_List*_T58;intptr_t _T59;struct Cyc_Toc_TocContext*_T5A;struct Cyc_Absyn_Aggrdecl*_T5B;struct _tuple1*_T5C;const struct _CycFn*_T5D;struct Cyc_Toc_TocContext*_T5E;struct Cyc_Absyn_Aggrdecl*_T5F;struct _tuple1*_T60;struct Cyc_Absyn_Aggrdecl*_T61;struct Cyc_List_List*_T62;struct Cyc_List_List*_T63;struct Cyc_Absyn_Aggrdecl*_T64;struct Cyc_Absyn_AggrdeclImpl*_T65;struct Cyc_List_List*_T66;intptr_t _T67;struct Cyc_String_pa_PrintArg_struct _T68;struct Cyc_Absyn_Aggrdecl*_T69;struct _tuple1*_T6A;struct _tuple1 _T6B;struct _fat_ptr*_T6C;uintptr_t _T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;struct Cyc_Toc_TocContext*_T70;struct Cyc_Absyn_Aggrdecl*_T71;struct _tuple1*_T72;const struct _CycFn*_T73;void*_T74;void*_T75;void*_T76;void*_T77;void*_T78;void*_T79;void*_T7A;void*_T7B;void*_T7C;void*_T7D;void*_T7E;void*_T7F;void*_T80;void*_T81;void*_T82;void*_T83;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T84;void**_T85;void**_T86;void*_T87;struct Cyc_Toc_TocContext*_T88;void**_T89;void*_T8A;void*_T8B;void**_T8C;void*_T8D;void*_T8E;struct Cyc_Absyn_Tvar*_T8F;struct Cyc_Absyn_Kind*_T90;struct Cyc_Absyn_Kind*_T91;struct Cyc_Absyn_Kind*_T92;enum Cyc_Absyn_KindQual _T93;int _T94;void*_T95;void*_T96;void*_T97;struct Cyc_Absyn_PtrInfo _T98;struct Cyc_Absyn_PtrInfo _T99;struct Cyc_Absyn_PtrInfo _T9A;struct Cyc_Absyn_PtrAtts _T9B;int*_T9C;int _T9D;struct Cyc_Toc_TocContext*_T9E;intptr_t _T9F;void*_TA0;void*_TA1;void*_TA2;intptr_t _TA3;struct Cyc_Absyn_Exp*_TA4;void*_TA5;void*_TA6;void*_TA7;struct Cyc_Absyn_ArrayInfo _TA8;struct Cyc_Absyn_ArrayInfo _TA9;struct Cyc_Absyn_ArrayInfo _TAA;struct Cyc_Absyn_ArrayInfo _TAB;void*_TAC;struct Cyc_Absyn_Tqual _TAD;struct Cyc_Absyn_Exp*_TAE;void*_TAF;uintptr_t _TB0;void*_TB1;void*_TB2;struct Cyc_Absyn_FnInfo _TB3;struct Cyc_Absyn_FnInfo _TB4;struct Cyc_Absyn_FnInfo _TB5;struct Cyc_Absyn_FnInfo _TB6;struct Cyc_Absyn_FnInfo _TB7;struct Cyc_Absyn_FnInfo _TB8;const struct _CycFn*_TB9;struct Cyc_Toc_TocContext*_TBA;void*_TBB;struct Cyc_List_List*_TBC;struct Cyc_Toc_TocContext*_TBD;struct Cyc_Absyn_VarargInfo*_TBE;void*_TBF;void*_TC0;void*_TC1;struct Cyc_Absyn_Tqual _TC2;void*_TC3;void*_TC4;void*_TC5;struct _tuple9*_TC6;struct Cyc_Absyn_VarargInfo*_TC7;struct _tuple9*_TC8;struct Cyc_Absyn_VarargInfo*_TC9;struct _tuple9*_TCA;struct Cyc_List_List*_TCB;struct Cyc_List_List*_TCC;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TCD;void*_TCE;void*_TCF;struct Cyc_List_List*_TD0;struct Cyc_List_List*_TD1;void*_TD2;struct Cyc_Absyn_Aggrfield*_TD3;struct Cyc_Toc_TocContext*_TD4;struct Cyc_List_List*_TD5;void*_TD6;struct Cyc_Absyn_Aggrfield*_TD7;void*_TD8;void*_TD9;struct Cyc_List_List*_TDA;struct Cyc_Toc_TocContext*_TDB;enum Cyc_Absyn_AggrKind _TDC;struct Cyc_List_List*_TDD;void*_TDE;void*_TDF;void*_TE0;void*_TE1;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TE2;struct _tuple1*_TE3;struct _tuple1 _TE4;struct _fat_ptr*_TE5;struct _fat_ptr _TE6;struct _fat_ptr _TE7;int _TE8;intptr_t _TE9;uintptr_t _TEA;struct _fat_ptr _TEB;struct _fat_ptr _TEC;uintptr_t _TED;struct _fat_ptr _TEE;struct _fat_ptr _TEF;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TF0;void*_TF1;void*_TF2;void*_TF3;void*_TF4;void*_TF5;struct Cyc_Absyn_Exp*_TF6;void*_TF7;struct Cyc_Toc_TocContext*_TF8;struct Cyc_Absyn_Exp*_TF9;void*_TFA;void*_TFB;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TFC;struct Cyc_Absyn_TypeDecl*_TFD;struct Cyc_Absyn_TypeDecl*_TFE;void*_TFF;int*_T100;unsigned _T101;void*_T102;struct Cyc_Absyn_TypeDecl*_T103;void*_T104;struct Cyc_Toc_TocContext*_T105;struct Cyc_Absyn_Aggrdecl*_T106;struct _tuple1*_T107;const struct _CycFn*_T108;struct Cyc_Absyn_Aggrdecl*_T109;enum Cyc_Absyn_AggrKind _T10A;int _T10B;void*_T10C;void*_T10D;struct Cyc_Absyn_TypeDecl*_T10E;void*_T10F;void*_T110;void*_T111;struct Cyc_Absyn_TypeDecl*_T112;void*_T113;struct Cyc_Toc_TocContext*_T114;void**_T115;void*_T116;void*_T117;void*_T118;struct Cyc_Toc_TocContext*_T119;struct Cyc_Absyn_Vardecl*_T11A;void*_T11B;void*_T11C;struct Cyc_Absyn_Vardecl*_T11D;void**_T11E;struct Cyc_Absyn_Datatypedecl*_T11F;struct Cyc_Absyn_Enumdecl*_T120;struct Cyc_Absyn_Aggrdecl*_T121;struct Cyc_Absyn_Typedefdecl*_T122;struct _tuple1*_T123;enum Cyc_Absyn_AggrKind _T124;struct Cyc_List_List*_T125;struct Cyc_Absyn_VarargInfo*_T126;intptr_t _T127;struct Cyc_List_List*_T128;uintptr_t _T129;struct Cyc_Absyn_Exp*_T12A;struct Cyc_Absyn_Tqual _T12B;union Cyc_Absyn_AggrInfo _T12C;void*_T12D;void*_T12E;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 0: _T8= t;
# 715
return _T8;case 22: _T9= Cyc_Absyn_void_type;
# 727
return _T9;case 23: _TA= t;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TC;_TE= _TD->f1;_TF= _TE.KnownDatatypefield;_T10= _TF.tag;if(_T10!=2)goto _TL87;_T11= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T12= _T12F->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T130=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T12;_T13= _T130->f1;_T14= _T13.KnownDatatypefield;_T15= _T14.val;_T12E= _T15.f0;_T16= _T130->f1;_T17= _T16.KnownDatatypefield;_T18= _T17.val;_T12D= _T18.f1;}}{struct Cyc_Absyn_Datatypedecl*tud=_T12E;struct Cyc_Absyn_Datatypefield*tuf=_T12D;_T19= ctxt;_T1A= tuf;_T1B= _T1A->name;_T1C= tud;_T1D= _T1C->name;_T1E= 
# 729
Cyc_Toc_collapse_qvars(_T19,_T1B,_T1D);_T1F= Cyc_Absyn_strctq(_T1E);return _T1F;}_TL87:{struct Cyc_Warn_String_Warn_Warg_struct _T12F;_T12F.tag= 0;
# 731
({__typeof__(_tag_fat("unresolved DatatypeFieldType",sizeof(char),29U))_T130=_tag_fat("unresolved DatatypeFieldType",sizeof(char),29U);_T12F.f1= _T130;});_T20= _T12F;}{struct Cyc_Warn_String_Warn_Warg_struct _T12F=_T20;void*_T130[1];_T130[0]= & _T12F;_T21= _tag_fat(_T130,sizeof(void*),1);Cyc_Toc_toc_impos(_T21);};case 1: goto _LL14;case 2: _LL14: _T22= t;
# 750
return _T22;case 24: _T23= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T23;_T24= _T12F->f1;_T12E= (void*)_T24;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T130=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T12E;_T12C= _T130->f1;}_T12D= _T12F->f2;}{void*c=_T12E;union Cyc_Absyn_AggrInfo info=_T12C;struct Cyc_List_List*ts=_T12D;_T25= info;_T26= _T25.UnknownAggr;_T27= _T26.tag;if(_T27!=1)goto _TL89;
# 779
if(ts!=0)goto _TL8B;_T28= t;goto _TL8C;_TL8B:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12F=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T12F->tag= 0;_T12F->f1= c;_T12F->f2= 0;_T29= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12F;}_T28= (void*)_T29;_TL8C: return _T28;_TL89: goto _LL40;_LL40: {
# 783
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T2A= ad;_T2B= _T2A->expected_mem_kind;
# 785
if(!_T2B)goto _TL8D;_T2C= ad;_T2D= _T2C->impl;if(_T2D!=0)goto _TL8D;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T12F;_T12F.tag= 6;
_T12F.f1= ad;_T2E= _T12F;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T12F=_T2E;{struct Cyc_Warn_String_Warn_Warg_struct _T130;_T130.tag= 0;({__typeof__(_tag_fat(" was never defined.",sizeof(char),20U))_T131=_tag_fat(" was never defined.",sizeof(char),20U);_T130.f1= _T131;});_T2F= _T130;}{struct Cyc_Warn_String_Warn_Warg_struct _T130=_T2F;void*_T131[2];_T131[0]= & _T12F;_T131[1]= & _T130;_T30= (uintptr_t)0U;_T31= _tag_fat(_T131,sizeof(void*),2);Cyc_Warn_warn2(_T30,_T31);}}goto _TL8E;_TL8D: _TL8E: _T32= ad;_T33= _T32->kind;_T34= (int)_T33;
# 788
if(_T34!=1)goto _TL8F;_T35= ctxt;_T36= ad;_T37= _T36->name;_T38= & Cyc_Absyn_unionq_type__fn;_T39= 
Cyc_Toc_aggrdecl_type(_T35,_T37,_T38);return _T39;_TL8F: _T3B= ad;_T3C= _T3B->impl;
if(_T3C!=0)goto _TL91;_T3A= 0;goto _TL92;_TL91: _T3D= ad;_T3E= _T3D->impl;_T3A= _T3E->fields;_TL92: {struct Cyc_List_List*fs=_T3A;
if(fs!=0)goto _TL93;_T3F= ctxt;_T40= ad;_T41= _T40->name;_T42= & Cyc_Absyn_strctq__fn;_T43= 
Cyc_Toc_aggrdecl_type(_T3F,_T41,_T42);return _T43;_TL93:
 _TL98: _T44= fs;_T45= _T44->tl;if(_T45!=0)goto _TL96;else{goto _TL97;}
_TL96: _T46= fs;
# 793
fs= _T46->tl;goto _TL98;_TL97: _T47= fs;_T48= _T47->hd;_T49= (struct Cyc_Absyn_Aggrfield*)_T48;{
# 795
void*last_type=_T49->type;_T4A= & Cyc_Kinds_ak;_T4B= (struct Cyc_Absyn_Kind*)_T4A;_T4C= 
Cyc_Tcutil_type_kind(last_type);_T4D= Cyc_Kinds_kind_leq(_T4B,_T4C);if(!_T4D)goto _TL99;_T4E= ad;_T4F= _T4E->expected_mem_kind;
if(!_T4F)goto _TL9B;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T12F;_T12F.tag= 6;
_T12F.f1= ad;_T50= _T12F;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T12F=_T50;{struct Cyc_Warn_String_Warn_Warg_struct _T130;_T130.tag= 0;({__typeof__(_tag_fat(" ended up being abstract.",sizeof(char),26U))_T131=_tag_fat(" ended up being abstract.",sizeof(char),26U);_T130.f1= _T131;});_T51= _T130;}{struct Cyc_Warn_String_Warn_Warg_struct _T130=_T51;void*_T131[2];_T131[0]= & _T12F;_T131[1]= & _T130;_T52= (uintptr_t)0U;_T53= _tag_fat(_T131,sizeof(void*),2);Cyc_Warn_warn2(_T52,_T53);}}goto _TL9C;_TL9B: _TL9C:{struct _RegionHandle _T12F=_new_region(0U,"r");struct _RegionHandle*r=& _T12F;_push_region(r);_T54= r;_T55= r;_T56= ad;_T57= _T56->tvs;_T58= ts;{
# 802
struct Cyc_List_List*inst=Cyc_List_rzip(_T54,_T55,_T57,_T58);
void*t=Cyc_Tcutil_rsubstitute(r,inst,last_type);_T59= 
Cyc_Toc_is_abstract_type(t);if(!_T59)goto _TL9D;_T5A= ctxt;_T5B= ad;_T5C= _T5B->name;_T5D= & Cyc_Absyn_strctq__fn;{void*_T130=
Cyc_Toc_aggrdecl_type(_T5A,_T5C,_T5D);_npop_handler(0);return _T130;}_TL9D: _T5E= ctxt;_T5F= ad;_T60= _T5F->name;_T61= ad;_T62= _T61->tvs;_T63= ts;_T64= ad;_T65= _T64->impl;_T66= _T65->fields;{
void*res=Cyc_Toc_add_struct_type(_T5E,_T60,_T62,_T63,_T66);_T67= 
Cyc_Toc_is_void_star(res);if(!_T67)goto _TL9F;{struct Cyc_String_pa_PrintArg_struct _T130;_T130.tag= 0;_T69= ad;_T6A= _T69->name;_T6B= *_T6A;_T6C= _T6B.f1;_T130.f1= *_T6C;_T68= _T130;}{struct Cyc_String_pa_PrintArg_struct _T130=_T68;void*_T131[1];_T131[0]= & _T130;_T6D= (uintptr_t)0U;_T6E= _tag_fat("add_struct_type returned void* for %s",sizeof(char),38U);_T6F= _tag_fat(_T131,sizeof(void*),1);Cyc_Warn_warn(_T6D,_T6E,_T6F);}goto _TLA0;_TL9F: _TLA0: {void*_T130=res;_npop_handler(0);return _T130;}}}_pop_region();}goto _TL9A;_TL99: _TL9A: _T70= ctxt;_T71= ad;_T72= _T71->name;_T73= & Cyc_Absyn_strctq__fn;_T74= 
# 810
Cyc_Toc_aggrdecl_type(_T70,_T72,_T73);return _T74;}}}}case 19: _T75= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T75;_T76= _T12F->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T130=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T76;_T12E= _T130->f1;}}{struct _tuple1*tdn=_T12E;_T77= t;
# 812
return _T77;}case 20: _T78= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T78;_T79= _T12F->f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T130=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T79;_T12E= _T130->f1;}}{struct Cyc_List_List*fs=_T12E;
# 814
Cyc_Toc_enumfields_to_c(fs);_T7A= t;
return _T7A;}case 5: _T7B= Cyc_Absyn_uint_type;
# 830
return _T7B;case 4: _T7C= 
# 832
Cyc_Toc_rgn_type(ctxt);return _T7C;case 18: _T7D= 
# 834
Cyc_Toc_aqualt_type(ctxt);return _T7D;case 21: _T7E= t;
# 836
return _T7E;case 3: _T7F= t;
# 838
return _T7F;default: _T80= 
# 842
Cyc_Toc_void_star_type(ctxt);return _T80;};case 3: _T81= 
# 717
Cyc_Toc_void_star_type(ctxt);return _T81;case 1: _T82= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T82;_T83= t;_T84= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T83;_T85= & _T84->f2;_T12E= (void**)_T85;}{void**t2=_T12E;_T86= t2;_T87= *_T86;
# 719
if(_T87==0)goto _TLA1;_T88= ctxt;_T89= t2;_T8A= *_T89;_T8B= 
Cyc_Toc_trans_type(_T88,_T8A);return _T8B;_TLA1: _T8C= t2;
({__typeof__(Cyc_Toc_void_star_type(ctxt))_T12F=Cyc_Toc_void_star_type(ctxt);*_T8C= _T12F;});_T8D= *_T8C;return _T8D;}case 2: _T8E= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T8E;_T12E= _T12F->f1;}{struct Cyc_Absyn_Tvar*tv=_T12E;_T8F= tv;_T90= & Cyc_Kinds_bk;_T91= (struct Cyc_Absyn_Kind*)_T90;_T92= 
# 723
Cyc_Kinds_tvar_kind(_T8F,_T91);_T93= _T92->kind;_T94= (int)_T93;if(_T94!=0)goto _TLA3;_T95= Cyc_Absyn_void_type;
return _T95;_TLA3: _T96= 
Cyc_Toc_void_star_type(ctxt);return _T96;}case 4: _T97= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T97;_T98= _T12F->f1;_T12E= _T98.elt_type;_T99= _T12F->f1;_T12B= _T99.elt_tq;_T9A= _T12F->f1;_T9B= _T9A.ptr_atts;_T12D= _T9B.bounds;}{void*t2=_T12E;struct Cyc_Absyn_Tqual tq=_T12B;void*bnds=_T12D;{
# 734
void*_T12F=Cyc_Absyn_compress(t2);_T9C= (int*)_T12F;_T9D= *_T9C;if(_T9D!=6)goto _TLA5;_T9E= 
# 736
_check_null(ctxt);_T9F= _T9E->c_fn_ptrs;if(_T9F)goto _TLA7;else{goto _TLA9;}
_TLA9: _TA0= Cyc_Toc_fn_value_type(ctxt);return _TA0;_TLA7: goto _LL3B;_TLA5: goto _LL3B;_LL3B:;}
# 744
t2= Cyc_Toc_trans_type(ctxt,t2);_TA1= 
Cyc_Absyn_bounds_one();_TA2= bnds;_TA3= (intptr_t)1;_TA4= Cyc_Tcutil_get_bounds_exp_constrain(_TA1,_TA2,_TA3);if(_TA4!=0)goto _TLAA;_TA5= 
Cyc_Toc_fat_ptr_type(ctxt);return _TA5;_TLAA: _TA6= 
Cyc_Absyn_star_type(t2,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);return _TA6;}case 5: _TA7= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TA7;_TA8= _T12F->f1;_T12E= _TA8.elt_type;_TA9= _T12F->f1;_T12B= _TA9.tq;_TAA= _T12F->f1;_T12A= _TAA.num_elts;_TAB= _T12F->f1;_T129= _TAB.zt_loc;}{void*t2=_T12E;struct Cyc_Absyn_Tqual tq=_T12B;struct Cyc_Absyn_Exp*e=_T12A;uintptr_t ztl=_T129;_TAC= 
# 752
Cyc_Toc_trans_type(ctxt,t2);_TAD= tq;_TAE= e;_TAF= Cyc_Absyn_false_type;_TB0= ztl;_TB1= Cyc_Absyn_array_type(_TAC,_TAD,_TAE,_TAF,_TB0);return _TB1;}case 6: _TB2= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TB2;_TB3= _T12F->f1;_T12B= _TB3.ret_tqual;_TB4= _T12F->f1;_T12E= _TB4.ret_type;_TB5= _T12F->f1;_T128= _TB5.args;_TB6= _T12F->f1;_T127= _TB6.c_varargs;_TB7= _T12F->f1;_T126= _TB7.cyc_varargs;_TB8= _T12F->f1;_T125= _TB8.attributes;}{struct Cyc_Absyn_Tqual tq2=_T12B;void*t2=_T12E;struct Cyc_List_List*args=_T128;intptr_t c_vararg=_T127;struct Cyc_Absyn_VarargInfo*cyc_vararg=_T126;struct Cyc_List_List*atts=_T125;
# 756
struct Cyc_List_List*new_atts=Cyc_Atts_atts2c(atts);_TB9= & Cyc_Toc_arg_to_c__fn;_TBA= ctxt;_TBB= (void*)_TBA;_TBC= args;{
struct Cyc_List_List*new_args=Cyc_List_map_c(_TB9,_TBB,_TBC);
if(cyc_vararg==0)goto _TLAC;_TBD= ctxt;_TBE= cyc_vararg;_TBF= _TBE->type;_TC0= Cyc_Absyn_heap_rgn_type;_TC1= Cyc_Absyn_al_qual_type;_TC2= Cyc_Toc_mt_tq;_TC3= Cyc_Absyn_false_type;_TC4= Cyc_Absyn_false_type;_TC5= 
# 760
Cyc_Absyn_fatptr_type(_TBF,_TC0,_TC1,_TC2,_TC3,_TC4);{void*t=Cyc_Toc_trans_type(_TBD,_TC5);
# 762
struct _tuple9*vararg;vararg= _cycalloc(sizeof(struct _tuple9));_TC6= vararg;_TC7= cyc_vararg;_TC6->f0= _TC7->name;_TC8= vararg;_TC9= cyc_vararg;_TC8->f1= _TC9->tq;_TCA= vararg;_TCA->f2= t;_TCB= new_args;{struct Cyc_List_List*_T12F=_cycalloc(sizeof(struct Cyc_List_List));
_T12F->hd= vararg;_T12F->tl= 0;_TCC= (struct Cyc_List_List*)_T12F;}new_args= Cyc_List_imp_append(_TCB,_TCC);}goto _TLAD;_TLAC: _TLAD:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T12F=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T12F->tag= 6;
# 765
_T12F->f1.tvars= 0;_T12F->f1.effect= 0;_T12F->f1.ret_tqual= tq2;({__typeof__(Cyc_Toc_trans_type(ctxt,t2))_T130=Cyc_Toc_trans_type(ctxt,t2);_T12F->f1.ret_type= _T130;});_T12F->f1.args= new_args;_T12F->f1.c_varargs= c_vararg;_T12F->f1.cyc_varargs= 0;
_T12F->f1.qual_bnd= 0;_T12F->f1.attributes= new_atts;_T12F->f1.checks_clause= 0;_T12F->f1.checks_assn= 0;_T12F->f1.requires_clause= 0;_T12F->f1.requires_assn= 0;_T12F->f1.ensures_clause= 0;
_T12F->f1.ensures_assn= 0;_T12F->f1.throws_clause= 0;_T12F->f1.throws_assn= 0;_T12F->f1.return_value= 0;_T12F->f1.arg_vardecls= 0;_T12F->f1.effconstr= 0;_TCD= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T12F;}_TCE= (void*)_TCD;
# 765
return _TCE;}}case 7: _TCF= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TCF;_T124= _T12F->f1;_T128= _T12F->f3;}{enum Cyc_Absyn_AggrKind k=_T124;struct Cyc_List_List*fs=_T128;
# 771
struct Cyc_List_List*fs2=0;
_TLB1: if(fs!=0)goto _TLAF;else{goto _TLB0;}
_TLAF:{struct Cyc_List_List*_T12F=_cycalloc(sizeof(struct Cyc_List_List));_TD1= fs;_TD2= _TD1->hd;_TD3= (struct Cyc_Absyn_Aggrfield*)_TD2;_TD4= ctxt;_TD5= fs;_TD6= _TD5->hd;_TD7= (struct Cyc_Absyn_Aggrfield*)_TD6;_TD8= _TD7->type;_TD9= Cyc_Toc_trans_type(_TD4,_TD8);({__typeof__(Cyc_Toc_aggrfield_to_c(_TD3,_TD9))_T130=Cyc_Toc_aggrfield_to_c(_TD3,_TD9);_T12F->hd= _T130;});_T12F->tl= fs2;_TD0= (struct Cyc_List_List*)_T12F;}fs2= _TD0;_TDA= fs;
# 772
fs= _TDA->tl;goto _TLB1;_TLB0: _TDB= ctxt;_TDC= k;_TDD= 
# 774
Cyc_List_imp_rev(fs2);_TDE= Cyc_Toc_add_anon_aggr_type(_TDB,_TDC,_TDD);return _TDE;}case 8: _TDF= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TDF;_T123= _T12F->f1;_T128= _T12F->f2;_T122= _T12F->f3;_TE0= _T12F->f4;_T12E= (void*)_TE0;}{struct _tuple1*tdn=_T123;struct Cyc_List_List*ts=_T128;struct Cyc_Absyn_Typedefdecl*td=_T122;void*topt=_T12E;
# 819
if(topt!=0)goto _TLB2;
if(ts!=0)goto _TLB4;_TE1= t;goto _TLB5;_TLB4:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T12F=_cycalloc(sizeof(struct Cyc_Absyn_TypedefType_Absyn_Type_struct));_T12F->tag= 8;_T12F->f1= tdn;_T12F->f2= 0;_T12F->f3= td;_T12F->f4= 0;_TE2= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T12F;}_TE1= (void*)_TE2;_TLB5: return _TE1;_TLB2: {
# 822
void*res=Cyc_Toc_trans_type(ctxt,topt);_TE3= tdn;_TE4= *_TE3;_TE5= _TE4.f1;_TE6= *_TE5;_TE7= 
_tag_fat("iter_t",sizeof(char),7U);_TE8= Cyc_strcmp(_TE6,_TE7);if(_TE8!=0)goto _TLB6;_TE9= 
Cyc_Toc_is_void_star(res);if(!_TE9)goto _TLB8;_TEA= (uintptr_t)0U;_TEB= _tag_fat("iter_t translated to void*",sizeof(char),27U);_TEC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_TEA,_TEB,_TEC);goto _TLB9;
_TLB8: _TED= (uintptr_t)0U;_TEE= _tag_fat("iter_t translated to non-void*",sizeof(char),31U);_TEF= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_TED,_TEE,_TEF);_TLB9: goto _TLB7;_TLB6: _TLB7:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T12F=_cycalloc(sizeof(struct Cyc_Absyn_TypedefType_Absyn_Type_struct));_T12F->tag= 8;
# 827
_T12F->f1= tdn;_T12F->f2= 0;_T12F->f3= td;_T12F->f4= res;_TF0= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T12F;}_TF1= (void*)_TF0;return _TF1;}}case 9: _TF2= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TF2;_T12A= _T12F->f1;}{struct Cyc_Absyn_Exp*e=_T12A;_TF3= t;
# 848
return _TF3;}case 11: _TF4= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TF4;_T12A= _T12F->f1;}{struct Cyc_Absyn_Exp*e=_T12A;
# 853
Cyc_Toc_trans_exptypes(ctxt,e);_TF6= e;_TF7= _TF6->topt;
if(_TF7!=0)goto _TLBA;_TF5= t;goto _TLBB;_TLBA: _TF8= ctxt;_TF9= e;_TFA= _TF9->topt;_TF5= Cyc_Toc_trans_type(_TF8,_TFA);_TLBB: return _TF5;}case 10: _TFB= t;_TFC= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TFB;_TFD= _TFC->f1;_TFE= (struct Cyc_Absyn_TypeDecl*)_TFD;_TFF= _TFE->r;_T100= (int*)_TFF;_T101= *_T100;switch(_T101){case 0: _T102= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T102;_T103= _T12F->f1;{struct Cyc_Absyn_TypeDecl _T130=*_T103;_T104= _T130.r;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T131=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T104;_T121= _T131->f1;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T121;
# 856
Cyc_Toc_trans_aggrdecl(ctxt,ad);_T105= ctxt;_T106= ad;_T107= _T106->name;_T109= ad;_T10A= _T109->kind;_T10B= (int)_T10A;
if(_T10B!=1)goto _TLBD;_T108= & Cyc_Absyn_unionq_type__fn;goto _TLBE;_TLBD: _T108= & Cyc_Absyn_strctq__fn;_TLBE: _T10C= Cyc_Toc_aggrdecl_type(_T105,_T107,_T108);return _T10C;}case 1: _T10D= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T10D;_T10E= _T12F->f1;{struct Cyc_Absyn_TypeDecl _T130=*_T10E;_T10F= _T130.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T131=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T10F;_T120= _T131->f1;}}}{struct Cyc_Absyn_Enumdecl*ed=_T120;
# 859
Cyc_Toc_trans_enumdecl(ctxt,ed);_T110= t;
return _T110;}default: _T111= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T111;_T112= _T12F->f1;{struct Cyc_Absyn_TypeDecl _T130=*_T112;_T113= _T130.r;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T131=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T113;_T11F= _T131->f1;}}_T11E= _T12F->f2;}{struct Cyc_Absyn_Datatypedecl*dd=_T11F;void**t=_T11E;
# 862
Cyc_Toc_trans_datatypedecl(ctxt,dd);_T114= ctxt;_T115= 
_check_null(t);_T116= *_T115;_T117= Cyc_Toc_trans_type(_T114,_T116);return _T117;}};default: _T118= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T12F=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T118;_T11D= _T12F->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11D;_T119= ctxt;_T11A= vd;_T11B= _T11A->type;_T11C= 
# 865
Cyc_Toc_trans_type(_T119,_T11B);return _T11C;}};}
# 869
static struct Cyc_Absyn_Exp*Cyc_Toc_array_to_ptr_cast(void*t,struct Cyc_Absyn_Exp*e,uintptr_t l){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_ArrayInfo _T4;struct Cyc_Absyn_ArrayInfo _T5;void*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Tqual _TA;void*_TB;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=5)goto _TLBF;_T3= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3;_T4= _TC->f1;_TB= _T4.elt_type;_T5= _TC->f1;_TA= _T5.tq;}{void*t2=_TB;struct Cyc_Absyn_Tqual tq=_TA;_T6= 
# 872
Cyc_Absyn_star_type(t2,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);_T7= e;_T8= Cyc_Toc_cast_it(_T6,_T7);return _T8;}_TLBF: _T9= 
# 874
Cyc_Toc_cast_it(t,e);return _T9;;}
# 880
static intptr_t Cyc_Toc_atomic_type(void*t){int*_T0;unsigned _T1;intptr_t _T2;void*_T3;void*_T4;int*_T5;unsigned _T6;intptr_t _T7;intptr_t _T8;void*_T9;union Cyc_Absyn_AggrInfo _TA;struct _union_AggrInfo_UnknownAggr _TB;unsigned _TC;intptr_t _TD;struct Cyc_Absyn_Aggrdecl*_TE;struct Cyc_Absyn_AggrdeclImpl*_TF;intptr_t _T10;struct Cyc_Absyn_Aggrdecl*_T11;struct Cyc_Absyn_AggrdeclImpl*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_Aggrfield*_T15;void*_T16;intptr_t _T17;intptr_t _T18;struct Cyc_List_List*_T19;intptr_t _T1A;void*_T1B;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T1C;union Cyc_Absyn_DatatypeFieldInfo _T1D;struct _union_DatatypeFieldInfo_KnownDatatypefield _T1E;unsigned _T1F;void*_T20;union Cyc_Absyn_DatatypeFieldInfo _T21;struct _union_DatatypeFieldInfo_KnownDatatypefield _T22;struct _tuple2 _T23;union Cyc_Absyn_DatatypeFieldInfo _T24;struct _union_DatatypeFieldInfo_KnownDatatypefield _T25;struct _tuple2 _T26;struct Cyc_Absyn_Datatypefield*_T27;struct Cyc_List_List*_T28;void*_T29;struct _tuple28*_T2A;struct _tuple28 _T2B;void*_T2C;intptr_t _T2D;intptr_t _T2E;struct Cyc_List_List*_T2F;intptr_t _T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;struct Cyc_Warn_Typ_Warn_Warg_struct _T32;struct _fat_ptr _T33;intptr_t _T34;struct Cyc_Absyn_ArrayInfo _T35;intptr_t _T36;struct Cyc_List_List*_T37;void*_T38;struct Cyc_Absyn_Aggrfield*_T39;void*_T3A;intptr_t _T3B;intptr_t _T3C;struct Cyc_List_List*_T3D;intptr_t _T3E;intptr_t _T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct Cyc_Warn_Typ_Warn_Warg_struct _T41;struct _fat_ptr _T42;
void*_T43=Cyc_Absyn_compress(t);struct Cyc_List_List*_T44;void*_T45;_T0= (int*)_T43;_T1= *_T0;switch(_T1){case 2: _T2= (intptr_t)0;
# 883
return _T2;case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T46=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T43;_T3= _T46->f1;_T45= (void*)_T3;_T44= _T46->f2;}{void*c=_T45;struct Cyc_List_List*ts=_T44;struct Cyc_Absyn_Datatypefield*_T46;struct Cyc_Absyn_Datatypedecl*_T47;union Cyc_Absyn_AggrInfo _T48;_T4= c;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: goto _LL13;case 1: _LL13: goto _LL15;case 2: _LL15: goto _LL17;case 5: _LL17: goto _LL19;case 19: _LL19: goto _LL1B;case 20: _LL1B: _T7= (intptr_t)1;
# 892
return _T7;case 22: goto _LL1F;case 4: _LL1F: goto _LL21;case 21: _LL21: _T8= (intptr_t)0;
# 896
return _T8;case 24: _T9= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T49=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T9;_T48= _T49->f1;}{union Cyc_Absyn_AggrInfo info=_T48;_TA= info;_TB= _TA.UnknownAggr;_TC= _TB.tag;if(_TC!=1)goto _TLC3;_TD= (intptr_t)0;
# 905
return _TD;_TLC3: goto _LL28;_LL28: {
# 909
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_TE= ad;_TF= _TE->impl;
if(_TF!=0)goto _TLC5;_T10= (intptr_t)0;
return _T10;_TLC5: _T11= ad;_T12= _T11->impl;{
struct Cyc_List_List*fs=_T12->fields;_TLCA: if(fs!=0)goto _TLC8;else{goto _TLC9;}
_TLC8: _T13= fs;_T14= _T13->hd;_T15= (struct Cyc_Absyn_Aggrfield*)_T14;_T16= _T15->type;_T17= Cyc_Toc_atomic_type(_T16);if(_T17)goto _TLCB;else{goto _TLCD;}
_TLCD: _T18= (intptr_t)0;return _T18;_TLCB: _T19= fs;
# 912
fs= _T19->tl;goto _TLCA;_TLC9:;}_T1A= (intptr_t)1;
# 915
return _T1A;}}case 23: _T1B= c;_T1C= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T1B;_T1D= _T1C->f1;_T1E= _T1D.KnownDatatypefield;_T1F= _T1E.tag;if(_T1F!=2)goto _TLCE;_T20= c;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T49=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T20;_T21= _T49->f1;_T22= _T21.KnownDatatypefield;_T23= _T22.val;_T47= _T23.f0;_T24= _T49->f1;_T25= _T24.KnownDatatypefield;_T26= _T25.val;_T46= _T26.f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T47;struct Cyc_Absyn_Datatypefield*tuf=_T46;_T27= tuf;{
# 917
struct Cyc_List_List*tqs=_T27->typs;_TLD3: if(tqs!=0)goto _TLD1;else{goto _TLD2;}
_TLD1: _T28= tqs;_T29= _T28->hd;_T2A= (struct _tuple28*)_T29;_T2B= *_T2A;_T2C= _T2B.f1;_T2D= Cyc_Toc_atomic_type(_T2C);if(_T2D)goto _TLD4;else{goto _TLD6;}
_TLD6: _T2E= (intptr_t)0;return _T2E;_TLD4: _T2F= tqs;
# 917
tqs= _T2F->tl;goto _TLD3;_TLD2:;}_T30= (intptr_t)1;
# 920
return _T30;}_TLCE: goto _LL26;default: _LL26:{struct Cyc_Warn_String_Warn_Warg_struct _T49;_T49.tag= 0;
# 922
({__typeof__(_tag_fat("atomic_typ: bad type ",sizeof(char),22U))_T4A=_tag_fat("atomic_typ: bad type ",sizeof(char),22U);_T49.f1= _T4A;});_T31= _T49;}{struct Cyc_Warn_String_Warn_Warg_struct _T49=_T31;{struct Cyc_Warn_Typ_Warn_Warg_struct _T4A;_T4A.tag= 2;_T4A.f1= t;_T32= _T4A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T4A=_T32;void*_T4B[2];_T4B[0]= & _T49;_T4B[1]= & _T4A;_T33= _tag_fat(_T4B,sizeof(void*),2);Cyc_Toc_toc_impos(_T33);}}};}case 6: _T34= (intptr_t)1;
# 925
return _T34;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T46=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T43;_T35= _T46->f1;_T45= _T35.elt_type;}{void*t=_T45;_T36= 
# 927
Cyc_Toc_atomic_type(t);return _T36;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T46=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T43;_T44= _T46->f3;}{struct Cyc_List_List*fs=_T44;
# 929
_TLDA: if(fs!=0)goto _TLD8;else{goto _TLD9;}
_TLD8: _T37= fs;_T38= _T37->hd;_T39= (struct Cyc_Absyn_Aggrfield*)_T38;_T3A= _T39->type;_T3B= Cyc_Toc_atomic_type(_T3A);if(_T3B)goto _TLDB;else{goto _TLDD;}
_TLDD: _T3C= (intptr_t)0;return _T3C;_TLDB: _T3D= fs;
# 929
fs= _T3D->tl;goto _TLDA;_TLD9: _T3E= (intptr_t)1;
# 932
return _T3E;}case 4: _T3F= (intptr_t)0;
# 934
return _T3F;default:{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;
# 936
({__typeof__(_tag_fat("atomic_typ:  bad type ",sizeof(char),23U))_T47=_tag_fat("atomic_typ:  bad type ",sizeof(char),23U);_T46.f1= _T47;});_T40= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T40;{struct Cyc_Warn_Typ_Warn_Warg_struct _T47;_T47.tag= 2;_T47.f1= t;_T41= _T47;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T47=_T41;void*_T48[2];_T48[0]= & _T46;_T48[1]= & _T47;_T42= _tag_fat(_T48,sizeof(void*),2);Cyc_Toc_toc_impos(_T42);}}};}
# 941
static intptr_t Cyc_Toc_is_poly_field(void*t,struct _fat_ptr*f){int*_T0;unsigned _T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_Aggrdecl*_T8;struct Cyc_Absyn_AggrdeclImpl*_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Absyn_Aggrdecl*_TC;struct Cyc_Absyn_AggrdeclImpl*_TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct _fat_ptr*_T10;struct _fat_ptr _T11;struct Cyc_Absyn_Aggrfield*_T12;void*_T13;intptr_t _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_Typ_Warn_Warg_struct _T16;struct _fat_ptr _T17;
loop: {
void*_T18=Cyc_Absyn_compress(t);struct Cyc_List_List*_T19;union Cyc_Absyn_AggrInfo _T1A;struct Cyc_Absyn_Vardecl*_T1B;_T0= (int*)_T18;_T1= *_T0;switch(_T1){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T18;_T1B= _T1C->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1B;_T2= vd;
# 945
t= _T2->type;goto loop;}case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=24)goto _TLDF;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T7= _T1C->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T1D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7;_T1A= _T1D->f1;}}{union Cyc_Absyn_AggrInfo info=_T1A;
# 948
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T8= ad;_T9= _T8->impl;
if(_T9!=0)goto _TLE1;{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
({__typeof__(_tag_fat("is_poly_field: type missing fields",sizeof(char),35U))_T1D=_tag_fat("is_poly_field: type missing fields",sizeof(char),35U);_T1C.f1= _T1D;});_TA= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_TA;void*_T1D[1];_T1D[0]= & _T1C;_TB= _tag_fat(_T1D,sizeof(void*),1);Cyc_Toc_toc_impos(_TB);}goto _TLE2;_TLE1: _TLE2: _TC= ad;_TD= _TC->impl;_T19= _TD->fields;goto _LL6;}_TLDF: goto _LL7;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T18;_T19= _T1C->f3;}_LL6: {struct Cyc_List_List*fs=_T19;
# 953
struct Cyc_Absyn_Aggrfield*field=Cyc_Absyn_lookup_field(fs,f);
if(field!=0)goto _TLE3;{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
({__typeof__(_tag_fat("is_poly_field: bad field ",sizeof(char),26U))_T1D=_tag_fat("is_poly_field: bad field ",sizeof(char),26U);_T1C.f1= _T1D;});_TE= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;_T10= f;_T1D.f1= *_T10;_TF= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_TF;void*_T1E[2];_T1E[0]= & _T1C;_T1E[1]= & _T1D;_T11= _tag_fat(_T1E,sizeof(void*),2);Cyc_Toc_toc_impos(_T11);}}goto _TLE4;_TLE3: _TLE4: _T12= field;_T13= _T12->type;_T14= 
Cyc_Toc_is_void_star_or_boxed_tvar(_T13);return _T14;}default: _LL7:{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
# 958
({__typeof__(_tag_fat("is_poly_field: bad type ",sizeof(char),25U))_T1D=_tag_fat("is_poly_field: bad type ",sizeof(char),25U);_T1C.f1= _T1D;});_T15= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_T15;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D;_T1D.tag= 2;_T1D.f1= t;_T16= _T1D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D=_T16;void*_T1E[2];_T1E[0]= & _T1C;_T1E[1]= & _T1D;_T17= _tag_fat(_T1E,sizeof(void*),2);Cyc_Toc_toc_impos(_T17);}}};}}
# 965
static intptr_t Cyc_Toc_is_poly_project(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;int _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;struct _fat_ptr*_T7;intptr_t _T8;struct Cyc_Absyn_Exp*_T9;void*_TA;void*_TB;intptr_t _TC;intptr_t _TD;struct Cyc_Absyn_Exp*_TE;void*_TF;void*_T10;int*_T11;int _T12;struct Cyc_Absyn_PtrInfo _T13;int _T14;intptr_t _T15;struct Cyc_Absyn_Exp*_T16;void*_T17;void*_T18;intptr_t _T19;intptr_t _T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct Cyc_Warn_Typ_Warn_Warg_struct _T1C;struct Cyc_Absyn_Exp*_T1D;void*_T1E;struct _fat_ptr _T1F;intptr_t _T20;_T0= e;{
void*_T21=_T0->r;struct _fat_ptr*_T22;struct Cyc_Absyn_Exp*_T23;_T1= (int*)_T21;_T2= *_T1;switch(_T2){case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T21;_T23= _T24->f1;_T22= _T24->f2;}{struct Cyc_Absyn_Exp*e1=_T23;struct _fat_ptr*f=_T22;_T4= e1;_T5= _T4->topt;_T6= 
# 968
_check_null(_T5);_T7= f;_T8= Cyc_Toc_is_poly_field(_T6,_T7);if(!_T8)goto _TLE6;_T9= e;_TA= _T9->topt;_TB= _check_null(_TA);_TC= Cyc_Toc_is_void_star_or_boxed_tvar(_TB);_T3= !_TC;goto _TLE7;_TLE6: _T3= 0;_TLE7: _TD= (intptr_t)_T3;return _TD;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T21;_T23= _T24->f1;_T22= _T24->f2;}{struct Cyc_Absyn_Exp*e1=_T23;struct _fat_ptr*f=_T22;_TE= e1;_TF= _TE->topt;_T10= 
# 970
_check_null(_TF);{void*_T24=Cyc_Absyn_compress(_T10);void*_T25;_T11= (int*)_T24;_T12= *_T11;if(_T12!=4)goto _TLE8;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T24;_T13= _T26->f1;_T25= _T13.elt_type;}{void*t=_T25;_T15= 
# 972
Cyc_Toc_is_poly_field(t,f);if(!_T15)goto _TLEA;_T16= e;_T17= _T16->topt;_T18= _check_null(_T17);_T19= Cyc_Toc_is_void_star_or_boxed_tvar(_T18);_T14= !_T19;goto _TLEB;_TLEA: _T14= 0;_TLEB: _T1A= (intptr_t)_T14;return _T1A;}_TLE8:{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
# 974
({__typeof__(_tag_fat("is_poly_project: bad type ",sizeof(char),27U))_T27=_tag_fat("is_poly_project: bad type ",sizeof(char),27U);_T26.f1= _T27;});_T1B= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T1B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T27;_T27.tag= 2;_T1D= e1;_T1E= _T1D->topt;({__typeof__(_check_null(_T1E))_T28=_check_null(_T1E);_T27.f1= _T28;});_T1C= _T27;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T27=_T1C;void*_T28[2];_T28[0]= & _T26;_T28[1]= & _T27;_T1F= _tag_fat(_T28,sizeof(void*),2);Cyc_Toc_toc_impos(_T1F);}};}}default: _T20= (intptr_t)0;
# 977
return _T20;};}}
# 982
static struct Cyc_Absyn_Exp*Cyc_Toc_malloc_exp(struct Cyc_Toc_TocContext*ctxt,void*t,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;intptr_t _T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Absyn_Exp*_T3;struct _fat_ptr _T4;void*_T5;struct Cyc_Absyn_Exp*_T6;_T1= 
Cyc_Toc_atomic_type(t);if(!_T1)goto _TLEC;_T0= Cyc_Toc__cycalloc_atomic_e;goto _TLED;_TLEC: _T0= Cyc_Toc__cycalloc_e;_TLED: {struct Cyc_Absyn_Exp*fn_e=_T0;{struct Cyc_Absyn_Exp*_T7[1];_T7[0]= s;_T3= fn_e;_T4= _tag_fat(_T7,sizeof(struct Cyc_Absyn_Exp*),1);_T2= Cyc_Toc_fncall_exp_dl(_T3,_T4);}_T5= 
Cyc_Toc_void_star_type(ctxt);_T6= Cyc_Absyn_set_type(_T2,_T5);return _T6;}}
# 987
static struct Cyc_Absyn_Exp*Cyc_Toc_calloc_exp(struct Cyc_Toc_TocContext*ctxt,void*elt_type,struct Cyc_Absyn_Exp*s,struct Cyc_Absyn_Exp*n){struct Cyc_Absyn_Exp*_T0;intptr_t _T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Absyn_Exp*_T3;struct _fat_ptr _T4;void*_T5;struct Cyc_Absyn_Exp*_T6;_T1= 
Cyc_Toc_atomic_type(elt_type);if(!_T1)goto _TLEE;_T0= Cyc_Toc__cyccalloc_atomic_e;goto _TLEF;_TLEE: _T0= Cyc_Toc__cyccalloc_e;_TLEF: {struct Cyc_Absyn_Exp*fn_e=_T0;{struct Cyc_Absyn_Exp*_T7[2];
_T7[0]= s;_T7[1]= n;_T3= fn_e;_T4= _tag_fat(_T7,sizeof(struct Cyc_Absyn_Exp*),2);_T2= Cyc_Toc_fncall_exp_dl(_T3,_T4);}_T5= Cyc_Toc_void_star_type(ctxt);_T6= Cyc_Absyn_set_type(_T2,_T5);return _T6;}}
# 992
static struct Cyc_Absyn_Exp*Cyc_Toc_rmalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*rgn,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[3];
_T5[0]= rgn;_T5[1]= aq;_T5[2]= s;_T1= Cyc_Toc__region_malloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),3);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 995
static struct Cyc_Absyn_Exp*Cyc_Toc_aqmalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[2];
_T5[0]= aq;_T5[1]= s;_T1= Cyc_Toc__aqual_malloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),2);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 999
static struct Cyc_Absyn_Exp*Cyc_Toc_rvmalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*rgn,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[2];
_T5[0]= rgn;_T5[1]= s;_T1= Cyc_Toc__region_vmalloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),2);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1003
static struct Cyc_Absyn_Exp*Cyc_Toc_rmalloc_inline_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*rgn,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[3];
_T5[0]= rgn;_T5[1]= aq;_T5[2]= s;_T1= Cyc_Toc__fast_region_malloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),3);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1007
static struct Cyc_Absyn_Exp*Cyc_Toc_rcalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*rgn,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s,struct Cyc_Absyn_Exp*n){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[4];
_T5[0]= rgn;_T5[1]= aq;_T5[2]= s;_T5[3]= n;_T1= Cyc_Toc__region_calloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),4);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1010
static struct Cyc_Absyn_Exp*Cyc_Toc_aqcalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s,struct Cyc_Absyn_Exp*n){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[3];
_T5[0]= aq;_T5[1]= s;_T5[2]= n;_T1= Cyc_Toc__aqual_calloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),3);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1014
static struct Cyc_Absyn_Stmt*Cyc_Toc_throw_match_stmt(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Absyn_Exp*_T0;struct _fat_ptr _T1;struct Cyc_Absyn_Exp*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;uintptr_t _T5;struct Cyc_Absyn_Stmt*_T6;_T0= Cyc_Toc__throw_match_e;_T1= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_T2= 
Cyc_Toc_fncall_exp_dl(_T0,_T1);_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T2,_T3);_T5= (uintptr_t)0U;_T6= Cyc_Absyn_exp_stmt(_T4,_T5);return _T6;}
# 1019
static struct Cyc_Absyn_Exp*Cyc_Toc_make_toplevel_dyn_arr(struct Cyc_Toc_TocContext*ctxt,void*t,struct Cyc_Absyn_Exp*sz,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Wstring_c _T5;unsigned _T6;void*_T7;struct Cyc_Absyn_Tqual _T8;struct Cyc_Absyn_Exp*_T9;void*_TA;uintptr_t _TB;struct Cyc_Toc_TocContext*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TE;void*_TF;uintptr_t _T10;struct Cyc_Toc_TocContext*_T11;void*_T12;struct _tuple1*_T13;uintptr_t _T14;struct Cyc_Absyn_Exp*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Exp*_T19;uintptr_t _T1A;struct Cyc_Absyn_Exp*_T1B;void*_T1C;void*_T1D;struct Cyc_Absyn_Exp*_T1E;void*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Exp*_T21;uintptr_t _T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_List_List*_T24;struct _tuple22*_T25;struct _tuple22*_T26;struct _tuple22*_T27;struct _fat_ptr _T28;uintptr_t _T29;struct Cyc_Absyn_Exp*_T2A;
# 1027
struct Cyc_Absyn_Exp*xexp;
struct Cyc_Absyn_Exp*xplussz;_T0= e;{
void*_T2B=_T0->r;_T1= (int*)_T2B;_T2= *_T1;if(_T2!=0)goto _TLF0;_T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T2B;_T4= _T3->f1;_T5= _T4.Wstring_c;_T6= _T5.tag;switch(_T6){case 10: goto _LL4;case 11: _LL4: {
# 1032
struct _tuple1*x=Cyc_Toc_temp_var(ctxt);_T7= Cyc_Absyn_char_type;_T8= Cyc_Toc_mt_tq;_T9= sz;_TA= Cyc_Absyn_false_type;_TB= (uintptr_t)0U;{
void*vd_typ=Cyc_Absyn_array_type(_T7,_T8,_T9,_TA,_TB);
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_static_vardecl(x,vd_typ,e);_TC= ctxt;{struct Cyc_List_List*_T2C=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T2D->tag= 0;
_T2D->f1= vd;_TE= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T2D;}_TF= (void*)_TE;_T10= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_TF,_T10))_T2D=Cyc_Absyn_new_decl(_TF,_T10);_T2C->hd= _T2D;});_T11= ctxt;_T2C->tl= _T11->result_decls;_TD= (struct Cyc_List_List*)_T2C;}_TC->result_decls= _TD;_T12= 
Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_T13= x;_T14= (uintptr_t)0U;_T15= 
Cyc_Absyn_var_exp(_T13,_T14);_T16= Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq);_T17= Cyc_Absyn_set_type(_T15,_T16);
# 1036
xexp= Cyc_Toc_cast_it(_T12,_T17);_T18= xexp;_T19= sz;_T1A= (uintptr_t)0U;_T1B= 
# 1038
Cyc_Absyn_add_exp(_T18,_T19,_T1A);_T1C= Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);xplussz= Cyc_Absyn_set_type(_T1B,_T1C);goto _LL0;}}default: goto _LL5;}goto _TLF1;_TLF0: _LL5: _T1D= 
# 1041
Cyc_Toc_void_star_type(ctxt);_T1E= e;xexp= Cyc_Toc_cast_it(_T1D,_T1E);_T1F= 
# 1043
Cyc_Toc_void_star_type(ctxt);_T20= Cyc_Toc_deep_copy(e);_T21= sz;_T22= (uintptr_t)0U;_T23= Cyc_Absyn_add_exp(_T20,_T21,_T22);xplussz= Cyc_Toc_cast_it(_T1F,_T23);goto _LL0;_TLF1: _LL0:;}{void*_T2B[3];{struct _tuple22*_T2C=_cycalloc(sizeof(struct _tuple22));
# 1047
_T2C->f0= 0;_T2C->f1= xexp;_T25= (struct _tuple22*)_T2C;}_T2B[0]= (void*)_T25;{struct _tuple22*_T2C=_cycalloc(sizeof(struct _tuple22));_T2C->f0= 0;({__typeof__(Cyc_Toc_deep_copy(xexp))_T2D=Cyc_Toc_deep_copy(xexp);_T2C->f1= _T2D;});_T26= (struct _tuple22*)_T2C;}_T2B[1]= (void*)_T26;{struct _tuple22*_T2C=_cycalloc(sizeof(struct _tuple22));_T2C->f0= 0;_T2C->f1= xplussz;_T27= (struct _tuple22*)_T2C;}_T2B[2]= (void*)_T27;_T28= _tag_fat(_T2B,sizeof(void*),3);_T24= Cyc_List_list(_T28);}_T29= (uintptr_t)0U;_T2A= 
# 1046
Cyc_Absyn_unresolvedmem_exp(0,_T24,_T29);return _T2A;}
# 1063
struct Cyc_Toc_Env*Cyc_Toc_empty_env(struct _RegionHandle*r,struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_Env*_T0;struct _RegionHandle*_T1;intptr_t*_T2;struct _RegionHandle*_T3;_T1= r;{struct Cyc_Toc_Env*_T4=_region_malloc(_T1,0U,sizeof(struct Cyc_Toc_Env));
_T4->ctxt= ctxt;_T4->break_lab= 0;_T4->continue_lab= 0;_T4->fallthru_info= 0;_T4->toplevel= (intptr_t)1;_T3= r;{intptr_t*_T5=_region_malloc(_T3,0U,sizeof(intptr_t));*_T5= (intptr_t)0;_T2= (intptr_t*)_T5;}_T4->in_lhs= _T2;_T4->rgn= r;_T0= (struct Cyc_Toc_Env*)_T4;}return _T0;}
# 1067
static intptr_t Cyc_Toc_is_toplevel(struct Cyc_Toc_Env*nv){struct Cyc_Toc_Env*_T0;intptr_t _T1;intptr_t _T2;_T0= nv;{struct Cyc_Toc_Env _T3=*_T0;_T2= _T3.toplevel;}{intptr_t t=_T2;_T1= t;
# 1069
return _T1;}}
# 1071
static struct Cyc_Toc_Env*Cyc_Toc_clear_toplevel(struct _RegionHandle*r,struct Cyc_Toc_Env*e){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;intptr_t*_T3;intptr_t _T4;struct Cyc_Toc_FallthruInfo*_T5;struct _fat_ptr**_T6;struct _fat_ptr**_T7;struct Cyc_Toc_TocContext*_T8;_T0= e;{struct Cyc_Toc_Env _T9=*_T0;_T8= _T9.ctxt;_T7= _T9.break_lab;_T6= _T9.continue_lab;_T5= _T9.fallthru_info;_T4= _T9.toplevel;_T3= _T9.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_T8;struct _fat_ptr**b=_T7;struct _fat_ptr**c=_T6;struct Cyc_Toc_FallthruInfo*f=_T5;intptr_t t=_T4;intptr_t*lhs=_T3;_T2= r;{struct Cyc_Toc_Env*_T9=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1073
_T9->ctxt= ctxt;_T9->break_lab= b;_T9->continue_lab= c;_T9->fallthru_info= f;_T9->toplevel= (intptr_t)0;_T9->in_lhs= lhs;_T9->rgn= r;_T1= (struct Cyc_Toc_Env*)_T9;}return _T1;}}
# 1075
static struct Cyc_Toc_Env*Cyc_Toc_set_toplevel(struct _RegionHandle*r,struct Cyc_Toc_Env*e){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;intptr_t*_T3;intptr_t _T4;struct Cyc_Toc_FallthruInfo*_T5;struct _fat_ptr**_T6;struct _fat_ptr**_T7;struct Cyc_Toc_TocContext*_T8;_T0= e;{struct Cyc_Toc_Env _T9=*_T0;_T8= _T9.ctxt;_T7= _T9.break_lab;_T6= _T9.continue_lab;_T5= _T9.fallthru_info;_T4= _T9.toplevel;_T3= _T9.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_T8;struct _fat_ptr**b=_T7;struct _fat_ptr**c=_T6;struct Cyc_Toc_FallthruInfo*f=_T5;intptr_t t=_T4;intptr_t*lhs=_T3;_T2= r;{struct Cyc_Toc_Env*_T9=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1077
_T9->ctxt= ctxt;_T9->break_lab= b;_T9->continue_lab= c;_T9->fallthru_info= f;_T9->toplevel= (intptr_t)1;_T9->in_lhs= lhs;_T9->rgn= r;_T1= (struct Cyc_Toc_Env*)_T9;}return _T1;}}
# 1079
static intptr_t Cyc_Toc_in_lhs(struct Cyc_Toc_Env*nv){struct Cyc_Toc_Env*_T0;intptr_t*_T1;intptr_t _T2;intptr_t*_T3;_T0= nv;{struct Cyc_Toc_Env _T4=*_T0;_T3= _T4.in_lhs;}{intptr_t*b=_T3;_T1= b;_T2= *_T1;
# 1081
return _T2;}}
# 1083
static void Cyc_Toc_set_lhs(struct Cyc_Toc_Env*e,intptr_t b){struct Cyc_Toc_Env*_T0;intptr_t*_T1;intptr_t*_T2;_T0= e;{struct Cyc_Toc_Env _T3=*_T0;_T2= _T3.in_lhs;}{intptr_t*lhs=_T2;_T1= lhs;
# 1085
*_T1= b;}}
# 1088
static struct Cyc_Toc_Env*Cyc_Toc_share_env(struct _RegionHandle*r,struct Cyc_Toc_Env*e){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;intptr_t*_T3;intptr_t _T4;struct Cyc_Toc_FallthruInfo*_T5;struct _fat_ptr**_T6;struct _fat_ptr**_T7;struct Cyc_Toc_TocContext*_T8;_T0= e;{struct Cyc_Toc_Env _T9=*_T0;_T8= _T9.ctxt;_T7= _T9.break_lab;_T6= _T9.continue_lab;_T5= _T9.fallthru_info;_T4= _T9.toplevel;_T3= _T9.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_T8;struct _fat_ptr**b=_T7;struct _fat_ptr**c=_T6;struct Cyc_Toc_FallthruInfo*f=_T5;intptr_t t=_T4;intptr_t*lhs=_T3;_T2= r;{struct Cyc_Toc_Env*_T9=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1090
_T9->ctxt= ctxt;_T9->break_lab= b;_T9->continue_lab= c;_T9->fallthru_info= f;_T9->toplevel= t;_T9->in_lhs= lhs;_T9->rgn= r;_T1= (struct Cyc_Toc_Env*)_T9;}return _T1;}}
# 1095
static struct Cyc_Toc_Env*Cyc_Toc_loop_env(struct _RegionHandle*r,struct Cyc_Toc_Env*e){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;intptr_t*_T3;intptr_t _T4;struct Cyc_Toc_FallthruInfo*_T5;struct _fat_ptr**_T6;struct _fat_ptr**_T7;struct Cyc_Toc_TocContext*_T8;_T0= e;{struct Cyc_Toc_Env _T9=*_T0;_T8= _T9.ctxt;_T7= _T9.break_lab;_T6= _T9.continue_lab;_T5= _T9.fallthru_info;_T4= _T9.toplevel;_T3= _T9.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_T8;struct _fat_ptr**b=_T7;struct _fat_ptr**c=_T6;struct Cyc_Toc_FallthruInfo*f=_T5;intptr_t t=_T4;intptr_t*lhs=_T3;_T2= r;{struct Cyc_Toc_Env*_T9=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1097
_T9->ctxt= ctxt;_T9->break_lab= 0;_T9->continue_lab= 0;_T9->fallthru_info= f;_T9->toplevel= t;_T9->in_lhs= lhs;_T9->rgn= r;_T1= (struct Cyc_Toc_Env*)_T9;}return _T1;}}
# 1101
static struct Cyc_Toc_Env*Cyc_Toc_non_last_switchclause_env(struct _RegionHandle*r,struct Cyc_Toc_Env*e,struct _fat_ptr*break_l,struct _fat_ptr*fallthru_l,struct Cyc_List_List*fallthru_binders){struct Cyc_Toc_Env*_T0;struct _RegionHandle*_T1;struct Cyc_Toc_FallthruInfo*_T2;struct Cyc_Toc_FallthruInfo*_T3;struct Cyc_Toc_Env*_T4;struct _RegionHandle*_T5;struct _fat_ptr**_T6;struct _RegionHandle*_T7;intptr_t*_T8;intptr_t _T9;struct Cyc_Toc_FallthruInfo*_TA;struct _fat_ptr**_TB;struct _fat_ptr**_TC;struct Cyc_Toc_TocContext*_TD;_T0= e;{struct Cyc_Toc_Env _TE=*_T0;_TD= _TE.ctxt;_TC= _TE.break_lab;_TB= _TE.continue_lab;_TA= _TE.fallthru_info;_T9= _TE.toplevel;_T8= _TE.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_TD;struct _fat_ptr**b=_TC;struct _fat_ptr**c=_TB;struct Cyc_Toc_FallthruInfo*f=_TA;intptr_t t=_T9;intptr_t*lhs=_T8;
# 1105
struct Cyc_Toc_FallthruInfo*fi;_T1= r;fi= _region_malloc(_T1,0U,sizeof(struct Cyc_Toc_FallthruInfo));_T2= fi;_T2->label= fallthru_l;_T3= fi;_T3->binders= fallthru_binders;_T5= r;{struct Cyc_Toc_Env*_TE=_region_malloc(_T5,0U,sizeof(struct Cyc_Toc_Env));
_TE->ctxt= ctxt;_T7= r;{struct _fat_ptr**_TF=_region_malloc(_T7,0U,sizeof(struct _fat_ptr*));*_TF= break_l;_T6= (struct _fat_ptr**)_TF;}_TE->break_lab= _T6;_TE->continue_lab= c;_TE->fallthru_info= fi;_TE->toplevel= t;_TE->in_lhs= lhs;_TE->rgn= r;_T4= (struct Cyc_Toc_Env*)_TE;}return _T4;}}
# 1108
static struct Cyc_Toc_Env*Cyc_Toc_last_switchclause_env(struct _RegionHandle*r,struct Cyc_Toc_Env*e,struct _fat_ptr*break_l){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;struct _fat_ptr**_T3;struct _RegionHandle*_T4;intptr_t*_T5;intptr_t _T6;struct Cyc_Toc_FallthruInfo*_T7;struct _fat_ptr**_T8;struct _fat_ptr**_T9;struct Cyc_Toc_TocContext*_TA;_T0= e;{struct Cyc_Toc_Env _TB=*_T0;_TA= _TB.ctxt;_T9= _TB.break_lab;_T8= _TB.continue_lab;_T7= _TB.fallthru_info;_T6= _TB.toplevel;_T5= _TB.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_TA;struct _fat_ptr**b=_T9;struct _fat_ptr**c=_T8;struct Cyc_Toc_FallthruInfo*f=_T7;intptr_t t=_T6;intptr_t*lhs=_T5;_T2= r;{struct Cyc_Toc_Env*_TB=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1110
_TB->ctxt= ctxt;_T4= r;{struct _fat_ptr**_TC=_region_malloc(_T4,0U,sizeof(struct _fat_ptr*));*_TC= break_l;_T3= (struct _fat_ptr**)_TC;}_TB->break_lab= _T3;_TB->continue_lab= c;_TB->fallthru_info= 0;_TB->toplevel= t;_TB->in_lhs= lhs;_TB->rgn= r;_T1= (struct Cyc_Toc_Env*)_TB;}return _T1;}}
# 1122
void Cyc_Toc_exp_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Exp*);
void Cyc_Toc_stmt_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Stmt*);
static struct Cyc_Absyn_Stmt*Cyc_Toc_letdecl_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Pat*,void*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*);
static void Cyc_Toc_local_decl_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Vardecl*,struct Cyc_Absyn_Stmt*);
static void Cyc_Toc_fndecl_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Fndecl*,intptr_t);struct _tuple37{struct _fat_ptr f0;struct Cyc_Absyn_Exp*f1;};
# 1128
static void Cyc_Toc_asm_iolist_types_toc(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*l){struct Cyc_Toc_TocContext*_T0;struct Cyc_List_List*_T1;void*_T2;struct _tuple37*_T3;struct _tuple37 _T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_List_List*_T6;
_TLF6: if(l!=0)goto _TLF4;else{goto _TLF5;}
_TLF4: _T0= ctxt;_T1= l;_T2= _T1->hd;_T3= (struct _tuple37*)_T2;_T4= *_T3;_T5= _T4.f1;Cyc_Toc_trans_exptypes(_T0,_T5);_T6= l;
# 1129
l= _T6->tl;goto _TLF6;_TLF5:;}
# 1133
static intptr_t Cyc_Toc_do_null_check(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;char**_T1;char*_T2;char*_T3;intptr_t _T4;char**_T5;char*_T6;char*_T7;char**_T8;char*_T9;char*_TA;char**_TB;char*_TC;char*_TD;intptr_t _TE;char**_TF;char*_T10;char*_T11;char**_T12;char*_T13;char*_T14;intptr_t _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Absyn_Exp*_T17;uintptr_t _T18;struct _fat_ptr _T19;_T0= e;{
void*_T1A=_T0->annot;_T1= (char**)_T1A;_T2= *_T1;_T3= Cyc_InsertChecks_NoCheck;if(_T2!=_T3)goto _TLF7;_T4= (intptr_t)0;
# 1136
return _T4;_TLF7: _T5= (char**)_T1A;_T6= *_T5;_T7= Cyc_InsertChecks_NullOnly;if(_T6!=_T7)goto _TLF9;goto _LL6;_TLF9: _T8= (char**)_T1A;_T9= *_T8;_TA= Cyc_InsertChecks_NullAndFatBound;if(_T9!=_TA)goto _TLFB;_LL6: goto _LL8;_TLFB: _TB= (char**)_T1A;_TC= *_TB;_TD= Cyc_InsertChecks_NullAndThinBound;if(_TC!=_TD)goto _TLFD;_LL8: _TE= (intptr_t)1;
# 1140
return _TE;_TLFD: _TF= (char**)_T1A;_T10= *_TF;_T11= Cyc_InsertChecks_FatBound;if(_T10!=_T11)goto _TLFF;goto _LLC;_TLFF: _T12= (char**)_T1A;_T13= *_T12;_T14= Cyc_InsertChecks_ThinBound;if(_T13!=_T14)goto _TL101;_LLC: _T15= (intptr_t)0;
# 1143
return _T15;_TL101:{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;
# 1145
({__typeof__(_tag_fat("Toc: do_null_check",sizeof(char),19U))_T1C=_tag_fat("Toc: do_null_check",sizeof(char),19U);_T1B.f1= _T1C;});_T16= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T16;void*_T1C[1];_T1C[0]= & _T1B;_T17= e;_T18= _T17->loc;_T19= _tag_fat(_T1C,sizeof(void*),1);Cyc_Warn_impos_loc2(_T18,_T19);};}}
# 1158
enum Cyc_Toc_PTR_ANS{Cyc_Toc_DIRECT_DEREF =0U,Cyc_Toc_DROP_SUBSCRIPT =1U,Cyc_Toc_LEAVE_SUBSCRIPT =2U};
# 1160
static enum Cyc_Toc_PTR_ANS Cyc_Toc_ptr_use_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Exp*ptr,void*annot,struct Cyc_Absyn_Exp*index){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;struct Cyc_Toc_Env*_T3;struct Cyc_Toc_TocContext*_T4;void*_T5;struct Cyc_Toc_Env*_T6;intptr_t _T7;void*_T8;int*_T9;int _TA;void*_TB;struct Cyc_Absyn_PtrInfo _TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PtrInfo _TE;struct Cyc_Absyn_PtrAtts _TF;struct Cyc_Absyn_PtrInfo _T10;struct Cyc_Absyn_PtrAtts _T11;void*_T12;char**_T13;char*_T14;char*_T15;void*_T16;void*_T17;intptr_t _T18;struct Cyc_Absyn_Exp*_T19;uintptr_t _T1A;struct Cyc_Toc_Env*_T1B;struct Cyc_Toc_TocContext*_T1C;void*_T1D;void*_T1E;struct Cyc_Absyn_Tqual _T1F;struct Cyc_Absyn_Exp*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Exp*_T24;void*_T25;char**_T26;char*_T27;char*_T28;void*_T29;void*_T2A;intptr_t _T2B;struct Cyc_Absyn_Exp*_T2C;uintptr_t _T2D;struct Cyc_Toc_Env*_T2E;struct Cyc_Toc_TocContext*_T2F;void*_T30;void*_T31;struct Cyc_Absyn_Tqual _T32;struct Cyc_Absyn_Exp*_T33;void*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_Absyn_Exp*_T38;struct Cyc_Absyn_Exp*_T39;struct Cyc_Absyn_Exp*_T3A;struct _fat_ptr _T3B;void*_T3C;char**_T3D;char*_T3E;char*_T3F;void*_T40;char**_T41;char*_T42;char*_T43;struct Cyc_Toc_Env*_T44;struct Cyc_Toc_TocContext*_T45;void*_T46;struct Cyc_Absyn_Exp*_T47;struct Cyc_Absyn_Exp*_T48;uintptr_t _T49;uintptr_t _T4A;struct Cyc_Absyn_Exp*_T4B;void*_T4C;struct Cyc_Absyn_Exp*_T4D;void*_T4E;struct Cyc_Absyn_Exp*_T4F;void*_T50;uintptr_t _T51;struct Cyc_Absyn_Exp*_T52;void*_T53;struct Cyc_Absyn_Exp*_T54;struct _fat_ptr _T55;void*_T56;struct Cyc_Absyn_Exp*_T57;struct Cyc_Absyn_Exp*_T58;void*_T59;char**_T5A;char*_T5B;char*_T5C;void*_T5D;void*_T5E;char**_T5F;char*_T60;char*_T61;void*_T62;struct Cyc_Toc_Env*_T63;struct Cyc_Toc_TocContext*_T64;void*_T65;struct Cyc_Absyn_Exp*_T66;struct Cyc_Absyn_Exp*_T67;uintptr_t _T68;uintptr_t _T69;struct Cyc_Absyn_Exp*_T6A;void*_T6B;intptr_t _T6C;struct Cyc_Absyn_Exp*_T6D;void*_T6E;void*_T6F;intptr_t _T70;int*_T71;int _T72;struct Cyc_Absyn_Exp*_T73;struct Cyc_Absyn_ArrayInfo _T74;void*_T75;struct Cyc_Absyn_Tqual _T76;struct Cyc_Absyn_Exp*_T77;struct Cyc_Absyn_ArrayInfo _T78;void*_T79;struct Cyc_Absyn_Tqual _T7A;void*_T7B;struct Cyc_Absyn_Exp*_T7C;struct Cyc_Absyn_ArrayInfo _T7D;struct Cyc_Absyn_Exp*_T7E;struct Cyc_Absyn_Exp*_T7F;struct Cyc_Absyn_ArrayInfo _T80;void*_T81;uintptr_t _T82;struct Cyc_Absyn_Exp*_T83;void*_T84;struct Cyc_Absyn_Exp*_T85;uintptr_t _T86;struct Cyc_Absyn_Exp*_T87;void*_T88;struct Cyc_Absyn_Exp*_T89;struct _fat_ptr _T8A;void*_T8B;struct Cyc_Absyn_Exp*_T8C;struct Cyc_Absyn_Exp*_T8D;struct Cyc_Absyn_Exp*_T8E;void*_T8F;struct Cyc_Absyn_Exp*_T90;void*_T91;uintptr_t _T92;struct Cyc_Absyn_Exp*_T93;void*_T94;struct Cyc_Absyn_Exp*_T95;struct _fat_ptr _T96;void*_T97;struct Cyc_Absyn_Exp*_T98;intptr_t _T99;struct Cyc_Absyn_Exp*_T9A;struct Cyc_Absyn_Exp*_T9B;struct Cyc_Absyn_Exp*_T9C;struct _fat_ptr _T9D;intptr_t _T9E;struct Cyc_Absyn_Exp*_T9F;void*_TA0;struct Cyc_Absyn_Exp*_TA1;struct _fat_ptr _TA2;struct Cyc_Absyn_Exp*_TA3;struct Cyc_Toc_Env*_TA4;struct Cyc_Toc_TocContext*_TA5;void*_TA6;void*_TA7;struct Cyc_Absyn_Exp*_TA8;struct Cyc_Toc_Env*_TA9;struct Cyc_Toc_TocContext*_TAA;void*_TAB;void*_TAC;void*_TAD;uintptr_t _TAE;struct Cyc_Absyn_Exp*_TAF;void*_TB0;struct Cyc_Absyn_Exp*_TB1;struct _fat_ptr _TB2;struct Cyc_Warn_String_Warn_Warg_struct _TB3;struct _fat_ptr _TB4;enum Cyc_Toc_PTR_ANS _TB5;struct Cyc_Warn_String_Warn_Warg_struct _TB6;struct _fat_ptr _TB7;
enum Cyc_Toc_PTR_ANS ans;
intptr_t old_lhs=Cyc_Toc_in_lhs(nv);_T0= ptr;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*old_typ=Cyc_Absyn_compress(_T2);_T3= nv;_T4= _T3->ctxt;_T5= old_typ;{
void*new_typ=Cyc_Toc_typ_to_c(_T4,_T5);
struct Cyc_Absyn_Exp*fn_e=Cyc_Toc__check_known_subscript_notnull_e;_T6= nv;_T7= (intptr_t)0;
Cyc_Toc_set_lhs(_T6,_T7);
Cyc_Toc_exp_to_c(nv,ptr);
if(index==0)goto _TL103;
Cyc_Toc_exp_to_c(nv,index);goto _TL104;_TL103: _TL104: {void*_TB8;void*_TB9;struct Cyc_Absyn_Tqual _TBA;void*_TBB;_T8= old_typ;_T9= (int*)_T8;_TA= *_T9;if(_TA!=4)goto _TL105;_TB= old_typ;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TBC=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB;_TC= _TBC->f1;_TBB= _TC.elt_type;_TD= _TBC->f1;_TBA= _TD.elt_tq;_TE= _TBC->f1;_TF= _TE.ptr_atts;_TB9= _TF.bounds;_T10= _TBC->f1;_T11= _T10.ptr_atts;_TB8= _T11.zero_term;}{void*ta=_TBB;struct Cyc_Absyn_Tqual tq=_TBA;void*b=_TB9;void*zt=_TB8;{struct Cyc_Absyn_Exp*_TBC;_T12= annot;_T13= (char**)_T12;_T14= *_T13;_T15= Cyc_InsertChecks_NoCheck;if(_T14!=_T15)goto _TL107;_T16= 
# 1174
Cyc_Absyn_bounds_one();_T17= b;_T18= (intptr_t)1;_T19= Cyc_Tcutil_get_bounds_exp_constrain(_T16,_T17,_T18);_T1A= (uintptr_t)_T19;if(_T1A)goto _TL109;else{goto _TL10B;}
# 1177
_TL10B: _T1B= nv;_T1C= _T1B->ctxt;_T1D= ta;_T1E= Cyc_Toc_typ_to_c(_T1C,_T1D);_T1F= tq;{void*newt=Cyc_Absyn_cstar_type(_T1E,_T1F);_T20= ptr;_T21= newt;_T22= 
Cyc_Toc_deep_copy(ptr);_T23= Cyc_Toc_get_curr(_T22);({__typeof__(Cyc_Toc_cast_it_r(_T21,_T23))_TBD=Cyc_Toc_cast_it_r(_T21,_T23);_T20->r= _TBD;});_T24= ptr;
_T24->topt= newt;}goto _TL10A;_TL109: _TL10A:
# 1181
 ans= 2U;goto _LL5;_TL107: _T25= annot;_T26= (char**)_T25;_T27= *_T26;_T28= Cyc_InsertChecks_NullOnly;if(_T27!=_T28)goto _TL10C;_T29= 
# 1184
Cyc_Absyn_bounds_one();_T2A= b;_T2B= (intptr_t)1;_T2C= Cyc_Tcutil_get_bounds_exp_constrain(_T29,_T2A,_T2B);_T2D= (uintptr_t)_T2C;if(_T2D)goto _TL10E;else{goto _TL110;}
# 1186
_TL110: _T2E= nv;_T2F= _T2E->ctxt;_T30= ta;_T31= Cyc_Toc_typ_to_c(_T2F,_T30);_T32= tq;{void*newt=Cyc_Absyn_cstar_type(_T31,_T32);_T33= ptr;_T34= newt;_T35= 
Cyc_Toc_deep_copy(ptr);_T36= Cyc_Toc_get_curr(_T35);({__typeof__(Cyc_Toc_cast_it_r(_T34,_T36))_TBD=Cyc_Toc_cast_it_r(_T34,_T36);_T33->r= _TBD;});_T37= ptr;
_T37->topt= newt;}goto _TL10F;_TL10E: _TL10F: _T38= ptr;{struct Cyc_Absyn_Exp*_TBD[1];({__typeof__(
# 1198
Cyc_Toc_deep_copy(ptr))_TBE=Cyc_Toc_deep_copy(ptr);_TBD[0]= _TBE;});_T3A= Cyc_Toc__check_null_e;_T3B= _tag_fat(_TBD,sizeof(struct Cyc_Absyn_Exp*),1);_T39= Cyc_Toc_fncall_exp_dl(_T3A,_T3B);}_T38->r= _T39->r;
ans= 2U;goto _LL5;_TL10C: _T3C= annot;_T3D= (char**)_T3C;_T3E= *_T3D;_T3F= Cyc_InsertChecks_NullAndFatBound;if(_T3E!=_T3F)goto _TL111;goto _LLD;_TL111: _T40= annot;_T41= (char**)_T40;_T42= *_T41;_T43= Cyc_InsertChecks_FatBound;if(_T42!=_T43)goto _TL113;_LLD: _T44= nv;_T45= _T44->ctxt;_T46= ta;{
# 1205
void*ta1=Cyc_Toc_typ_to_c(_T45,_T46);
void*newt=Cyc_Absyn_cstar_type(ta1,tq);_T48= index;_T49= (uintptr_t)_T48;
if(!_T49)goto _TL115;_T47= index;goto _TL116;_TL115: _T4A= (uintptr_t)0U;_T4B= Cyc_Absyn_uint_exp(0U,_T4A);_T4C= Cyc_Absyn_uint_type;_T47= Cyc_Absyn_set_type(_T4B,_T4C);_TL116: {struct Cyc_Absyn_Exp*ind=_T47;_T4D= ptr;_T4E= newt;{struct Cyc_Absyn_Exp*_TBD[3];
({__typeof__(Cyc_Toc_deep_copy(ptr))_TBE=Cyc_Toc_deep_copy(ptr);_TBD[0]= _TBE;});_T50= ta1;_T51= (uintptr_t)0U;_T52= 
Cyc_Absyn_sizeoftype_exp(_T50,_T51);_T53= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T52,_T53))_TBE=Cyc_Absyn_set_type(_T52,_T53);_TBD[1]= _TBE;});_TBD[2]= ind;_T54= Cyc_Toc__check_fat_subscript_e;_T55= _tag_fat(_TBD,sizeof(struct Cyc_Absyn_Exp*),3);_T4F= Cyc_Toc_fncall_exp_dl(_T54,_T55);}_T56= 
Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_T57= 
# 1208
Cyc_Absyn_set_type(_T4F,_T56);({__typeof__(Cyc_Toc_cast_it_r(_T4E,_T57))_TBD=Cyc_Toc_cast_it_r(_T4E,_T57);_T4D->r= _TBD;});_T58= ptr;
# 1211
_T58->topt= newt;
ans= 0U;goto _LL5;}}_TL113: _T59= annot;_T5A= (char**)_T59;_T5B= *_T5A;_T5C= Cyc_InsertChecks_NullAndThinBound;if(_T5B!=_T5C)goto _TL117;_T5D= annot;{struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct*_TBD=(struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct*)_T5D;_TBC= _TBD->f1;}{struct Cyc_Absyn_Exp*bd=_TBC;
# 1215
fn_e= Cyc_Toc__check_known_subscript_null_e;_TBC= bd;goto _LL11;}_TL117: _T5E= annot;_T5F= (char**)_T5E;_T60= *_T5F;_T61= Cyc_InsertChecks_ThinBound;if(_T60!=_T61)goto _TL119;_T62= annot;{struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct*_TBD=(struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct*)_T62;_TBC= _TBD->f1;}_LL11:{struct Cyc_Absyn_Exp*bd=_TBC;_T63= nv;_T64= _T63->ctxt;_T65= ta;{
# 1218
void*ta1=Cyc_Toc_typ_to_c(_T64,_T65);_T67= index;_T68= (uintptr_t)_T67;
if(!_T68)goto _TL11B;_T66= index;goto _TL11C;_TL11B: _T69= (uintptr_t)0U;_T6A= Cyc_Absyn_uint_exp(0U,_T69);_T6B= Cyc_Absyn_uint_type;_T66= Cyc_Absyn_set_type(_T6A,_T6B);_TL11C: {struct Cyc_Absyn_Exp*ind=_T66;
# 1223
struct _tuple13 _TBD=Cyc_Evexp_eval_const_uint_exp(bd);intptr_t _TBE;unsigned _TBF;_TBF= _TBD.f0;_TBE= _TBD.f1;{unsigned i=_TBF;intptr_t valid=_TBE;_T6C= valid;
if(_T6C)goto _TL121;else{goto _TL11F;}_TL121: if(i!=1U)goto _TL11F;else{goto _TL120;}_TL120: _T6D= ptr;_T6E= _T6D->topt;_T6F= _check_null(_T6E);_T70= Cyc_Tcutil_is_zeroterm_pointer_type(_T6F);if(_T70)goto _TL11D;else{goto _TL11F;}
# 1227
_TL11F:{struct Cyc_Absyn_Exp*newp=Cyc_Toc_deep_copy(ptr);
void*_TC0=Cyc_Absyn_compress(ta1);struct Cyc_Absyn_ArrayInfo _TC1;_T71= (int*)_TC0;_T72= *_T71;if(_T72!=5)goto _TL122;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TC2=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TC0;_TC1= _TC2->f1;}{struct Cyc_Absyn_ArrayInfo ainfo=_TC1;_T73= newp;_T74= ainfo;_T75= _T74.elt_type;_T76= tq;
# 1230
({__typeof__(Cyc_Absyn_cstar_type(_T75,_T76))_TC2=Cyc_Absyn_cstar_type(_T75,_T76);_T73->topt= _TC2;});_T77= ptr;_T78= ainfo;_T79= _T78.elt_type;_T7A= tq;_T7B= 
# 1232
Cyc_Absyn_cstar_type(_T79,_T7A);{struct Cyc_Absyn_Exp*_TC2[4];
# 1234
_TC2[0]= newp;_TC2[1]= bd;_T7D= ainfo;_T7E= _T7D.num_elts;_T7F= 
_check_null(_T7E);_T80= ainfo;_T81= _T80.elt_type;_T82= (uintptr_t)0U;_T83= 
Cyc_Absyn_sizeoftype_exp(_T81,_T82);_T84= Cyc_Absyn_uint_type;_T85= Cyc_Absyn_set_type(_T83,_T84);_T86= (uintptr_t)0U;_T87= 
# 1235
Cyc_Absyn_times_exp(_T7F,_T85,_T86);_T88= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T87,_T88))_TC3=Cyc_Absyn_set_type(_T87,_T88);_TC2[2]= _TC3;});
# 1238
_TC2[3]= ind;_T89= fn_e;_T8A= _tag_fat(_TC2,sizeof(struct Cyc_Absyn_Exp*),4);_T7C= Cyc_Toc_fncall_exp_dl(_T89,_T8A);}_T8B= 
Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,tq);_T8C= 
# 1233
Cyc_Absyn_set_type(_T7C,_T8B);
# 1231
({__typeof__(Cyc_Toc_cast_it_r(_T7B,_T8C))_TC2=Cyc_Toc_cast_it_r(_T7B,_T8C);_T77->r= _TC2;});
# 1240
ans= 1U;goto _LL17;}_TL122: _T8D= newp;
# 1243
({__typeof__(Cyc_Absyn_cstar_type(ta1,tq))_TC2=Cyc_Absyn_cstar_type(ta1,tq);_T8D->topt= _TC2;});_T8E= ptr;_T8F= 
# 1245
Cyc_Absyn_cstar_type(ta1,tq);{struct Cyc_Absyn_Exp*_TC2[4];
_TC2[0]= newp;_TC2[1]= bd;_T91= ta1;_T92= (uintptr_t)0U;_T93= Cyc_Absyn_sizeoftype_exp(_T91,_T92);_T94= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T93,_T94))_TC3=Cyc_Absyn_set_type(_T93,_T94);_TC2[2]= _TC3;});_TC2[3]= ind;_T95= fn_e;_T96= _tag_fat(_TC2,sizeof(struct Cyc_Absyn_Exp*),4);_T90= Cyc_Toc_fncall_exp_dl(_T95,_T96);}_T97= 
Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,tq);_T98= 
# 1246
Cyc_Absyn_set_type(_T90,_T97);
# 1244
({__typeof__(
Cyc_Toc_cast_it_r(_T8F,_T98))_TC2=Cyc_Toc_cast_it_r(_T8F,_T98);
# 1244
_T8E->r= _TC2;});
# 1248
ans= 0U;goto _LL17;_LL17:;}goto _TL11E;
# 1253
_TL11D: _T99= Cyc_Toc_is_zero(bd);if(!_T99)goto _TL124;
if(fn_e!=Cyc_Toc__check_known_subscript_null_e)goto _TL126;_T9A= ptr;{struct Cyc_Absyn_Exp*_TC0[1];({__typeof__(
# 1256
Cyc_Toc_deep_copy(ptr))_TC1=Cyc_Toc_deep_copy(ptr);_TC0[0]= _TC1;});_T9C= Cyc_Toc__check_null_e;_T9D= _tag_fat(_TC0,sizeof(struct Cyc_Absyn_Exp*),1);_T9B= Cyc_Toc_fncall_exp_dl(_T9C,_T9D);}_T9A->r= _T9B->r;goto _TL127;_TL126: _TL127:
 ans= 2U;goto _TL125;
# 1261
_TL124: _T9E= Cyc_Toc_isCharStar(ptr);if(!_T9E)goto _TL128;_T9F= ptr;{struct Cyc_Absyn_Exp*_TC0[3];
({__typeof__(Cyc_Toc_deep_copy(ptr))_TC1=Cyc_Toc_deep_copy(ptr);_TC0[0]= _TC1;});_TC0[1]= bd;_TC0[2]= ind;_TA1= Cyc_Toc__zero_arr_plus_char_e;_TA2= _tag_fat(_TC0,sizeof(struct Cyc_Absyn_Exp*),3);_TA0= Cyc_Toc_fncall_exp_r(_TA1,_TA2);}_T9F->r= _TA0;goto _TL129;
# 1264
_TL128: _TA3= ptr;_TA4= nv;_TA5= _TA4->ctxt;_TA6= old_typ;_TA7= 
Cyc_Toc_typ_to_c(_TA5,_TA6);{struct Cyc_Absyn_Exp*_TC0[4];_TA9= nv;_TAA= _TA9->ctxt;_TAB= old_typ;_TAC= 
# 1267
Cyc_Toc_typ_to_c(_TAA,_TAB);_TAD= Cyc_Tcutil_pointer_elt_type(_TAC);_TAE= (uintptr_t)0U;_TAF= Cyc_Absyn_sizeoftype_exp(_TAD,_TAE);_TB0= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_TAF,_TB0))_TC1=Cyc_Absyn_set_type(_TAF,_TB0);_TC0[0]= _TC1;});
({__typeof__(Cyc_Toc_deep_copy(ptr))_TC1=Cyc_Toc_deep_copy(ptr);_TC0[1]= _TC1;});_TC0[2]= bd;_TC0[3]= ind;_TB1= Cyc_Toc__zero_arr_plus_other_e;_TB2= _tag_fat(_TC0,sizeof(struct Cyc_Absyn_Exp*),4);_TA8= Cyc_Toc_fncall_exp_dl(_TB1,_TB2);}
# 1264
({__typeof__(
Cyc_Toc_cast_it_r(_TA7,_TA8))_TC0=Cyc_Toc_cast_it_r(_TA7,_TA8);
# 1264
_TA3->r= _TC0;});_TL129:
# 1269
 ans= 0U;_TL125: _TL11E: goto _LL5;}}}}_TL119:{struct Cyc_Warn_String_Warn_Warg_struct _TBD;_TBD.tag= 0;
# 1274
({__typeof__(_tag_fat("FIX: ptr_use_to_c, bad annotation",sizeof(char),34U))_TBE=_tag_fat("FIX: ptr_use_to_c, bad annotation",sizeof(char),34U);_TBD.f1= _TBE;});_TB3= _TBD;}{struct Cyc_Warn_String_Warn_Warg_struct _TBD=_TB3;void*_TBE[1];_TBE[0]= & _TBD;_TB4= _tag_fat(_TBE,sizeof(void*),1);Cyc_Toc_toc_impos(_TB4);}_LL5:;}
# 1276
Cyc_Toc_set_lhs(nv,old_lhs);_TB5= ans;
return _TB5;}_TL105:{struct Cyc_Warn_String_Warn_Warg_struct _TBC;_TBC.tag= 0;
# 1279
({__typeof__(_tag_fat("ptr_use_to_c: non-pointer-type",sizeof(char),31U))_TBD=_tag_fat("ptr_use_to_c: non-pointer-type",sizeof(char),31U);_TBC.f1= _TBD;});_TB6= _TBC;}{struct Cyc_Warn_String_Warn_Warg_struct _TBC=_TB6;void*_TBD[1];_TBD[0]= & _TBC;_TB7= _tag_fat(_TBD,sizeof(void*),1);Cyc_Toc_toc_impos(_TB7);};}}}}
# 1283
static void*Cyc_Toc_get_cyc_type(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct _fat_ptr _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;_T0= e;_T1= _T0->topt;
if(_T1!=0)goto _TL12A;{struct Cyc_Warn_String_Warn_Warg_struct _T6;_T6.tag= 0;
({__typeof__(_tag_fat("Missing type in primop ",sizeof(char),24U))_T7=_tag_fat("Missing type in primop ",sizeof(char),24U);_T6.f1= _T7;});_T2= _T6;}{struct Cyc_Warn_String_Warn_Warg_struct _T6=_T2;void*_T7[1];_T7[0]= & _T6;_T3= _tag_fat(_T7,sizeof(void*),1);Cyc_Toc_toc_impos(_T3);}goto _TL12B;_TL12A: _TL12B: _T4= e;_T5= _T4->topt;
return _T5;}
# 1288
static struct _tuple28*Cyc_Toc_tup_to_c(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){struct _tuple28*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;{struct _tuple28*_T5=_cycalloc(sizeof(struct _tuple28));_T5->f0= Cyc_Toc_mt_tq;_T1= ctxt;_T2= e;_T3= _T2->topt;_T4= _check_null(_T3);({__typeof__(Cyc_Toc_typ_to_c(_T1,_T4))_T6=Cyc_Toc_typ_to_c(_T1,_T4);_T5->f1= _T6;});_T0= (struct _tuple28*)_T5;}return _T0;}
# 1291
static struct Cyc_Absyn_Exp*Cyc_Toc_array_length_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;void*_T4;struct _tuple22*_T5;struct _tuple22 _T6;struct Cyc_List_List*_T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;int _TA;uintptr_t _TB;struct Cyc_Absyn_Exp*_TC;void*_TD;struct Cyc_Absyn_Exp*_TE;intptr_t _TF;struct Cyc_Absyn_Exp*_T10;uintptr_t _T11;struct Cyc_Absyn_Exp*_T12;void*_T13;struct Cyc_Absyn_Exp*_T14;uintptr_t _T15;struct Cyc_Absyn_Exp*_T16;void*_T17;_T0= e;{
void*_T18=_T0->r;intptr_t _T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_List_List*_T1B;_T1= (int*)_T18;_T2= *_T1;switch(_T2){case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T18;_T1B= _T1C->f1;}{struct Cyc_List_List*dles=_T1B;{
# 1294
struct Cyc_List_List*dles2=dles;_TL130: if(dles2!=0)goto _TL12E;else{goto _TL12F;}
_TL12E: _T3= dles2;_T4= _T3->hd;_T5= (struct _tuple22*)_T4;_T6= *_T5;_T7= _T6.f0;if(_T7==0)goto _TL131;_T8= 
_tag_fat("array designators for abstract-field initialization",sizeof(char),52U);Cyc_Toc_unimp(_T8);goto _TL132;_TL131: _TL132: _T9= dles2;
# 1294
dles2= _T9->tl;goto _TL130;_TL12F:;}_TA= 
# 1297
Cyc_List_length(dles);_TB= (uintptr_t)0U;_TC= Cyc_Absyn_signed_int_exp(_TA,_TB);_TD= Cyc_Absyn_sint_type;_T1A= Cyc_Absyn_set_type(_TC,_TD);_T19= (intptr_t)0;goto _LL4;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T18;_T1A= _T1C->f2;_T19= _T1C->f4;}_LL4: {struct Cyc_Absyn_Exp*bd=_T1A;intptr_t zt=_T19;_T1A= bd;_T19= zt;goto _LL6;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T18;_T1A= _T1C->f1;_T19= _T1C->f3;}_LL6: {struct Cyc_Absyn_Exp*bd=_T1A;intptr_t zt=_T19;
# 1301
bd= Cyc_Toc_deep_copy(bd);_TF= zt;
if(!_TF)goto _TL133;_T10= bd;_T11= (uintptr_t)0U;_T12= Cyc_Absyn_uint_exp(1U,_T11);_T13= Cyc_Absyn_uint_type;_T14= Cyc_Absyn_set_type(_T12,_T13);_T15= (uintptr_t)0U;_T16= Cyc_Absyn_add_exp(_T10,_T14,_T15);_T17= Cyc_Absyn_uint_type;_TE= Cyc_Absyn_set_type(_T16,_T17);goto _TL134;_TL133: _TE= bd;_TL134: return _TE;}default:
# 1304
 return 0;};}}
# 1311
static struct Cyc_Absyn_Exp*Cyc_Toc_get_varsizeexp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;int*_T6;int _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;int _TB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC;void*_TD;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TE;union Cyc_Absyn_AggrInfo _TF;struct _union_AggrInfo_KnownAggr _T10;unsigned _T11;void*_T12;union Cyc_Absyn_AggrInfo _T13;struct _union_AggrInfo_KnownAggr _T14;struct Cyc_Absyn_Aggrdecl**_T15;struct Cyc_Absyn_Aggrdecl*_T16;struct Cyc_Absyn_AggrdeclImpl*_T17;struct Cyc_Absyn_Aggrdecl*_T18;enum Cyc_Absyn_AggrKind _T19;int _T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_List_List*_T22;void*_T23;struct _fat_ptr*_T24;struct Cyc_Absyn_Aggrfield*_T25;struct _fat_ptr*_T26;int _T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Aggrfield*_T29;void*_T2A;int*_T2B;int _T2C;struct Cyc_Absyn_ArrayInfo _T2D;struct Cyc_Absyn_ArrayInfo _T2E;intptr_t _T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;void*_T32;uintptr_t _T33;struct Cyc_Absyn_Exp*_T34;void*_T35;struct Cyc_Absyn_Exp*_T36;struct _fat_ptr _T37;void*_T38;struct Cyc_Absyn_Exp*_T39;int _T3A;uintptr_t _T3B;struct Cyc_Absyn_Exp*_T3C;void*_T3D;struct Cyc_Absyn_Exp*_T3E;uintptr_t _T3F;struct Cyc_Absyn_Exp*_T40;void*_T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_List_List*_T43;struct Cyc_Warn_String_Warn_Warg_struct _T44;struct _fat_ptr _T45;
# 1319
struct Cyc_List_List*dles;
struct Cyc_List_List*field_types;_T0= e;{
void*_T46=_T0->r;struct Cyc_List_List*_T47;_T1= (int*)_T46;_T2= *_T1;if(_T2!=28)goto _TL135;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T48=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T46;_T47= _T48->f3;}{struct Cyc_List_List*dles2=_T47;
# 1323
dles= dles2;goto _LL0;}_TL135:
# 1326
 return 0;_LL0:;}_T3= e;_T4= _T3->topt;_T5= 
# 1328
_check_null(_T4);{void*_T46=Cyc_Absyn_compress(_T5);struct Cyc_Absyn_Aggrdecl*_T47;_T6= (int*)_T46;_T7= *_T6;if(_T7!=0)goto _TL137;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T46;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=24)goto _TL139;_TC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T46;_TD= _TC->f1;_TE= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TD;_TF= _TE->f1;_T10= _TF.KnownAggr;_T11= _T10.tag;if(_T11!=2)goto _TL13B;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T48=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T46;_T12= _T48->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T49=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T12;_T13= _T49->f1;_T14= _T13.KnownAggr;_T15= _T14.val;{struct Cyc_Absyn_Aggrdecl*_T4A=*_T15;_T47= _T4A;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T47;_T16= ad;_T17= _T16->impl;
# 1330
if(_T17==0)goto _TL13F;else{goto _TL140;}_TL140: _T18= ad;_T19= _T18->kind;_T1A= (int)_T19;if(_T1A==1)goto _TL13F;else{goto _TL13D;}
_TL13F: return 0;_TL13D: _T1B= ad;_T1C= _T1B->impl;
field_types= _T1C->fields;goto _LL5;}_TL13B: goto _LL8;_TL139: goto _LL8;_TL137: _LL8:
# 1337
 return 0;_LL5:;}
# 1339
if(field_types!=0)goto _TL141;
return 0;_TL141:
 _TL146: _T1D= _check_null(field_types);_T1E= _T1D->tl;if(_T1E!=0)goto _TL144;else{goto _TL145;}
_TL144: _T1F= field_types;
# 1341
field_types= _T1F->tl;goto _TL146;_TL145: _T20= field_types;_T21= _T20->hd;{
# 1343
struct Cyc_Absyn_Aggrfield*last_type_field=(struct Cyc_Absyn_Aggrfield*)_T21;
_TL14A: if(dles!=0)goto _TL148;else{goto _TL149;}
_TL148: _T22= dles;_T23= _T22->hd;{struct _tuple22*_T46=(struct _tuple22*)_T23;struct Cyc_Absyn_Exp*_T47;struct Cyc_List_List*_T48;{struct _tuple22 _T49=*_T46;_T48= _T49.f0;_T47= _T49.f1;}{struct Cyc_List_List*ds=_T48;struct Cyc_Absyn_Exp*e2=_T47;
struct _fat_ptr*f=Cyc_Absyn_designatorlist_to_fieldname(ds);_T24= f;_T25= last_type_field;_T26= _T25->name;_T27= 
Cyc_strptrcmp(_T24,_T26);if(_T27)goto _TL14B;else{goto _TL14D;}
_TL14D:{struct Cyc_Absyn_Exp*nested_ans=Cyc_Toc_get_varsizeexp(e2);
if(nested_ans==0)goto _TL14E;_T28= nested_ans;
return _T28;_TL14E: _T29= last_type_field;_T2A= _T29->type;{
void*_T49=Cyc_Absyn_compress(_T2A);struct Cyc_Absyn_Exp*_T4A;void*_T4B;_T2B= (int*)_T49;_T2C= *_T2B;if(_T2C!=5)goto _TL150;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T4C=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T49;_T2D= _T4C->f1;_T4B= _T2D.elt_type;_T2E= _T4C->f1;_T4A= _T2E.num_elts;}{void*elt_type=_T4B;struct Cyc_Absyn_Exp*type_bd=_T4A;
# 1354
if(type_bd==0)goto _TL154;else{goto _TL155;}_TL155: _T2F= Cyc_Toc_is_zero(type_bd);if(_T2F)goto _TL152;else{goto _TL154;}
_TL154: return 0;_TL152:{struct Cyc_Absyn_Exp*_T4C[2];_T31= 
# 1361
Cyc_Toc_array_length_exp(e2);({__typeof__(_check_null(_T31))_T4D=_check_null(_T31);_T4C[0]= _T4D;});_T32= elt_type;_T33= (uintptr_t)0U;_T34= 
Cyc_Absyn_sizeoftype_exp(_T32,_T33);_T35= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T34,_T35))_T4D=Cyc_Absyn_set_type(_T34,_T35);_T4C[1]= _T4D;});_T36= Cyc_Toc__check_times_e;_T37= _tag_fat(_T4C,sizeof(struct Cyc_Absyn_Exp*),2);_T30= Cyc_Toc_fncall_exp_dl(_T36,_T37);}_T38= Cyc_Absyn_uint_type;_T39= 
# 1361
Cyc_Absyn_set_type(_T30,_T38);_T3A= (int)sizeof(double);_T3B= (uintptr_t)0U;_T3C= 
# 1364
Cyc_Absyn_signed_int_exp(_T3A,_T3B);_T3D= Cyc_Absyn_sint_type;_T3E= Cyc_Absyn_set_type(_T3C,_T3D);_T3F= (uintptr_t)0U;_T40= 
# 1361
Cyc_Absyn_add_exp(_T39,_T3E,_T3F);_T41= Cyc_Absyn_uint_type;_T42= 
# 1360
Cyc_Absyn_set_type(_T40,_T41);return _T42;}_TL150:
# 1367
 return 0;;}}goto _TL14C;_TL14B: _TL14C:;}}_T43= dles;
# 1344
dles= _T43->tl;goto _TL14A;_TL149:{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;
# 1371
({__typeof__(_tag_fat("get_varsizeexp: did not find last struct field",sizeof(char),47U))_T47=_tag_fat("get_varsizeexp: did not find last struct field",sizeof(char),47U);_T46.f1= _T47;});_T44= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T44;void*_T47[1];_T47[0]= & _T46;_T45= _tag_fat(_T47,sizeof(void*),1);Cyc_Toc_toc_impos(_T45);}}}
# 1374
static int Cyc_Toc_get_member_offset(struct Cyc_Absyn_Aggrdecl*ad,struct _fat_ptr*f){struct Cyc_Absyn_Aggrdecl*_T0;struct Cyc_Absyn_AggrdeclImpl*_T1;struct Cyc_Absyn_AggrdeclImpl*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;int _TA;int _TB;struct Cyc_List_List*_TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct _fat_ptr*_TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct _fat_ptr _T11;_T0= ad;_T1= _T0->impl;_T2= 
_check_null(_T1);{struct Cyc_List_List*fs=_T2->fields;{
int i=1;_TL159: if(fs!=0)goto _TL157;else{goto _TL158;}
_TL157: _T3= fs;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Aggrfield*)_T4;_T6= _T5->name;_T7= *_T6;_T8= f;_T9= *_T8;_TA= Cyc_strcmp(_T7,_T9);if(_TA!=0)goto _TL15A;_TB= i;
return _TB;_TL15A: _TC= fs;
# 1376
fs= _TC->tl;i= i + 1;goto _TL159;_TL158:;}{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;
# 1379
({__typeof__(_tag_fat("get_member_offset ",sizeof(char),19U))_T13=_tag_fat("get_member_offset ",sizeof(char),19U);_T12.f1= _T13;});_TD= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_TD;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;_TF= f;_T13.f1= *_TF;_TE= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T14;_T14.tag= 0;({__typeof__(_tag_fat(" failed",sizeof(char),8U))_T15=_tag_fat(" failed",sizeof(char),8U);_T14.f1= _T15;});_T10= _T14;}{struct Cyc_Warn_String_Warn_Warg_struct _T14=_T10;void*_T15[3];_T15[0]= & _T12;_T15[1]= & _T13;_T15[2]= & _T14;_T11= _tag_fat(_T15,sizeof(void*),3);Cyc_Toc_toc_impos(_T11);}}}}}struct _tuple38{struct Cyc_Absyn_PrimopOpt*f0;struct Cyc_Absyn_Exp*f1;};
# 1383
static struct Cyc_Absyn_Exp*Cyc_Toc_assignop_lvalue(struct Cyc_Absyn_Exp*el,struct _tuple38*pr){struct Cyc_Absyn_Exp*_T0;struct _tuple38*_T1;struct _tuple38 _T2;struct Cyc_Absyn_PrimopOpt*_T3;struct _tuple38*_T4;struct _tuple38 _T5;struct Cyc_Absyn_Exp*_T6;uintptr_t _T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Exp*_TA;_T0= el;_T1= pr;_T2= *_T1;_T3= _T2.f0;_T4= pr;_T5= *_T4;_T6= _T5.f1;_T7= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*res=Cyc_Absyn_assignop_exp(_T0,_T3,_T6,_T7);_T8= res;_T9= el;
_T8->topt= _T9->topt;_TA= res;
return _TA;}}
# 1388
static struct Cyc_Absyn_Exp*Cyc_Toc_address_lvalue(struct Cyc_Absyn_Exp*e1,intptr_t ignore){struct Cyc_Absyn_Exp*_T0;uintptr_t _T1;struct Cyc_Absyn_Exp*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;void*_T6;struct Cyc_Absyn_Tqual _T7;struct Cyc_Absyn_Exp*_T8;_T0= e1;_T1= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*res=Cyc_Absyn_address_exp(_T0,_T1);_T2= e1;_T3= _T2->topt;
if(_T3==0)goto _TL15C;_T4= res;_T5= e1;_T6= _T5->topt;_T7= Cyc_Toc_mt_tq;
({__typeof__(Cyc_Absyn_cstar_type(_T6,_T7))_T9=Cyc_Absyn_cstar_type(_T6,_T7);_T4->topt= _T9;});goto _TL15D;_TL15C: _TL15D: _T8= res;
return _T8;}}
# 1394
static struct Cyc_Absyn_Exp*Cyc_Toc_incr_lvalue(struct Cyc_Absyn_Exp*e1,enum Cyc_Absyn_Incrementor*incr){struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T0;enum Cyc_Absyn_Incrementor*_T1;void*_T2;uintptr_t _T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_Exp*_T6;{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T7=_cycalloc(sizeof(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct));_T7->tag= 5;
_T7->f1= e1;_T1= incr;_T7->f2= *_T1;_T0= (struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T7;}_T2= (void*)_T0;_T3= (uintptr_t)0U;{struct Cyc_Absyn_Exp*res=Cyc_Absyn_new_exp(_T2,_T3);_T4= res;_T5= e1;
_T4->topt= _T5->topt;_T6= res;
return _T6;}}
# 1400
static void Cyc_Toc_lvalue_assign_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_List_List*,const struct _CycFn*,void*);
# 1408
static void Cyc_Toc_lvalue_assign(struct Cyc_Absyn_Exp*e1,struct Cyc_List_List*fs,const struct _CycFn*f,void*f_env){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;struct Cyc_List_List*_T4;const struct _CycFn*_T5;void*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_List_List*_T9;const struct _CycFn*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_List_List*_TF;const struct _CycFn*_T10;void*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_List_List*_T13;void*_T14;struct _fat_ptr*_T15;struct Cyc_Absyn_Exp*_T16;uintptr_t _T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Exp*_T1A;void(*_T1B)(void);void*(*_T1C)(const struct _CycFn*self,void*,void*);struct Cyc_Absyn_Exp*_T1D;void*_T1E;void*_T1F;void*_T20;_T0= e1;{
void*_T21=_T0->r;intptr_t _T22;intptr_t _T23;struct _fat_ptr*_T24;struct Cyc_Absyn_Exp*_T25;void*_T26;_T1= (int*)_T21;_T2= *_T1;switch(_T2){case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T21;_T26= _T27->f1;}{struct Cyc_Absyn_Stmt*s=_T26;_T3= s;_T4= fs;_T5= f;_T6= f_env;
# 1411
Cyc_Toc_lvalue_assign_stmt(_T3,_T4,_T5,_T6);goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T21;_T7= _T27->f1;_T26= (void*)_T7;_T25= _T27->f2;}{void*t=_T26;struct Cyc_Absyn_Exp*e=_T25;_T8= e;_T9= fs;_TA= f;_TB= f_env;
# 1414
Cyc_Toc_lvalue_assign(_T8,_T9,_TA,_TB);goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f2;_T23= _T27->f3;_T22= _T27->f4;}{struct Cyc_Absyn_Exp*e=_T25;struct _fat_ptr*fld=_T24;intptr_t is_tagged=_T23;intptr_t is_read=_T22;_TC= e1;_TD= e;
# 1418
_TC->r= _TD->r;_TE= e1;{struct Cyc_List_List*_T27=_cycalloc(sizeof(struct Cyc_List_List));
_T27->hd= fld;_T27->tl= fs;_TF= (struct Cyc_List_List*)_T27;}_T10= f;_T11= f_env;Cyc_Toc_lvalue_assign(_TE,_TF,_T10,_T11);goto _LL0;}default:  {
# 1427
struct Cyc_Absyn_Exp*e1_copy=Cyc_Toc_deep_copy(e1);
# 1429
_TL162: if(fs!=0)goto _TL160;else{goto _TL161;}
_TL160: _T12= e1_copy;_T13= fs;_T14= _T13->hd;_T15= (struct _fat_ptr*)_T14;_T16= e1_copy;_T17= _T16->loc;e1_copy= Cyc_Toc_member_exp(_T12,_T15,_T17);_T18= fs;
# 1429
fs= _T18->tl;goto _TL162;_TL161: _T19= e1;{const struct _CycFn*_T27=f;_T1B= _T27->call;_T1C= (void*(*)(const struct _CycFn*self,void*,void*))_T1B;_T1D= e1_copy;_T1E= (void*)_T1D;_T1F= f_env;_T20= _T1C(_T27,_T1E,_T1F);_T1A= (struct Cyc_Absyn_Exp*)_T20;}
# 1431
_T19->r= _T1A->r;goto _LL0;}}_LL0:;}}
# 1435
static void Cyc_Toc_lvalue_assign_stmt(struct Cyc_Absyn_Stmt*s,struct Cyc_List_List*fs,const struct _CycFn*f,void*f_env){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_List_List*_T4;const struct _CycFn*_T5;void*_T6;struct Cyc_Absyn_Stmt*_T7;struct Cyc_List_List*_T8;const struct _CycFn*_T9;void*_TA;struct Cyc_Absyn_Stmt*_TB;struct Cyc_List_List*_TC;const struct _CycFn*_TD;void*_TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_Stmt_Warn_Warg_struct _T10;struct _fat_ptr _T11;_T0= s;{
void*_T12=_T0->r;struct Cyc_Absyn_Stmt*_T13;struct Cyc_Absyn_Decl*_T14;struct Cyc_Absyn_Exp*_T15;_T1= (int*)_T12;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T12;_T15= _T16->f1;}{struct Cyc_Absyn_Exp*e1=_T15;_T3= e1;_T4= fs;_T5= f;_T6= f_env;
# 1438
Cyc_Toc_lvalue_assign(_T3,_T4,_T5,_T6);goto _LL0;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T12;_T14= _T16->f1;_T13= _T16->f2;}{struct Cyc_Absyn_Decl*d=_T14;struct Cyc_Absyn_Stmt*s2=_T13;_T7= s2;_T8= fs;_T9= f;_TA= f_env;
# 1442
Cyc_Toc_lvalue_assign_stmt(_T7,_T8,_T9,_TA);goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T12;_T13= _T16->f2;}{struct Cyc_Absyn_Stmt*s2=_T13;_TB= s2;_TC= fs;_TD= f;_TE= f_env;
# 1445
Cyc_Toc_lvalue_assign_stmt(_TB,_TC,_TD,_TE);goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;
# 1448
({__typeof__(_tag_fat("lvalue_assign_stmt: ",sizeof(char),21U))_T17=_tag_fat("lvalue_assign_stmt: ",sizeof(char),21U);_T16.f1= _T17;});_TF= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_TF;{struct Cyc_Warn_Stmt_Warn_Warg_struct _T17;_T17.tag= 5;_T17.f1= s;_T10= _T17;}{struct Cyc_Warn_Stmt_Warn_Warg_struct _T17=_T10;void*_T18[2];_T18[0]= & _T16;_T18[1]= & _T17;_T11= _tag_fat(_T18,sizeof(void*),2);Cyc_Toc_toc_impos(_T11);}}}_LL0:;}}
# 1454
static void Cyc_Toc_push_address_stmt(struct Cyc_Absyn_Stmt*);
static struct Cyc_Absyn_Exp*Cyc_Toc_push_address_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T3;void**_T4;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T5;struct Cyc_Absyn_Exp**_T6;struct Cyc_Absyn_Exp**_T7;struct Cyc_Absyn_Exp**_T8;struct Cyc_Absyn_Exp*_T9;void**_TA;void**_TB;void*_TC;struct Cyc_Absyn_Tqual _TD;struct Cyc_Absyn_Exp*_TE;void**_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;intptr_t _T13;struct Cyc_Absyn_Exp*_T14;intptr_t _T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_Exp_Warn_Warg_struct _T18;struct _fat_ptr _T19;_T0= e;{
void*_T1A=_T0->r;struct Cyc_Absyn_Stmt*_T1B;struct Cyc_Absyn_Exp*_T1C;void*_T1D;void*_T1E;_T1= (int*)_T1A;_T2= *_T1;switch(_T2){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1A;_T3= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1A;_T4= & _T3->f1;_T1E= (void**)_T4;_T5= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1A;_T6= & _T5->f2;_T1D= (struct Cyc_Absyn_Exp**)_T6;}{void**t=(void**)_T1E;struct Cyc_Absyn_Exp**e1=(struct Cyc_Absyn_Exp**)_T1D;_T7= e1;_T8= e1;_T9= *_T8;
# 1458
({__typeof__(Cyc_Toc_push_address_exp(_T9))_T1F=Cyc_Toc_push_address_exp(_T9);*_T7= _T1F;});_TA= t;_TB= t;_TC= *_TB;_TD= Cyc_Toc_mt_tq;
({__typeof__(Cyc_Absyn_cstar_type(_TC,_TD))_T1F=Cyc_Absyn_cstar_type(_TC,_TD);*_TA= _T1F;});_TE= e;_TF= t;
_TE->topt= *_TF;_T10= e;
return _T10;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T1A;_T1C= _T1F->f1;}{struct Cyc_Absyn_Exp*e1=_T1C;_T11= e1;
# 1463
return _T11;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T1A;_T1B= _T1F->f1;}{struct Cyc_Absyn_Stmt*s=_T1B;
# 1467
Cyc_Toc_push_address_stmt(s);_T12= e;
return _T12;}default: _T13= 
# 1470
Cyc_Absyn_is_lvalue(e);if(!_T13)goto _TL165;_T14= e;_T15= (intptr_t)0;_T16= 
Cyc_Toc_address_lvalue(_T14,_T15);return _T16;_TL165:{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
({__typeof__(_tag_fat("can't take & of exp ",sizeof(char),21U))_T20=_tag_fat("can't take & of exp ",sizeof(char),21U);_T1F.f1= _T20;});_T17= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T17;{struct Cyc_Warn_Exp_Warn_Warg_struct _T20;_T20.tag= 4;_T20.f1= e;_T18= _T20;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T20=_T18;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_T19= _tag_fat(_T21,sizeof(void*),2);Cyc_Toc_toc_impos(_T19);}}};}}
# 1475
static void Cyc_Toc_push_address_stmt(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T3;struct Cyc_Absyn_Exp**_T4;struct Cyc_Absyn_Exp**_T5;struct Cyc_Absyn_Exp**_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_Stmt_Warn_Warg_struct _T9;struct _fat_ptr _TA;_T0= s;{
void*_TB=_T0->r;void*_TC;_T1= (int*)_TB;_T2= *_T1;switch(_T2){case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TD=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TB;_TC= _TD->f2;}{struct Cyc_Absyn_Stmt*s2=_TC;_TC= s2;goto _LL4;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TD=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TB;_TC= _TD->f2;}_LL4: {struct Cyc_Absyn_Stmt*s2=_TC;
# 1480
Cyc_Toc_push_address_stmt(s2);goto _LL0;}case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TD=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TB;_T3= (struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TB;_T4= & _T3->f1;_TC= (struct Cyc_Absyn_Exp**)_T4;}{struct Cyc_Absyn_Exp**e=(struct Cyc_Absyn_Exp**)_TC;_T5= e;_T6= e;_T7= *_T6;
# 1483
({__typeof__(Cyc_Toc_push_address_exp(_T7))_TD=Cyc_Toc_push_address_exp(_T7);*_T5= _TD;});goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;
# 1486
({__typeof__(_tag_fat("can't take & of stmt ",sizeof(char),22U))_TE=_tag_fat("can't take & of stmt ",sizeof(char),22U);_TD.f1= _TE;});_T8= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T8;{struct Cyc_Warn_Stmt_Warn_Warg_struct _TE;_TE.tag= 5;_TE.f1= s;_T9= _TE;}{struct Cyc_Warn_Stmt_Warn_Warg_struct _TE=_T9;void*_TF[2];_TF[0]= & _TD;_TF[1]= & _TE;_TA= _tag_fat(_TF,sizeof(void*),2);Cyc_Toc_toc_impos(_TA);}}}_LL0:;}}
# 1493
static void Cyc_Toc_zero_ptr_assign_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_PrimopOpt*popt,struct Cyc_Absyn_Exp*e2,void*ptr_type,intptr_t is_fat,void*elt_type){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_TocContext*_T1;void*_T2;struct Cyc_Toc_Env*_T3;struct Cyc_Toc_TocContext*_T4;void*_T5;struct Cyc_Core_Opt*_T6;struct Cyc_Absyn_Exp*_T7;int*_T8;unsigned _T9;intptr_t _TA;void*_TB;struct Cyc_Absyn_Exp*_TC;intptr_t _TD;uintptr_t _TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T11;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T12;intptr_t _T13;void*_T14;struct Cyc_Absyn_Exp*_T15;intptr_t _T16;uintptr_t _T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T1A;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Toc_Env*_T1D;struct Cyc_Toc_TocContext*_T1E;void*_T1F;void*_T20;uintptr_t _T21;struct Cyc_Absyn_Exp*_T22;void*_T23;struct Cyc_Absyn_Exp*_T24;struct _fat_ptr _T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct _fat_ptr _T28;struct Cyc_Toc_Env*_T29;struct Cyc_Toc_TocContext*_T2A;struct Cyc_Absyn_Vardecl*_T2B;struct Cyc_Absyn_Vardecl*_T2C;struct Cyc_Absyn_Vardecl*_T2D;struct Cyc_Absyn_Vardecl*_T2E;struct Cyc_Absyn_Vardecl*_T2F;struct Cyc_Absyn_Vardecl*_T30;struct Cyc_Absyn_Vardecl*_T31;struct Cyc_Absyn_Vardecl*_T32;struct Cyc_Absyn_Vardecl*_T33;struct Cyc_Absyn_Vardecl*_T34;struct Cyc_Absyn_Vardecl*_T35;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T36;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T37;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T38;void*_T39;uintptr_t _T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;uintptr_t _T3D;struct Cyc_Absyn_Exp*_T3E;intptr_t _T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*_T43;struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*_T44;struct Cyc_Toc_Env*_T45;struct Cyc_Toc_TocContext*_T46;struct Cyc_Absyn_Vardecl*_T47;struct Cyc_Absyn_Vardecl*_T48;struct Cyc_Absyn_Vardecl*_T49;struct Cyc_Absyn_Vardecl*_T4A;struct Cyc_Absyn_Vardecl*_T4B;struct Cyc_Absyn_Vardecl*_T4C;struct Cyc_Absyn_Vardecl*_T4D;struct Cyc_Absyn_Vardecl*_T4E;struct Cyc_Absyn_Vardecl*_T4F;struct Cyc_Absyn_Vardecl*_T50;struct Cyc_Absyn_Vardecl*_T51;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T52;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T53;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T54;void*_T55;uintptr_t _T56;struct Cyc_Absyn_Exp*_T57;struct Cyc_Absyn_Exp*_T58;struct Cyc_Absyn_PrimopOpt*_T59;enum Cyc_Absyn_Primop _T5A;struct Cyc_Absyn_Exp*_T5B;struct Cyc_Absyn_Exp*_T5C;uintptr_t _T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_Absyn_Exp*_T60;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T61;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T62;struct Cyc_Toc_Env*_T63;struct Cyc_Toc_TocContext*_T64;struct Cyc_Absyn_Vardecl*_T65;struct Cyc_Absyn_Vardecl*_T66;struct Cyc_Absyn_Vardecl*_T67;struct Cyc_Absyn_Vardecl*_T68;struct Cyc_Absyn_Vardecl*_T69;struct Cyc_Absyn_Vardecl*_T6A;struct Cyc_Absyn_Vardecl*_T6B;struct Cyc_Absyn_Vardecl*_T6C;struct Cyc_Absyn_Vardecl*_T6D;struct Cyc_Absyn_Vardecl*_T6E;struct Cyc_Absyn_Vardecl*_T6F;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T70;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T71;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T72;void*_T73;uintptr_t _T74;struct Cyc_Absyn_Exp*_T75;struct Cyc_Absyn_Exp*_T76;uintptr_t _T77;struct Cyc_Absyn_Exp*_T78;struct Cyc_Absyn_Exp*_T79;uintptr_t _T7A;struct Cyc_Absyn_Exp*_T7B;struct Cyc_Absyn_Exp*_T7C;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T7D;void*_T7E;uintptr_t _T7F;struct Cyc_Absyn_Exp*_T80;struct Cyc_Absyn_Exp*_T81;uintptr_t _T82;struct Cyc_Absyn_Exp*_T83;struct Cyc_Absyn_Exp*_T84;uintptr_t _T85;struct Cyc_Absyn_Exp*_T86;struct Cyc_Absyn_Exp*_T87;struct Cyc_List_List*_T88;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T89;void*_T8A;uintptr_t _T8B;struct Cyc_Absyn_Exp*_T8C;void*_T8D;struct Cyc_Absyn_Exp*_T8E;struct Cyc_Toc_Env*_T8F;struct Cyc_Toc_TocContext*_T90;void*_T91;void*_T92;uintptr_t _T93;struct Cyc_Absyn_Exp*_T94;void*_T95;struct Cyc_Absyn_Exp*_T96;struct _fat_ptr _T97;uintptr_t _T98;struct Cyc_Absyn_Exp*_T99;void*_T9A;struct Cyc_Absyn_Exp*_T9B;struct Cyc_List_List*_T9C;uintptr_t _T9D;struct Cyc_Absyn_Exp*_T9E;void*_T9F;struct Cyc_Absyn_Exp*_TA0;struct Cyc_Absyn_Exp*_TA1;uintptr_t _TA2;struct Cyc_Absyn_Exp*_TA3;struct Cyc_Absyn_Exp*_TA4;struct Cyc_Absyn_Exp*_TA5;uintptr_t _TA6;struct Cyc_Absyn_Exp*_TA7;uintptr_t _TA8;struct Cyc_Absyn_Exp*_TA9;struct _fat_ptr _TAA;struct Cyc_Absyn_Exp*_TAB;struct Cyc_Toc_Env*_TAC;struct Cyc_Toc_TocContext*_TAD;void*_TAE;struct Cyc_Absyn_Exp*_TAF;uintptr_t _TB0;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TB1;void*_TB2;uintptr_t _TB3;struct Cyc_Absyn_Exp*_TB4;void*_TB5;struct Cyc_Absyn_Exp*_TB6;struct Cyc_Absyn_Exp*_TB7;uintptr_t _TB8;struct Cyc_Absyn_Exp*_TB9;void*_TBA;struct Cyc_Absyn_Exp*_TBB;struct _tuple1*_TBC;uintptr_t _TBD;struct Cyc_Absyn_Exp*_TBE;void*_TBF;struct Cyc_Absyn_Exp*_TC0;uintptr_t _TC1;struct Cyc_Absyn_Exp*_TC2;void*_TC3;struct Cyc_Absyn_Exp*_TC4;uintptr_t _TC5;struct Cyc_Absyn_Exp*_TC6;struct Cyc_Absyn_Stmt*_TC7;uintptr_t _TC8;struct Cyc_Absyn_Stmt*_TC9;uintptr_t _TCA;struct Cyc_Absyn_Stmt*_TCB;struct Cyc_Absyn_Stmt*_TCC;uintptr_t _TCD;struct Cyc_Absyn_Decl*_TCE;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TCF;struct Cyc_Absyn_Stmt*_TD0;uintptr_t _TD1;struct Cyc_Absyn_Decl*_TD2;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TD3;struct Cyc_Absyn_Stmt*_TD4;uintptr_t _TD5;struct Cyc_Absyn_Decl*_TD6;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TD7;struct Cyc_Absyn_Stmt*_TD8;uintptr_t _TD9;struct Cyc_Absyn_Exp*_TDA;
# 1502
void*fat_ptr_type=
Cyc_Absyn_fatptr_type(elt_type,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,Cyc_Toc_mt_tq,Cyc_Absyn_true_type,Cyc_Absyn_false_type);_T0= nv;_T1= _T0->ctxt;_T2= elt_type;{
void*c_elt_type=Cyc_Toc_typ_to_c(_T1,_T2);_T3= nv;_T4= _T3->ctxt;_T5= fat_ptr_type;{
void*c_fat_ptr_type=Cyc_Toc_typ_to_c(_T4,_T5);
void*c_ptr_type=Cyc_Absyn_cstar_type(c_elt_type,Cyc_Toc_mt_tq);
struct Cyc_Core_Opt*c_ptr_type_opt;c_ptr_type_opt= _cycalloc(sizeof(struct Cyc_Core_Opt));_T6= c_ptr_type_opt;_T6->v= c_ptr_type;{
struct Cyc_Absyn_Exp*xinit;_T7= e1;{
void*_TDB=_T7->r;struct Cyc_Absyn_Exp*_TDC;struct Cyc_Absyn_Exp*_TDD;_T8= (int*)_TDB;_T9= *_T8;switch(_T9){case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_TDE=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TDB;_TDD= _TDE->f1;}{struct Cyc_Absyn_Exp*ea=_TDD;_TA= is_fat;
# 1511
if(_TA)goto _TL169;else{goto _TL16B;}
_TL16B: _TB= fat_ptr_type;_TC= ea;_TD= (intptr_t)0;_TE= (uintptr_t)0U;ea= Cyc_Absyn_cast_exp(_TB,_TC,_TD,4U,_TE);_TF= ea;
_TF->topt= fat_ptr_type;_T10= ea;_T11= & Cyc_InsertChecks_NoCheck_val;_T12= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T11;
_T10->annot= (void*)_T12;goto _TL16A;_TL169: _TL16A:
# 1516
 Cyc_Toc_exp_to_c(nv,ea);
xinit= ea;goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_TDE=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_TDB;_TDD= _TDE->f1;_TDC= _TDE->f2;}{struct Cyc_Absyn_Exp*ea=_TDD;struct Cyc_Absyn_Exp*eb=_TDC;_T13= is_fat;
# 1520
if(_T13)goto _TL16C;else{goto _TL16E;}
_TL16E: _T14= fat_ptr_type;_T15= ea;_T16= (intptr_t)0;_T17= (uintptr_t)0U;ea= Cyc_Absyn_cast_exp(_T14,_T15,_T16,4U,_T17);_T18= ea;
_T18->topt= fat_ptr_type;_T19= ea;_T1A= & Cyc_InsertChecks_NoCheck_val;_T1B= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T1A;
_T19->annot= (void*)_T1B;goto _TL16D;_TL16C: _TL16D:
# 1525
 Cyc_Toc_exp_to_c(nv,ea);
Cyc_Toc_exp_to_c(nv,eb);{struct Cyc_Absyn_Exp*_TDE[3];
_TDE[0]= ea;_T1D= nv;_T1E= _T1D->ctxt;_T1F= elt_type;_T20= Cyc_Toc_typ_to_c(_T1E,_T1F);_T21= (uintptr_t)0U;_T22= Cyc_Absyn_sizeoftype_exp(_T20,_T21);_T23= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T22,_T23))_TDF=Cyc_Absyn_set_type(_T22,_T23);_TDE[1]= _TDF;});_TDE[2]= eb;_T24= Cyc_Toc__fat_ptr_plus_e;_T25= _tag_fat(_TDE,sizeof(struct Cyc_Absyn_Exp*),3);_T1C= Cyc_Toc_fncall_exp_dl(_T24,_T25);}xinit= _T1C;_T26= xinit;
_T26->topt= c_fat_ptr_type;goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _TDE;_TDE.tag= 0;
# 1531
({__typeof__(_tag_fat("found bad lhs for zero-terminated pointer assignment",sizeof(char),53U))_TDF=_tag_fat("found bad lhs for zero-terminated pointer assignment",sizeof(char),53U);_TDE.f1= _TDF;});_T27= _TDE;}{struct Cyc_Warn_String_Warn_Warg_struct _TDE=_T27;void*_TDF[1];_TDF[0]= & _TDE;_T28= _tag_fat(_TDF,sizeof(void*),1);Cyc_Toc_toc_impos(_T28);}}_LL0:;}_T29= nv;_T2A= _T29->ctxt;{
# 1533
struct _tuple1*x=Cyc_Toc_temp_var(_T2A);struct _RegionHandle _TDB=_new_region(0U,"rgn2");struct _RegionHandle*rgn2=& _TDB;_push_region(rgn2);{
# 1535
struct Cyc_Absyn_Vardecl*x_vd;x_vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T2B= x_vd;
_T2B->sc= 2U;_T2C= x_vd;_T2C->name= x;_T2D= x_vd;_T2D->varloc= (uintptr_t)0U;_T2E= x_vd;_T2E->tq= Cyc_Toc_mt_tq;_T2F= x_vd;_T2F->type= c_fat_ptr_type;_T30= x_vd;_T30->initializer= xinit;_T31= x_vd;_T31->rgn= 0;_T32= x_vd;_T32->attributes= 0;_T33= x_vd;_T33->escapes= (intptr_t)0;_T34= x_vd;_T34->is_proto= (intptr_t)0;_T35= x_vd;_T35->rename= 0;{
struct Cyc_Absyn_Local_b_Absyn_Binding_struct*x_bnd;x_bnd= _cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T36= x_bnd;_T36->tag= 4;_T37= x_bnd;_T37->f1= x_vd;_T38= x_bnd;_T39= (void*)_T38;_T3A= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*x_exp=Cyc_Absyn_varb_exp(_T39,_T3A);_T3B= x_exp;
_T3B->topt= fat_ptr_type;_T3C= x_exp;_T3D= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*deref_x=Cyc_Absyn_deref_exp(_T3C,_T3D);_T3E= deref_x;
_T3E->topt= elt_type;_T3F= is_fat;
# 1544
if(!_T3F)goto _TL16F;_T40= deref_x;_T41= e1;
_T40->annot= _T41->annot;goto _TL170;
# 1547
_TL16F: _T42= deref_x;_T43= & Cyc_InsertChecks_NullAndFatBound_val;_T44= (struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*)_T43;_T42->annot= (void*)_T44;_TL170:
 Cyc_Toc_exp_to_c(nv,deref_x);_T45= nv;_T46= _T45->ctxt;{
struct _tuple1*y=Cyc_Toc_temp_var(_T46);
struct Cyc_Absyn_Vardecl*y_vd;y_vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T47= y_vd;
_T47->sc= 2U;_T48= y_vd;_T48->name= y;_T49= y_vd;_T49->varloc= (uintptr_t)0U;_T4A= y_vd;_T4A->tq= Cyc_Toc_mt_tq;_T4B= y_vd;_T4B->type= c_elt_type;_T4C= y_vd;_T4C->initializer= deref_x;_T4D= y_vd;_T4D->rgn= 0;_T4E= y_vd;_T4E->attributes= 0;_T4F= y_vd;_T4F->escapes= (intptr_t)0;_T50= y_vd;_T50->is_proto= (intptr_t)0;_T51= y_vd;_T51->rename= 0;{
struct Cyc_Absyn_Local_b_Absyn_Binding_struct*y_bnd;y_bnd= _cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T52= y_bnd;_T52->tag= 4;_T53= y_bnd;_T53->f1= y_vd;{
struct Cyc_Absyn_Exp*z_init=e2;
if(popt==0)goto _TL171;_T54= y_bnd;_T55= (void*)_T54;_T56= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*y_exp=Cyc_Absyn_varb_exp(_T55,_T56);_T57= y_exp;_T58= deref_x;
_T57->topt= _T58->topt;_T59= popt;_T5A= _T59->v;_T5B= y_exp;_T5C= 
Cyc_Toc_deep_copy(e2);_T5D= (uintptr_t)0U;z_init= Cyc_Absyn_prim2_exp(_T5A,_T5B,_T5C,_T5D);_T5E= z_init;_T5F= y_exp;
_T5E->topt= _T5F->topt;_T60= z_init;_T61= & Cyc_InsertChecks_NoCheck_val;_T62= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T61;
_T60->annot= (void*)_T62;}goto _TL172;_TL171: _TL172:
# 1561
 Cyc_Toc_exp_to_c(nv,z_init);_T63= nv;_T64= _T63->ctxt;{
struct _tuple1*z=Cyc_Toc_temp_var(_T64);
struct Cyc_Absyn_Vardecl*z_vd;z_vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T65= z_vd;_T65->sc= 2U;_T66= z_vd;_T66->name= z;_T67= z_vd;_T67->varloc= (uintptr_t)0U;_T68= z_vd;_T68->tq= Cyc_Toc_mt_tq;_T69= z_vd;_T69->type= c_elt_type;_T6A= z_vd;_T6A->initializer= z_init;_T6B= z_vd;_T6B->rgn= 0;_T6C= z_vd;_T6C->attributes= 0;_T6D= z_vd;_T6D->escapes= (intptr_t)0;_T6E= z_vd;_T6E->is_proto= (intptr_t)0;_T6F= z_vd;_T6F->rename= 0;{
struct Cyc_Absyn_Local_b_Absyn_Binding_struct*z_bnd;z_bnd= _cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T70= z_bnd;_T70->tag= 4;_T71= z_bnd;_T71->f1= z_vd;_T72= y_bnd;_T73= (void*)_T72;_T74= (uintptr_t)0U;{
# 1567
struct Cyc_Absyn_Exp*y2_exp=Cyc_Absyn_varb_exp(_T73,_T74);_T75= y2_exp;_T76= deref_x;
_T75->topt= _T76->topt;_T77= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*zero1_exp=Cyc_Absyn_signed_int_exp(0,_T77);_T78= y2_exp;_T79= zero1_exp;_T7A= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*comp1_exp=Cyc_Absyn_prim2_exp(5U,_T78,_T79,_T7A);_T7B= zero1_exp;
_T7B->topt= Cyc_Absyn_sint_type;_T7C= comp1_exp;
_T7C->topt= Cyc_Absyn_sint_type;
Cyc_Toc_exp_to_c(nv,comp1_exp);_T7D= z_bnd;_T7E= (void*)_T7D;_T7F= (uintptr_t)0U;{
# 1575
struct Cyc_Absyn_Exp*z_exp=Cyc_Absyn_varb_exp(_T7E,_T7F);_T80= z_exp;_T81= deref_x;
_T80->topt= _T81->topt;_T82= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*zero2_exp=Cyc_Absyn_signed_int_exp(0,_T82);_T83= z_exp;_T84= zero2_exp;_T85= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*comp2_exp=Cyc_Absyn_prim2_exp(6U,_T83,_T84,_T85);_T86= zero2_exp;
_T86->topt= Cyc_Absyn_sint_type;_T87= comp2_exp;
_T87->topt= Cyc_Absyn_sint_type;
Cyc_Toc_exp_to_c(nv,comp2_exp);{void*_TDC[2];_T89= x_bnd;_T8A= (void*)_T89;_T8B= (uintptr_t)0U;_T8C= 
# 1584
Cyc_Absyn_varb_exp(_T8A,_T8B);_T8D= c_fat_ptr_type;_T8E= Cyc_Absyn_set_type(_T8C,_T8D);_TDC[0]= (void*)_T8E;_T8F= nv;_T90= _T8F->ctxt;_T91= elt_type;_T92= Cyc_Toc_typ_to_c(_T90,_T91);_T93= (uintptr_t)0U;_T94= Cyc_Absyn_sizeoftype_exp(_T92,_T93);_T95= Cyc_Absyn_uint_type;_T96= Cyc_Absyn_set_type(_T94,_T95);_TDC[1]= (void*)_T96;_T97= _tag_fat(_TDC,sizeof(void*),2);_T88= Cyc_List_list(_T97);}{
# 1583
struct Cyc_List_List*xsizeargs=_T88;_T98= (uintptr_t)0U;_T99= 
# 1585
Cyc_Absyn_uint_exp(1U,_T98);_T9A= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*oneexp=Cyc_Absyn_set_type(_T99,_T9A);
struct Cyc_Absyn_Exp*xsize;_T9B= Cyc_Toc__get_fat_size_e;_T9C= xsizeargs;_T9D= (uintptr_t)0U;_T9E= 
# 1588
Cyc_Absyn_fncall_exp(_T9B,_T9C,_T9D);_T9F= Cyc_Absyn_uint_type;_TA0= Cyc_Absyn_set_type(_T9E,_T9F);_TA1= oneexp;_TA2= (uintptr_t)0U;
# 1587
xsize= 
Cyc_Absyn_prim2_exp(5U,_TA0,_TA1,_TA2);_TA3= xsize;_TA4= comp1_exp;_TA5= comp2_exp;_TA6= (uintptr_t)0U;_TA7= 
# 1590
Cyc_Absyn_and_exp(_TA4,_TA5,_TA6);_TA8= (uintptr_t)0U;{struct Cyc_Absyn_Exp*comp_exp=Cyc_Absyn_and_exp(_TA3,_TA7,_TA8);_TA9= Cyc_Toc__throw_arraybounds_e;_TAA= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_TAB= 
Cyc_Toc_fncall_exp_dl(_TA9,_TAA);_TAC= nv;_TAD= _TAC->ctxt;_TAE= Cyc_Toc_void_star_type(_TAD);_TAF= Cyc_Absyn_set_type(_TAB,_TAE);_TB0= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*thr_stmt=Cyc_Absyn_exp_stmt(_TAF,_TB0);_TB1= x_bnd;_TB2= (void*)_TB1;_TB3= (uintptr_t)0U;_TB4= 
Cyc_Absyn_varb_exp(_TB2,_TB3);_TB5= c_fat_ptr_type;_TB6= Cyc_Absyn_set_type(_TB4,_TB5);{struct Cyc_Absyn_Exp*xcurr=Cyc_Toc_get_curr(_TB6);
xcurr= Cyc_Toc_cast_it(c_ptr_type,xcurr);_TB7= xcurr;_TB8= (uintptr_t)0U;_TB9= 
Cyc_Absyn_deref_exp(_TB7,_TB8);_TBA= c_elt_type;{struct Cyc_Absyn_Exp*deref_xcurr=Cyc_Absyn_set_type(_TB9,_TBA);_TBB= deref_xcurr;_TBC= z;_TBD= (uintptr_t)0U;_TBE= 
# 1596
Cyc_Absyn_var_exp(_TBC,_TBD);_TBF= c_elt_type;_TC0= Cyc_Absyn_set_type(_TBE,_TBF);_TC1= (uintptr_t)0U;_TC2= Cyc_Absyn_assign_exp(_TBB,_TC0,_TC1);_TC3= c_elt_type;{
# 1595
struct Cyc_Absyn_Exp*asn_exp=
Cyc_Absyn_set_type(_TC2,_TC3);_TC4= asn_exp;_TC5= (uintptr_t)0U;{
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_exp_stmt(_TC4,_TC5);_TC6= comp_exp;_TC7= thr_stmt;_TC8= (uintptr_t)0U;_TC9= 
Cyc_Absyn_skip_stmt(_TC8);_TCA= (uintptr_t)0U;_TCB= Cyc_Absyn_ifthenelse_stmt(_TC6,_TC7,_TC9,_TCA);_TCC= s;_TCD= (uintptr_t)0U;s= Cyc_Absyn_seq_stmt(_TCB,_TCC,_TCD);{struct Cyc_Absyn_Decl*_TDC=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TDD=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TDD->tag= 0;
_TDD->f1= z_vd;_TCF= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TDD;}_TDC->r= (void*)_TCF;_TDC->loc= (uintptr_t)0U;_TCE= (struct Cyc_Absyn_Decl*)_TDC;}_TD0= s;_TD1= (uintptr_t)0U;s= Cyc_Absyn_decl_stmt(_TCE,_TD0,_TD1);{struct Cyc_Absyn_Decl*_TDC=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TDD=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TDD->tag= 0;
_TDD->f1= y_vd;_TD3= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TDD;}_TDC->r= (void*)_TD3;_TDC->loc= (uintptr_t)0U;_TD2= (struct Cyc_Absyn_Decl*)_TDC;}_TD4= s;_TD5= (uintptr_t)0U;s= Cyc_Absyn_decl_stmt(_TD2,_TD4,_TD5);{struct Cyc_Absyn_Decl*_TDC=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TDD=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TDD->tag= 0;
_TDD->f1= x_vd;_TD7= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TDD;}_TDC->r= (void*)_TD7;_TDC->loc= (uintptr_t)0U;_TD6= (struct Cyc_Absyn_Decl*)_TDC;}_TD8= s;_TD9= (uintptr_t)0U;s= Cyc_Absyn_decl_stmt(_TD6,_TD8,_TD9);_TDA= e;
({__typeof__(Cyc_Toc_stmt_exp_r(s))_TDC=Cyc_Toc_stmt_exp_r(s);_TDA->r= _TDC;});}}}}}}}}}}}}}}}}}}}}}}}_pop_region();}}}}}
# 1617
static void*Cyc_Toc_check_tagged_union(struct Cyc_Toc_TocContext*ctxt,void*res_type,struct Cyc_Absyn_Exp*e1,void*e1_c_type,void*aggrtype,struct _fat_ptr*f,intptr_t in_lhs,const struct _CycFn*aggrproj){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Typ_Warn_Warg_struct _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;int _TB;uintptr_t _TC;struct Cyc_Absyn_Exp*_TD;void*_TE;intptr_t _TF;struct Cyc_Absyn_Exp*_T10;struct _fat_ptr*_T11;uintptr_t _T12;struct Cyc_Absyn_Exp*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Exp*_T16;uintptr_t _T17;struct Cyc_Absyn_Exp*_T18;void*_T19;struct Cyc_Absyn_Exp*_T1A;struct _fat_ptr*_T1B;uintptr_t _T1C;struct Cyc_Absyn_Exp*_T1D;void*_T1E;struct Cyc_Absyn_Exp*_T1F;uintptr_t _T20;struct Cyc_Absyn_Exp*_T21;void*_T22;struct Cyc_Absyn_Exp*_T23;uintptr_t _T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Absyn_Stmt*_T26;struct Cyc_Absyn_Stmt*_T27;uintptr_t _T28;struct Cyc_Absyn_Exp*_T29;void(*_T2A)(void);void*(*_T2B)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Absyn_Exp*_T2C;void*_T2D;struct _fat_ptr*_T2E;void*_T2F;uintptr_t _T30;long _T31;void*_T32;void*_T33;void*_T34;struct Cyc_Absyn_Exp*_T35;uintptr_t _T36;struct Cyc_Absyn_Exp*_T37;void*_T38;struct _tuple1*_T39;void*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Stmt*_T3C;struct Cyc_Absyn_Stmt*_T3D;uintptr_t _T3E;struct Cyc_Absyn_Stmt*_T3F;uintptr_t _T40;void*_T41;struct Cyc_Absyn_Exp*_T42;void(*_T43)(void);void*(*_T44)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Absyn_Exp*_T45;void*_T46;struct _fat_ptr*_T47;void*_T48;uintptr_t _T49;long _T4A;void*_T4B;void*_T4C;void*_T4D;struct Cyc_Absyn_Exp*_T4E;struct _fat_ptr*_T4F;uintptr_t _T50;struct Cyc_Absyn_Exp*_T51;void*_T52;struct Cyc_Absyn_Exp*_T53;struct Cyc_Absyn_Exp*_T54;uintptr_t _T55;struct Cyc_Absyn_Exp*_T56;void(*_T57)(void);void*(*_T58)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Absyn_Exp*_T59;void*_T5A;struct _fat_ptr*_T5B;void*_T5C;uintptr_t _T5D;long _T5E;void*_T5F;void*_T60;void*_T61;struct Cyc_Absyn_Exp*_T62;struct _fat_ptr*_T63;uintptr_t _T64;struct Cyc_Absyn_Exp*_T65;uintptr_t _T66;struct Cyc_Absyn_Exp*_T67;struct Cyc_Absyn_Stmt*_T68;struct Cyc_Absyn_Stmt*_T69;uintptr_t _T6A;struct _tuple1*_T6B;void*_T6C;struct Cyc_Absyn_Exp*_T6D;struct Cyc_Absyn_Stmt*_T6E;struct Cyc_Absyn_Stmt*_T6F;uintptr_t _T70;struct Cyc_Absyn_Stmt*_T71;uintptr_t _T72;void*_T73;
# 1620
struct Cyc_Absyn_Aggrdecl*ad;{
void*_T74=Cyc_Absyn_compress(aggrtype);union Cyc_Absyn_AggrInfo _T75;_T0= (int*)_T74;_T1= *_T0;if(_T1!=0)goto _TL173;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T74;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=24)goto _TL175;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T76=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T74;_T6= _T76->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T77=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6;_T75= _T77->f1;}}{union Cyc_Absyn_AggrInfo info=_T75;
# 1623
ad= Cyc_Absyn_get_known_aggrdecl(info);goto _LL0;}_TL175: goto _LL3;_TL173: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T76;_T76.tag= 0;
# 1626
({__typeof__(_tag_fat("expecting union but found ",sizeof(char),27U))_T77=_tag_fat("expecting union but found ",sizeof(char),27U);_T76.f1= _T77;});_T7= _T76;}{struct Cyc_Warn_String_Warn_Warg_struct _T76=_T7;{struct Cyc_Warn_Typ_Warn_Warg_struct _T77;_T77.tag= 2;_T77.f1= aggrtype;_T8= _T77;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T77=_T8;{struct Cyc_Warn_String_Warn_Warg_struct _T78;_T78.tag= 0;({__typeof__(_tag_fat(" in check_tagged_union",sizeof(char),23U))_T79=_tag_fat(" in check_tagged_union",sizeof(char),23U);_T78.f1= _T79;});_T9= _T78;}{struct Cyc_Warn_String_Warn_Warg_struct _T78=_T9;void*_T79[3];_T79[0]= & _T76;_T79[1]= & _T77;_T79[2]= & _T78;_TA= _tag_fat(_T79,sizeof(void*),3);Cyc_Toc_toc_impos(_TA);}}}_LL0:;}{
# 1628
void*strct_name=Cyc_Toc_tagged_union_field_struct(ctxt,aggrtype,f);
struct _tuple35 _T74=Cyc_Toc_temp_var_and_exp(ctxt);struct Cyc_Absyn_Exp*_T75;struct _tuple1*_T76;_T76= _T74.f0;_T75= _T74.f1;{struct _tuple1*temp=_T76;struct Cyc_Absyn_Exp*temp_exp=_T75;_TB= 
Cyc_Toc_get_member_offset(ad,f);_TC= (uintptr_t)0U;_TD= Cyc_Absyn_signed_int_exp(_TB,_TC);_TE= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*f_tag=Cyc_Absyn_set_type(_TD,_TE);_TF= in_lhs;
if(!_TF)goto _TL177;{
void*e1_p_type=Cyc_Absyn_cstar_type(e1_c_type,Cyc_Toc_mt_tq);
Cyc_Absyn_set_type(temp_exp,e1_p_type);_T10= temp_exp;_T11= Cyc_Toc_tag_sp;_T12= (uintptr_t)0U;_T13= 
Cyc_Absyn_aggrarrow_exp(_T10,_T11,_T12);_T14= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*temp_f_tag=Cyc_Absyn_set_type(_T13,_T14);_T15= temp_f_tag;_T16= f_tag;_T17= (uintptr_t)0U;_T18= 
Cyc_Absyn_neq_exp(_T15,_T16,_T17);_T19= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*test_exp=Cyc_Absyn_set_type(_T18,_T19);_T1A= 
Cyc_Toc_deep_copy(temp_exp);_T1B= Cyc_Toc_val_sp;_T1C= (uintptr_t)0U;_T1D= Cyc_Absyn_aggrarrow_exp(_T1A,_T1B,_T1C);_T1E= res_type;{struct Cyc_Absyn_Exp*temp_f_val=Cyc_Absyn_set_type(_T1D,_T1E);_T1F= temp_f_val;_T20= (uintptr_t)0U;_T21= 
Cyc_Absyn_address_exp(_T1F,_T20);_T22= Cyc_Absyn_cstar_type(res_type,Cyc_Toc_mt_tq);_T23= Cyc_Absyn_set_type(_T21,_T22);_T24= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*sres=Cyc_Absyn_exp_stmt(_T23,_T24);_T25= test_exp;_T26= 
Cyc_Toc_throw_match_stmt(ctxt);_T27= Cyc_Toc_skip_stmt_dl();_T28= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*ifs=Cyc_Absyn_ifthenelse_stmt(_T25,_T26,_T27,_T28);{const struct _CycFn*_T77=aggrproj;_T2A= _T77->call;_T2B= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T2A;_T2C= e1;_T2D= (void*)_T2C;_T2E= f;_T2F= (void*)_T2E;_T30= (uintptr_t)0U;_T31= (long)_T30;_T32= (void*)_T31;_T33= _T2B(_T77,_T2D,_T2F,_T32);_T29= (struct Cyc_Absyn_Exp*)_T33;}_T34= res_type;_T35= 
Cyc_Absyn_set_type(_T29,_T34);_T36= (uintptr_t)0U;_T37= Cyc_Absyn_address_exp(_T35,_T36);_T38= e1_p_type;{struct Cyc_Absyn_Exp*e1_f=Cyc_Absyn_set_type(_T37,_T38);_T39= temp;_T3A= e1_p_type;_T3B= e1_f;_T3C= ifs;_T3D= sres;_T3E= (uintptr_t)0U;_T3F= 
Cyc_Absyn_seq_stmt(_T3C,_T3D,_T3E);_T40= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T39,_T3A,_T3B,_T3F,_T40);_T41= 
Cyc_Toc_stmt_exp_r(s);return _T41;}}}}}}}}
# 1643
_TL177: Cyc_Absyn_set_type(temp_exp,e1_c_type);{const struct _CycFn*_T77=aggrproj;_T43= _T77->call;_T44= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T43;_T45= temp_exp;_T46= (void*)_T45;_T47= f;_T48= (void*)_T47;_T49= (uintptr_t)0U;_T4A= (long)_T49;_T4B= (void*)_T4A;_T4C= _T44(_T77,_T46,_T48,_T4B);_T42= (struct Cyc_Absyn_Exp*)_T4C;}_T4D= strct_name;_T4E= 
# 1645
Cyc_Absyn_set_type(_T42,_T4D);_T4F= Cyc_Toc_tag_sp;_T50= (uintptr_t)0U;_T51= Cyc_Toc_member_exp(_T4E,_T4F,_T50);_T52= Cyc_Absyn_uint_type;{
# 1644
struct Cyc_Absyn_Exp*temp_f_tag=Cyc_Absyn_set_type(_T51,_T52);_T53= temp_f_tag;_T54= f_tag;_T55= (uintptr_t)0U;{
# 1646
struct Cyc_Absyn_Exp*test_exp=Cyc_Absyn_neq_exp(_T53,_T54,_T55);{const struct _CycFn*_T77=aggrproj;_T57= _T77->call;_T58= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T57;_T59= 
# 1648
Cyc_Toc_deep_copy(temp_exp);_T5A= (void*)_T59;_T5B= f;_T5C= (void*)_T5B;_T5D= (uintptr_t)0U;_T5E= (long)_T5D;_T5F= (void*)_T5E;_T60= _T58(_T77,_T5A,_T5C,_T5F);_T56= (struct Cyc_Absyn_Exp*)_T60;}_T61= strct_name;_T62= Cyc_Absyn_set_type(_T56,_T61);_T63= Cyc_Toc_val_sp;_T64= (uintptr_t)0U;{
# 1647
struct Cyc_Absyn_Exp*temp_f_val=
Cyc_Toc_member_exp(_T62,_T63,_T64);
Cyc_Absyn_set_type(temp_f_val,res_type);_T65= temp_f_val;_T66= (uintptr_t)0U;{
struct Cyc_Absyn_Stmt*sres=Cyc_Absyn_exp_stmt(_T65,_T66);_T67= test_exp;_T68= 
Cyc_Toc_throw_match_stmt(ctxt);_T69= Cyc_Toc_skip_stmt_dl();_T6A= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*ifs=Cyc_Absyn_ifthenelse_stmt(_T67,_T68,_T69,_T6A);_T6B= temp;_T6C= e1_c_type;_T6D= e1;_T6E= ifs;_T6F= sres;_T70= (uintptr_t)0U;_T71= 
Cyc_Absyn_seq_stmt(_T6E,_T6F,_T70);_T72= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T6B,_T6C,_T6D,_T71,_T72);_T73= 
Cyc_Toc_stmt_exp_r(s);return _T73;}}}}}}}}}}
# 1657
static intptr_t Cyc_Toc_is_tagged_union_project_impl(struct Cyc_Toc_TocContext*ctxt,void*t,struct _fat_ptr*f,int*f_tag,void**tagged_member_type,intptr_t clear_read,intptr_t*is_read){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;void*_T6;int*_T7;void**_T8;intptr_t _T9;intptr_t*_TA;struct Cyc_Absyn_Aggrdecl*_TB;struct Cyc_Absyn_AggrdeclImpl*_TC;struct Cyc_Absyn_AggrdeclImpl*_TD;intptr_t _TE;intptr_t _TF;
# 1660
void*_T10=Cyc_Absyn_compress(t);union Cyc_Absyn_AggrInfo _T11;_T0= (int*)_T10;_T1= *_T0;if(_T1!=0)goto _TL179;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=24)goto _TL17B;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T6= _T12->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T13=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6;_T11= _T13->f1;}}{union Cyc_Absyn_AggrInfo info=_T11;
# 1662
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T7= f_tag;
({__typeof__(Cyc_Toc_get_member_offset(ad,f))_T12=Cyc_Toc_get_member_offset(ad,f);*_T7= _T12;});_T8= tagged_member_type;
({__typeof__(Cyc_Toc_tagged_union_field_struct(ctxt,t,f))_T12=Cyc_Toc_tagged_union_field_struct(ctxt,t,f);*_T8= _T12;});_T9= clear_read;
if(!_T9)goto _TL17D;_TA= 
_check_null(is_read);*_TA= (intptr_t)0;goto _TL17E;_TL17D: _TL17E: _TB= ad;_TC= _TB->impl;_TD= 
_check_null(_TC);_TE= _TD->tagged;return _TE;}_TL17B: goto _LL3;_TL179: _LL3: _TF= (intptr_t)0;
# 1669
return _TF;;}
# 1676
static intptr_t Cyc_Toc_is_tagged_union_project(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e,int*f_tag,void**tagged_member_type,intptr_t clear_read){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct _fat_ptr _T4;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T5;intptr_t*_T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Absyn_Exp*_T8;void*_T9;void*_TA;struct _fat_ptr*_TB;int*_TC;void**_TD;intptr_t _TE;intptr_t*_TF;intptr_t _T10;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T11;intptr_t*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;void*_T15;int*_T16;int _T17;struct Cyc_Absyn_PtrInfo _T18;intptr_t _T19;intptr_t _T1A;intptr_t _T1B;_T0= e;{
# 1678
void*_T1C=_T0->r;void*_T1D;struct _fat_ptr*_T1E;struct Cyc_Absyn_Exp*_T1F;_T1= (int*)_T1C;_T2= *_T1;switch(_T2){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T20=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1C;_T1F= _T20->f2;}{struct Cyc_Absyn_Exp*e1=_T1F;{struct Cyc_Warn_String_Warn_Warg_struct _T20;_T20.tag= 0;
# 1680
({__typeof__(_tag_fat("cast on lhs!",sizeof(char),13U))_T21=_tag_fat("cast on lhs!",sizeof(char),13U);_T20.f1= _T21;});_T3= _T20;}{struct Cyc_Warn_String_Warn_Warg_struct _T20=_T3;void*_T21[1];_T21[0]= & _T20;_T4= _tag_fat(_T21,sizeof(void*),1);Cyc_Toc_toc_impos(_T4);}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T20=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T1C;_T1F= _T20->f1;_T1E= _T20->f2;_T5= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T1C;_T6= & _T5->f4;_T1D= (intptr_t*)_T6;}{struct Cyc_Absyn_Exp*e1=_T1F;struct _fat_ptr*f=_T1E;intptr_t*is_read=_T1D;_T7= ctxt;_T8= e1;_T9= _T8->topt;_TA= 
# 1682
_check_null(_T9);_TB= f;_TC= f_tag;_TD= tagged_member_type;_TE= clear_read;_TF= is_read;_T10= Cyc_Toc_is_tagged_union_project_impl(_T7,_TA,_TB,_TC,_TD,_TE,_TF);return _T10;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T20=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T1C;_T1F= _T20->f1;_T1E= _T20->f2;_T11= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T1C;_T12= & _T11->f4;_T1D= (intptr_t*)_T12;}{struct Cyc_Absyn_Exp*e1=_T1F;struct _fat_ptr*f=_T1E;intptr_t*is_read=(intptr_t*)_T1D;_T13= e1;_T14= _T13->topt;_T15= 
# 1685
_check_null(_T14);{void*_T20=Cyc_Absyn_compress(_T15);void*_T21;_T16= (int*)_T20;_T17= *_T16;if(_T17!=4)goto _TL180;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T22=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T20;_T18= _T22->f1;_T21= _T18.elt_type;}{void*et=_T21;_T19= 
# 1687
Cyc_Toc_is_tagged_union_project_impl(ctxt,et,f,f_tag,tagged_member_type,clear_read,is_read);return _T19;}_TL180: _T1A= (intptr_t)0;
# 1690
return _T1A;;}}default: _T1B= (intptr_t)0;
# 1693
return _T1B;};}}
# 1706
static void*Cyc_Toc_tagged_union_assignop(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e1,void*e1_cyc_type,struct Cyc_Absyn_PrimopOpt*popt,struct Cyc_Absyn_Exp*e2,void*e2_cyc_type,int tag_num,void*member_type){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;struct _fat_ptr*_T3;uintptr_t _T4;struct Cyc_Absyn_Exp*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;struct _fat_ptr*_T8;uintptr_t _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;int _TC;uintptr_t _TD;struct Cyc_Absyn_Exp*_TE;void*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_PrimopOpt*_T11;struct Cyc_Absyn_Exp*_T12;uintptr_t _T13;struct Cyc_Absyn_Exp*_T14;uintptr_t _T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Exp*_T17;uintptr_t _T18;struct Cyc_Absyn_Exp*_T19;uintptr_t _T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Exp*_T1C;uintptr_t _T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Stmt*_T1F;struct Cyc_Absyn_Stmt*_T20;uintptr_t _T21;struct _tuple1*_T22;void*_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_Stmt*_T25;struct Cyc_Absyn_Stmt*_T26;uintptr_t _T27;struct Cyc_Absyn_Stmt*_T28;uintptr_t _T29;void*_T2A;
# 1709
struct _tuple35 _T2B=Cyc_Toc_temp_var_and_exp(ctxt);struct Cyc_Absyn_Exp*_T2C;struct _tuple1*_T2D;_T2D= _T2B.f0;_T2C= _T2B.f1;{struct _tuple1*temp=_T2D;struct Cyc_Absyn_Exp*temp_exp=_T2C;_T0= temp_exp;_T1= 
Cyc_Absyn_cstar_type(member_type,Cyc_Toc_mt_tq);Cyc_Absyn_set_type(_T0,_T1);_T2= temp_exp;_T3= Cyc_Toc_val_sp;_T4= (uintptr_t)0U;_T5= 
Cyc_Absyn_aggrarrow_exp(_T2,_T3,_T4);_T6= member_type;{struct Cyc_Absyn_Exp*temp_val=Cyc_Absyn_set_type(_T5,_T6);_T7= temp_exp;_T8= Cyc_Toc_tag_sp;_T9= (uintptr_t)0U;_TA= 
Cyc_Absyn_aggrarrow_exp(_T7,_T8,_T9);_TB= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*temp_tag=Cyc_Absyn_set_type(_TA,_TB);_TC= tag_num;_TD= (uintptr_t)0U;_TE= 
Cyc_Absyn_signed_int_exp(_TC,_TD);_TF= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*f_tag=Cyc_Absyn_set_type(_TE,_TF);_T10= temp_val;_T11= popt;_T12= e2;_T13= (uintptr_t)0U;_T14= 
Cyc_Absyn_assignop_exp(_T10,_T11,_T12,_T13);_T15= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*s3=Cyc_Absyn_exp_stmt(_T14,_T15);
struct Cyc_Absyn_Stmt*s2;
if(popt!=0)goto _TL182;_T16= temp_tag;_T17= f_tag;_T18= (uintptr_t)0U;_T19= 
Cyc_Absyn_assign_exp(_T16,_T17,_T18);_T1A= (uintptr_t)0U;s2= Cyc_Absyn_exp_stmt(_T19,_T1A);goto _TL183;
# 1719
_TL182: _T1B= temp_tag;_T1C= f_tag;_T1D= (uintptr_t)0U;{struct Cyc_Absyn_Exp*test_exp=Cyc_Absyn_neq_exp(_T1B,_T1C,_T1D);_T1E= test_exp;_T1F= 
Cyc_Toc_throw_match_stmt(ctxt);_T20= Cyc_Toc_skip_stmt_dl();_T21= (uintptr_t)0U;s2= Cyc_Absyn_ifthenelse_stmt(_T1E,_T1F,_T20,_T21);}_TL183: _T22= temp;_T23= 
# 1722
Cyc_Absyn_cstar_type(member_type,Cyc_Toc_mt_tq);_T24= Cyc_Toc_push_address_exp(e1);_T25= s2;_T26= s3;_T27= (uintptr_t)0U;_T28= 
Cyc_Absyn_seq_stmt(_T25,_T26,_T27);_T29= (uintptr_t)0U;{
# 1722
struct Cyc_Absyn_Stmt*s1=Cyc_Absyn_declare_stmt(_T22,_T23,_T24,_T28,_T29);_T2A= 
# 1724
Cyc_Toc_stmt_exp_r(s1);return _T2A;}}}}}}}
# 1730
static struct Cyc_Absyn_Exp*Cyc_Toc_erasure_cast(void*to,void*from,struct Cyc_Absyn_Exp*e){int _T0;struct Cyc_Absyn_Exp*_T1;intptr_t _T2;intptr_t _T3;void*_T4;struct Cyc_Absyn_Exp*_T5;intptr_t _T6;uintptr_t _T7;struct Cyc_Absyn_Exp*_T8;void*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;intptr_t _TC;uintptr_t _TD;struct Cyc_Absyn_Exp*_TE;void*_TF;struct Cyc_Absyn_Exp*_T10;_T0= 
Cyc_Tcutil_typecmp(to,from);if(_T0!=0)goto _TL184;_T1= e;
return _T1;_TL184: _T2= 
Cyc_Tcutil_is_integral_type(to);_T3= Cyc_Tcutil_is_integral_type(from);if(_T2==_T3)goto _TL186;_T4= Cyc_Absyn_slong_type;_T5= e;_T6= (intptr_t)0;_T7= (uintptr_t)0U;_T8= 
Cyc_Absyn_cast_exp(_T4,_T5,_T6,1U,_T7);_T9= Cyc_Absyn_slong_type;e= Cyc_Absyn_set_type(_T8,_T9);goto _TL187;_TL186: _TL187: _TA= to;_TB= e;_TC= (intptr_t)0;_TD= (uintptr_t)0U;_TE= 
Cyc_Absyn_cast_exp(_TA,_TB,_TC,1U,_TD);_TF= to;_T10= Cyc_Absyn_set_type(_TE,_TF);return _T10;}struct _tuple39{struct Cyc_List_List*f0;void*f1;};
# 1740
static struct _tuple39 Cyc_Toc_fn_params_and_return(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;struct _tuple39 _T3;struct Cyc_Absyn_FnInfo _T4;struct Cyc_Absyn_FnInfo _T5;struct _tuple39 _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Typ_Warn_Warg_struct _T8;struct _fat_ptr _T9;
void*_TA=Cyc_Absyn_compress(t);struct Cyc_List_List*_TB;void*_TC;_T0= (int*)_TA;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA;_T2= _TD->f1;_TC= _T2.elt_type;}{void*elt=_TC;_T3= 
# 1743
Cyc_Toc_fn_params_and_return(elt);return _T3;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TA;_T4= _TD->f1;_TC= _T4.ret_type;_T5= _TD->f1;_TB= _T5.args;}{void*ret=_TC;struct Cyc_List_List*args=_TB;{struct _tuple39 _TD;
# 1745
_TD.f0= args;_TD.f1= ret;_T6= _TD;}return _T6;}default:{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;
# 1747
({__typeof__(_tag_fat("fn_params_and_return: not a function type ",sizeof(char),43U))_TE=_tag_fat("fn_params_and_return: not a function type ",sizeof(char),43U);_TD.f1= _TE;});_T7= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T7;{struct Cyc_Warn_Typ_Warn_Warg_struct _TE;_TE.tag= 2;_TE.f1= t;_T8= _TE;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TE=_T8;void*_TF[2];_TF[0]= & _TD;_TF[1]= & _TE;_T9= _tag_fat(_TF,sizeof(void*),2);Cyc_Toc_toc_impos(_T9);}}};}
# 1752
static void*Cyc_Toc_fn_type_of(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;void*_T3;void*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Warn_Typ_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= _TA->f1;_T9= _T2.elt_type;}{void*elt=_T9;_T3= 
# 1755
Cyc_Toc_fn_type_of(elt);return _T3;}case 6: _T4= t;
# 1757
return _T4;default:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 1759
({__typeof__(_tag_fat("fn_type_of: not a function type ",sizeof(char),33U))_TB=_tag_fat("fn_type_of: not a function type ",sizeof(char),33U);_TA.f1= _TB;});_T5= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T5;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB;_TB.tag= 2;_TB.f1= t;_T6= _TB;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB=_T6;void*_TC[2];_TC[0]= & _TA;_TC[1]= & _TB;_T7= _tag_fat(_TC,sizeof(void*),2);Cyc_Toc_toc_impos(_T7);}}};}
# 1764
static void*Cyc_Toc_vararg_type(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;void*_T3;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4;struct Cyc_Absyn_FnInfo _T5;struct Cyc_Absyn_VarargInfo*_T6;struct Cyc_Absyn_FnInfo _T7;struct Cyc_Absyn_VarargInfo*_T8;void*_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_Typ_Warn_Warg_struct _TB;struct _fat_ptr _TC;
void*_TD=Cyc_Absyn_compress(t);void*_TE;_T0= (int*)_TD;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD;_T2= _TF->f1;_TE= _T2.elt_type;}{void*elt=_TE;_T3= 
# 1767
Cyc_Toc_vararg_type(elt);return _T3;}case 6: _T4= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD;_T5= _T4->f1;_T6= _T5.cyc_varargs;if(_T6==0)goto _TL18B;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD;_T7= _TF->f1;_T8= _T7.cyc_varargs;{struct Cyc_Absyn_VarargInfo _T10=*_T8;_TE= _T10.type;}}{void*vt=_TE;_T9= vt;
# 1769
return _T9;}_TL18B: goto _LL5;default: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;
# 1771
({__typeof__(_tag_fat("vararg_type: no Cyclone varargs in ",sizeof(char),36U))_T10=_tag_fat("vararg_type: no Cyclone varargs in ",sizeof(char),36U);_TF.f1= _T10;});_TA= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_TA;{struct Cyc_Warn_Typ_Warn_Warg_struct _T10;_T10.tag= 2;_T10.f1= t;_TB= _T10;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T10=_TB;void*_T11[2];_T11[0]= & _TF;_T11[1]= & _T10;_TC= _tag_fat(_T11,sizeof(void*),2);Cyc_Toc_toc_impos(_TC);}}};}
# 1777
static void*Cyc_Toc_c_vararg_type(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*f){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Toc_TocContext*_T4;struct Cyc_Absyn_Exp*_T5;void*_T6;void*_T7;void*_T8;void*_T9;_T0= f;{
void*_TA=_T0->r;struct Cyc_Absyn_Exp*_TB;_T1= (int*)_TA;_T2= *_T1;if(_T2!=13)goto _TL18D;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TC=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Exp*f2=_TB;_T3= 
# 1780
Cyc_Toc_c_vararg_type(ctxt,f2);return _T3;}_TL18D: _T4= ctxt;_T5= f;_T6= _T5->topt;_T7= 
# 1782
_check_null(_T6);_T8= Cyc_Toc_vararg_type(_T7);_T9= Cyc_Toc_typ_to_c(_T4,_T8);return _T9;;}}
# 1791
static void*Cyc_Toc_uninstantiate(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e1){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Toc_TocContext*_T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;void*_T7;void*_T8;struct Cyc_Toc_TocContext*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;void*_TD;void*_TE;int _TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;void*_T13;_T0= e1;{
void*_T14=_T0->r;struct Cyc_Absyn_Exp*_T15;_T1= (int*)_T14;_T2= *_T1;if(_T2!=13)goto _TL18F;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T14;_T15= _T16->f1;}{struct Cyc_Absyn_Exp*e2=_T15;_T3= ctxt;_T4= e1;_T5= _T4->topt;_T6= 
# 1794
_check_null(_T5);_T7= Cyc_Toc_fn_type_of(_T6);_T8= Cyc_Toc_typ_to_c(_T3,_T7);_T9= ctxt;_TA= e2;_TB= _TA->topt;_TC= 
_check_null(_TB);_TD= Cyc_Toc_fn_type_of(_TC);_TE= Cyc_Toc_typ_to_c(_T9,_TD);_TF= 
# 1794
Cyc_Tcutil_typecmp(_T8,_TE);if(_TF!=0)goto _TL191;
# 1796
return 0;_TL191: _T10= e1;{
void*inst=_T10->topt;_T11= e1;_T12= e2;
*_T11= *_T12;_T13= inst;
return _T13;}}_TL18F:
# 1801
 return 0;;}}
# 1807
static struct Cyc_Absyn_Exp*Cyc_Toc_call_uninstantiated(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*f,struct Cyc_List_List*args,void*inst,void*result_type){struct Cyc_Toc_TocContext*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple9*_TA;struct _tuple9 _TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;struct _tuple9*_TF;struct _tuple9 _T10;void*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_List_List*_T18;uintptr_t _T19;struct Cyc_Absyn_Exp*_T1A;void*_T1B;struct Cyc_Absyn_Exp*_T1C;intptr_t _T1D;_T0= ctxt;_T1= 
# 1809
Cyc_Toc_fn_type_of(inst);_T2= Cyc_Toc_typ_to_c(_T0,_T1);{struct _tuple39 _T1E=Cyc_Toc_fn_params_and_return(_T2);struct Cyc_List_List*_T1F;_T1F= _T1E.f0;{struct Cyc_List_List*inst_params=_T1F;_T3= f;_T4= _T3->topt;_T5= 
_check_null(_T4);{struct _tuple39 _T20=Cyc_Toc_fn_params_and_return(_T5);void*_T21;struct Cyc_List_List*_T22;_T22= _T20.f0;_T21= _T20.f1;{struct Cyc_List_List*params=_T22;void*ret_type=_T21;
struct Cyc_List_List*new_args=0;
_TL196: if(args!=0)goto _TL194;else{goto _TL195;}
_TL194: _T6= args;_T7= _T6->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T7;
# 1815
if(params==0)goto _TL197;if(inst_params==0)goto _TL197;_T8= params;_T9= _T8->hd;_TA= (struct _tuple9*)_T9;_TB= *_TA;_TC= _TB.f2;_TD= inst_params;_TE= _TD->hd;_TF= (struct _tuple9*)_TE;_T10= *_TF;_T11= _T10.f2;_T12= arg;
arg= Cyc_Toc_erasure_cast(_TC,_T11,_T12);_T13= params;
params= _T13->tl;_T14= inst_params;
inst_params= _T14->tl;goto _TL198;_TL197: _TL198:{struct Cyc_List_List*_T23=_cycalloc(sizeof(struct Cyc_List_List));
# 1820
_T23->hd= arg;_T23->tl= new_args;_T15= (struct Cyc_List_List*)_T23;}new_args= _T15;}_T16= args;
# 1812
args= _T16->tl;goto _TL196;_TL195: _T17= f;_T18= 
# 1822
Cyc_List_imp_rev(new_args);_T19= (uintptr_t)0U;_T1A= Cyc_Absyn_fncall_exp(_T17,_T18,_T19);_T1B= ret_type;{struct Cyc_Absyn_Exp*call=Cyc_Absyn_set_type(_T1A,_T1B);_T1D= 
Cyc_Tcutil_is_void_type(result_type);if(!_T1D)goto _TL199;_T1C= call;goto _TL19A;_TL199: _T1C= Cyc_Toc_erasure_cast(result_type,ret_type,call);_TL19A: return _T1C;}}}}}}
# 1830
void*Cyc_Toc_typ_to_c_raw(struct Cyc_Toc_TocContext*ctxt,void*t){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;_T0= 
_check_null(ctxt);{intptr_t saved=_T0->c_fn_ptrs;_T1= ctxt;
_T1->c_fn_ptrs= (intptr_t)1;{
void*c=Cyc_Toc_typ_to_c(ctxt,t);_T2= ctxt;
_T2->c_fn_ptrs= saved;_T3= c;
return _T3;}}}
# 1838
static intptr_t Cyc_Toc_is_c_name(struct _tuple1*q){struct _tuple1*_T0;struct _tuple1 _T1;struct _union_Nmspace_C_n _T2;unsigned _T3;intptr_t _T4;intptr_t _T5;_T0= q;_T1= *_T0;{
union Cyc_Absyn_Nmspace _T6=_T1.f0;_T2= _T6.C_n;_T3= _T2.tag;if(_T3!=3)goto _TL19B;_T4= (intptr_t)1;
# 1841
return _T4;_TL19B: _T5= (intptr_t)0;
# 1843
return _T5;;}}struct _tuple40{struct _tuple1*f0;enum Cyc_Absyn_Scope f1;intptr_t f2;};
# 1849
static struct _tuple40*Cyc_Toc_named_function(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple40*_T3;struct _tuple40*_T4;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T5;void*_T6;int*_T7;unsigned _T8;void*_T9;struct Cyc_Absyn_Fndecl*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_Qvar_Warn_Warg_struct _TD;struct Cyc_Absyn_Fndecl*_TE;struct _fat_ptr _TF;struct _tuple40*_T10;struct Cyc_Absyn_Fndecl*_T11;struct Cyc_Absyn_Fndecl*_T12;int _T13;struct Cyc_Absyn_Fndecl*_T14;enum Cyc_Absyn_Scope _T15;int _T16;struct Cyc_Absyn_Fndecl*_T17;struct _tuple1*_T18;void*_T19;struct Cyc_Absyn_Vardecl*_T1A;void*_T1B;int*_T1C;int _T1D;struct _tuple40*_T1E;struct Cyc_Absyn_Vardecl*_T1F;struct Cyc_Absyn_Vardecl*_T20;int _T21;struct Cyc_Absyn_Vardecl*_T22;enum Cyc_Absyn_Scope _T23;int _T24;struct Cyc_Absyn_Vardecl*_T25;struct _tuple1*_T26;_T0= e;{
void*_T27=_T0->r;struct Cyc_Absyn_Vardecl*_T28;struct Cyc_Absyn_Fndecl*_T29;struct Cyc_Absyn_Exp*_T2A;_T1= (int*)_T27;_T2= *_T1;switch(_T2){case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T27;_T2A= _T2B->f1;}{struct Cyc_Absyn_Exp*e2=_T2A;_T3= 
# 1852
Cyc_Toc_named_function(e2);return _T3;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T27;_T2A= _T2B->f1;}{struct Cyc_Absyn_Exp*e2=_T2A;_T4= 
# 1854
Cyc_Toc_named_function(e2);return _T4;}case 1: _T5= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 2:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T9= _T2B->f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T9;_T29= _T2C->f1;}}{struct Cyc_Absyn_Fndecl*fd=_T29;_TA= fd;_TB= _TA->fn_vardecl;
# 1856
if(_TB==0)goto _TL19F;{struct Cyc_Warn_String_Warn_Warg_struct _T2B;_T2B.tag= 0;
({__typeof__(_tag_fat("an inner function used as a value: ",sizeof(char),36U))_T2C=_tag_fat("an inner function used as a value: ",sizeof(char),36U);_T2B.f1= _T2C;});_TC= _T2B;}{struct Cyc_Warn_String_Warn_Warg_struct _T2B=_TC;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2C;_T2C.tag= 1;_TE= fd;_T2C.f1= _TE->name;_TD= _T2C;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2C=_TD;void*_T2D[2];_T2D[0]= & _T2B;_T2D[1]= & _T2C;_TF= _tag_fat(_T2D,sizeof(void*),2);Cyc_Toc_toc_impos(_TF);}}goto _TL1A0;_TL19F: _TL1A0:{struct _tuple40*_T2B=_cycalloc(sizeof(struct _tuple40));_T11= fd;
_T2B->f0= _T11->name;_T12= fd;_T2B->f1= _T12->sc;_T14= fd;_T15= _T14->sc;_T16= (int)_T15;if(_T16!=4)goto _TL1A1;_T13= 1;goto _TL1A2;_TL1A1: _T17= fd;_T18= _T17->name;_T13= Cyc_Toc_is_c_name(_T18);_TL1A2: _T2B->f2= (intptr_t)_T13;_T10= (struct _tuple40*)_T2B;}return _T10;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T19= _T2B->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T19;_T28= _T2C->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T28;_T1A= vd;_T1B= _T1A->type;{
# 1860
void*_T2B=Cyc_Absyn_compress(_T1B);_T1C= (int*)_T2B;_T1D= *_T1C;if(_T1D!=6)goto _TL1A3;{struct _tuple40*_T2C=_cycalloc(sizeof(struct _tuple40));_T1F= vd;
# 1862
_T2C->f0= _T1F->name;_T20= vd;_T2C->f1= _T20->sc;_T22= vd;_T23= _T22->sc;_T24= (int)_T23;if(_T24!=4)goto _TL1A5;_T21= 1;goto _TL1A6;_TL1A5: _T25= vd;_T26= _T25->name;_T21= Cyc_Toc_is_c_name(_T26);_TL1A6: _T2C->f2= (intptr_t)_T21;_T1E= (struct _tuple40*)_T2C;}return _T1E;_TL1A3:
# 1864
 return 0;;}}default: goto _LL9;};default: _LL9:
# 1867
 return 0;};}}
# 1871
static struct Cyc_Absyn_FnInfo Cyc_Toc_fn_type_info(void*t){int*_T0;int _T1;struct Cyc_Absyn_FnInfo _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Typ_Warn_Warg_struct _T4;struct _fat_ptr _T5;
void*_T6=Cyc_Absyn_compress(t);struct Cyc_Absyn_FnInfo _T7;_T0= (int*)_T6;_T1= *_T0;if(_T1!=6)goto _TL1A7;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T8=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T6;_T7= _T8->f1;}{struct Cyc_Absyn_FnInfo i=_T7;_T2= i;
# 1874
return _T2;}_TL1A7:{struct Cyc_Warn_String_Warn_Warg_struct _T8;_T8.tag= 0;
# 1876
({__typeof__(_tag_fat("fn_type_info: not a function type ",sizeof(char),35U))_T9=_tag_fat("fn_type_info: not a function type ",sizeof(char),35U);_T8.f1= _T9;});_T3= _T8;}{struct Cyc_Warn_String_Warn_Warg_struct _T8=_T3;{struct Cyc_Warn_Typ_Warn_Warg_struct _T9;_T9.tag= 2;_T9.f1= t;_T4= _T9;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T9=_T4;void*_TA[2];_TA[0]= & _T8;_TA[1]= & _T9;_T5= _tag_fat(_TA,sizeof(void*),2);Cyc_Toc_toc_impos(_T5);}};}
# 1880
static intptr_t Cyc_Toc_is_c_fn_ptr(void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;int*_T3;int _T4;intptr_t _T5;intptr_t _T6;intptr_t _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=4)goto _TL1A9;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= _TA->f1;_T9= _T2.elt_type;}{void*elt=_T9;
# 1883
void*_TA=Cyc_Absyn_compress(elt);_T3= (int*)_TA;_T4= *_T3;if(_T4!=6)goto _TL1AB;_T5= (intptr_t)1;
# 1885
return _T5;_TL1AB: _T6= (intptr_t)0;
# 1887
return _T6;;}goto _TL1AA;_TL1A9: _T7= (intptr_t)0;
# 1890
return _T7;_TL1AA:;}
# 1896
static void*Cyc_Toc_universal_type(struct Cyc_Toc_TocContext*ctxt,void*t){int*_T0;unsigned _T1;void*_T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;intptr_t _T9;void*_TA;
void*_TB=Cyc_Absyn_compress(t);enum Cyc_Absyn_Size_of _TC;_T0= (int*)_TB;_T1= *_T0;switch(_T1){case 4: _T2= 
# 1899
Cyc_Toc_void_star_type(ctxt);return _T2;case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL1AE;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_T7= _TD->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TE=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_TC= _TE->f2;}}{enum Cyc_Absyn_Size_of sz=_TC;_T9= 
# 1901
Cyc_Tcutil_is_word_size(sz);if(!_T9)goto _TL1B0;_T8= Cyc_Toc_void_star_type(ctxt);goto _TL1B1;_TL1B0: _T8= t;_TL1B1: return _T8;}_TL1AE: goto _LL5;default: _LL5: _TA= t;
# 1903
return _TA;};}
# 1908
static void*Cyc_Toc_code_ptr_type (void){struct Cyc_List_List*_T0;struct _tuple9*_T1;uintptr_t _T2;struct Cyc_List_List*_T3;uintptr_t _T4;struct Cyc_Absyn_Tqual _T5;void*_T6;struct Cyc_List_List*_T7;intptr_t _T8;void*_T9;uintptr_t _TA;struct Cyc_Absyn_Tqual _TB;void*_TC;
struct Cyc_List_List*args;args= _cycalloc(sizeof(struct Cyc_List_List));_T0= args;{struct _tuple9*_TD=_cycalloc(sizeof(struct _tuple9));_TD->f0= 0;_T2= (uintptr_t)0U;({__typeof__(Cyc_Absyn_empty_tqual(_T2))_TE=Cyc_Absyn_empty_tqual(_T2);_TD->f1= _TE;});_TD->f2= Cyc_Absyn_void_type;_T1= (struct _tuple9*)_TD;}_T0->hd= _T1;_T3= args;_T3->tl= 0;_T4= (uintptr_t)0U;_T5= 
Cyc_Absyn_empty_tqual(_T4);_T6= Cyc_Absyn_void_type;_T7= args;_T8= (intptr_t)0;_T9= Cyc_Absyn_function_type(0,0,_T5,_T6,_T7,_T8,0,0,0,0,0,0,0,0);_TA= (uintptr_t)0U;_TB= 
# 1912
Cyc_Absyn_empty_tqual(_TA);_TC= 
# 1910
Cyc_Absyn_cstar_type(_T9,_TB);return _TC;}
# 1917
static void*Cyc_Toc_entry_type(struct Cyc_Toc_TocContext*ctxt,void*fn_c){struct Cyc_List_List*_T0;struct _tuple9*_T1;uintptr_t _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct _tuple9*_T5;struct Cyc_List_List*_T6;void*_T7;struct _tuple9*_T8;struct _tuple9 _T9;uintptr_t _TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_List_List*_TC;void*_TD;struct _tuple9*_TE;struct _tuple9 _TF;void*_T10;struct Cyc_List_List*_T11;void*_T12;intptr_t _T13;uintptr_t _T14;struct Cyc_Absyn_Tqual _T15;void*_T16;struct Cyc_List_List*_T17;intptr_t _T18;void*_T19;
struct _tuple39 _T1A=Cyc_Toc_fn_params_and_return(fn_c);void*_T1B;struct Cyc_List_List*_T1C;_T1C= _T1A.f0;_T1B= _T1A.f1;{struct Cyc_List_List*params=_T1C;void*ret=_T1B;
struct Cyc_List_List*args;args= _cycalloc(sizeof(struct Cyc_List_List));_T0= args;{struct _tuple9*_T1D=_cycalloc(sizeof(struct _tuple9));
_T1D->f0= Cyc_Toc_self_sp;_T2= (uintptr_t)0U;({__typeof__(Cyc_Absyn_empty_tqual(_T2))_T1E=Cyc_Absyn_empty_tqual(_T2);_T1D->f1= _T1E;});({__typeof__(Cyc_Toc_fn_value_type(ctxt))_T1E=Cyc_Toc_fn_value_type(ctxt);_T1D->f2= _T1E;});_T1= (struct _tuple9*)_T1D;}_T0->hd= _T1;_T3= args;_T3->tl= 0;
_TL1B5: if(params!=0)goto _TL1B3;else{goto _TL1B4;}
_TL1B3:{struct Cyc_List_List*_T1D=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple9*_T1E=_cycalloc(sizeof(struct _tuple9));_T6= params;_T7= _T6->hd;_T8= (struct _tuple9*)_T7;_T9= *_T8;_T1E->f0= _T9.f0;_TA= (uintptr_t)0U;({__typeof__(Cyc_Absyn_empty_tqual(_TA))_T1F=Cyc_Absyn_empty_tqual(_TA);_T1E->f1= _T1F;});_TB= ctxt;_TC= params;_TD= _TC->hd;_TE= (struct _tuple9*)_TD;_TF= *_TE;_T10= _TF.f2;({__typeof__(Cyc_Toc_universal_type(_TB,_T10))_T1F=Cyc_Toc_universal_type(_TB,_T10);_T1E->f2= _T1F;});_T5= (struct _tuple9*)_T1E;}_T1D->hd= _T5;_T1D->tl= args;_T4= (struct Cyc_List_List*)_T1D;}args= _T4;_T11= params;
# 1921
params= _T11->tl;goto _TL1B5;_TL1B4: _T13= 
# 1923
Cyc_Tcutil_is_void_type(ret);if(!_T13)goto _TL1B6;_T12= ret;goto _TL1B7;_TL1B6: _T12= Cyc_Toc_universal_type(ctxt,ret);_TL1B7: {void*u_ret=_T12;_T14= (uintptr_t)0U;_T15= 
Cyc_Absyn_empty_tqual(_T14);_T16= u_ret;_T17= Cyc_List_imp_rev(args);_T18= (intptr_t)0;_T19= Cyc_Absyn_function_type(0,0,_T15,_T16,_T17,_T18,0,0,0,0,0,0,0,0);return _T19;}}}
# 1928
static struct _tuple1*Cyc_Toc_suffixed(struct _tuple1*q,struct _fat_ptr suffix){struct _tuple1*_T0;struct _tuple1*_T1;struct _tuple1 _T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct _tuple1*_T6;struct _tuple1 _T7;struct _fat_ptr*_T8;struct Cyc_String_pa_PrintArg_struct _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;{struct _tuple1*_TC=_cycalloc(sizeof(struct _tuple1));_T1= q;_T2= *_T1;
_TC->f0= _T2.f0;{struct _fat_ptr*_TD=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _TE;_TE.tag= 0;_T6= q;_T7= *_T6;_T8= _T7.f1;_TE.f1= *_T8;_T5= _TE;}{struct Cyc_String_pa_PrintArg_struct _TE=_T5;{struct Cyc_String_pa_PrintArg_struct _TF;_TF.tag= 0;_TF.f1= suffix;_T9= _TF;}{struct Cyc_String_pa_PrintArg_struct _TF=_T9;void*_T10[2];_T10[0]= & _TE;_T10[1]= & _TF;_TA= _tag_fat("%s%s",sizeof(char),5U);_TB= _tag_fat(_T10,sizeof(void*),2);_T4= Cyc_aprintf(_TA,_TB);}}*_TD= _T4;_T3= (struct _fat_ptr*)_TD;}_TC->f1= _T3;_T0= (struct _tuple1*)_TC;}return _T0;}
# 1935
static void Cyc_Toc_declare_fn_value(struct Cyc_Toc_TocContext*ctxt,struct _tuple1*name,enum Cyc_Absyn_Scope sc,void*fn_c){struct Cyc_Absyn_FnInfo _T0;intptr_t _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct Cyc_Warn_Qvar_Warn_Warg_struct _T3;struct _fat_ptr _T4;enum Cyc_Absyn_Scope _T5;int _T6;enum Cyc_Absyn_Scope _T7;int _T8;struct Cyc_List_List*_T9;int _TA;struct Cyc_List_List*_TB;struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct*_TC;struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct*_TD;uintptr_t _TE;struct _tuple1*_TF;void*_T10;struct Cyc_Absyn_Vardecl*_T11;enum Cyc_Absyn_Scope _T12;int _T13;struct Cyc_Toc_TocContext*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T16;void*_T17;uintptr_t _T18;struct Cyc_Toc_TocContext*_T19;struct _tuple1*_T1A;struct _fat_ptr _T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct _tuple9*_T1F;struct _tuple9 _T20;struct Cyc_List_List*_T21;void*_T22;struct _tuple9*_T23;struct _tuple9 _T24;struct _fat_ptr*_T25;struct _fat_ptr _T26;struct Cyc_Int_pa_PrintArg_struct _T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc_List_List*_T2A;void*_T2B;struct _tuple9*_T2C;struct _tuple1*_T2D;uintptr_t _T2E;struct Cyc_Absyn_Exp*_T2F;void*_T30;intptr_t _T31;void*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Absyn_Exp*_T35;struct _fat_ptr*_T36;uintptr_t _T37;struct Cyc_Absyn_Exp*_T38;void*_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;struct Cyc_List_List*_T3D;struct _tuple1*_T3E;uintptr_t _T3F;struct Cyc_Absyn_Exp*_T40;void*_T41;uintptr_t _T42;struct Cyc_Absyn_Tqual _T43;void*_T44;struct Cyc_Absyn_Exp*_T45;struct Cyc_List_List*_T46;uintptr_t _T47;struct Cyc_Absyn_Exp*_T48;void*_T49;intptr_t _T4A;struct Cyc_Absyn_Exp*_T4B;uintptr_t _T4C;intptr_t _T4D;struct Cyc_Warn_String_Warn_Warg_struct _T4E;struct Cyc_Warn_Qvar_Warn_Warg_struct _T4F;struct _fat_ptr _T50;struct Cyc_Absyn_Exp*_T51;uintptr_t _T52;struct Cyc_Absyn_Fndecl*_T53;struct Cyc_Absyn_Fndecl*_T54;struct Cyc_Absyn_Fndecl*_T55;struct Cyc_Absyn_Fndecl*_T56;struct Cyc_Absyn_Fndecl*_T57;struct Cyc_Absyn_Fndecl*_T58;struct Cyc_Absyn_Fndecl*_T59;struct Cyc_Absyn_Fndecl*_T5A;struct Cyc_Absyn_Fndecl*_T5B;struct Cyc_Absyn_Fndecl*_T5C;struct Cyc_Toc_TocContext*_T5D;struct Cyc_List_List*_T5E;struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T5F;void*_T60;uintptr_t _T61;struct Cyc_Toc_TocContext*_T62;struct _tuple1*_T63;uintptr_t _T64;struct Cyc_Absyn_Exp*_T65;void*_T66;uintptr_t _T67;struct Cyc_Absyn_Tqual _T68;void*_T69;struct _tuple1*_T6A;uintptr_t _T6B;struct Cyc_Absyn_Exp*_T6C;void*_T6D;uintptr_t _T6E;struct Cyc_Absyn_Tqual _T6F;void*_T70;struct Cyc_List_List*_T71;struct _tuple22*_T72;void*_T73;struct Cyc_Absyn_Exp*_T74;struct _tuple22*_T75;void*_T76;struct Cyc_Absyn_Exp*_T77;struct _fat_ptr _T78;uintptr_t _T79;uintptr_t _T7A;struct _tuple1*_T7B;struct _fat_ptr _T7C;struct _tuple1*_T7D;void*_T7E;struct Cyc_Absyn_Exp*_T7F;struct Cyc_Absyn_Vardecl*_T80;struct Cyc_Absyn_Vardecl*_T81;uintptr_t _T82;struct Cyc_Absyn_Vardecl*_T83;struct Cyc_Toc_TocContext*_T84;struct Cyc_List_List*_T85;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T86;void*_T87;uintptr_t _T88;struct Cyc_Toc_TocContext*_T89;_T0= 
Cyc_Toc_fn_type_info(fn_c);_T1= _T0.c_varargs;if(!_T1)goto _TL1B8;{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;
({__typeof__(_tag_fat("a C varargs function used as a value: ",sizeof(char),39U))_T8B=_tag_fat("a C varargs function used as a value: ",sizeof(char),39U);_T8A.f1= _T8B;});_T2= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T2;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T8B;_T8B.tag= 1;_T8B.f1= name;_T3= _T8B;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T8B=_T3;void*_T8C[2];_T8C[0]= & _T8A;_T8C[1]= & _T8B;_T4= _tag_fat(_T8C,sizeof(void*),2);Cyc_Toc_toc_impos(_T4);}}goto _TL1B9;_TL1B8: _TL1B9: _T5= sc;_T6= (int)_T5;{
int is_static=_T6==0;_T8= is_static;
if(!_T8)goto _TL1BA;_T7= 0U;goto _TL1BB;_TL1BA: _T7= 2U;_TL1BB: {enum Cyc_Absyn_Scope pub_sc=_T7;_TA= is_static;
if(!_TA)goto _TL1BC;_T9= 0;goto _TL1BD;_TL1BC:{struct Cyc_List_List*_T8A=_cycalloc(sizeof(struct Cyc_List_List));_TC= & Cyc_Atts_Weak_att_val;_TD= (struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct*)_TC;_T8A->hd= (void*)_TD;_T8A->tl= 0;_TB= (struct Cyc_List_List*)_T8A;}_T9= _TB;_TL1BD: {struct Cyc_List_List*weak=_T9;_TE= (uintptr_t)0U;_TF= name;_T10= fn_c;{
# 1943
struct Cyc_Absyn_Vardecl*proto=Cyc_Absyn_new_vardecl(_TE,_TF,_T10,0,0);_T11= proto;_T13= is_static;
if(!_T13)goto _TL1BE;_T12= 0U;goto _TL1BF;_TL1BE: _T12= 3U;_TL1BF: _T11->sc= _T12;_T14= ctxt;{struct Cyc_List_List*_T8A=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T8B=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T8B->tag= 0;
_T8B->f1= proto;_T16= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T8B;}_T17= (void*)_T16;_T18= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_T17,_T18))_T8B=Cyc_Absyn_new_decl(_T17,_T18);_T8A->hd= _T8B;});_T19= _check_null(ctxt);_T8A->tl= _T19->result_decls;_T15= (struct Cyc_List_List*)_T8A;}_T14->result_decls= _T15;_T1A= name;_T1B= 
# 1948
_tag_fat("__entry",sizeof(char),8U);{struct _tuple1*entry_name=Cyc_Toc_suffixed(_T1A,_T1B);
void*entry_c=Cyc_Toc_entry_type(ctxt,fn_c);
struct _tuple39 _T8A=Cyc_Toc_fn_params_and_return(fn_c);void*_T8B;struct Cyc_List_List*_T8C;_T8C= _T8A.f0;_T8B= _T8A.f1;{struct Cyc_List_List*params=_T8C;void*ret=_T8B;
struct _tuple39 _T8D=Cyc_Toc_fn_params_and_return(entry_c);void*_T8E;struct Cyc_List_List*_T8F;_T8F= _T8D.f0;_T8E= _T8D.f1;{struct Cyc_List_List*u_params=_T8F;void*u_ret=_T8E;_T1C= 
_check_null(u_params);u_params= _T1C->tl;{
struct Cyc_List_List*args=0;{
int i=0;_TL1C3: if(params!=0)goto _TL1C1;else{goto _TL1C2;}
_TL1C1: _T1D= params;_T1E= _T1D->hd;_T1F= (struct _tuple9*)_T1E;_T20= *_T1F;{void*p_type=_T20.f2;_T21= 
_check_null(u_params);_T22= _T21->hd;_T23= (struct _tuple9*)_T22;_T24= *_T23;{void*u_type=_T24.f2;
struct _fat_ptr*a_name;a_name= _cycalloc(sizeof(struct _fat_ptr));_T25= a_name;{struct Cyc_Int_pa_PrintArg_struct _T90;_T90.tag= 1;_T90.f1= i;_T27= _T90;}{struct Cyc_Int_pa_PrintArg_struct _T90=_T27;void*_T91[1];_T91[0]= & _T90;_T28= _tag_fat("a%d",sizeof(char),4U);_T29= _tag_fat(_T91,sizeof(void*),1);_T26= Cyc_aprintf(_T28,_T29);}*_T25= _T26;_T2A= u_params;_T2B= _T2A->hd;_T2C= (struct _tuple9*)_T2B;
(*_T2C).f0= a_name;{struct _tuple1*_T90=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Loc_n())_T91=Cyc_Absyn_Loc_n();_T90->f0= _T91;});_T90->f1= a_name;_T2D= (struct _tuple1*)_T90;}_T2E= (uintptr_t)0U;_T2F= Cyc_Absyn_var_exp(_T2D,_T2E);_T30= u_type;{struct Cyc_Absyn_Exp*arg=Cyc_Absyn_set_type(_T2F,_T30);_T31= 
Cyc_Toc_is_c_fn_ptr(p_type);if(!_T31)goto _TL1C4;_T32= p_type;_T33= 
# 1962
Cyc_Toc_fn_value_type(ctxt);_T34= arg;_T35= Cyc_Toc_cast_it(_T33,_T34);_T36= Cyc_Toc_code_sp;_T37= (uintptr_t)0U;_T38= Cyc_Absyn_aggrarrow_exp(_T35,_T36,_T37);_T39= 
Cyc_Toc_code_ptr_type();_T3A= 
# 1962
Cyc_Absyn_set_type(_T38,_T39);arg= Cyc_Toc_cast_it(_T32,_T3A);goto _TL1C5;
# 1965
_TL1C4: arg= Cyc_Toc_erasure_cast(p_type,u_type,arg);_TL1C5:{struct Cyc_List_List*_T90=_cycalloc(sizeof(struct Cyc_List_List));
_T90->hd= arg;_T90->tl= args;_T3B= (struct Cyc_List_List*)_T90;}args= _T3B;}}}_T3C= params;
# 1954
params= _T3C->tl;_T3D= u_params;u_params= _T3D->tl;i= i + 1;goto _TL1C3;_TL1C2:;}_T3E= name;_T3F= (uintptr_t)0U;_T40= 
# 1968
Cyc_Absyn_var_exp(_T3E,_T3F);_T41= fn_c;_T42= (uintptr_t)0U;_T43= Cyc_Absyn_empty_tqual(_T42);_T44= Cyc_Absyn_cstar_type(_T41,_T43);_T45= Cyc_Absyn_set_type(_T40,_T44);_T46= 
Cyc_List_imp_rev(args);_T47= (uintptr_t)0U;_T48= 
# 1968
Cyc_Absyn_fncall_exp(_T45,_T46,_T47);_T49= ret;{struct Cyc_Absyn_Exp*call=Cyc_Absyn_set_type(_T48,_T49);
# 1971
struct Cyc_Absyn_Stmt*body;_T4A= 
Cyc_Tcutil_is_void_type(ret);if(!_T4A)goto _TL1C6;_T4B= call;_T4C= (uintptr_t)0U;
body= Cyc_Absyn_exp_stmt(_T4B,_T4C);goto _TL1C7;
_TL1C6: _T4D= Cyc_Toc_is_c_fn_ptr(ret);if(!_T4D)goto _TL1C8;{struct Cyc_Warn_String_Warn_Warg_struct _T90;_T90.tag= 0;
({__typeof__(_tag_fat("a C function returning a function pointer used as a value: ",sizeof(char),60U))_T91=_tag_fat("a C function returning a function pointer used as a value: ",sizeof(char),60U);_T90.f1= _T91;});_T4E= _T90;}{struct Cyc_Warn_String_Warn_Warg_struct _T90=_T4E;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T91;_T91.tag= 1;_T91.f1= name;_T4F= _T91;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T91=_T4F;void*_T92[2];_T92[0]= & _T90;_T92[1]= & _T91;_T50= _tag_fat(_T92,sizeof(void*),2);Cyc_Toc_toc_impos(_T50);}}goto _TL1C9;
# 1977
_TL1C8: _T51= Cyc_Toc_erasure_cast(u_ret,ret,call);_T52= (uintptr_t)0U;body= Cyc_Absyn_return_stmt(_T51,_T52);_TL1C9: _TL1C7: {
struct Cyc_Absyn_FnInfo entry_info=Cyc_Toc_fn_type_info(entry_c);
entry_info.attributes= weak;{
struct Cyc_Absyn_Fndecl*entry;entry= _cycalloc(sizeof(struct Cyc_Absyn_Fndecl));_T53= entry;_T53->sc= pub_sc;_T54= entry;_T54->is_inline= (intptr_t)0;_T55= entry;_T55->name= entry_name;_T56= entry;_T56->body= body;_T57= entry;
_T57->i= entry_info;_T58= entry;_T58->cached_type= 0;_T59= entry;_T59->param_vardecls= 0;_T5A= entry;
_T5A->fn_vardecl= 0;_T5B= entry;_T5B->orig_scope= 4U;_T5C= entry;_T5C->escapes= (intptr_t)0;_T5D= ctxt;{struct Cyc_List_List*_T90=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T91=_cycalloc(sizeof(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct));_T91->tag= 1;
_T91->f1= entry;_T5F= (struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T91;}_T60= (void*)_T5F;_T61= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_T60,_T61))_T91=Cyc_Absyn_new_decl(_T60,_T61);_T90->hd= _T91;});_T62= ctxt;_T90->tl= _T62->result_decls;_T5E= (struct Cyc_List_List*)_T90;}_T5D->result_decls= _T5E;_T63= entry_name;_T64= (uintptr_t)0U;_T65= 
# 1986
Cyc_Absyn_var_exp(_T63,_T64);_T66= entry_c;_T67= (uintptr_t)0U;_T68= Cyc_Absyn_empty_tqual(_T67);_T69= Cyc_Absyn_cstar_type(_T66,_T68);{struct Cyc_Absyn_Exp*entry_ptr=Cyc_Absyn_set_type(_T65,_T69);_T6A= name;_T6B= (uintptr_t)0U;_T6C= 
Cyc_Absyn_var_exp(_T6A,_T6B);_T6D= fn_c;_T6E= (uintptr_t)0U;_T6F= Cyc_Absyn_empty_tqual(_T6E);_T70= Cyc_Absyn_cstar_type(_T6D,_T6F);{struct Cyc_Absyn_Exp*code_ptr=Cyc_Absyn_set_type(_T6C,_T70);{void*_T90[2];{struct _tuple22*_T91=_cycalloc(sizeof(struct _tuple22));
_T91->f0= 0;_T73= Cyc_Toc_code_ptr_type();_T74= entry_ptr;({__typeof__(Cyc_Toc_cast_it(_T73,_T74))_T92=Cyc_Toc_cast_it(_T73,_T74);_T91->f1= _T92;});_T72= (struct _tuple22*)_T91;}_T90[0]= (void*)_T72;{struct _tuple22*_T91=_cycalloc(sizeof(struct _tuple22));
_T91->f0= 0;_T76= Cyc_Toc_code_ptr_type();_T77= code_ptr;({__typeof__(Cyc_Toc_cast_it(_T76,_T77))_T92=Cyc_Toc_cast_it(_T76,_T77);_T91->f1= _T92;});_T75= (struct _tuple22*)_T91;}_T90[1]= (void*)_T75;_T78= _tag_fat(_T90,sizeof(void*),2);_T71= Cyc_List_list(_T78);}_T79= (uintptr_t)0U;{
# 1988
struct Cyc_Absyn_Exp*init=Cyc_Absyn_unresolvedmem_exp(0,_T71,_T79);_T7A= (uintptr_t)0U;_T7B= name;_T7C= 
# 1991
_tag_fat("__fn",sizeof(char),5U);_T7D= Cyc_Toc_suffixed(_T7B,_T7C);_T7E= Cyc_Absyn_strct(Cyc_Toc__CycFn_sp);_T7F= init;{struct Cyc_Absyn_Vardecl*desc=Cyc_Absyn_new_vardecl(_T7A,_T7D,_T7E,_T7F,0);_T80= desc;
_T80->sc= pub_sc;_T81= desc;_T82= (uintptr_t)0U;
({__typeof__(Cyc_Absyn_const_tqual(_T82))_T90=Cyc_Absyn_const_tqual(_T82);_T81->tq= _T90;});_T83= desc;
_T83->attributes= weak;_T84= ctxt;{struct Cyc_List_List*_T90=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T91=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T91->tag= 0;
_T91->f1= desc;_T86= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T91;}_T87= (void*)_T86;_T88= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_T87,_T88))_T91=Cyc_Absyn_new_decl(_T87,_T88);_T90->hd= _T91;});_T89= ctxt;_T90->tl= _T89->result_decls;_T85= (struct Cyc_List_List*)_T90;}_T84->result_decls= _T85;}}}}}}}}}}}}}}}}
# 2000
static struct Cyc_Absyn_Exp*Cyc_Toc_fn_value(struct Cyc_Toc_TocContext*ctxt,struct _tuple40*f,void*fn_type){struct _tuple40*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple1*_T4;struct _tuple1*_T5;int _T6;struct Cyc_List_List*_T7;intptr_t _T8;void*_T9;intptr_t _TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_List_List*_TC;struct Cyc_Toc_TocContext*_TD;struct _tuple1*_TE;struct _fat_ptr _TF;struct _tuple1*_T10;uintptr_t _T11;struct Cyc_Absyn_Exp*_T12;void*_T13;struct Cyc_Absyn_Exp*_T14;uintptr_t _T15;struct Cyc_Absyn_Exp*_T16;void*_T17;struct Cyc_Absyn_Exp*_T18;intptr_t _T19;enum Cyc_Absyn_Scope _T1A;struct _tuple1*_T1B;_T0= f;{struct _tuple40 _T1C=*_T0;_T1B= _T1C.f0;_T1A= _T1C.f1;_T19= _T1C.f2;}{struct _tuple1*name=_T1B;enum Cyc_Absyn_Scope sc=_T1A;intptr_t is_c=_T19;
# 2002
intptr_t declared=(intptr_t)0;_T1= 
_check_null(ctxt);{struct Cyc_List_List*fs=_T1->fn_values;_TL1CD: if(fs!=0)goto _TL1CB;else{goto _TL1CC;}
_TL1CB: _T2= fs;_T3= _T2->hd;_T4= (struct _tuple1*)_T3;_T5= name;_T6= Cyc_Absyn_qvar_cmp(_T4,_T5);if(_T6!=0)goto _TL1CE;
declared= (intptr_t)1;goto _TL1CF;_TL1CE: _TL1CF: _T7= fs;
# 2003
fs= _T7->tl;goto _TL1CD;_TL1CC:;}_T8= declared;
# 2006
if(_T8)goto _TL1D0;else{goto _TL1D2;}
_TL1D2: _TA= is_c;if(!_TA)goto _TL1D3;_T9= Cyc_Toc_typ_to_c_raw(ctxt,fn_type);goto _TL1D4;_TL1D3: _T9= Cyc_Toc_typ_to_c(ctxt,fn_type);_TL1D4:{void*fn_c=_T9;
Cyc_Toc_declare_fn_value(ctxt,name,sc,fn_c);_TB= ctxt;{struct Cyc_List_List*_T1C=_cycalloc(sizeof(struct Cyc_List_List));
_T1C->hd= name;_TD= ctxt;_T1C->tl= _TD->fn_values;_TC= (struct Cyc_List_List*)_T1C;}_TB->fn_values= _TC;}goto _TL1D1;_TL1D0: _TL1D1: _TE= name;_TF= 
# 2011
_tag_fat("__fn",sizeof(char),5U);_T10= Cyc_Toc_suffixed(_TE,_TF);_T11= (uintptr_t)0U;_T12= Cyc_Absyn_var_exp(_T10,_T11);_T13= Cyc_Absyn_strct(Cyc_Toc__CycFn_sp);{struct Cyc_Absyn_Exp*desc=Cyc_Absyn_set_type(_T12,_T13);_T14= desc;_T15= (uintptr_t)0U;_T16= 
Cyc_Absyn_address_exp(_T14,_T15);_T17= Cyc_Toc_fn_value_type(ctxt);_T18= Cyc_Absyn_set_type(_T16,_T17);return _T18;}}}
# 2019
static struct Cyc_Absyn_Exp*Cyc_Toc_call_fn_value(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*f,struct Cyc_List_List*args,void*fn_type,void*result_type){struct Cyc_List_List*_T0;struct Cyc_Absyn_Exp*_T1;int*_T2;int _T3;struct _tuple1*_T4;uintptr_t _T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;void*_TC;struct _tuple9*_TD;struct _tuple9 _TE;void*_TF;struct Cyc_List_List*_T10;void*_T11;struct _tuple9*_T12;struct _tuple9 _T13;void*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;void*_T1B;uintptr_t _T1C;struct Cyc_Absyn_Tqual _T1D;void*_T1E;struct Cyc_Absyn_Exp*_T1F;struct _fat_ptr*_T20;uintptr_t _T21;struct Cyc_Absyn_Exp*_T22;void*_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_List_List*_T26;uintptr_t _T27;struct Cyc_Absyn_Exp*_T28;void*_T29;struct Cyc_Absyn_Exp*_T2A;intptr_t _T2B;struct Cyc_Absyn_Exp*_T2C;struct _tuple1*_T2D;void*_T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Absyn_Exp*_T30;uintptr_t _T31;struct Cyc_Absyn_Stmt*_T32;uintptr_t _T33;struct Cyc_Absyn_Stmt*_T34;uintptr_t _T35;struct Cyc_Absyn_Exp*_T36;void*_T37;struct Cyc_Absyn_Exp*_T38;
# 2021
void*fn_c=Cyc_Toc_typ_to_c(ctxt,fn_type);
void*entry_c=Cyc_Toc_entry_type(ctxt,fn_c);
struct _tuple39 _T39=Cyc_Toc_fn_params_and_return(fn_c);struct Cyc_List_List*_T3A;_T3A= _T39.f0;{struct Cyc_List_List*params=_T3A;
struct _tuple39 _T3B=Cyc_Toc_fn_params_and_return(entry_c);void*_T3C;struct Cyc_List_List*_T3D;_T3D= _T3B.f0;_T3C= _T3B.f1;{struct Cyc_List_List*u_params=_T3D;void*u_ret=_T3C;_T0= 
_check_null(u_params);u_params= _T0->tl;{
# 2028
struct _tuple1*tmp=0;
struct Cyc_Absyn_Exp*self;_T1= f;{
void*_T3E=_T1->r;_T2= (int*)_T3E;_T3= *_T2;if(_T3!=1)goto _TL1D5;
# 2032
self= f;goto _LL6;_TL1D5:
# 2035
 tmp= Cyc_Toc_temp_var(ctxt);_T4= tmp;_T5= (uintptr_t)0U;_T6= 
Cyc_Absyn_var_exp(_T4,_T5);_T7= Cyc_Toc_fn_value_type(ctxt);self= Cyc_Absyn_set_type(_T6,_T7);goto _LL6;_LL6:;}{
# 2039
struct Cyc_List_List*u_args=0;
_TL1DA: if(args!=0)goto _TL1D8;else{goto _TL1D9;}
_TL1D8: if(params==0)goto _TL1DD;else{goto _TL1DE;}_TL1DE: if(u_params==0)goto _TL1DD;else{goto _TL1DB;}
_TL1DD:{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;({__typeof__(_tag_fat("call_fn_value: too many arguments",sizeof(char),34U))_T3F=_tag_fat("call_fn_value: too many arguments",sizeof(char),34U);_T3E.f1= _T3F;});_T8= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_T8;void*_T3F[1];_T3F[0]= & _T3E;_T9= _tag_fat(_T3F,sizeof(void*),1);Cyc_Toc_toc_impos(_T9);}goto _TL1DC;_TL1DB: _TL1DC:{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));_TB= u_params;_TC= _TB->hd;_TD= (struct _tuple9*)_TC;_TE= *_TD;_TF= _TE.f2;_T10= params;_T11= _T10->hd;_T12= (struct _tuple9*)_T11;_T13= *_T12;_T14= _T13.f2;_T15= args;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Exp*)_T16;
({__typeof__(Cyc_Toc_erasure_cast(_TF,_T14,_T17))_T3F=Cyc_Toc_erasure_cast(_TF,_T14,_T17);_T3E->hd= _T3F;});_T3E->tl= u_args;_TA= (struct Cyc_List_List*)_T3E;}u_args= _TA;_T18= params;
params= _T18->tl;_T19= u_params;
u_params= _T19->tl;_T1A= args;
# 2040
args= _T1A->tl;goto _TL1DA;_TL1D9: _T1B= entry_c;_T1C= (uintptr_t)0U;_T1D= 
# 2047
Cyc_Absyn_empty_tqual(_T1C);_T1E= Cyc_Absyn_cstar_type(_T1B,_T1D);_T1F= self;_T20= Cyc_Toc_call_sp;_T21= (uintptr_t)0U;_T22= 
Cyc_Absyn_aggrarrow_exp(_T1F,_T20,_T21);_T23= Cyc_Toc_code_ptr_type();_T24= Cyc_Absyn_set_type(_T22,_T23);{
# 2047
struct Cyc_Absyn_Exp*entry=Cyc_Toc_cast_it(_T1E,_T24);_T25= entry;{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));
# 2049
({__typeof__(Cyc_Toc_deep_copy(self))_T3F=Cyc_Toc_deep_copy(self);_T3E->hd= _T3F;});({__typeof__(Cyc_List_imp_rev(u_args))_T3F=Cyc_List_imp_rev(u_args);_T3E->tl= _T3F;});_T26= (struct Cyc_List_List*)_T3E;}_T27= (uintptr_t)0U;_T28= Cyc_Absyn_fncall_exp(_T25,_T26,_T27);_T29= u_ret;{struct Cyc_Absyn_Exp*call=Cyc_Absyn_set_type(_T28,_T29);_T2B= 
Cyc_Tcutil_is_void_type(result_type);if(!_T2B)goto _TL1DF;_T2A= call;goto _TL1E0;_TL1DF: _T2A= Cyc_Toc_erasure_cast(result_type,u_ret,call);_TL1E0: {struct Cyc_Absyn_Exp*res=_T2A;
if(tmp!=0)goto _TL1E1;_T2C= res;
return _T2C;_TL1E1: _T2D= tmp;_T2E= 
Cyc_Toc_fn_value_type(ctxt);_T2F= f;_T30= res;_T31= (uintptr_t)0U;_T32= Cyc_Absyn_exp_stmt(_T30,_T31);_T33= (uintptr_t)0U;_T34= Cyc_Absyn_declare_stmt(_T2D,_T2E,_T2F,_T32,_T33);_T35= (uintptr_t)0U;_T36= Cyc_Absyn_stmt_exp(_T34,_T35);_T37= result_type;_T38= Cyc_Absyn_set_type(_T36,_T37);return _T38;}}}}}}}}
# 2059
static void Cyc_Toc_direct_callee_to_c(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e1,intptr_t is_c){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;void*_T6;void*_T7;void*_T8;intptr_t _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;uintptr_t _TC;struct Cyc_Absyn_Tqual _TD;_T0= e1;{
void*_TE=_T0->r;struct Cyc_Absyn_Exp*_TF;_T1= (int*)_TE;_T2= *_T1;switch(_T2){case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TE;_TF= _T10->f1;}{struct Cyc_Absyn_Exp*e2=_TF;_TF= e2;goto _LL4;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_TE;_TF= _T10->f1;}_LL4: {struct Cyc_Absyn_Exp*e2=_TF;_T3= e1;_T4= e2;
# 2064
*_T3= *_T4;
Cyc_Toc_direct_callee_to_c(ctxt,e1,is_c);
return;}default: goto _LL0;}_LL0:;}_T5= e1;_T6= _T5->topt;_T7= 
# 2070
_check_null(_T6);{void*fn_type=Cyc_Toc_fn_type_of(_T7);_T9= is_c;
if(!_T9)goto _TL1E4;_T8= Cyc_Toc_typ_to_c_raw(ctxt,fn_type);goto _TL1E5;_TL1E4: _T8= Cyc_Toc_typ_to_c(ctxt,fn_type);_TL1E5: {void*fn_c=_T8;_TA= e1;_TB= fn_c;_TC= (uintptr_t)0U;_TD= 
Cyc_Absyn_empty_tqual(_TC);({__typeof__(Cyc_Absyn_cstar_type(_TB,_TD))_TE=Cyc_Absyn_cstar_type(_TB,_TD);_TA->topt= _TE;});}}}
# 2078
static void Cyc_Toc_args_to_c(struct Cyc_Toc_Env*nv,struct Cyc_List_List*args,void*fn_ptr_c){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple9*_T4;struct _tuple9 _T5;void*_T6;intptr_t _T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple9*_TA;struct _tuple9 _TB;struct Cyc_Toc_Env*_TC;struct Cyc_Toc_TocContext*_TD;struct Cyc_Absyn_Exp*_TE;intptr_t _TF;struct Cyc_Absyn_Exp*_T10;struct _fat_ptr*_T11;uintptr_t _T12;struct Cyc_Absyn_Exp*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Exp*_T18;void*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;
struct _tuple39 _T20=Cyc_Toc_fn_params_and_return(fn_ptr_c);struct Cyc_List_List*_T21;_T21= _T20.f0;{struct Cyc_List_List*params=_T21;
_TL1E9: if(args!=0)goto _TL1E7;else{goto _TL1E8;}
_TL1E7: _T0= args;_T1= _T0->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T1;
if(params==0)goto _TL1EA;_T2= params;_T3= _T2->hd;_T4= (struct _tuple9*)_T3;_T5= *_T4;_T6= _T5.f2;_T7= Cyc_Toc_is_c_fn_ptr(_T6);if(!_T7)goto _TL1EA;_T8= params;_T9= _T8->hd;_TA= (struct _tuple9*)_T9;_TB= *_TA;{
void*p_type=_TB.f2;
struct _tuple40*f=Cyc_Toc_named_function(arg);
if(f==0)goto _TL1EC;{
struct _tuple40*_T22=f;intptr_t _T23;{struct _tuple40 _T24=*_T22;_T23= _T24.f2;}{intptr_t is_c=_T23;_TC= nv;_TD= _TC->ctxt;_TE= arg;_TF= is_c;
Cyc_Toc_direct_callee_to_c(_TD,_TE,_TF);}}goto _TL1ED;
# 2089
_TL1EC: Cyc_Toc_exp_to_c(nv,arg);_T10= 
Cyc_Toc_deep_copy(arg);_T11= Cyc_Toc_code_sp;_T12= (uintptr_t)0U;_T13= Cyc_Absyn_aggrarrow_exp(_T10,_T11,_T12);_T14= Cyc_Toc_code_ptr_type();{struct Cyc_Absyn_Exp*code=Cyc_Absyn_set_type(_T13,_T14);_T15= arg;_T16= code;
_T15->r= _T16->r;_T17= arg;_T18= code;
_T17->topt= _T18->topt;}_TL1ED: _T19= p_type;_T1A= 
# 2094
Cyc_Toc_deep_copy(arg);{struct Cyc_Absyn_Exp*c=Cyc_Toc_cast_it(_T19,_T1A);_T1B= arg;_T1C= c;
_T1B->r= _T1C->r;_T1D= arg;
_T1D->topt= p_type;}}goto _TL1EB;
# 2098
_TL1EA: Cyc_Toc_exp_to_c(nv,arg);_TL1EB:
 if(params==0)goto _TL1EE;_T1E= params;
params= _T1E->tl;goto _TL1EF;_TL1EE: _TL1EF:;}_T1F= args;
# 2080
args= _T1F->tl;goto _TL1E9;_TL1E8:;}}extern void Cyc_Toc_exp_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Exp*);void  __attribute__((weak )) Cyc_Toc_exp_to_c__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Toc_exp_to_c((struct Cyc_Toc_Env*)a0,(struct Cyc_Absyn_Exp*)a1);}const struct _CycFn Cyc_Toc_exp_to_c__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Toc_exp_to_c__entry,(void(*)(void))Cyc_Toc_exp_to_c};static void*Cyc_Toc_get_cyc_type(struct Cyc_Absyn_Exp*);static void*Cyc_Toc_get_cyc_type__entry(const struct _CycFn*self,void*a0){return Cyc_Toc_get_cyc_type((struct Cyc_Absyn_Exp*)a0);}static const struct _CycFn Cyc_Toc_get_cyc_type__fn={(void(*)(void))Cyc_Toc_get_cyc_type__entry,(void(*)(void))Cyc_Toc_get_cyc_type};static struct Cyc_Absyn_Exp*Cyc_Toc_incr_lvalue(struct Cyc_Absyn_Exp*,enum Cyc_Absyn_Incrementor*);static void*Cyc_Toc_incr_lvalue__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_incr_lvalue((struct Cyc_Absyn_Exp*)a0,(enum Cyc_Absyn_Incrementor*)a1);}static const struct _CycFn Cyc_Toc_incr_lvalue__fn={(void(*)(void))Cyc_Toc_incr_lvalue__entry,(void(*)(void))Cyc_Toc_incr_lvalue};static struct Cyc_Absyn_Exp*Cyc_Toc_assignop_lvalue(struct Cyc_Absyn_Exp*,struct _tuple38*);static void*Cyc_Toc_assignop_lvalue__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_assignop_lvalue((struct Cyc_Absyn_Exp*)a0,(struct _tuple38*)a1);}static const struct _CycFn Cyc_Toc_assignop_lvalue__fn={(void(*)(void))Cyc_Toc_assignop_lvalue__entry,(void(*)(void))Cyc_Toc_assignop_lvalue};struct _tuple41{struct _tuple1*f0;void*f1;};struct _tuple42{void*f0;void*f1;};struct _tuple43{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Exp*f1;};static struct Cyc_Absyn_Exp*Cyc_Toc_address_lvalue(struct Cyc_Absyn_Exp*,intptr_t);static void*Cyc_Toc_address_lvalue__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_address_lvalue((struct Cyc_Absyn_Exp*)a0,(intptr_t)((long)a1));}static const struct _CycFn Cyc_Toc_address_lvalue__fn={(void(*)(void))Cyc_Toc_address_lvalue__entry,(void(*)(void))Cyc_Toc_address_lvalue};static struct Cyc_Absyn_Exp*Cyc_Toc_member_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,uintptr_t);static void*Cyc_Toc_member_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_Toc_member_exp((struct Cyc_Absyn_Exp*)a0,(struct _fat_ptr*)a1,(uintptr_t)((long)a2));}static const struct _CycFn Cyc_Toc_member_exp__fn={(void(*)(void))Cyc_Toc_member_exp__entry,(void(*)(void))Cyc_Toc_member_exp};extern struct Cyc_Absyn_Exp*Cyc_Absyn_aggrarrow_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,uintptr_t);void* __attribute__((weak )) Cyc_Absyn_aggrarrow_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_Absyn_aggrarrow_exp((struct Cyc_Absyn_Exp*)a0,(struct _fat_ptr*)a1,(uintptr_t)((long)a2));}const struct _CycFn Cyc_Absyn_aggrarrow_exp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_aggrarrow_exp__entry,(void(*)(void))Cyc_Absyn_aggrarrow_exp};struct _tuple44{struct Cyc_Absyn_Aggrfield*f0;struct Cyc_Absyn_Exp*f1;};static struct Cyc_Absyn_Exp*Cyc_Toc_rmalloc_inline_exp(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_rmalloc_inline_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_Toc_rmalloc_inline_exp((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Exp*)a1,(struct Cyc_Absyn_Exp*)a2,(struct Cyc_Absyn_Exp*)a3);}static const struct _CycFn Cyc_Toc_rmalloc_inline_exp__fn={(void(*)(void))Cyc_Toc_rmalloc_inline_exp__entry,(void(*)(void))Cyc_Toc_rmalloc_inline_exp};static struct Cyc_Absyn_Exp*Cyc_Toc_rmalloc_exp(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_rmalloc_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_Toc_rmalloc_exp((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Exp*)a1,(struct Cyc_Absyn_Exp*)a2,(struct Cyc_Absyn_Exp*)a3);}static const struct _CycFn Cyc_Toc_rmalloc_exp__fn={(void(*)(void))Cyc_Toc_rmalloc_exp__entry,(void(*)(void))Cyc_Toc_rmalloc_exp};
# 2104
void Cyc_Toc_exp_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct Cyc_Warn_Exp_Warn_Warg_struct _T3;struct Cyc_Absyn_Exp*_T4;uintptr_t _T5;struct _fat_ptr _T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Toc_Env*_T8;struct Cyc_Toc_TocContext*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Exp*_TC;char**_TD;char*_TE;char*_TF;char**_T10;char*_T11;char*_T12;struct Cyc_Absyn_Exp*_T13;int*_T14;unsigned _T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T17;union Cyc_Absyn_Cnst _T18;struct _union_Cnst_Null_c _T19;unsigned _T1A;uintptr_t _T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Toc_Env*_T1D;struct Cyc_Toc_TocContext*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;intptr_t _T23;struct Cyc_Absyn_Exp*_T24;intptr_t _T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Toc_Env*_T27;struct Cyc_Toc_TocContext*_T28;void*_T29;struct Cyc_Absyn_Exp*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Exp*_T2D;void*_T2E;struct Cyc_Absyn_Exp*_T2F;struct _fat_ptr _T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Exp*_T32;struct Cyc_Toc_Env*_T33;struct Cyc_Toc_TocContext*_T34;struct _tuple40*_T35;void*_T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_Absyn_Exp*_T38;struct Cyc_Toc_Env*_T39;struct Cyc_Toc_TocContext*_T3A;intptr_t _T3B;intptr_t _T3C;struct Cyc_Absyn_Exp*_T3D;uintptr_t _T3E;struct Cyc_Absyn_Exp*_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Exp*_T41;uintptr_t _T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_Toc_Env*_T44;struct Cyc_Toc_TocContext*_T45;void*_T46;void*_T47;struct Cyc_Absyn_Exp*_T48;struct _fat_ptr _T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Toc_Env*_T4B;struct Cyc_Toc_TocContext*_T4C;void*_T4D;struct Cyc_Absyn_Exp*_T4E;uintptr_t _T4F;struct Cyc_Absyn_Exp*_T50;uintptr_t _T51;struct Cyc_Absyn_Exp*_T52;struct Cyc_Absyn_Exp*_T53;uintptr_t _T54;struct Cyc_Absyn_Exp*_T55;const struct _CycFn*_T56;struct Cyc_List_List*_T57;const struct _CycFn*_T58;struct Cyc_Toc_Env*_T59;void*_T5A;struct Cyc_List_List*_T5B;enum Cyc_Absyn_Primop _T5C;int _T5D;struct Cyc_List_List*_T5E;void*_T5F;struct Cyc_Absyn_Exp*_T60;void*_T61;uintptr_t _T62;struct Cyc_Absyn_Tqual _T63;void*_T64;struct Cyc_Absyn_Exp*_T65;struct Cyc_Absyn_Exp*_T66;uintptr_t _T67;struct Cyc_Absyn_Exp*_T68;struct Cyc_List_List*_T69;void*_T6A;struct Cyc_List_List*_T6B;void*_T6C;int*_T6D;int _T6E;struct Cyc_Absyn_PtrInfo _T6F;struct Cyc_Absyn_PtrInfo _T70;struct Cyc_Absyn_PtrAtts _T71;struct Cyc_Absyn_PtrInfo _T72;struct Cyc_Absyn_PtrAtts _T73;struct Cyc_Absyn_PtrInfo _T74;struct Cyc_Absyn_PtrAtts _T75;void*_T76;void*_T77;intptr_t _T78;struct Cyc_Absyn_Exp*_T79;void*_T7A;struct Cyc_List_List*_T7B;void*_T7C;struct Cyc_Toc_Env*_T7D;struct Cyc_Toc_TocContext*_T7E;void*_T7F;void*_T80;uintptr_t _T81;struct Cyc_Absyn_Exp*_T82;void*_T83;struct Cyc_Absyn_Exp*_T84;struct _fat_ptr _T85;intptr_t _T86;void*_T87;intptr_t _T88;struct Cyc_List_List*_T89;void*_T8A;struct Cyc_Absyn_Exp*_T8B;intptr_t _T8C;struct Cyc_Absyn_Exp*_T8D;void*_T8E;struct Cyc_List_List*_T8F;void*_T90;struct Cyc_Absyn_Exp*_T91;struct _fat_ptr _T92;struct Cyc_Absyn_Exp*_T93;void*_T94;struct Cyc_Toc_Env*_T95;struct Cyc_Toc_TocContext*_T96;struct Cyc_List_List*_T97;void*_T98;void*_T99;void*_T9A;uintptr_t _T9B;struct Cyc_Absyn_Exp*_T9C;void*_T9D;struct Cyc_List_List*_T9E;void*_T9F;struct Cyc_Absyn_Exp*_TA0;struct _fat_ptr _TA1;intptr_t _TA2;void*_TA3;intptr_t _TA4;intptr_t _TA5;struct Cyc_Warn_String_Warn_Warg_struct _TA6;struct Cyc_Absyn_Exp*_TA7;uintptr_t _TA8;struct _fat_ptr _TA9;struct Cyc_Absyn_Exp*_TAA;struct Cyc_Absyn_Exp*_TAB;struct Cyc_Absyn_Exp*_TAC;uintptr_t _TAD;struct Cyc_Absyn_Exp*_TAE;void*_TAF;struct Cyc_Absyn_Exp*_TB0;struct Cyc_Absyn_Exp*_TB1;struct Cyc_Absyn_Exp*_TB2;struct Cyc_Warn_String_Warn_Warg_struct _TB3;struct Cyc_Warn_Typ_Warn_Warg_struct _TB4;struct Cyc_Absyn_Exp*_TB5;void*_TB6;struct _fat_ptr _TB7;struct Cyc_List_List*_TB8;void*_TB9;int*_TBA;int _TBB;struct Cyc_Absyn_PtrInfo _TBC;struct Cyc_Absyn_PtrInfo _TBD;struct Cyc_Absyn_PtrAtts _TBE;struct Cyc_Absyn_PtrInfo _TBF;struct Cyc_Absyn_PtrAtts _TC0;intptr_t _TC1;struct _fat_ptr _TC2;void*_TC3;void*_TC4;intptr_t _TC5;struct Cyc_List_List*_TC6;void*_TC7;struct Cyc_List_List*_TC8;struct Cyc_List_List*_TC9;struct Cyc_List_List*_TCA;void*_TCB;struct Cyc_Absyn_Exp*_TCC;void*_TCD;struct Cyc_Toc_Env*_TCE;struct Cyc_Toc_TocContext*_TCF;void*_TD0;void*_TD1;uintptr_t _TD2;struct Cyc_Absyn_Exp*_TD3;void*_TD4;struct Cyc_Absyn_Exp*_TD5;struct _fat_ptr _TD6;intptr_t _TD7;void*_TD8;intptr_t _TD9;intptr_t _TDA;struct Cyc_Absyn_Exp*_TDB;void*_TDC;struct Cyc_Absyn_Exp*_TDD;struct _fat_ptr _TDE;struct Cyc_Absyn_Exp*_TDF;void*_TE0;struct Cyc_Toc_Env*_TE1;struct Cyc_Toc_TocContext*_TE2;struct Cyc_List_List*_TE3;void*_TE4;void*_TE5;void*_TE6;uintptr_t _TE7;struct Cyc_Absyn_Exp*_TE8;void*_TE9;struct Cyc_Absyn_Exp*_TEA;struct _fat_ptr _TEB;struct Cyc_List_List*_TEC;void*_TED;void**_TEE;intptr_t _TEF;struct Cyc_List_List*_TF0;void*_TF1;struct Cyc_List_List*_TF2;struct Cyc_List_List*_TF3;struct Cyc_List_List*_TF4;void*_TF5;struct Cyc_List_List*_TF6;struct Cyc_List_List*_TF7;struct Cyc_List_List*_TF8;void*_TF9;intptr_t _TFA;struct Cyc_Absyn_Exp*_TFB;struct Cyc_Absyn_Exp*_TFC;struct _fat_ptr*_TFD;struct Cyc_Absyn_Exp*_TFE;struct Cyc_Absyn_Exp*_TFF;struct _fat_ptr*_T100;struct Cyc_Absyn_Exp*_T101;struct Cyc_Absyn_Exp*_T102;struct Cyc_Absyn_Exp*_T103;struct Cyc_Absyn_Exp*_T104;struct Cyc_Toc_Env*_T105;struct Cyc_Toc_TocContext*_T106;void*_T107;void*_T108;uintptr_t _T109;struct Cyc_Absyn_Exp*_T10A;void*_T10B;struct Cyc_Absyn_Exp*_T10C;uintptr_t _T10D;struct Cyc_Absyn_Exp*_T10E;struct Cyc_Absyn_Exp*_T10F;void*_T110;struct Cyc_Toc_Env*_T111;struct Cyc_Toc_TocContext*_T112;void*_T113;void*_T114;uintptr_t _T115;struct Cyc_Absyn_Exp*_T116;void*_T117;struct Cyc_Absyn_Exp*_T118;uintptr_t _T119;struct Cyc_Absyn_Exp*_T11A;void*_T11B;struct Cyc_Absyn_Exp*_T11C;struct _fat_ptr _T11D;struct Cyc_List_List*_T11E;void*_T11F;struct Cyc_List_List*_T120;struct Cyc_List_List*_T121;struct Cyc_List_List*_T122;void*_T123;struct Cyc_List_List*_T124;struct Cyc_List_List*_T125;struct Cyc_List_List*_T126;struct Cyc_List_List*_T127;void*_T128;void**_T129;intptr_t _T12A;struct Cyc_Toc_Env*_T12B;struct Cyc_Toc_TocContext*_T12C;void*_T12D;void*_T12E;struct Cyc_Absyn_Tqual _T12F;struct Cyc_Absyn_Exp*_T130;void*_T131;struct Cyc_Absyn_Exp*_T132;struct Cyc_Absyn_Exp*_T133;struct Cyc_Absyn_Exp*_T134;intptr_t _T135;struct Cyc_Toc_Env*_T136;struct Cyc_Toc_TocContext*_T137;void*_T138;void*_T139;struct Cyc_Absyn_Tqual _T13A;struct Cyc_Absyn_Exp*_T13B;void*_T13C;struct Cyc_Absyn_Exp*_T13D;struct Cyc_Absyn_Exp*_T13E;struct Cyc_Absyn_Exp*_T13F;struct Cyc_Absyn_Exp*_T140;void*_T141;enum Cyc_Absyn_Incrementor _T142;int _T143;enum Cyc_Absyn_Incrementor _T144;int _T145;struct Cyc_Absyn_Exp*_T146;void**_T147;intptr_t*_T148;void**_T149;intptr_t _T14A;struct Cyc_Warn_String_Warn_Warg_struct _T14B;struct Cyc_Warn_String_Warn_Warg_struct _T14C;struct Cyc_Warn_String_Warn_Warg_struct _T14D;struct Cyc_Warn_String_Warn_Warg_struct _T14E;struct Cyc_Absyn_Exp*_T14F;uintptr_t _T150;struct _fat_ptr _T151;struct Cyc_Toc_Env*_T152;struct Cyc_Toc_TocContext*_T153;struct Cyc_Absyn_Exp*_T154;int*_T155;void**_T156;intptr_t _T157;intptr_t _T158;uintptr_t _T159;struct Cyc_Absyn_Exp*_T15A;enum Cyc_Absyn_Incrementor _T15B;int _T15C;struct Cyc_Warn_String_Warn_Warg_struct _T15D;struct Cyc_Warn_String_Warn_Warg_struct _T15E;struct Cyc_Warn_String_Warn_Warg_struct _T15F;struct Cyc_Absyn_Exp*_T160;uintptr_t _T161;struct _fat_ptr _T162;struct Cyc_Absyn_Exp*_T163;struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T164;struct Cyc_Absyn_PrimopOpt*_T165;struct Cyc_Toc_Env*_T166;intptr_t _T167;struct Cyc_Toc_Env*_T168;intptr_t _T169;void*_T16A;void**_T16B;intptr_t _T16C;struct Cyc_Absyn_Exp*_T16D;enum Cyc_Absyn_Incrementor _T16E;int _T16F;enum Cyc_Absyn_Incrementor _T170;int _T171;enum Cyc_Absyn_Incrementor _T172;int _T173;enum Cyc_Absyn_Incrementor _T174;int _T175;struct Cyc_Absyn_Exp*_T176;void*_T177;struct Cyc_Toc_Env*_T178;struct Cyc_Toc_TocContext*_T179;void*_T17A;void*_T17B;uintptr_t _T17C;struct Cyc_Absyn_Exp*_T17D;void*_T17E;int _T17F;uintptr_t _T180;struct Cyc_Absyn_Exp*_T181;void*_T182;struct Cyc_Absyn_Exp*_T183;struct _fat_ptr _T184;void*_T185;void**_T186;intptr_t _T187;enum Cyc_Absyn_Incrementor _T188;int _T189;struct Cyc_Toc_Env*_T18A;struct Cyc_Toc_TocContext*_T18B;struct Cyc_Toc_Env*_T18C;struct Cyc_Toc_TocContext*_T18D;void*_T18E;struct _tuple1*_T18F;uintptr_t _T190;struct Cyc_Absyn_Exp*_T191;void*_T192;struct Cyc_Absyn_Exp*_T193;uintptr_t _T194;struct Cyc_Absyn_Exp*_T195;void*_T196;struct Cyc_Absyn_Exp*_T197;uintptr_t _T198;struct Cyc_Absyn_Exp*_T199;void*_T19A;struct Cyc_Absyn_Exp*_T19B;uintptr_t _T19C;struct Cyc_Absyn_Exp*_T19D;void*_T19E;struct Cyc_Absyn_Exp*_T19F;uintptr_t _T1A0;intptr_t _T1A1;struct Cyc_Absyn_Exp*_T1A2;uintptr_t _T1A3;struct Cyc_Absyn_Exp*_T1A4;void*_T1A5;struct Cyc_Absyn_Exp*_T1A6;uintptr_t _T1A7;struct Cyc_Absyn_Exp*_T1A8;struct Cyc_Absyn_Exp*_T1A9;uintptr_t _T1AA;struct Cyc_Absyn_Exp*_T1AB;struct Cyc_Absyn_Exp*_T1AC;uintptr_t _T1AD;struct Cyc_Absyn_Exp*_T1AE;uintptr_t _T1AF;struct Cyc_Absyn_Stmt*_T1B0;struct Cyc_Absyn_Exp*_T1B1;struct _fat_ptr _T1B2;struct Cyc_Absyn_Exp*_T1B3;struct Cyc_Toc_Env*_T1B4;struct Cyc_Toc_TocContext*_T1B5;void*_T1B6;struct Cyc_Absyn_Exp*_T1B7;uintptr_t _T1B8;struct Cyc_Absyn_Stmt*_T1B9;uintptr_t _T1BA;struct Cyc_Absyn_Stmt*_T1BB;struct Cyc_Absyn_Exp*_T1BC;uintptr_t _T1BD;struct Cyc_Absyn_Stmt*_T1BE;uintptr_t _T1BF;struct Cyc_Absyn_Exp*_T1C0;struct _tuple1*_T1C1;void*_T1C2;struct Cyc_Absyn_Exp*_T1C3;struct Cyc_Absyn_Stmt*_T1C4;uintptr_t _T1C5;struct Cyc_Absyn_Stmt*_T1C6;uintptr_t _T1C7;struct Cyc_Absyn_Exp*_T1C8;intptr_t _T1C9;struct Cyc_Absyn_Exp*_T1CA;void*_T1CB;uintptr_t _T1CC;struct Cyc_Absyn_Exp*_T1CD;void*_T1CE;struct Cyc_Absyn_Exp*_T1CF;struct _fat_ptr _T1D0;struct Cyc_Absyn_Exp*_T1D1;struct Cyc_Toc_Env*_T1D2;struct Cyc_Toc_TocContext*_T1D3;void*_T1D4;void*_T1D5;struct Cyc_Absyn_Exp*_T1D6;struct Cyc_Toc_Env*_T1D7;struct Cyc_Toc_TocContext*_T1D8;void*_T1D9;void*_T1DA;void*_T1DB;uintptr_t _T1DC;struct Cyc_Absyn_Exp*_T1DD;void*_T1DE;uintptr_t _T1DF;struct Cyc_Absyn_Exp*_T1E0;void*_T1E1;struct Cyc_Absyn_Exp*_T1E2;struct _fat_ptr _T1E3;intptr_t _T1E4;struct Cyc_Absyn_Exp*_T1E5;const struct _CycFn*_T1E6;enum Cyc_Absyn_Incrementor*_T1E7;void*_T1E8;struct Cyc_Absyn_Exp*_T1E9;struct Cyc_Absyn_Exp*_T1EA;struct Cyc_Absyn_Exp*_T1EB;void*_T1EC;struct Cyc_Absyn_Exp*_T1ED;void*_T1EE;struct Cyc_Toc_Env*_T1EF;struct Cyc_Toc_TocContext*_T1F0;struct Cyc_Absyn_Exp*_T1F1;int*_T1F2;void**_T1F3;intptr_t _T1F4;intptr_t _T1F5;struct Cyc_Toc_Env*_T1F6;intptr_t _T1F7;struct Cyc_Toc_Env*_T1F8;intptr_t _T1F9;struct Cyc_Absyn_Exp*_T1FA;struct Cyc_Toc_Env*_T1FB;struct Cyc_Toc_TocContext*_T1FC;struct Cyc_Absyn_Exp*_T1FD;void*_T1FE;struct Cyc_Absyn_PrimopOpt*_T1FF;struct Cyc_Absyn_Exp*_T200;void*_T201;int _T202;void*_T203;struct Cyc_Absyn_Exp*_T204;void**_T205;intptr_t*_T206;void**_T207;intptr_t _T208;struct Cyc_Toc_Env*_T209;intptr_t _T20A;struct Cyc_Toc_Env*_T20B;intptr_t _T20C;void*_T20D;void**_T20E;intptr_t _T20F;struct Cyc_Absyn_PrimopOpt*_T210;int _T211;struct Cyc_Absyn_Exp*_T212;uintptr_t _T213;struct Cyc_Absyn_Exp*_T214;void*_T215;struct Cyc_Warn_String_Warn_Warg_struct _T216;struct _fat_ptr _T217;struct Cyc_Absyn_Exp*_T218;void*_T219;struct Cyc_Toc_Env*_T21A;struct Cyc_Toc_TocContext*_T21B;void*_T21C;void*_T21D;uintptr_t _T21E;struct Cyc_Absyn_Exp*_T21F;void*_T220;struct Cyc_Absyn_Exp*_T221;struct _fat_ptr _T222;void*_T223;void**_T224;intptr_t _T225;struct Cyc_Absyn_PrimopOpt*_T226;intptr_t _T227;struct Cyc_Absyn_Exp*_T228;void*_T229;struct Cyc_Absyn_Exp*_T22A;struct _fat_ptr _T22B;struct Cyc_Absyn_Exp*_T22C;struct Cyc_Toc_Env*_T22D;struct Cyc_Toc_TocContext*_T22E;void*_T22F;void*_T230;struct Cyc_Absyn_Exp*_T231;struct Cyc_Toc_Env*_T232;struct Cyc_Toc_TocContext*_T233;void*_T234;void*_T235;void*_T236;uintptr_t _T237;struct Cyc_Absyn_Exp*_T238;void*_T239;struct Cyc_Absyn_Exp*_T23A;struct _fat_ptr _T23B;struct Cyc_Warn_String_Warn_Warg_struct _T23C;struct _fat_ptr _T23D;intptr_t _T23E;intptr_t _T23F;struct Cyc_Absyn_Exp*_T240;struct Cyc_Toc_Env*_T241;struct Cyc_Toc_TocContext*_T242;void*_T243;struct Cyc_Absyn_Exp*_T244;struct Cyc_Absyn_Exp*_T245;struct Cyc_Toc_Env*_T246;struct Cyc_Toc_TocContext*_T247;intptr_t _T248;struct Cyc_Absyn_Exp*_T249;const struct _CycFn*_T24A;struct _tuple38*_T24B;void*_T24C;struct Cyc_Absyn_Exp*_T24D;struct Cyc_Absyn_Exp*_T24E;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T24F;struct Cyc_Absyn_VarargCallInfo*_T250;struct Cyc_Absyn_Exp*_T251;void*_T252;struct Cyc_Toc_Env*_T253;struct Cyc_Toc_TocContext*_T254;struct Cyc_Absyn_Exp*_T255;struct Cyc_Toc_Env*_T256;struct Cyc_Toc_TocContext*_T257;struct Cyc_Absyn_Exp*_T258;intptr_t _T259;struct Cyc_Toc_Env*_T25A;struct Cyc_List_List*_T25B;struct Cyc_Absyn_Exp*_T25C;void*_T25D;void*_T25E;struct Cyc_Absyn_Exp*_T25F;struct Cyc_Toc_Env*_T260;struct Cyc_Toc_TocContext*_T261;struct Cyc_Absyn_Exp*_T262;struct Cyc_List_List*_T263;void*_T264;struct Cyc_Absyn_Exp*_T265;void*_T266;void*_T267;struct Cyc_Absyn_Exp*_T268;intptr_t _T269;struct Cyc_Absyn_Exp*_T26A;struct Cyc_Absyn_Exp*_T26B;struct Cyc_Absyn_Exp*_T26C;struct _fat_ptr _T26D;const struct _CycFn*_T26E;struct Cyc_Toc_Env*_T26F;void*_T270;struct Cyc_List_List*_T271;struct Cyc_Absyn_Exp*_T272;struct Cyc_Toc_Env*_T273;struct Cyc_Toc_TocContext*_T274;struct Cyc_Absyn_Exp*_T275;struct Cyc_List_List*_T276;void*_T277;struct Cyc_Absyn_Exp*_T278;void*_T279;void*_T27A;struct Cyc_Absyn_Exp*_T27B;struct Cyc_Absyn_VarargCallInfo*_T27C;void*_T27D;struct Cyc_Toc_Env*_T27E;struct Cyc_Toc_TocContext*_T27F;struct Cyc_Absyn_Exp*_T280;struct Cyc_Toc_Env*_T281;struct Cyc_Toc_TocContext*_T282;int _T283;uintptr_t _T284;struct Cyc_Absyn_Exp*_T285;void*_T286;struct Cyc_Toc_Env*_T287;struct Cyc_Toc_TocContext*_T288;struct Cyc_Absyn_VarargInfo*_T289;void*_T28A;struct Cyc_Toc_Env*_T28B;struct Cyc_Toc_TocContext*_T28C;struct Cyc_Absyn_Exp*_T28D;void*_T28E;struct Cyc_Absyn_Tqual _T28F;struct Cyc_Absyn_Exp*_T290;void*_T291;uintptr_t _T292;struct Cyc_Toc_Env*_T293;struct Cyc_List_List*_T294;void*_T295;struct Cyc_Absyn_Exp*_T296;struct Cyc_List_List*_T297;struct Cyc_List_List*_T298;void*_T299;struct Cyc_List_List*_T29A;struct Cyc_List_List*_T29B;struct Cyc_Absyn_Exp*_T29C;struct Cyc_Absyn_Exp*_T29D;uintptr_t _T29E;void*_T29F;void*_T2A0;uintptr_t _T2A1;struct Cyc_Absyn_Exp*_T2A2;void*_T2A3;struct Cyc_Absyn_Exp*_T2A4;void*_T2A5;struct Cyc_Absyn_Exp*_T2A6;struct _fat_ptr _T2A7;struct Cyc_Toc_Env*_T2A8;struct Cyc_Toc_TocContext*_T2A9;void*_T2AA;struct Cyc_Absyn_Exp*_T2AB;void*_T2AC;struct Cyc_Toc_Env*_T2AD;struct Cyc_Toc_TocContext*_T2AE;struct Cyc_Absyn_Exp*_T2AF;intptr_t _T2B0;struct Cyc_Absyn_Exp*_T2B1;struct Cyc_Toc_Env*_T2B2;struct Cyc_Toc_TocContext*_T2B3;struct Cyc_Absyn_Exp*_T2B4;struct Cyc_List_List*_T2B5;void*_T2B6;struct Cyc_Absyn_Exp*_T2B7;void*_T2B8;void*_T2B9;struct Cyc_Absyn_Exp*_T2BA;struct Cyc_List_List*_T2BB;uintptr_t _T2BC;struct Cyc_Absyn_Exp*_T2BD;struct Cyc_Absyn_Exp*_T2BE;void*_T2BF;void*_T2C0;intptr_t _T2C1;struct Cyc_Absyn_Exp*_T2C2;struct Cyc_Absyn_Exp*_T2C3;struct Cyc_Absyn_Exp*_T2C4;struct _fat_ptr _T2C5;struct Cyc_Toc_Env*_T2C6;struct Cyc_Toc_TocContext*_T2C7;struct Cyc_Absyn_Exp*_T2C8;struct Cyc_List_List*_T2C9;void*_T2CA;struct Cyc_Absyn_Exp*_T2CB;void*_T2CC;void*_T2CD;struct Cyc_Absyn_Exp*_T2CE;struct Cyc_Absyn_Exp*_T2CF;struct Cyc_Absyn_Exp*_T2D0;uintptr_t _T2D1;struct Cyc_Absyn_VarargInfo*_T2D2;intptr_t _T2D3;struct Cyc_Absyn_VarargInfo*_T2D4;void*_T2D5;void*_T2D6;int*_T2D7;int _T2D8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2D9;void*_T2DA;int*_T2DB;int _T2DC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2DD;void*_T2DE;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T2DF;union Cyc_Absyn_DatatypeInfo _T2E0;struct _union_DatatypeInfo_KnownDatatype _T2E1;unsigned _T2E2;void*_T2E3;union Cyc_Absyn_DatatypeInfo _T2E4;struct _union_DatatypeInfo_KnownDatatype _T2E5;struct Cyc_Absyn_Datatypedecl**_T2E6;struct Cyc_Warn_String_Warn_Warg_struct _T2E7;struct _fat_ptr _T2E8;struct _fat_ptr _T2E9;int _T2EA;struct _tuple41*_T2EB;struct _RegionHandle*_T2EC;unsigned _T2ED;unsigned _T2EE;struct Cyc_Toc_Env*_T2EF;struct Cyc_Toc_TocContext*_T2F0;unsigned _T2F1;int _T2F2;struct Cyc_List_List*_T2F3;void*_T2F4;struct Cyc_Absyn_Exp*_T2F5;void*_T2F6;struct _fat_ptr _T2F7;int _T2F8;unsigned char*_T2F9;struct _tuple41*_T2FA;struct _tuple41 _T2FB;struct Cyc_List_List*_T2FC;void*_T2FD;struct Cyc_Toc_Env*_T2FE;struct Cyc_Toc_TocContext*_T2FF;struct _tuple1*_T300;struct Cyc_Absyn_Datatypedecl*_T301;struct _tuple1*_T302;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T303;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T304;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T305;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T306;struct _fat_ptr _T307;unsigned char*_T308;struct _tuple41*_T309;int _T30A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30B;struct Cyc_List_List*_T30C;struct Cyc_List_List*_T30D;struct _fat_ptr _T30E;unsigned char*_T30F;struct _tuple41*_T310;int _T311;struct _tuple1*_T312;uintptr_t _T313;struct Cyc_Absyn_Exp*_T314;void*_T315;struct Cyc_Absyn_Exp*_T316;uintptr_t _T317;struct Cyc_Absyn_Exp*_T318;void*_T319;struct Cyc_List_List*_T31A;struct _tuple1*_T31B;void*_T31C;struct Cyc_List_List*_T31D;uintptr_t _T31E;struct Cyc_Absyn_Exp*_T31F;void*_T320;struct Cyc_Absyn_Exp*_T321;struct Cyc_Absyn_Stmt*_T322;uintptr_t _T323;int _T324;struct Cyc_List_List*_T325;void*_T326;struct Cyc_Absyn_Exp*_T327;void*_T328;struct _fat_ptr _T329;int _T32A;unsigned char*_T32B;struct _tuple41*_T32C;struct _tuple41 _T32D;struct _fat_ptr _T32E;unsigned char*_T32F;struct _tuple41*_T330;int _T331;struct _tuple41 _T332;void*_T333;struct Cyc_List_List*_T334;void*_T335;intptr_t _T336;struct Cyc_Toc_Env*_T337;struct Cyc_Toc_TocContext*_T338;struct _tuple1*_T339;struct Cyc_Absyn_Datatypedecl*_T33A;struct _tuple1*_T33B;struct Cyc_List_List*_T33C;struct _fat_ptr*_T33D;struct Cyc_Absyn_Exp*_T33E;struct _tuple22*_T33F;struct _fat_ptr*_T340;struct Cyc_Absyn_Exp*_T341;struct _tuple22*_T342;struct _fat_ptr _T343;struct _tuple1*_T344;void*_T345;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T346;void*_T347;uintptr_t _T348;struct Cyc_Absyn_Exp*_T349;void*_T34A;struct Cyc_Absyn_Exp*_T34B;struct Cyc_Absyn_Stmt*_T34C;uintptr_t _T34D;struct Cyc_List_List*_T34E;struct Cyc_List_List*_T34F;struct Cyc_Toc_Env*_T350;struct Cyc_List_List*_T351;void*_T352;struct Cyc_Absyn_Exp*_T353;struct Cyc_List_List*_T354;void*_T355;void*_T356;struct Cyc_List_List*_T357;void*_T358;struct Cyc_Absyn_Exp*_T359;struct Cyc_List_List*_T35A;struct Cyc_List_List*_T35B;uintptr_t _T35C;struct Cyc_Absyn_Exp*_T35D;void*_T35E;struct _tuple1*_T35F;void*_T360;struct Cyc_Absyn_Exp*_T361;struct Cyc_Absyn_Stmt*_T362;uintptr_t _T363;struct Cyc_Absyn_Exp*_T364;struct Cyc_Absyn_Exp*_T365;intptr_t _T366;struct Cyc_Toc_Env*_T367;struct Cyc_Toc_TocContext*_T368;void*_T369;struct Cyc_Absyn_Exp*_T36A;void*_T36B;struct Cyc_Absyn_Exp*_T36C;struct Cyc_Absyn_Exp*_T36D;struct _fat_ptr _T36E;void*_T36F;struct Cyc_Absyn_Exp*_T370;uintptr_t _T371;struct Cyc_Absyn_Exp*_T372;struct Cyc_Absyn_Exp*_T373;struct Cyc_Absyn_Exp*_T374;struct Cyc_Toc_Env*_T375;struct Cyc_Toc_TocContext*_T376;void*_T377;struct Cyc_Toc_Env*_T378;struct Cyc_Toc_TocContext*_T379;struct Cyc_Absyn_Exp*_T37A;void*_T37B;void*_T37C;int _T37D;struct Cyc_Toc_Env*_T37E;struct Cyc_Toc_TocContext*_T37F;struct Cyc_Absyn_Exp*_T380;struct _tuple1*_T381;void*_T382;void*_T383;struct Cyc_Absyn_Exp*_T384;uintptr_t _T385;struct Cyc_Absyn_Exp*_T386;struct Cyc_Absyn_Exp*_T387;struct Cyc_Absyn_Exp*_T388;uintptr_t _T389;struct Cyc_Absyn_Stmt*_T38A;struct Cyc_Absyn_Exp*_T38B;uintptr_t _T38C;struct Cyc_Absyn_Stmt*_T38D;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T38E;void**_T38F;struct Cyc_Absyn_Exp*_T390;void*_T391;struct Cyc_Toc_Env*_T392;struct Cyc_Toc_TocContext*_T393;void*_T394;void**_T395;struct Cyc_Toc_Env*_T396;struct Cyc_Toc_TocContext*_T397;void*_T398;void**_T399;struct _tuple42 _T39A;void*_T39B;int*_T39C;int _T39D;void*_T39E;int*_T39F;unsigned _T3A0;void*_T3A1;void*_T3A2;void*_T3A3;struct Cyc_Absyn_PtrInfo _T3A4;struct Cyc_Absyn_PtrAtts _T3A5;void*_T3A6;intptr_t _T3A7;void*_T3A8;struct Cyc_Absyn_PtrInfo _T3A9;struct Cyc_Absyn_PtrAtts _T3AA;void*_T3AB;intptr_t _T3AC;intptr_t _T3AD;struct Cyc_Absyn_PtrInfo _T3AE;struct Cyc_Absyn_PtrAtts _T3AF;void*_T3B0;intptr_t _T3B1;struct Cyc_Absyn_PtrInfo _T3B2;struct Cyc_Absyn_PtrAtts _T3B3;void*_T3B4;struct _tuple43 _T3B5;struct Cyc_Absyn_Exp*_T3B6;struct Cyc_Absyn_Exp*_T3B7;intptr_t _T3B8;struct Cyc_Absyn_Exp*_T3B9;struct Cyc_Absyn_Exp*_T3BA;struct Cyc_Absyn_Exp*_T3BB;struct _fat_ptr _T3BC;intptr_t _T3BD;struct Cyc_Absyn_Exp*_T3BE;struct Cyc_Absyn_Exp*_T3BF;intptr_t _T3C0;intptr_t _T3C1;struct Cyc_Absyn_PtrInfo _T3C2;struct Cyc_Absyn_Tqual _T3C3;intptr_t _T3C4;intptr_t _T3C5;struct Cyc_Absyn_Exp*_T3C6;uintptr_t _T3C7;struct Cyc_Absyn_Exp*_T3C8;void*_T3C9;struct Cyc_Absyn_Exp*_T3CA;uintptr_t _T3CB;struct Cyc_Absyn_Exp*_T3CC;struct Cyc_Absyn_Exp*_T3CD;void*_T3CE;void*_T3CF;struct Cyc_Absyn_Exp*_T3D0;struct Cyc_Toc_Env*_T3D1;struct Cyc_Toc_TocContext*_T3D2;void*_T3D3;struct Cyc_Absyn_Exp*_T3D4;struct Cyc_Absyn_Exp*_T3D5;struct Cyc_Absyn_Exp*_T3D6;intptr_t _T3D7;struct Cyc_Toc_Env*_T3D8;struct Cyc_Toc_TocContext*_T3D9;struct Cyc_Absyn_Exp*_T3DA;struct Cyc_Toc_Env*_T3DB;struct Cyc_Toc_TocContext*_T3DC;void*_T3DD;void*_T3DE;struct Cyc_Absyn_Exp*_T3DF;int*_T3E0;unsigned _T3E1;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3E2;union Cyc_Absyn_Cnst _T3E3;struct _union_Cnst_Wstring_c _T3E4;unsigned _T3E5;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3E6;void*_T3E7;int*_T3E8;unsigned _T3E9;void*_T3EA;void*_T3EB;struct Cyc_Absyn_Vardecl*_T3EC;void*_T3ED;intptr_t _T3EE;struct Cyc_Toc_Env*_T3EF;struct Cyc_Toc_TocContext*_T3F0;void*_T3F1;struct Cyc_Absyn_Exp*_T3F2;intptr_t _T3F3;intptr_t _T3F4;struct Cyc_Absyn_Exp*_T3F5;struct Cyc_Absyn_Exp*_T3F6;struct _fat_ptr _T3F7;struct Cyc_Absyn_Exp*_T3F8;struct Cyc_Toc_Env*_T3F9;struct Cyc_Toc_TocContext*_T3FA;void*_T3FB;void*_T3FC;void*_T3FD;uintptr_t _T3FE;struct Cyc_Absyn_Exp*_T3FF;void*_T400;struct Cyc_Absyn_Exp*_T401;void*_T402;struct Cyc_Absyn_Exp*_T403;struct _fat_ptr _T404;struct Cyc_Absyn_Exp*_T405;int _T406;intptr_t _T407;struct Cyc_Absyn_PtrInfo _T408;struct Cyc_Absyn_Tqual _T409;intptr_t _T40A;struct Cyc_Absyn_Exp*_T40B;uintptr_t _T40C;struct Cyc_Absyn_Exp*_T40D;void*_T40E;struct Cyc_Absyn_Exp*_T40F;uintptr_t _T410;struct Cyc_Absyn_Exp*_T411;struct Cyc_Absyn_Exp*_T412;void*_T413;void*_T414;struct Cyc_Toc_Env*_T415;struct Cyc_Toc_TocContext*_T416;struct Cyc_Absyn_PtrInfo _T417;void*_T418;void*_T419;uintptr_t _T41A;struct Cyc_Absyn_Exp*_T41B;void*_T41C;struct Cyc_Absyn_Exp*_T41D;void*_T41E;intptr_t _T41F;struct Cyc_Absyn_Exp*_T420;struct Cyc_Absyn_Exp*_T421;struct _fat_ptr _T422;struct Cyc_Absyn_Exp*_T423;struct Cyc_Toc_Env*_T424;struct Cyc_Toc_TocContext*_T425;struct Cyc_Absyn_Exp*_T426;uintptr_t _T427;struct _tuple1*_T428;struct Cyc_Toc_Env*_T429;struct Cyc_Toc_TocContext*_T42A;void*_T42B;void*_T42C;struct Cyc_Absyn_Exp*_T42D;struct Cyc_Absyn_Stmt*_T42E;uintptr_t _T42F;struct Cyc_Absyn_Exp*_T430;struct Cyc_Absyn_Exp*_T431;void*_T432;struct Cyc_Absyn_Exp*_T433;struct _fat_ptr _T434;struct Cyc_Absyn_Exp*_T435;void*_T436;struct Cyc_Toc_Env*_T437;struct Cyc_Toc_TocContext*_T438;struct Cyc_Absyn_PtrInfo _T439;void*_T43A;void*_T43B;uintptr_t _T43C;struct Cyc_Absyn_Exp*_T43D;void*_T43E;struct Cyc_Absyn_Exp*_T43F;void*_T440;struct Cyc_Absyn_Exp*_T441;struct _fat_ptr _T442;struct Cyc_Absyn_Exp*_T443;intptr_t _T444;intptr_t _T445;struct Cyc_Absyn_Exp*_T446;uintptr_t _T447;struct Cyc_Absyn_Exp*_T448;void*_T449;struct Cyc_Absyn_Exp*_T44A;uintptr_t _T44B;struct Cyc_Absyn_Exp*_T44C;void*_T44D;struct Cyc_Absyn_PtrInfo _T44E;struct Cyc_Absyn_PtrAtts _T44F;void*_T450;intptr_t _T451;intptr_t _T452;struct Cyc_Absyn_PtrInfo _T453;struct Cyc_Absyn_PtrAtts _T454;void*_T455;intptr_t _T456;intptr_t _T457;struct Cyc_Absyn_Exp*_T458;struct Cyc_Absyn_Exp*_T459;struct _fat_ptr _T45A;struct Cyc_Toc_Env*_T45B;struct Cyc_Toc_TocContext*_T45C;void*_T45D;struct Cyc_Absyn_Exp*_T45E;char**_T45F;char*_T460;char*_T461;char**_T462;char*_T463;char*_T464;struct Cyc_Absyn_Exp*_T465;struct Cyc_Toc_Env*_T466;struct Cyc_Toc_TocContext*_T467;struct Cyc_Absyn_PtrInfo _T468;void*_T469;void*_T46A;uintptr_t _T46B;struct Cyc_Absyn_Exp*_T46C;void*_T46D;struct Cyc_Absyn_Exp*_T46E;void*_T46F;struct Cyc_Absyn_Exp*_T470;struct _fat_ptr _T471;void*_T472;struct Cyc_Absyn_Exp*_T473;struct Cyc_Toc_Env*_T474;struct Cyc_Toc_TocContext*_T475;struct Cyc_Absyn_PtrInfo _T476;void*_T477;void*_T478;uintptr_t _T479;struct Cyc_Absyn_Exp*_T47A;void*_T47B;struct Cyc_Absyn_Exp*_T47C;void*_T47D;struct Cyc_Absyn_Exp*_T47E;struct _fat_ptr _T47F;void*_T480;intptr_t _T481;struct Cyc_Absyn_Exp*_T482;void*_T483;struct Cyc_Absyn_Exp*_T484;struct _fat_ptr _T485;struct Cyc_Absyn_Exp*_T486;void**_T487;void*_T488;struct Cyc_Absyn_Exp*_T489;intptr_t _T48A;intptr_t _T48B;struct Cyc_Absyn_PtrInfo _T48C;struct Cyc_Absyn_Tqual _T48D;intptr_t _T48E;intptr_t _T48F;struct _fat_ptr _T490;struct Cyc_Absyn_Exp*_T491;void*_T492;struct Cyc_Toc_Env*_T493;struct Cyc_Toc_TocContext*_T494;struct Cyc_Absyn_PtrInfo _T495;void*_T496;void*_T497;uintptr_t _T498;struct Cyc_Absyn_Exp*_T499;void*_T49A;struct Cyc_Absyn_Exp*_T49B;void*_T49C;uintptr_t _T49D;struct Cyc_Absyn_Exp*_T49E;void*_T49F;struct Cyc_Absyn_Exp*_T4A0;struct _fat_ptr _T4A1;void*_T4A2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4A3;void*_T4A4;int*_T4A5;int _T4A6;void*_T4A7;void*_T4A8;struct Cyc_Absyn_PtrInfo _T4A9;struct Cyc_Absyn_PtrAtts _T4AA;void*_T4AB;intptr_t _T4AC;struct Cyc_Absyn_Exp*_T4AD;struct Cyc_Absyn_Exp*_T4AE;struct _fat_ptr*_T4AF;struct Cyc_Absyn_Exp*_T4B0;intptr_t _T4B1;struct Cyc_Absyn_Exp*_T4B2;struct Cyc_Absyn_Exp*_T4B3;struct Cyc_Absyn_Exp*_T4B4;struct Cyc_Toc_Env*_T4B5;struct Cyc_Toc_TocContext*_T4B6;struct _tuple40*_T4B7;struct Cyc_Absyn_Exp*_T4B8;void*_T4B9;void*_T4BA;void*_T4BB;struct Cyc_Absyn_Exp*_T4BC;struct Cyc_Toc_Env*_T4BD;intptr_t _T4BE;struct Cyc_Toc_Env*_T4BF;intptr_t _T4C0;intptr_t _T4C1;struct Cyc_Absyn_Exp*_T4C2;const struct _CycFn*_T4C3;intptr_t _T4C4;long _T4C5;void*_T4C6;struct Cyc_Absyn_Exp*_T4C7;struct Cyc_Toc_Env*_T4C8;struct Cyc_Toc_TocContext*_T4C9;void*_T4CA;void*_T4CB;struct Cyc_Absyn_Exp*_T4CC;struct Cyc_Absyn_Kind*_T4CD;struct Cyc_Absyn_Kind*_T4CE;struct Cyc_Absyn_Exp*_T4CF;void*_T4D0;void*_T4D1;struct Cyc_Absyn_Kind*_T4D2;intptr_t _T4D3;struct Cyc_Absyn_Exp*_T4D4;struct Cyc_Toc_Env*_T4D5;struct Cyc_Toc_TocContext*_T4D6;void*_T4D7;void*_T4D8;struct Cyc_Absyn_Exp*_T4D9;uintptr_t _T4DA;struct Cyc_Absyn_Exp*_T4DB;struct Cyc_Absyn_Exp*_T4DC;void*_T4DD;void*_T4DE;struct Cyc_Absyn_Tqual _T4DF;void*_T4E0;struct Cyc_Absyn_Exp*_T4E1;struct Cyc_Toc_Env*_T4E2;struct Cyc_Toc_TocContext*_T4E3;struct Cyc_Absyn_Exp*_T4E4;void*_T4E5;void*_T4E6;int*_T4E7;int _T4E8;struct Cyc_Absyn_ArrayInfo _T4E9;struct Cyc_Toc_Env*_T4EA;struct Cyc_Toc_TocContext*_T4EB;void*_T4EC;struct Cyc_Toc_Env*_T4ED;struct Cyc_Toc_TocContext*_T4EE;struct _tuple1*_T4EF;uintptr_t _T4F0;struct Cyc_Absyn_Exp*_T4F1;void*_T4F2;struct Cyc_Absyn_Exp*_T4F3;void*_T4F4;uintptr_t _T4F5;struct Cyc_Absyn_Exp*_T4F6;void*_T4F7;struct Cyc_Absyn_Exp*_T4F8;struct _fat_ptr _T4F9;struct Cyc_Absyn_Exp*_T4FA;int*_T4FB;unsigned _T4FC;struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T4FD;struct Cyc_Absyn_Exp**_T4FE;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T4FF;struct Cyc_Absyn_Exp**_T500;struct Cyc_Absyn_Exp**_T501;intptr_t _T502;struct Cyc_Absyn_Exp**_T503;struct Cyc_Absyn_Exp**_T504;struct Cyc_Absyn_Exp*_T505;uintptr_t _T506;struct Cyc_Absyn_Exp*_T507;void*_T508;struct Cyc_Absyn_Exp*_T509;uintptr_t _T50A;struct Cyc_Absyn_Exp*_T50B;void*_T50C;void*_T50D;uintptr_t _T50E;struct Cyc_Absyn_Exp*_T50F;void*_T510;struct Cyc_Absyn_Exp*_T511;struct Cyc_Absyn_Exp*_T512;struct Cyc_Absyn_Exp*_T513;uintptr_t _T514;struct Cyc_Absyn_Exp*_T515;void*_T516;intptr_t _T517;struct Cyc_Toc_Env*_T518;struct Cyc_Toc_TocContext*_T519;void*_T51A;struct Cyc_Absyn_Exp*_T51B;struct Cyc_Toc_Env*_T51C;struct Cyc_Toc_TocContext*_T51D;struct Cyc_Absyn_Exp*_T51E;struct Cyc_Absyn_Exp*_T51F;struct Cyc_Toc_Env*_T520;struct Cyc_Toc_TocContext*_T521;struct Cyc_Absyn_Exp*_T522;struct Cyc_Toc_Env*_T523;struct Cyc_Toc_TocContext*_T524;struct Cyc_Absyn_Exp*_T525;struct Cyc_Absyn_Exp*_T526;struct Cyc_Absyn_Exp*_T527;void*_T528;struct Cyc_Absyn_Exp*_T529;struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*_T52A;intptr_t _T52B;struct Cyc_Absyn_Exp*_T52C;void*_T52D;struct Cyc_Absyn_Exp*_T52E;struct Cyc_Absyn_Exp*_T52F;void*_T530;uintptr_t _T531;struct Cyc_Absyn_Exp*_T532;void*_T533;struct Cyc_Absyn_Exp*_T534;uintptr_t _T535;uintptr_t _T536;struct Cyc_Absyn_Exp*_T537;void*_T538;struct Cyc_Absyn_Exp*_T539;struct _fat_ptr _T53A;struct Cyc_Absyn_Exp*_T53B;struct Cyc_Toc_Env*_T53C;struct Cyc_Toc_TocContext*_T53D;void*_T53E;void*_T53F;struct Cyc_Absyn_Exp*_T540;struct Cyc_Absyn_Exp*_T541;uintptr_t _T542;struct _tuple1*_T543;void*_T544;struct Cyc_Absyn_Exp*_T545;struct Cyc_Absyn_Exp*_T546;uintptr_t _T547;struct Cyc_Absyn_Stmt*_T548;uintptr_t _T549;struct Cyc_Absyn_Exp*_T54A;void*_T54B;struct Cyc_Absyn_Exp*_T54C;struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T54D;struct Cyc_Toc_Env*_T54E;struct Cyc_Toc_TocContext*_T54F;void*_T550;void*_T551;struct Cyc_Absyn_Exp*_T552;struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T553;struct Cyc_Toc_Env*_T554;struct Cyc_Toc_TocContext*_T555;void*_T556;struct Cyc_Absyn_Exp*_T557;void*_T558;struct Cyc_Toc_Env*_T559;struct Cyc_Toc_TocContext*_T55A;void*_T55B;void*_T55C;intptr_t _T55D;struct Cyc_Toc_Env*_T55E;struct Cyc_Toc_TocContext*_T55F;intptr_t _T560;intptr_t _T561;struct Cyc_Absyn_Exp*_T562;struct Cyc_Toc_Env*_T563;struct Cyc_Toc_TocContext*_T564;void*_T565;struct Cyc_Absyn_Exp*_T566;struct Cyc_Toc_Env*_T567;struct Cyc_Toc_TocContext*_T568;void*_T569;void*_T56A;void*_T56B;struct _fat_ptr*_T56C;intptr_t _T56D;const struct _CycFn*_T56E;intptr_t _T56F;struct Cyc_Absyn_Exp*_T570;struct Cyc_Toc_Env*_T571;struct Cyc_Toc_TocContext*_T572;void*_T573;struct _fat_ptr*_T574;intptr_t _T575;struct Cyc_Absyn_Exp*_T576;struct Cyc_Toc_Env*_T577;struct Cyc_Toc_TocContext*_T578;struct Cyc_Absyn_Exp*_T579;struct Cyc_Absyn_Exp*_T57A;struct Cyc_Absyn_Exp*_T57B;void*_T57C;struct Cyc_Toc_Env*_T57D;struct Cyc_Toc_TocContext*_T57E;void*_T57F;void*_T580;intptr_t _T581;struct Cyc_Toc_Env*_T582;struct Cyc_Toc_TocContext*_T583;int*_T584;int _T585;struct Cyc_Absyn_PtrInfo _T586;struct Cyc_Warn_String_Warn_Warg_struct _T587;struct _fat_ptr _T588;struct Cyc_Toc_Env*_T589;struct Cyc_Absyn_Exp*_T58A;struct Cyc_Absyn_Exp*_T58B;void*_T58C;intptr_t _T58D;intptr_t _T58E;struct Cyc_Absyn_Exp*_T58F;struct Cyc_Toc_Env*_T590;struct Cyc_Toc_TocContext*_T591;void*_T592;struct Cyc_Absyn_Exp*_T593;struct Cyc_Toc_Env*_T594;struct Cyc_Toc_TocContext*_T595;void*_T596;void*_T597;void*_T598;struct _fat_ptr*_T599;intptr_t _T59A;const struct _CycFn*_T59B;intptr_t _T59C;struct Cyc_Absyn_Exp*_T59D;struct Cyc_Toc_Env*_T59E;struct Cyc_Toc_TocContext*_T59F;void*_T5A0;struct _fat_ptr*_T5A1;intptr_t _T5A2;intptr_t _T5A3;struct Cyc_Absyn_Exp*_T5A4;struct Cyc_Toc_Env*_T5A5;struct Cyc_Toc_TocContext*_T5A6;struct Cyc_Absyn_Exp*_T5A7;struct Cyc_Absyn_Exp*_T5A8;intptr_t _T5A9;struct Cyc_Absyn_Exp*_T5AA;struct Cyc_Toc_Env*_T5AB;struct Cyc_Toc_TocContext*_T5AC;struct Cyc_Toc_Env*_T5AD;struct Cyc_Absyn_Exp*_T5AE;struct Cyc_Absyn_Exp*_T5AF;void*_T5B0;struct Cyc_Toc_Env*_T5B1;struct Cyc_Absyn_Exp*_T5B2;struct Cyc_Absyn_Exp*_T5B3;void*_T5B4;struct Cyc_Absyn_Exp*_T5B5;enum Cyc_Toc_PTR_ANS _T5B6;int _T5B7;struct Cyc_Absyn_Exp*_T5B8;enum Cyc_Toc_PTR_ANS _T5B9;int _T5BA;struct Cyc_Absyn_Exp*_T5BB;struct Cyc_Absyn_Exp*_T5BC;struct Cyc_Toc_Env*_T5BD;struct Cyc_List_List*_T5BE;void*_T5BF;struct _tuple22*_T5C0;struct _tuple22 _T5C1;struct Cyc_Absyn_Exp*_T5C2;struct Cyc_List_List*_T5C3;intptr_t _T5C4;struct Cyc_Absyn_Exp*_T5C5;intptr_t _T5C6;struct Cyc_Toc_Env*_T5C7;struct Cyc_Toc_TocContext*_T5C8;struct Cyc_Absyn_Exp*_T5C9;void*_T5CA;void*_T5CB;intptr_t _T5CC;intptr_t _T5CD;struct Cyc_Warn_String_Warn_Warg_struct _T5CE;struct Cyc_Absyn_Exp*_T5CF;uintptr_t _T5D0;struct _fat_ptr _T5D1;struct Cyc_List_List*_T5D2;struct _tuple22*_T5D3;intptr_t _T5D4;void*_T5D5;uintptr_t _T5D6;struct Cyc_Absyn_Exp*_T5D7;void*_T5D8;struct Cyc_Absyn_Exp*_T5D9;struct Cyc_List_List*_T5DA;struct Cyc_List_List*_T5DB;struct _tuple22*_T5DC;struct Cyc_Absyn_Exp*_T5DD;void*_T5DE;intptr_t _T5DF;struct Cyc_Absyn_Exp*_T5E0;void*_T5E1;struct Cyc_Toc_Env*_T5E2;struct Cyc_List_List*_T5E3;void*_T5E4;struct _tuple22*_T5E5;struct _tuple22 _T5E6;struct Cyc_Absyn_Exp*_T5E7;struct Cyc_List_List*_T5E8;struct Cyc_Toc_Env*_T5E9;struct Cyc_Toc_TocContext*_T5EA;void*_T5EB;struct Cyc_Absyn_Exp*_T5EC;intptr_t _T5ED;int*_T5EE;int _T5EF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5F0;void*_T5F1;int*_T5F2;int _T5F3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5F4;struct Cyc_List_List*_T5F5;void*_T5F6;struct Cyc_Absyn_Exp*_T5F7;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T5F8;struct Cyc_Absyn_Aggrdecl*_T5F9;struct Cyc_Absyn_Exp*_T5FA;struct Cyc_Warn_String_Warn_Warg_struct _T5FB;struct _fat_ptr _T5FC;struct Cyc_Absyn_Exp*_T5FD;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T5FE;struct _tuple1**_T5FF;struct Cyc_Absyn_Aggrdecl*_T600;struct Cyc_Absyn_AggrdeclImpl*_T601;struct Cyc_Warn_String_Warn_Warg_struct _T602;struct _fat_ptr _T603;struct Cyc_Toc_Env*_T604;struct Cyc_Toc_TocContext*_T605;void*_T606;int*_T607;int _T608;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T609;void*_T60A;int*_T60B;int _T60C;void*_T60D;struct _tuple1**_T60E;struct _tuple12 _T60F;struct Cyc_Warn_String_Warn_Warg_struct _T610;struct _fat_ptr _T611;struct Cyc_Absyn_Aggrdecl*_T612;struct Cyc_Absyn_AggrdeclImpl*_T613;struct Cyc_Absyn_AggrdeclImpl*_T614;struct Cyc_List_List*_T615;struct Cyc_List_List*_T616;struct Cyc_List_List*_T617;struct Cyc_List_List*_T618;void*_T619;struct _RegionHandle*_T61A;struct Cyc_Absyn_Exp*_T61B;uintptr_t _T61C;struct Cyc_List_List*_T61D;struct Cyc_Absyn_Aggrdecl*_T61E;enum Cyc_Absyn_AggrKind _T61F;struct Cyc_Absyn_Aggrdecl*_T620;struct Cyc_Absyn_AggrdeclImpl*_T621;struct Cyc_List_List*_T622;intptr_t _T623;int*_T624;unsigned _T625;struct Cyc_Absyn_Vardecl*_T626;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T627;void*_T628;int*_T629;int _T62A;struct Cyc_List_List*_T62B;void*_T62C;struct Cyc_Absyn_Exp*_T62D;struct Cyc_Absyn_Aggrfield*_T62E;void*_T62F;intptr_t _T630;struct Cyc_Absyn_Exp*_T631;void*_T632;void*_T633;intptr_t _T634;struct Cyc_Toc_Env*_T635;struct Cyc_Toc_TocContext*_T636;struct Cyc_Absyn_Aggrfield*_T637;void*_T638;struct Cyc_Absyn_Exp*_T639;void*_T63A;struct Cyc_Absyn_Exp*_T63B;struct Cyc_Absyn_Exp*_T63C;struct Cyc_Absyn_Exp*_T63D;struct Cyc_Absyn_Aggrdecl*_T63E;struct Cyc_Absyn_AggrdeclImpl*_T63F;struct Cyc_Absyn_AggrdeclImpl*_T640;intptr_t _T641;struct Cyc_Absyn_Aggrfield*_T642;int _T643;unsigned _T644;uintptr_t _T645;struct Cyc_Absyn_Exp*_T646;void*_T647;struct _tuple1*_T648;intptr_t _T649;struct _tuple1*_T64A;struct _fat_ptr*_T64B;struct _fat_ptr _T64C;struct Cyc_String_pa_PrintArg_struct _T64D;struct Cyc_Absyn_Aggrdecl*_T64E;struct _tuple1*_T64F;struct _tuple1 _T650;struct _fat_ptr*_T651;struct Cyc_String_pa_PrintArg_struct _T652;struct _fat_ptr*_T653;struct _fat_ptr _T654;struct _fat_ptr _T655;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T656;struct Cyc_List_List*_T657;struct _tuple22*_T658;struct _tuple22*_T659;struct _fat_ptr _T65A;void*_T65B;uintptr_t _T65C;struct Cyc_Absyn_Exp*_T65D;struct Cyc_Toc_Env*_T65E;struct Cyc_Toc_TocContext*_T65F;void*_T660;struct _fat_ptr*_T661;void*_T662;struct Cyc_Absyn_Exp*_T663;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T664;struct _tuple1**_T665;struct Cyc_List_List*_T666;struct _tuple22*_T667;struct _fat_ptr _T668;intptr_t _T669;struct Cyc_Absyn_Aggrdecl*_T66A;struct Cyc_Absyn_AggrdeclImpl*_T66B;struct Cyc_Absyn_AggrdeclImpl*_T66C;struct Cyc_List_List*_T66D;struct Cyc_List_List*_T66E;struct Cyc_List_List*_T66F;struct Cyc_Absyn_Aggrdecl*_T670;struct Cyc_List_List*_T671;struct Cyc_List_List*_T672;struct Cyc_List_List*_T673;struct Cyc_Absyn_Aggrdecl*_T674;struct Cyc_Absyn_AggrdeclImpl*_T675;struct Cyc_Absyn_AggrdeclImpl*_T676;struct Cyc_List_List*_T677;void*_T678;struct Cyc_List_List*_T679;struct Cyc_Absyn_Aggrfield*_T67A;void*_T67B;struct Cyc_Absyn_Aggrfield*_T67C;struct Cyc_Toc_Env*_T67D;struct Cyc_Toc_TocContext*_T67E;void*_T67F;void*_T680;struct Cyc_List_List*_T681;struct Cyc_List_List*_T682;struct Cyc_List_List*_T683;struct Cyc_Absyn_Aggrfield*_T684;void*_T685;int*_T686;int _T687;struct Cyc_Absyn_ArrayInfo _T688;struct Cyc_Absyn_Exp*_T689;struct Cyc_Absyn_Exp*_T68A;intptr_t _T68B;uintptr_t _T68C;struct Cyc_Absyn_Exp*_T68D;void*_T68E;struct Cyc_Absyn_Aggrfield*_T68F;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T690;struct Cyc_Absyn_Exp*_T691;void*_T692;struct Cyc_Absyn_Exp*_T693;void*_T694;int*_T695;int _T696;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T697;void*_T698;int*_T699;int _T69A;struct Cyc_Absyn_Aggrfield*_T69B;struct Cyc_Absyn_Exp*_T69C;void*_T69D;struct Cyc_Absyn_Aggrfield*_T69E;void*_T69F;intptr_t _T6A0;struct Cyc_Absyn_Kind*_T6A1;struct Cyc_Absyn_Kind*_T6A2;struct Cyc_Absyn_Aggrfield*_T6A3;void*_T6A4;struct Cyc_Absyn_Kind*_T6A5;intptr_t _T6A6;struct Cyc_Absyn_Aggrfield*_T6A7;struct Cyc_List_List*_T6A8;struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T6A9;struct Cyc_Absyn_Aggrfield*_T6AA;struct Cyc_List_List*_T6AB;struct _fat_ptr*_T6AC;struct _fat_ptr _T6AD;struct Cyc_Int_pa_PrintArg_struct _T6AE;struct Cyc_Toc_Env*_T6AF;struct Cyc_Toc_TocContext*_T6B0;struct Cyc_Toc_TocContext*_T6B1;int _T6B2;struct _fat_ptr _T6B3;struct _fat_ptr _T6B4;struct Cyc_List_List*_T6B5;struct _tuple1**_T6B6;struct Cyc_Absyn_Aggrdecl*_T6B7;struct Cyc_Toc_Env*_T6B8;struct Cyc_Toc_TocContext*_T6B9;struct Cyc_Absyn_Aggrdecl*_T6BA;struct Cyc_Absyn_Exp*_T6BB;struct Cyc_Absyn_Aggrdecl**_T6BC;union Cyc_Absyn_AggrInfo _T6BD;struct Cyc_List_List*_T6BE;struct Cyc_Warn_String_Warn_Warg_struct _T6BF;struct _fat_ptr _T6C0;struct Cyc_Absyn_Aggrdecl*_T6C1;struct Cyc_Absyn_AggrdeclImpl*_T6C2;struct Cyc_Absyn_AggrdeclImpl*_T6C3;intptr_t _T6C4;struct Cyc_List_List*_T6C5;void*_T6C6;struct Cyc_Absyn_Exp*_T6C7;void*_T6C8;struct Cyc_Absyn_Aggrfield*_T6C9;intptr_t _T6CA;intptr_t _T6CB;struct Cyc_Absyn_Exp*_T6CC;struct Cyc_Toc_Env*_T6CD;struct Cyc_Toc_TocContext*_T6CE;void*_T6CF;struct Cyc_Absyn_Exp*_T6D0;struct Cyc_Absyn_Aggrdecl*_T6D1;struct Cyc_Absyn_Aggrfield*_T6D2;struct _fat_ptr*_T6D3;int _T6D4;uintptr_t _T6D5;struct Cyc_Absyn_Exp*_T6D6;void*_T6D7;struct Cyc_List_List*_T6D8;struct _tuple22*_T6D9;struct _tuple22*_T6DA;struct _fat_ptr _T6DB;struct Cyc_List_List*_T6DC;uintptr_t _T6DD;struct Cyc_Absyn_Exp*_T6DE;struct Cyc_List_List*_T6DF;struct Cyc_Absyn_Aggrfield*_T6E0;struct _fat_ptr*_T6E1;struct Cyc_Absyn_Exp*_T6E2;struct _tuple22*_T6E3;struct _fat_ptr _T6E4;struct Cyc_Absyn_Aggrdecl*_T6E5;struct Cyc_Absyn_AggrdeclImpl*_T6E6;struct Cyc_List_List*_T6E7;void*_T6E8;struct _tuple44*_T6E9;struct _tuple44 _T6EA;struct Cyc_Absyn_Aggrfield*_T6EB;struct Cyc_List_List*_T6EC;void*_T6ED;struct Cyc_Absyn_Aggrfield*_T6EE;struct Cyc_List_List*_T6EF;void*_T6F0;struct Cyc_Toc_Env*_T6F1;struct Cyc_Toc_TocContext*_T6F2;struct Cyc_Absyn_Aggrfield*_T6F3;void*_T6F4;struct Cyc_Toc_Env*_T6F5;struct Cyc_Toc_TocContext*_T6F6;struct Cyc_Absyn_Exp*_T6F7;void*_T6F8;void*_T6F9;intptr_t _T6FA;intptr_t _T6FB;intptr_t _T6FC;intptr_t _T6FD;void*_T6FE;struct Cyc_Absyn_Exp*_T6FF;struct Cyc_List_List*_T700;struct _tuple22*_T701;struct Cyc_List_List*_T702;struct Cyc_List_List*_T703;struct Cyc_Absyn_Exp*_T704;struct Cyc_List_List*_T705;struct Cyc_Absyn_Datatypefield*_T706;struct Cyc_List_List*_T707;void*_T708;struct Cyc_Absyn_Exp*_T709;void*_T70A;struct Cyc_Toc_Env*_T70B;struct Cyc_Toc_TocContext*_T70C;struct Cyc_List_List*_T70D;void*_T70E;struct _tuple28*_T70F;struct _tuple28 _T710;void*_T711;intptr_t _T712;intptr_t _T713;struct Cyc_Absyn_Exp*_T714;void*_T715;struct Cyc_Absyn_Exp*_T716;struct Cyc_Absyn_Exp*_T717;struct Cyc_List_List*_T718;struct Cyc_List_List*_T719;struct Cyc_Absyn_Exp*_T71A;struct Cyc_Absyn_Datatypedecl*_T71B;intptr_t _T71C;struct Cyc_Absyn_Datatypefield*_T71D;struct _tuple1*_T71E;uintptr_t _T71F;struct Cyc_Absyn_Exp*_T720;void*_T721;struct Cyc_Absyn_Datatypedecl*_T722;struct Cyc_Absyn_Datatypefield*_T723;struct _tuple1*_T724;intptr_t _T725;struct Cyc_List_List*_T726;struct _fat_ptr*_T727;struct Cyc_List_List*_T728;void*_T729;struct Cyc_Absyn_Exp*_T72A;struct Cyc_List_List*_T72B;struct Cyc_Absyn_Exp*_T72C;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T72D;struct Cyc_Toc_Env*_T72E;struct Cyc_Toc_TocContext*_T72F;struct Cyc_Absyn_Datatypefield*_T730;struct _tuple1*_T731;struct Cyc_Absyn_Datatypedecl*_T732;struct _tuple1*_T733;struct Cyc_List_List*_T734;struct Cyc_List_List*_T735;struct _tuple22*_T736;struct Cyc_List_List*_T737;void*_T738;struct Cyc_List_List*_T739;struct Cyc_Absyn_Exp*_T73A;struct Cyc_List_List*_T73B;struct _tuple22*_T73C;struct Cyc_Absyn_MallocInfo _T73D;struct Cyc_Absyn_MallocInfo _T73E;struct Cyc_Absyn_MallocInfo _T73F;struct Cyc_Absyn_MallocInfo _T740;struct Cyc_Absyn_MallocInfo _T741;struct Cyc_Absyn_MallocInfo _T742;struct Cyc_Absyn_MallocInfo _T743;struct Cyc_Toc_Env*_T744;struct Cyc_Toc_TocContext*_T745;void**_T746;void*_T747;intptr_t _T748;struct Cyc_Toc_Env*_T749;struct Cyc_Toc_TocContext*_T74A;struct _tuple1*_T74B;uintptr_t _T74C;enum Cyc_Absyn_MallocKind _T74D;int _T74E;intptr_t _T74F;struct Cyc_Toc_Env*_T750;struct Cyc_Toc_TocContext*_T751;void**_T752;void*_T753;void*_T754;uintptr_t _T755;struct Cyc_Absyn_Exp*_T756;void*_T757;struct Cyc_Absyn_Exp*_T758;struct Cyc_Absyn_Exp*_T759;struct Cyc_Toc_Env*_T75A;struct Cyc_Toc_TocContext*_T75B;struct Cyc_Absyn_Exp*_T75C;struct Cyc_Absyn_Exp*_T75D;struct Cyc_Toc_Env*_T75E;struct Cyc_Toc_TocContext*_T75F;void*_T760;uintptr_t _T761;struct Cyc_Absyn_Exp*_T762;void*_T763;struct Cyc_Absyn_Exp*_T764;struct Cyc_Absyn_Exp*_T765;struct Cyc_Toc_Env*_T766;struct Cyc_Toc_TocContext*_T767;struct Cyc_Absyn_Exp*_T768;void*_T769;uintptr_t _T76A;struct Cyc_Absyn_Exp*_T76B;void*_T76C;struct Cyc_Absyn_Exp*_T76D;struct Cyc_Absyn_Exp*_T76E;intptr_t _T76F;struct Cyc_Toc_Env*_T770;struct Cyc_Toc_TocContext*_T771;void**_T772;void*_T773;struct Cyc_Absyn_Exp*_T774;enum Cyc_Absyn_MallocKind _T775;int _T776;struct Cyc_Toc_Env*_T777;struct Cyc_Toc_TocContext*_T778;struct Cyc_Absyn_Exp*_T779;struct Cyc_Absyn_Exp*_T77A;const struct _CycFn*_T77B;intptr_t _T77C;struct Cyc_Absyn_Exp*_T77D;void(*_T77E)(void);void*(*_T77F)(const struct _CycFn*self,void*,void*,void*,void*);struct Cyc_Toc_Env*_T780;struct Cyc_Toc_TocContext*_T781;void*_T782;struct Cyc_Absyn_Exp*_T783;void*_T784;struct Cyc_Absyn_Exp*_T785;struct Cyc_Toc_Env*_T786;struct Cyc_Toc_TocContext*_T787;void*_T788;struct Cyc_Absyn_Exp*_T789;void*_T78A;void*_T78B;struct Cyc_Toc_Env*_T78C;struct Cyc_Toc_TocContext*_T78D;struct Cyc_Absyn_Exp*_T78E;struct Cyc_Absyn_Exp*_T78F;intptr_t _T790;struct Cyc_Absyn_Exp*_T791;enum Cyc_Absyn_MallocKind _T792;int _T793;void*_T794;uintptr_t _T795;struct Cyc_Absyn_Exp*_T796;void*_T797;uintptr_t _T798;struct Cyc_Absyn_Exp*_T799;void*_T79A;struct Cyc_Absyn_Exp*_T79B;struct Cyc_Absyn_Exp*_T79C;struct _fat_ptr _T79D;struct Cyc_Absyn_Exp*_T79E;struct Cyc_Toc_Env*_T79F;struct Cyc_Toc_TocContext*_T7A0;struct _tuple1*_T7A1;void*_T7A2;struct Cyc_Absyn_Exp*_T7A3;struct Cyc_Absyn_Exp*_T7A4;uintptr_t _T7A5;struct Cyc_Absyn_Stmt*_T7A6;uintptr_t _T7A7;struct Cyc_Absyn_Exp*_T7A8;struct Cyc_Absyn_Exp*_T7A9;struct Cyc_Toc_Env*_T7AA;struct Cyc_Toc_TocContext*_T7AB;void*_T7AC;void*_T7AD;struct Cyc_Absyn_Exp*_T7AE;struct Cyc_Absyn_Exp*_T7AF;void*_T7B0;struct Cyc_Absyn_Exp*_T7B1;void*_T7B2;intptr_t _T7B3;intptr_t _T7B4;intptr_t _T7B5;struct Cyc_Warn_String_Warn_Warg_struct _T7B6;struct _fat_ptr _T7B7;struct Cyc_Absyn_Exp*_T7B8;struct Cyc_Toc_Env*_T7B9;struct Cyc_Toc_TocContext*_T7BA;struct Cyc_Absyn_Exp*_T7BB;struct Cyc_Toc_Env*_T7BC;struct Cyc_Toc_TocContext*_T7BD;struct Cyc_Absyn_Exp*_T7BE;struct Cyc_Absyn_Exp*_T7BF;struct Cyc_Absyn_Exp*_T7C0;uintptr_t _T7C1;struct Cyc_Absyn_Exp*_T7C2;struct Cyc_Absyn_Exp*_T7C3;struct Cyc_Absyn_Exp*_T7C4;uintptr_t _T7C5;struct Cyc_Absyn_Exp*_T7C6;struct _tuple1*_T7C7;void*_T7C8;struct Cyc_Absyn_Exp*_T7C9;struct _tuple1*_T7CA;void*_T7CB;struct Cyc_Absyn_Exp*_T7CC;struct Cyc_Absyn_Stmt*_T7CD;uintptr_t _T7CE;struct Cyc_Absyn_Stmt*_T7CF;uintptr_t _T7D0;struct Cyc_Absyn_Exp*_T7D1;struct Cyc_Absyn_Exp*_T7D2;void*_T7D3;void*_T7D4;void*_T7D5;int*_T7D6;int _T7D7;void*_T7D8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7D9;void*_T7DA;int*_T7DB;int _T7DC;void*_T7DD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7DE;void*_T7DF;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T7E0;union Cyc_Absyn_AggrInfo _T7E1;struct _union_AggrInfo_KnownAggr _T7E2;unsigned _T7E3;void*_T7E4;void*_T7E5;union Cyc_Absyn_AggrInfo _T7E6;struct _union_AggrInfo_KnownAggr _T7E7;struct Cyc_Absyn_Aggrdecl**_T7E8;int _T7E9;uintptr_t _T7EA;struct Cyc_Absyn_Exp*_T7EB;void*_T7EC;struct Cyc_Absyn_Exp*_T7ED;struct _fat_ptr*_T7EE;uintptr_t _T7EF;struct Cyc_Absyn_Exp*_T7F0;struct Cyc_Toc_Env*_T7F1;struct Cyc_Toc_TocContext*_T7F2;void*_T7F3;struct _fat_ptr*_T7F4;void*_T7F5;struct Cyc_Absyn_Exp*_T7F6;struct _fat_ptr*_T7F7;uintptr_t _T7F8;struct Cyc_Absyn_Exp*_T7F9;void*_T7FA;struct Cyc_Absyn_Exp*_T7FB;struct Cyc_Absyn_Exp*_T7FC;struct Cyc_Absyn_Exp*_T7FD;uintptr_t _T7FE;struct Cyc_Absyn_Exp*_T7FF;struct Cyc_Warn_String_Warn_Warg_struct _T800;struct _fat_ptr _T801;struct Cyc_Warn_String_Warn_Warg_struct _T802;struct _fat_ptr _T803;struct Cyc_Warn_String_Warn_Warg_struct _T804;struct _fat_ptr _T805;struct Cyc_Warn_String_Warn_Warg_struct _T806;struct _fat_ptr _T807;struct Cyc_Toc_Env*_T808;struct Cyc_Toc_TocContext*_T809;struct Cyc_List_List*_T80A;struct Cyc_Toc_Env*_T80B;struct Cyc_Toc_TocContext*_T80C;struct Cyc_List_List*_T80D;intptr_t _T80E;struct Cyc_Warn_String_Warn_Warg_struct _T80F;struct Cyc_Warn_Exp_Warn_Warg_struct _T810;struct Cyc_Absyn_Exp*_T811;uintptr_t _T812;struct _fat_ptr _T813;_T0= e;_T1= _T0->topt;
if(_T1!=0)goto _TL1F0;{struct Cyc_Warn_String_Warn_Warg_struct _T814;_T814.tag= 0;
({__typeof__(_tag_fat("exp_to_c: no type for ",sizeof(char),23U))_T815=_tag_fat("exp_to_c: no type for ",sizeof(char),23U);_T814.f1= _T815;});_T2= _T814;}{struct Cyc_Warn_String_Warn_Warg_struct _T814=_T2;{struct Cyc_Warn_Exp_Warn_Warg_struct _T815;_T815.tag= 4;_T815.f1= e;_T3= _T815;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T815=_T3;void*_T816[2];_T816[0]= & _T814;_T816[1]= & _T815;_T4= e;_T5= _T4->loc;_T6= _tag_fat(_T816,sizeof(void*),2);Cyc_Warn_impos_loc2(_T5,_T6);}}goto _TL1F1;_TL1F0: _TL1F1: _T7= e;{
void*old_typ=_T7->topt;_T8= nv;_T9= _T8->ctxt;_TA= old_typ;{
void*new_typ=Cyc_Toc_typ_to_c(_T9,_TA);_TB= e;
_TB->topt= new_typ;{
# 2112
intptr_t did_inserted_checks=(intptr_t)0;_TC= e;{
void*_T814=_TC->annot;_TD= (char**)_T814;_TE= *_TD;_TF= Cyc_Absyn_EmptyAnnot;if(_TE!=_TF)goto _TL1F2;goto _LL4;_TL1F2: _T10= (char**)_T814;_T11= *_T10;_T12= Cyc_InsertChecks_NoCheck;if(_T11!=_T12)goto _TL1F4;_LL4:
# 2116
 did_inserted_checks= (intptr_t)1;goto _LL0;_TL1F4: goto _LL0;_LL0:;}_T13= e;{
# 2121
void*_T814=_T13->r;struct Cyc_Absyn_Stmt*_T815;struct _fat_ptr*_T816;struct Cyc_Absyn_Exp*_T817;void**_T818;struct Cyc_Absyn_Exp*_T819;enum Cyc_Absyn_MallocKind _T81A;struct Cyc_Absyn_Datatypefield*_T81B;struct Cyc_Absyn_Datatypedecl*_T81C;struct Cyc_Absyn_Aggrdecl*_T81D;struct Cyc_List_List*_T81E;enum Cyc_Absyn_Coercion _T81F;struct Cyc_Absyn_VarargInfo*_T820;struct Cyc_List_List*_T821;int _T822;struct Cyc_Absyn_Exp*_T823;void*_T824;enum Cyc_Absyn_Incrementor _T825;enum Cyc_Absyn_Primop _T826;intptr_t _T827;intptr_t _T828;void*_T829;_T14= (int*)_T814;_T15= *_T14;switch(_T15){case 2: _T16= e;
# 2123
({__typeof__(Cyc_Toc_zero_exp())_T82A=Cyc_Toc_zero_exp();_T16->r= _T82A;});goto _LL7;case 0: _T17= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T814;_T18= _T17->f1;_T19= _T18.Null_c;_T1A= _T19.tag;if(_T1A!=1)goto _TL1F7;_T1B= (uintptr_t)0U;_T1C= 
# 2129
Cyc_Absyn_signed_int_exp(0,_T1B);_T1D= nv;_T1E= _T1D->ctxt;_T1F= Cyc_Toc_void_star_type(_T1E);{struct Cyc_Absyn_Exp*zero=Cyc_Absyn_set_type(_T1C,_T1F);_T20= 
# 2131
Cyc_Absyn_bounds_one();_T21= Cyc_Tcutil_get_pointer_bounds(old_typ);_T22= _check_null(_T21);_T23= (intptr_t)1;_T24= Cyc_Tcutil_get_bounds_exp_constrain(_T20,_T22,_T23);if(_T24!=0)goto _TL1F9;_T25= 
Cyc_Toc_is_toplevel(nv);if(!_T25)goto _TL1FB;_T26= e;_T27= nv;_T28= _T27->ctxt;_T29= old_typ;_T2A= zero;_T2B= zero;_T2C= 
Cyc_Toc_make_toplevel_dyn_arr(_T28,_T29,_T2A,_T2B);_T26->r= _T2C->r;goto _TL1FC;
# 2135
_TL1FB: _T2D= e;{struct Cyc_Absyn_Exp*_T82A[3];_T82A[0]= zero;_T82A[1]= zero;_T82A[2]= zero;_T2F= Cyc_Toc__tag_fat_e;_T30= _tag_fat(_T82A,sizeof(struct Cyc_Absyn_Exp*),3);_T2E= Cyc_Toc_fncall_exp_r(_T2F,_T30);}_T2D->r= _T2E;_TL1FC: goto _TL1FA;
# 2137
_TL1F9: _T31= e;({__typeof__(Cyc_Toc_zero_exp())_T82A=Cyc_Toc_zero_exp();_T31->r= _T82A;});_TL1FA: goto _LL7;}_TL1F7: goto _LL7;case 1:  {
# 2143
struct _tuple40*f=Cyc_Toc_named_function(e);
if(f==0)goto _TL1FD;_T32= e;_T33= nv;_T34= _T33->ctxt;_T35= f;_T36= 
Cyc_Toc_fn_type_of(old_typ);_T37= Cyc_Toc_fn_value(_T34,_T35,_T36);_T32->r= _T37->r;_T38= e;_T39= nv;_T3A= _T39->ctxt;
({__typeof__(Cyc_Toc_fn_value_type(_T3A))_T82A=Cyc_Toc_fn_value_type(_T3A);_T38->topt= _T82A;});goto _TL1FE;_TL1FD: _TL1FE: goto _LL7;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T828= _T82A->f2;_T827= _T82A->f3;}{struct Cyc_Absyn_Exp*e1=_T829;intptr_t static_only=_T828;intptr_t do_check=_T827;_T3B= static_only;
# 2150
if(_T3B)goto _TL201;else{goto _TL202;}_TL202: _T3C= do_check;if(_T3C)goto _TL1FF;else{goto _TL201;}
_TL201: _T3D= e;_T3E= (uintptr_t)0U;_T3F= Cyc_Absyn_int_exp(0U,1,_T3E);_T3D->r= _T3F->r;goto _TL200;
# 2154
_TL1FF: Cyc_Toc_exp_to_c(nv,e1);_T40= e;_T41= e1;_T42= (uintptr_t)0U;_T43= 
Cyc_Absyn_int_exp(0U,1,_T42);_T44= nv;_T45= _T44->ctxt;_T46= old_typ;_T47= 
# 2157
Cyc_Toc_typ_to_c(_T45,_T46);_T48= Cyc_Toc__throw_assert_e;_T49= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_T4A= 
Cyc_Toc_fncall_exp_dl(_T48,_T49);_T4B= nv;_T4C= _T4B->ctxt;_T4D= Cyc_Toc_void_star_type(_T4C);_T4E= Cyc_Absyn_set_type(_T4A,_T4D);_T4F= (uintptr_t)0U;_T50= 
# 2156
Cyc_Toc_array_to_ptr_cast(_T47,_T4E,_T4F);_T51= (uintptr_t)0U;_T52= 
# 2155
Cyc_Absyn_conditional_exp(_T41,_T43,_T50,_T51);_T40->r= _T52->r;_TL200: goto _LL7;}case 42: _T53= e;_T54= (uintptr_t)0U;_T55= 
# 2164
Cyc_Absyn_int_exp(0U,0,_T54);_T53->r= _T55->r;goto _LL7;case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;}{struct Cyc_Absyn_Exp*e1=_T829;
# 2167
Cyc_Toc_exp_to_c(nv,e1);goto _LL7;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T814;_T826= _T82A->f1;_T829= _T82A->f2;}{enum Cyc_Absyn_Primop p=_T826;struct Cyc_List_List*es=_T829;_T56= & Cyc_Toc_get_cyc_type__fn;_T57= es;{
# 2171
struct Cyc_List_List*old_types=Cyc_List_map(_T56,_T57);_T58= & Cyc_Toc_exp_to_c__fn;_T59= nv;_T5A= (void*)_T59;_T5B= es;
# 2173
Cyc_List_iter_c(_T58,_T5A,_T5B);_T5C= p;_T5D= (int)_T5C;switch(_T5D){case Cyc_Absyn_Tagof: _T5E= 
# 2178
_check_null(es);_T5F= _T5E->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T5F;_T60= e;_T61= Cyc_Absyn_uint_type;_T62= (uintptr_t)0U;_T63= 
Cyc_Absyn_const_tqual(_T62);_T64= Cyc_Absyn_cstar_type(_T61,_T63);_T65= arg;_T66= Cyc_Toc_cast_it(_T64,_T65);_T67= (uintptr_t)0U;_T68= Cyc_Absyn_deref_exp(_T66,_T67);_T60->r= _T68->r;goto _LL62;}case Cyc_Absyn_Numelts: _T69= 
# 2182
_check_null(es);_T6A= _T69->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T6A;_T6B= 
_check_null(old_types);_T6C= _T6B->hd;{void*_T82A=Cyc_Absyn_compress(_T6C);void*_T82B;void*_T82C;void*_T82D;void*_T82E;_T6D= (int*)_T82A;_T6E= *_T6D;if(_T6E!=4)goto _TL204;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T82F=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T82A;_T6F= _T82F->f1;_T82E= _T6F.elt_type;_T70= _T82F->f1;_T71= _T70.ptr_atts;_T82D= _T71.nullable;_T72= _T82F->f1;_T73= _T72.ptr_atts;_T82C= _T73.bounds;_T74= _T82F->f1;_T75= _T74.ptr_atts;_T82B= _T75.zero_term;}{void*elt_type=_T82E;void*nbl=_T82D;void*bound=_T82C;void*zt=_T82B;_T76= 
# 2185
Cyc_Absyn_bounds_one();_T77= bound;_T78= (intptr_t)1;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp_constrain(_T76,_T77,_T78);
if(eopt!=0)goto _TL206;_T79= e;{struct Cyc_Absyn_Exp*_T82F[2];_T7B= es;_T7C= _T7B->hd;
# 2189
_T82F[0]= (struct Cyc_Absyn_Exp*)_T7C;_T7D= nv;_T7E= _T7D->ctxt;_T7F= elt_type;_T80= Cyc_Toc_typ_to_c(_T7E,_T7F);_T81= (uintptr_t)0U;_T82= Cyc_Absyn_sizeoftype_exp(_T80,_T81);_T83= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T82,_T83))_T830=Cyc_Absyn_set_type(_T82,_T83);_T82F[1]= _T830;});_T84= Cyc_Toc__get_fat_size_e;_T85= _tag_fat(_T82F,sizeof(struct Cyc_Absyn_Exp*),2);_T7A= Cyc_Toc_fncall_exp_r(_T84,_T85);}
# 2188
_T79->r= _T7A;goto _TL207;
# 2190
_TL206: _T86= (intptr_t)0;_T87= zt;_T88= Cyc_Tcutil_force_type2bool(_T86,_T87);if(!_T88)goto _TL208;_T89= es;_T8A= _T89->hd;_T8B= (struct Cyc_Absyn_Exp*)_T8A;_T8C= 
# 2192
Cyc_Toc_isCharStar(_T8B);if(!_T8C)goto _TL20A;_T8D= e;{struct Cyc_Absyn_Exp*_T82F[2];_T8F= es;_T90= _T8F->hd;
_T82F[0]= (struct Cyc_Absyn_Exp*)_T90;_T82F[1]= eopt;_T91= Cyc_Toc__get_zero_arr_size_char_e;_T92= _tag_fat(_T82F,sizeof(struct Cyc_Absyn_Exp*),2);_T8E= Cyc_Toc_fncall_exp_r(_T91,_T92);}_T8D->r= _T8E;goto _TL20B;
# 2195
_TL20A: _T93= e;{struct Cyc_Absyn_Exp*_T82F[3];_T95= nv;_T96= _T95->ctxt;_T97= old_types;_T98= _T97->hd;_T99= 
Cyc_Tcutil_pointer_elt_type(_T98);_T9A= Cyc_Toc_typ_to_c(_T96,_T99);_T9B= (uintptr_t)0U;_T9C= Cyc_Absyn_sizeoftype_exp(_T9A,_T9B);_T9D= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T9C,_T9D))_T830=Cyc_Absyn_set_type(_T9C,_T9D);_T82F[0]= _T830;});_T9E= es;_T9F= _T9E->hd;
_T82F[1]= (struct Cyc_Absyn_Exp*)_T9F;_T82F[2]= eopt;_TA0= Cyc_Toc__get_zero_arr_size_other_e;_TA1= _tag_fat(_T82F,sizeof(struct Cyc_Absyn_Exp*),3);_T94= Cyc_Toc_fncall_exp_r(_TA0,_TA1);}
# 2195
_T93->r= _T94;_TL20B: goto _TL209;
# 2198
_TL208: _TA2= (intptr_t)0;_TA3= nbl;_TA4= Cyc_Tcutil_force_type2bool(_TA2,_TA3);if(!_TA4)goto _TL20C;_TA5= 
Cyc_Evexp_c_can_eval(eopt);if(_TA5)goto _TL20E;else{goto _TL210;}
_TL210:{struct Cyc_Warn_String_Warn_Warg_struct _T82F;_T82F.tag= 0;({__typeof__(_tag_fat("can't calculate numelts",sizeof(char),24U))_T830=_tag_fat("can't calculate numelts",sizeof(char),24U);_T82F.f1= _T830;});_TA6= _T82F;}{struct Cyc_Warn_String_Warn_Warg_struct _T82F=_TA6;void*_T830[1];_T830[0]= & _T82F;_TA7= e;_TA8= _TA7->loc;_TA9= _tag_fat(_T830,sizeof(void*),1);Cyc_Warn_err2(_TA8,_TA9);}goto _TL20F;_TL20E: _TL20F: _TAA= e;_TAB= arg;_TAC= eopt;_TAD= (uintptr_t)0U;_TAE= 
# 2202
Cyc_Absyn_uint_exp(0U,_TAD);_TAF= Cyc_Absyn_uint_type;_TB0= Cyc_Absyn_set_type(_TAE,_TAF);({__typeof__(Cyc_Toc_conditional_exp_r(_TAB,_TAC,_TB0))_T82F=Cyc_Toc_conditional_exp_r(_TAB,_TAC,_TB0);_TAA->r= _T82F;});goto _TL20D;
# 2204
_TL20C: _TB1= e;_TB2= eopt;_TB1->r= _TB2->r;_TL20D: _TL209: _TL207: goto _LL81;}}_TL204:{struct Cyc_Warn_String_Warn_Warg_struct _T82F;_T82F.tag= 0;
# 2207
({__typeof__(_tag_fat("numelts primop applied to non-pointer ",sizeof(char),39U))_T830=_tag_fat("numelts primop applied to non-pointer ",sizeof(char),39U);_T82F.f1= _T830;});_TB3= _T82F;}{struct Cyc_Warn_String_Warn_Warg_struct _T82F=_TB3;{struct Cyc_Warn_Typ_Warn_Warg_struct _T830;_T830.tag= 2;_TB5= arg;_TB6= _TB5->topt;({__typeof__(_check_null(_TB6))_T831=_check_null(_TB6);_T830.f1= _T831;});_TB4= _T830;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T830=_TB4;void*_T831[2];_T831[0]= & _T82F;_T831[1]= & _T830;_TB7= _tag_fat(_T831,sizeof(void*),2);Cyc_Toc_toc_impos(_TB7);}}_LL81:;}goto _LL62;}case Cyc_Absyn_Plus: _TB8= 
# 2213
_check_null(old_types);_TB9= _TB8->hd;{void*_T82A=Cyc_Absyn_compress(_TB9);void*_T82B;void*_T82C;void*_T82D;_TBA= (int*)_T82A;_TBB= *_TBA;if(_TBB!=4)goto _TL211;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T82E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T82A;_TBC= _T82E->f1;_T82D= _TBC.elt_type;_TBD= _T82E->f1;_TBE= _TBD.ptr_atts;_T82C= _TBE.bounds;_TBF= _T82E->f1;_TC0= _TBF.ptr_atts;_T82B= _TC0.zero_term;}{void*elt_type=_T82D;void*b=_T82C;void*zt=_T82B;_TC1= 
# 2216
Cyc_Toc_is_toplevel(nv);if(!_TC1)goto _TL213;_TC2= 
_tag_fat("can't do pointer arithmetic at top-level",sizeof(char),41U);Cyc_Toc_unimp(_TC2);goto _TL214;_TL213: _TL214: _TC3= 
Cyc_Absyn_bounds_one();_TC4= b;_TC5= (intptr_t)1;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp_constrain(_TC3,_TC4,_TC5);_TC6= 
_check_null(es);_TC7= _TC6->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_TC7;_TC8= es;_TC9= _TC8->tl;_TCA= 
_check_null(_TC9);_TCB= _TCA->hd;{struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_TCB;
if(eopt!=0)goto _TL215;_TCC= e;{struct Cyc_Absyn_Exp*_T82E[3];
# 2223
_T82E[0]= e1;_TCE= nv;_TCF= _TCE->ctxt;_TD0= elt_type;_TD1= Cyc_Toc_typ_to_c(_TCF,_TD0);_TD2= (uintptr_t)0U;_TD3= Cyc_Absyn_sizeoftype_exp(_TD1,_TD2);_TD4= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_TD3,_TD4))_T82F=Cyc_Absyn_set_type(_TD3,_TD4);_T82E[1]= _T82F;});_T82E[2]= e2;_TD5= Cyc_Toc__fat_ptr_plus_e;_TD6= _tag_fat(_T82E,sizeof(struct Cyc_Absyn_Exp*),3);_TCD= Cyc_Toc_fncall_exp_r(_TD5,_TD6);}
# 2222
_TCC->r= _TCD;goto _TL216;
# 2224
_TL215: _TD7= (intptr_t)0;_TD8= zt;_TD9= Cyc_Tcutil_force_type2bool(_TD7,_TD8);if(!_TD9)goto _TL217;_TDA= 
Cyc_Toc_isCharStar(e1);if(!_TDA)goto _TL219;_TDB= e;{struct Cyc_Absyn_Exp*_T82E[3];
_T82E[0]= e1;_T82E[1]= eopt;_T82E[2]= e2;_TDD= Cyc_Toc__zero_arr_plus_char_e;_TDE= _tag_fat(_T82E,sizeof(struct Cyc_Absyn_Exp*),3);_TDC= Cyc_Toc_fncall_exp_r(_TDD,_TDE);}_TDB->r= _TDC;goto _TL21A;
# 2228
_TL219: _TDF= e;{struct Cyc_Absyn_Exp*_T82E[3];_TE1= nv;_TE2= _TE1->ctxt;_TE3= old_types;_TE4= _TE3->hd;_TE5= 
Cyc_Tcutil_pointer_elt_type(_TE4);_TE6= Cyc_Toc_typ_to_c(_TE2,_TE5);_TE7= (uintptr_t)0U;_TE8= Cyc_Absyn_sizeoftype_exp(_TE6,_TE7);_TE9= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_TE8,_TE9))_T82F=Cyc_Absyn_set_type(_TE8,_TE9);_T82E[0]= _T82F;});
_T82E[1]= eopt;_T82E[2]= e2;_TEA= Cyc_Toc__zero_arr_plus_other_e;_TEB= _tag_fat(_T82E,sizeof(struct Cyc_Absyn_Exp*),3);_TE0= Cyc_Toc_fncall_exp_r(_TEA,_TEB);}
# 2228
_TDF->r= _TE0;_TL21A: goto _TL218;_TL217: _TL218: _TL216: goto _LL86;}}}}_TL211: goto _LL86;_LL86:;}goto _LL62;case Cyc_Absyn_Minus:  {
# 2241
void*elt_type=Cyc_Absyn_void_type;_TEC= 
_check_null(old_types);_TED= _TEC->hd;_TEE= & elt_type;_TEF= Cyc_Tcutil_is_fat_pointer_type_elt(_TED,_TEE);if(!_TEF)goto _TL21B;_TF0= 
_check_null(es);_TF1= _TF0->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_TF1;_TF2= es;_TF3= _TF2->tl;_TF4= 
_check_null(_TF3);_TF5= _TF4->hd;{struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_TF5;_TF6= old_types;_TF7= _TF6->tl;_TF8= 
_check_null(_TF7);_TF9= _TF8->hd;_TFA= Cyc_Tcutil_is_fat_pointer_type(_TF9);if(!_TFA)goto _TL21D;_TFB= e1;_TFC= 
Cyc_Toc_deep_copy(e1);_TFD= Cyc_Toc_curr_sp;({__typeof__(Cyc_Toc_aggrmember_exp_r(_TFC,_TFD))_T82A=Cyc_Toc_aggrmember_exp_r(_TFC,_TFD);_TFB->r= _T82A;});_TFE= e2;_TFF= 
Cyc_Toc_deep_copy(e2);_T100= Cyc_Toc_curr_sp;({__typeof__(Cyc_Toc_aggrmember_exp_r(_TFF,_T100))_T82A=Cyc_Toc_aggrmember_exp_r(_TFF,_T100);_TFE->r= _T82A;});_T101= e1;_T102= e2;
({__typeof__(Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq))_T82A=Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_T102->topt= _T82A;});_T101->topt= _T102->topt;_T103= e;_T104= 
Cyc_Toc_deep_copy(e);_T105= nv;_T106= _T105->ctxt;_T107= elt_type;_T108= Cyc_Toc_typ_to_c(_T106,_T107);_T109= (uintptr_t)0U;_T10A= Cyc_Absyn_sizeoftype_exp(_T108,_T109);_T10B= Cyc_Absyn_uint_type;_T10C= Cyc_Absyn_set_type(_T10A,_T10B);_T10D= (uintptr_t)0U;_T10E= Cyc_Absyn_divide_exp(_T104,_T10C,_T10D);_T103->r= _T10E->r;goto _TL21E;
# 2251
_TL21D: _T10F= e;{struct Cyc_Absyn_Exp*_T82A[3];_T82A[0]= e1;_T111= nv;_T112= _T111->ctxt;_T113= elt_type;_T114= Cyc_Toc_typ_to_c(_T112,_T113);_T115= (uintptr_t)0U;_T116= Cyc_Absyn_sizeoftype_exp(_T114,_T115);_T117= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T116,_T117))_T82B=Cyc_Absyn_set_type(_T116,_T117);_T82A[1]= _T82B;});_T118= e2;_T119= (uintptr_t)0U;_T11A= 
Cyc_Absyn_prim1_exp(2U,_T118,_T119);_T11B= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_T11A,_T11B))_T82B=Cyc_Absyn_set_type(_T11A,_T11B);_T82A[2]= _T82B;});_T11C= Cyc_Toc__fat_ptr_plus_e;_T11D= _tag_fat(_T82A,sizeof(struct Cyc_Absyn_Exp*),3);_T110= Cyc_Toc_fncall_exp_r(_T11C,_T11D);}
# 2251
_T10F->r= _T110;_TL21E:;}}goto _TL21C;_TL21B: _TL21C: goto _LL62;}case Cyc_Absyn_Eq: goto _LL6E;case Cyc_Absyn_Neq: _LL6E: goto _LL70;case Cyc_Absyn_Gt: _LL70: goto _LL72;case Cyc_Absyn_Gte: _LL72: goto _LL74;case Cyc_Absyn_Lt: _LL74: goto _LL76;case Cyc_Absyn_Lte: _LL76: goto _LL78;case Cyc_Absyn_UGt: _LL78: goto _LL7A;case Cyc_Absyn_UGte: _LL7A: goto _LL7C;case Cyc_Absyn_ULt: _LL7C: goto _LL7E;case Cyc_Absyn_ULte: _LL7E: _T11E= 
# 2266
_check_null(es);_T11F= _T11E->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T11F;_T120= es;_T121= _T120->tl;_T122= 
_check_null(_T121);_T123= _T122->hd;{struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_T123;_T124= 
_check_null(old_types);{void*t1=_T124->hd;_T125= old_types;_T126= _T125->tl;_T127= 
_check_null(_T126);{void*t2=_T127->hd;
void*elt_type=Cyc_Absyn_void_type;_T128= t1;_T129= & elt_type;_T12A= 
Cyc_Tcutil_is_fat_pointer_type_elt(_T128,_T129);if(!_T12A)goto _TL21F;_T12B= nv;_T12C= _T12B->ctxt;_T12D= elt_type;_T12E= 
Cyc_Toc_typ_to_c(_T12C,_T12D);_T12F= Cyc_Toc_mt_tq;{void*t=Cyc_Absyn_cstar_type(_T12E,_T12F);_T130= e1;_T131= t;_T132= 
Cyc_Toc_deep_copy(e1);_T133= Cyc_Toc_get_curr(_T132);({__typeof__(Cyc_Toc_cast_it_r(_T131,_T133))_T82A=Cyc_Toc_cast_it_r(_T131,_T133);_T130->r= _T82A;});_T134= e1;
_T134->topt= t;}goto _TL220;_TL21F: _TL220: _T135= 
# 2276
Cyc_Tcutil_is_fat_pointer_type(t2);if(!_T135)goto _TL221;_T136= nv;_T137= _T136->ctxt;_T138= elt_type;_T139= 
Cyc_Toc_typ_to_c(_T137,_T138);_T13A= Cyc_Toc_mt_tq;{void*t=Cyc_Absyn_cstar_type(_T139,_T13A);_T13B= e2;_T13C= t;_T13D= 
Cyc_Toc_deep_copy(e2);_T13E= Cyc_Toc_get_curr(_T13D);({__typeof__(Cyc_Toc_cast_it_r(_T13C,_T13E))_T82A=Cyc_Toc_cast_it_r(_T13C,_T13E);_T13B->r= _T82A;});_T13F= e2;
_T13F->topt= t;}goto _TL222;_TL221: _TL222: goto _LL62;}}}}default: goto _LL62;}_LL62: goto _LL7;}}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T825= _T82A->f2;}{struct Cyc_Absyn_Exp*e2=_T829;enum Cyc_Absyn_Incrementor incr=_T825;_T140= e2;_T141= _T140->topt;{
# 2287
void*e2_cyc_typ=_check_null(_T141);
# 2296
void*ignore_typ=Cyc_Absyn_void_type;
intptr_t ignore_bool=(intptr_t)0;
int ignore_int=0;
struct _fat_ptr incr_str=_tag_fat("increment",sizeof(char),10U);_T142= incr;_T143= (int)_T142;
if(_T143==2)goto _TL225;else{goto _TL226;}_TL226: _T144= incr;_T145= (int)_T144;if(_T145==3)goto _TL225;else{goto _TL223;}
_TL225: incr_str= _tag_fat("decrement",sizeof(char),10U);goto _TL224;_TL223: _TL224: _T146= e2;_T147= & ignore_typ;_T148= & ignore_bool;_T149= & ignore_typ;_T14A= 
Cyc_Tcutil_is_zero_ptr_deref(_T146,_T147,_T148,_T149);if(!_T14A)goto _TL227;{struct Cyc_Warn_String_Warn_Warg_struct _T82A;_T82A.tag= 0;
({__typeof__(_tag_fat("in-place ",sizeof(char),10U))_T82B=_tag_fat("in-place ",sizeof(char),10U);_T82A.f1= _T82B;});_T14B= _T82A;}{struct Cyc_Warn_String_Warn_Warg_struct _T82A=_T14B;{struct Cyc_Warn_String_Warn_Warg_struct _T82B;_T82B.tag= 0;_T82B.f1= incr_str;_T14C= _T82B;}{struct Cyc_Warn_String_Warn_Warg_struct _T82B=_T14C;{struct Cyc_Warn_String_Warn_Warg_struct _T82C;_T82C.tag= 0;({__typeof__(_tag_fat(" is not supported when ",sizeof(char),24U))_T82D=_tag_fat(" is not supported when ",sizeof(char),24U);_T82C.f1= _T82D;});_T14D= _T82C;}{struct Cyc_Warn_String_Warn_Warg_struct _T82C=_T14D;{struct Cyc_Warn_String_Warn_Warg_struct _T82D;_T82D.tag= 0;
({__typeof__(_tag_fat("dereferencing a zero-terminated pointer",sizeof(char),40U))_T82E=_tag_fat("dereferencing a zero-terminated pointer",sizeof(char),40U);_T82D.f1= _T82E;});_T14E= _T82D;}{struct Cyc_Warn_String_Warn_Warg_struct _T82D=_T14E;void*_T82E[4];_T82E[0]= & _T82A;_T82E[1]= & _T82B;_T82E[2]= & _T82C;_T82E[3]= & _T82D;_T14F= e;_T150= _T14F->loc;_T151= _tag_fat(_T82E,sizeof(void*),4);Cyc_Warn_impos_loc2(_T150,_T151);}}}}goto _TL228;_TL227: _TL228: _T152= nv;_T153= _T152->ctxt;_T154= e2;_T155= & ignore_int;_T156= & ignore_typ;_T157= (intptr_t)1;_T158= 
Cyc_Toc_is_tagged_union_project(_T153,_T154,_T155,_T156,_T157);if(!_T158)goto _TL229;_T159= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*one=Cyc_Absyn_signed_int_exp(1,_T159);
enum Cyc_Absyn_Primop op;_T15A= one;
_T15A->topt= Cyc_Absyn_sint_type;_T15B= incr;_T15C= (int)_T15B;switch(_T15C){case Cyc_Absyn_PreInc:
# 2311
 op= 0U;goto _LL8B;case Cyc_Absyn_PreDec:
# 2314
 op= 2U;goto _LL8B;default:{struct Cyc_Warn_String_Warn_Warg_struct _T82A;_T82A.tag= 0;
# 2317
({__typeof__(_tag_fat("in-place post",sizeof(char),14U))_T82B=_tag_fat("in-place post",sizeof(char),14U);_T82A.f1= _T82B;});_T15D= _T82A;}{struct Cyc_Warn_String_Warn_Warg_struct _T82A=_T15D;{struct Cyc_Warn_String_Warn_Warg_struct _T82B;_T82B.tag= 0;_T82B.f1= incr_str;_T15E= _T82B;}{struct Cyc_Warn_String_Warn_Warg_struct _T82B=_T15E;{struct Cyc_Warn_String_Warn_Warg_struct _T82C;_T82C.tag= 0;
({__typeof__(_tag_fat(" is not supported on @tagged union members",sizeof(char),43U))_T82D=_tag_fat(" is not supported on @tagged union members",sizeof(char),43U);_T82C.f1= _T82D;});_T15F= _T82C;}{struct Cyc_Warn_String_Warn_Warg_struct _T82C=_T15F;void*_T82D[3];_T82D[0]= & _T82A;_T82D[1]= & _T82B;_T82D[2]= & _T82C;_T160= e;_T161= _T160->loc;_T162= _tag_fat(_T82D,sizeof(void*),3);Cyc_Warn_impos_loc2(_T161,_T162);}}}}_LL8B: _T163= e;{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T82A=_cycalloc(sizeof(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct));_T82A->tag= 4;
# 2320
_T82A->f1= e2;{struct Cyc_Absyn_PrimopOpt*_T82B=_cycalloc(sizeof(struct Cyc_Absyn_PrimopOpt));_T82B->v= op;_T165= (struct Cyc_Absyn_PrimopOpt*)_T82B;}_T82A->f2= _T165;_T82A->f3= one;_T164= (struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T82A;}_T163->r= (void*)_T164;
Cyc_Toc_exp_to_c(nv,e);
return;}_TL229: _T166= nv;_T167= (intptr_t)1;
# 2324
Cyc_Toc_set_lhs(_T166,_T167);
Cyc_Toc_exp_to_c(nv,e2);_T168= nv;_T169= (intptr_t)0;
Cyc_Toc_set_lhs(_T168,_T169);{
# 2329
void*elt_typ=Cyc_Absyn_void_type;_T16A= old_typ;_T16B= & elt_typ;_T16C= 
Cyc_Tcutil_is_fat_pointer_type_elt(_T16A,_T16B);if(!_T16C)goto _TL22C;{
int change=1;_T16E= incr;_T16F= (int)_T16E;
if(_T16F==1)goto _TL230;else{goto _TL231;}_TL231: _T170= incr;_T171= (int)_T170;if(_T171==3)goto _TL230;else{goto _TL22E;}_TL230: _T16D= Cyc_Toc__fat_ptr_inplace_plus_post_e;goto _TL22F;_TL22E: _T16D= Cyc_Toc__fat_ptr_inplace_plus_e;_TL22F: {struct Cyc_Absyn_Exp*fn_e=_T16D;_T172= incr;_T173= (int)_T172;
# 2334
if(_T173==2)goto _TL234;else{goto _TL235;}_TL235: _T174= incr;_T175= (int)_T174;if(_T175==3)goto _TL234;else{goto _TL232;}
_TL234: change= - 1;goto _TL233;_TL232: _TL233: _T176= e;{struct Cyc_Absyn_Exp*_T82A[3];
({__typeof__(Cyc_Toc_push_address_exp(e2))_T82B=Cyc_Toc_push_address_exp(e2);_T82A[0]= _T82B;});_T178= nv;_T179= _T178->ctxt;_T17A= elt_typ;_T17B= Cyc_Toc_typ_to_c(_T179,_T17A);_T17C= (uintptr_t)0U;_T17D= Cyc_Absyn_sizeoftype_exp(_T17B,_T17C);_T17E= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T17D,_T17E))_T82B=Cyc_Absyn_set_type(_T17D,_T17E);_T82A[1]= _T82B;});_T17F= change;_T180= (uintptr_t)0U;_T181= 
Cyc_Absyn_signed_int_exp(_T17F,_T180);_T182= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_T181,_T182))_T82B=Cyc_Absyn_set_type(_T181,_T182);_T82A[2]= _T82B;});_T183= fn_e;_T184= _tag_fat(_T82A,sizeof(struct Cyc_Absyn_Exp*),3);_T177= Cyc_Toc_fncall_exp_r(_T183,_T184);}
# 2336
_T176->r= _T177;}}goto _TL22D;
# 2338
_TL22C: _T185= old_typ;_T186= & elt_typ;_T187= Cyc_Tcutil_is_zero_pointer_type_elt(_T185,_T186);if(!_T187)goto _TL236;
# 2344
did_inserted_checks= (intptr_t)1;_T188= incr;_T189= (int)_T188;
if(_T189==1)goto _TL238;_T18A= nv;_T18B= _T18A->ctxt;{
struct _tuple1*x=Cyc_Toc_temp_var(_T18B);_T18C= nv;_T18D= _T18C->ctxt;_T18E= old_typ;{
void*et=Cyc_Toc_typ_to_c(_T18D,_T18E);
void*t=Cyc_Absyn_cstar_type(et,Cyc_Toc_mt_tq);_T18F= x;_T190= (uintptr_t)0U;_T191= 
Cyc_Absyn_var_exp(_T18F,_T190);_T192= t;{struct Cyc_Absyn_Exp*xe=Cyc_Absyn_set_type(_T191,_T192);_T193= xe;_T194= (uintptr_t)0U;_T195= 
Cyc_Absyn_deref_exp(_T193,_T194);_T196= et;{struct Cyc_Absyn_Exp*deref_x=Cyc_Absyn_set_type(_T195,_T196);
struct Cyc_Absyn_Exp*xexp=Cyc_Toc_push_address_exp(e2);_T197= deref_x;_T198= (uintptr_t)0U;_T199= 
Cyc_Absyn_deref_exp(_T197,_T198);_T19A= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*test_left=Cyc_Absyn_set_type(_T199,_T19A);_T19B= test_left;_T19C= (uintptr_t)0U;_T19D= 
Cyc_Absyn_int_exp(2U,0,_T19C);_T19E= Cyc_Absyn_sint_type;_T19F= Cyc_Absyn_set_type(_T19D,_T19E);_T1A0= (uintptr_t)0U;{struct Cyc_Absyn_Exp*testexp=Cyc_Absyn_neq_exp(_T19B,_T19F,_T1A0);_T1A1= 
Cyc_Toc_do_null_check(e);if(!_T1A1)goto _TL23A;_T1A2= 
# 2356
Cyc_Toc_deep_copy(deref_x);_T1A3= (uintptr_t)0U;_T1A4= Cyc_Absyn_int_exp(2U,0,_T1A3);_T1A5= Cyc_Absyn_sint_type;_T1A6= Cyc_Absyn_set_type(_T1A4,_T1A5);_T1A7= (uintptr_t)0U;_T1A8= Cyc_Absyn_neq_exp(_T1A2,_T1A6,_T1A7);_T1A9= testexp;_T1AA= (uintptr_t)0U;
# 2355
testexp= 
Cyc_Absyn_and_exp(_T1A8,_T1A9,_T1AA);goto _TL23B;_TL23A: _TL23B: _T1AB= testexp;_T1AC= 
# 2359
Cyc_Toc_deep_copy(deref_x);_T1AD= (uintptr_t)0U;_T1AE= Cyc_Absyn_increment_exp(_T1AC,0U,_T1AD);_T1AF= (uintptr_t)0U;_T1B0= Cyc_Absyn_exp_stmt(_T1AE,_T1AF);_T1B1= Cyc_Toc__throw_arraybounds_e;_T1B2= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_T1B3= 
Cyc_Toc_fncall_exp_dl(_T1B1,_T1B2);_T1B4= nv;_T1B5= _T1B4->ctxt;_T1B6= Cyc_Toc_void_star_type(_T1B5);_T1B7= Cyc_Absyn_set_type(_T1B3,_T1B6);_T1B8= (uintptr_t)0U;_T1B9= Cyc_Absyn_exp_stmt(_T1B7,_T1B8);_T1BA= (uintptr_t)0U;{
# 2358
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_ifthenelse_stmt(_T1AB,_T1B0,_T1B9,_T1BA);_T1BB= s;_T1BC= 
# 2361
Cyc_Toc_deep_copy(deref_x);_T1BD= (uintptr_t)0U;_T1BE= Cyc_Absyn_exp_stmt(_T1BC,_T1BD);_T1BF= (uintptr_t)0U;s= Cyc_Absyn_seq_stmt(_T1BB,_T1BE,_T1BF);_T1C0= e;_T1C1= x;_T1C2= t;_T1C3= xexp;_T1C4= s;_T1C5= (uintptr_t)0U;_T1C6= 
Cyc_Absyn_declare_stmt(_T1C1,_T1C2,_T1C3,_T1C4,_T1C5);_T1C7= (uintptr_t)0U;_T1C8= Cyc_Absyn_stmt_exp(_T1C6,_T1C7);_T1C0->r= _T1C8->r;}}}}}}}goto _TL239;
# 2365
_TL238: _T1C9= Cyc_Toc_isCharStar(e2);if(!_T1C9)goto _TL23C;_T1CA= e;{struct Cyc_Absyn_Exp*_T82A[2];
({__typeof__(Cyc_Toc_push_address_exp(e2))_T82B=Cyc_Toc_push_address_exp(e2);_T82A[0]= _T82B;});_T1CC= (uintptr_t)0U;_T1CD= 
Cyc_Absyn_signed_int_exp(1,_T1CC);_T1CE= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_T1CD,_T1CE))_T82B=Cyc_Absyn_set_type(_T1CD,_T1CE);_T82A[1]= _T82B;});_T1CF= Cyc_Toc__zero_arr_inplace_plus_post_char_e;_T1D0= _tag_fat(_T82A,sizeof(struct Cyc_Absyn_Exp*),2);_T1CB= Cyc_Toc_fncall_exp_r(_T1CF,_T1D0);}
# 2366
_T1CA->r= _T1CB;goto _TL23D;
# 2369
_TL23C: _T1D1= e;_T1D2= nv;_T1D3= _T1D2->ctxt;_T1D4= e2_cyc_typ;_T1D5= 
Cyc_Toc_typ_to_c(_T1D3,_T1D4);{struct Cyc_Absyn_Exp*_T82A[3];_T1D7= nv;_T1D8= _T1D7->ctxt;_T1D9= e2_cyc_typ;_T1DA= 
# 2372
Cyc_Toc_typ_to_c(_T1D8,_T1D9);_T1DB= Cyc_Tcutil_pointer_elt_type(_T1DA);_T1DC= (uintptr_t)0U;_T1DD= Cyc_Absyn_sizeoftype_exp(_T1DB,_T1DC);_T1DE= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T1DD,_T1DE))_T82B=Cyc_Absyn_set_type(_T1DD,_T1DE);_T82A[0]= _T82B;});
({__typeof__(Cyc_Toc_push_address_exp(e2))_T82B=Cyc_Toc_push_address_exp(e2);_T82A[1]= _T82B;});_T1DF= (uintptr_t)0U;_T1E0= Cyc_Absyn_signed_int_exp(1,_T1DF);_T1E1= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_T1E0,_T1E1))_T82B=Cyc_Absyn_set_type(_T1E0,_T1E1);_T82A[2]= _T82B;});_T1E2= Cyc_Toc__zero_arr_inplace_plus_post_other_e;_T1E3= _tag_fat(_T82A,sizeof(struct Cyc_Absyn_Exp*),3);_T1D6= Cyc_Toc_fncall_exp_dl(_T1E2,_T1E3);}
# 2369
({__typeof__(Cyc_Toc_cast_it_r(_T1D5,_T1D6))_T82A=Cyc_Toc_cast_it_r(_T1D5,_T1D6);_T1D1->r= _T82A;});_TL23D: _TL239: goto _TL237;
# 2375
_TL236: if(elt_typ!=Cyc_Absyn_void_type)goto _TL23E;_T1E4= Cyc_Absyn_is_lvalue(e2);if(_T1E4)goto _TL23E;else{goto _TL240;}
_TL240: _T1E5= e2;_T1E6= & Cyc_Toc_incr_lvalue__fn;{enum Cyc_Absyn_Incrementor*_T82A=_cycalloc_atomic(sizeof(enum Cyc_Absyn_Incrementor));*_T82A= incr;_T1E7= (enum Cyc_Absyn_Incrementor*)_T82A;}_T1E8= (void*)_T1E7;Cyc_Toc_lvalue_assign(_T1E5,0,_T1E6,_T1E8);_T1E9= e;_T1EA= e2;
*_T1E9= *_T1EA;goto _TL23F;_TL23E: _TL23F: _TL237: _TL22D: goto _LL7;}}}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T824= _T82A->f2;_T823= _T82A->f3;}{struct Cyc_Absyn_Exp*e1=_T829;struct Cyc_Absyn_PrimopOpt*popt=_T824;struct Cyc_Absyn_Exp*e2=_T823;_T1EB= e1;_T1EC= _T1EB->topt;{
# 2398
void*e1_old_typ=_check_null(_T1EC);_T1ED= e2;_T1EE= _T1ED->topt;{
void*e2_old_typ=_check_null(_T1EE);
int f_tag=0;
void*tagged_member_struct_type=Cyc_Absyn_void_type;_T1EF= nv;_T1F0= _T1EF->ctxt;_T1F1= e1;_T1F2= & f_tag;_T1F3= & tagged_member_struct_type;_T1F4= (intptr_t)1;_T1F5= 
Cyc_Toc_is_tagged_union_project(_T1F0,_T1F1,_T1F2,_T1F3,_T1F4);if(!_T1F5)goto _TL241;_T1F6= nv;_T1F7= (intptr_t)1;
Cyc_Toc_set_lhs(_T1F6,_T1F7);
Cyc_Toc_exp_to_c(nv,e1);_T1F8= nv;_T1F9= (intptr_t)0;
Cyc_Toc_set_lhs(_T1F8,_T1F9);
Cyc_Toc_exp_to_c(nv,e2);_T1FA= e;_T1FB= nv;_T1FC= _T1FB->ctxt;_T1FD= e1;_T1FE= e1_old_typ;_T1FF= popt;_T200= e2;_T201= e2_old_typ;_T202= f_tag;_T203= tagged_member_struct_type;
({__typeof__(Cyc_Toc_tagged_union_assignop(_T1FC,_T1FD,_T1FE,_T1FF,_T200,_T201,_T202,_T203))_T82A=Cyc_Toc_tagged_union_assignop(_T1FC,_T1FD,_T1FE,_T1FF,_T200,_T201,_T202,_T203);_T1FA->r= _T82A;});goto _LL7;_TL241: {
# 2411
void*ptr_type=Cyc_Absyn_void_type;
void*elt_type=Cyc_Absyn_void_type;
intptr_t is_fat=(intptr_t)0;_T204= e1;_T205= & ptr_type;_T206= & is_fat;_T207= & elt_type;_T208= 
Cyc_Tcutil_is_zero_ptr_deref(_T204,_T205,_T206,_T207);if(!_T208)goto _TL243;
Cyc_Toc_zero_ptr_assign_to_c(nv,e,e1,popt,e2,ptr_type,is_fat,elt_type);
return;_TL243: {
# 2421
intptr_t e1_poly=Cyc_Toc_is_poly_project(e1);_T209= nv;_T20A= (intptr_t)1;
Cyc_Toc_set_lhs(_T209,_T20A);
Cyc_Toc_exp_to_c(nv,e1);_T20B= nv;_T20C= (intptr_t)0;
Cyc_Toc_set_lhs(_T20B,_T20C);
Cyc_Toc_exp_to_c(nv,e2);{
# 2427
intptr_t done=(intptr_t)0;
if(popt==0)goto _TL245;{
void*elt_typ=Cyc_Absyn_void_type;_T20D= old_typ;_T20E= & elt_typ;_T20F= 
Cyc_Tcutil_is_fat_pointer_type_elt(_T20D,_T20E);if(!_T20F)goto _TL247;{
struct Cyc_Absyn_Exp*change;_T210= popt;{
enum Cyc_Absyn_Primop _T82A=_T210->v;_T211= (int)_T82A;switch(_T211){case Cyc_Absyn_Plus:
# 2434
 change= e2;goto _LL92;case Cyc_Absyn_Minus: _T212= e2;_T213= (uintptr_t)0U;_T214= 
# 2437
Cyc_Absyn_prim1_exp(2U,_T212,_T213);_T215= Cyc_Absyn_sint_type;change= Cyc_Absyn_set_type(_T214,_T215);goto _LL92;default:{struct Cyc_Warn_String_Warn_Warg_struct _T82B;_T82B.tag= 0;
# 2440
({__typeof__(_tag_fat("bad t ? pointer arithmetic",sizeof(char),27U))_T82C=_tag_fat("bad t ? pointer arithmetic",sizeof(char),27U);_T82B.f1= _T82C;});_T216= _T82B;}{struct Cyc_Warn_String_Warn_Warg_struct _T82B=_T216;void*_T82C[1];_T82C[0]= & _T82B;_T217= _tag_fat(_T82C,sizeof(void*),1);Cyc_Toc_toc_impos(_T217);}}_LL92:;}
# 2442
done= (intptr_t)1;{
# 2444
struct Cyc_Absyn_Exp*fn_e=Cyc_Toc__fat_ptr_inplace_plus_e;_T218= e;{struct Cyc_Absyn_Exp*_T82A[3];
({__typeof__(Cyc_Toc_push_address_exp(e1))_T82B=Cyc_Toc_push_address_exp(e1);_T82A[0]= _T82B;});_T21A= nv;_T21B= _T21A->ctxt;_T21C= elt_typ;_T21D= Cyc_Toc_typ_to_c(_T21B,_T21C);_T21E= (uintptr_t)0U;_T21F= Cyc_Absyn_sizeoftype_exp(_T21D,_T21E);_T220= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T21F,_T220))_T82B=Cyc_Absyn_set_type(_T21F,_T220);_T82A[1]= _T82B;});
_T82A[2]= change;_T221= fn_e;_T222= _tag_fat(_T82A,sizeof(struct Cyc_Absyn_Exp*),3);_T219= Cyc_Toc_fncall_exp_r(_T221,_T222);}
# 2445
_T218->r= _T219;}}goto _TL248;
# 2447
_TL247: _T223= old_typ;_T224= & elt_typ;_T225= Cyc_Tcutil_is_zero_pointer_type_elt(_T223,_T224);if(!_T225)goto _TL24A;_T226= popt;{
# 2450
enum Cyc_Absyn_Primop _T82A=_T226->v;if(_T82A!=Cyc_Absyn_Plus)goto _TL24C;
# 2452
done= (intptr_t)1;_T227= 
Cyc_Toc_isCharStar(e1);if(!_T227)goto _TL24E;_T228= e;{struct Cyc_Absyn_Exp*_T82B[2];
_T82B[0]= e1;_T82B[1]= e2;_T22A= Cyc_Toc__zero_arr_inplace_plus_char_e;_T22B= _tag_fat(_T82B,sizeof(struct Cyc_Absyn_Exp*),2);_T229= Cyc_Toc_fncall_exp_r(_T22A,_T22B);}_T228->r= _T229;goto _TL24F;
# 2456
_TL24E: _T22C= e;_T22D= nv;_T22E= _T22D->ctxt;_T22F= e1_old_typ;_T230= 
Cyc_Toc_typ_to_c(_T22E,_T22F);{struct Cyc_Absyn_Exp*_T82B[3];_T232= nv;_T233= _T232->ctxt;_T234= e1_old_typ;_T235= 
# 2459
Cyc_Toc_typ_to_c(_T233,_T234);_T236= Cyc_Tcutil_pointer_elt_type(_T235);_T237= (uintptr_t)0U;_T238= Cyc_Absyn_sizeoftype_exp(_T236,_T237);_T239= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T238,_T239))_T82C=Cyc_Absyn_set_type(_T238,_T239);_T82B[0]= _T82C;});_T82B[1]= e1;
_T82B[2]= e2;_T23A= Cyc_Toc__zero_arr_inplace_plus_other_e;_T23B= _tag_fat(_T82B,sizeof(struct Cyc_Absyn_Exp*),3);_T231= Cyc_Toc_fncall_exp_dl(_T23A,_T23B);}
# 2456
({__typeof__(Cyc_Toc_cast_it_r(_T230,_T231))_T82B=Cyc_Toc_cast_it_r(_T230,_T231);_T22C->r= _T82B;});_TL24F: goto _LL99;_TL24C:{struct Cyc_Warn_String_Warn_Warg_struct _T82B;_T82B.tag= 0;
# 2463
({__typeof__(_tag_fat("bad zero-terminated pointer arithmetic",sizeof(char),39U))_T82C=_tag_fat("bad zero-terminated pointer arithmetic",sizeof(char),39U);_T82B.f1= _T82C;});_T23C= _T82B;}{struct Cyc_Warn_String_Warn_Warg_struct _T82B=_T23C;void*_T82C[1];_T82C[0]= & _T82B;_T23D= _tag_fat(_T82C,sizeof(void*),1);Cyc_Toc_toc_impos(_T23D);}_LL99:;}goto _TL24B;_TL24A: _TL24B: _TL248:;}goto _TL246;_TL245: _TL246: _T23E= done;
# 2466
if(_T23E)goto _TL250;else{goto _TL252;}
# 2468
_TL252: _T23F= e1_poly;if(!_T23F)goto _TL253;_T240= e2;_T241= nv;_T242= _T241->ctxt;_T243= 
Cyc_Toc_void_star_type(_T242);_T244= Cyc_Toc_deep_copy(e2);({__typeof__(Cyc_Toc_cast_it_r(_T243,_T244))_T82A=Cyc_Toc_cast_it_r(_T243,_T244);_T240->r= _T82A;});_T245= e2;_T246= nv;_T247= _T246->ctxt;
({__typeof__(Cyc_Toc_void_star_type(_T247))_T82A=Cyc_Toc_void_star_type(_T247);_T245->topt= _T82A;});goto _TL254;_TL253: _TL254: _T248= 
# 2476
Cyc_Absyn_is_lvalue(e1);if(_T248)goto _TL255;else{goto _TL257;}
_TL257: _T249= e1;_T24A= & Cyc_Toc_assignop_lvalue__fn;{struct _tuple38*_T82A=_cycalloc(sizeof(struct _tuple38));_T82A->f0= popt;_T82A->f1= e2;_T24B= (struct _tuple38*)_T82A;}_T24C= (void*)_T24B;Cyc_Toc_lvalue_assign(_T249,0,_T24A,_T24C);_T24D= e;_T24E= e1;
*_T24D= *_T24E;goto _TL256;_TL255: _TL256: goto _TL251;_TL250: _TL251: goto _LL7;}}}}}}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T824= _T82A->f2;_T823= _T82A->f3;}{struct Cyc_Absyn_Exp*e1=_T829;struct Cyc_Absyn_Exp*e2=_T824;struct Cyc_Absyn_Exp*e3=_T823;
# 2483
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_exp_to_c(nv,e2);
Cyc_Toc_exp_to_c(nv,e3);goto _LL7;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T824= _T82A->f2;}{struct Cyc_Absyn_Exp*e1=_T829;struct Cyc_Absyn_Exp*e2=_T824;_T829= e1;_T824= e2;goto _LL21;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T824= _T82A->f2;}_LL21: {struct Cyc_Absyn_Exp*e1=_T829;struct Cyc_Absyn_Exp*e2=_T824;_T829= e1;_T824= e2;goto _LL23;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T824= _T82A->f2;}_LL23: {struct Cyc_Absyn_Exp*e1=_T829;struct Cyc_Absyn_Exp*e2=_T824;
# 2492
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_exp_to_c(nv,e2);goto _LL7;}case 10: _T24F= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T814;_T250= _T24F->f3;if(_T250!=0)goto _TL258;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T824= _T82A->f2;}{struct Cyc_Absyn_Exp*e1=_T829;struct Cyc_List_List*es=_T824;_T251= e1;_T252= _T251->topt;{
# 2496
void*e1_typ=_check_null(_T252);
did_inserted_checks= (intptr_t)1;{
struct _tuple40*f=Cyc_Toc_named_function(e1);
if(f==0)goto _TL25A;_T253= nv;_T254= _T253->ctxt;_T255= e1;{
# 2501
void*inst=Cyc_Toc_uninstantiate(_T254,_T255);
struct _tuple40*_T82A=f;intptr_t _T82B;{struct _tuple40 _T82C=*_T82A;_T82B= _T82C.f2;}{intptr_t is_c=_T82B;_T256= nv;_T257= _T256->ctxt;_T258= e1;_T259= is_c;
Cyc_Toc_direct_callee_to_c(_T257,_T258,_T259);_T25A= nv;_T25B= es;_T25C= e1;_T25D= _T25C->topt;_T25E= 
_check_null(_T25D);Cyc_Toc_args_to_c(_T25A,_T25B,_T25E);
if(inst==0)goto _TL25C;_T25F= e;_T260= nv;_T261= _T260->ctxt;_T262= e1;_T263= es;_T264= inst;_T265= e;_T266= _T265->topt;_T267= 
_check_null(_T266);_T268= Cyc_Toc_call_uninstantiated(_T261,_T262,_T263,_T264,_T267);_T25F->r= _T268->r;goto _TL25D;_TL25C: _TL25D:;}}goto _TL25B;
# 2509
_TL25A: Cyc_Toc_exp_to_c(nv,e1);_T269= 
Cyc_Toc_do_null_check(e);if(!_T269)goto _TL25E;_T26A= e1;{struct Cyc_Absyn_Exp*_T82A[1];({__typeof__(
Cyc_Toc_deep_copy(e1))_T82B=Cyc_Toc_deep_copy(e1);_T82A[0]= _T82B;});_T26C= Cyc_Toc__check_null_e;_T26D= _tag_fat(_T82A,sizeof(struct Cyc_Absyn_Exp*),1);_T26B= Cyc_Toc_fncall_exp_dl(_T26C,_T26D);}_T26A->r= _T26B->r;goto _TL25F;_TL25E: _TL25F: _T26E= & Cyc_Toc_exp_to_c__fn;_T26F= nv;_T270= (void*)_T26F;_T271= es;
Cyc_List_iter_c(_T26E,_T270,_T271);_T272= e;_T273= nv;_T274= _T273->ctxt;_T275= e1;_T276= es;_T277= 
Cyc_Toc_fn_type_of(e1_typ);_T278= e;_T279= _T278->topt;_T27A= _check_null(_T279);_T27B= Cyc_Toc_call_fn_value(_T274,_T275,_T276,_T277,_T27A);_T272->r= _T27B->r;_TL25B: goto _LL7;}}}_TL258:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T824= _T82A->f2;_T27C= _T82A->f3;{struct Cyc_Absyn_VarargCallInfo _T82B=*_T27C;_T822= _T82B.num_varargs;_T821= _T82B.injectors;_T820= _T82B.vai;}}{struct Cyc_Absyn_Exp*e1=_T829;struct Cyc_List_List*es=_T824;int num_varargs=_T822;struct Cyc_List_List*injectors=_T821;struct Cyc_Absyn_VarargInfo*vai=_T820;
# 2526
struct _tuple40*f=Cyc_Toc_named_function(e1);
if(f==0)goto _TL260;_T27E= nv;_T27F= _T27E->ctxt;_T280= e1;_T27D= Cyc_Toc_uninstantiate(_T27F,_T280);goto _TL261;_TL260: _T27D= 0;_TL261: {void*inst=_T27D;struct _RegionHandle _T82A=_new_region(0U,"r");struct _RegionHandle*r=& _T82A;_push_region(r);_T281= nv;_T282= _T281->ctxt;{
# 2529
struct _tuple35 _T82B=Cyc_Toc_temp_var_and_exp(_T282);struct Cyc_Absyn_Exp*_T82C;struct _tuple1*_T82D;_T82D= _T82B.f0;_T82C= _T82B.f1;{struct _tuple1*argv=_T82D;struct Cyc_Absyn_Exp*argvexp=_T82C;_T283= num_varargs;_T284= (uintptr_t)0U;_T285= 
Cyc_Absyn_signed_int_exp(_T283,_T284);_T286= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*num_varargs_exp=Cyc_Absyn_set_type(_T285,_T286);_T287= nv;_T288= _T287->ctxt;_T289= vai;_T28A= _T289->type;{
void*inst_cva_type=Cyc_Toc_typ_to_c(_T288,_T28A);_T28B= nv;_T28C= _T28B->ctxt;_T28D= e1;{
void*cva_type=Cyc_Toc_c_vararg_type(_T28C,_T28D);_T28E= cva_type;_T28F= Cyc_Toc_mt_tq;_T290= num_varargs_exp;_T291= Cyc_Absyn_false_type;_T292= (uintptr_t)0U;{
void*arr_type=Cyc_Absyn_array_type(_T28E,_T28F,_T290,_T291,_T292);
# 2535
int num_args=Cyc_List_length(es);
int num_normargs=num_args - num_varargs;
# 2539
struct Cyc_List_List*new_args=0;{
int i=0;_TL265: if(i < num_normargs)goto _TL263;else{goto _TL264;}
_TL263: _T293= nv;_T294= _check_null(es);_T295= _T294->hd;_T296= (struct Cyc_Absyn_Exp*)_T295;Cyc_Toc_exp_to_c(_T293,_T296);{struct Cyc_List_List*_T82E=_cycalloc(sizeof(struct Cyc_List_List));_T298= es;_T299= _T298->hd;
_T82E->hd= (struct Cyc_Absyn_Exp*)_T299;_T82E->tl= new_args;_T297= (struct Cyc_List_List*)_T82E;}new_args= _T297;
# 2540
i= i + 1;_T29A= es;es= _T29A->tl;goto _TL265;_TL264:;}{struct Cyc_List_List*_T82E=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Exp*_T82F[3];
# 2547
if(num_varargs!=0)goto _TL266;_T29E= (uintptr_t)0U;_T29D= Cyc_Absyn_uint_exp(0U,_T29E);goto _TL267;_TL266: _T29D= argvexp;_TL267: _T29F= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T29D,_T29F))_T830=Cyc_Absyn_set_type(_T29D,_T29F);_T82F[0]= _T830;});_T2A0= cva_type;_T2A1= (uintptr_t)0U;_T2A2= 
Cyc_Absyn_sizeoftype_exp(_T2A0,_T2A1);_T2A3= Cyc_Absyn_uint_type;_T2A4= Cyc_Absyn_set_type(_T2A2,_T2A3);_T2A5= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T2A4,_T2A5))_T830=Cyc_Absyn_set_type(_T2A4,_T2A5);_T82F[1]= _T830;});_T82F[2]= num_varargs_exp;_T2A6= Cyc_Toc__tag_fat_e;_T2A7= _tag_fat(_T82F,sizeof(struct Cyc_Absyn_Exp*),3);_T29C= Cyc_Toc_fncall_exp_dl(_T2A6,_T2A7);}_T2A8= nv;_T2A9= _T2A8->ctxt;_T2AA= 
Cyc_Toc_fat_ptr_type(_T2A9);
# 2545
({__typeof__(Cyc_Absyn_set_type(_T29C,_T2AA))_T82F=Cyc_Absyn_set_type(_T29C,_T2AA);_T82E->hd= _T82F;});
# 2550
_T82E->tl= new_args;_T29B= (struct Cyc_List_List*)_T82E;}
# 2544
new_args= _T29B;
# 2551
new_args= Cyc_List_imp_rev(new_args);_T2AB= e1;_T2AC= _T2AB->topt;{
# 2553
void*e1_typ=_check_null(_T2AC);
did_inserted_checks= (intptr_t)1;{
struct Cyc_Absyn_Exp*call;
if(f==0)goto _TL268;{
struct _tuple40*_T82E=f;intptr_t _T82F;{struct _tuple40 _T830=*_T82E;_T82F= _T830.f2;}{intptr_t is_c=_T82F;_T2AD= nv;_T2AE= _T2AD->ctxt;_T2AF= e1;_T2B0= is_c;
Cyc_Toc_direct_callee_to_c(_T2AE,_T2AF,_T2B0);
if(inst==0)goto _TL26A;_T2B2= nv;_T2B3= _T2B2->ctxt;_T2B4= e1;_T2B5= new_args;_T2B6= inst;_T2B7= e;_T2B8= _T2B7->topt;_T2B9= 
_check_null(_T2B8);_T2B1= Cyc_Toc_call_uninstantiated(_T2B3,_T2B4,_T2B5,_T2B6,_T2B9);goto _TL26B;_TL26A: _T2BA= e1;_T2BB= new_args;_T2BC= (uintptr_t)0U;_T2BD= 
Cyc_Absyn_fncall_exp(_T2BA,_T2BB,_T2BC);_T2BE= e;_T2BF= _T2BE->topt;_T2C0= _check_null(_T2BF);_T2B1= Cyc_Absyn_set_type(_T2BD,_T2C0);_TL26B:
# 2559
 call= _T2B1;}}goto _TL269;
# 2563
_TL268: Cyc_Toc_exp_to_c(nv,e1);_T2C1= 
Cyc_Toc_do_null_check(e);if(!_T2C1)goto _TL26C;_T2C2= e1;{struct Cyc_Absyn_Exp*_T82E[1];({__typeof__(
Cyc_Toc_deep_copy(e1))_T82F=Cyc_Toc_deep_copy(e1);_T82E[0]= _T82F;});_T2C4= Cyc_Toc__check_null_e;_T2C5= _tag_fat(_T82E,sizeof(struct Cyc_Absyn_Exp*),1);_T2C3= Cyc_Toc_fncall_exp_dl(_T2C4,_T2C5);}_T2C2->r= _T2C3->r;goto _TL26D;_TL26C: _TL26D: _T2C6= nv;_T2C7= _T2C6->ctxt;_T2C8= e1;_T2C9= new_args;_T2CA= 
Cyc_Toc_fn_type_of(e1_typ);_T2CB= e;_T2CC= _T2CB->topt;_T2CD= _check_null(_T2CC);call= Cyc_Toc_call_fn_value(_T2C7,_T2C8,_T2C9,_T2CA,_T2CD);_TL269:
# 2568
 if(num_varargs!=0)goto _TL26E;_T2CE= e;_T2CF= call;
_T2CE->r= _T2CF->r;_npop_handler(0);goto _LL7;_TL26E: _T2D0= call;_T2D1= (uintptr_t)0U;{
# 2572
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_exp_stmt(_T2D0,_T2D1);_T2D2= vai;_T2D3= _T2D2->inject;
# 2575
if(!_T2D3)goto _TL270;{
struct Cyc_Absyn_Datatypedecl*tud;_T2D4= vai;_T2D5= _T2D4->type;_T2D6= 
Cyc_Tcutil_pointer_elt_type(_T2D5);{void*_T82E=Cyc_Absyn_compress(_T2D6);struct Cyc_Absyn_Datatypedecl*_T82F;_T2D7= (int*)_T82E;_T2D8= *_T2D7;if(_T2D8!=0)goto _TL272;_T2D9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82E;_T2DA= _T2D9->f1;_T2DB= (int*)_T2DA;_T2DC= *_T2DB;if(_T2DC!=22)goto _TL274;_T2DD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82E;_T2DE= _T2DD->f1;_T2DF= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T2DE;_T2E0= _T2DF->f1;_T2E1= _T2E0.KnownDatatype;_T2E2= _T2E1.tag;if(_T2E2!=2)goto _TL276;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T830=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82E;_T2E3= _T830->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T831=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T2E3;_T2E4= _T831->f1;_T2E5= _T2E4.KnownDatatype;_T2E6= _T2E5.val;{struct Cyc_Absyn_Datatypedecl*_T832=*_T2E6;_T82F= _T832;}}}{struct Cyc_Absyn_Datatypedecl*x=_T82F;
# 2579
tud= x;goto _LLA7;}_TL276: goto _LLAA;_TL274: goto _LLAA;_TL272: _LLAA:{struct Cyc_Warn_String_Warn_Warg_struct _T830;_T830.tag= 0;
# 2582
({__typeof__(_tag_fat("unknown datatype in vararg with inject",sizeof(char),39U))_T831=_tag_fat("unknown datatype in vararg with inject",sizeof(char),39U);_T830.f1= _T831;});_T2E7= _T830;}{struct Cyc_Warn_String_Warn_Warg_struct _T830=_T2E7;void*_T831[1];_T831[0]= & _T830;_T2E8= _tag_fat(_T831,sizeof(void*),1);Cyc_Toc_toc_impos(_T2E8);}_LLA7:;}_T2EA= num_varargs;{unsigned _T82E=(unsigned)_T2EA;_T2EC= r;_T2ED= _check_times(_T82E,sizeof(struct _tuple41));{struct _tuple41*_T82F=_region_malloc(_T2EC,0U,_T2ED);{unsigned _T830=_T82E;unsigned i;i= 0;_TL27B: if(i < _T830)goto _TL279;else{goto _TL27A;}_TL279: _T2EE= i;_T2EF= nv;_T2F0= _T2EF->ctxt;
# 2585
({__typeof__(Cyc_Toc_temp_var(_T2F0))_T831=Cyc_Toc_temp_var(_T2F0);_T82F[_T2EE].f0= _T831;});_T2F1= i;_T82F[_T2F1].f1= 0;i= i + 1;goto _TL27B;_TL27A:;}_T2EB= (struct _tuple41*)_T82F;}_T2E9= 
# 2584
_tag_fat(_T2EB,sizeof(struct _tuple41),_T82E);}{struct _fat_ptr vs=_T2E9;
# 2588
struct Cyc_List_List*is2=Cyc_List_rev(injectors);_T2F2= 
Cyc_List_length(es);{int i=_T2F2 - 1;{
struct Cyc_List_List*es2=es;_TL27F: if(es2!=0)goto _TL27D;else{goto _TL27E;}
_TL27D: _T2F3= es2;_T2F4= _T2F3->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T2F4;_T2F5= arg;_T2F6= _T2F5->topt;{
void*arg_type=_check_null(_T2F6);_T2F7= vs;_T2F8= i;_T2F9= _check_fat_subscript(_T2F7,sizeof(struct _tuple41),_T2F8);_T2FA= (struct _tuple41*)_T2F9;_T2FB= *_T2FA;{
struct _tuple1*var=_T2FB.f0;_T2FC= 
_check_null(is2);_T2FD= _T2FC->hd;{struct Cyc_Absyn_Datatypefield*_T82E=(struct Cyc_Absyn_Datatypefield*)_T2FD;struct Cyc_List_List*_T82F;struct _tuple1*_T830;{struct Cyc_Absyn_Datatypefield _T831=*_T82E;_T830= _T831.name;_T82F= _T831.typs;}{struct _tuple1*qv=_T830;struct Cyc_List_List*tqts=_T82F;_T2FE= nv;_T2FF= _T2FE->ctxt;_T300= qv;_T301= tud;_T302= _T301->name;{
struct _tuple1*tdn=Cyc_Toc_collapse_qvars(_T2FF,_T300,_T302);
struct Cyc_Absyn_AppType_Absyn_Type_struct*t;t= _cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T303= t;_T303->tag= 0;_T304= t;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T831=_cycalloc(sizeof(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct));_T831->tag= 24;({__typeof__(Cyc_Absyn_UnknownAggr(0U,tdn,0))_T832=Cyc_Absyn_UnknownAggr(0U,tdn,0);_T831->f1= _T832;});_T305= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T831;}_T304->f1= (void*)_T305;_T306= t;_T306->f2= 0;_T307= vs;_T308= _T307.curr;_T309= (struct _tuple41*)_T308;_T30A= i;_T30B= t;
# 2598
_T309[_T30A].f1= (void*)_T30B;}}}}}}_T30C= es2;
# 2590
es2= _T30C->tl;_T30D= is2;is2= _T30D->tl;i= i + -1;goto _TL27F;_TL27E:;}{
# 2603
struct Cyc_List_List*array_args=0;{
int i=num_varargs - 1;_TL283: if(i >= 0)goto _TL281;else{goto _TL282;}
_TL281: _T30E= vs;_T30F= _T30E.curr;_T310= (struct _tuple41*)_T30F;_T311= i;{struct _tuple41 _T82E=_T310[_T311];void*_T82F;struct _tuple1*_T830;_T830= _T82E.f0;_T82F= _T82E.f1;{struct _tuple1*v=_T830;void*t=_T82F;_T312= v;_T313= (uintptr_t)0U;_T314= 
Cyc_Absyn_var_exp(_T312,_T313);_T315= _check_null(t);{struct Cyc_Absyn_Exp*e1=Cyc_Absyn_set_type(_T314,_T315);_T316= e1;_T317= (uintptr_t)0U;_T318= 
Cyc_Absyn_address_exp(_T316,_T317);_T319= Cyc_Absyn_cstar_type(t,Cyc_Toc_mt_tq);{struct Cyc_Absyn_Exp*e2=Cyc_Absyn_set_type(_T318,_T319);{struct Cyc_List_List*_T831=_cycalloc(sizeof(struct Cyc_List_List));
_T831->hd= e2;_T831->tl= array_args;_T31A= (struct Cyc_List_List*)_T831;}array_args= _T31A;}}}}
# 2604
i= i + -1;goto _TL283;_TL282:;}_T31B= argv;_T31C= arr_type;_T31D= array_args;_T31E= (uintptr_t)0U;_T31F= 
# 2610
Cyc_Absyn_array_exp(_T31D,_T31E);_T320= arr_type;_T321= Cyc_Absyn_set_type(_T31F,_T320);_T322= s;_T323= (uintptr_t)0U;s= Cyc_Absyn_declare_stmt(_T31B,_T31C,_T321,_T322,_T323);
# 2612
es= Cyc_List_imp_rev(es);
injectors= Cyc_List_imp_rev(injectors);_T324= 
Cyc_List_length(es);{int i=_T324 - 1;
_TL287: if(es!=0)goto _TL285;else{goto _TL286;}
_TL285: _T325= es;_T326= _T325->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T326;_T327= arg;_T328= _T327->topt;{
void*arg_type=_check_null(_T328);_T329= vs;_T32A= i;_T32B= _check_fat_subscript(_T329,sizeof(struct _tuple41),_T32A);_T32C= (struct _tuple41*)_T32B;_T32D= *_T32C;{
struct _tuple1*var=_T32D.f0;_T32E= vs;_T32F= _T32E.curr;_T330= (struct _tuple41*)_T32F;_T331= i;_T332= _T330[_T331];_T333= _T332.f1;{
void*field_typ=_check_null(_T333);_T334= 
_check_null(injectors);_T335= _T334->hd;{struct Cyc_Absyn_Datatypefield*_T82E=(struct Cyc_Absyn_Datatypefield*)_T335;struct Cyc_List_List*_T82F;struct _tuple1*_T830;{struct Cyc_Absyn_Datatypefield _T831=*_T82E;_T830= _T831.name;_T82F= _T831.typs;}{struct _tuple1*qv=_T830;struct Cyc_List_List*tqts=_T82F;
Cyc_Toc_exp_to_c(nv,arg);_T336= 
Cyc_Toc_is_void_star_or_boxed_tvar(field_typ);if(!_T336)goto _TL288;
arg= Cyc_Toc_cast_it(field_typ,arg);goto _TL289;_TL288: _TL289: _T337= nv;_T338= _T337->ctxt;_T339= qv;_T33A= tud;_T33B= _T33A->name;{
# 2625
struct _tuple1*tdn=Cyc_Toc_collapse_qvars(_T338,_T339,_T33B);{void*_T831[2];_T33D= Cyc_Toc_tag_sp;_T33E= 
# 2627
Cyc_Toc_datatype_tag(tud,qv);_T33F= Cyc_Toc_make_field(_T33D,_T33E);_T831[0]= (void*)_T33F;_T340= Cyc_Absyn_fieldname(1);_T341= arg;_T342= Cyc_Toc_make_field(_T340,_T341);_T831[1]= (void*)_T342;_T343= _tag_fat(_T831,sizeof(void*),2);_T33C= Cyc_List_list(_T343);}{
# 2626
struct Cyc_List_List*dles=_T33C;_T344= var;_T345= 
# 2629
Cyc_Absyn_strctq(tdn);{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T831=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T831->tag= 28;
_T831->f1= tdn;_T831->f2= 0;_T831->f3= dles;_T831->f4= 0;_T346= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T831;}_T347= (void*)_T346;_T348= (uintptr_t)0U;_T349= Cyc_Absyn_new_exp(_T347,_T348);_T34A= field_typ;_T34B= Cyc_Absyn_set_type(_T349,_T34A);_T34C= s;_T34D= (uintptr_t)0U;
# 2628
s= Cyc_Absyn_declare_stmt(_T344,_T345,_T34B,_T34C,_T34D);}}}}}}}}_T34E= es;
# 2615
es= _T34E->tl;_T34F= injectors;injectors= _T34F->tl;i= i + -1;goto _TL287;_TL286:;}}}}}goto _TL271;
# 2635
_TL270:{struct Cyc_List_List*array_args=0;
_TL28D: if(es!=0)goto _TL28B;else{goto _TL28C;}
_TL28B: _T350= nv;_T351= es;_T352= _T351->hd;_T353= (struct Cyc_Absyn_Exp*)_T352;Cyc_Toc_exp_to_c(_T350,_T353);{struct Cyc_List_List*_T82E=_cycalloc(sizeof(struct Cyc_List_List));_T355= cva_type;_T356= inst_cva_type;_T357= es;_T358= _T357->hd;_T359= (struct Cyc_Absyn_Exp*)_T358;
({__typeof__(Cyc_Toc_erasure_cast(_T355,_T356,_T359))_T82F=Cyc_Toc_erasure_cast(_T355,_T356,_T359);_T82E->hd= _T82F;});_T82E->tl= array_args;_T354= (struct Cyc_List_List*)_T82E;}array_args= _T354;_T35A= es;
# 2636
es= _T35A->tl;goto _TL28D;_TL28C: _T35B= 
# 2640
Cyc_List_imp_rev(array_args);_T35C= (uintptr_t)0U;_T35D= Cyc_Absyn_array_exp(_T35B,_T35C);_T35E= arr_type;{struct Cyc_Absyn_Exp*init=Cyc_Absyn_set_type(_T35D,_T35E);_T35F= argv;_T360= arr_type;_T361= init;_T362= s;_T363= (uintptr_t)0U;
s= Cyc_Absyn_declare_stmt(_T35F,_T360,_T361,_T362,_T363);}}_TL271: _T364= e;
# 2643
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T82E=Cyc_Toc_stmt_exp_r(s);_T364->r= _T82E;});}}}}}}}}}_npop_handler(0);goto _LL7;_pop_region();}};case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T828= _T82A->f2;}{struct Cyc_Absyn_Exp*e1=_T829;intptr_t b=_T828;
# 2648
Cyc_Toc_exp_to_c(nv,e1);_T366= b;
if(!_T366)goto _TL28E;_T365= Cyc_Toc__rethrow_e;goto _TL28F;_TL28E: _T365= Cyc_Toc__throw_e;_TL28F: {struct Cyc_Absyn_Exp*fn_e=_T365;_T367= nv;_T368= _T367->ctxt;_T369= old_typ;{
void*ctype=Cyc_Toc_typ_to_c(_T368,_T369);_T36A= e;_T36B= ctype;{struct Cyc_Absyn_Exp*_T82A[1];_T82A[0]= e1;_T36D= fn_e;_T36E= _tag_fat(_T82A,sizeof(struct Cyc_Absyn_Exp*),1);_T36C= Cyc_Toc_fncall_exp_dl(_T36D,_T36E);}_T36F= ctype;_T370= 
Cyc_Absyn_set_type(_T36C,_T36F);_T371= (uintptr_t)0U;_T372= Cyc_Toc_array_to_ptr_cast(_T36B,_T370,_T371);_T36A->r= _T372->r;goto _LL7;}}}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;}{struct Cyc_Absyn_Exp*e1=_T829;
# 2654
Cyc_Toc_exp_to_c(nv,e1);_T373= e;_T374= e1;
*_T373= *_T374;goto _LL7;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T824= _T82A->f2;}{struct Cyc_Absyn_Exp*e1=_T829;struct Cyc_List_List*ts=_T824;
# 2658
Cyc_Toc_exp_to_c(nv,e1);_T375= nv;_T376= _T375->ctxt;_T377= old_typ;{
# 2667
void*tc=Cyc_Toc_typ_to_c(_T376,_T377);_T378= nv;_T379= _T378->ctxt;_T37A= e1;_T37B= _T37A->topt;_T37C= 
_check_null(_T37B);{void*tc1=Cyc_Toc_typ_to_c(_T379,_T37C);_T37D= 
Cyc_Tcutil_typecmp(tc,tc1);if(_T37D==0)goto _TL290;_T37E= nv;_T37F= _T37E->ctxt;{
# 2679
struct _tuple35 _T82A=Cyc_Toc_temp_var_and_exp(_T37F);struct Cyc_Absyn_Exp*_T82B;struct _tuple1*_T82C;_T82C= _T82A.f0;_T82B= _T82A.f1;{struct _tuple1*temp=_T82C;struct Cyc_Absyn_Exp*temp_exp=_T82B;_T380= e;_T381= temp;_T382= tc;_T383= tc;_T384= e1;_T385= (uintptr_t)0U;_T386= 
Cyc_Toc_array_to_ptr_cast(_T383,_T384,_T385);_T387= temp_exp;_T388= e;_T389= _T388->loc;_T38A= 
Cyc_Absyn_exp_stmt(_T387,_T389);_T38B= e;_T38C= _T38B->loc;_T38D= 
# 2680
Cyc_Absyn_declare_stmt(_T381,_T382,_T386,_T38A,_T38C);({__typeof__(Cyc_Toc_stmt_exp_r(_T38D))_T82D=Cyc_Toc_stmt_exp_r(_T38D);_T380->r= _T82D;});}}goto _TL291;_TL290: _TL291: goto _LL7;}}}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T814;_T38E= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T814;_T38F= & _T38E->f1;_T829= (void**)_T38F;_T824= _T82A->f2;_T828= _T82A->f3;_T81F= _T82A->f4;}{void**t=_T829;struct Cyc_Absyn_Exp*e1=_T824;intptr_t user_inserted=_T828;enum Cyc_Absyn_Coercion coercion=_T81F;_T390= e1;_T391= _T390->topt;{
# 2685
void*old_t2=_check_null(_T391);_T392= nv;_T393= _T392->ctxt;_T394= old_t2;{
void*old_t2_c=Cyc_Toc_typ_to_c(_T393,_T394);_T395= t;{
void*new_typ=*_T395;_T396= nv;_T397= _T396->ctxt;_T398= new_typ;{
void*new_typ_c=Cyc_Toc_typ_to_c(_T397,_T398);_T399= t;
*_T399= new_typ_c;
Cyc_Toc_exp_to_c(nv,e1);{struct _tuple42 _T82A;
# 2692
({__typeof__(Cyc_Absyn_compress(old_t2))_T82B=Cyc_Absyn_compress(old_t2);_T82A.f0= _T82B;});({__typeof__(Cyc_Absyn_compress(new_typ))_T82B=Cyc_Absyn_compress(new_typ);_T82A.f1= _T82B;});_T39A= _T82A;}{struct _tuple42 _T82A=_T39A;struct Cyc_Absyn_PtrInfo _T82B;struct Cyc_Absyn_PtrInfo _T82C;_T39B= _T82A.f0;_T39C= (int*)_T39B;_T39D= *_T39C;if(_T39D!=4)goto _TL292;_T39E= _T82A.f1;_T39F= (int*)_T39E;_T3A0= *_T39F;switch(_T3A0){case 4: _T3A1= _T82A.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T82D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3A1;_T82C= _T82D->f1;}_T3A2= _T82A.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T82D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3A2;_T82B= _T82D->f1;}{struct Cyc_Absyn_PtrInfo p1=_T82C;struct Cyc_Absyn_PtrInfo p2=_T82B;_T3A3= 
# 2694
Cyc_Absyn_bounds_one();_T3A4= p1;_T3A5= _T3A4.ptr_atts;_T3A6= _T3A5.bounds;_T3A7= (intptr_t)1;{struct Cyc_Absyn_Exp*b1=Cyc_Tcutil_get_bounds_exp_constrain(_T3A3,_T3A6,_T3A7);_T3A8= 
Cyc_Absyn_bounds_one();_T3A9= p2;_T3AA= _T3A9.ptr_atts;_T3AB= _T3AA.bounds;_T3AC= (intptr_t)1;{struct Cyc_Absyn_Exp*b2=Cyc_Tcutil_get_bounds_exp_constrain(_T3A8,_T3AB,_T3AC);_T3AD= (intptr_t)0;_T3AE= p1;_T3AF= _T3AE.ptr_atts;_T3B0= _T3AF.zero_term;{
intptr_t zt1=Cyc_Tcutil_force_type2bool(_T3AD,_T3B0);_T3B1= (intptr_t)0;_T3B2= p2;_T3B3= _T3B2.ptr_atts;_T3B4= _T3B3.zero_term;{
intptr_t zt2=Cyc_Tcutil_force_type2bool(_T3B1,_T3B4);{struct _tuple43 _T82D;
_T82D.f0= b1;_T82D.f1= b2;_T3B5= _T82D;}{struct _tuple43 _T82D=_T3B5;_T3B6= _T82D.f0;if(_T3B6==0)goto _TL295;_T3B7= _T82D.f1;if(_T3B7==0)goto _TL297;
# 2702
did_inserted_checks= (intptr_t)1;_T3B8= 
Cyc_Toc_do_null_check(e);if(!_T3B8)goto _TL299;_T3B9= e;{struct Cyc_Absyn_Exp*_T82E[1];_T82E[0]= e1;_T3BB= Cyc_Toc__check_null_e;_T3BC= _tag_fat(_T82E,sizeof(struct Cyc_Absyn_Exp*),1);_T3BA= Cyc_Toc_fncall_exp_dl(_T3BB,_T3BC);}
_T3B9->r= _T3BA->r;goto _TL29A;
_TL299: _T3BD= Cyc_Unify_unify(old_t2_c,new_typ_c);if(!_T3BD)goto _TL29B;_T3BE= e;_T3BF= e1;
*_T3BE= *_T3BF;goto _TL29C;_TL29B: _TL29C: _TL29A: goto _LLBF;_TL297:{
# 2713
struct Cyc_Absyn_Exp*e2=_check_null(b1);
struct _tuple13 _T82E=Cyc_Evexp_eval_const_uint_exp(e2);intptr_t _T82F;unsigned _T830;_T830= _T82E.f0;_T82F= _T82E.f1;{unsigned i=_T830;intptr_t valid=_T82F;_T3C0= 
Cyc_Toc_is_toplevel(nv);if(!_T3C0)goto _TL29D;_T3C1= zt1;
# 2719
if(!_T3C1)goto _TL29F;_T3C2= p2;_T3C3= _T3C2.elt_tq;_T3C4= _T3C3.real_const;if(_T3C4)goto _TL29F;else{goto _TL2A1;}_TL2A1: _T3C5= zt2;if(_T3C5)goto _TL29F;else{goto _TL2A2;}
_TL2A2: _T3C6= e2;_T3C7= (uintptr_t)0U;_T3C8= Cyc_Absyn_uint_exp(1U,_T3C7);_T3C9= Cyc_Absyn_uint_type;_T3CA= Cyc_Absyn_set_type(_T3C8,_T3C9);_T3CB= (uintptr_t)0U;_T3CC= Cyc_Absyn_prim2_exp(2U,_T3C6,_T3CA,_T3CB);_T3CD= e2;_T3CE= _T3CD->topt;_T3CF= 
_check_null(_T3CE);
# 2720
e2= Cyc_Absyn_set_type(_T3CC,_T3CF);goto _TL2A0;_TL29F: _TL2A0: _T3D0= e;_T3D1= nv;_T3D2= _T3D1->ctxt;_T3D3= old_t2;_T3D4= e2;_T3D5= e1;_T3D6= 
# 2722
Cyc_Toc_make_toplevel_dyn_arr(_T3D2,_T3D3,_T3D4,_T3D5);_T3D0->r= _T3D6->r;goto _TL29E;
_TL29D: _T3D7= zt1;if(!_T3D7)goto _TL2A3;_T3D8= nv;_T3D9= _T3D8->ctxt;{
# 2729
struct _tuple35 _T831=Cyc_Toc_temp_var_and_exp(_T3D9);struct Cyc_Absyn_Exp*_T832;struct _tuple1*_T833;_T833= _T831.f0;_T832= _T831.f1;{struct _tuple1*x=_T833;struct Cyc_Absyn_Exp*x_exp=_T832;_T3DA= x_exp;_T3DB= nv;_T3DC= _T3DB->ctxt;_T3DD= old_t2;_T3DE= 
Cyc_Toc_typ_to_c(_T3DC,_T3DD);Cyc_Absyn_set_type(_T3DA,_T3DE);{
struct Cyc_Absyn_Exp*arg3;_T3DF= e1;{
# 2734
void*_T834=_T3DF->r;struct Cyc_Absyn_Vardecl*_T835;_T3E0= (int*)_T834;_T3E1= *_T3E0;switch(_T3E1){case 0: _T3E2= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T834;_T3E3= _T3E2->f1;_T3E4= _T3E3.Wstring_c;_T3E5= _T3E4.tag;switch(_T3E5){case 10:
# 2736
 arg3= e2;goto _LLCE;case 11:
# 2739
 arg3= e2;goto _LLCE;default: goto _LLD7;};case 1: _T3E6= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T834;_T3E7= _T3E6->f1;_T3E8= (int*)_T3E7;_T3E9= *_T3E8;switch(_T3E9){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T836=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T834;_T3EA= _T836->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T837=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T3EA;_T835= _T837->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T835;_T835= vd;goto _LLD6;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T836=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T834;_T3EB= _T836->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T837=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T3EB;_T835= _T837->f1;}}_LLD6: {struct Cyc_Absyn_Vardecl*vd=_T835;_T3EC= vd;_T3ED= _T3EC->type;_T3EE= 
# 2744
Cyc_Tcutil_is_array_type(_T3ED);if(_T3EE)goto _TL2A8;else{goto _TL2AA;}
_TL2AA: goto _LLD8;_TL2A8:
 arg3= e2;goto _LLCE;}default: goto _LLD7;};default: _LLD7: _LLD8: _T3EF= nv;_T3F0= _T3EF->ctxt;_T3F1= 
# 2751
Cyc_Toc_void_star_type(_T3F0);_T3F2= x_exp;x_exp= Cyc_Toc_cast_it(_T3F1,_T3F2);_T3F3= valid;
if(!_T3F3)goto _TL2AB;if(i==1U)goto _TL2AB;
arg3= e2;goto _TL2AC;
_TL2AB: _T3F4= Cyc_Toc_isCharStar(e1);if(!_T3F4)goto _TL2AD;{struct Cyc_Absyn_Exp*_T836[2];
_T836[0]= x_exp;_T836[1]= e2;_T3F6= Cyc_Toc__get_zero_arr_size_char_e;_T3F7= _tag_fat(_T836,sizeof(struct Cyc_Absyn_Exp*),2);_T3F5= Cyc_Toc_fncall_exp_dl(_T3F6,_T3F7);}arg3= _T3F5;goto _TL2AE;
# 2757
_TL2AD:{struct Cyc_Absyn_Exp*_T836[3];_T3F9= nv;_T3FA= _T3F9->ctxt;_T3FB= old_t2;_T3FC= 
# 2759
Cyc_Toc_typ_to_c(_T3FA,_T3FB);_T3FD= Cyc_Tcutil_pointer_elt_type(_T3FC);_T3FE= (uintptr_t)0U;_T3FF= Cyc_Absyn_sizeoftype_exp(_T3FD,_T3FE);_T400= Cyc_Absyn_uint_type;_T401= Cyc_Absyn_set_type(_T3FF,_T400);_T402= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T401,_T402))_T837=Cyc_Absyn_set_type(_T401,_T402);_T836[0]= _T837;});
# 2761
_T836[1]= x_exp;_T836[2]= e2;_T403= Cyc_Toc__get_zero_arr_size_other_e;_T404= _tag_fat(_T836,sizeof(struct Cyc_Absyn_Exp*),3);_T3F8= Cyc_Toc_fncall_exp_dl(_T403,_T404);}
# 2757
arg3= _T3F8;_TL2AE: _TL2AC: _T405= arg3;
# 2762
_T405->topt= Cyc_Absyn_uint_type;goto _LLCE;}_LLCE:;}_T406= arg3!=e2;{
# 2767
intptr_t use_temp=(intptr_t)_T406;_T407= zt2;
if(_T407)goto _TL2AF;else{goto _TL2B1;}_TL2B1: _T408= p2;_T409= _T408.elt_tq;_T40A= _T409.real_const;if(_T40A)goto _TL2AF;else{goto _TL2B2;}
_TL2B2: _T40B= arg3;_T40C= (uintptr_t)0U;_T40D= Cyc_Absyn_uint_exp(1U,_T40C);_T40E= Cyc_Absyn_uint_type;_T40F= Cyc_Absyn_set_type(_T40D,_T40E);_T410= (uintptr_t)0U;_T411= Cyc_Absyn_prim2_exp(2U,_T40B,_T40F,_T410);_T412= arg3;_T413= _T412->topt;_T414= 
_check_null(_T413);
# 2769
arg3= Cyc_Absyn_set_type(_T411,_T414);goto _TL2B0;_TL2AF: _TL2B0: _T415= nv;_T416= _T415->ctxt;_T417= p1;_T418= _T417.elt_type;_T419= 
# 2771
Cyc_Toc_typ_to_c(_T416,_T418);_T41A= (uintptr_t)0U;_T41B= Cyc_Absyn_sizeoftype_exp(_T419,_T41A);_T41C= Cyc_Absyn_uint_type;_T41D= Cyc_Absyn_set_type(_T41B,_T41C);_T41E= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*arg2=Cyc_Absyn_set_type(_T41D,_T41E);_T41F= use_temp;
if(!_T41F)goto _TL2B3;{struct Cyc_Absyn_Exp*_T834[3];
_T834[0]= x_exp;_T834[1]= arg2;_T834[2]= arg3;_T421= Cyc_Toc__tag_fat_e;_T422= _tag_fat(_T834,sizeof(struct Cyc_Absyn_Exp*),3);_T420= Cyc_Toc_fncall_exp_dl(_T421,_T422);}{struct Cyc_Absyn_Exp*tg_exp=_T420;_T423= tg_exp;_T424= nv;_T425= _T424->ctxt;
({__typeof__(Cyc_Toc_fat_ptr_type(_T425))_T834=Cyc_Toc_fat_ptr_type(_T425);_T423->topt= _T834;});_T426= tg_exp;_T427= (uintptr_t)0U;{
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_exp_stmt(_T426,_T427);_T428= x;_T429= nv;_T42A= _T429->ctxt;_T42B= old_t2;_T42C= 
Cyc_Toc_typ_to_c(_T42A,_T42B);_T42D= e1;_T42E= s;_T42F= (uintptr_t)0U;s= Cyc_Absyn_declare_stmt(_T428,_T42C,_T42D,_T42E,_T42F);_T430= e;
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T834=Cyc_Toc_stmt_exp_r(s);_T430->r= _T834;});}}goto _TL2B4;
# 2779
_TL2B3: _T431= e;{struct Cyc_Absyn_Exp*_T834[3];_T834[0]= e1;_T834[1]= arg2;_T834[2]= arg3;_T433= Cyc_Toc__tag_fat_e;_T434= _tag_fat(_T834,sizeof(struct Cyc_Absyn_Exp*),3);_T432= Cyc_Toc_fncall_exp_r(_T433,_T434);}_T431->r= _T432;_TL2B4:;}}}}}goto _TL2A4;
# 2782
_TL2A3: _T435= e;{struct Cyc_Absyn_Exp*_T831[3];_T831[0]= e1;_T437= nv;_T438= _T437->ctxt;_T439= p1;_T43A= _T439.elt_type;_T43B= 
Cyc_Toc_typ_to_c(_T438,_T43A);_T43C= (uintptr_t)0U;_T43D= Cyc_Absyn_sizeoftype_exp(_T43B,_T43C);_T43E= Cyc_Absyn_uint_type;_T43F= Cyc_Absyn_set_type(_T43D,_T43E);_T440= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T43F,_T440))_T832=Cyc_Absyn_set_type(_T43F,_T440);_T831[1]= _T832;});
_T831[2]= e2;_T441= Cyc_Toc__tag_fat_e;_T442= _tag_fat(_T831,sizeof(struct Cyc_Absyn_Exp*),3);_T436= Cyc_Toc_fncall_exp_r(_T441,_T442);}
# 2782
_T435->r= _T436;_TL2A4: _TL29E: goto _LLBF;}}_TL295: _T443= _T82D.f1;if(_T443==0)goto _TL2B5;{
# 2796
struct Cyc_Absyn_Exp*new_e2=_check_null(b2);_T444= zt1;
if(!_T444)goto _TL2B7;_T445= zt2;if(_T445)goto _TL2B7;else{goto _TL2B9;}
_TL2B9: _T446= b2;_T447= (uintptr_t)0U;_T448= Cyc_Absyn_uint_exp(1U,_T447);_T449= Cyc_Absyn_uint_type;_T44A= Cyc_Absyn_set_type(_T448,_T449);_T44B= (uintptr_t)0U;_T44C= Cyc_Absyn_add_exp(_T446,_T44A,_T44B);_T44D= Cyc_Absyn_uint_type;new_e2= Cyc_Absyn_set_type(_T44C,_T44D);goto _TL2B8;_TL2B7: _TL2B8: {
struct Cyc_Absyn_Exp*ptr_exp=e1;_T44E= p1;_T44F= _T44E.ptr_atts;_T450= _T44F.aqual;_T451= (intptr_t)0;_T452= 
# 2806
Cyc_Tcutil_is_noalias_qual(_T450,_T451);if(!_T452)goto _TL2BA;_T453= p1;_T454= _T453.ptr_atts;_T455= _T454.aqual;_T456= (intptr_t)1;_T457= 
# 2808
Cyc_Tcutil_is_noalias_qual(_T455,_T456);
# 2806
if(_T457)goto _TL2BA;else{goto _TL2BC;}
# 2810
_TL2BC:{struct Cyc_Absyn_Exp*_T82E[1];_T82E[0]= ptr_exp;_T459= Cyc_Toc__check_fat_at_base_e;_T45A= _tag_fat(_T82E,sizeof(struct Cyc_Absyn_Exp*),1);_T458= Cyc_Toc_fncall_exp_dl(_T459,_T45A);}_T45B= nv;_T45C= _T45B->ctxt;_T45D= Cyc_Toc_fat_ptr_type(_T45C);ptr_exp= Cyc_Absyn_set_type(_T458,_T45D);goto _TL2BB;_TL2BA: _TL2BB: _T45E= e;{
# 2812
void*_T82E=_T45E->annot;_T45F= (char**)_T82E;_T460= *_T45F;_T461= Cyc_InsertChecks_FatBound;if(_T460!=_T461)goto _TL2BD;goto _LLDD;_TL2BD: _T462= (char**)_T82E;_T463= *_T462;_T464= Cyc_InsertChecks_NullAndFatBound;if(_T463!=_T464)goto _TL2BF;_LLDD:{struct Cyc_Absyn_Exp*_T82F[3];
# 2820
_T82F[0]= ptr_exp;_T466= nv;_T467= _T466->ctxt;_T468= p1;_T469= _T468.elt_type;_T46A= 
Cyc_Toc_typ_to_c(_T467,_T469);_T46B= (uintptr_t)0U;_T46C= Cyc_Absyn_sizeoftype_exp(_T46A,_T46B);_T46D= Cyc_Absyn_uint_type;_T46E= Cyc_Absyn_set_type(_T46C,_T46D);_T46F= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T46E,_T46F))_T830=Cyc_Absyn_set_type(_T46E,_T46F);_T82F[1]= _T830;});
_T82F[2]= new_e2;_T470= Cyc_Toc__untag_fat_ptr_check_bound_e;_T471= _tag_fat(_T82F,sizeof(struct Cyc_Absyn_Exp*),3);_T465= Cyc_Toc_fncall_exp_dl(_T470,_T471);}_T472= 
Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);
# 2819
ptr_exp= Cyc_Absyn_set_type(_T465,_T472);goto _LLD9;_TL2BF:{struct Cyc_Absyn_Exp*_T82F[3];
# 2827
_T82F[0]= ptr_exp;_T474= nv;_T475= _T474->ctxt;_T476= p1;_T477= _T476.elt_type;_T478= 
Cyc_Toc_typ_to_c(_T475,_T477);_T479= (uintptr_t)0U;_T47A= Cyc_Absyn_sizeoftype_exp(_T478,_T479);_T47B= Cyc_Absyn_uint_type;_T47C= Cyc_Absyn_set_type(_T47A,_T47B);_T47D= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T47C,_T47D))_T830=Cyc_Absyn_set_type(_T47C,_T47D);_T82F[1]= _T830;});
_T82F[2]= new_e2;_T47E= Cyc_Toc__untag_fat_ptr_e;_T47F= _tag_fat(_T82F,sizeof(struct Cyc_Absyn_Exp*),3);_T473= Cyc_Toc_fncall_exp_dl(_T47E,_T47F);}_T480= 
Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);
# 2826
ptr_exp= Cyc_Absyn_set_type(_T473,_T480);goto _LLD9;_LLD9:;}
# 2833
did_inserted_checks= (intptr_t)1;_T481= 
Cyc_Toc_do_null_check(e);if(!_T481)goto _TL2C1;_T482= ptr_exp;{struct Cyc_Absyn_Exp*_T82E[1];({__typeof__(
Cyc_Toc_deep_copy(ptr_exp))_T82F=Cyc_Toc_deep_copy(ptr_exp);_T82E[0]= _T82F;});_T484= Cyc_Toc__check_null_e;_T485= _tag_fat(_T82E,sizeof(struct Cyc_Absyn_Exp*),1);_T483= Cyc_Toc_fncall_exp_r(_T484,_T485);}_T482->r= _T483;goto _TL2C2;_TL2C1: _TL2C2: _T486= e;_T487= t;_T488= *_T487;_T489= ptr_exp;
({__typeof__(Cyc_Toc_cast_it_r(_T488,_T489))_T82E=Cyc_Toc_cast_it_r(_T488,_T489);_T486->r= _T82E;});goto _LLBF;}}_TL2B5: _T48A= zt1;
# 2841
if(!_T48A)goto _TL2C3;_T48B= zt2;if(_T48B)goto _TL2C3;else{goto _TL2C5;}_TL2C5: _T48C= p2;_T48D= _T48C.elt_tq;_T48E= _T48D.real_const;if(_T48E)goto _TL2C3;else{goto _TL2C6;}
_TL2C6: _T48F= Cyc_Toc_is_toplevel(nv);if(!_T48F)goto _TL2C7;_T490= 
# 2845
_tag_fat("can't coerce a ZEROTERM to a non-const NOZEROTERM pointer at toplevel",sizeof(char),70U);Cyc_Toc_unimp(_T490);goto _TL2C8;_TL2C7: _TL2C8: _T491= e;{struct Cyc_Absyn_Exp*_T82E[3];
_T82E[0]= e1;_T493= nv;_T494= _T493->ctxt;_T495= p1;_T496= _T495.elt_type;_T497= 
Cyc_Toc_typ_to_c(_T494,_T496);_T498= (uintptr_t)0U;_T499= Cyc_Absyn_sizeoftype_exp(_T497,_T498);_T49A= Cyc_Absyn_uint_type;_T49B= Cyc_Absyn_set_type(_T499,_T49A);_T49C= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T49B,_T49C))_T82F=Cyc_Absyn_set_type(_T49B,_T49C);_T82E[1]= _T82F;});_T49D= (uintptr_t)0U;_T49E= 
Cyc_Absyn_uint_exp(1U,_T49D);_T49F= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T49E,_T49F))_T82F=Cyc_Absyn_set_type(_T49E,_T49F);_T82E[2]= _T82F;});_T4A0= Cyc_Toc__fat_ptr_decrease_size_e;_T4A1= _tag_fat(_T82E,sizeof(struct Cyc_Absyn_Exp*),3);_T492= Cyc_Toc_fncall_exp_r(_T4A0,_T4A1);}
# 2846
_T491->r= _T492;goto _TL2C4;_TL2C3: _TL2C4: goto _LLBF;_LLBF:;}goto _LLB8;}}}}}case 0: _T4A2= _T82A.f1;_T4A3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4A2;_T4A4= _T4A3->f1;_T4A5= (int*)_T4A4;_T4A6= *_T4A5;if(_T4A6!=1)goto _TL2C9;_T4A7= _T82A.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T82D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4A7;_T82C= _T82D->f1;}{struct Cyc_Absyn_PtrInfo p1=_T82C;_T4A8= 
# 2854
Cyc_Absyn_bounds_one();_T4A9= p1;_T4AA= _T4A9.ptr_atts;_T4AB= _T4AA.bounds;_T4AC= (intptr_t)1;{struct Cyc_Absyn_Exp*_T82D=Cyc_Tcutil_get_bounds_exp_constrain(_T4A8,_T4AB,_T4AC);if(_T82D!=0)goto _TL2CB;_T4AD= e1;_T4AE= 
# 2856
Cyc_Toc_deep_copy(e1);_T4AF= Cyc_Toc_curr_sp;({__typeof__(Cyc_Toc_aggrmember_exp_r(_T4AE,_T4AF))_T82E=Cyc_Toc_aggrmember_exp_r(_T4AE,_T4AF);_T4AD->r= _T82E;});_T4B0= e1;
({__typeof__(Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq))_T82E=Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_T4B0->topt= _T82E;});goto _LLE0;_TL2CB: goto _LLE0;_LLE0:;}goto _LLB8;}_TL2C9: goto _LLBD;default: goto _LLBD;}goto _TL293;_TL292: _LLBD: _T4B1= 
# 2864
Cyc_Unify_unify(old_t2_c,new_typ_c);if(!_T4B1)goto _TL2CD;_T4B2= e;_T4B3= e1;
*_T4B2= *_T4B3;goto _TL2CE;_TL2CD: _TL2CE: goto _LLB8;_TL293: _LLB8:;}goto _LL7;}}}}}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;}{struct Cyc_Absyn_Exp*e1=_T829;
# 2872
struct _tuple40*f=Cyc_Toc_named_function(e1);
if(f==0)goto _TL2CF;_T4B4= e;_T4B5= nv;_T4B6= _T4B5->ctxt;_T4B7= f;_T4B8= e1;_T4B9= _T4B8->topt;_T4BA= 
_check_null(_T4B9);_T4BB= Cyc_Toc_fn_type_of(_T4BA);_T4BC= Cyc_Toc_fn_value(_T4B6,_T4B7,_T4BB);_T4B4->r= _T4BC->r;goto _LL7;_TL2CF: _T4BD= nv;_T4BE= (intptr_t)1;
# 2877
Cyc_Toc_set_lhs(_T4BD,_T4BE);
Cyc_Toc_exp_to_c(nv,e1);_T4BF= nv;_T4C0= (intptr_t)0;
Cyc_Toc_set_lhs(_T4BF,_T4C0);_T4C1= 
Cyc_Absyn_is_lvalue(e1);if(_T4C1)goto _TL2D1;else{goto _TL2D3;}
_TL2D3: _T4C2= e1;_T4C3= & Cyc_Toc_address_lvalue__fn;_T4C4= (intptr_t)1;_T4C5= (long)_T4C4;_T4C6= (void*)_T4C5;Cyc_Toc_lvalue_assign(_T4C2,0,_T4C3,_T4C6);_T4C7= e;_T4C8= nv;_T4C9= _T4C8->ctxt;_T4CA= old_typ;_T4CB= 
# 2883
Cyc_Toc_typ_to_c(_T4C9,_T4CA);_T4CC= e1;({__typeof__(Cyc_Toc_cast_it_r(_T4CB,_T4CC))_T82A=Cyc_Toc_cast_it_r(_T4CB,_T4CC);_T4C7->r= _T82A;});goto _TL2D2;
_TL2D1: _T4CD= & Cyc_Kinds_ak;_T4CE= (struct Cyc_Absyn_Kind*)_T4CD;_T4CF= e1;_T4D0= _T4CF->topt;_T4D1= _check_null(_T4D0);_T4D2= Cyc_Tcutil_type_kind(_T4D1);_T4D3= Cyc_Kinds_kind_leq(_T4CE,_T4D2);if(!_T4D3)goto _TL2D4;_T4D4= e;_T4D5= nv;_T4D6= _T4D5->ctxt;_T4D7= old_typ;_T4D8= 
# 2887
Cyc_Toc_typ_to_c(_T4D6,_T4D7);_T4D9= e1;_T4DA= (uintptr_t)0U;_T4DB= 
Cyc_Absyn_address_exp(_T4D9,_T4DA);_T4DC= e1;_T4DD= _T4DC->topt;_T4DE= _check_null(_T4DD);_T4DF= Cyc_Toc_mt_tq;_T4E0= Cyc_Absyn_cstar_type(_T4DE,_T4DF);_T4E1= Cyc_Absyn_set_type(_T4DB,_T4E0);
# 2887
({__typeof__(Cyc_Toc_cast_it_r(_T4D8,_T4E1))_T82A=Cyc_Toc_cast_it_r(_T4D8,_T4E1);_T4D4->r= _T82A;});goto _TL2D5;_TL2D4: _TL2D5: _TL2D2: goto _LL7;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T824= _T82A->f2;_T823= _T82A->f3;}{struct Cyc_Absyn_Exp*rgnopt=_T829;struct Cyc_Absyn_Exp*e1=_T824;struct Cyc_Absyn_Exp*qual=_T823;
# 2896
Cyc_Toc_exp_to_c(nv,e1);_T4E2= nv;_T4E3= _T4E2->ctxt;_T4E4= e1;_T4E5= _T4E4->topt;_T4E6= 
# 2898
_check_null(_T4E5);{void*elt_typ=Cyc_Toc_typ_to_c(_T4E3,_T4E6);{
void*_T82A=Cyc_Absyn_compress(elt_typ);void*_T82B;_T4E7= (int*)_T82A;_T4E8= *_T4E7;if(_T4E8!=5)goto _TL2D6;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T82C=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T82A;_T4E9= _T82C->f1;_T82B= _T4E9.elt_type;}{void*t2=_T82B;_T4EA= nv;_T4EB= _T4EA->ctxt;_T4EC= t2;
# 2901
elt_typ= Cyc_Toc_typ_to_c(_T4EB,_T4EC);goto _LLE5;}_TL2D6: goto _LLE5;_LLE5:;}{
# 2906
struct Cyc_Absyn_Exp*array_len=Cyc_Toc_array_length_exp(e1);
struct _tuple1*lenvar=0;
struct Cyc_Absyn_Exp*lenexp=0;
struct Cyc_Absyn_Exp*mexp;
if(array_len==0)goto _TL2D8;_T4ED= nv;_T4EE= _T4ED->ctxt;
lenvar= Cyc_Toc_temp_var(_T4EE);_T4EF= lenvar;_T4F0= (uintptr_t)0U;_T4F1= 
Cyc_Absyn_var_exp(_T4EF,_T4F0);_T4F2= Cyc_Absyn_uint_type;lenexp= Cyc_Absyn_set_type(_T4F1,_T4F2);{struct Cyc_Absyn_Exp*_T82A[2];
_T82A[0]= lenexp;_T4F4= elt_typ;_T4F5= (uintptr_t)0U;_T4F6= Cyc_Absyn_sizeoftype_exp(_T4F4,_T4F5);_T4F7= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T4F6,_T4F7))_T82B=Cyc_Absyn_set_type(_T4F6,_T4F7);_T82A[1]= _T82B;});_T4F8= Cyc_Toc__check_times_e;_T4F9= _tag_fat(_T82A,sizeof(struct Cyc_Absyn_Exp*),2);_T4F3= Cyc_Toc_fncall_exp_dl(_T4F8,_T4F9);}mexp= _T4F3;_T4FA= e1;{
# 2917
void*_T82A=_T4FA->r;intptr_t _T82B;void*_T82C;_T4FB= (int*)_T82A;_T4FC= *_T4FB;switch(_T4FC){case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T82D=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T82A;_T4FD= (struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T82A;_T4FE= & _T4FD->f2;_T82C= (struct Cyc_Absyn_Exp**)_T4FE;_T82B= _T82D->f4;}{struct Cyc_Absyn_Exp**bd=_T82C;intptr_t zt=_T82B;_T82C= bd;_T82B= zt;goto _LLEE;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T82D=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T82A;_T4FF= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T82A;_T500= & _T4FF->f1;_T82C= (struct Cyc_Absyn_Exp**)_T500;_T82B= _T82D->f3;}_LLEE: {struct Cyc_Absyn_Exp**bd=(struct Cyc_Absyn_Exp**)_T82C;intptr_t zt=_T82B;_T501= bd;
# 2921
({__typeof__(Cyc_Toc_deep_copy(lenexp))_T82D=Cyc_Toc_deep_copy(lenexp);*_T501= _T82D;});_T502= zt;
# 2923
if(!_T502)goto _TL2DB;_T503= bd;_T504= bd;_T505= *_T504;_T506= (uintptr_t)0U;_T507= 
Cyc_Absyn_uint_exp(1U,_T506);_T508= Cyc_Absyn_uint_type;_T509= Cyc_Absyn_set_type(_T507,_T508);_T50A= (uintptr_t)0U;_T50B= Cyc_Absyn_prim2_exp(2U,_T505,_T509,_T50A);_T50C= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T50B,_T50C))_T82D=Cyc_Absyn_set_type(_T50B,_T50C);*_T503= _T82D;});goto _TL2DC;_TL2DB: _TL2DC: goto _LLEA;}default: goto _LLEA;}_LLEA:;}goto _TL2D9;
# 2930
_TL2D8: _T50D= elt_typ;_T50E= (uintptr_t)0U;_T50F= Cyc_Absyn_sizeoftype_exp(_T50D,_T50E);_T510= Cyc_Absyn_uint_type;mexp= Cyc_Absyn_set_type(_T50F,_T510);_TL2D9: _T511= mexp;
_T511->topt= Cyc_Absyn_uint_type;{
# 2934
struct Cyc_Absyn_Exp*vse=Cyc_Toc_get_varsizeexp(e1);
if(vse==0)goto _TL2DD;_T512= mexp;_T513= vse;_T514= (uintptr_t)0U;_T515= 
Cyc_Absyn_add_exp(_T512,_T513,_T514);_T516= Cyc_Absyn_uint_type;mexp= Cyc_Absyn_set_type(_T515,_T516);goto _TL2DE;_TL2DD: _TL2DE:
# 2938
 if(rgnopt==0)goto _TL2E3;else{goto _TL2E2;}_TL2E3: if(qual==0)goto _TL2E1;else{goto _TL2E2;}_TL2E2: _T517= Cyc_Flags_no_regions;if(_T517)goto _TL2E1;else{goto _TL2DF;}
_TL2E1: _T518= nv;_T519= _T518->ctxt;_T51A= elt_typ;_T51B= mexp;mexp= Cyc_Toc_malloc_exp(_T519,_T51A,_T51B);goto _TL2E0;
# 2941
_TL2DF: if(qual==0)goto _TL2E4;
Cyc_Toc_exp_to_c(nv,qual);goto _TL2E5;_TL2E4: _TL2E5:
 if(rgnopt==0)goto _TL2E6;
Cyc_Toc_exp_to_c(nv,rgnopt);_T51C= nv;_T51D= _T51C->ctxt;_T51E= rgnopt;
if(qual!=0)goto _TL2E8;_T520= nv;_T521= _T520->ctxt;_T51F= Cyc_Toc_aliasable_qual_exp(_T521);goto _TL2E9;_TL2E8: _T51F= qual;_TL2E9: _T522= mexp;mexp= Cyc_Toc_rmalloc_exp(_T51D,_T51E,_T51F,_T522);goto _TL2E7;
# 2947
_TL2E6: _T523= nv;_T524= _T523->ctxt;_T525= qual;_T526= mexp;mexp= Cyc_Toc_aqmalloc_exp(_T524,_T525,_T526);_TL2E7: _TL2E0: _T527= mexp;_T528= 
# 2950
Cyc_Absyn_cstar_type(elt_typ,Cyc_Toc_mt_tq);Cyc_Absyn_set_type(_T527,_T528);_T529= e;{struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*_T82A=_cycalloc(sizeof(struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct));_T82A->tag= Cyc_Toc_NewInfo;
_T82A->f1= mexp;({__typeof__(Cyc_Absyn_cstar_type(elt_typ,Cyc_Toc_mt_tq))_T82B=Cyc_Absyn_cstar_type(elt_typ,Cyc_Toc_mt_tq);_T82A->f2= _T82B;});_T52A= (struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*)_T82A;}_T529->annot= (void*)_T52A;_T52B= 
Cyc_Tcutil_is_fat_ptr(old_typ);if(!_T52B)goto _TL2EA;_T52C= 
Cyc_Toc_deep_copy(e);_T52D= Cyc_Absyn_cstar_type(elt_typ,Cyc_Toc_mt_tq);{struct Cyc_Absyn_Exp*e2=Cyc_Absyn_set_type(_T52C,_T52D);_T52E= e;{struct Cyc_Absyn_Exp*_T82A[3];
_T82A[0]= e2;_T530= elt_typ;_T531= (uintptr_t)0U;_T532= Cyc_Absyn_sizeoftype_exp(_T530,_T531);_T533= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T532,_T533))_T82B=Cyc_Absyn_set_type(_T532,_T533);_T82A[1]= _T82B;});_T534= lenexp;_T535= (uintptr_t)_T534;
if(!_T535)goto _TL2EC;_T82A[2]= lenexp;goto _TL2ED;_TL2EC: _T536= (uintptr_t)0U;_T537= Cyc_Absyn_uint_exp(1U,_T536);_T538= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T537,_T538))_T82B=Cyc_Absyn_set_type(_T537,_T538);_T82A[2]= _T82B;});_TL2ED: _T539= Cyc_Toc__tag_fat_e;_T53A= _tag_fat(_T82A,sizeof(struct Cyc_Absyn_Exp*),3);_T52F= Cyc_Toc_fncall_exp_dl(_T539,_T53A);}
# 2954
_T52E->r= _T52F->r;}goto _TL2EB;_TL2EA: _TL2EB:
# 2958
 if(vse==0)goto _TL2EE;_T53B= e;_T53C= nv;_T53D= _T53C->ctxt;_T53E= old_typ;_T53F= 
Cyc_Toc_typ_to_c(_T53D,_T53E);_T540= Cyc_Toc_deep_copy(e);({__typeof__(Cyc_Toc_cast_it_r(_T53F,_T540))_T82A=Cyc_Toc_cast_it_r(_T53F,_T540);_T53B->r= _T82A;});goto _TL2EF;_TL2EE: _TL2EF: _T541= array_len;_T542= (uintptr_t)_T541;
if(!_T542)goto _TL2F0;_T543= lenvar;_T544= Cyc_Absyn_uint_type;_T545= array_len;_T546= 
# 2962
Cyc_Toc_deep_copy(e);_T547= (uintptr_t)0U;_T548= Cyc_Absyn_exp_stmt(_T546,_T547);_T549= (uintptr_t)0U;{
# 2961
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T543,_T544,_T545,_T548,_T549);_T54A= e;
# 2963
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T82A=Cyc_Toc_stmt_exp_r(s);_T54A->r= _T82A;});}goto _TL2F1;_TL2F0: _TL2F1: goto _LL7;}}}}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;}{struct Cyc_Absyn_Exp*e1=_T829;
# 2969
Cyc_Toc_exp_to_c(nv,e1);goto _LL7;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T814;_T54B= _T82A->f1;_T829= (void*)_T54B;}{void*t=_T829;_T54C= e;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T82A=_cycalloc(sizeof(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct));_T82A->tag= 17;_T54E= nv;_T54F= _T54E->ctxt;_T550= t;
# 2972
({__typeof__(Cyc_Toc_typ_to_c(_T54F,_T550))_T82B=Cyc_Toc_typ_to_c(_T54F,_T550);_T82A->f1= _T82B;});_T54D= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T82A;}_T54C->r= (void*)_T54D;goto _LL7;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T814;_T551= _T82A->f1;_T829= (void*)_T551;_T824= _T82A->f2;}{void*t=_T829;struct Cyc_List_List*fs=_T824;_T552= e;{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T82A=_cycalloc(sizeof(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct));_T82A->tag= 19;_T554= nv;_T555= _T554->ctxt;_T556= t;
# 2975
({__typeof__(Cyc_Toc_typ_to_c(_T555,_T556))_T82B=Cyc_Toc_typ_to_c(_T555,_T556);_T82A->f1= _T82B;});_T82A->f2= fs;_T553= (struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T82A;}_T552->r= (void*)_T553;goto _LL7;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T824= _T82A->f2;_T828= _T82A->f3;_T827= _T82A->f4;}{struct Cyc_Absyn_Exp*e1=_T829;struct _fat_ptr*f=_T824;intptr_t is_tagged=_T828;intptr_t is_read=_T827;
# 2978
intptr_t is_poly=Cyc_Toc_is_poly_project(e);_T557= e1;_T558= _T557->topt;{
void*e1_cyc_type=_check_null(_T558);_T559= nv;_T55A= _T559->ctxt;_T55B= old_typ;{
void*t=Cyc_Toc_typ_to_c_array(_T55A,_T55B);_T55D= is_poly;
if(!_T55D)goto _TL2F2;_T55E= nv;_T55F= _T55E->ctxt;_T55C= Cyc_Toc_void_star_type(_T55F);goto _TL2F3;_TL2F2: _T55C= t;_TL2F3: {void*res_type=_T55C;
Cyc_Toc_exp_to_c(nv,e1);_T560= is_tagged;
if(!_T560)goto _TL2F4;_T561= is_read;if(!_T561)goto _TL2F4;_T562= e;_T563= nv;_T564= _T563->ctxt;_T565= res_type;_T566= e1;_T567= nv;_T568= _T567->ctxt;_T569= e1_cyc_type;_T56A= 
Cyc_Toc_typ_to_c(_T568,_T569);_T56B= e1_cyc_type;_T56C= f;_T56D= Cyc_Toc_in_lhs(nv);_T56E= & Cyc_Toc_member_exp__fn;({__typeof__(Cyc_Toc_check_tagged_union(_T564,_T565,_T566,_T56A,_T56B,_T56C,_T56D,_T56E))_T82A=Cyc_Toc_check_tagged_union(_T564,_T565,_T566,_T56A,_T56B,_T56C,_T56D,_T56E);_T562->r= _T82A;});goto _TL2F5;
# 2986
_TL2F4: _T56F= is_tagged;if(!_T56F)goto _TL2F6;_T570= e;_T571= nv;_T572= _T571->ctxt;_T573= e1_cyc_type;_T574= f;
({__typeof__(Cyc_Toc_tagged_union_field_struct(_T572,_T573,_T574))_T82A=Cyc_Toc_tagged_union_field_struct(_T572,_T573,_T574);_T570->topt= _T82A;});goto _TL2F7;_TL2F6: _TL2F7: _TL2F5: _T575= is_poly;
if(!_T575)goto _TL2F8;{
struct Cyc_Absyn_Exp*e2=Cyc_Toc_deep_copy(e);_T576= e2;_T577= nv;_T578= _T577->ctxt;
({__typeof__(Cyc_Toc_void_star_type(_T578))_T82A=Cyc_Toc_void_star_type(_T578);_T576->topt= _T82A;});_T579= e;
({__typeof__(Cyc_Toc_cast_it_r(t,e2))_T82A=Cyc_Toc_cast_it_r(t,e2);_T579->r= _T82A;});_T57A= e;
_T57A->topt= t;}goto _TL2F9;_TL2F8: _TL2F9: goto _LL7;}}}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T824= _T82A->f2;_T828= _T82A->f3;_T827= _T82A->f4;}{struct Cyc_Absyn_Exp*e1=_T829;struct _fat_ptr*f=_T824;intptr_t is_tagged=_T828;intptr_t is_read=_T827;
# 2996
intptr_t is_poly=Cyc_Toc_is_poly_project(e);_T57B= e1;_T57C= _T57B->topt;{
void*e1typ=_check_null(_T57C);
void*ta;_T57D= nv;_T57E= _T57D->ctxt;_T57F= old_typ;{
void*t=Cyc_Toc_typ_to_c_array(_T57E,_T57F);_T581= is_poly;
if(!_T581)goto _TL2FA;_T582= nv;_T583= _T582->ctxt;_T580= Cyc_Toc_void_star_type(_T583);goto _TL2FB;_TL2FA: _T580= t;_TL2FB: {void*res_type=_T580;{
void*_T82A=Cyc_Absyn_compress(e1typ);struct Cyc_Absyn_PtrInfo _T82B;_T584= (int*)_T82A;_T585= *_T584;if(_T585!=4)goto _TL2FC;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T82C=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T82A;_T82B= _T82C->f1;}{struct Cyc_Absyn_PtrInfo p=_T82B;_T586= p;
# 3003
ta= _T586.elt_type;goto _LLF1;}_TL2FC:{struct Cyc_Warn_String_Warn_Warg_struct _T82C;_T82C.tag= 0;
# 3006
({__typeof__(_tag_fat("get_ptr_typ: not a pointer!",sizeof(char),28U))_T82D=_tag_fat("get_ptr_typ: not a pointer!",sizeof(char),28U);_T82C.f1= _T82D;});_T587= _T82C;}{struct Cyc_Warn_String_Warn_Warg_struct _T82C=_T587;void*_T82D[1];_T82D[0]= & _T82C;_T588= _tag_fat(_T82D,sizeof(void*),1);Cyc_Toc_toc_impos(_T588);}_LLF1:;}
# 3008
did_inserted_checks= (intptr_t)1;_T589= nv;_T58A= e1;_T58B= e;_T58C= _T58B->annot;
Cyc_Toc_ptr_use_to_c(_T589,_T58A,_T58C,0);_T58D= is_tagged;
if(!_T58D)goto _TL2FE;_T58E= is_read;if(!_T58E)goto _TL2FE;_T58F= e;_T590= nv;_T591= _T590->ctxt;_T592= res_type;_T593= e1;_T594= nv;_T595= _T594->ctxt;_T596= e1typ;_T597= 
Cyc_Toc_typ_to_c(_T595,_T596);_T598= ta;_T599= f;_T59A= Cyc_Toc_in_lhs(nv);_T59B= & Cyc_Absyn_aggrarrow_exp__fn;({__typeof__(Cyc_Toc_check_tagged_union(_T591,_T592,_T593,_T597,_T598,_T599,_T59A,_T59B))_T82A=Cyc_Toc_check_tagged_union(_T591,_T592,_T593,_T597,_T598,_T599,_T59A,_T59B);_T58F->r= _T82A;});goto _TL2FF;
_TL2FE: _T59C= is_tagged;if(!_T59C)goto _TL300;_T59D= e;_T59E= nv;_T59F= _T59E->ctxt;_T5A0= ta;_T5A1= f;
({__typeof__(Cyc_Toc_tagged_union_field_struct(_T59F,_T5A0,_T5A1))_T82A=Cyc_Toc_tagged_union_field_struct(_T59F,_T5A0,_T5A1);_T59D->topt= _T82A;});goto _TL301;_TL300: _TL301: _TL2FF: _T5A2= is_poly;
# 3015
if(!_T5A2)goto _TL302;_T5A3= is_read;if(!_T5A3)goto _TL302;{
struct Cyc_Absyn_Exp*e2=Cyc_Toc_deep_copy(e);_T5A4= e2;_T5A5= nv;_T5A6= _T5A5->ctxt;
({__typeof__(Cyc_Toc_void_star_type(_T5A6))_T82A=Cyc_Toc_void_star_type(_T5A6);_T5A4->topt= _T82A;});_T5A7= e;
({__typeof__(Cyc_Toc_cast_it_r(t,e2))_T82A=Cyc_Toc_cast_it_r(t,e2);_T5A7->r= _T82A;});_T5A8= e;
_T5A8->topt= t;}goto _TL303;
_TL302: _T5A9= is_poly;if(!_T5A9)goto _TL304;_T5AA= e;_T5AB= nv;_T5AC= _T5AB->ctxt;
({__typeof__(Cyc_Toc_void_star_type(_T5AC))_T82A=Cyc_Toc_void_star_type(_T5AC);_T5AA->topt= _T82A;});goto _TL305;_TL304: _TL305: _TL303: goto _LL7;}}}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;}{struct Cyc_Absyn_Exp*e1=_T829;
# 3025
did_inserted_checks= (intptr_t)1;_T5AD= nv;_T5AE= e1;_T5AF= e;_T5B0= _T5AF->annot;
Cyc_Toc_ptr_use_to_c(_T5AD,_T5AE,_T5B0,0);goto _LL7;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T824= _T82A->f2;}{struct Cyc_Absyn_Exp*e1=_T829;struct Cyc_Absyn_Exp*e2=_T824;
# 3029
did_inserted_checks= (intptr_t)1;_T5B1= nv;_T5B2= e1;_T5B3= e;_T5B4= _T5B3->annot;_T5B5= e2;{
enum Cyc_Toc_PTR_ANS res=Cyc_Toc_ptr_use_to_c(_T5B1,_T5B2,_T5B4,_T5B5);_T5B6= res;_T5B7= (int)_T5B6;
if(_T5B7!=0)goto _TL306;_T5B8= e;
({__typeof__(Cyc_Toc_deref_exp_r(e1))_T82A=Cyc_Toc_deref_exp_r(e1);_T5B8->r= _T82A;});goto _TL307;
_TL306: _T5B9= res;_T5BA= (int)_T5B9;if(_T5BA!=1)goto _TL308;_T5BB= e;_T5BC= e1;
_T5BB->r= _T5BC->r;goto _TL309;_TL308: _TL309: _TL307: goto _LL7;}}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;}{struct Cyc_List_List*dles0=_T829;{
# 3041
struct Cyc_List_List*dles=dles0;_TL30D: if(dles!=0)goto _TL30B;else{goto _TL30C;}
_TL30B: _T5BD= nv;_T5BE= dles;_T5BF= _T5BE->hd;_T5C0= (struct _tuple22*)_T5BF;_T5C1= *_T5C0;_T5C2= _T5C1.f1;Cyc_Toc_exp_to_c(_T5BD,_T5C2);_T5C3= dles;
# 3041
dles= _T5C3->tl;goto _TL30D;_TL30C:;}_T5C4= 
# 3043
Cyc_Toc_is_toplevel(nv);if(!_T5C4)goto _TL30E;_T5C5= e;
({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,dles0))_T82A=Cyc_Toc_unresolvedmem_exp_r(0,dles0);_T5C5->r= _T82A;});goto _TL30F;_TL30E: _TL30F: goto _LL7;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T824= _T82A->f2;_T823= _T82A->f3;_T828= _T82A->f4;}{struct Cyc_Absyn_Vardecl*vd=_T829;struct Cyc_Absyn_Exp*e1=_T824;struct Cyc_Absyn_Exp*e2=_T823;intptr_t iszeroterm=_T828;
# 3050
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_exp_to_c(nv,e2);_T5C6= 
Cyc_Toc_is_toplevel(nv);if(!_T5C6)goto _TL310;{
struct _tuple13 _T82A=Cyc_Evexp_eval_const_uint_exp(e1);intptr_t _T82B;unsigned _T82C;_T82C= _T82A.f0;_T82B= _T82A.f1;{unsigned sz=_T82C;intptr_t known=_T82B;_T5C7= nv;_T5C8= _T5C7->ctxt;_T5C9= e2;_T5CA= _T5C9->topt;_T5CB= 
_check_null(_T5CA);{void*elt_typ=Cyc_Toc_typ_to_c(_T5C8,_T5CB);
struct Cyc_List_List*es=0;_T5CC= 
# 3058
Cyc_Toc_is_zero(e2);if(_T5CC)goto _TL312;else{goto _TL314;}
_TL314: _T5CD= known;if(_T5CD)goto _TL315;else{goto _TL317;}
_TL317:{struct Cyc_Warn_String_Warn_Warg_struct _T82D;_T82D.tag= 0;({__typeof__(_tag_fat("cannot determine value of constant",sizeof(char),35U))_T82E=_tag_fat("cannot determine value of constant",sizeof(char),35U);_T82D.f1= _T82E;});_T5CE= _T82D;}{struct Cyc_Warn_String_Warn_Warg_struct _T82D=_T5CE;void*_T82E[1];_T82E[0]= & _T82D;_T5CF= e1;_T5D0= _T5CF->loc;_T5D1= _tag_fat(_T82E,sizeof(void*),1);Cyc_Warn_err2(_T5D0,_T5D1);}goto _TL316;_TL315: _TL316:{
unsigned i=0U;_TL31B: if(i < sz)goto _TL319;else{goto _TL31A;}
_TL319:{struct Cyc_List_List*_T82D=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T82E=_cycalloc(sizeof(struct _tuple22));_T82E->f0= 0;_T82E->f1= e2;_T5D3= (struct _tuple22*)_T82E;}_T82D->hd= _T5D3;_T82D->tl= es;_T5D2= (struct Cyc_List_List*)_T82D;}es= _T5D2;
# 3061
i= i + 1;goto _TL31B;_TL31A:;}_T5D4= iszeroterm;
# 3065
if(!_T5D4)goto _TL31C;_T5D5= elt_typ;_T5D6= (uintptr_t)0U;_T5D7= 
Cyc_Absyn_uint_exp(0U,_T5D6);_T5D8= Cyc_Absyn_uint_type;_T5D9= Cyc_Absyn_set_type(_T5D7,_T5D8);{struct Cyc_Absyn_Exp*ezero=Cyc_Toc_cast_it(_T5D5,_T5D9);_T5DA= es;{struct Cyc_List_List*_T82D=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T82E=_cycalloc(sizeof(struct _tuple22));
_T82E->f0= 0;_T82E->f1= ezero;_T5DC= (struct _tuple22*)_T82E;}_T82D->hd= _T5DC;_T82D->tl= 0;_T5DB= (struct Cyc_List_List*)_T82D;}es= Cyc_List_imp_append(_T5DA,_T5DB);}goto _TL31D;_TL31C: _TL31D: goto _TL313;_TL312: _TL313: _T5DD= e;
# 3070
({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,es))_T82D=Cyc_Toc_unresolvedmem_exp_r(0,es);_T5DD->r= _T82D;});}}}goto _TL311;_TL310: _TL311: goto _LL7;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T814;_T829= _T82A->f1;_T5DE= _T82A->f2;_T824= (void*)_T5DE;_T828= _T82A->f3;}{struct Cyc_Absyn_Exp*e1=_T829;void*t1=_T824;intptr_t iszeroterm=_T828;_T5DF= 
# 3079
Cyc_Toc_is_toplevel(nv);if(!_T5DF)goto _TL31E;_T5E0= e;
({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,0))_T82A=Cyc_Toc_unresolvedmem_exp_r(0,0);_T5E0->r= _T82A;});goto _TL31F;
# 3082
_TL31E: Cyc_Toc_exp_to_c(nv,e1);_TL31F: goto _LL7;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T814;_T5E1= _T82A->f1;_T829= (void*)_T5E1;_T821= _T82A->f3;}{void*st=_T829;struct Cyc_List_List*dles=_T821;{
# 3086
struct Cyc_List_List*dles2=dles;_TL323: if(dles2!=0)goto _TL321;else{goto _TL322;}
_TL321: _T5E2= nv;_T5E3= dles2;_T5E4= _T5E3->hd;_T5E5= (struct _tuple22*)_T5E4;_T5E6= *_T5E5;_T5E7= _T5E6.f1;Cyc_Toc_exp_to_c(_T5E2,_T5E7);_T5E8= dles2;
# 3086
dles2= _T5E8->tl;goto _TL323;_TL322:;}_T5E9= nv;_T5EA= _T5E9->ctxt;_T5EB= old_typ;{
# 3088
void*strct_typ=Cyc_Toc_typ_to_c(_T5EA,_T5EB);_T5EC= e;
_T5EC->topt= strct_typ;_T5ED= 
Cyc_Toc_is_toplevel(nv);if(_T5ED)goto _TL324;else{goto _TL326;}
_TL326:{void*_T82A=Cyc_Absyn_compress(strct_typ);union Cyc_Absyn_AggrInfo _T82B;_T5EE= (int*)_T82A;_T5EF= *_T5EE;if(_T5EF!=0)goto _TL327;_T5F0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82A;_T5F1= _T5F0->f1;_T5F2= (int*)_T5F1;_T5F3= *_T5F2;if(_T5F3!=24)goto _TL329;_T5F4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82A;_T5F5= _T5F4->f2;if(_T5F5!=0)goto _TL32B;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T82C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82A;_T5F6= _T82C->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T82D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T5F6;_T82B= _T82D->f1;}}{union Cyc_Absyn_AggrInfo aggrinfo=_T82B;
# 3093
struct Cyc_Absyn_Aggrdecl*sd=Cyc_Absyn_get_known_aggrdecl(aggrinfo);_T5F7= e;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T82C=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T82C->tag= 28;_T5F9= sd;
_T82C->f1= _T5F9->name;_T82C->f2= 0;_T82C->f3= dles;_T82C->f4= sd;_T5F8= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T82C;}_T5F7->r= (void*)_T5F8;_T5FA= e;
_T5FA->topt= strct_typ;goto _LLF9;}_TL32B: goto _LLFC;_TL329: goto _LLFC;_TL327: _LLFC:{struct Cyc_Warn_String_Warn_Warg_struct _T82C;_T82C.tag= 0;
# 3098
({__typeof__(_tag_fat("anonStruct type not an aggregate",sizeof(char),33U))_T82D=_tag_fat("anonStruct type not an aggregate",sizeof(char),33U);_T82C.f1= _T82D;});_T5FB= _T82C;}{struct Cyc_Warn_String_Warn_Warg_struct _T82C=_T5FB;void*_T82D[1];_T82D[0]= & _T82C;_T5FC= _tag_fat(_T82D,sizeof(void*),1);Cyc_Toc_toc_impos(_T5FC);}_LLF9:;}goto _TL325;
# 3101
_TL324: _T5FD= e;({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,dles))_T82A=Cyc_Toc_unresolvedmem_exp_r(0,dles);_T5FD->r= _T82A;});_TL325: goto _LL7;}}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T814;_T5FE= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T814;_T5FF= & _T5FE->f1;_T829= (struct _tuple1**)_T5FF;_T821= _T82A->f2;_T81E= _T82A->f3;_T81D= _T82A->f4;}{struct _tuple1**tdn=(struct _tuple1**)_T829;struct Cyc_List_List*exist_ts=_T821;struct Cyc_List_List*dles=_T81E;struct Cyc_Absyn_Aggrdecl*sd=_T81D;
# 3107
if(sd==0)goto _TL32F;else{goto _TL330;}_TL330: _T600= sd;_T601= _T600->impl;if(_T601==0)goto _TL32F;else{goto _TL32D;}
_TL32F:{struct Cyc_Warn_String_Warn_Warg_struct _T82A;_T82A.tag= 0;({__typeof__(_tag_fat("exp_to_c, Aggregate_e: missing aggrdecl pointer or fields",sizeof(char),58U))_T82B=_tag_fat("exp_to_c, Aggregate_e: missing aggrdecl pointer or fields",sizeof(char),58U);_T82A.f1= _T82B;});_T602= _T82A;}{struct Cyc_Warn_String_Warn_Warg_struct _T82A=_T602;void*_T82B[1];_T82B[0]= & _T82A;_T603= _tag_fat(_T82B,sizeof(void*),1);Cyc_Toc_toc_impos(_T603);}goto _TL32E;_TL32D: _TL32E: _T604= nv;_T605= _T604->ctxt;_T606= old_typ;{
void*new_typ=Cyc_Toc_typ_to_c(_T605,_T606);{
void*_T82A=Cyc_Absyn_compress(new_typ);union Cyc_Absyn_AggrInfo _T82B;_T607= (int*)_T82A;_T608= *_T607;if(_T608!=0)goto _TL331;_T609= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82A;_T60A= _T609->f1;_T60B= (int*)_T60A;_T60C= *_T60B;if(_T60C!=24)goto _TL333;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T82C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82A;_T60D= _T82C->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T82D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T60D;_T82B= _T82D->f1;}}{union Cyc_Absyn_AggrInfo info=_T82B;_T60E= tdn;_T60F= 
# 3112
Cyc_Absyn_aggr_kinded_name(info);*_T60E= _T60F.f1;goto _LLFE;}_TL333: goto _LL101;_TL331: _LL101:{struct Cyc_Warn_String_Warn_Warg_struct _T82C;_T82C.tag= 0;
# 3115
({__typeof__(_tag_fat("exp_to_c, Aggregate_e: bad type translation",sizeof(char),44U))_T82D=_tag_fat("exp_to_c, Aggregate_e: bad type translation",sizeof(char),44U);_T82C.f1= _T82D;});_T610= _T82C;}{struct Cyc_Warn_String_Warn_Warg_struct _T82C=_T610;void*_T82D[1];_T82D[0]= & _T82C;_T611= _tag_fat(_T82D,sizeof(void*),1);Cyc_Toc_toc_impos(_T611);}_LLFE:;}_T612= sd;_T613= _T612->impl;_T614= 
# 3122
_check_null(_T613);{struct Cyc_List_List*typ_fields=_T614->fields;
if(typ_fields!=0)goto _TL335;goto _LL7;_TL335:
# 3125
 _TL33A: _T615= _check_null(typ_fields);_T616= _T615->tl;if(_T616!=0)goto _TL338;else{goto _TL339;}
_TL338: _T617= typ_fields;
# 3125
typ_fields= _T617->tl;goto _TL33A;_TL339: _T618= typ_fields;_T619= _T618->hd;{
# 3127
struct Cyc_Absyn_Aggrfield*last_typ_field=(struct Cyc_Absyn_Aggrfield*)_T619;_T61A= Cyc_Core_heap_region;_T61B= e;_T61C= _T61B->loc;_T61D= dles;_T61E= sd;_T61F= _T61E->kind;_T620= sd;_T621= _T620->impl;_T622= _T621->fields;{
struct Cyc_List_List*fields=
Cyc_Tcutil_resolve_aggregate_designators(_T61A,_T61C,_T61D,_T61F,_T622);_T623= 
Cyc_Toc_is_toplevel(nv);if(_T623)goto _TL33B;else{goto _TL33D;}
_TL33D: loop:{
void*_T82A=Cyc_Absyn_compress(old_typ);struct Cyc_List_List*_T82B;struct Cyc_Absyn_Vardecl*_T82C;_T624= (int*)_T82A;_T625= *_T624;switch(_T625){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T82D=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T82A;_T82C= _T82D->f1;}{struct Cyc_Absyn_Vardecl*vd=_T82C;_T626= vd;
# 3134
old_typ= _T626->type;goto loop;}case 0: _T627= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82A;_T628= _T627->f1;_T629= (int*)_T628;_T62A= *_T629;if(_T62A!=24)goto _TL33F;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T82D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82A;_T82B= _T82D->f2;}{struct Cyc_List_List*param_ts=_T82B;{
# 3138
struct Cyc_List_List*fields2=fields;_TL344: if(fields2!=0)goto _TL342;else{goto _TL343;}
_TL342: _T62B= fields2;_T62C= _T62B->hd;{struct _tuple44*_T82D=(struct _tuple44*)_T62C;struct Cyc_Absyn_Exp*_T82E;struct Cyc_Absyn_Aggrfield*_T82F;{struct _tuple44 _T830=*_T82D;_T82F= _T830.f0;_T82E= _T830.f1;}{struct Cyc_Absyn_Aggrfield*aggrfield=_T82F;struct Cyc_Absyn_Exp*fieldexp=_T82E;_T62D= fieldexp;{
void*old_field_typ=_T62D->topt;
Cyc_Toc_exp_to_c(nv,fieldexp);_T62E= aggrfield;_T62F= _T62E->type;_T630= 
# 3143
Cyc_Toc_is_void_star_or_boxed_tvar(_T62F);if(!_T630)goto _TL345;_T631= fieldexp;_T632= _T631->topt;_T633= 
_check_null(_T632);_T634= Cyc_Toc_is_pointer_or_boxed_tvar(_T633);
# 3143
if(_T634)goto _TL345;else{goto _TL347;}
# 3145
_TL347: _T635= nv;_T636= _T635->ctxt;_T637= aggrfield;_T638= _T637->type;{void*t=Cyc_Toc_typ_to_c(_T636,_T638);_T639= fieldexp;_T63A= t;_T63B= 
Cyc_Toc_deep_copy(fieldexp);_T63C= Cyc_Toc_cast_it(_T63A,_T63B);_T639->r= _T63C->r;_T63D= fieldexp;
_T63D->topt= t;}goto _TL346;_TL345: _TL346: _T63E= sd;_T63F= _T63E->impl;_T640= 
# 3150
_check_null(_T63F);_T641= _T640->tagged;if(!_T641)goto _TL348;_T642= aggrfield;{
struct _fat_ptr*n=_T642->name;_T643= 
Cyc_Toc_get_member_offset(sd,n);_T644= (unsigned)_T643;_T645= (uintptr_t)0U;_T646= Cyc_Absyn_uint_exp(_T644,_T645);_T647= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*tag_exp=Cyc_Absyn_set_type(_T646,_T647);
struct _tuple22*tag_dle=Cyc_Toc_make_field(Cyc_Toc_tag_sp,tag_exp);
struct _tuple22*val_dle=Cyc_Toc_make_field(Cyc_Toc_val_sp,fieldexp);
struct _tuple1*s;s= _cycalloc(sizeof(struct _tuple1));_T648= s;_T649= (intptr_t)1;({__typeof__(Cyc_Absyn_Abs_n(0,_T649))_T830=Cyc_Absyn_Abs_n(0,_T649);_T648->f0= _T830;});_T64A= s;{struct _fat_ptr*_T830=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T831;_T831.tag= 0;_T64E= sd;_T64F= _T64E->name;_T650= *_T64F;_T651= _T650.f1;
_T831.f1= *_T651;_T64D= _T831;}{struct Cyc_String_pa_PrintArg_struct _T831=_T64D;{struct Cyc_String_pa_PrintArg_struct _T832;_T832.tag= 0;_T653= n;_T832.f1= *_T653;_T652= _T832;}{struct Cyc_String_pa_PrintArg_struct _T832=_T652;void*_T833[2];_T833[0]= & _T831;_T833[1]= & _T832;_T654= _tag_fat("_union_%s_%s",sizeof(char),13U);_T655= _tag_fat(_T833,sizeof(void*),2);_T64C= Cyc_aprintf(_T654,_T655);}}*_T830= _T64C;_T64B= (struct _fat_ptr*)_T830;}_T64A->f1= _T64B;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T830=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T830->tag= 28;
_T830->f1= s;_T830->f2= 0;{void*_T831[2];_T658= tag_dle;_T831[0]= (void*)_T658;_T659= val_dle;_T831[1]= (void*)_T659;_T65A= _tag_fat(_T831,sizeof(void*),2);_T657= Cyc_List_list(_T65A);}_T830->f3= _T657;_T830->f4= 0;_T656= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T830;}_T65B= (void*)_T656;_T65C= (uintptr_t)0U;{struct Cyc_Absyn_Exp*aggr_exp=Cyc_Absyn_new_exp(_T65B,_T65C);_T65D= aggr_exp;_T65E= nv;_T65F= _T65E->ctxt;_T660= old_typ;_T661= n;_T662= 
Cyc_Toc_tagged_union_field_struct(_T65F,_T660,_T661);Cyc_Absyn_set_type(_T65D,_T662);{
struct _tuple22*u_dle=Cyc_Toc_make_field(n,aggr_exp);_T663= e;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T830=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T830->tag= 28;_T665= tdn;
_T830->f1= *_T665;_T830->f2= 0;{void*_T831[1];_T667= u_dle;_T831[0]= (void*)_T667;_T668= _tag_fat(_T831,sizeof(void*),1);_T666= Cyc_List_list(_T668);}_T830->f3= _T666;_T830->f4= sd;_T664= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T830;}_T663->r= (void*)_T664;}}}}goto _TL349;_TL348: _TL349: _T669= 
# 3166
Cyc_Toc_is_abstract_type(old_typ);if(!_T669)goto _TL34A;if(last_typ_field!=aggrfield)goto _TL34A;_T66A= sd;_T66B= _T66A->impl;_T66C= 
_check_null(_T66B);_T66D= _T66C->exist_vars;_T66E= exist_ts;_T66F= Cyc_List_zip(_T66D,_T66E);_T670= sd;_T671= _T670->tvs;_T672= param_ts;_T673= Cyc_List_zip(_T671,_T672);{struct Cyc_List_List*inst=Cyc_List_append(_T66F,_T673);
struct Cyc_List_List*new_fields=0;_T674= sd;_T675= _T674->impl;_T676= 
_check_null(_T675);{struct Cyc_List_List*fs=_T676->fields;_TL34F: if(fs!=0)goto _TL34D;else{goto _TL34E;}
_TL34D: _T677= fs;_T678= _T677->hd;{struct Cyc_Absyn_Aggrfield*old_f=(struct Cyc_Absyn_Aggrfield*)_T678;_T679= inst;_T67A= old_f;_T67B= _T67A->type;{
void*old_ftyp=Cyc_Tcutil_substitute(_T679,_T67B);_T67C= old_f;_T67D= nv;_T67E= _T67D->ctxt;_T67F= 
Cyc_Tcutil_substitute(inst,old_ftyp);_T680= Cyc_Toc_typ_to_c(_T67E,_T67F);{struct Cyc_Absyn_Aggrfield*new_f=Cyc_Toc_aggrfield_to_c(_T67C,_T680);{struct Cyc_List_List*_T830=_cycalloc(sizeof(struct Cyc_List_List));
_T830->hd= new_f;_T830->tl= new_fields;_T681= (struct Cyc_List_List*)_T830;}new_fields= _T681;_T682= fs;_T683= _T682->tl;
# 3179
if(_T683!=0)goto _TL350;_T684= new_f;_T685= _T684->type;{
void*_T830=Cyc_Absyn_compress(_T685);struct Cyc_Absyn_ArrayInfo _T831;_T686= (int*)_T830;_T687= *_T686;if(_T687!=5)goto _TL352;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T832=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T830;_T831= _T832->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T831;_T688= ai;_T689= _T688.num_elts;_T68A= 
# 3182
_check_null(_T689);_T68B= Cyc_Evexp_c_can_eval(_T68A);if(_T68B)goto _TL354;else{goto _TL356;}
_TL356:{struct Cyc_Absyn_ArrayInfo ai2=ai;_T68C= (uintptr_t)0U;_T68D= 
Cyc_Absyn_uint_exp(0U,_T68C);_T68E= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T68D,_T68E))_T832=Cyc_Absyn_set_type(_T68D,_T68E);ai2.num_elts= _T832;});_T68F= new_f;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T832=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T832->tag= 5;
# 3186
_T832->f1= ai2;_T690= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T832;}_T68F->type= (void*)_T690;}goto _TL355;_TL354: _TL355: goto _LL10D;}_TL352: _T691= fieldexp;_T692= _T691->topt;
# 3192
if(_T692!=0)goto _TL357;goto _LL10D;_TL357: _T693= fieldexp;_T694= _T693->topt;{
# 3194
void*_T832=Cyc_Absyn_compress(_T694);_T695= (int*)_T832;_T696= *_T695;if(_T696!=0)goto _TL359;_T697= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T832;_T698= _T697->f1;_T699= (int*)_T698;_T69A= *_T699;if(_T69A!=24)goto _TL35B;_T69B= new_f;_T69C= fieldexp;_T69D= _T69C->topt;
# 3196
({__typeof__(_check_null(_T69D))_T833=_check_null(_T69D);_T69B->type= _T833;});goto _LL112;_TL35B: goto _LL115;_TL359: _LL115: goto _LL112;_LL112:;}goto _LL10D;_LL10D:;}_T69E= old_f;_T69F= _T69E->type;_T6A0= 
# 3206
Cyc_Tcutil_is_array_type(_T69F);if(_T6A0)goto _TL35D;else{goto _TL35F;}_TL35F: _T6A1= & Cyc_Kinds_ak;_T6A2= (struct Cyc_Absyn_Kind*)_T6A1;_T6A3= old_f;_T6A4= _T6A3->type;_T6A5= 
Cyc_Tcutil_type_kind(_T6A4);_T6A6= Cyc_Kinds_kind_leq(_T6A2,_T6A5);
# 3206
if(!_T6A6)goto _TL35D;_T6A7= new_f;{struct Cyc_List_List*_T830=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T831=_cycalloc(sizeof(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct));_T831->tag= 7;
# 3208
_T831->f1= 0;_T6A9= (struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T831;}_T830->hd= (void*)_T6A9;_T6AA= new_f;_T830->tl= _T6AA->attributes;_T6A8= (struct Cyc_List_List*)_T830;}_T6A7->attributes= _T6A8;goto _TL35E;_TL35D: _TL35E: goto _TL351;_TL350: _TL351:;}}}_T6AB= fs;
# 3169
fs= _T6AB->tl;goto _TL34F;_TL34E:;}{struct _fat_ptr*_T830=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T831;_T831.tag= 1;_T6AF= nv;_T6B0= _T6AF->ctxt;_T6B1= 
# 3212
_check_null(_T6B0);_T6B2= _T6B1->tuple_type_counter;_T6B1->tuple_type_counter= _T6B2 + 1;_T831.f1= _T6B2;_T6AE= _T831;}{struct Cyc_Int_pa_PrintArg_struct _T831=_T6AE;void*_T832[1];_T832[0]= & _T831;_T6B3= _tag_fat("_genStruct%d",sizeof(char),13U);_T6B4= _tag_fat(_T832,sizeof(void*),1);_T6AD= Cyc_aprintf(_T6B3,_T6B4);}*_T830= _T6AD;_T6AC= (struct _fat_ptr*)_T830;}_T6B5= 
Cyc_List_imp_rev(new_fields);
# 3211
sd= 
Cyc_Toc_make_c_struct_defn(_T6AC,_T6B5);_T6B6= tdn;_T6B7= sd;
# 3214
*_T6B6= _T6B7->name;_T6B8= nv;_T6B9= _T6B8->ctxt;_T6BA= sd;
Cyc_Toc_trans_aggrdecl(_T6B9,_T6BA);_T6BB= e;{struct Cyc_Absyn_Aggrdecl**_T830=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
# 3218
*_T830= sd;_T6BC= (struct Cyc_Absyn_Aggrdecl**)_T830;}_T6BD= Cyc_Absyn_KnownAggr(_T6BC);({__typeof__(Cyc_Absyn_aggr_type(_T6BD,0))_T830=Cyc_Absyn_aggr_type(_T6BD,0);_T6BB->topt= _T830;});}goto _TL34B;_TL34A: _TL34B:;}}}_T6BE= fields2;
# 3138
fields2= _T6BE->tl;goto _TL344;_TL343:;}goto _LL103;}_TL33F: goto _LL108;default: _LL108:{struct Cyc_Warn_String_Warn_Warg_struct _T82D;_T82D.tag= 0;
# 3223
({__typeof__(_tag_fat("exp_to_c, Aggregate_e: bad struct type",sizeof(char),39U))_T82E=_tag_fat("exp_to_c, Aggregate_e: bad struct type",sizeof(char),39U);_T82D.f1= _T82E;});_T6BF= _T82D;}{struct Cyc_Warn_String_Warn_Warg_struct _T82D=_T6BF;void*_T82E[1];_T82E[0]= & _T82D;_T6C0= _tag_fat(_T82E,sizeof(void*),1);Cyc_Toc_toc_impos(_T6C0);}}_LL103:;}goto _TL33C;
# 3231
_TL33B: _T6C1= sd;_T6C2= _T6C1->impl;_T6C3= _check_null(_T6C2);_T6C4= _T6C3->tagged;if(!_T6C4)goto _TL360;_T6C5= 
# 3233
_check_null(fields);_T6C6= _T6C5->hd;{struct _tuple44*_T82A=(struct _tuple44*)_T6C6;struct Cyc_Absyn_Exp*_T82B;struct Cyc_Absyn_Aggrfield*_T82C;{struct _tuple44 _T82D=*_T82A;_T82C= _T82D.f0;_T82B= _T82D.f1;}{struct Cyc_Absyn_Aggrfield*field=_T82C;struct Cyc_Absyn_Exp*fieldexp=_T82B;_T6C7= fieldexp;_T6C8= _T6C7->topt;{
void*fieldexp_type=_check_null(_T6C8);_T6C9= field;{
void*fieldtyp=_T6C9->type;
Cyc_Toc_exp_to_c(nv,fieldexp);_T6CA= 
Cyc_Toc_is_void_star_or_boxed_tvar(fieldtyp);if(!_T6CA)goto _TL362;_T6CB= Cyc_Toc_is_void_star_or_boxed_tvar(fieldexp_type);if(_T6CB)goto _TL362;else{goto _TL364;}
_TL364: _T6CC= fieldexp;_T6CD= nv;_T6CE= _T6CD->ctxt;_T6CF= Cyc_Toc_void_star_type(_T6CE);_T6D0= Cyc_Toc_deep_copy(fieldexp);({__typeof__(Cyc_Toc_cast_it_r(_T6CF,_T6D0))_T82D=Cyc_Toc_cast_it_r(_T6CF,_T6D0);_T6CC->r= _T82D;});goto _TL363;_TL362: _TL363: _T6D1= sd;_T6D2= field;_T6D3= _T6D2->name;{
# 3240
int i=Cyc_Toc_get_member_offset(_T6D1,_T6D3);_T6D4= i;_T6D5= (uintptr_t)0U;_T6D6= 
Cyc_Absyn_signed_int_exp(_T6D4,_T6D5);_T6D7= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*field_tag_exp=Cyc_Absyn_set_type(_T6D6,_T6D7);{void*_T82D[2];{struct _tuple22*_T82E=_cycalloc(sizeof(struct _tuple22));
_T82E->f0= 0;_T82E->f1= field_tag_exp;_T6D9= (struct _tuple22*)_T82E;}_T82D[0]= (void*)_T6D9;{struct _tuple22*_T82E=_cycalloc(sizeof(struct _tuple22));_T82E->f0= 0;_T82E->f1= fieldexp;_T6DA= (struct _tuple22*)_T82E;}_T82D[1]= (void*)_T6DA;_T6DB= _tag_fat(_T82D,sizeof(void*),2);_T6D8= Cyc_List_list(_T6DB);}{struct Cyc_List_List*newdles=_T6D8;_T6DC= newdles;_T6DD= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*umem=Cyc_Absyn_unresolvedmem_exp(0,_T6DC,_T6DD);_T6DE= e;{void*_T82D[1];_T6E0= field;_T6E1= _T6E0->name;_T6E2= umem;_T6E3= 
Cyc_Toc_make_field(_T6E1,_T6E2);_T82D[0]= (void*)_T6E3;_T6E4= _tag_fat(_T82D,sizeof(void*),1);_T6DF= Cyc_List_list(_T6E4);}({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,_T6DF))_T82D=Cyc_Toc_unresolvedmem_exp_r(0,_T6DF);_T6DE->r= _T82D;});}}}}}}}}goto _TL361;
# 3247
_TL360:{struct Cyc_List_List*newdles=0;_T6E5= sd;_T6E6= _T6E5->impl;{
struct Cyc_List_List*sdfields=_T6E6->fields;
_TL368: if(sdfields!=0)goto _TL366;else{goto _TL367;}
_TL366:{struct Cyc_List_List*fields2=fields;_TL36C: if(fields2!=0)goto _TL36A;else{goto _TL36B;}
_TL36A: _T6E7= fields2;_T6E8= _T6E7->hd;_T6E9= (struct _tuple44*)_T6E8;_T6EA= *_T6E9;_T6EB= _T6EA.f0;_T6EC= sdfields;_T6ED= _T6EC->hd;_T6EE= (struct Cyc_Absyn_Aggrfield*)_T6ED;if(_T6EB!=_T6EE)goto _TL36D;_T6EF= fields2;_T6F0= _T6EF->hd;{
struct _tuple44*_T82A=(struct _tuple44*)_T6F0;struct Cyc_Absyn_Exp*_T82B;struct Cyc_Absyn_Aggrfield*_T82C;{struct _tuple44 _T82D=*_T82A;_T82C= _T82D.f0;_T82B= _T82D.f1;}{struct Cyc_Absyn_Aggrfield*field=_T82C;struct Cyc_Absyn_Exp*fieldexp=_T82B;_T6F1= nv;_T6F2= _T6F1->ctxt;_T6F3= field;_T6F4= _T6F3->type;{
void*fieldtyp=Cyc_Toc_typ_to_c(_T6F2,_T6F4);_T6F5= nv;_T6F6= _T6F5->ctxt;_T6F7= fieldexp;_T6F8= _T6F7->topt;_T6F9= 
_check_null(_T6F8);{void*fieldexp_typ=Cyc_Toc_typ_to_c(_T6F6,_T6F9);
Cyc_Toc_exp_to_c(nv,fieldexp);_T6FA= 
# 3259
Cyc_Unify_unify(fieldtyp,Cyc_Absyn_void_type);if(_T6FA)goto _TL36F;else{goto _TL371;}_TL371: _T6FB= Cyc_Unify_unify(fieldtyp,fieldexp_typ);if(_T6FB)goto _TL36F;else{goto _TL372;}
# 3261
_TL372: _T6FC= Cyc_Tcutil_is_arithmetic_type(fieldtyp);if(_T6FC)goto _TL376;else{goto _TL375;}_TL376: _T6FD= Cyc_Tcutil_is_arithmetic_type(fieldexp_typ);if(_T6FD)goto _TL373;else{goto _TL375;}
_TL375: _T6FE= fieldtyp;_T6FF= Cyc_Toc_deep_copy(fieldexp);fieldexp= Cyc_Toc_cast_it(_T6FE,_T6FF);goto _TL374;_TL373: _TL374: goto _TL370;_TL36F: _TL370:{struct Cyc_List_List*_T82D=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T82E=_cycalloc(sizeof(struct _tuple22));
_T82E->f0= 0;_T82E->f1= fieldexp;_T701= (struct _tuple22*)_T82E;}_T82D->hd= _T701;_T82D->tl= newdles;_T700= (struct Cyc_List_List*)_T82D;}newdles= _T700;goto _TL36B;}}}}_TL36D: _T702= fields2;
# 3250
fields2= _T702->tl;goto _TL36C;_TL36B:;}_T703= sdfields;
# 3249
sdfields= _T703->tl;goto _TL368;_TL367: _T704= e;_T705= 
# 3267
Cyc_List_imp_rev(newdles);({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,_T705))_T82A=Cyc_Toc_unresolvedmem_exp_r(0,_T705);_T704->r= _T82A;});}}_TL361: _TL33C: goto _LL7;}}}}}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T814;_T821= _T82A->f1;_T81C= _T82A->f2;_T81B= _T82A->f3;}{struct Cyc_List_List*es=_T821;struct Cyc_Absyn_Datatypedecl*tud=_T81C;struct Cyc_Absyn_Datatypefield*tuf=_T81B;_T706= tuf;{
# 3274
struct Cyc_List_List*tqts=_T706->typs;{
struct Cyc_List_List*es2=es;_TL37A: if(es2!=0)goto _TL378;else{goto _TL379;}
_TL378: _T707= es2;_T708= _T707->hd;{struct Cyc_Absyn_Exp*cur_e=(struct Cyc_Absyn_Exp*)_T708;_T709= cur_e;_T70A= _T709->topt;{
void*cur_e_typ=_check_null(_T70A);_T70B= nv;_T70C= _T70B->ctxt;_T70D= 
_check_null(tqts);_T70E= _T70D->hd;_T70F= (struct _tuple28*)_T70E;_T710= *_T70F;_T711= _T710.f1;{void*field_typ=Cyc_Toc_typ_to_c(_T70C,_T711);
Cyc_Toc_exp_to_c(nv,cur_e);_T712= 
Cyc_Toc_is_void_star_or_boxed_tvar(field_typ);if(!_T712)goto _TL37B;_T713= Cyc_Toc_is_pointer_or_boxed_tvar(cur_e_typ);if(_T713)goto _TL37B;else{goto _TL37D;}
_TL37D: _T714= cur_e;_T715= field_typ;_T716= Cyc_Toc_deep_copy(cur_e);_T717= Cyc_Toc_cast_it(_T715,_T716);_T714->r= _T717->r;goto _TL37C;_TL37B: _TL37C:;}}}_T718= es2;
# 3275
es2= _T718->tl;_T719= tqts;tqts= _T719->tl;goto _TL37A;_TL379:;}_T71B= tud;_T71C= _T71B->is_extensible;
# 3284
if(!_T71C)goto _TL37E;_T71D= tuf;_T71E= _T71D->name;_T71F= (uintptr_t)0U;_T720= 
Cyc_Absyn_var_exp(_T71E,_T71F);_T721= Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq);_T71A= Cyc_Absyn_set_type(_T720,_T721);goto _TL37F;_TL37E: _T722= tud;_T723= tuf;_T724= _T723->name;_T71A= 
Cyc_Toc_datatype_tag(_T722,_T724);_TL37F: {
# 3284
struct Cyc_Absyn_Exp*tag_exp=_T71A;_T725= 
# 3289
Cyc_Toc_is_toplevel(nv);if(_T725)goto _TL380;else{goto _TL382;}
# 3291
_TL382:{struct Cyc_List_List*dles=0;{
int i=1;_TL386: if(es!=0)goto _TL384;else{goto _TL385;}
_TL384:{struct Cyc_List_List*_T82A=_cycalloc(sizeof(struct Cyc_List_List));_T727= Cyc_Absyn_fieldname(i);_T728= es;_T729= _T728->hd;_T72A= (struct Cyc_Absyn_Exp*)_T729;({__typeof__(Cyc_Toc_make_field(_T727,_T72A))_T82B=Cyc_Toc_make_field(_T727,_T72A);_T82A->hd= _T82B;});_T82A->tl= dles;_T726= (struct Cyc_List_List*)_T82A;}dles= _T726;_T72B= es;
# 3292
es= _T72B->tl;i= i + 1;goto _TL386;_TL385:;}{
# 3297
struct _tuple22*tag_dle=Cyc_Toc_make_field(Cyc_Toc_tag_sp,tag_exp);_T72C= e;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T82A=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T82A->tag= 28;_T72E= nv;_T72F= _T72E->ctxt;_T730= tuf;_T731= _T730->name;_T732= tud;_T733= _T732->name;
({__typeof__(Cyc_Toc_collapse_qvars(_T72F,_T731,_T733))_T82B=Cyc_Toc_collapse_qvars(_T72F,_T731,_T733);_T82A->f1= _T82B;});_T82A->f2= 0;{struct Cyc_List_List*_T82B=_cycalloc(sizeof(struct Cyc_List_List));
_T82B->hd= tag_dle;({__typeof__(Cyc_List_imp_rev(dles))_T82C=Cyc_List_imp_rev(dles);_T82B->tl= _T82C;});_T734= (struct Cyc_List_List*)_T82B;}_T82A->f3= _T734;_T82A->f4= 0;_T72D= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T82A;}
# 3298
_T72C->r= (void*)_T72D;}}goto _TL381;
# 3303
_TL380:{struct Cyc_List_List*dles=0;
_TL38A: if(es!=0)goto _TL388;else{goto _TL389;}
_TL388:{struct Cyc_List_List*_T82A=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T82B=_cycalloc(sizeof(struct _tuple22));_T82B->f0= 0;_T737= es;_T738= _T737->hd;_T82B->f1= (struct Cyc_Absyn_Exp*)_T738;_T736= (struct _tuple22*)_T82B;}_T82A->hd= _T736;_T82A->tl= dles;_T735= (struct Cyc_List_List*)_T82A;}dles= _T735;_T739= es;
# 3304
es= _T739->tl;goto _TL38A;_TL389: _T73A= e;{struct Cyc_List_List*_T82A=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T82B=_cycalloc(sizeof(struct _tuple22));
# 3306
_T82B->f0= 0;_T82B->f1= tag_exp;_T73C= (struct _tuple22*)_T82B;}_T82A->hd= _T73C;({__typeof__(Cyc_List_imp_rev(dles))_T82B=Cyc_List_imp_rev(dles);_T82A->tl= _T82B;});_T73B= (struct Cyc_List_List*)_T82A;}({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,_T73B))_T82A=Cyc_Toc_unresolvedmem_exp_r(0,_T73B);_T73A->r= _T82A;});}_TL381: goto _LL7;}}}case 31: goto _LL51;case 32: _LL51: goto _LL7;case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T814;_T73D= _T82A->f1;_T81A= _T73D.mknd;_T73E= _T82A->f1;_T823= _T73E.rgn;_T73F= _T82A->f1;_T819= _T73F.aqual;_T740= _T82A->f1;_T818= _T740.elt_type;_T741= _T82A->f1;_T817= _T741.num_elts;_T742= _T82A->f1;_T828= _T742.fat_result;_T743= _T82A->f1;_T827= _T743.inline_call;}{enum Cyc_Absyn_MallocKind mknd=_T81A;struct Cyc_Absyn_Exp*rgnopt=_T823;struct Cyc_Absyn_Exp*aqopt=_T819;void**topt=_T818;struct Cyc_Absyn_Exp*num_elts=_T817;intptr_t is_fat=_T828;intptr_t inline_call=_T827;_T744= nv;_T745= _T744->ctxt;_T746= 
# 3315
_check_null(topt);_T747= *_T746;{void*t_c=Cyc_Toc_typ_to_c(_T745,_T747);
Cyc_Toc_exp_to_c(nv,num_elts);{
struct _tuple1*x=0;
struct Cyc_Absyn_Exp*pexp;
struct Cyc_Absyn_Exp*num_elts2=num_elts;_T748= is_fat;
if(!_T748)goto _TL38B;_T749= nv;_T74A= _T749->ctxt;
x= Cyc_Toc_temp_var(_T74A);_T74B= x;_T74C= (uintptr_t)0U;
num_elts2= Cyc_Absyn_var_exp(_T74B,_T74C);goto _TL38C;_TL38B: _TL38C: _T74D= mknd;_T74E= (int)_T74D;
# 3324
if(_T74E!=1)goto _TL38D;
if(rgnopt==0)goto _TL393;else{goto _TL392;}_TL393: if(aqopt==0)goto _TL391;else{goto _TL392;}_TL392: _T74F= Cyc_Flags_no_regions;if(_T74F)goto _TL391;else{goto _TL38F;}
_TL391: _T750= nv;_T751= _T750->ctxt;_T752= topt;_T753= *_T752;_T754= t_c;_T755= (uintptr_t)0U;_T756= Cyc_Absyn_sizeoftype_exp(_T754,_T755);_T757= Cyc_Absyn_uint_type;_T758= Cyc_Absyn_set_type(_T756,_T757);_T759= num_elts2;pexp= Cyc_Toc_calloc_exp(_T751,_T753,_T758,_T759);goto _TL390;
# 3328
_TL38F: if(aqopt==0)goto _TL394;
Cyc_Toc_exp_to_c(nv,aqopt);goto _TL395;_TL394: _TL395:
 if(rgnopt==0)goto _TL396;
Cyc_Toc_exp_to_c(nv,rgnopt);_T75A= nv;_T75B= _T75A->ctxt;_T75C= rgnopt;
if(aqopt!=0)goto _TL398;_T75E= nv;_T75F= _T75E->ctxt;_T75D= Cyc_Toc_aliasable_qual_exp(_T75F);goto _TL399;_TL398: _T75D= aqopt;_TL399: _T760= t_c;_T761= (uintptr_t)0U;_T762= 
Cyc_Absyn_sizeoftype_exp(_T760,_T761);_T763= Cyc_Absyn_uint_type;_T764= Cyc_Absyn_set_type(_T762,_T763);_T765= num_elts2;
# 3332
pexp= Cyc_Toc_rcalloc_exp(_T75B,_T75C,_T75D,_T764,_T765);goto _TL397;
# 3335
_TL396: _T766= nv;_T767= _T766->ctxt;_T768= aqopt;_T769= t_c;_T76A= (uintptr_t)0U;_T76B= Cyc_Absyn_sizeoftype_exp(_T769,_T76A);_T76C= Cyc_Absyn_uint_type;_T76D= Cyc_Absyn_set_type(_T76B,_T76C);_T76E= num_elts2;pexp= Cyc_Toc_aqcalloc_exp(_T767,_T768,_T76D,_T76E);_TL397: _TL390: goto _TL38E;
# 3339
_TL38D: if(rgnopt==0)goto _TL39E;else{goto _TL39D;}_TL39E: if(aqopt==0)goto _TL39C;else{goto _TL39D;}_TL39D: _T76F= Cyc_Flags_no_regions;if(_T76F)goto _TL39C;else{goto _TL39A;}
_TL39C: _T770= nv;_T771= _T770->ctxt;_T772= topt;_T773= *_T772;_T774= num_elts2;pexp= Cyc_Toc_malloc_exp(_T771,_T773,_T774);goto _TL39B;
# 3342
_TL39A: if(aqopt==0)goto _TL39F;
Cyc_Toc_exp_to_c(nv,aqopt);goto _TL3A0;_TL39F: _TL3A0:
 if(rgnopt==0)goto _TL3A1;
Cyc_Toc_exp_to_c(nv,rgnopt);_T775= mknd;_T776= (int)_T775;
if(_T776!=2)goto _TL3A3;_T777= nv;_T778= _T777->ctxt;_T779= rgnopt;_T77A= num_elts2;
pexp= Cyc_Toc_rvmalloc_exp(_T778,_T779,_T77A);goto _TL3A4;
# 3349
_TL3A3: _T77C= inline_call;if(!_T77C)goto _TL3A5;_T77B= & Cyc_Toc_rmalloc_inline_exp__fn;goto _TL3A6;_TL3A5: _T77B= & Cyc_Toc_rmalloc_exp__fn;_TL3A6:{const struct _CycFn*fn_e=_T77B;{const struct _CycFn*_T82A=fn_e;_T77E= _T82A->call;_T77F= (void*(*)(const struct _CycFn*self,void*,void*,void*,void*))_T77E;_T780= nv;_T781= _T780->ctxt;_T782= (void*)_T781;_T783= rgnopt;_T784= (void*)_T783;
if(aqopt!=0)goto _TL3A7;_T786= nv;_T787= _T786->ctxt;_T785= Cyc_Toc_aliasable_qual_exp(_T787);goto _TL3A8;_TL3A7: _T785= aqopt;_TL3A8: _T788= (void*)_T785;_T789= num_elts2;_T78A= (void*)_T789;_T78B= _T77F(_T82A,_T782,_T784,_T788,_T78A);_T77D= (struct Cyc_Absyn_Exp*)_T78B;}pexp= _T77D;}_TL3A4: goto _TL3A2;
# 3353
_TL3A1: _T78C= nv;_T78D= _T78C->ctxt;_T78E= aqopt;_T78F= num_elts2;pexp= Cyc_Toc_aqmalloc_exp(_T78D,_T78E,_T78F);_TL3A2: _TL39B: _TL38E: _T790= is_fat;
# 3356
if(!_T790)goto _TL3A9;_T792= mknd;_T793= (int)_T792;
# 3358
if(_T793!=1)goto _TL3AB;_T794= t_c;_T795= (uintptr_t)0U;_T796= Cyc_Absyn_sizeoftype_exp(_T794,_T795);_T797= Cyc_Absyn_uint_type;_T791= Cyc_Absyn_set_type(_T796,_T797);goto _TL3AC;_TL3AB: _T798= (uintptr_t)0U;_T799= Cyc_Absyn_uint_exp(1U,_T798);_T79A= Cyc_Absyn_uint_type;_T791= Cyc_Absyn_set_type(_T799,_T79A);_TL3AC:{
# 3357
struct Cyc_Absyn_Exp*elt_sz=_T791;{struct Cyc_Absyn_Exp*_T82A[3];
# 3359
_T82A[0]= pexp;_T82A[1]= elt_sz;_T82A[2]= num_elts2;_T79C= Cyc_Toc__tag_fat_e;_T79D= _tag_fat(_T82A,sizeof(struct Cyc_Absyn_Exp*),3);_T79B= Cyc_Toc_fncall_exp_dl(_T79C,_T79D);}{struct Cyc_Absyn_Exp*rexp=_T79B;_T79E= rexp;_T79F= nv;_T7A0= _T79F->ctxt;
({__typeof__(Cyc_Toc_fat_ptr_type(_T7A0))_T82A=Cyc_Toc_fat_ptr_type(_T7A0);_T79E->topt= _T82A;});_T7A1= x;_T7A2= Cyc_Absyn_uint_type;_T7A3= num_elts;_T7A4= rexp;_T7A5= (uintptr_t)0U;_T7A6= 
Cyc_Absyn_exp_stmt(_T7A4,_T7A5);_T7A7= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T7A1,_T7A2,_T7A3,_T7A6,_T7A7);_T7A8= e;
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T82A=Cyc_Toc_stmt_exp_r(s);_T7A8->r= _T82A;});}}}goto _TL3AA;
# 3364
_TL3A9: _T7A9= e;_T7AA= nv;_T7AB= _T7AA->ctxt;_T7AC= old_typ;_T7AD= Cyc_Toc_typ_to_c(_T7AB,_T7AC);_T7AE= pexp;({__typeof__(Cyc_Toc_cast_it_r(_T7AD,_T7AE))_T82A=Cyc_Toc_cast_it_r(_T7AD,_T7AE);_T7A9->r= _T82A;});_TL3AA: goto _LL7;}}}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T814;_T823= _T82A->f1;_T819= _T82A->f2;}{struct Cyc_Absyn_Exp*e1=_T823;struct Cyc_Absyn_Exp*e2=_T819;_T7AF= e1;_T7B0= _T7AF->topt;{
# 3379
void*e1_old_typ=_check_null(_T7B0);_T7B1= e2;_T7B2= _T7B1->topt;{
void*e2_old_typ=_check_null(_T7B2);_T7B3= 
Cyc_Tcutil_is_boxed(e1_old_typ);if(_T7B3)goto _TL3AD;else{goto _TL3AF;}_TL3AF: _T7B4= Cyc_Tcutil_is_pointer_type(e1_old_typ);if(_T7B4)goto _TL3AD;else{goto _TL3B0;}_TL3B0: _T7B5= Cyc_Tcutil_is_integral_type(e1_old_typ);if(_T7B5)goto _TL3AD;else{goto _TL3B1;}
_TL3B1:{struct Cyc_Warn_String_Warn_Warg_struct _T82A;_T82A.tag= 0;({__typeof__(_tag_fat("Swap_e: is_pointer_or_boxed: not a pointer or boxed type",sizeof(char),57U))_T82B=_tag_fat("Swap_e: is_pointer_or_boxed: not a pointer or boxed type",sizeof(char),57U);_T82A.f1= _T82B;});_T7B6= _T82A;}{struct Cyc_Warn_String_Warn_Warg_struct _T82A=_T7B6;void*_T82B[1];_T82B[0]= & _T82A;_T7B7= _tag_fat(_T82B,sizeof(void*),1);Cyc_Toc_toc_impos(_T7B7);}goto _TL3AE;_TL3AD: _TL3AE: _T7B8= e;{
# 3387
uintptr_t loc=_T7B8->loc;_T7B9= nv;_T7BA= _T7B9->ctxt;{
struct _tuple1*v1=Cyc_Toc_temp_var(_T7BA);
struct Cyc_Absyn_Exp*v1e=Cyc_Absyn_var_exp(v1,loc);_T7BB= v1e;
_T7BB->topt= e1_old_typ;_T7BC= nv;_T7BD= _T7BC->ctxt;{
struct _tuple1*v2=Cyc_Toc_temp_var(_T7BD);
struct Cyc_Absyn_Exp*v2e=Cyc_Absyn_var_exp(v2,loc);_T7BE= v2e;
_T7BE->topt= e2_old_typ;_T7BF= 
# 3395
Cyc_Toc_deep_copy(e1);_T7C0= v2e;_T7C1= loc;{struct Cyc_Absyn_Exp*s1e=Cyc_Absyn_assign_exp(_T7BF,_T7C0,_T7C1);_T7C2= s1e;
_T7C2->topt= e1_old_typ;{
struct Cyc_Absyn_Stmt*s1=Cyc_Absyn_exp_stmt(s1e,loc);_T7C3= 
Cyc_Toc_deep_copy(e2);_T7C4= v1e;_T7C5= loc;{struct Cyc_Absyn_Exp*s2e=Cyc_Absyn_assign_exp(_T7C3,_T7C4,_T7C5);_T7C6= s2e;
_T7C6->topt= e2_old_typ;{
struct Cyc_Absyn_Stmt*s2=Cyc_Absyn_exp_stmt(s2e,loc);_T7C7= v1;_T7C8= e1_old_typ;_T7C9= e1;_T7CA= v2;_T7CB= e2_old_typ;_T7CC= e2;_T7CD= 
# 3404
Cyc_Absyn_seq_stmt(s1,s2,loc);_T7CE= loc;_T7CF= 
# 3403
Cyc_Absyn_declare_stmt(_T7CA,_T7CB,_T7CC,_T7CD,_T7CE);_T7D0= loc;{
# 3402
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T7C7,_T7C8,_T7C9,_T7CF,_T7D0);
# 3406
Cyc_Toc_stmt_to_c(nv,s);_T7D1= e;
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T82A=Cyc_Toc_stmt_exp_r(s);_T7D1->r= _T82A;});goto _LL7;}}}}}}}}}}}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T814;_T823= _T82A->f1;_T816= _T82A->f2;}{struct Cyc_Absyn_Exp*e1=_T823;struct _fat_ptr*f=_T816;_T7D2= e1;_T7D3= _T7D2->topt;_T7D4= 
# 3411
_check_null(_T7D3);{void*e1_typ=Cyc_Absyn_compress(_T7D4);
Cyc_Toc_exp_to_c(nv,e1);{struct Cyc_Absyn_Aggrdecl*_T82A;_T7D5= e1_typ;_T7D6= (int*)_T7D5;_T7D7= *_T7D6;if(_T7D7!=0)goto _TL3B2;_T7D8= e1_typ;_T7D9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7D8;_T7DA= _T7D9->f1;_T7DB= (int*)_T7DA;_T7DC= *_T7DB;if(_T7DC!=24)goto _TL3B4;_T7DD= e1_typ;_T7DE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7DD;_T7DF= _T7DE->f1;_T7E0= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7DF;_T7E1= _T7E0->f1;_T7E2= _T7E1.KnownAggr;_T7E3= _T7E2.tag;if(_T7E3!=2)goto _TL3B6;_T7E4= e1_typ;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T82B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7E4;_T7E5= _T82B->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T82C=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7E5;_T7E6= _T82C->f1;_T7E7= _T7E6.KnownAggr;_T7E8= _T7E7.val;{struct Cyc_Absyn_Aggrdecl*_T82D=*_T7E8;_T82A= _T82D;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T82A;_T7E9= 
# 3415
Cyc_Toc_get_member_offset(ad,f);_T7EA= (uintptr_t)0U;_T7EB= Cyc_Absyn_signed_int_exp(_T7E9,_T7EA);_T7EC= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*f_tag=Cyc_Absyn_set_type(_T7EB,_T7EC);_T7ED= e1;_T7EE= f;_T7EF= (uintptr_t)0U;_T7F0= 
Cyc_Toc_member_exp(_T7ED,_T7EE,_T7EF);_T7F1= nv;_T7F2= _T7F1->ctxt;_T7F3= e1_typ;_T7F4= f;_T7F5= Cyc_Toc_tagged_union_field_struct(_T7F2,_T7F3,_T7F4);{struct Cyc_Absyn_Exp*e1_f=Cyc_Absyn_set_type(_T7F0,_T7F5);_T7F6= e1_f;_T7F7= Cyc_Toc_tag_sp;_T7F8= (uintptr_t)0U;_T7F9= 
Cyc_Toc_member_exp(_T7F6,_T7F7,_T7F8);_T7FA= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*e1_f_tag=Cyc_Absyn_set_type(_T7F9,_T7FA);_T7FB= e;_T7FC= e1_f_tag;_T7FD= f_tag;_T7FE= (uintptr_t)0U;_T7FF= 
Cyc_Absyn_eq_exp(_T7FC,_T7FD,_T7FE);_T7FB->r= _T7FF->r;goto _LL11D;}}}}_TL3B6: goto _LL120;_TL3B4: goto _LL120;_TL3B2: _LL120:{struct Cyc_Warn_String_Warn_Warg_struct _T82B;_T82B.tag= 0;
# 3421
({__typeof__(_tag_fat("non-aggregate type in tagcheck",sizeof(char),31U))_T82C=_tag_fat("non-aggregate type in tagcheck",sizeof(char),31U);_T82B.f1= _T82C;});_T800= _T82B;}{struct Cyc_Warn_String_Warn_Warg_struct _T82B=_T800;void*_T82C[1];_T82C[0]= & _T82B;_T801= _tag_fat(_T82C,sizeof(void*),1);Cyc_Toc_toc_impos(_T801);}_LL11D:;}goto _LL7;}}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T814;_T815= _T82A->f1;}{struct Cyc_Absyn_Stmt*s=_T815;
# 3425
Cyc_Toc_stmt_to_c(nv,s);goto _LL7;}case 35:{struct Cyc_Warn_String_Warn_Warg_struct _T82A;_T82A.tag= 0;
# 3428
({__typeof__(_tag_fat("UnresolvedMem",sizeof(char),14U))_T82B=_tag_fat("UnresolvedMem",sizeof(char),14U);_T82A.f1= _T82B;});_T802= _T82A;}{struct Cyc_Warn_String_Warn_Warg_struct _T82A=_T802;void*_T82B[1];_T82B[0]= & _T82A;_T803= _tag_fat(_T82B,sizeof(void*),1);Cyc_Toc_toc_impos(_T803);}case 24:{struct Cyc_Warn_String_Warn_Warg_struct _T82A;_T82A.tag= 0;
# 3430
({__typeof__(_tag_fat("compoundlit",sizeof(char),12U))_T82B=_tag_fat("compoundlit",sizeof(char),12U);_T82A.f1= _T82B;});_T804= _T82A;}{struct Cyc_Warn_String_Warn_Warg_struct _T82A=_T804;void*_T82B[1];_T82B[0]= & _T82A;_T805= _tag_fat(_T82B,sizeof(void*),1);Cyc_Toc_toc_impos(_T805);}case 38:{struct Cyc_Warn_String_Warn_Warg_struct _T82A;_T82A.tag= 0;
# 3432
({__typeof__(_tag_fat("valueof(-)",sizeof(char),11U))_T82B=_tag_fat("valueof(-)",sizeof(char),11U);_T82A.f1= _T82B;});_T806= _T82A;}{struct Cyc_Warn_String_Warn_Warg_struct _T82A=_T806;void*_T82B[1];_T82B[0]= & _T82A;_T807= _tag_fat(_T82B,sizeof(void*),1);Cyc_Toc_toc_impos(_T807);}default:{struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T82A=(struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*)_T814;_T821= _T82A->f3;_T81E= _T82A->f4;}{struct Cyc_List_List*o=_T821;struct Cyc_List_List*i=_T81E;_T808= nv;_T809= _T808->ctxt;_T80A= o;
# 3434
Cyc_Toc_asm_iolist_types_toc(_T809,_T80A);_T80B= nv;_T80C= _T80B->ctxt;_T80D= i;
Cyc_Toc_asm_iolist_types_toc(_T80C,_T80D);goto _LL7;}}_LL7:;}_T80E= did_inserted_checks;
# 3438
if(_T80E)goto _TL3B8;else{goto _TL3BA;}
_TL3BA:{struct Cyc_Warn_String_Warn_Warg_struct _T814;_T814.tag= 0;({__typeof__(_tag_fat("Toc did not examine an inserted check: ",sizeof(char),40U))_T815=_tag_fat("Toc did not examine an inserted check: ",sizeof(char),40U);_T814.f1= _T815;});_T80F= _T814;}{struct Cyc_Warn_String_Warn_Warg_struct _T814=_T80F;{struct Cyc_Warn_Exp_Warn_Warg_struct _T815;_T815.tag= 4;_T815.f1= e;_T810= _T815;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T815=_T810;void*_T816[2];_T816[0]= & _T814;_T816[1]= & _T815;_T811= e;_T812= _T811->loc;_T813= _tag_fat(_T816,sizeof(void*),2);Cyc_Warn_impos_loc2(_T812,_T813);}}goto _TL3B9;_TL3B8: _TL3B9:;}}}}struct _tuple45{intptr_t f0;struct _fat_ptr*f1;struct _fat_ptr*f2;struct Cyc_Absyn_Switch_clause*f3;};struct _tuple46{struct Cyc_Toc_TocContext*f0;struct _RegionHandle*f1;};
# 3465
static struct _tuple45*Cyc_Toc_gen_labels(struct _tuple46*env,struct Cyc_Absyn_Switch_clause*sc){struct _tuple46*_T0;struct _tuple45*_T1;struct _RegionHandle*_T2;_T0= env;{
# 3467
struct _tuple46 _T3=*_T0;struct _RegionHandle*_T4;struct Cyc_Toc_TocContext*_T5;_T5= _T3.f0;_T4= _T3.f1;{struct Cyc_Toc_TocContext*ctxt=_T5;struct _RegionHandle*r=_T4;_T2= r;{struct _tuple45*_T6=_region_malloc(_T2,0U,sizeof(struct _tuple45));
_T6->f0= (intptr_t)0;({__typeof__(Cyc_Toc_fresh_label(ctxt))_T7=Cyc_Toc_fresh_label(ctxt);_T6->f1= _T7;});({__typeof__(Cyc_Toc_fresh_label(ctxt))_T7=Cyc_Toc_fresh_label(ctxt);_T6->f2= _T7;});_T6->f3= sc;_T1= (struct _tuple45*)_T6;}return _T1;}}}
# 3474
static struct Cyc_Absyn_Exp*Cyc_Toc_compile_path(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*ps,struct Cyc_Absyn_Exp*v){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Tcpat_PathNode*_T2;union Cyc_Tcpat_PatOrWhere _T3;struct _union_PatOrWhere_pattern _T4;unsigned _T5;struct Cyc_Absyn_Pat*_T6;struct Cyc_Tcpat_PathNode*_T7;struct _union_PatOrWhere_pattern _T8;unsigned _T9;struct _union_PatOrWhere_pattern _TA;void*_TB;void*_TC;void*_TD;int*_TE;unsigned _TF;void*_T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;void*_T12;int*_T13;unsigned _T14;struct Cyc_Tcpat_PathNode*_T15;int*_T16;unsigned _T17;void*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_Tcpat_PathNode*_T1E;int*_T1F;int _T20;void*_T21;struct Cyc_List_List*_T22;struct Cyc_Toc_TocContext*_T23;struct Cyc_Absyn_Datatypefield*_T24;struct _tuple1*_T25;struct Cyc_Absyn_Datatypedecl*_T26;struct _tuple1*_T27;struct _tuple1*_T28;void*_T29;struct Cyc_Absyn_Tqual _T2A;void*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Exp*_T2D;unsigned _T2E;int _T2F;struct _fat_ptr*_T30;uintptr_t _T31;struct Cyc_Absyn_Exp*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;uintptr_t _T35;struct Cyc_Absyn_Exp*_T36;void*_T37;void*_T38;struct Cyc_Absyn_Exp*_T39;unsigned _T3A;int _T3B;struct _fat_ptr*_T3C;uintptr_t _T3D;struct Cyc_Absyn_Exp*_T3E;void*_T3F;void*_T40;void*_T41;struct Cyc_Absyn_Exp*_T42;struct _fat_ptr*_T43;uintptr_t _T44;intptr_t _T45;struct Cyc_Absyn_Exp*_T46;void*_T47;struct Cyc_Absyn_Exp*_T48;struct _fat_ptr*_T49;uintptr_t _T4A;struct Cyc_Absyn_Exp*_T4B;void*_T4C;struct Cyc_List_List*_T4D;struct Cyc_Absyn_Exp*_T4E;
_TL3BE: if(ps!=0)goto _TL3BC;else{goto _TL3BD;}
_TL3BC: _T0= ps;_T1= _T0->hd;{struct Cyc_Tcpat_PathNode*p=(struct Cyc_Tcpat_PathNode*)_T1;_T2= p;_T3= _T2->orig_pat;_T4= _T3.pattern;_T5= _T4.tag;
# 3480
if(_T5!=1)goto _TL3BF;_T7= p;{union Cyc_Tcpat_PatOrWhere _T4F=_T7->orig_pat;_T8= _T4F.pattern;_T9= _T8.tag;if(_T9==1)goto _TL3C1;_throw_match();goto _TL3C2;_TL3C1: _TL3C2: _TA= _T4F.pattern;_T6= _TA.val;}_TB= _T6->topt;{
void*t=_check_null(_TB);_TC= 
Cyc_Toc_typ_to_c_array(ctxt,t);{void*t2=Cyc_Absyn_compress(_TC);_TD= t2;_TE= (int*)_TD;_TF= *_TE;switch(_TF){case 0: _T10= t2;_T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T12= _T11->f1;_T13= (int*)_T12;_T14= *_T13;switch(_T14){case 0: goto _LL4;case 24: _LL4: goto _LL6;default: goto _LL7;};case 7: _LL6: goto _LL0;default: _LL7:
# 3490
 v= Cyc_Toc_cast_it(t2,v);goto _LL0;}_LL0:;}}goto _TL3C0;_TL3BF: _TL3C0: _T15= p;{
# 3494
void*_T4F=_T15->access;void*_T50;struct _fat_ptr*_T51;intptr_t _T52;unsigned _T53;void*_T54;_T16= (int*)_T4F;_T17= *_T16;switch(_T17){case 0: goto _LL9;case 1:{struct Cyc_Tcpat_Deref_Tcpat_Access_struct*_T55=(struct Cyc_Tcpat_Deref_Tcpat_Access_struct*)_T4F;_T18= _T55->f1;_T54= (void*)_T18;}{void*res_type=_T54;_T19= ps;_T1A= _T19->tl;
# 3503
if(_T1A==0)goto _TL3C6;_T1B= ps;_T1C= _T1B->tl;_T1D= _T1C->hd;_T1E= (struct Cyc_Tcpat_PathNode*)_T1D;{
void*_T55=_T1E->access;void*_T56;unsigned _T57;struct Cyc_Absyn_Datatypefield*_T58;struct Cyc_Absyn_Datatypedecl*_T59;_T1F= (int*)_T55;_T20= *_T1F;if(_T20!=2)goto _TL3C8;{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T5A=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T55;_T59= _T5A->f1;_T58= _T5A->f2;_T57= _T5A->f3;_T21= _T5A->f4;_T56= (void*)_T21;}{struct Cyc_Absyn_Datatypedecl*tud=_T59;struct Cyc_Absyn_Datatypefield*tuf=_T58;unsigned i=_T57;void*res_type2=_T56;_T22= ps;
# 3506
ps= _T22->tl;_T23= ctxt;_T24= tuf;_T25= _T24->name;_T26= tud;_T27= _T26->name;_T28= 
Cyc_Toc_collapse_qvars(_T23,_T25,_T27);_T29= Cyc_Absyn_strctq(_T28);_T2A= Cyc_Toc_mt_tq;_T2B= Cyc_Absyn_cstar_type(_T29,_T2A);_T2C= v;v= Cyc_Toc_cast_it(_T2B,_T2C);_T2D= v;_T2E= i + 1U;_T2F= (int)_T2E;_T30= 
Cyc_Absyn_fieldname(_T2F);_T31= (uintptr_t)0U;_T32= Cyc_Absyn_aggrarrow_exp(_T2D,_T30,_T31);_T33= Cyc_Toc_typ_to_c_array(ctxt,res_type2);v= Cyc_Absyn_set_type(_T32,_T33);goto _TL3BB;}_TL3C8: goto _LL12;_LL12:;}goto _TL3C7;_TL3C6: _TL3C7: _T34= v;_T35= (uintptr_t)0U;_T36= 
# 3513
Cyc_Absyn_deref_exp(_T34,_T35);_T37= Cyc_Toc_typ_to_c_array(ctxt,res_type);v= Cyc_Absyn_set_type(_T36,_T37);goto _LL9;}case 2:{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T55=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T4F;_T53= _T55->f3;_T38= _T55->f4;_T54= (void*)_T38;}{unsigned i=_T53;void*res_type=_T54;_T39= v;_T3A= i + 1U;_T3B= (int)_T3A;_T3C= 
# 3516
Cyc_Absyn_fieldname(_T3B);_T3D= (uintptr_t)0U;_T3E= Cyc_Toc_member_exp(_T39,_T3C,_T3D);_T3F= Cyc_Toc_typ_to_c_array(ctxt,res_type);v= Cyc_Absyn_set_type(_T3E,_T3F);goto _LL9;}default:{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T55=(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T4F;_T40= _T55->f1;_T54= (void*)_T40;_T52= _T55->f2;_T51= _T55->f3;_T41= _T55->f4;_T50= (void*)_T41;}{void*at=_T54;intptr_t tagged=_T52;struct _fat_ptr*f=_T51;void*res_type=_T50;_T42= v;_T43= f;_T44= (uintptr_t)0U;
# 3519
v= Cyc_Toc_member_exp(_T42,_T43,_T44);_T45= tagged;
if(!_T45)goto _TL3CA;_T46= v;_T47= 
# 3522
Cyc_Toc_tagged_union_field_struct(ctxt,at,f);Cyc_Absyn_set_type(_T46,_T47);_T48= v;_T49= Cyc_Toc_val_sp;_T4A= (uintptr_t)0U;
v= Cyc_Toc_member_exp(_T48,_T49,_T4A);goto _TL3CB;_TL3CA: _TL3CB: _T4B= v;_T4C= 
# 3525
Cyc_Toc_typ_to_c_array(ctxt,res_type);v= Cyc_Absyn_set_type(_T4B,_T4C);goto _LL9;}}_LL9:;}}_TL3BB: _T4D= ps;
# 3475
ps= _T4D->tl;goto _TL3BE;_TL3BD: _T4E= v;
# 3529
return _T4E;}
# 3534
static struct Cyc_Absyn_Exp*Cyc_Toc_compile_pat_test(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*v,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;uintptr_t _T6;struct Cyc_Absyn_Exp*_T7;void*_T8;struct Cyc_Absyn_Exp*_T9;uintptr_t _TA;struct Cyc_Absyn_Exp*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_Absyn_Exp*_TE;uintptr_t _TF;struct Cyc_Absyn_Exp*_T10;void*_T11;struct Cyc_Absyn_Exp*_T12;uintptr_t _T13;struct Cyc_Absyn_Exp*_T14;void*_T15;struct Cyc_Absyn_Exp*_T16;void*_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T19;void*_T1A;uintptr_t _T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Enumdecl*_T1D;struct _tuple1*_T1E;struct Cyc_Absyn_Enumdecl*_T1F;void*_T20;struct Cyc_Absyn_Exp*_T21;uintptr_t _T22;struct Cyc_Absyn_Exp*_T23;void*_T24;struct Cyc_Absyn_Exp*_T25;void*_T26;void*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T29;void*_T2A;uintptr_t _T2B;struct Cyc_Absyn_Exp*_T2C;void*_T2D;struct Cyc_Absyn_Exp*_T2E;uintptr_t _T2F;struct Cyc_Absyn_Exp*_T30;void*_T31;struct Cyc_Absyn_Exp*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;struct _fat_ptr _T35;int _T36;uintptr_t _T37;struct Cyc_Absyn_Exp*_T38;int _T39;unsigned _T3A;void*_T3B;struct Cyc_Absyn_Exp*_T3C;uintptr_t _T3D;struct Cyc_Absyn_Exp*_T3E;void*_T3F;struct Cyc_Absyn_Exp*_T40;void*_T41;struct Cyc_Absyn_Exp*_T42;unsigned _T43;int _T44;uintptr_t _T45;struct Cyc_Absyn_Exp*_T46;void*_T47;struct Cyc_Absyn_Exp*_T48;uintptr_t _T49;struct Cyc_Absyn_Exp*_T4A;void*_T4B;struct Cyc_Absyn_Exp*_T4C;void*_T4D;struct Cyc_Absyn_Exp*_T4E;int*_T4F;unsigned _T50;void*_T51;struct Cyc_Absyn_Exp*_T52;struct Cyc_Absyn_Exp*_T53;uintptr_t _T54;struct Cyc_Absyn_Exp*_T55;void*_T56;struct Cyc_Absyn_Exp*_T57;int _T58;uintptr_t _T59;struct Cyc_Absyn_Exp*_T5A;void*_T5B;struct Cyc_Absyn_Exp*_T5C;uintptr_t _T5D;struct Cyc_Absyn_Exp*_T5E;void*_T5F;struct Cyc_Absyn_Exp*_T60;void*_T61;void*_T62;struct Cyc_Absyn_Exp*_T63;struct _fat_ptr*_T64;uintptr_t _T65;struct Cyc_Absyn_Exp*_T66;struct _fat_ptr*_T67;uintptr_t _T68;struct Cyc_Absyn_Exp*_T69;void*_T6A;struct Cyc_Absyn_Exp*_T6B;int _T6C;uintptr_t _T6D;struct Cyc_Absyn_Exp*_T6E;void*_T6F;struct Cyc_Absyn_Exp*_T70;uintptr_t _T71;struct Cyc_Absyn_Exp*_T72;void*_T73;struct Cyc_Absyn_Exp*_T74;void*_T75;struct Cyc_Absyn_Exp*_T76;int*_T77;unsigned _T78;void*_T79;struct Cyc_Absyn_Exp*_T7A;struct Cyc_Absyn_Exp*_T7B;uintptr_t _T7C;struct Cyc_Absyn_Exp*_T7D;void*_T7E;struct Cyc_Absyn_Exp*_T7F;struct Cyc_Absyn_Datatypefield*_T80;struct _tuple1*_T81;uintptr_t _T82;struct Cyc_Absyn_Exp*_T83;void*_T84;struct Cyc_Absyn_Exp*_T85;uintptr_t _T86;struct Cyc_Absyn_Exp*_T87;struct Cyc_Absyn_Datatypedecl*_T88;struct _fat_ptr*_T89;struct Cyc_Absyn_Datatypefield*_T8A;unsigned _T8B;int _T8C;struct _fat_ptr _T8D;struct Cyc_Absyn_Enumfield*_T8E;void*_T8F;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T90=(struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T3;_T8F= _T90->f1;}{struct Cyc_Absyn_Exp*e=_T8F;
# 3537
if(e!=0)goto _TL3CD;_T4= v;goto _TL3CE;_TL3CD: _T4= e;_TL3CE: return _T4;}case 1: _T5= v;_T6= (uintptr_t)0U;_T7= 
# 3539
Cyc_Absyn_signed_int_exp(0,_T6);_T8= Cyc_Toc_void_star_type(ctxt);_T9= Cyc_Absyn_set_type(_T7,_T8);_TA= (uintptr_t)0U;_TB= Cyc_Absyn_eq_exp(_T5,_T9,_TA);_TC= Cyc_Absyn_sint_type;_TD= Cyc_Absyn_set_type(_TB,_TC);return _TD;case 2: _TE= v;_TF= (uintptr_t)0U;_T10= 
# 3542
Cyc_Absyn_signed_int_exp(0,_TF);_T11= Cyc_Toc_void_star_type(ctxt);_T12= Cyc_Absyn_set_type(_T10,_T11);_T13= (uintptr_t)0U;_T14= Cyc_Absyn_neq_exp(_TE,_T12,_T13);_T15= Cyc_Absyn_sint_type;_T16= Cyc_Absyn_set_type(_T14,_T15);return _T16;case 3: _T17= t;{struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T90=(struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*)_T17;_T8F= _T90->f1;_T8E= _T90->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T8F;struct Cyc_Absyn_Enumfield*ef=_T8E;_T18= v;{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T90=_cycalloc(sizeof(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct));_T90->tag= 31;
# 3546
_T90->f1= ed;_T90->f2= ef;_T19= (struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T90;}_T1A= (void*)_T19;_T1B= (uintptr_t)0U;_T1C= Cyc_Absyn_new_exp(_T1A,_T1B);_T1D= ed;_T1E= _T1D->name;_T1F= ed;_T20= Cyc_Absyn_enum_type(_T1E,_T1F);_T21= Cyc_Absyn_set_type(_T1C,_T20);_T22= (uintptr_t)0U;_T23= Cyc_Absyn_eq_exp(_T18,_T21,_T22);_T24= Cyc_Absyn_sint_type;_T25= 
# 3545
Cyc_Absyn_set_type(_T23,_T24);return _T25;}case 4: _T26= t;{struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T90=(struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*)_T26;_T27= _T90->f1;_T8F= (void*)_T27;_T8E= _T90->f2;}{void*t=_T8F;struct Cyc_Absyn_Enumfield*ef=_T8E;_T28= v;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T90=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T90->tag= 32;
# 3549
_T90->f1= t;_T90->f2= ef;_T29= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T90;}_T2A= (void*)_T29;_T2B= (uintptr_t)0U;_T2C= Cyc_Absyn_new_exp(_T2A,_T2B);_T2D= Cyc_Absyn_sint_type;_T2E= Cyc_Absyn_set_type(_T2C,_T2D);_T2F= (uintptr_t)0U;_T30= Cyc_Absyn_eq_exp(_T28,_T2E,_T2F);_T31= Cyc_Absyn_sint_type;_T32= Cyc_Absyn_set_type(_T30,_T31);return _T32;}case 5: _T33= t;{struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*_T90=(struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*)_T33;_T8D= _T90->f1;_T8C= _T90->f2;}{struct _fat_ptr s=_T8D;int i=_T8C;_T34= v;_T35= s;_T36= i;_T37= (uintptr_t)0U;_T38= 
# 3552
Cyc_Absyn_float_exp(_T35,_T36,_T37);_T39= i;_T3A= (unsigned)_T39;_T3B= Cyc_Absyn_gen_float_type(_T3A);_T3C= Cyc_Absyn_set_type(_T38,_T3B);_T3D= (uintptr_t)0U;_T3E= Cyc_Absyn_eq_exp(_T34,_T3C,_T3D);_T3F= Cyc_Absyn_sint_type;_T40= Cyc_Absyn_set_type(_T3E,_T3F);return _T40;}case 6: _T41= t;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T90=(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_T41;_T8B= _T90->f1;}{unsigned i=_T8B;_T42= v;_T43= i;_T44= (int)_T43;_T45= (uintptr_t)0U;_T46= 
# 3554
Cyc_Absyn_signed_int_exp(_T44,_T45);_T47= Cyc_Absyn_sint_type;_T48= Cyc_Absyn_set_type(_T46,_T47);_T49= (uintptr_t)0U;_T4A= Cyc_Absyn_eq_exp(_T42,_T48,_T49);_T4B= Cyc_Absyn_sint_type;_T4C= Cyc_Absyn_set_type(_T4A,_T4B);return _T4C;}case 7: _T4D= t;{struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T90=(struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*)_T4D;_T8C= _T90->f1;_T8F= _T90->f2;_T8A= _T90->f3;}{int i=_T8C;struct Cyc_Absyn_Datatypedecl*tud=_T8F;struct Cyc_Absyn_Datatypefield*tuf=_T8A;
# 3558
LOOP1: _T4E= v;{
void*_T90=_T4E->r;struct Cyc_Absyn_Exp*_T91;_T4F= (int*)_T90;_T50= *_T4F;switch(_T50){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T92=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T90;_T91= _T92->f2;}{struct Cyc_Absyn_Exp*e=_T91;
# 3561
v= e;goto LOOP1;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T92=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T90;_T91= _T92->f1;}{struct Cyc_Absyn_Exp*e=_T91;
# 3564
v= e;goto _LL15;}default: goto _LL15;}_LL15:;}_T51= 
# 3574
Cyc_Absyn_cstar_type(Cyc_Absyn_sint_type,Cyc_Toc_mt_tq);_T52= v;v= Cyc_Toc_cast_it(_T51,_T52);_T53= v;_T54= (uintptr_t)0U;_T55= 
Cyc_Absyn_deref_exp(_T53,_T54);_T56= Cyc_Absyn_sint_type;_T57= Cyc_Absyn_set_type(_T55,_T56);_T58= i;_T59= (uintptr_t)0U;_T5A= 
Cyc_Absyn_signed_int_exp(_T58,_T59);_T5B= Cyc_Absyn_sint_type;_T5C= Cyc_Absyn_set_type(_T5A,_T5B);_T5D= (uintptr_t)0U;_T5E= 
# 3575
Cyc_Absyn_eq_exp(_T57,_T5C,_T5D);_T5F= Cyc_Absyn_sint_type;_T60= Cyc_Absyn_set_type(_T5E,_T5F);return _T60;}case 8: _T61= t;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T90=(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_T61;_T62= _T90->f1;_T8F= (void*)_T62;_T89= _T90->f2;_T8C= _T90->f3;}{void*atype=_T8F;struct _fat_ptr*f=_T89;int i=_T8C;_T63= v;_T64= f;_T65= (uintptr_t)0U;{
# 3579
struct Cyc_Absyn_Exp*e0=Cyc_Toc_member_exp(_T63,_T64,_T65);
void*t=Cyc_Toc_tagged_union_field_struct(ctxt,atype,f);
Cyc_Absyn_set_type(e0,t);_T66= e0;_T67= Cyc_Toc_tag_sp;_T68= (uintptr_t)0U;_T69= 
Cyc_Toc_member_exp(_T66,_T67,_T68);_T6A= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*e=Cyc_Absyn_set_type(_T69,_T6A);_T6B= e;_T6C= i;_T6D= (uintptr_t)0U;_T6E= 
Cyc_Absyn_signed_int_exp(_T6C,_T6D);_T6F= Cyc_Absyn_sint_type;_T70= Cyc_Absyn_set_type(_T6E,_T6F);_T71= (uintptr_t)0U;_T72= Cyc_Absyn_eq_exp(_T6B,_T70,_T71);_T73= Cyc_Absyn_sint_type;_T74= Cyc_Absyn_set_type(_T72,_T73);return _T74;}}}default: _T75= t;{struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*_T90=(struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*)_T75;_T88= _T90->f1;_T8A= _T90->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T88;struct Cyc_Absyn_Datatypefield*tuf=_T8A;
# 3586
LOOP2: _T76= v;{
void*_T90=_T76->r;struct Cyc_Absyn_Exp*_T91;_T77= (int*)_T90;_T78= *_T77;switch(_T78){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T92=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T90;_T91= _T92->f2;}{struct Cyc_Absyn_Exp*e=_T91;
# 3589
v= e;goto LOOP2;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T92=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T90;_T91= _T92->f1;}{struct Cyc_Absyn_Exp*e=_T91;
# 3592
v= e;goto _LL1C;}default: goto _LL1C;}_LL1C:;}{
# 3599
void*tag_type=Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq);_T79= 
Cyc_Absyn_cstar_type(tag_type,Cyc_Toc_mt_tq);_T7A= v;v= Cyc_Toc_cast_it(_T79,_T7A);_T7B= v;_T7C= (uintptr_t)0U;_T7D= 
Cyc_Absyn_deref_exp(_T7B,_T7C);_T7E= tag_type;_T7F= Cyc_Absyn_set_type(_T7D,_T7E);_T80= tuf;_T81= _T80->name;_T82= (uintptr_t)0U;_T83= Cyc_Absyn_var_exp(_T81,_T82);_T84= tag_type;_T85= Cyc_Absyn_set_type(_T83,_T84);_T86= (uintptr_t)0U;_T87= Cyc_Absyn_eq_exp(_T7F,_T85,_T86);return _T87;}}};}struct Cyc_Toc_OtherTest_Toc_TestKind_struct{int tag;};struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct{int tag;};struct Cyc_Toc_WhereTest_Toc_TestKind_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct{int tag;void*f1;struct _fat_ptr*f2;};
# 3613
struct Cyc_Toc_OtherTest_Toc_TestKind_struct Cyc_Toc_OtherTest_val={0};
struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct Cyc_Toc_DatatypeTagTest_val={1};struct _tuple47{int f0;void*f1;};
# 3620
static struct _tuple47 Cyc_Toc_admits_switch(struct Cyc_List_List*ss){struct Cyc_Toc_OtherTest_Toc_TestKind_struct*_T0;struct Cyc_Toc_OtherTest_Toc_TestKind_struct*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple42*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;void*_TA;struct Cyc_Toc_OtherTest_Toc_TestKind_struct*_TB;struct Cyc_Toc_OtherTest_Toc_TestKind_struct*_TC;void*_TD;struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*_TE;struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct*_TF;struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct*_T10;void*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Toc_WhereTest_Toc_TestKind_struct*_T13;struct _tuple47 _T14;struct _tuple47 _T15;struct Cyc_List_List*_T16;struct _tuple47 _T17;
int c=0;_T0= & Cyc_Toc_OtherTest_val;_T1= (struct Cyc_Toc_OtherTest_Toc_TestKind_struct*)_T0;{
void*k=(void*)_T1;
_TL3D4: if(ss!=0)goto _TL3D2;else{goto _TL3D3;}
_TL3D2: _T2= ss;_T3= _T2->hd;_T4= (struct _tuple42*)_T3;{struct _tuple42 _T18=*_T4;void*_T19;_T19= _T18.f0;{void*ptest=_T19;struct Cyc_Absyn_Exp*_T1A;struct _fat_ptr*_T1B;void*_T1C;_T5= ptest;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 3: goto _LL7;case 4: _LL7: goto _LL9;case 6: _LL9: goto _TL3D1;case 8: _T8= ptest;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T1D=(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_T8;_T9= _T1D->f1;_T1C= (void*)_T9;_T1B= _T1D->f2;}{void*t=_T1C;struct _fat_ptr*f=_T1B;_TA= k;_TB= & Cyc_Toc_OtherTest_val;_TC= (struct Cyc_Toc_OtherTest_Toc_TestKind_struct*)_TB;_TD= (void*)_TC;
# 3632
if(_TA!=_TD)goto _TL3D6;{struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*_T1D=_cycalloc(sizeof(struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct));_T1D->tag= 3;
_T1D->f1= t;_T1D->f2= f;_TE= (struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*)_T1D;}k= (void*)_TE;goto _TL3D7;_TL3D6: _TL3D7: goto _TL3D1;}case 7: _TF= & Cyc_Toc_DatatypeTagTest_val;_T10= (struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct*)_TF;
# 3636
k= (void*)_T10;goto _TL3D1;case 0: _T11= ptest;{struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T1D=(struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T11;_T1A= _T1D->f1;}_T12= (struct Cyc_Absyn_Exp*)_T1A;if(_T12==0)goto _TL3D8;{struct Cyc_Absyn_Exp*e=_T1A;{struct Cyc_Toc_WhereTest_Toc_TestKind_struct*_T1D=_cycalloc(sizeof(struct Cyc_Toc_WhereTest_Toc_TestKind_struct));_T1D->tag= 2;
# 3640
_T1D->f1= e;_T13= (struct Cyc_Toc_WhereTest_Toc_TestKind_struct*)_T1D;}k= (void*)_T13;{struct _tuple47 _T1D;
_T1D.f0= 0;_T1D.f1= k;_T14= _T1D;}return _T14;}_TL3D8: goto _LL13;case 1: _LL13: goto _LL15;case 2: _LL15: goto _LL17;case 5: _LL17: goto _LL19;default: _LL19:{struct _tuple47 _T1D;
# 3647
_T1D.f0= 0;_T1D.f1= k;_T15= _T1D;}return _T15;};}}_TL3D1: _T16= ss;
# 3623
ss= _T16->tl;c= c + 1;goto _TL3D4;_TL3D3:{struct _tuple47 _T18;
# 3650
_T18.f0= c;_T18.f1= k;_T17= _T18;}return _T17;}}
# 3655
static struct Cyc_Absyn_Pat*Cyc_Toc_compile_pat_test_as_case(void*p){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T4;void*_T5;uintptr_t _T6;void*_T7;void*_T8;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T9;void*_TA;uintptr_t _TB;void*_TC;unsigned _TD;void*_TE;void*_TF;int _T10;uintptr_t _T11;struct Cyc_Absyn_Exp*_T12;void*_T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct _fat_ptr _T15;struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T16;void*_T17;uintptr_t _T18;struct Cyc_Absyn_Pat*_T19;
struct Cyc_Absyn_Exp*e;{int _T1A;unsigned _T1B;struct Cyc_Absyn_Enumfield*_T1C;void*_T1D;_T0= p;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= p;{struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T1E=(struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*)_T3;_T1D= _T1E->f1;_T1C= _T1E->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T1D;struct Cyc_Absyn_Enumfield*ef=_T1C;{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T1E=_cycalloc(sizeof(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct));_T1E->tag= 31;
# 3659
_T1E->f1= ed;_T1E->f2= ef;_T4= (struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T1E;}_T5= (void*)_T4;_T6= (uintptr_t)0U;e= Cyc_Absyn_new_exp(_T5,_T6);goto _LL0;}case 4: _T7= p;{struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T1E=(struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*)_T7;_T8= _T1E->f1;_T1D= (void*)_T8;_T1C= _T1E->f2;}{void*t=_T1D;struct Cyc_Absyn_Enumfield*ef=_T1C;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T1E=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T1E->tag= 32;
# 3662
_T1E->f1= t;_T1E->f2= ef;_T9= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T1E;}_TA= (void*)_T9;_TB= (uintptr_t)0U;e= Cyc_Absyn_new_exp(_TA,_TB);goto _LL0;}case 6: _TC= p;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T1E=(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_TC;_T1B= _T1E->f1;}{unsigned i=_T1B;_TD= i;_T1A= (int)_TD;goto _LL8;}case 7: _TE= p;{struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T1E=(struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*)_TE;_T1A= _T1E->f1;}_LL8: {int i=_T1A;_T1A= i;goto _LLA;}case 8: _TF= p;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T1E=(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_TF;_T1A= _T1E->f3;}_LLA: {int i=_T1A;_T10= i;_T11= (uintptr_t)0U;_T12= 
# 3669
Cyc_Absyn_signed_int_exp(_T10,_T11);_T13= Cyc_Absyn_sint_type;e= Cyc_Absyn_set_type(_T12,_T13);goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;
# 3672
({__typeof__(_tag_fat("compile_pat_test_as_case!",sizeof(char),26U))_T1F=_tag_fat("compile_pat_test_as_case!",sizeof(char),26U);_T1E.f1= _T1F;});_T14= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_T14;void*_T1F[1];_T1F[0]= & _T1E;_T15= _tag_fat(_T1F,sizeof(void*),1);Cyc_Toc_toc_impos(_T15);}}_LL0:;}{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T1A=_cycalloc(sizeof(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct));_T1A->tag= 16;
# 3674
_T1A->f1= e;_T16= (struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T1A;}_T17= (void*)_T16;_T18= (uintptr_t)0U;_T19= Cyc_Absyn_new_pat(_T17,_T18);return _T19;}
# 3678
static struct Cyc_Absyn_Stmt*Cyc_Toc_seq_stmt_opt(struct Cyc_Absyn_Stmt*s1,struct Cyc_Absyn_Stmt*s2){struct Cyc_Absyn_Stmt*_T0;struct Cyc_Absyn_Stmt*_T1;struct Cyc_Absyn_Stmt*_T2;struct Cyc_Absyn_Stmt*_T3;uintptr_t _T4;struct Cyc_Absyn_Stmt*_T5;
if(s1!=0)goto _TL3DB;_T0= s2;
return _T0;_TL3DB:
 if(s2!=0)goto _TL3DD;_T1= s1;
return _T1;_TL3DD: _T2= s1;_T3= s2;_T4= (uintptr_t)0U;_T5= 
Cyc_Absyn_seq_stmt(_T2,_T3,_T4);return _T5;}struct _tuple48{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Vardecl*f1;void*f2;intptr_t f3;};
# 3693
intptr_t Cyc_Toc_vd_in_use(struct Cyc_Absyn_Vardecl*other_vd,struct Cyc_List_List**newdecls){struct Cyc_List_List**_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple48*_T4;struct _tuple48 _T5;struct Cyc_Absyn_Vardecl*_T6;intptr_t _T7;struct Cyc_List_List*_T8;intptr_t _T9;_T0= newdecls;{
struct Cyc_List_List*ds=*_T0;_TL3E2: if(ds!=0)goto _TL3E0;else{goto _TL3E1;}
# 3697
_TL3E0: _T1= other_vd;_T2= ds;_T3= _T2->hd;_T4= (struct _tuple48*)_T3;_T5= *_T4;_T6= _T5.f1;if(_T1!=_T6)goto _TL3E3;_T7= (intptr_t)1;
return _T7;_TL3E3: _T8= ds;
# 3694
ds= _T8->tl;goto _TL3E2;_TL3E1:;}_T9= (intptr_t)0;
# 3699
return _T9;}
# 3702
static intptr_t Cyc_Toc_is_usuable_type(void*ctype,void*other){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;intptr_t _T3;intptr_t _T4;intptr_t _T5;int _T6;int _T7;intptr_t _T8;
void*_T9=Cyc_Absyn_compress(ctype);struct Cyc_Absyn_Tqual _TA;_T0= (int*)_T9;_T1= *_T0;if(_T1!=4)goto _TL3E5;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_T2= _TB->f1;_TA= _T2.elt_tq;}{struct Cyc_Absyn_Tqual tq=_TA;_T3= 
# 3705
Cyc_Absyn_equal_tqual(tq,Cyc_Toc_mt_tq);if(!_T3)goto _TL3E7;_T4= Cyc_Toc_is_void_star(other);if(!_T4)goto _TL3E7;_T5= (intptr_t)1;
return _T5;_TL3E7: goto _LL4;}_TL3E5: _LL4: _T6= 
# 3709
Cyc_Tcutil_typecmp(ctype,other);_T7= _T6==0;_T8= (intptr_t)_T7;return _T8;;}
# 3712
static intptr_t Cyc_Toc_can_use_voidstar(void*ctype){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;intptr_t _T3;intptr_t _T4;
void*_T5=Cyc_Absyn_compress(ctype);struct Cyc_Absyn_Tqual _T6;_T0= (int*)_T5;_T1= *_T0;if(_T1!=4)goto _TL3E9;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T7=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5;_T2= _T7->f1;_T6= _T2.elt_tq;}{struct Cyc_Absyn_Tqual tq=_T6;_T3= 
# 3715
Cyc_Absyn_equal_tqual(tq,Cyc_Toc_mt_tq);return _T3;}_TL3E9: _T4= (intptr_t)0;
# 3717
return _T4;;}struct _tuple49{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Vardecl*f1;};struct _tuple50{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 3726
static struct Cyc_Absyn_Stmt*Cyc_Toc_extract_pattern_vars(struct Cyc_Toc_TocContext*ctxt,struct _RegionHandle*rgn,struct Cyc_Toc_Env**nv,struct Cyc_List_List**newdecls,struct Cyc_List_List**prevdecls,struct Cyc_Absyn_Exp*lpath,struct Cyc_Absyn_Exp*rpath,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;void*_T1;struct Cyc_Absyn_Pat*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T5;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T6;void*_T7;uintptr_t _T8;struct Cyc_Absyn_Pat*_T9;struct Cyc_Absyn_Pat*_TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_Absyn_Vardecl*_TC;void*_TD;struct Cyc_List_List**_TE;struct Cyc_List_List*_TF;void*_T10;struct _tuple49*_T11;void*_T12;struct Cyc_Absyn_Vardecl*_T13;void*_T14;intptr_t _T15;intptr_t _T16;struct Cyc_List_List**_T17;struct Cyc_List_List*_T18;struct _RegionHandle*_T19;struct _tuple48*_T1A;struct _RegionHandle*_T1B;struct Cyc_List_List**_T1C;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T1D;void*_T1E;uintptr_t _T1F;struct Cyc_Absyn_Exp*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_Exp*_T23;uintptr_t _T24;struct Cyc_Absyn_Stmt*_T25;struct Cyc_Toc_TocContext*_T26;struct _RegionHandle*_T27;struct Cyc_Toc_Env**_T28;struct Cyc_List_List**_T29;struct Cyc_List_List**_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Pat*_T2D;struct Cyc_Absyn_Stmt*_T2E;struct Cyc_Absyn_Stmt*_T2F;struct Cyc_List_List*_T30;uintptr_t _T31;struct _tuple1*_T32;void*_T33;struct Cyc_List_List**_T34;struct Cyc_List_List*_T35;struct _RegionHandle*_T36;struct _tuple48*_T37;struct _RegionHandle*_T38;struct Cyc_List_List**_T39;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T3A;void*_T3B;uintptr_t _T3C;struct Cyc_Absyn_Exp*_T3D;struct Cyc_Absyn_Vardecl*_T3E;void*_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Exp*_T41;uintptr_t _T42;struct Cyc_Absyn_Stmt*_T43;struct Cyc_Toc_TocContext*_T44;struct _RegionHandle*_T45;struct Cyc_Toc_Env**_T46;struct Cyc_List_List**_T47;struct Cyc_List_List**_T48;struct Cyc_Absyn_Exp*_T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Pat*_T4B;struct Cyc_Absyn_Stmt*_T4C;struct Cyc_Absyn_Stmt*_T4D;struct Cyc_Toc_TocContext*_T4E;struct Cyc_Absyn_Vardecl*_T4F;void*_T50;struct Cyc_List_List**_T51;struct Cyc_List_List*_T52;void*_T53;struct _tuple49*_T54;void*_T55;struct Cyc_Absyn_Vardecl*_T56;void*_T57;intptr_t _T58;intptr_t _T59;struct Cyc_List_List**_T5A;struct Cyc_List_List*_T5B;struct _RegionHandle*_T5C;struct _tuple48*_T5D;struct _RegionHandle*_T5E;struct Cyc_List_List**_T5F;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T60;void*_T61;uintptr_t _T62;struct Cyc_Absyn_Exp*_T63;struct Cyc_Absyn_Vardecl*_T64;void*_T65;struct Cyc_Absyn_Exp*_T66;struct Cyc_Absyn_Exp*_T67;uintptr_t _T68;struct Cyc_Absyn_Stmt*_T69;struct Cyc_List_List*_T6A;intptr_t _T6B;uintptr_t _T6C;struct _tuple1*_T6D;void*_T6E;struct Cyc_List_List**_T6F;struct Cyc_List_List*_T70;struct _RegionHandle*_T71;struct _tuple48*_T72;struct _RegionHandle*_T73;struct Cyc_List_List**_T74;uintptr_t _T75;struct _tuple1*_T76;void*_T77;struct Cyc_List_List**_T78;struct Cyc_List_List*_T79;struct _RegionHandle*_T7A;struct _tuple48*_T7B;struct _RegionHandle*_T7C;struct Cyc_List_List**_T7D;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T7E;void*_T7F;uintptr_t _T80;struct Cyc_Absyn_Exp*_T81;struct Cyc_Absyn_Vardecl*_T82;void*_T83;struct Cyc_Absyn_Exp*_T84;struct Cyc_Absyn_Exp*_T85;uintptr_t _T86;struct Cyc_Absyn_Stmt*_T87;struct Cyc_Absyn_Vardecl*_T88;struct Cyc_Toc_TocContext*_T89;struct Cyc_Absyn_Vardecl*_T8A;void*_T8B;struct Cyc_List_List**_T8C;struct Cyc_List_List*_T8D;void*_T8E;struct _tuple49*_T8F;void*_T90;struct Cyc_Absyn_Vardecl*_T91;void*_T92;intptr_t _T93;intptr_t _T94;struct Cyc_List_List**_T95;struct Cyc_List_List*_T96;struct _RegionHandle*_T97;struct _tuple48*_T98;struct _RegionHandle*_T99;struct Cyc_List_List**_T9A;void*_T9B;struct Cyc_Absyn_Tqual _T9C;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T9D;void*_T9E;uintptr_t _T9F;struct Cyc_Absyn_Exp*_TA0;struct Cyc_Absyn_Vardecl*_TA1;void*_TA2;struct Cyc_Absyn_Exp*_TA3;struct Cyc_Absyn_Exp*_TA4;void*_TA5;struct Cyc_Absyn_Exp*_TA6;struct Cyc_Absyn_Exp*_TA7;uintptr_t _TA8;struct Cyc_Absyn_Stmt*_TA9;struct Cyc_Absyn_Stmt*_TAA;struct Cyc_Absyn_Stmt*_TAB;struct Cyc_List_List*_TAC;intptr_t _TAD;uintptr_t _TAE;struct _tuple1*_TAF;void*_TB0;struct Cyc_List_List**_TB1;struct Cyc_List_List*_TB2;struct _RegionHandle*_TB3;struct _tuple48*_TB4;struct _RegionHandle*_TB5;struct Cyc_List_List**_TB6;uintptr_t _TB7;struct _tuple1*_TB8;void*_TB9;struct Cyc_List_List**_TBA;struct Cyc_List_List*_TBB;struct _RegionHandle*_TBC;struct _tuple48*_TBD;struct _RegionHandle*_TBE;struct Cyc_List_List**_TBF;void*_TC0;struct Cyc_Absyn_Tqual _TC1;struct Cyc_Absyn_Exp*_TC2;struct Cyc_Absyn_Exp*_TC3;void*_TC4;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TC5;void*_TC6;uintptr_t _TC7;struct Cyc_Absyn_Exp*_TC8;struct Cyc_Absyn_Vardecl*_TC9;void*_TCA;struct Cyc_Absyn_Exp*_TCB;struct Cyc_Absyn_Exp*_TCC;uintptr_t _TCD;struct Cyc_Absyn_Stmt*_TCE;struct Cyc_Absyn_Stmt*_TCF;struct Cyc_Absyn_Stmt*_TD0;struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_TD1;struct Cyc_Absyn_Pat*_TD2;struct Cyc_Absyn_Pat*_TD3;void*_TD4;int*_TD5;int _TD6;struct Cyc_Absyn_Pat*_TD7;void*_TD8;struct Cyc_Toc_TocContext*_TD9;struct Cyc_Absyn_Datatypefield*_TDA;struct _tuple1*_TDB;struct Cyc_Absyn_Datatypedecl*_TDC;struct _tuple1*_TDD;void*_TDE;struct Cyc_Absyn_Tqual _TDF;struct Cyc_Absyn_Datatypefield*_TE0;uintptr_t _TE1;struct _tuple1*_TE2;void*_TE3;struct Cyc_Absyn_Exp*_TE4;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TE5;void*_TE6;uintptr_t _TE7;struct Cyc_Absyn_Exp*_TE8;void*_TE9;struct Cyc_List_List*_TEA;void*_TEB;struct Cyc_Absyn_Pat*_TEC;void*_TED;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TEE;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TEF;void*_TF0;struct Cyc_List_List*_TF1;void*_TF2;struct _tuple28*_TF3;struct _tuple28 _TF4;struct Cyc_Absyn_Pat*_TF5;void*_TF6;struct Cyc_Absyn_Exp*_TF7;struct _fat_ptr*_TF8;uintptr_t _TF9;struct Cyc_Absyn_Exp*_TFA;struct _fat_ptr*_TFB;uintptr_t _TFC;void*_TFD;intptr_t _TFE;struct Cyc_Absyn_Stmt*_TFF;struct Cyc_Absyn_Stmt*_T100;struct Cyc_List_List*_T101;struct Cyc_List_List*_T102;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T103;void*_T104;uintptr_t _T105;struct Cyc_Absyn_Decl*_T106;struct Cyc_Absyn_Stmt*_T107;uintptr_t _T108;struct Cyc_Absyn_Stmt*_T109;struct Cyc_Absyn_Pat*_T10A;void*_T10B;uintptr_t _T10C;struct _tuple1*_T10D;void*_T10E;struct Cyc_Absyn_Exp*_T10F;uintptr_t _T110;struct Cyc_Absyn_Exp*_T111;void*_T112;struct Cyc_Absyn_Exp*_T113;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T114;void*_T115;uintptr_t _T116;struct Cyc_Absyn_Exp*_T117;void*_T118;struct Cyc_Toc_TocContext*_T119;struct _RegionHandle*_T11A;struct Cyc_Toc_Env**_T11B;struct Cyc_List_List**_T11C;struct Cyc_List_List**_T11D;struct Cyc_Absyn_Exp*_T11E;uintptr_t _T11F;struct Cyc_Absyn_Exp*_T120;void*_T121;struct Cyc_Absyn_Exp*_T122;struct Cyc_Absyn_Exp*_T123;struct Cyc_Absyn_Pat*_T124;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T125;void*_T126;uintptr_t _T127;struct Cyc_Absyn_Decl*_T128;struct Cyc_Absyn_Stmt*_T129;uintptr_t _T12A;struct Cyc_Absyn_Stmt*_T12B;struct Cyc_List_List*_T12C;void*_T12D;struct Cyc_Absyn_Pat*_T12E;void*_T12F;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T130;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T131;void*_T132;struct Cyc_Absyn_Pat*_T133;void*_T134;struct Cyc_Absyn_Exp*_T135;struct _fat_ptr*_T136;uintptr_t _T137;struct Cyc_Absyn_Exp*_T138;void*_T139;struct Cyc_Absyn_Exp*_T13A;struct _fat_ptr*_T13B;uintptr_t _T13C;struct Cyc_Absyn_Exp*_T13D;void*_T13E;struct Cyc_Absyn_Stmt*_T13F;struct Cyc_Absyn_Stmt*_T140;struct Cyc_List_List*_T141;struct Cyc_Absyn_Stmt*_T142;void*_T143;struct Cyc_Warn_String_Warn_Warg_struct _T144;struct _fat_ptr _T145;int*_T146;unsigned _T147;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T148;void*_T149;int*_T14A;int _T14B;void*_T14C;struct Cyc_Absyn_Aggrdecl*_T14D;struct Cyc_Absyn_AggrdeclImpl*_T14E;struct Cyc_Absyn_AggrdeclImpl*_T14F;struct Cyc_Absyn_Aggrdecl*_T150;struct Cyc_Absyn_AggrdeclImpl*_T151;struct Cyc_Warn_String_Warn_Warg_struct _T152;struct _fat_ptr _T153;struct Cyc_List_List*_T154;void*_T155;struct _tuple50*_T156;struct _tuple50 _T157;struct Cyc_Absyn_Pat*_T158;void*_T159;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T15A;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T15B;void*_T15C;struct _tuple50*_T15D;struct _tuple50 _T15E;struct Cyc_List_List*_T15F;struct Cyc_Absyn_Pat*_T160;void*_T161;struct Cyc_Absyn_Aggrfield*_T162;struct Cyc_Absyn_Aggrfield*_T163;struct Cyc_Absyn_Exp*_T164;struct _fat_ptr*_T165;uintptr_t _T166;struct Cyc_Absyn_Exp*_T167;struct _fat_ptr*_T168;uintptr_t _T169;intptr_t _T16A;struct Cyc_Absyn_Exp*_T16B;struct _fat_ptr*_T16C;uintptr_t _T16D;struct Cyc_Absyn_Exp*_T16E;struct _fat_ptr*_T16F;uintptr_t _T170;struct Cyc_Absyn_Exp*_T171;struct Cyc_Absyn_Exp*_T172;intptr_t _T173;intptr_t _T174;intptr_t _T175;struct Cyc_Absyn_Kind*_T176;struct Cyc_Absyn_Kind*_T177;struct Cyc_Absyn_Kind*_T178;intptr_t _T179;void*_T17A;struct Cyc_Absyn_Exp*_T17B;uintptr_t _T17C;struct Cyc_Absyn_Exp*_T17D;void*_T17E;struct Cyc_Absyn_Exp*_T17F;struct Cyc_Absyn_Exp*_T180;uintptr_t _T181;struct Cyc_Absyn_Exp*_T182;void*_T183;struct Cyc_Absyn_Exp*_T184;uintptr_t _T185;struct Cyc_Absyn_Exp*_T186;void*_T187;struct Cyc_Absyn_Exp*_T188;struct Cyc_Absyn_Exp*_T189;uintptr_t _T18A;struct Cyc_Absyn_Exp*_T18B;struct Cyc_Absyn_Stmt*_T18C;struct Cyc_Absyn_Stmt*_T18D;struct Cyc_List_List*_T18E;struct Cyc_Absyn_Stmt*_T18F;struct Cyc_Warn_String_Warn_Warg_struct _T190;struct _fat_ptr _T191;struct Cyc_Warn_String_Warn_Warg_struct _T192;struct _fat_ptr _T193;struct Cyc_Warn_String_Warn_Warg_struct _T194;struct _fat_ptr _T195;_T0= p;_T1= _T0->topt;{
# 3729
void*t=_check_null(_T1);_T2= p;{
void*_T196=_T2->r;struct Cyc_List_List*_T197;struct Cyc_Absyn_Datatypefield*_T198;struct Cyc_Absyn_Pat*_T199;void*_T19A;_T3= (int*)_T196;_T4= *_T3;switch(_T4){case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T19B=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T196;_T19A= _T19B->f2;}{struct Cyc_Absyn_Vardecl*vd=_T19A;_T5= & Cyc_Absyn_Wild_p_val;_T6= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T5;_T7= (void*)_T6;_T8= (uintptr_t)0U;{
# 3732
struct Cyc_Absyn_Pat*p2=Cyc_Absyn_new_pat(_T7,_T8);_T9= p2;_TA= p;
_T9->topt= _TA->topt;_T19A= vd;_T199= p2;goto _LL4;}}case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T19B=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T196;_T19A= _T19B->f1;_T199= _T19B->f2;}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T19A;struct Cyc_Absyn_Pat*p2=_T199;_TB= ctxt;_TC= vd;_TD= _TC->type;{
# 3737
void*ctype=Cyc_Toc_typ_to_c_array(_TB,_TD);_TE= prevdecls;{
# 3739
struct Cyc_List_List*pds=*_TE;_TL3EF: if(pds!=0)goto _TL3ED;else{goto _TL3EE;}
_TL3ED: _TF= pds;_T10= _TF->hd;_T11= (struct _tuple49*)_T10;{struct _tuple49 _T19B=*_T11;struct Cyc_Absyn_Vardecl*_T19C;_T19C= _T19B.f1;{struct Cyc_Absyn_Vardecl*other_vd=_T19C;_T12= ctype;_T13= other_vd;_T14= _T13->type;_T15= 
# 3743
Cyc_Toc_is_usuable_type(_T12,_T14);if(!_T15)goto _TL3F0;_T16= Cyc_Toc_vd_in_use(other_vd,newdecls);if(_T16)goto _TL3F0;else{goto _TL3F2;}
_TL3F2: _T17= newdecls;_T19= rgn;{struct Cyc_List_List*_T19D=_region_malloc(_T19,0U,sizeof(struct Cyc_List_List));_T1B= rgn;{struct _tuple48*_T19E=_region_malloc(_T1B,0U,sizeof(struct _tuple48));_T19E->f0= vd;_T19E->f1= other_vd;_T19E->f2= ctype;_T19E->f3= (intptr_t)0;_T1A= (struct _tuple48*)_T19E;}_T19D->hd= _T1A;_T1C= newdecls;_T19D->tl= *_T1C;_T18= (struct Cyc_List_List*)_T19D;}*_T17= _T18;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T19D=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T19D->tag= 4;
_T19D->f1= other_vd;_T1D= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T19D;}_T1E= (void*)_T1D;_T1F= (uintptr_t)0U;_T20= Cyc_Absyn_varb_exp(_T1E,_T1F);_T21= ctype;{struct Cyc_Absyn_Exp*lhs=Cyc_Absyn_set_type(_T20,_T21);_T22= lhs;_T23= 
Cyc_Toc_deep_copy(rpath);_T24= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_assign_stmt(_T22,_T23,_T24);_T25= s;_T26= ctxt;_T27= rgn;_T28= nv;_T29= newdecls;_T2A= prevdecls;_T2B= lpath;_T2C= 
# 3748
Cyc_Toc_deep_copy(lhs);_T2D= p2;_T2E= Cyc_Toc_extract_pattern_vars(_T26,_T27,_T28,_T29,_T2A,_T2B,_T2C,_T2D);_T2F= 
# 3747
Cyc_Toc_seq_stmt_opt(_T25,_T2E);return _T2F;}}_TL3F0:;}}_T30= pds;
# 3739
pds= _T30->tl;goto _TL3EF;_TL3EE:;}{
# 3753
struct Cyc_Absyn_Vardecl*new_vd;
struct Cyc_Absyn_Exp*lhs;_T31= (uintptr_t)0U;_T32= 
Cyc_Toc_temp_var(ctxt);_T33= ctype;new_vd= Cyc_Absyn_new_vardecl(_T31,_T32,_T33,0,0);_T34= newdecls;_T36= rgn;{struct Cyc_List_List*_T19B=_region_malloc(_T36,0U,sizeof(struct Cyc_List_List));_T38= rgn;{struct _tuple48*_T19C=_region_malloc(_T38,0U,sizeof(struct _tuple48));
_T19C->f0= vd;_T19C->f1= new_vd;_T19C->f2= ctype;_T19C->f3= (intptr_t)0;_T37= (struct _tuple48*)_T19C;}_T19B->hd= _T37;_T39= newdecls;_T19B->tl= *_T39;_T35= (struct Cyc_List_List*)_T19B;}*_T34= _T35;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T19B=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T19B->tag= 4;
_T19B->f1= new_vd;_T3A= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T19B;}_T3B= (void*)_T3A;_T3C= (uintptr_t)0U;_T3D= Cyc_Absyn_varb_exp(_T3B,_T3C);_T3E= new_vd;_T3F= _T3E->type;{struct Cyc_Absyn_Exp*lhs=Cyc_Absyn_set_type(_T3D,_T3F);_T40= lhs;_T41= 
Cyc_Toc_deep_copy(rpath);_T42= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_assign_stmt(_T40,_T41,_T42);_T43= s;_T44= ctxt;_T45= rgn;_T46= nv;_T47= newdecls;_T48= prevdecls;_T49= lpath;_T4A= 
# 3760
Cyc_Toc_deep_copy(lhs);_T4B= p2;_T4C= Cyc_Toc_extract_pattern_vars(_T44,_T45,_T46,_T47,_T48,_T49,_T4A,_T4B);_T4D= 
# 3759
Cyc_Toc_seq_stmt_opt(_T43,_T4C);return _T4D;}}}}}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T19B=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T196;_T19A= _T19B->f2;}{struct Cyc_Absyn_Vardecl*vd=_T19A;_T4E= ctxt;_T4F= vd;_T50= _T4F->type;{
# 3763
void*ctype=Cyc_Toc_typ_to_c_array(_T4E,_T50);_T51= prevdecls;{
# 3765
struct Cyc_List_List*pds=*_T51;_TL3F6: if(pds!=0)goto _TL3F4;else{goto _TL3F5;}
_TL3F4: _T52= pds;_T53= _T52->hd;_T54= (struct _tuple49*)_T53;{struct _tuple49 _T19B=*_T54;struct Cyc_Absyn_Vardecl*_T19C;_T19C= _T19B.f1;{struct Cyc_Absyn_Vardecl*other_vd=_T19C;_T55= ctype;_T56= other_vd;_T57= _T56->type;_T58= 
# 3769
Cyc_Toc_is_usuable_type(_T55,_T57);if(!_T58)goto _TL3F7;_T59= Cyc_Toc_vd_in_use(other_vd,newdecls);if(_T59)goto _TL3F7;else{goto _TL3F9;}
_TL3F9: _T5A= newdecls;_T5C= rgn;{struct Cyc_List_List*_T19D=_region_malloc(_T5C,0U,sizeof(struct Cyc_List_List));_T5E= rgn;{struct _tuple48*_T19E=_region_malloc(_T5E,0U,sizeof(struct _tuple48));_T19E->f0= vd;_T19E->f1= other_vd;_T19E->f2= ctype;_T19E->f3= (intptr_t)0;_T5D= (struct _tuple48*)_T19E;}_T19D->hd= _T5D;_T5F= newdecls;_T19D->tl= *_T5F;_T5B= (struct Cyc_List_List*)_T19D;}*_T5A= _T5B;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T19D=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T19D->tag= 4;
_T19D->f1= other_vd;_T60= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T19D;}_T61= (void*)_T60;_T62= (uintptr_t)0U;_T63= Cyc_Absyn_varb_exp(_T61,_T62);_T64= other_vd;_T65= _T64->type;{struct Cyc_Absyn_Exp*lhs=Cyc_Absyn_set_type(_T63,_T65);_T66= lhs;_T67= 
Cyc_Toc_deep_copy(rpath);_T68= (uintptr_t)0U;_T69= Cyc_Absyn_assign_stmt(_T66,_T67,_T68);return _T69;}_TL3F7:;}}_T6A= pds;
# 3765
pds= _T6A->tl;goto _TL3F6;_TL3F5:;}{
# 3776
struct Cyc_Absyn_Vardecl*new_vd;_T6B= 
Cyc_Toc_can_use_voidstar(ctype);if(!_T6B)goto _TL3FA;_T6C= (uintptr_t)0U;_T6D= 
Cyc_Toc_temp_var(ctxt);_T6E= Cyc_Toc_void_star_type(ctxt);new_vd= Cyc_Absyn_new_vardecl(_T6C,_T6D,_T6E,0,0);_T6F= newdecls;_T71= rgn;{struct Cyc_List_List*_T19B=_region_malloc(_T71,0U,sizeof(struct Cyc_List_List));_T73= rgn;{struct _tuple48*_T19C=_region_malloc(_T73,0U,sizeof(struct _tuple48));
_T19C->f0= vd;_T19C->f1= new_vd;_T19C->f2= ctype;_T19C->f3= (intptr_t)1;_T72= (struct _tuple48*)_T19C;}_T19B->hd= _T72;_T74= newdecls;_T19B->tl= *_T74;_T70= (struct Cyc_List_List*)_T19B;}*_T6F= _T70;goto _TL3FB;
# 3781
_TL3FA: _T75= (uintptr_t)0U;_T76= Cyc_Toc_temp_var(ctxt);_T77= ctype;new_vd= Cyc_Absyn_new_vardecl(_T75,_T76,_T77,0,0);_T78= newdecls;_T7A= rgn;{struct Cyc_List_List*_T19B=_region_malloc(_T7A,0U,sizeof(struct Cyc_List_List));_T7C= rgn;{struct _tuple48*_T19C=_region_malloc(_T7C,0U,sizeof(struct _tuple48));
_T19C->f0= vd;_T19C->f1= new_vd;_T19C->f2= ctype;_T19C->f3= (intptr_t)0;_T7B= (struct _tuple48*)_T19C;}_T19B->hd= _T7B;_T7D= newdecls;_T19B->tl= *_T7D;_T79= (struct Cyc_List_List*)_T19B;}*_T78= _T79;_TL3FB:{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T19B=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T19B->tag= 4;
# 3784
_T19B->f1= new_vd;_T7E= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T19B;}_T7F= (void*)_T7E;_T80= (uintptr_t)0U;_T81= Cyc_Absyn_varb_exp(_T7F,_T80);_T82= new_vd;_T83= _T82->type;_T84= Cyc_Absyn_set_type(_T81,_T83);_T85= 
Cyc_Toc_deep_copy(rpath);_T86= (uintptr_t)0U;_T87= 
# 3784
Cyc_Absyn_assign_stmt(_T84,_T85,_T86);return _T87;}}}case 0:
# 3787
 return 0;case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T19B=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T196;_T19A= _T19B->f1;_T199= _T19B->f2;}{struct Cyc_Absyn_Vardecl*vd=_T19A;struct Cyc_Absyn_Pat*p2=_T199;_T88= vd;
# 3790
({__typeof__(Cyc_Absyn_cstar_type(t,Cyc_Toc_mt_tq))_T19B=Cyc_Absyn_cstar_type(t,Cyc_Toc_mt_tq);_T88->type= _T19B;});_T89= ctxt;_T8A= vd;_T8B= _T8A->type;{
# 3792
void*ctype=Cyc_Toc_typ_to_c_array(_T89,_T8B);_T8C= prevdecls;{
# 3794
struct Cyc_List_List*pds=*_T8C;_TL3FF: if(pds!=0)goto _TL3FD;else{goto _TL3FE;}
_TL3FD: _T8D= pds;_T8E= _T8D->hd;_T8F= (struct _tuple49*)_T8E;{struct _tuple49 _T19B=*_T8F;struct Cyc_Absyn_Vardecl*_T19C;_T19C= _T19B.f1;{struct Cyc_Absyn_Vardecl*other_vd=_T19C;_T90= ctype;_T91= other_vd;_T92= _T91->type;_T93= 
# 3798
Cyc_Toc_is_usuable_type(_T90,_T92);if(!_T93)goto _TL400;_T94= Cyc_Toc_vd_in_use(other_vd,newdecls);if(_T94)goto _TL400;else{goto _TL402;}
_TL402: _T95= newdecls;_T97= rgn;{struct Cyc_List_List*_T19D=_region_malloc(_T97,0U,sizeof(struct Cyc_List_List));_T99= rgn;{struct _tuple48*_T19E=_region_malloc(_T99,0U,sizeof(struct _tuple48));_T19E->f0= vd;_T19E->f1= other_vd;_T19E->f2= ctype;_T19E->f3= (intptr_t)0;_T98= (struct _tuple48*)_T19E;}_T19D->hd= _T98;_T9A= newdecls;_T19D->tl= *_T9A;_T96= (struct Cyc_List_List*)_T19D;}*_T95= _T96;_T9B= 
Cyc_Toc_typ_to_c_array(ctxt,t);_T9C= Cyc_Toc_mt_tq;{void*ptype=Cyc_Absyn_cstar_type(_T9B,_T9C);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T19D=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T19D->tag= 4;
# 3802
_T19D->f1= other_vd;_T9D= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T19D;}_T9E= (void*)_T9D;_T9F= (uintptr_t)0U;_TA0= Cyc_Absyn_varb_exp(_T9E,_T9F);_TA1= other_vd;_TA2= _TA1->type;{struct Cyc_Absyn_Exp*vb=Cyc_Absyn_set_type(_TA0,_TA2);_TA3= 
Cyc_Toc_deep_copy(lpath);_TA4= Cyc_Toc_push_address_exp(_TA3);_TA5= ptype;{struct Cyc_Absyn_Exp*ptr=Cyc_Absyn_set_type(_TA4,_TA5);_TA6= vb;_TA7= 
Cyc_Toc_cast_it(ptype,ptr);_TA8= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_assign_stmt(_TA6,_TA7,_TA8);_TA9= s;_TAA= 
# 3806
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,lpath,rpath,p2);_TAB= 
# 3805
Cyc_Toc_seq_stmt_opt(_TA9,_TAA);return _TAB;}}}}_TL400:;}}_TAC= pds;
# 3794
pds= _TAC->tl;goto _TL3FF;_TL3FE:;}{
# 3810
struct Cyc_Absyn_Vardecl*new_vd;_TAD= 
Cyc_Toc_can_use_voidstar(ctype);if(!_TAD)goto _TL403;_TAE= (uintptr_t)0U;_TAF= 
Cyc_Toc_temp_var(ctxt);_TB0= Cyc_Toc_void_star_type(ctxt);new_vd= Cyc_Absyn_new_vardecl(_TAE,_TAF,_TB0,0,0);_TB1= newdecls;_TB3= rgn;{struct Cyc_List_List*_T19B=_region_malloc(_TB3,0U,sizeof(struct Cyc_List_List));_TB5= rgn;{struct _tuple48*_T19C=_region_malloc(_TB5,0U,sizeof(struct _tuple48));
_T19C->f0= vd;_T19C->f1= new_vd;_T19C->f2= ctype;_T19C->f3= (intptr_t)1;_TB4= (struct _tuple48*)_T19C;}_T19B->hd= _TB4;_TB6= newdecls;_T19B->tl= *_TB6;_TB2= (struct Cyc_List_List*)_T19B;}*_TB1= _TB2;goto _TL404;
# 3815
_TL403: _TB7= (uintptr_t)0U;_TB8= Cyc_Toc_temp_var(ctxt);_TB9= ctype;new_vd= Cyc_Absyn_new_vardecl(_TB7,_TB8,_TB9,0,0);_TBA= newdecls;_TBC= rgn;{struct Cyc_List_List*_T19B=_region_malloc(_TBC,0U,sizeof(struct Cyc_List_List));_TBE= rgn;{struct _tuple48*_T19C=_region_malloc(_TBE,0U,sizeof(struct _tuple48));
_T19C->f0= vd;_T19C->f1= new_vd;_T19C->f2= ctype;_T19C->f3= (intptr_t)0;_TBD= (struct _tuple48*)_T19C;}_T19B->hd= _TBD;_TBF= newdecls;_T19B->tl= *_TBF;_TBB= (struct Cyc_List_List*)_T19B;}*_TBA= _TBB;_TL404: _TC0= 
# 3821
Cyc_Toc_typ_to_c_array(ctxt,t);_TC1= Cyc_Toc_mt_tq;{void*ptype=Cyc_Absyn_cstar_type(_TC0,_TC1);_TC2= 
Cyc_Toc_deep_copy(lpath);_TC3= Cyc_Toc_push_address_exp(_TC2);_TC4= ptype;{struct Cyc_Absyn_Exp*ptr=Cyc_Absyn_set_type(_TC3,_TC4);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T19B=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T19B->tag= 4;
_T19B->f1= new_vd;_TC5= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T19B;}_TC6= (void*)_TC5;_TC7= (uintptr_t)0U;_TC8= Cyc_Absyn_varb_exp(_TC6,_TC7);_TC9= new_vd;_TCA= _TC9->type;_TCB= Cyc_Absyn_set_type(_TC8,_TCA);_TCC= 
Cyc_Toc_cast_it(ptype,ptr);_TCD= (uintptr_t)0U;{
# 3823
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_assign_stmt(_TCB,_TCC,_TCD);_TCE= s;_TCF= 
# 3825
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,lpath,rpath,p2);_TD0= Cyc_Toc_seq_stmt_opt(_TCE,_TCF);return _TD0;}}}}}}case 8: goto _LLE;case 9: _LLE: goto _LL10;case 10: _LL10: goto _LL12;case 11: _LL12: goto _LL14;case 12: _LL14: goto _LL16;case 13: _LL16:
# 3833
 return 0;case 5: _TD1= (struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T196;_TD2= _TD1->f1;_TD3= (struct Cyc_Absyn_Pat*)_TD2;_TD4= _TD3->r;_TD5= (int*)_TD4;_TD6= *_TD5;if(_TD6!=7)goto _TL405;{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T19B=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T196;_TD7= _T19B->f1;{struct Cyc_Absyn_Pat _T19C=*_TD7;_TD8= _T19C.r;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T19D=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_TD8;_T19A= _T19D->f1;_T198= _T19D->f2;_T197= _T19D->f3;}}}{struct Cyc_Absyn_Datatypedecl*tud=_T19A;struct Cyc_Absyn_Datatypefield*tuf=_T198;struct Cyc_List_List*ps=_T197;
# 3837
if(ps!=0)goto _TL407;
return 0;_TL407: _TD9= ctxt;_TDA= tuf;_TDB= _TDA->name;_TDC= tud;_TDD= _TDC->name;{
struct _tuple1*tufstrct=Cyc_Toc_collapse_qvars(_TD9,_TDB,_TDD);_TDE= 
Cyc_Absyn_strctq(tufstrct);_TDF= Cyc_Toc_mt_tq;{void*field_ptr_typ=Cyc_Absyn_cstar_type(_TDE,_TDF);
lpath= Cyc_Toc_cast_it(field_ptr_typ,lpath);{
int cnt=1;_TE0= tuf;{
struct Cyc_List_List*tuf_tqts=_TE0->typs;
struct Cyc_Absyn_Stmt*s=0;_TE1= (uintptr_t)0U;_TE2= 
Cyc_Toc_temp_var(ctxt);_TE3= field_ptr_typ;_TE4= Cyc_Toc_cast_it(field_ptr_typ,rpath);{struct Cyc_Absyn_Vardecl*new_vd=Cyc_Absyn_new_vardecl(_TE1,_TE2,_TE3,_TE4,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T19B=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T19B->tag= 4;
_T19B->f1= new_vd;_TE5= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T19B;}_TE6= (void*)_TE5;_TE7= (uintptr_t)0U;_TE8= Cyc_Absyn_varb_exp(_TE6,_TE7);_TE9= field_ptr_typ;{struct Cyc_Absyn_Exp*new_rpath=Cyc_Absyn_set_type(_TE8,_TE9);
_TL40C: if(ps!=0)goto _TL40A;else{goto _TL40B;}
_TL40A: _TEA= ps;_TEB= _TEA->hd;{struct Cyc_Absyn_Pat*p2=(struct Cyc_Absyn_Pat*)_TEB;_TEC= p2;_TED= _TEC->r;_TEE= & Cyc_Absyn_Wild_p_val;_TEF= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_TEE;_TF0= (void*)_TEF;
if(_TED!=_TF0)goto _TL40D;goto _TL409;_TL40D: _TF1= 
# 3851
_check_null(tuf_tqts);_TF2= _TF1->hd;_TF3= (struct _tuple28*)_TF2;_TF4= *_TF3;{void*tuf_typ=_TF4.f1;_TF5= p2;_TF6= _TF5->topt;{
void*t2=_check_null(_TF6);
void*t2c=Cyc_Toc_typ_to_c_array(ctxt,t2);_TF7= 
Cyc_Toc_deep_copy(new_rpath);_TF8= Cyc_Absyn_fieldname(cnt);_TF9= (uintptr_t)0U;{struct Cyc_Absyn_Exp*rarrow_exp=Cyc_Absyn_aggrarrow_exp(_TF7,_TF8,_TF9);_TFA= 
Cyc_Toc_deep_copy(lpath);_TFB= Cyc_Absyn_fieldname(cnt);_TFC= (uintptr_t)0U;{struct Cyc_Absyn_Exp*larrow_exp=Cyc_Absyn_aggrarrow_exp(_TFA,_TFB,_TFC);
Cyc_Absyn_set_type(rarrow_exp,t2c);
Cyc_Absyn_set_type(larrow_exp,t2c);_TFD= 
Cyc_Toc_typ_to_c(ctxt,tuf_typ);_TFE= Cyc_Toc_is_void_star_or_boxed_tvar(_TFD);if(!_TFE)goto _TL40F;
rarrow_exp= Cyc_Toc_cast_it(t2c,rarrow_exp);
larrow_exp= Cyc_Toc_cast_it(t2c,larrow_exp);goto _TL410;_TL40F: _TL410: _TFF= s;_T100= 
# 3863
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,larrow_exp,rarrow_exp,p2);
# 3862
s= Cyc_Toc_seq_stmt_opt(_TFF,_T100);}}}}}_TL409: _T101= ps;
# 3847
ps= _T101->tl;_T102= _check_null(tuf_tqts);tuf_tqts= _T102->tl;cnt= cnt + 1;goto _TL40C;_TL40B:
# 3865
 if(s==0)goto _TL411;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T19B=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T19B->tag= 0;
_T19B->f1= new_vd;_T103= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T19B;}_T104= (void*)_T103;_T105= (uintptr_t)0U;_T106= Cyc_Absyn_new_decl(_T104,_T105);_T107= s;_T108= (uintptr_t)0U;s= Cyc_Absyn_decl_stmt(_T106,_T107,_T108);goto _TL412;_TL411: _TL412: _T109= s;
return _T109;}}}}}}}_TL405:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T19B=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T196;_T19A= _T19B->f1;}{struct Cyc_Absyn_Pat*p2=_T19A;_T10A= p2;_T10B= _T10A->topt;{
# 3944
void*t2=_check_null(_T10B);
void*t2c=Cyc_Toc_typ_to_c_array(ctxt,t2);_T10C= (uintptr_t)0U;_T10D= 
Cyc_Toc_temp_var(ctxt);_T10E= t2c;_T10F= rpath;_T110= (uintptr_t)0U;_T111= Cyc_Absyn_deref_exp(_T10F,_T110);_T112= t2c;_T113= Cyc_Absyn_set_type(_T111,_T112);{struct Cyc_Absyn_Vardecl*new_vd=Cyc_Absyn_new_vardecl(_T10C,_T10D,_T10E,_T113,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T19B=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T19B->tag= 4;
_T19B->f1= new_vd;_T114= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T19B;}_T115= (void*)_T114;_T116= (uintptr_t)0U;_T117= Cyc_Absyn_varb_exp(_T115,_T116);_T118= t2c;{struct Cyc_Absyn_Exp*rp=Cyc_Absyn_set_type(_T117,_T118);_T119= ctxt;_T11A= rgn;_T11B= nv;_T11C= newdecls;_T11D= prevdecls;_T11E= lpath;_T11F= (uintptr_t)0U;_T120= 
# 3949
Cyc_Absyn_deref_exp(_T11E,_T11F);_T121= t2c;_T122= Cyc_Absyn_set_type(_T120,_T121);_T123= rp;_T124= p2;{
# 3948
struct Cyc_Absyn_Stmt*s=Cyc_Toc_extract_pattern_vars(_T119,_T11A,_T11B,_T11C,_T11D,_T122,_T123,_T124);
# 3950
if(s==0)goto _TL413;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T19B=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T19B->tag= 0;
_T19B->f1= new_vd;_T125= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T19B;}_T126= (void*)_T125;_T127= (uintptr_t)0U;_T128= Cyc_Absyn_new_decl(_T126,_T127);_T129= s;_T12A= (uintptr_t)0U;s= Cyc_Absyn_decl_stmt(_T128,_T129,_T12A);goto _TL414;_TL413: _TL414: _T12B= s;
return _T12B;}}}}}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T19B=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T196;_T19A= _T19B->f3;}{struct Cyc_List_List*ps=_T19A;
# 3870
struct Cyc_Absyn_Stmt*s=0;{
int cnt=1;_TL418: if(ps!=0)goto _TL416;else{goto _TL417;}
_TL416: _T12C= ps;_T12D= _T12C->hd;{struct Cyc_Absyn_Pat*p2=(struct Cyc_Absyn_Pat*)_T12D;_T12E= p2;_T12F= _T12E->r;_T130= & Cyc_Absyn_Wild_p_val;_T131= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T130;_T132= (void*)_T131;
if(_T12F!=_T132)goto _TL419;goto _TL415;_TL419: _T133= p2;_T134= _T133->topt;{
# 3875
void*t2=_check_null(_T134);
void*t2c=Cyc_Toc_typ_to_c_array(ctxt,t2);
struct _fat_ptr*f=Cyc_Absyn_fieldname(cnt);_T135= lpath;_T136= f;_T137= (uintptr_t)0U;_T138= 
Cyc_Toc_member_exp(_T135,_T136,_T137);_T139= t2c;{struct Cyc_Absyn_Exp*lp=Cyc_Absyn_set_type(_T138,_T139);_T13A= rpath;_T13B= f;_T13C= (uintptr_t)0U;_T13D= 
Cyc_Toc_member_exp(_T13A,_T13B,_T13C);_T13E= t2c;{struct Cyc_Absyn_Exp*rp=Cyc_Absyn_set_type(_T13D,_T13E);_T13F= s;_T140= 
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,lp,rp,p2);s= Cyc_Toc_seq_stmt_opt(_T13F,_T140);}}}}_TL415: _T141= ps;
# 3871
ps= _T141->tl;cnt= cnt + 1;goto _TL418;_TL417:;}_T142= s;
# 3882
return _T142;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T19B=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T196;_T143= _T19B->f1;_T19A= (void*)_T143;_T197= _T19B->f4;}{void*topt=_T19A;struct Cyc_List_List*dlps=_T197;
# 3885
if(topt!=0)goto _TL41B;{struct Cyc_Warn_String_Warn_Warg_struct _T19B;_T19B.tag= 0;
({__typeof__(_tag_fat("unresolved aggregate pattern!",sizeof(char),30U))_T19C=_tag_fat("unresolved aggregate pattern!",sizeof(char),30U);_T19B.f1= _T19C;});_T144= _T19B;}{struct Cyc_Warn_String_Warn_Warg_struct _T19B=_T144;void*_T19C[1];_T19C[0]= & _T19B;_T145= _tag_fat(_T19C,sizeof(void*),1);Cyc_Toc_toc_impos(_T145);}goto _TL41C;_TL41B: _TL41C: {
void*atype=topt;
struct Cyc_List_List*fields;
intptr_t is_tagged=(intptr_t)0;{
void*_T19B=Cyc_Absyn_compress(atype);struct Cyc_List_List*_T19C;intptr_t _T19D;enum Cyc_Absyn_AggrKind _T19E;union Cyc_Absyn_AggrInfo _T19F;_T146= (int*)_T19B;_T147= *_T146;switch(_T147){case 0: _T148= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T19B;_T149= _T148->f1;_T14A= (int*)_T149;_T14B= *_T14A;if(_T14B!=24)goto _TL41E;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A0=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T19B;_T14C= _T1A0->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T1A1=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T14C;_T19F= _T1A1->f1;}}{union Cyc_Absyn_AggrInfo info=_T19F;
# 3892
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T14D= ad;_T14E= _T14D->impl;_T14F= 
_check_null(_T14E);fields= _T14F->fields;_T150= ad;_T151= _T150->impl;
is_tagged= _T151->tagged;goto _LL2E;}_TL41E: goto _LL33;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T1A0=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T19B;_T19E= _T1A0->f1;_T19D= _T1A0->f2;_T19C= _T1A0->f3;}{enum Cyc_Absyn_AggrKind ak=_T19E;intptr_t is_tuple=_T19D;struct Cyc_List_List*fs=_T19C;
# 3897
fields= fs;goto _LL2E;}default: _LL33:{struct Cyc_Warn_String_Warn_Warg_struct _T1A0;_T1A0.tag= 0;
# 3900
({__typeof__(_tag_fat("bad type in aggr pattern",sizeof(char),25U))_T1A1=_tag_fat("bad type in aggr pattern",sizeof(char),25U);_T1A0.f1= _T1A1;});_T152= _T1A0;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A0=_T152;void*_T1A1[1];_T1A1[0]= & _T1A0;_T153= _tag_fat(_T1A1,sizeof(void*),1);Cyc_Toc_toc_impos(_T153);}}_LL2E:;}{
# 3902
struct Cyc_Absyn_Stmt*s=0;
_TL423: if(dlps!=0)goto _TL421;else{goto _TL422;}
_TL421: _T154= dlps;_T155= _T154->hd;{struct _tuple50*tup=(struct _tuple50*)_T155;_T156= tup;_T157= *_T156;{
struct Cyc_Absyn_Pat*p2=_T157.f1;_T158= p2;_T159= _T158->r;_T15A= & Cyc_Absyn_Wild_p_val;_T15B= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T15A;_T15C= (void*)_T15B;
if(_T159!=_T15C)goto _TL424;goto _TL420;_TL424: _T15D= tup;_T15E= *_T15D;_T15F= _T15E.f0;{
# 3908
struct _fat_ptr*f=Cyc_Absyn_designatorlist_to_fieldname(_T15F);_T160= p2;_T161= _T160->topt;{
void*t2=_check_null(_T161);
void*t2c=Cyc_Toc_typ_to_c_array(ctxt,t2);_T162= 
Cyc_Absyn_lookup_field(fields,f);_T163= _check_null(_T162);{void*ftype=_T163->type;_T164= lpath;_T165= f;_T166= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*lmemexp=Cyc_Toc_member_exp(_T164,_T165,_T166);_T167= rpath;_T168= f;_T169= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*rmemexp=Cyc_Toc_member_exp(_T167,_T168,_T169);_T16A= is_tagged;
# 3915
if(!_T16A)goto _TL426;{
void*u=Cyc_Toc_tagged_union_field_struct(ctxt,atype,f);
Cyc_Absyn_set_type(lmemexp,u);
Cyc_Absyn_set_type(rmemexp,u);_T16B= lmemexp;_T16C= Cyc_Toc_val_sp;_T16D= (uintptr_t)0U;
lmemexp= Cyc_Toc_member_exp(_T16B,_T16C,_T16D);_T16E= rmemexp;_T16F= Cyc_Toc_val_sp;_T170= (uintptr_t)0U;
rmemexp= Cyc_Toc_member_exp(_T16E,_T16F,_T170);}goto _TL427;_TL426: _TL427: _T171= lmemexp;
# 3922
({__typeof__(Cyc_Toc_typ_to_c_array(ctxt,ftype))_T19B=Cyc_Toc_typ_to_c_array(ctxt,ftype);_T171->topt= _T19B;});_T172= rmemexp;
({__typeof__(Cyc_Toc_typ_to_c_array(ctxt,ftype))_T19B=Cyc_Toc_typ_to_c_array(ctxt,ftype);_T172->topt= _T19B;});_T173= 
Cyc_Toc_is_void_star_or_boxed_tvar(ftype);if(!_T173)goto _TL428;
lmemexp= Cyc_Toc_cast_it(t2c,lmemexp);
rmemexp= Cyc_Toc_cast_it(t2c,rmemexp);goto _TL429;
_TL428: _T174= Cyc_Tcutil_is_array_type(ftype);if(!_T174)goto _TL42A;
rmemexp= Cyc_Toc_deep_copy(lmemexp);goto _TL42B;
_TL42A: _T175= Cyc_Tcutil_is_array_type(ftype);if(_T175)goto _TL42C;else{goto _TL42E;}_TL42E: _T176= & Cyc_Kinds_ak;_T177= (struct Cyc_Absyn_Kind*)_T176;_T178= Cyc_Tcutil_type_kind(ftype);_T179= Cyc_Kinds_kind_leq(_T177,_T178);if(!_T179)goto _TL42C;{
# 3932
void*ct=Cyc_Absyn_cstar_type(t2c,Cyc_Toc_mt_tq);_T17A= ct;_T17B= lmemexp;_T17C= (uintptr_t)0U;_T17D= 
Cyc_Absyn_address_exp(_T17B,_T17C);_T17E= ct;_T17F= Cyc_Absyn_set_type(_T17D,_T17E);_T180= Cyc_Toc_cast_it(_T17A,_T17F);_T181= (uintptr_t)0U;lmemexp= Cyc_Absyn_deref_exp(_T180,_T181);_T182= lmemexp;
_T182->topt= t2c;_T183= ct;_T184= rmemexp;_T185= (uintptr_t)0U;_T186= 
Cyc_Absyn_address_exp(_T184,_T185);_T187= ct;_T188= Cyc_Absyn_set_type(_T186,_T187);_T189= Cyc_Toc_cast_it(_T183,_T188);_T18A= (uintptr_t)0U;rmemexp= Cyc_Absyn_deref_exp(_T189,_T18A);_T18B= lmemexp;
_T18B->topt= t2c;}goto _TL42D;_TL42C: _TL42D: _TL42B: _TL429: _T18C= s;_T18D= 
# 3939
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,lmemexp,rmemexp,p2);
# 3938
s= Cyc_Toc_seq_stmt_opt(_T18C,_T18D);}}}}}}}_TL420: _T18E= dlps;
# 3903
dlps= _T18E->tl;goto _TL423;_TL422: _T18F= s;
# 3941
return _T18F;}}}case 14:{struct Cyc_Warn_String_Warn_Warg_struct _T19B;_T19B.tag= 0;
# 3955
({__typeof__(_tag_fat("unknownid pat",sizeof(char),14U))_T19C=_tag_fat("unknownid pat",sizeof(char),14U);_T19B.f1= _T19C;});_T190= _T19B;}{struct Cyc_Warn_String_Warn_Warg_struct _T19B=_T190;void*_T19C[1];_T19C[0]= & _T19B;_T191= _tag_fat(_T19C,sizeof(void*),1);Cyc_Toc_toc_impos(_T191);}case 15:{struct Cyc_Warn_String_Warn_Warg_struct _T19B;_T19B.tag= 0;
# 3957
({__typeof__(_tag_fat("unknowncall pat",sizeof(char),16U))_T19C=_tag_fat("unknowncall pat",sizeof(char),16U);_T19B.f1= _T19C;});_T192= _T19B;}{struct Cyc_Warn_String_Warn_Warg_struct _T19B=_T192;void*_T19C[1];_T19C[0]= & _T19B;_T193= _tag_fat(_T19C,sizeof(void*),1);Cyc_Toc_toc_impos(_T193);}default:{struct Cyc_Warn_String_Warn_Warg_struct _T19B;_T19B.tag= 0;
# 3959
({__typeof__(_tag_fat("exp pat",sizeof(char),8U))_T19C=_tag_fat("exp pat",sizeof(char),8U);_T19B.f1= _T19C;});_T194= _T19B;}{struct Cyc_Warn_String_Warn_Warg_struct _T19B=_T194;void*_T19C[1];_T19C[0]= & _T19B;_T195= _tag_fat(_T19C,sizeof(void*),1);Cyc_Toc_toc_impos(_T195);}};}}}struct _try_env440{int exit;struct Cyc_Toc_TocContext**v0;struct Cyc_Absyn_Vardecl**v1;struct Cyc_List_List**v2;struct Cyc_Absyn_Exp**v3;};static void _try_body440(void*env_void){void*_T0;struct _try_env440*_T1;struct Cyc_Toc_TocContext**_T2;struct Cyc_Toc_TocContext*_T3;struct _try_env440*_T4;struct Cyc_Absyn_Vardecl**_T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct _try_env440*_T8;struct Cyc_List_List**_T9;struct Cyc_List_List*_TA;struct _try_env440*_TB;struct Cyc_Absyn_Vardecl**_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;void*_TF;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T10;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T11;struct _try_env440*_T12;struct Cyc_List_List**_T13;struct Cyc_List_List*_T14;struct _try_env440*_T15;struct Cyc_Absyn_Vardecl**_T16;struct Cyc_Absyn_Vardecl*_T17;void*_T18;void*_T19;void*_T1A;uintptr_t _T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct _try_env440*_T1E;struct Cyc_Absyn_Exp**_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T21;_T0= env_void;{struct _try_env440*env=(struct _try_env440*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= _T6->type;{
# 3975
void*ctype=Cyc_Toc_typ_to_c_array(_T3,_T7);_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= env;_TC= _TB->v1;_TD= *_TC;_TE= (void*)_TD;_TF= Cyc_List_assoc(_TA,_TE);{
struct Cyc_Absyn_Vardecl*tmpvd=(struct Cyc_Absyn_Vardecl*)_TF;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T22=_cycalloc(sizeof(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct));_T22->tag= 1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T23=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T23->tag= 4;_T12= env;_T13= _T12->v2;_T14= *_T13;_T15= env;_T16= _T15->v1;_T17= *_T16;_T18= (void*)_T17;_T19= Cyc_List_assoc(_T14,_T18);
_T23->f1= (struct Cyc_Absyn_Vardecl*)_T19;_T11= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T23;}_T22->f1= (void*)_T11;_T10= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T22;}_T1A= (void*)_T10;_T1B= (uintptr_t)0U;{struct Cyc_Absyn_Exp*e1=Cyc_Absyn_new_exp(_T1A,_T1B);_T1C= e1;_T1D= tmpvd;
_T1C->topt= _T1D->type;_T1E= env;_T1F= _T1E->v3;_T20= *_T1F;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T22=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T22->tag= 14;
_T22->f1= ctype;_T22->f2= e1;_T22->f3= (intptr_t)0;_T22->f4= 1U;_T21= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T22;}_T20->r= (void*)_T21;}}}_pop_handler();}}static void Cyc_Toc_subst_pattern_vars(struct _tuple25*,struct Cyc_Absyn_Exp*);static void Cyc_Toc_subst_pattern_vars__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Toc_subst_pattern_vars((struct _tuple25*)a0,(struct Cyc_Absyn_Exp*)a1);}static const struct _CycFn Cyc_Toc_subst_pattern_vars__fn={(void(*)(void))Cyc_Toc_subst_pattern_vars__entry,(void(*)(void))Cyc_Toc_subst_pattern_vars};
# 3966
static void Cyc_Toc_subst_pattern_vars(struct _tuple25*env_pack,struct Cyc_Absyn_Exp*e){struct _tuple25*_T0;struct Cyc_Absyn_Exp*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;void(*_TA)(void*env_void);struct _try_env440*_TB;int _TC;void*_TD;char**_TE;char*_TF;char*_T10;const struct _CycFn*_T11;struct _tuple25*_T12;void*_T13;struct Cyc_List_List*_T14;struct _tuple25*_T15;struct Cyc_List_List*_T16;void*_T17;struct _tuple22*_T18;struct _tuple22 _T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Warn_String_Warn_Warg_struct _T1C;struct _fat_ptr _T1D;_T0= env_pack;{
struct _tuple25 _T1E=*_T0;struct Cyc_List_List*_T1F;struct Cyc_Toc_TocContext*_T20;_T20= _T1E.f0;_T1F= _T1E.f1;{struct Cyc_Toc_TocContext*ctxt=_T20;struct Cyc_List_List*env=_T1F;_T1= e;{
void*_T21=_T1->r;struct Cyc_List_List*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Absyn_Vardecl*_T26;_T2= (int*)_T21;_T3= *_T2;switch(_T3){case 1: _T4= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T21;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T21;_T8= _T27->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T28=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T8;_T26= _T28->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T26;_T26= vd;goto _LL7;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T21;_T9= _T27->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T28=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T9;_T26= _T28->f1;}}_LL7: {struct Cyc_Absyn_Vardecl*vd=_T26;{struct _try_env440 _T27;_T27.exit= 0;_T27.v0= & ctxt;_T27.v1= & vd;_T27.v2= & env;_T27.v3= & e;_TA= _try_body440;_TB= & _T27;_TC= _cyc_try(_TA,_TB);if(!_TC)goto _TL431;_TD= Cyc_Core_get_exn_thrown();{void*_T28=(void*)_TD;void*_T29;_TE= (char**)_T28;_TF= *_TE;_T10= Cyc_Core_Not_found;if(_TF!=_T10)goto _TL433;goto _LL44;_TL433: _T29= _T28;{void*exn=_T29;_rethrow(exn);}_LL44:;}goto _TL432;_TL431: _TL432:;}goto _LL3;}default: goto _LL42;};case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f2;_T23= _T27->f3;}{struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;struct Cyc_Absyn_Exp*e3=_T23;
# 3986
Cyc_Toc_subst_pattern_vars(env_pack,e1);_T25= e2;_T24= e3;goto _LLB;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f2;_T24= _T27->f3;}_LLB: {struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;_T25= e1;_T24= e2;goto _LLD;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f2;}_LLD: {struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;_T25= e1;_T24= e2;goto _LLF;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f2;}_LLF: {struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;_T25= e1;_T24= e2;goto _LL11;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f2;}_LL11: {struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;_T25= e1;_T24= e2;goto _LL13;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f2;}_LL13: {struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;
# 3997
Cyc_Toc_subst_pattern_vars(env_pack,e1);_T25= e2;goto _LL15;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL15: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL17;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL17: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL19;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL19: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL1B;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f2;}_LL1B: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL1D;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL1D: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL1F;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL1F: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL21;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL21: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL23;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL23: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL25;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL25: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL27;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL27: {struct Cyc_Absyn_Exp*e=_T25;
# 4018
Cyc_Toc_subst_pattern_vars(env_pack,e);goto _LL3;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f3;}{struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;
# 4021
Cyc_Toc_subst_pattern_vars(env_pack,e1);
Cyc_Toc_subst_pattern_vars(env_pack,e2);goto _LL3;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T22= _T27->f2;}{struct Cyc_Absyn_Exp*e=_T25;struct Cyc_List_List*es=_T22;
# 4025
Cyc_Toc_subst_pattern_vars(env_pack,e);_T22= es;goto _LL2D;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T21;_T22= _T27->f2;}_LL2D: {struct Cyc_List_List*es=_T22;_T11= & Cyc_Toc_subst_pattern_vars__fn;_T12= env_pack;_T13= (void*)_T12;_T14= es;
# 4028
Cyc_List_iter_c(_T11,_T13,_T14);goto _LL3;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T21;_T22= _T27->f2;}{struct Cyc_List_List*dles=_T22;_T22= dles;goto _LL31;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T21;_T22= _T27->f3;}_LL31: {struct Cyc_List_List*dles=_T22;_T22= dles;goto _LL33;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T21;_T22= _T27->f3;}_LL33: {struct Cyc_List_List*dles=_T22;_T22= dles;goto _LL35;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T21;_T22= _T27->f1;}_LL35: {struct Cyc_List_List*dles=_T22;_T22= dles;goto _LL37;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T21;_T22= _T27->f2;}_LL37: {struct Cyc_List_List*dles=_T22;
# 4039
_TL438: if(dles!=0)goto _TL436;else{goto _TL437;}
_TL436: _T15= env_pack;_T16= dles;_T17= _T16->hd;_T18= (struct _tuple22*)_T17;_T19= *_T18;_T1A= _T19.f1;Cyc_Toc_subst_pattern_vars(_T15,_T1A);_T1B= dles;
# 4039
dles= _T1B->tl;goto _TL438;_TL437: goto _LL3;}case 37: goto _LL3B;case 11: _LL3B: goto _LL3D;case 33: _LL3D: goto _LL3F;case 16: _LL3F: goto _LL41;case 30: _LL41:{struct Cyc_Warn_String_Warn_Warg_struct _T27;_T27.tag= 0;
# 4047
({__typeof__(_tag_fat("subst_pattern_vars, unexpected exp",sizeof(char),35U))_T28=_tag_fat("subst_pattern_vars, unexpected exp",sizeof(char),35U);_T27.f1= _T28;});_T1C= _T27;}{struct Cyc_Warn_String_Warn_Warg_struct _T27=_T1C;void*_T28[1];_T28[0]= & _T27;_T1D= _tag_fat(_T28,sizeof(void*),1);Cyc_Warn_impos2(_T1D);}default: _LL42: goto _LL3;}_LL3:;}}}}struct _tuple51{struct Cyc_Toc_Env*f0;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};
# 4058
static struct Cyc_Absyn_Stmt*Cyc_Toc_compile_decision_tree(struct Cyc_Toc_TocContext*ctxt,struct _RegionHandle*rgn,struct Cyc_Toc_Env*nv,struct Cyc_List_List**decls,struct Cyc_List_List**bodies,void*dopt,struct Cyc_List_List*lscs,struct Cyc_Absyn_Exp*v){uintptr_t _T0;struct Cyc_Absyn_Stmt*_T1;void*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Stmt*_T5;void*_T6;struct Cyc_List_List*_T7;void*_T8;intptr_t*_T9;struct Cyc_Absyn_Switch_clause*_TA;struct Cyc_Absyn_Stmt*_TB;struct Cyc_Tcpat_Rhs*_TC;struct Cyc_Absyn_Stmt*_TD;intptr_t*_TE;intptr_t _TF;struct _fat_ptr*_T10;uintptr_t _T11;struct Cyc_Absyn_Stmt*_T12;intptr_t*_T13;struct Cyc_Toc_TocContext*_T14;struct _RegionHandle*_T15;struct Cyc_Toc_Env**_T16;struct Cyc_List_List**_T17;struct Cyc_List_List**_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Switch_clause*_T1B;struct Cyc_Absyn_Pat*_T1C;struct Cyc_Absyn_Switch_clause*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _tuple48*_T20;struct Cyc_List_List**_T21;struct Cyc_List_List*_T22;struct _RegionHandle*_T23;struct _tuple49*_T24;struct _RegionHandle*_T25;struct Cyc_List_List**_T26;intptr_t _T27;struct Cyc_Absyn_Vardecl*_T28;void*_T29;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2A;void*_T2B;uintptr_t _T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Absyn_Vardecl*_T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Vardecl*_T31;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T32;void*_T33;uintptr_t _T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Absyn_Vardecl*_T36;void*_T37;struct Cyc_Absyn_Vardecl*_T38;struct Cyc_Absyn_Exp*_T39;struct Cyc_Absyn_Vardecl*_T3A;struct Cyc_Absyn_Vardecl*_T3B;struct Cyc_Absyn_Decl*_T3C;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T3D;struct Cyc_Absyn_Stmt*_T3E;uintptr_t _T3F;struct Cyc_List_List*_T40;struct _fat_ptr*_T41;struct Cyc_Absyn_Stmt*_T42;uintptr_t _T43;struct Cyc_Absyn_Stmt*_T44;struct Cyc_Absyn_Stmt*_T45;uintptr_t _T46;struct _fat_ptr*_T47;struct Cyc_Absyn_Stmt*_T48;uintptr_t _T49;struct Cyc_List_List**_T4A;struct Cyc_List_List*_T4B;struct _RegionHandle*_T4C;struct _tuple51*_T4D;struct _RegionHandle*_T4E;struct Cyc_List_List**_T4F;struct Cyc_Absyn_Stmt*_T50;struct Cyc_List_List*_T51;struct Cyc_Warn_String_Warn_Warg_struct _T52;struct _fat_ptr _T53;void*_T54;void*_T55;struct Cyc_Toc_TocContext*_T56;struct Cyc_List_List*_T57;struct Cyc_Absyn_Exp*_T58;struct Cyc_List_List*_T59;struct Cyc_Absyn_Switch_clause*_T5A;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T5B;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T5C;void*_T5D;uintptr_t _T5E;struct Cyc_List_List*_T5F;struct Cyc_List_List*_T60;void*_T61;struct _tuple42*_T62;struct Cyc_List_List*_T63;struct Cyc_Absyn_Switch_clause*_T64;struct Cyc_List_List*_T65;void*_T66;int*_T67;unsigned _T68;struct Cyc_Absyn_Exp*_T69;int*_T6A;unsigned _T6B;void*_T6C;struct Cyc_Absyn_Exp*_T6D;struct Cyc_Absyn_Exp*_T6E;uintptr_t _T6F;struct Cyc_Absyn_Exp*_T70;void*_T71;void*_T72;void*_T73;struct Cyc_Absyn_Exp*_T74;struct _fat_ptr*_T75;uintptr_t _T76;struct Cyc_Absyn_Exp*_T77;void*_T78;struct Cyc_Absyn_Exp*_T79;struct _fat_ptr*_T7A;uintptr_t _T7B;struct Cyc_Absyn_Exp*_T7C;void*_T7D;struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T7E;void*_T7F;uintptr_t _T80;void*_T81;int*_T82;int _T83;void*_T84;struct Cyc_List_List*_T85;struct Cyc_List_List*_T86;struct _tuple42*_T87;struct _tuple42*_T88;void*_T89;int*_T8A;int _T8B;struct Cyc_List_List*_T8C;struct Cyc_List_List*_T8D;struct Cyc_List_List*_T8E;struct Cyc_List_List*_T8F;void*_T90;struct _tuple42*_T91;void*_T92;struct Cyc_List_List*_T93;void*_T94;intptr_t*_T95;struct Cyc_Absyn_Switch_clause*_T96;struct Cyc_Absyn_Stmt*_T97;struct Cyc_Tcpat_Rhs*_T98;struct Cyc_Absyn_Stmt*_T99;intptr_t*_T9A;intptr_t _T9B;struct _fat_ptr*_T9C;uintptr_t _T9D;struct Cyc_Absyn_Stmt*_T9E;intptr_t*_T9F;struct Cyc_Toc_TocContext*_TA0;struct _RegionHandle*_TA1;struct Cyc_Toc_Env**_TA2;struct Cyc_List_List**_TA3;struct Cyc_List_List**_TA4;struct Cyc_Absyn_Exp*_TA5;struct Cyc_Absyn_Exp*_TA6;struct Cyc_Absyn_Switch_clause*_TA7;struct Cyc_Absyn_Pat*_TA8;struct Cyc_Absyn_Switch_clause*_TA9;struct Cyc_List_List*_TAA;void*_TAB;struct _tuple48*_TAC;struct Cyc_List_List**_TAD;struct Cyc_List_List*_TAE;struct _RegionHandle*_TAF;struct _tuple49*_TB0;struct _RegionHandle*_TB1;struct Cyc_List_List**_TB2;intptr_t _TB3;struct Cyc_Absyn_Vardecl*_TB4;void*_TB5;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TB6;void*_TB7;uintptr_t _TB8;struct Cyc_Absyn_Exp*_TB9;struct Cyc_Absyn_Vardecl*_TBA;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TBB;void*_TBC;uintptr_t _TBD;struct Cyc_Absyn_Vardecl*_TBE;struct Cyc_Absyn_Exp*_TBF;struct Cyc_Absyn_Vardecl*_TC0;struct Cyc_Absyn_Vardecl*_TC1;struct Cyc_Absyn_Decl*_TC2;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TC3;struct Cyc_Absyn_Stmt*_TC4;uintptr_t _TC5;struct Cyc_List_List*_TC6;struct _fat_ptr*_TC7;struct Cyc_Absyn_Stmt*_TC8;uintptr_t _TC9;struct _tuple25*_TCA;struct Cyc_List_List**_TCB;struct Cyc_Absyn_Exp*_TCC;struct Cyc_Absyn_Exp*_TCD;struct Cyc_Absyn_Stmt*_TCE;struct Cyc_Absyn_Stmt*_TCF;uintptr_t _TD0;struct Cyc_Absyn_Stmt*_TD1;struct Cyc_Absyn_Stmt*_TD2;uintptr_t _TD3;struct _fat_ptr*_TD4;struct Cyc_Absyn_Stmt*_TD5;uintptr_t _TD6;struct Cyc_List_List**_TD7;struct Cyc_List_List*_TD8;struct _RegionHandle*_TD9;struct _tuple51*_TDA;struct _RegionHandle*_TDB;struct Cyc_List_List**_TDC;struct Cyc_Absyn_Stmt*_TDD;struct Cyc_List_List*_TDE;struct Cyc_Warn_String_Warn_Warg_struct _TDF;struct _fat_ptr _TE0;struct Cyc_Warn_String_Warn_Warg_struct _TE1;struct _fat_ptr _TE2;struct Cyc_List_List*_TE3;void*_TE4;struct _tuple42*_TE5;struct Cyc_Absyn_Exp*_TE6;struct Cyc_Absyn_Stmt*_TE7;struct Cyc_Absyn_Stmt*_TE8;uintptr_t _TE9;struct Cyc_List_List*_TEA;struct Cyc_Absyn_Stmt*_TEB;struct Cyc_List_List*_TEC;struct Cyc_List_List*_TED;void*_TEE;if(dopt!=0)goto _TL439;_T0= (uintptr_t)0U;_T1= 
# 4066
Cyc_Absyn_skip_stmt(_T0);return _T1;_TL439: _T2= dopt;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 0: _T5= 
# 4068
Cyc_Toc_throw_match_stmt(ctxt);return _T5;case 1: _T6= dopt;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_TEF=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T6;_TEE= _TEF->f1;}{struct Cyc_Tcpat_Rhs*rhs=_TEE;
# 4071
_TL43F: if(lscs!=0)goto _TL43D;else{goto _TL43E;}
_TL43D: _T7= lscs;_T8= _T7->hd;{struct _tuple45*_TEF=(struct _tuple45*)_T8;struct Cyc_Absyn_Switch_clause*_TF0;struct _fat_ptr*_TF1;struct _fat_ptr*_TF2;void*_TF3;{struct _tuple45 _TF4=*_TEF;_T9= & _TEF->f0;_TF3= (intptr_t*)_T9;_TF2= _TF4.f1;_TF1= _TF4.f2;_TF0= _TF4.f3;}{intptr_t*already_emitted=(intptr_t*)_TF3;struct _fat_ptr*init_lab=_TF2;struct _fat_ptr*code_lab=_TF1;struct Cyc_Absyn_Switch_clause*sc=_TF0;_TA= sc;{
struct Cyc_Absyn_Stmt*body=_TA->body;_TB= body;_TC= rhs;_TD= _TC->rhs;
if(_TB!=_TD)goto _TL440;_TE= already_emitted;_TF= *_TE;
# 4076
if(!_TF)goto _TL442;_T10= init_lab;_T11= (uintptr_t)0U;_T12= 
Cyc_Absyn_goto_stmt(_T10,_T11);return _T12;_TL442: _T13= already_emitted;
*_T13= (intptr_t)1;{
struct Cyc_List_List*newdecls=0;_T14= ctxt;_T15= rgn;_T16= & nv;_T17= & newdecls;_T18= decls;_T19= 
# 4084
Cyc_Toc_deep_copy(v);_T1A= 
Cyc_Toc_deep_copy(v);_T1B= sc;_T1C= _T1B->pattern;{
# 4084
struct Cyc_Absyn_Stmt*init_opt=Cyc_Toc_extract_pattern_vars(_T14,_T15,_T16,_T17,_T18,_T19,_T1A,_T1C);_T1D= sc;{
# 4088
struct Cyc_Absyn_Stmt*res=_T1D->body;{
struct Cyc_List_List*ds=newdecls;_TL447: if(ds!=0)goto _TL445;else{goto _TL446;}
_TL445: _T1E= ds;_T1F= _T1E->hd;_T20= (struct _tuple48*)_T1F;{struct _tuple48 _TF4=*_T20;intptr_t _TF5;void*_TF6;struct Cyc_Absyn_Vardecl*_TF7;struct Cyc_Absyn_Vardecl*_TF8;_TF8= _TF4.f0;_TF7= _TF4.f1;_TF6= _TF4.f2;_TF5= _TF4.f3;{struct Cyc_Absyn_Vardecl*oldv=_TF8;struct Cyc_Absyn_Vardecl*newv=_TF7;void*oldvt=_TF6;intptr_t cast=_TF5;_T21= decls;_T23= rgn;{struct Cyc_List_List*_TF9=_region_malloc(_T23,0U,sizeof(struct Cyc_List_List));_T25= rgn;{struct _tuple49*_TFA=_region_malloc(_T25,0U,sizeof(struct _tuple49));
_TFA->f0= oldv;_TFA->f1= newv;_T24= (struct _tuple49*)_TFA;}_TF9->hd= _T24;_T26= decls;_TF9->tl= *_T26;_T22= (struct Cyc_List_List*)_TF9;}*_T21= _T22;_T27= cast;
if(!_T27)goto _TL448;_T28= oldv;_T29= oldvt;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TF9=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TF9->tag= 4;
# 4094
_TF9->f1= newv;_T2A= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TF9;}_T2B= (void*)_T2A;_T2C= (uintptr_t)0U;_T2D= Cyc_Absyn_varb_exp(_T2B,_T2C);_T2E= newv;_T2F= _T2E->type;_T30= Cyc_Absyn_set_type(_T2D,_T2F);
# 4093
({__typeof__(
Cyc_Toc_cast_it(_T29,_T30))_TF9=Cyc_Toc_cast_it(_T29,_T30);
# 4093
_T28->initializer= _TF9;});goto _TL449;
# 4096
_TL448: _T31= oldv;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TF9=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TF9->tag= 4;_TF9->f1= newv;_T32= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TF9;}_T33= (void*)_T32;_T34= (uintptr_t)0U;_T35= Cyc_Absyn_varb_exp(_T33,_T34);_T36= newv;_T37= _T36->type;({__typeof__(Cyc_Absyn_set_type(_T35,_T37))_TF9=Cyc_Absyn_set_type(_T35,_T37);_T31->initializer= _TF9;});_TL449: _T38= oldv;_T39= _T38->initializer;_T3A= newv;
_T39->topt= _T3A->type;_T3B= oldv;
# 4100
_T3B->type= oldvt;{struct Cyc_Absyn_Decl*_TF9=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TFA=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TFA->tag= 0;
# 4102
_TFA->f1= oldv;_T3D= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TFA;}_TF9->r= (void*)_T3D;_TF9->loc= (uintptr_t)0U;_T3C= (struct Cyc_Absyn_Decl*)_TF9;}_T3E= res;_T3F= (uintptr_t)0U;res= Cyc_Absyn_decl_stmt(_T3C,_T3E,_T3F);}}_T40= ds;
# 4089
ds= _T40->tl;goto _TL447;_TL446:;}_T41= code_lab;_T42= res;_T43= (uintptr_t)0U;
# 4104
res= Cyc_Absyn_label_stmt(_T41,_T42,_T43);
if(init_opt==0)goto _TL44A;_T44= init_opt;_T45= res;_T46= (uintptr_t)0U;
res= Cyc_Absyn_seq_stmt(_T44,_T45,_T46);goto _TL44B;_TL44A: _TL44B: _T47= init_lab;_T48= res;_T49= (uintptr_t)0U;
res= Cyc_Absyn_label_stmt(_T47,_T48,_T49);_T4A= bodies;_T4C= rgn;{struct Cyc_List_List*_TF4=_region_malloc(_T4C,0U,sizeof(struct Cyc_List_List));_T4E= rgn;{struct _tuple51*_TF5=_region_malloc(_T4E,0U,sizeof(struct _tuple51));
_TF5->f0= nv;_TF5->f1= code_lab;_TF5->f2= body;_T4D= (struct _tuple51*)_TF5;}_TF4->hd= _T4D;_T4F= bodies;_TF4->tl= *_T4F;_T4B= (struct Cyc_List_List*)_TF4;}*_T4A= _T4B;_T50= res;
return _T50;}}}_TL440:;}}}_T51= lscs;
# 4071
lscs= _T51->tl;goto _TL43F;_TL43E:{struct Cyc_Warn_String_Warn_Warg_struct _TEF;_TEF.tag= 0;
# 4112
({__typeof__(_tag_fat("couldn't find rhs!",sizeof(char),19U))_TF0=_tag_fat("couldn't find rhs!",sizeof(char),19U);_TEF.f1= _TF0;});_T52= _TEF;}{struct Cyc_Warn_String_Warn_Warg_struct _TEF=_T52;void*_TF0[1];_TF0[0]= & _TEF;_T53= _tag_fat(_TF0,sizeof(void*),1);Cyc_Toc_toc_impos(_T53);}}default: _T54= dopt;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_TEF=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T54;_TED= _TEF->f1;_TEC= _TEF->f2;_T55= _TEF->f3;_TEE= (void*)_T55;}{struct Cyc_List_List*symbolic_path=_TED;struct Cyc_List_List*switches=_TEC;void*other_decision=_TEE;
# 4115
struct Cyc_Absyn_Stmt*res=Cyc_Toc_compile_decision_tree(ctxt,rgn,nv,decls,bodies,other_decision,lscs,v);_T56= ctxt;_T57= 
# 4117
Cyc_List_rev(symbolic_path);_T58= Cyc_Toc_deep_copy(v);{struct Cyc_Absyn_Exp*p=Cyc_Toc_compile_path(_T56,_T57,_T58);
struct Cyc_List_List*ss=Cyc_List_rev(switches);
# 4120
struct _tuple47 _TEF=Cyc_Toc_admits_switch(ss);void*_TF0;int _TF1;_TF1= _TEF.f0;_TF0= _TEF.f1;{int allows_switch=_TF1;void*test_kind=_TF0;
if(allows_switch <= 1)goto _TL44C;{
# 4124
struct Cyc_List_List*new_lscs;new_lscs= _cycalloc(sizeof(struct Cyc_List_List));_T59= new_lscs;{struct Cyc_Absyn_Switch_clause*_TF2=_cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T5B= & Cyc_Absyn_Wild_p_val;_T5C= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T5B;_T5D= (void*)_T5C;_T5E= (uintptr_t)0U;
({__typeof__(Cyc_Absyn_new_pat(_T5D,_T5E))_TF3=Cyc_Absyn_new_pat(_T5D,_T5E);_TF2->pattern= _TF3;});_TF2->pat_vars= 0;_TF2->where_clause= 0;_TF2->body= res;_TF2->loc= (uintptr_t)0U;_T5A= (struct Cyc_Absyn_Switch_clause*)_TF2;}_T59->hd= _T5A;_T5F= new_lscs;_T5F->tl= 0;
# 4127
_TL451: if(ss!=0)goto _TL44F;else{goto _TL450;}
_TL44F: _T60= ss;_T61= _T60->hd;_T62= (struct _tuple42*)_T61;{struct _tuple42 _TF2=*_T62;void*_TF3;void*_TF4;_TF4= _TF2.f0;_TF3= _TF2.f1;{void*pat_test=_TF4;void*dec_tree=_TF3;
# 4130
struct Cyc_Absyn_Pat*case_exp=Cyc_Toc_compile_pat_test_as_case(pat_test);
# 4132
struct Cyc_Absyn_Stmt*s=Cyc_Toc_compile_decision_tree(ctxt,rgn,nv,decls,bodies,dec_tree,lscs,v);{struct Cyc_List_List*_TF5=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Switch_clause*_TF6=_cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));
# 4134
_TF6->pattern= case_exp;_TF6->pat_vars= 0;_TF6->where_clause= 0;_TF6->body= s;_TF6->loc= (uintptr_t)0U;_T64= (struct Cyc_Absyn_Switch_clause*)_TF6;}_TF5->hd= _T64;_TF5->tl= new_lscs;_T63= (struct Cyc_List_List*)_TF5;}new_lscs= _T63;}}_T65= ss;
# 4127
ss= _T65->tl;goto _TL451;_TL450:{struct _fat_ptr*_TF2;void*_TF3;_T66= test_kind;_T67= (int*)_T66;_T68= *_T67;switch(_T68){case 1:
# 4138
 LOOP1: _T69= p;{
void*_TF4=_T69->r;struct Cyc_Absyn_Exp*_TF5;_T6A= (int*)_TF4;_T6B= *_T6A;switch(_T6B){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TF6=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TF4;_TF5= _TF6->f2;}{struct Cyc_Absyn_Exp*e=_TF5;
# 4141
p= e;goto LOOP1;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_TF6=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TF4;_TF5= _TF6->f1;}{struct Cyc_Absyn_Exp*e=_TF5;
# 4144
p= e;goto _LL1E;}default: goto _LL1E;}_LL1E:;}_T6C= 
# 4149
Cyc_Absyn_cstar_type(Cyc_Absyn_sint_type,Cyc_Toc_mt_tq);_T6D= p;_T6E= Cyc_Toc_cast_it(_T6C,_T6D);_T6F= (uintptr_t)0U;_T70= Cyc_Absyn_deref_exp(_T6E,_T6F);_T71= Cyc_Absyn_uint_type;p= Cyc_Absyn_set_type(_T70,_T71);goto _LL15;case 3: _T72= test_kind;{struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*_TF4=(struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*)_T72;_T73= _TF4->f1;_TF3= (void*)_T73;_TF2= _TF4->f2;}{void*t=_TF3;struct _fat_ptr*f=_TF2;
# 4152
void*t2=Cyc_Toc_tagged_union_field_struct(ctxt,t,f);_T74= p;_T75= f;_T76= (uintptr_t)0U;_T77= 
Cyc_Toc_member_exp(_T74,_T75,_T76);_T78= t2;p= Cyc_Absyn_set_type(_T77,_T78);_T79= p;_T7A= Cyc_Toc_tag_sp;_T7B= (uintptr_t)0U;_T7C= 
Cyc_Toc_member_exp(_T79,_T7A,_T7B);_T7D= Cyc_Absyn_uint_type;p= Cyc_Absyn_set_type(_T7C,_T7D);goto _LL15;}case 2: goto _LL1D;default: _LL1D:
# 4163
 p= Cyc_Toc_cast_it(Cyc_Absyn_sint_type,p);goto _LL15;}_LL15:;}{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TF2=_cycalloc(sizeof(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct));_TF2->tag= 10;
# 4166
_TF2->f1= p;_TF2->f2= new_lscs;_TF2->f3= 0;_T7E= (struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_TF2;}_T7F= (void*)_T7E;_T80= (uintptr_t)0U;res= Cyc_Absyn_new_stmt(_T7F,_T80);}goto _TL44D;
# 4170
_TL44C:{struct Cyc_Absyn_Exp*_TF2;_T81= test_kind;_T82= (int*)_T81;_T83= *_T82;if(_T83!=2)goto _TL454;_T84= test_kind;{struct Cyc_Toc_WhereTest_Toc_TestKind_struct*_TF3=(struct Cyc_Toc_WhereTest_Toc_TestKind_struct*)_T84;_TF2= _TF3->f1;}{struct Cyc_Absyn_Exp*e=_TF2;struct Cyc_Tcpat_Rhs*_TF3;void*_TF4;if(ss==0)goto _TL456;_T85= ss;_T86= (struct Cyc_List_List*)_T85;_T87= _T86->hd;_T88= (struct _tuple42*)_T87;_T89= _T88->f1;_T8A= (int*)_T89;_T8B= *_T8A;if(_T8B!=1)goto _TL458;_T8C= ss;_T8D= (struct Cyc_List_List*)_T8C;_T8E= _T8D->tl;if(_T8E!=0)goto _TL45A;_T8F= ss;{struct Cyc_List_List _TF5=*_T8F;_T90= _TF5.hd;_T91= (struct _tuple42*)_T90;{struct _tuple42 _TF6=*_T91;_TF4= _TF6.f0;_T92= _TF6.f1;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_TF7=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T92;_TF3= _TF7->f1;}}}{void*pat_test=_TF4;struct Cyc_Tcpat_Rhs*rhs=_TF3;
# 4178
_TL45F: if(lscs!=0)goto _TL45D;else{goto _TL45E;}
_TL45D: _T93= lscs;_T94= _T93->hd;{struct _tuple45*_TF5=(struct _tuple45*)_T94;struct Cyc_Absyn_Switch_clause*_TF6;struct _fat_ptr*_TF7;struct _fat_ptr*_TF8;void*_TF9;{struct _tuple45 _TFA=*_TF5;_T95= & _TF5->f0;_TF9= (intptr_t*)_T95;_TF8= _TFA.f1;_TF7= _TFA.f2;_TF6= _TFA.f3;}{intptr_t*already_emitted=(intptr_t*)_TF9;struct _fat_ptr*init_lab=_TF8;struct _fat_ptr*code_lab=_TF7;struct Cyc_Absyn_Switch_clause*sc=_TF6;_T96= sc;{
struct Cyc_Absyn_Stmt*body=_T96->body;_T97= body;_T98= rhs;_T99= _T98->rhs;
if(_T97!=_T99)goto _TL460;_T9A= already_emitted;_T9B= *_T9A;
# 4184
if(!_T9B)goto _TL462;_T9C= init_lab;_T9D= (uintptr_t)0U;_T9E= 
Cyc_Absyn_goto_stmt(_T9C,_T9D);return _T9E;_TL462: _T9F= already_emitted;
*_T9F= (intptr_t)1;{
struct Cyc_List_List*newdecls=0;_TA0= ctxt;_TA1= rgn;_TA2= & nv;_TA3= & newdecls;_TA4= decls;_TA5= 
# 4190
Cyc_Toc_deep_copy(v);_TA6= Cyc_Toc_deep_copy(v);_TA7= sc;_TA8= _TA7->pattern;{
# 4189
struct Cyc_Absyn_Stmt*init_opt=Cyc_Toc_extract_pattern_vars(_TA0,_TA1,_TA2,_TA3,_TA4,_TA5,_TA6,_TA8);_TA9= sc;{
# 4193
struct Cyc_Absyn_Stmt*r=_TA9->body;{
struct Cyc_List_List*ds=newdecls;_TL467: if(ds!=0)goto _TL465;else{goto _TL466;}
_TL465: _TAA= ds;_TAB= _TAA->hd;_TAC= (struct _tuple48*)_TAB;{struct _tuple48 _TFA=*_TAC;intptr_t _TFB;void*_TFC;struct Cyc_Absyn_Vardecl*_TFD;struct Cyc_Absyn_Vardecl*_TFE;_TFE= _TFA.f0;_TFD= _TFA.f1;_TFC= _TFA.f2;_TFB= _TFA.f3;{struct Cyc_Absyn_Vardecl*oldv=_TFE;struct Cyc_Absyn_Vardecl*newv=_TFD;void*oldvt=_TFC;intptr_t cast=_TFB;_TAD= decls;_TAF= rgn;{struct Cyc_List_List*_TFF=_region_malloc(_TAF,0U,sizeof(struct Cyc_List_List));_TB1= rgn;{struct _tuple49*_T100=_region_malloc(_TB1,0U,sizeof(struct _tuple49));
_T100->f0= oldv;_T100->f1= newv;_TB0= (struct _tuple49*)_T100;}_TFF->hd= _TB0;_TB2= decls;_TFF->tl= *_TB2;_TAE= (struct Cyc_List_List*)_TFF;}*_TAD= _TAE;_TB3= cast;
if(!_TB3)goto _TL468;_TB4= oldv;_TB5= oldvt;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TFF=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TFF->tag= 4;
_TFF->f1= newv;_TB6= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TFF;}_TB7= (void*)_TB6;_TB8= (uintptr_t)0U;_TB9= Cyc_Absyn_varb_exp(_TB7,_TB8);({__typeof__(Cyc_Toc_cast_it(_TB5,_TB9))_TFF=Cyc_Toc_cast_it(_TB5,_TB9);_TB4->initializer= _TFF;});goto _TL469;
# 4200
_TL468: _TBA= oldv;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TFF=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TFF->tag= 4;_TFF->f1= newv;_TBB= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TFF;}_TBC= (void*)_TBB;_TBD= (uintptr_t)0U;({__typeof__(Cyc_Absyn_varb_exp(_TBC,_TBD))_TFF=Cyc_Absyn_varb_exp(_TBC,_TBD);_TBA->initializer= _TFF;});_TL469: _TBE= oldv;_TBF= _TBE->initializer;_TC0= newv;
_TBF->topt= _TC0->type;_TC1= oldv;
# 4204
_TC1->type= oldvt;{struct Cyc_Absyn_Decl*_TFF=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T100=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T100->tag= 0;
# 4206
_T100->f1= oldv;_TC3= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T100;}_TFF->r= (void*)_TC3;_TFF->loc= (uintptr_t)0U;_TC2= (struct Cyc_Absyn_Decl*)_TFF;}_TC4= r;_TC5= (uintptr_t)0U;r= Cyc_Absyn_decl_stmt(_TC2,_TC4,_TC5);}}_TC6= ds;
# 4194
ds= _TC6->tl;goto _TL467;_TL466:;}_TC7= code_lab;_TC8= r;_TC9= (uintptr_t)0U;
# 4208
r= Cyc_Absyn_label_stmt(_TC7,_TC8,_TC9);
# 4212
Cyc_Toc_exp_to_c(nv,e);{struct _tuple25*_TFA=_cycalloc(sizeof(struct _tuple25));
# 4214
_TFA->f0= ctxt;_TCB= decls;_TFA->f1= *_TCB;_TCA= (struct _tuple25*)_TFA;}_TCC= e;Cyc_Toc_subst_pattern_vars(_TCA,_TCC);_TCD= e;_TCE= r;_TCF= res;_TD0= (uintptr_t)0U;
r= Cyc_Absyn_ifthenelse_stmt(_TCD,_TCE,_TCF,_TD0);
if(init_opt==0)goto _TL46A;_TD1= init_opt;_TD2= r;_TD3= (uintptr_t)0U;
r= Cyc_Absyn_seq_stmt(_TD1,_TD2,_TD3);goto _TL46B;_TL46A: _TL46B: _TD4= init_lab;_TD5= r;_TD6= (uintptr_t)0U;
r= Cyc_Absyn_label_stmt(_TD4,_TD5,_TD6);_TD7= bodies;_TD9= rgn;{struct Cyc_List_List*_TFA=_region_malloc(_TD9,0U,sizeof(struct Cyc_List_List));_TDB= rgn;{struct _tuple51*_TFB=_region_malloc(_TDB,0U,sizeof(struct _tuple51));
_TFB->f0= nv;_TFB->f1= code_lab;_TFB->f2= body;_TDA= (struct _tuple51*)_TFB;}_TFA->hd= _TDA;_TDC= bodies;_TFA->tl= *_TDC;_TD8= (struct Cyc_List_List*)_TFA;}*_TD7= _TD8;_TDD= r;
return _TDD;}}}_TL460:;}}}_TDE= lscs;
# 4178
lscs= _TDE->tl;goto _TL45F;_TL45E:{struct Cyc_Warn_String_Warn_Warg_struct _TF5;_TF5.tag= 0;
# 4223
({__typeof__(_tag_fat("couldn't find rhs!",sizeof(char),19U))_TF6=_tag_fat("couldn't find rhs!",sizeof(char),19U);_TF5.f1= _TF6;});_TDF= _TF5;}{struct Cyc_Warn_String_Warn_Warg_struct _TF5=_TDF;void*_TF6[1];_TF6[0]= & _TF5;_TE0= _tag_fat(_TF6,sizeof(void*),1);Cyc_Toc_toc_impos(_TE0);}}goto _TL45B;_TL45A: goto _LL2D;_TL45B: goto _TL459;_TL458: goto _LL2D;_TL459: goto _TL457;_TL456: _LL2D:{struct Cyc_Warn_String_Warn_Warg_struct _TF5;_TF5.tag= 0;
# 4225
({__typeof__(_tag_fat("bad where clause in match compiler",sizeof(char),35U))_TF6=_tag_fat("bad where clause in match compiler",sizeof(char),35U);_TF5.f1= _TF6;});_TE1= _TF5;}{struct Cyc_Warn_String_Warn_Warg_struct _TF5=_TE1;void*_TF6[1];_TF6[0]= & _TF5;_TE2= _tag_fat(_TF6,sizeof(void*),1);Cyc_Toc_toc_impos(_TE2);}_TL457:;}goto _TL455;_TL454:
# 4229
 _TL46F: if(ss!=0)goto _TL46D;else{goto _TL46E;}
_TL46D: _TE3= ss;_TE4= _TE3->hd;_TE5= (struct _tuple42*)_TE4;{struct _tuple42 _TF3=*_TE5;void*_TF4;void*_TF5;_TF5= _TF3.f0;_TF4= _TF3.f1;{void*pat_test=_TF5;void*dec_tree=_TF4;
struct Cyc_Absyn_Exp*test_exp=Cyc_Toc_compile_pat_test(ctxt,p,pat_test);
struct Cyc_Absyn_Stmt*s=Cyc_Toc_compile_decision_tree(ctxt,rgn,nv,decls,bodies,dec_tree,lscs,v);_TE6= test_exp;_TE7= s;_TE8= res;_TE9= (uintptr_t)0U;
res= Cyc_Absyn_ifthenelse_stmt(_TE6,_TE7,_TE8,_TE9);}}_TEA= ss;
# 4229
ss= _TEA->tl;goto _TL46F;_TL46E: _TL455:;}_TL44D: _TEB= res;
# 4237
return _TEB;}}}};}
# 4247
static struct Cyc_Toc_Env**Cyc_Toc_find_case_env(struct Cyc_List_List*bodies,struct Cyc_Absyn_Stmt*s){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Toc_Env**_T2;struct Cyc_Toc_Env**_T3;struct Cyc_List_List*_T4;
# 4249
_TL473: if(bodies!=0)goto _TL471;else{goto _TL472;}
_TL471: _T0= bodies;_T1= _T0->hd;{struct _tuple51*_T5=(struct _tuple51*)_T1;struct Cyc_Absyn_Stmt*_T6;void*_T7;{struct _tuple51 _T8=*_T5;_T2= & _T5->f0;_T7= (struct Cyc_Toc_Env**)_T2;_T6= _T8.f2;}{struct Cyc_Toc_Env**nv=(struct Cyc_Toc_Env**)_T7;struct Cyc_Absyn_Stmt*s2=_T6;
if(s2!=s)goto _TL474;_T3= nv;
return _T3;_TL474:;}}_T4= bodies;
# 4249
bodies= _T4->tl;goto _TL473;_TL472:
# 4256
 return 0;}extern void*Cyc_List_assoc(struct Cyc_List_List*,void*);void* __attribute__((weak )) Cyc_List_assoc__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_List_assoc((struct Cyc_List_List*)a0,a1);}const struct _CycFn Cyc_List_assoc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_List_assoc__entry,(void(*)(void))Cyc_List_assoc};static struct _tuple45*Cyc_Toc_gen_labels(struct _tuple46*,struct Cyc_Absyn_Switch_clause*);static void*Cyc_Toc_gen_labels__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_gen_labels((struct _tuple46*)a0,(struct Cyc_Absyn_Switch_clause*)a1);}static const struct _CycFn Cyc_Toc_gen_labels__fn={(void(*)(void))Cyc_Toc_gen_labels__entry,(void(*)(void))Cyc_Toc_gen_labels};
# 4260
static void Cyc_Toc_xlate_switch(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Stmt*whole_s,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*scs,void*dopt){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;int*_T3;int _T4;void*_T5;struct Cyc_Toc_Env*_T6;struct Cyc_Toc_TocContext*_T7;uintptr_t _T8;struct _tuple1*_T9;struct Cyc_Toc_Env*_TA;struct Cyc_Toc_TocContext*_TB;void*_TC;void*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TF;void*_T10;uintptr_t _T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Vardecl*_T13;void*_T14;struct Cyc_Toc_Env*_T15;struct Cyc_Toc_TocContext*_T16;struct _RegionHandle*_T17;const struct _CycFn*_T18;struct _tuple46*_T19;struct Cyc_Toc_Env*_T1A;void*_T1B;struct Cyc_List_List*_T1C;struct Cyc_Toc_Env*_T1D;struct Cyc_Toc_TocContext*_T1E;struct _RegionHandle*_T1F;struct Cyc_Toc_Env*_T20;struct Cyc_List_List**_T21;struct Cyc_List_List**_T22;void*_T23;struct Cyc_List_List*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_List_List*_T26;void*_T27;struct Cyc_Absyn_Switch_clause*_T28;struct Cyc_Toc_Env**_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;void*_T2E;struct Cyc_List_List*_T2F;struct Cyc_Absyn_Switch_clause*_T30;struct Cyc_Absyn_Stmt*_T31;struct Cyc_Toc_Env*_T32;struct Cyc_Absyn_Stmt*_T33;struct Cyc_Absyn_Switch_clause*_T34;struct Cyc_Core_Opt*_T35;struct Cyc_Absyn_Switch_clause*_T36;struct Cyc_Core_Opt*_T37;void*_T38;struct Cyc_List_List*_T39;struct _tuple0 _T3A;struct Cyc_List_List*_T3B;const struct _CycFn*_T3C;struct Cyc_List_List*_T3D;void*_T3E;struct Cyc_List_List*_T3F;struct Cyc_Toc_Env*_T40;struct Cyc_Absyn_Stmt*_T41;struct Cyc_Toc_Env*_T42;struct Cyc_Absyn_Stmt*_T43;struct Cyc_List_List*_T44;struct Cyc_Absyn_Stmt*_T45;struct _fat_ptr*_T46;struct Cyc_Absyn_Stmt*_T47;uintptr_t _T48;struct Cyc_Absyn_Stmt*_T49;uintptr_t _T4A;struct Cyc_List_List*_T4B;void*_T4C;struct _tuple49*_T4D;struct Cyc_List_List*_T4E;void*_T4F;struct Cyc_Absyn_Vardecl*_T50;struct Cyc_Absyn_Vardecl*_T51;struct Cyc_List_List*_T52;struct Cyc_List_List*_T53;struct _RegionHandle*_T54;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T55;void*_T56;uintptr_t _T57;struct Cyc_Absyn_Decl*_T58;struct Cyc_Absyn_Stmt*_T59;uintptr_t _T5A;struct Cyc_List_List*_T5B;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T5C;void*_T5D;uintptr_t _T5E;struct Cyc_Absyn_Decl*_T5F;struct Cyc_Absyn_Stmt*_T60;uintptr_t _T61;struct Cyc_Absyn_Stmt*_T62;struct Cyc_Absyn_Stmt*_T63;_T0= e;_T1= _T0->topt;{
# 4262
void*t=_check_null(_T1);
Cyc_Toc_exp_to_c(nv,e);{
# 4265
struct Cyc_Absyn_Vardecl*v=0;
struct Cyc_Absyn_Exp*vexp=e;_T2= e;{
void*_T64=_T2->r;void*_T65;_T3= (int*)_T64;_T4= *_T3;if(_T4!=1)goto _TL476;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T66=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T64;_T5= _T66->f1;_T65= (void*)_T5;}{void*b=_T65;goto _LL0;}_TL476: _T6= nv;_T7= _T6->ctxt;{
# 4271
struct _tuple1*x=Cyc_Toc_temp_var(_T7);_T8= (uintptr_t)0U;_T9= x;_TA= nv;_TB= _TA->ctxt;_TC= t;_TD= 
Cyc_Toc_typ_to_c(_TB,_TC);_TE= e;v= Cyc_Absyn_new_vardecl(_T8,_T9,_TD,_TE,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T66=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T66->tag= 4;
_T66->f1= v;_TF= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T66;}_T10= (void*)_TF;_T11= (uintptr_t)0U;_T12= Cyc_Absyn_varb_exp(_T10,_T11);_T13= v;_T14= _T13->type;vexp= Cyc_Absyn_set_type(_T12,_T14);goto _LL0;}_LL0:;}_T15= nv;_T16= _T15->ctxt;{
# 4276
struct _fat_ptr*end_l=Cyc_Toc_fresh_label(_T16);struct _RegionHandle _T64=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T64;_push_region(rgn);{
# 4278
struct Cyc_Toc_Env*_T65=Cyc_Toc_share_env(rgn,nv);struct Cyc_Toc_Env*nv=_T65;_T17= rgn;_T18= & Cyc_Toc_gen_labels__fn;{struct _tuple46*_T66=_cycalloc(sizeof(struct _tuple46));_T1A= nv;
# 4281
_T66->f0= _T1A->ctxt;_T66->f1= rgn;_T19= (struct _tuple46*)_T66;}_T1B= (void*)_T19;_T1C= scs;{struct Cyc_List_List*lscs=Cyc_List_rmap_c(_T17,_T18,_T1B,_T1C);
# 4285
struct Cyc_List_List*mydecls=0;
struct Cyc_List_List*mybodies=0;_T1D= nv;_T1E= _T1D->ctxt;_T1F= rgn;_T20= nv;_T21= & mydecls;_T22= & mybodies;_T23= dopt;_T24= lscs;_T25= vexp;{
struct Cyc_Absyn_Stmt*test_tree=
Cyc_Toc_compile_decision_tree(_T1E,_T1F,_T20,_T21,_T22,_T23,_T24,_T25);{
# 4293
struct Cyc_List_List*lscs2=lscs;_TL47B: if(lscs2!=0)goto _TL479;else{goto _TL47A;}
_TL479: _T26= lscs2;_T27= _T26->hd;{struct _tuple45*_T66=(struct _tuple45*)_T27;struct Cyc_Absyn_Switch_clause*_T67;struct _fat_ptr*_T68;{struct _tuple45 _T69=*_T66;_T68= _T69.f2;_T67= _T69.f3;}{struct _fat_ptr*body_lab=_T68;struct Cyc_Absyn_Switch_clause*body_sc=_T67;_T28= body_sc;{
struct Cyc_Absyn_Stmt*s=_T28->body;
# 4297
struct Cyc_Toc_Env**envp=Cyc_Toc_find_case_env(mybodies,s);
# 4300
if(envp!=0)goto _TL47C;goto _TL478;_TL47C: _T29= envp;{
# 4302
struct Cyc_Toc_Env*env=*_T29;_T2A= lscs2;_T2B= _T2A->tl;
# 4304
if(_T2B==0)goto _TL47E;_T2C= lscs2;_T2D= _T2C->tl;_T2E= _T2D->hd;{
struct _tuple45*_T69=(struct _tuple45*)_T2E;struct Cyc_Absyn_Switch_clause*_T6A;struct _fat_ptr*_T6B;{struct _tuple45 _T6C=*_T69;_T6B= _T6C.f2;_T6A= _T6C.f3;}{struct _fat_ptr*fallthru_lab=_T6B;struct Cyc_Absyn_Switch_clause*next_sc=_T6A;_T2F= mybodies;_T30= next_sc;_T31= _T30->body;{
# 4308
struct Cyc_Toc_Env**next_case_env=Cyc_Toc_find_case_env(_T2F,_T31);
# 4313
if(next_case_env!=0)goto _TL480;_T32= 
Cyc_Toc_last_switchclause_env(rgn,env,end_l);_T33= s;Cyc_Toc_stmt_to_c(_T32,_T33);goto _TL481;
# 4317
_TL480:{struct Cyc_List_List*vs=0;_T34= next_sc;_T35= _T34->pat_vars;
if(_T35==0)goto _TL482;_T36= next_sc;_T37= _T36->pat_vars;_T38= _T37->v;_T39= (struct Cyc_List_List*)_T38;_T3A= 
Cyc_List_split(_T39);_T3B= _T3A.f0;vs= Cyc_Tcutil_filter_nulls(_T3B);_T3C= & Cyc_List_assoc__fn;_T3D= mydecls;_T3E= (void*)_T3D;_T3F= 
Cyc_List_imp_rev(vs);vs= Cyc_List_map_c(_T3C,_T3E,_T3F);goto _TL483;_TL482: _TL483: _T40= 
# 4322
Cyc_Toc_non_last_switchclause_env(rgn,env,end_l,fallthru_lab,vs);_T41= s;Cyc_Toc_stmt_to_c(_T40,_T41);}_TL481:;}}}goto _TL47F;
# 4325
_TL47E: _T42= Cyc_Toc_last_switchclause_env(rgn,env,end_l);_T43= s;Cyc_Toc_stmt_to_c(_T42,_T43);_TL47F:;}}}}_TL478: _T44= lscs2;
# 4293
lscs2= _T44->tl;goto _TL47B;_TL47A:;}_T45= test_tree;_T46= end_l;_T47= 
# 4329
Cyc_Toc_skip_stmt_dl();_T48= (uintptr_t)0U;_T49= Cyc_Absyn_label_stmt(_T46,_T47,_T48);_T4A= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*res=Cyc_Absyn_seq_stmt(_T45,_T49,_T4A);
# 4331
struct Cyc_List_List*added=0;
_TL487: if(mydecls!=0)goto _TL485;else{goto _TL486;}
_TL485: _T4B= mydecls;_T4C= _T4B->hd;_T4D= (struct _tuple49*)_T4C;{struct _tuple49 _T66=*_T4D;struct Cyc_Absyn_Vardecl*_T67;_T67= _T66.f1;{struct Cyc_Absyn_Vardecl*vd=_T67;{
struct Cyc_List_List*itr=added;_TL48B: if(itr!=0)goto _TL489;else{goto _TL48A;}
_TL489: _T4E= itr;_T4F= _T4E->hd;_T50= (struct Cyc_Absyn_Vardecl*)_T4F;_T51= vd;if(_T50!=_T51)goto _TL48C;goto bottom;_TL48C: _T52= itr;
# 4334
itr= _T52->tl;goto _TL48B;_TL48A:;}_T54= rgn;{struct Cyc_List_List*_T68=_region_malloc(_T54,0U,sizeof(struct Cyc_List_List));
# 4337
_T68->hd= vd;_T68->tl= added;_T53= (struct Cyc_List_List*)_T68;}added= _T53;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T68=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T68->tag= 0;
_T68->f1= vd;_T55= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T68;}_T56= (void*)_T55;_T57= (uintptr_t)0U;_T58= Cyc_Absyn_new_decl(_T56,_T57);_T59= res;_T5A= (uintptr_t)0U;res= Cyc_Absyn_decl_stmt(_T58,_T59,_T5A);
bottom: goto _TL484;}}_TL484: _T5B= 
# 4332
_check_null(mydecls);mydecls= _T5B->tl;goto _TL487;_TL486:
# 4343
 if(v==0)goto _TL48E;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T66=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T66->tag= 0;
_T66->f1= v;_T5C= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T66;}_T5D= (void*)_T5C;_T5E= (uintptr_t)0U;_T5F= Cyc_Absyn_new_decl(_T5D,_T5E);_T60= res;_T61= (uintptr_t)0U;res= Cyc_Absyn_decl_stmt(_T5F,_T60,_T61);goto _TL48F;_TL48E: _TL48F: _T62= whole_s;_T63= res;
# 4346
_T62->r= _T63->r;_npop_handler(0);return;}}}}_pop_region();}}}}
# 4354
struct Cyc_Absyn_Stmt*Cyc_Toc_make_npop_handler(int n){struct Cyc_Absyn_Exp*_T0;int _T1;uintptr_t _T2;struct Cyc_Absyn_Exp*_T3;void*_T4;struct Cyc_Absyn_Exp*_T5;struct _fat_ptr _T6;void*_T7;struct Cyc_Absyn_Exp*_T8;uintptr_t _T9;struct Cyc_Absyn_Stmt*_TA;{struct Cyc_Absyn_Exp*_TB[1];_T1= n - 1;_T2= (uintptr_t)0U;_T3= 
# 4356
Cyc_Absyn_signed_int_exp(_T1,_T2);_T4= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_T3,_T4))_TC=Cyc_Absyn_set_type(_T3,_T4);_TB[0]= _TC;});_T5= Cyc_Toc__npop_handler_e;_T6= _tag_fat(_TB,sizeof(struct Cyc_Absyn_Exp*),1);_T0= Cyc_Toc_fncall_exp_dl(_T5,_T6);}_T7= Cyc_Absyn_void_type;_T8= Cyc_Absyn_set_type(_T0,_T7);_T9= (uintptr_t)0U;_TA= 
# 4355
Cyc_Absyn_exp_stmt(_T8,_T9);return _TA;}
# 4360
void Cyc_Toc_do_npop_before(int n,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;struct Cyc_Absyn_Stmt*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;uintptr_t _T4;struct Cyc_Absyn_Stmt*_T5;
if(n <= 0)goto _TL490;_T0= s;_T1= 
Cyc_Toc_make_npop_handler(n);_T2= s;_T3= _T2->r;_T4= (uintptr_t)0U;_T5= Cyc_Absyn_new_stmt(_T3,_T4);({__typeof__(Cyc_Toc_seq_stmt_r(_T1,_T5))_T6=Cyc_Toc_seq_stmt_r(_T1,_T5);_T0->r= _T6;});goto _TL491;_TL490: _TL491:;}struct Cyc_Toc_Outline{struct Cyc_List_List*declared_vds;struct Cyc_List_List*declared_names;struct Cyc_List_List*labels;struct Cyc_List_List*captured;struct Cyc_List_List*exits;int loops;int breakables;int fns;};
# 4382
static intptr_t Cyc_Toc_outline_declared_s(struct Cyc_Toc_Outline*o,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_Toc_Outline*_T6;struct Cyc_List_List*_T7;struct Cyc_Toc_Outline*_T8;struct Cyc_Toc_Outline*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Toc_Outline*_TC;struct Cyc_Absyn_Fndecl*_TD;struct Cyc_Core_Opt*_TE;struct Cyc_Toc_Outline*_TF;struct Cyc_Absyn_Fndecl*_T10;struct Cyc_Core_Opt*_T11;void*_T12;struct Cyc_List_List*_T13;struct Cyc_Toc_Outline*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Fndecl*_T16;struct Cyc_Absyn_FnInfo _T17;struct Cyc_List_List*_T18;void*_T19;struct _tuple9*_T1A;struct _tuple9 _T1B;struct _fat_ptr*_T1C;struct Cyc_Toc_Outline*_T1D;struct Cyc_List_List*_T1E;struct _tuple1*_T1F;struct Cyc_List_List*_T20;void*_T21;struct _tuple9*_T22;struct _tuple9 _T23;struct _fat_ptr*_T24;struct Cyc_Toc_Outline*_T25;struct Cyc_List_List*_T26;struct Cyc_Toc_Outline*_T27;struct Cyc_List_List*_T28;struct Cyc_Toc_Outline*_T29;intptr_t _T2A;_T0= s;{
void*_T2B=_T0->r;struct _fat_ptr*_T2C;struct Cyc_Absyn_Decl*_T2D;_T1= (int*)_T2B;_T2= *_T1;switch(_T2){case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T2E=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T2B;_T2D= _T2E->f1;}{struct Cyc_Absyn_Decl*d=_T2D;_T3= d;{
# 4385
void*_T2E=_T3->r;struct Cyc_Absyn_Fndecl*_T2F;struct Cyc_Absyn_Vardecl*_T30;_T4= (int*)_T2E;_T5= *_T4;switch(_T5){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T31=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T2E;_T30= _T31->f1;}{struct Cyc_Absyn_Vardecl*vd=_T30;_T6= o;{struct Cyc_List_List*_T31=_cycalloc(sizeof(struct Cyc_List_List));
# 4387
_T31->hd= vd;_T8= o;_T31->tl= _T8->declared_vds;_T7= (struct Cyc_List_List*)_T31;}_T6->declared_vds= _T7;_T9= o;{struct Cyc_List_List*_T31=_cycalloc(sizeof(struct Cyc_List_List));_TB= vd;
_T31->hd= _TB->name;_TC= o;_T31->tl= _TC->declared_names;_TA= (struct Cyc_List_List*)_T31;}_T9->declared_names= _TA;goto _LL7;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T31=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T2E;_T2F= _T31->f1;}{struct Cyc_Absyn_Fndecl*fd=_T2F;_TD= fd;_TE= _TD->param_vardecls;
# 4391
if(_TE==0)goto _TL494;_TF= o;_T10= fd;_T11= _T10->param_vardecls;_T12= _T11->v;_T13= (struct Cyc_List_List*)_T12;_T14= o;_T15= _T14->declared_vds;
({__typeof__(Cyc_List_append(_T13,_T15))_T31=Cyc_List_append(_T13,_T15);_TF->declared_vds= _T31;});goto _TL495;_TL494: _TL495: _T16= fd;_T17= _T16->i;{
struct Cyc_List_List*as=_T17.args;_TL499: if(as!=0)goto _TL497;else{goto _TL498;}
_TL497: _T18= as;_T19= _T18->hd;_T1A= (struct _tuple9*)_T19;_T1B= *_T1A;_T1C= _T1B.f0;if(_T1C==0)goto _TL49A;_T1D= o;{struct Cyc_List_List*_T31=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple1*_T32=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Loc_n())_T33=Cyc_Absyn_Loc_n();_T32->f0= _T33;});_T20= as;_T21= _T20->hd;_T22= (struct _tuple9*)_T21;_T23= *_T22;_T24= _T23.f0;({__typeof__(_check_null(_T24))_T33=_check_null(_T24);_T32->f1= _T33;});_T1F= (struct _tuple1*)_T32;}_T31->hd= _T1F;_T25= o;_T31->tl= _T25->declared_names;_T1E= (struct Cyc_List_List*)_T31;}_T1D->declared_names= _T1E;goto _TL49B;_TL49A: _TL49B: _T26= as;
# 4393
as= _T26->tl;goto _TL499;_TL498:;}goto _LL7;}default: goto _LL7;}_LL7:;}goto _LL0;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T2E=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T2B;_T2C= _T2E->f1;}{struct _fat_ptr*l=_T2C;_T27= o;{struct Cyc_List_List*_T2E=_cycalloc(sizeof(struct Cyc_List_List));
# 4402
_T2E->hd= l;_T29= o;_T2E->tl= _T29->labels;_T28= (struct Cyc_List_List*)_T2E;}_T27->labels= _T28;goto _LL0;}default: goto _LL0;}_LL0:;}_T2A= (intptr_t)1;
# 4407
return _T2A;}
# 4409
static intptr_t Cyc_Toc_outline_any_e(struct Cyc_Toc_Outline*o,struct Cyc_Absyn_Exp*e){intptr_t _T0;_T0= (intptr_t)1;return _T0;}
# 4412
static struct _tuple1*Cyc_Toc_outline_local(struct Cyc_Toc_Outline*o,void*b){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;struct Cyc_Toc_Outline*_T6;struct Cyc_List_List*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;intptr_t _TA;const struct _CycFn*_TB;struct Cyc_Toc_Outline*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Vardecl*_TE;struct _tuple1*_TF;void*_T10;intptr_t _T11;struct Cyc_Absyn_Vardecl*_T12;struct _tuple1*_T13;void*_T14;struct _tuple1*_T15;struct _tuple1 _T16;struct _union_Nmspace_Loc_n _T17;unsigned _T18;struct _tuple1*_T19;const struct _CycFn*_T1A;struct Cyc_Toc_Outline*_T1B;struct Cyc_List_List*_T1C;struct _tuple1*_T1D;void*_T1E;intptr_t _T1F;struct _tuple1*_T20;struct Cyc_Absyn_Vardecl*_T21;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 4: _T3= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T22=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T3;_T21= _T22->f1;}{struct Cyc_Absyn_Vardecl*vd=_T21;_T21= vd;goto _LL4;}case 3: _T4= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T22=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T4;_T21= _T22->f1;}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T21;_T21= vd;goto _LL6;}case 5: _T5= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T22=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T5;_T21= _T22->f1;}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T21;_T6= o;_T7= _T6->declared_vds;_T8= vd;_T9= (void*)_T8;_TA= 
# 4420
Cyc_List_memq(_T7,_T9);if(_TA)goto _TL49F;else{goto _TL4A0;}_TL4A0: _TB= & Cyc_Absyn_qvar_cmp__fn;_TC= o;_TD= _TC->declared_names;_TE= vd;_TF= _TE->name;_T10= (void*)_TF;_T11= Cyc_List_mem(_TB,_TD,_T10);if(_T11)goto _TL49F;else{goto _TL49D;}
_TL49F: return 0;_TL49D: _T12= vd;_T13= _T12->name;
return _T13;}case 0: _T14= b;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T22=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T14;_T20= _T22->f1;}{struct _tuple1*q=_T20;_T15= q;_T16= *_T15;{
# 4424
union Cyc_Absyn_Nmspace _T22=_T16.f0;_T17= _T22.Loc_n;_T18= _T17.tag;if(_T18!=4)goto _TL4A1;_T1A= & Cyc_Absyn_qvar_cmp__fn;_T1B= o;_T1C= _T1B->declared_names;_T1D= q;_T1E= (void*)_T1D;_T1F= 
# 4426
Cyc_List_mem(_T1A,_T1C,_T1E);if(!_T1F)goto _TL4A3;_T19= 0;goto _TL4A4;_TL4A3: _T19= q;_TL4A4: return _T19;_TL4A1:
# 4428
 return 0;;}}default:
# 4431
 return 0;};}struct _tuple52{struct _tuple1*f0;struct Cyc_Absyn_Exp*f1;void*f2;};
# 4436
static int Cyc_Toc_captured_index(struct Cyc_List_List*captured,struct _tuple1*q){struct Cyc_List_List*_T0;void*_T1;struct _tuple52*_T2;struct _tuple52 _T3;struct _tuple1*_T4;struct _tuple1*_T5;int _T6;int _T7;struct Cyc_List_List*_T8;int _T9;{
int i=0;_TL4A8: if(captured!=0)goto _TL4A6;else{goto _TL4A7;}
_TL4A6: _T0= captured;_T1= _T0->hd;_T2= (struct _tuple52*)_T1;_T3= *_T2;_T4= _T3.f0;_T5= q;_T6= Cyc_Absyn_qvar_cmp(_T4,_T5);if(_T6!=0)goto _TL4A9;_T7= i;
return _T7;_TL4A9: _T8= captured;
# 4437
captured= _T8->tl;i= i + 1;goto _TL4A8;_TL4A7:;}_T9= - 1;
# 4440
return _T9;}
# 4443
static void Cyc_Toc_outline_scan_s(struct Cyc_Toc_Outline*,struct Cyc_Absyn_Stmt*);
static intptr_t Cyc_Toc_outline_scan_ef(struct Cyc_Toc_Outline*o,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Toc_Outline*_T4;struct Cyc_List_List*_T5;struct _tuple1*_T6;int _T7;struct Cyc_Absyn_Exp*_T8;void*_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_Exp_Warn_Warg_struct _TB;struct _fat_ptr _TC;struct Cyc_Absyn_Exp*_TD;void*_TE;int*_TF;unsigned _T10;void*_T11;void*_T12;void*_T13;struct Cyc_Absyn_Vardecl*_T14;void*_T15;intptr_t _T16;struct Cyc_Absyn_Vardecl*_T17;struct Cyc_Toc_Outline*_T18;struct Cyc_List_List*_T19;struct _tuple52*_T1A;struct Cyc_Toc_Outline*_T1B;intptr_t _T1C;intptr_t _T1D;intptr_t _T1E;_T0= e;{
void*_T1F=_T0->r;struct Cyc_Absyn_Stmt*_T20;void*_T21;_T1= (int*)_T1F;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T22=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T1F;_T3= _T22->f1;_T21= (void*)_T3;}{void*b=_T21;
# 4447
struct _tuple1*q=Cyc_Toc_outline_local(o,b);
if(q==0)goto _TL4AC;_T4= o;_T5= _T4->captured;_T6= q;_T7= Cyc_Toc_captured_index(_T5,_T6);if(_T7 >= 0)goto _TL4AC;_T8= e;_T9= _T8->topt;
if(_T9!=0)goto _TL4AE;{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;
({__typeof__(_tag_fat("try body: no type for ",sizeof(char),23U))_T23=_tag_fat("try body: no type for ",sizeof(char),23U);_T22.f1= _T23;});_TA= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_TA;{struct Cyc_Warn_Exp_Warn_Warg_struct _T23;_T23.tag= 4;_T23.f1= e;_TB= _T23;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T23=_TB;void*_T24[2];_T24[0]= & _T22;_T24[1]= & _T23;_TC= _tag_fat(_T24,sizeof(void*),2);Cyc_Toc_toc_impos(_TC);}}goto _TL4AF;_TL4AE: _TL4AF: _TD= e;{
# 4452
void*t=_TD->topt;{struct Cyc_Absyn_Vardecl*_T22;_TE= b;_TF= (int*)_TE;_T10= *_TF;switch(_T10){case 4: _T11= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T23=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T11;_T22= _T23->f1;}{struct Cyc_Absyn_Vardecl*vd=_T22;_T22= vd;goto _LLB;}case 3: _T12= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T23=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T12;_T22= _T23->f1;}_LLB: {struct Cyc_Absyn_Vardecl*vd=_T22;_T22= vd;goto _LLD;}case 5: _T13= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T23=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T13;_T22= _T23->f1;}_LLD: {struct Cyc_Absyn_Vardecl*vd=_T22;_T14= vd;_T15= _T14->type;_T16= 
# 4459
Cyc_Tcutil_is_array_type(_T15);if(!_T16)goto _TL4B1;_T17= vd;
t= _T17->type;goto _TL4B2;_TL4B1: _TL4B2: goto _LL7;}default: goto _LL7;}_LL7:;}_T18= o;{struct Cyc_List_List*_T22=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple52*_T23=_cycalloc(sizeof(struct _tuple52));
# 4465
_T23->f0= q;({__typeof__(Cyc_Toc_deep_copy(e))_T24=Cyc_Toc_deep_copy(e);_T23->f1= _T24;});_T23->f2= t;_T1A= (struct _tuple52*)_T23;}_T22->hd= _T1A;_T1B= o;_T22->tl= _T1B->captured;_T19= (struct Cyc_List_List*)_T22;}_T18->captured= _T19;}goto _TL4AD;_TL4AC: _TL4AD: _T1C= (intptr_t)0;
# 4467
return _T1C;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T22=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T1F;_T20= _T22->f1;}{struct Cyc_Absyn_Stmt*s=_T20;
# 4469
Cyc_Toc_outline_scan_s(o,s);_T1D= (intptr_t)0;
return _T1D;}default: _T1E= (intptr_t)1;
# 4472
return _T1E;};}}
# 4475
static intptr_t Cyc_Toc_outline_scan_sf(struct Cyc_Toc_Outline*o,struct Cyc_Absyn_Stmt*s){intptr_t _T0;
Cyc_Toc_outline_scan_s(o,s);_T0= (intptr_t)0;
return _T0;}static intptr_t Cyc_Toc_outline_scan_ef(struct Cyc_Toc_Outline*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_outline_scan_ef__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_outline_scan_ef((struct Cyc_Toc_Outline*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Toc_outline_scan_ef__fn={(void(*)(void))Cyc_Toc_outline_scan_ef__entry,(void(*)(void))Cyc_Toc_outline_scan_ef};static intptr_t Cyc_Toc_outline_scan_sf(struct Cyc_Toc_Outline*,struct Cyc_Absyn_Stmt*);static void*Cyc_Toc_outline_scan_sf__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_outline_scan_sf((struct Cyc_Toc_Outline*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Toc_outline_scan_sf__fn={(void(*)(void))Cyc_Toc_outline_scan_sf__entry,(void(*)(void))Cyc_Toc_outline_scan_sf};
# 4479
static void Cyc_Toc_outline_scan_e(struct Cyc_Toc_Outline*o,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Toc_Outline*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_Toc_outline_scan_ef__fn;_T1= & Cyc_Toc_outline_scan_sf__fn;_T2= o;_T3= (void*)_T2;_T4= e;Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);int  __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1);}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
# 4482
static void Cyc_Toc_outline_scan_s(struct Cyc_Toc_Outline*o,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Toc_Outline*_T3;int _T4;struct Cyc_Toc_Outline*_T5;struct Cyc_List_List*_T6;struct Cyc_Toc_Outline*_T7;struct _tuple10 _T8;struct _tuple10 _T9;struct Cyc_Toc_Outline*_TA;struct Cyc_Toc_Outline*_TB;struct Cyc_Toc_Outline*_TC;struct Cyc_Toc_Outline*_TD;struct _tuple10 _TE;struct _tuple10 _TF;struct Cyc_Toc_Outline*_T10;struct Cyc_Toc_Outline*_T11;struct Cyc_Toc_Outline*_T12;struct Cyc_Toc_Outline*_T13;struct Cyc_Toc_Outline*_T14;int _T15;struct Cyc_Toc_Outline*_T16;int _T17;struct Cyc_Toc_Outline*_T18;struct Cyc_List_List*_T19;struct Cyc_Toc_Outline*_T1A;struct Cyc_Toc_Outline*_T1B;int _T1C;struct Cyc_Toc_Outline*_T1D;int _T1E;struct Cyc_Toc_Outline*_T1F;struct Cyc_List_List*_T20;struct Cyc_Toc_Outline*_T21;struct Cyc_Toc_Outline*_T22;int _T23;const struct _CycFn*_T24;struct Cyc_Toc_Outline*_T25;struct Cyc_List_List*_T26;struct _fat_ptr*_T27;void*_T28;intptr_t _T29;struct Cyc_Toc_Outline*_T2A;struct Cyc_List_List*_T2B;struct Cyc_Toc_Outline*_T2C;struct Cyc_Toc_Outline*_T2D;struct Cyc_List_List*_T2E;void*_T2F;struct Cyc_Absyn_Switch_clause*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Toc_Outline*_T32;struct Cyc_List_List*_T33;void*_T34;struct Cyc_Absyn_Switch_clause*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Toc_Outline*_T37;struct Cyc_List_List*_T38;void*_T39;struct Cyc_Absyn_Switch_clause*_T3A;struct Cyc_Absyn_Stmt*_T3B;struct Cyc_List_List*_T3C;struct Cyc_Toc_Outline*_T3D;struct Cyc_Absyn_Decl*_T3E;int*_T3F;unsigned _T40;struct Cyc_Absyn_Vardecl*_T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Toc_Outline*_T43;struct Cyc_Absyn_Vardecl*_T44;struct Cyc_Absyn_Exp*_T45;struct Cyc_Toc_Outline*_T46;struct Cyc_Toc_Outline*_T47;struct Cyc_Absyn_Fndecl*_T48;struct Cyc_Absyn_Stmt*_T49;struct Cyc_Toc_Outline*_T4A;struct Cyc_Warn_String_Warn_Warg_struct _T4B;struct _fat_ptr _T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;struct _fat_ptr _T4E;_T0= s;{
void*_T4F=_T0->r;struct Cyc_Absyn_Decl*_T50;struct Cyc_List_List*_T51;struct _fat_ptr*_T52;struct Cyc_Absyn_Exp*_T53;struct Cyc_Absyn_Exp*_T54;struct Cyc_Absyn_Stmt*_T55;struct Cyc_Absyn_Stmt*_T56;struct Cyc_Absyn_Exp*_T57;_T1= (int*)_T4F;_T2= *_T1;switch(_T2){case 0:
# 4485
 return;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T4F;_T57= _T58->f1;}{struct Cyc_Absyn_Exp*e=_T57;
# 4487
Cyc_Toc_outline_scan_e(o,e);
return;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T4F;_T57= _T58->f1;}{struct Cyc_Absyn_Exp*eo=_T57;
# 4490
if(eo==0)goto _TL4B4;
Cyc_Toc_outline_scan_e(o,eo);goto _TL4B5;_TL4B4: _TL4B5: _T3= o;_T4= _T3->fns;
if(_T4!=0)goto _TL4B6;_T5= o;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));
_T58->hd= s;_T7= o;_T58->tl= _T7->exits;_T6= (struct Cyc_List_List*)_T58;}_T5->exits= _T6;goto _TL4B7;_TL4B6: _TL4B7:
 return;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T4F;_T56= _T58->f1;_T55= _T58->f2;}{struct Cyc_Absyn_Stmt*s1=_T56;struct Cyc_Absyn_Stmt*s2=_T55;
# 4496
Cyc_Toc_outline_scan_s(o,s1);
Cyc_Toc_outline_scan_s(o,s2);
return;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T4F;_T57= _T58->f1;_T56= _T58->f2;_T55= _T58->f3;}{struct Cyc_Absyn_Exp*e=_T57;struct Cyc_Absyn_Stmt*s1=_T56;struct Cyc_Absyn_Stmt*s2=_T55;
# 4500
Cyc_Toc_outline_scan_e(o,e);
Cyc_Toc_outline_scan_s(o,s1);
Cyc_Toc_outline_scan_s(o,s2);
return;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T4F;_T8= _T58->f1;_T57= _T8.f0;_T56= _T58->f2;}{struct Cyc_Absyn_Exp*e=_T57;struct Cyc_Absyn_Stmt*s1=_T56;_T56= s1;_T57= e;goto _LLE;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T4F;_T56= _T58->f1;_T9= _T58->f2;_T57= _T9.f0;}_LLE: {struct Cyc_Absyn_Stmt*s1=_T56;struct Cyc_Absyn_Exp*e=_T57;
# 4507
Cyc_Toc_outline_scan_e(o,e);_TA= o;
_TA->loops= _TA->loops + 1;_TB= o;
_TB->breakables= _TB->breakables + 1;
Cyc_Toc_outline_scan_s(o,s1);_TC= o;
_TC->loops= _TC->loops + -1;_TD= o;
_TD->breakables= _TD->breakables + -1;
return;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T4F;_T57= _T58->f1;_TE= _T58->f2;_T54= _TE.f0;_TF= _T58->f3;_T53= _TF.f0;_T56= _T58->f4;}{struct Cyc_Absyn_Exp*e1=_T57;struct Cyc_Absyn_Exp*e2=_T54;struct Cyc_Absyn_Exp*e3=_T53;struct Cyc_Absyn_Stmt*s1=_T56;
# 4515
Cyc_Toc_outline_scan_e(o,e1);
Cyc_Toc_outline_scan_e(o,e2);
Cyc_Toc_outline_scan_e(o,e3);_T10= o;
_T10->loops= _T10->loops + 1;_T11= o;
_T11->breakables= _T11->breakables + 1;
Cyc_Toc_outline_scan_s(o,s1);_T12= o;
_T12->loops= _T12->loops + -1;_T13= o;
_T13->breakables= _T13->breakables + -1;
return;}case 6: _T14= o;_T15= _T14->fns;
# 4525
if(_T15!=0)goto _TL4B8;_T16= o;_T17= _T16->breakables;if(_T17!=0)goto _TL4B8;_T18= o;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));
_T58->hd= s;_T1A= o;_T58->tl= _T1A->exits;_T19= (struct Cyc_List_List*)_T58;}_T18->exits= _T19;goto _TL4B9;_TL4B8: _TL4B9:
 return;case 7: _T1B= o;_T1C= _T1B->fns;
# 4529
if(_T1C!=0)goto _TL4BA;_T1D= o;_T1E= _T1D->loops;if(_T1E!=0)goto _TL4BA;_T1F= o;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));
_T58->hd= s;_T21= o;_T58->tl= _T21->exits;_T20= (struct Cyc_List_List*)_T58;}_T1F->exits= _T20;goto _TL4BB;_TL4BA: _TL4BB:
 return;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_T4F;_T52= _T58->f1;}{struct _fat_ptr*l=_T52;_T22= o;_T23= _T22->fns;
# 4533
if(_T23!=0)goto _TL4BC;_T24= & Cyc_strptrcmp__fn;_T25= o;_T26= _T25->labels;_T27= l;_T28= (void*)_T27;_T29= Cyc_List_mem(_T24,_T26,_T28);if(_T29)goto _TL4BC;else{goto _TL4BE;}
_TL4BE: _T2A= o;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));_T58->hd= s;_T2C= o;_T58->tl= _T2C->exits;_T2B= (struct Cyc_List_List*)_T58;}_T2A->exits= _T2B;goto _TL4BD;_TL4BC: _TL4BD:
 return;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T4F;_T56= _T58->f2;}{struct Cyc_Absyn_Stmt*s1=_T56;
# 4537
Cyc_Toc_outline_scan_s(o,s1);
return;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T4F;_T57= _T58->f1;_T51= _T58->f2;}{struct Cyc_Absyn_Exp*e=_T57;struct Cyc_List_List*scs=_T51;
# 4540
Cyc_Toc_outline_scan_e(o,e);_T2D= o;
_T2D->breakables= _T2D->breakables + 1;
_TL4C2: if(scs!=0)goto _TL4C0;else{goto _TL4C1;}
_TL4C0: _T2E= scs;_T2F= _T2E->hd;_T30= (struct Cyc_Absyn_Switch_clause*)_T2F;_T31= _T30->where_clause;if(_T31==0)goto _TL4C3;_T32= o;_T33= scs;_T34= _T33->hd;_T35= (struct Cyc_Absyn_Switch_clause*)_T34;_T36= _T35->where_clause;
Cyc_Toc_outline_scan_e(_T32,_T36);goto _TL4C4;_TL4C3: _TL4C4: _T37= o;_T38= scs;_T39= _T38->hd;_T3A= (struct Cyc_Absyn_Switch_clause*)_T39;_T3B= _T3A->body;
Cyc_Toc_outline_scan_s(_T37,_T3B);_T3C= scs;
# 4542
scs= _T3C->tl;goto _TL4C2;_TL4C1: _T3D= o;
# 4547
_T3D->breakables= _T3D->breakables + -1;
return;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T4F;_T50= _T58->f1;_T56= _T58->f2;}{struct Cyc_Absyn_Decl*d=_T50;struct Cyc_Absyn_Stmt*s1=_T56;_T3E= d;{
# 4550
void*_T58=_T3E->r;struct Cyc_Absyn_Fndecl*_T59;struct Cyc_Absyn_Vardecl*_T5A;_T3F= (int*)_T58;_T40= *_T3F;switch(_T40){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T5B=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T58;_T5A= _T5B->f1;}{struct Cyc_Absyn_Vardecl*vd=_T5A;_T41= vd;_T42= _T41->initializer;
# 4552
if(_T42==0)goto _TL4C6;_T43= o;_T44= vd;_T45= _T44->initializer;
Cyc_Toc_outline_scan_e(_T43,_T45);goto _TL4C7;_TL4C6: _TL4C7: goto _LL1F;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T5B=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T58;_T59= _T5B->f1;}{struct Cyc_Absyn_Fndecl*fd=_T59;_T46= o;
# 4556
_T46->fns= _T46->fns + 1;_T47= o;_T48= fd;_T49= _T48->body;
Cyc_Toc_outline_scan_s(_T47,_T49);_T4A= o;
_T4A->fns= _T4A->fns + -1;goto _LL1F;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T5B;_T5B.tag= 0;
# 4561
({__typeof__(_tag_fat("try body: unexpected declaration",sizeof(char),33U))_T5C=_tag_fat("try body: unexpected declaration",sizeof(char),33U);_T5B.f1= _T5C;});_T4B= _T5B;}{struct Cyc_Warn_String_Warn_Warg_struct _T5B=_T4B;void*_T5C[1];_T5C[0]= & _T5B;_T4C= _tag_fat(_T5C,sizeof(void*),1);Cyc_Toc_toc_impos(_T4C);}}_LL1F:;}
# 4563
Cyc_Toc_outline_scan_s(o,s1);
return;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T58;_T58.tag= 0;
# 4566
({__typeof__(_tag_fat("try body: unexpected statement",sizeof(char),31U))_T59=_tag_fat("try body: unexpected statement",sizeof(char),31U);_T58.f1= _T59;});_T4D= _T58;}{struct Cyc_Warn_String_Warn_Warg_struct _T58=_T4D;void*_T59[1];_T59[0]= & _T58;_T4E= _tag_fat(_T59,sizeof(void*),1);Cyc_Toc_toc_impos(_T4E);}};}}struct Cyc_Toc_OutlineRewrite{struct Cyc_Toc_Outline*o;struct Cyc_List_List*captured;struct Cyc_Absyn_Exp*env;};
# 4576
static intptr_t Cyc_Toc_outline_rewrite_e(struct Cyc_Toc_OutlineRewrite*r,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Toc_OutlineRewrite*_T4;struct Cyc_Toc_Outline*_T5;void*_T6;intptr_t _T7;struct Cyc_Toc_OutlineRewrite*_T8;struct Cyc_List_List*_T9;struct _tuple1*_TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Exp_Warn_Warg_struct _TC;struct _fat_ptr _TD;struct Cyc_Toc_OutlineRewrite*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Exp*_T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;struct Cyc_Int_pa_PrintArg_struct _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;uintptr_t _T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Toc_OutlineRewrite*_T18;struct Cyc_List_List*_T19;int _T1A;void*_T1B;struct _tuple52*_T1C;struct _tuple52 _T1D;void*_T1E;struct Cyc_Absyn_Tqual _T1F;void*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_Absyn_Exp*_T22;uintptr_t _T23;struct Cyc_Absyn_Exp*_T24;intptr_t _T25;intptr_t _T26;_T0= e;{
void*_T27=_T0->r;void*_T28;_T1= (int*)_T27;_T2= *_T1;if(_T2!=1)goto _TL4C8;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T3= _T29->f1;_T28= (void*)_T3;}{void*b=_T28;_T4= r;_T5= _T4->o;_T6= b;{
# 4579
struct _tuple1*q=Cyc_Toc_outline_local(_T5,_T6);
if(q!=0)goto _TL4CA;_T7= (intptr_t)0;
return _T7;_TL4CA: _T8= r;_T9= _T8->captured;_TA= q;{
int i=Cyc_Toc_captured_index(_T9,_TA);
if(i >= 0)goto _TL4CC;{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
({__typeof__(_tag_fat("try body: a local missed by the scan: ",sizeof(char),39U))_T2A=_tag_fat("try body: a local missed by the scan: ",sizeof(char),39U);_T29.f1= _T2A;});_TB= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_TB;{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A;_T2A.tag= 4;_T2A.f1= e;_TC= _T2A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A=_TC;void*_T2B[2];_T2B[0]= & _T29;_T2B[1]= & _T2A;_TD= _tag_fat(_T2B,sizeof(void*),2);Cyc_Toc_toc_impos(_TD);}}goto _TL4CD;_TL4CC: _TL4CD: _TE= r;_TF= _TE->env;_T10= 
Cyc_Toc_deep_copy(_TF);{struct _fat_ptr*_T29=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T2A;_T2A.tag= 1;_T2A.f1= i;_T13= _T2A;}{struct Cyc_Int_pa_PrintArg_struct _T2A=_T13;void*_T2B[1];_T2B[0]= & _T2A;_T14= _tag_fat("v%d",sizeof(char),4U);_T15= _tag_fat(_T2B,sizeof(void*),1);_T12= Cyc_aprintf(_T14,_T15);}*_T29= _T12;_T11= (struct _fat_ptr*)_T29;}_T16= (uintptr_t)0U;_T17= Cyc_Absyn_aggrarrow_exp(_T10,_T11,_T16);_T18= r;_T19= _T18->captured;_T1A= i;_T1B= Cyc_List_nth(_T19,_T1A);_T1C= (struct _tuple52*)_T1B;_T1D= *_T1C;_T1E= _T1D.f2;_T1F= Cyc_Toc_mt_tq;_T20= 
Cyc_Absyn_cstar_type(_T1E,_T1F);{
# 4585
struct Cyc_Absyn_Exp*fld=Cyc_Absyn_set_type(_T17,_T20);_T21= e;_T22= fld;_T23= (uintptr_t)0U;_T24= 
# 4587
Cyc_Absyn_deref_exp(_T22,_T23);_T21->r= _T24->r;_T25= (intptr_t)0;
return _T25;}}}}_TL4C8: _T26= (intptr_t)1;
# 4590
return _T26;;}}
# 4593
static intptr_t Cyc_Toc_outline_rewrite_s(struct Cyc_Toc_OutlineRewrite*r,struct Cyc_Absyn_Stmt*s){intptr_t _T0;_T0= (intptr_t)1;return _T0;}static intptr_t Cyc_Toc_outline_any_e(struct Cyc_Toc_Outline*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_outline_any_e__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_outline_any_e((struct Cyc_Toc_Outline*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Toc_outline_any_e__fn={(void(*)(void))Cyc_Toc_outline_any_e__entry,(void(*)(void))Cyc_Toc_outline_any_e};static intptr_t Cyc_Toc_outline_declared_s(struct Cyc_Toc_Outline*,struct Cyc_Absyn_Stmt*);static void*Cyc_Toc_outline_declared_s__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_outline_declared_s((struct Cyc_Toc_Outline*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Toc_outline_declared_s__fn={(void(*)(void))Cyc_Toc_outline_declared_s__entry,(void(*)(void))Cyc_Toc_outline_declared_s};static intptr_t Cyc_Toc_outline_rewrite_e(struct Cyc_Toc_OutlineRewrite*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_outline_rewrite_e__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_outline_rewrite_e((struct Cyc_Toc_OutlineRewrite*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Toc_outline_rewrite_e__fn={(void(*)(void))Cyc_Toc_outline_rewrite_e__entry,(void(*)(void))Cyc_Toc_outline_rewrite_e};static intptr_t Cyc_Toc_outline_rewrite_s(struct Cyc_Toc_OutlineRewrite*,struct Cyc_Absyn_Stmt*);static void*Cyc_Toc_outline_rewrite_s__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_outline_rewrite_s((struct Cyc_Toc_OutlineRewrite*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Toc_outline_rewrite_s__fn={(void(*)(void))Cyc_Toc_outline_rewrite_s__entry,(void(*)(void))Cyc_Toc_outline_rewrite_s};struct _tuple53{int f0;struct Cyc_Absyn_Stmt*f1;};
# 4597
static struct Cyc_Absyn_Stmt*Cyc_Toc_outline_try(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*body,struct Cyc_Absyn_Stmt*handler){struct Cyc_Toc_Outline*_T0;struct Cyc_Toc_Outline*_T1;struct Cyc_Toc_Outline*_T2;struct Cyc_Toc_Outline*_T3;struct Cyc_Toc_Outline*_T4;struct Cyc_Toc_Outline*_T5;struct Cyc_Toc_Outline*_T6;struct Cyc_Toc_Outline*_T7;const struct _CycFn*_T8;const struct _CycFn*_T9;struct Cyc_Toc_Outline*_TA;void*_TB;struct Cyc_Absyn_Stmt*_TC;struct Cyc_Toc_Outline*_TD;struct Cyc_List_List*_TE;struct Cyc_Toc_Outline*_TF;struct Cyc_List_List*_T10;struct Cyc_Toc_TocContext*_T11;int _T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_Stmt*_T15;int*_T16;int _T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_Aggrfield*_T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;struct Cyc_Absyn_Aggrfield*_T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_Aggrfield*_T21;struct _fat_ptr*_T22;struct _fat_ptr _T23;struct Cyc_Int_pa_PrintArg_struct _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_List_List*_T27;void*_T28;struct _tuple52*_T29;struct _tuple52 _T2A;void*_T2B;struct Cyc_Absyn_Tqual _T2C;struct Cyc_List_List*_T2D;struct _fat_ptr*_T2E;struct _fat_ptr _T2F;struct Cyc_Int_pa_PrintArg_struct _T30;int _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_List_List*_T34;struct Cyc_Toc_TocContext*_T35;struct Cyc_List_List*_T36;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T37;void*_T38;uintptr_t _T39;struct Cyc_Toc_TocContext*_T3A;struct Cyc_Absyn_Aggrdecl**_T3B;union Cyc_Absyn_AggrInfo _T3C;struct _tuple1*_T3D;struct _tuple1*_T3E;struct _fat_ptr*_T3F;struct _fat_ptr _T40;struct _tuple1*_T41;uintptr_t _T42;struct Cyc_Absyn_Exp*_T43;void*_T44;struct Cyc_Toc_OutlineRewrite _T45;const struct _CycFn*_T46;const struct _CycFn*_T47;struct Cyc_Toc_OutlineRewrite*_T48;struct Cyc_Toc_OutlineRewrite*_T49;void*_T4A;struct Cyc_Absyn_Stmt*_T4B;struct _tuple1*_T4C;uintptr_t _T4D;struct Cyc_Absyn_Exp*_T4E;void*_T4F;struct Cyc_List_List*_T50;void*_T51;struct Cyc_Absyn_Exp*_T52;struct _fat_ptr*_T53;uintptr_t _T54;struct Cyc_Absyn_Exp*_T55;void*_T56;struct Cyc_Absyn_Exp*_T57;int _T58;uintptr_t _T59;struct Cyc_Absyn_Exp*_T5A;void*_T5B;struct Cyc_Absyn_Exp*_T5C;uintptr_t _T5D;struct Cyc_Absyn_Stmt*_T5E;uintptr_t _T5F;struct Cyc_Absyn_Stmt*_T60;uintptr_t _T61;struct Cyc_Absyn_Stmt*_T62;int*_T63;unsigned _T64;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T65;struct Cyc_Absyn_Exp*_T66;uintptr_t _T67;struct Cyc_Absyn_Exp*_T68;struct _fat_ptr*_T69;uintptr_t _T6A;struct Cyc_Absyn_Exp*_T6B;void*_T6C;struct Cyc_Absyn_Exp*_T6D;uintptr_t _T6E;struct Cyc_Absyn_Exp*_T6F;struct _fat_ptr*_T70;uintptr_t _T71;struct Cyc_Absyn_Exp*_T72;void*_T73;struct Cyc_Absyn_Exp*_T74;struct Cyc_Absyn_Exp*_T75;uintptr_t _T76;struct Cyc_Absyn_Stmt*_T77;struct Cyc_Absyn_Stmt*_T78;uintptr_t _T79;struct _fat_ptr*_T7A;uintptr_t _T7B;uintptr_t _T7C;uintptr_t _T7D;struct Cyc_Warn_String_Warn_Warg_struct _T7E;struct _fat_ptr _T7F;struct Cyc_Absyn_Stmt*_T80;struct Cyc_Absyn_Stmt*_T81;struct Cyc_List_List*_T82;struct _tuple53*_T83;struct Cyc_List_List*_T84;struct _fat_ptr*_T85;struct _fat_ptr _T86;struct _tuple1*_T87;uintptr_t _T88;struct Cyc_Absyn_Exp*_T89;void*_T8A;struct _tuple1*_T8B;void*_T8C;struct Cyc_Absyn_Exp*_T8D;struct Cyc_Absyn_Stmt*_T8E;uintptr_t _T8F;uintptr_t _T90;struct Cyc_Absyn_Tqual _T91;void*_T92;struct Cyc_List_List*_T93;struct _tuple9*_T94;struct _fat_ptr _T95;intptr_t _T96;struct _tuple1*_T97;intptr_t _T98;struct _tuple1*_T99;struct _fat_ptr*_T9A;struct _fat_ptr _T9B;struct Cyc_Int_pa_PrintArg_struct _T9C;int _T9D;struct _fat_ptr _T9E;struct _fat_ptr _T9F;struct Cyc_Absyn_Fndecl*_TA0;struct Cyc_Absyn_Fndecl*_TA1;struct Cyc_Absyn_Fndecl*_TA2;struct Cyc_Absyn_Fndecl*_TA3;struct Cyc_Absyn_Fndecl*_TA4;struct Cyc_Absyn_Fndecl*_TA5;struct Cyc_Absyn_Fndecl*_TA6;struct Cyc_Absyn_Fndecl*_TA7;struct Cyc_Absyn_Fndecl*_TA8;struct Cyc_Absyn_Fndecl*_TA9;struct Cyc_Toc_TocContext*_TAA;struct Cyc_List_List*_TAB;struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_TAC;void*_TAD;uintptr_t _TAE;struct Cyc_Toc_TocContext*_TAF;struct Cyc_Absyn_Exp*_TB0;struct _fat_ptr*_TB1;uintptr_t _TB2;struct Cyc_Absyn_Exp*_TB3;void*_TB4;struct Cyc_Absyn_Exp*_TB5;uintptr_t _TB6;struct Cyc_Absyn_Exp*_TB7;void*_TB8;struct Cyc_Absyn_Exp*_TB9;uintptr_t _TBA;struct Cyc_List_List*_TBB;void*_TBC;struct _tuple52*_TBD;struct _tuple52 _TBE;struct Cyc_Absyn_Exp*_TBF;struct Cyc_List_List*_TC0;void*_TC1;struct _tuple52*_TC2;struct _tuple52 _TC3;void*_TC4;struct Cyc_Absyn_Tqual _TC5;struct Cyc_Absyn_Stmt*_TC6;struct Cyc_Absyn_Exp*_TC7;struct _fat_ptr*_TC8;struct _fat_ptr _TC9;struct Cyc_Int_pa_PrintArg_struct _TCA;struct _fat_ptr _TCB;struct _fat_ptr _TCC;uintptr_t _TCD;struct Cyc_Absyn_Exp*_TCE;void*_TCF;struct Cyc_Absyn_Exp*_TD0;struct Cyc_Absyn_Exp*_TD1;uintptr_t _TD2;struct Cyc_Absyn_Exp*_TD3;void*_TD4;struct Cyc_Absyn_Exp*_TD5;uintptr_t _TD6;struct Cyc_Absyn_Stmt*_TD7;uintptr_t _TD8;struct Cyc_List_List*_TD9;uintptr_t _TDA;struct Cyc_List_List*_TDB;void*_TDC;struct Cyc_Absyn_Exp*_TDD;struct _fat_ptr*_TDE;uintptr_t _TDF;struct Cyc_Absyn_Exp*_TE0;void*_TE1;struct Cyc_Absyn_Exp*_TE2;int _TE3;uintptr_t _TE4;struct Cyc_Absyn_Exp*_TE5;void*_TE6;struct Cyc_Absyn_Exp*_TE7;uintptr_t _TE8;struct Cyc_Absyn_Exp*_TE9;void*_TEA;struct Cyc_Absyn_Exp*_TEB;struct Cyc_Absyn_Stmt*_TEC;struct Cyc_Absyn_Stmt*_TED;uintptr_t _TEE;struct Cyc_List_List*_TEF;struct Cyc_Absyn_Exp*_TF0;struct _tuple1*_TF1;uintptr_t _TF2;struct Cyc_Absyn_Exp*_TF3;void*_TF4;struct Cyc_Absyn_Exp*_TF5;uintptr_t _TF6;struct Cyc_Absyn_Exp*_TF7;void*_TF8;struct Cyc_Absyn_Exp*_TF9;struct _fat_ptr _TFA;void*_TFB;struct _tuple1*_TFC;void*_TFD;struct Cyc_Absyn_Stmt*_TFE;struct Cyc_Absyn_Exp*_TFF;struct Cyc_Absyn_Stmt*_T100;struct Cyc_Absyn_Stmt*_T101;uintptr_t _T102;struct Cyc_Absyn_Stmt*_T103;uintptr_t _T104;struct Cyc_Absyn_Stmt*_T105;uintptr_t _T106;struct Cyc_Absyn_Stmt*_T107;
struct Cyc_Toc_Outline*o;o= _cycalloc(sizeof(struct Cyc_Toc_Outline));_T0= o;_T0->declared_vds= 0;_T1= o;_T1->declared_names= 0;_T2= o;_T2->labels= 0;_T3= o;_T3->captured= 0;_T4= o;_T4->exits= 0;_T5= o;_T5->loops= 0;_T6= o;_T6->breakables= 0;_T7= o;_T7->fns= 0;_T8= & Cyc_Toc_outline_any_e__fn;_T9= & Cyc_Toc_outline_declared_s__fn;_TA= o;_TB= (void*)_TA;_TC= body;
Cyc_Absyn_visit_stmt(_T8,_T9,_TB,_TC);
Cyc_Toc_outline_scan_s(o,body);_TD= o;_TE= _TD->captured;{
struct Cyc_List_List*captured=Cyc_List_rev(_TE);_TF= o;_T10= _TF->exits;{
struct Cyc_List_List*exits=Cyc_List_rev(_T10);_T11= ctxt;_T12= _T11->temp_var_counter;
_T11->temp_var_counter= _T12 + 1;{int n=_T12;
# 4606
void*ret_t=0;{
struct Cyc_List_List*es=exits;_TL4D1: if(es!=0)goto _TL4CF;else{goto _TL4D0;}
_TL4CF: _T13= es;_T14= _T13->hd;_T15= (struct Cyc_Absyn_Stmt*)_T14;{void*_T108=_T15->r;struct Cyc_Absyn_Exp*_T109;_T16= (int*)_T108;_T17= *_T16;if(_T17!=3)goto _TL4D2;{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T10A=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T108;_T109= _T10A->f1;}_T18= (struct Cyc_Absyn_Exp*)_T109;if(_T18==0)goto _TL4D4;{struct Cyc_Absyn_Exp*e=_T109;_T19= e;
# 4610
ret_t= _T19->topt;goto _LL0;}_TL4D4: goto _LL3;_TL4D2: _LL3: goto _LL0;_LL0:;}_T1A= es;
# 4607
es= _T1A->tl;goto _TL4D1;_TL4D0:;}{void*_T108[1];{struct Cyc_Absyn_Aggrfield*_T109=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));
# 4615
_T109->name= Cyc_Toc_exit_sp;_T109->tq= Cyc_Toc_mt_tq;_T109->type= Cyc_Absyn_sint_type;_T109->width= 0;_T109->attributes= 0;_T109->requires_clause= 0;_T1C= (struct Cyc_Absyn_Aggrfield*)_T109;}_T108[0]= (void*)_T1C;_T1D= _tag_fat(_T108,sizeof(void*),1);_T1B= Cyc_List_list(_T1D);}{struct Cyc_List_List*fs=_T1B;
if(ret_t==0)goto _TL4D6;{struct Cyc_List_List*_T108=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T109=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));
_T109->name= Cyc_Toc_ret_sp;_T109->tq= Cyc_Toc_mt_tq;_T109->type= ret_t;_T109->width= 0;_T109->attributes= 0;_T109->requires_clause= 0;_T1F= (struct Cyc_Absyn_Aggrfield*)_T109;}_T108->hd= _T1F;_T108->tl= fs;_T1E= (struct Cyc_List_List*)_T108;}fs= _T1E;goto _TL4D7;_TL4D6: _TL4D7: {
int i=0;{
struct Cyc_List_List*cs=captured;_TL4DB: if(cs!=0)goto _TL4D9;else{goto _TL4DA;}
_TL4D9:{struct Cyc_List_List*_T108=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T109=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));{struct _fat_ptr*_T10A=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T10B;_T10B.tag= 1;_T10B.f1= i;_T24= _T10B;}{struct Cyc_Int_pa_PrintArg_struct _T10B=_T24;void*_T10C[1];_T10C[0]= & _T10B;_T25= _tag_fat("v%d",sizeof(char),4U);_T26= _tag_fat(_T10C,sizeof(void*),1);_T23= Cyc_aprintf(_T25,_T26);}*_T10A= _T23;_T22= (struct _fat_ptr*)_T10A;}_T109->name= _T22;_T109->tq= Cyc_Toc_mt_tq;_T27= cs;_T28= _T27->hd;_T29= (struct _tuple52*)_T28;_T2A= *_T29;_T2B= _T2A.f2;_T2C= Cyc_Toc_mt_tq;
({__typeof__(Cyc_Absyn_cstar_type(_T2B,_T2C))_T10A=Cyc_Absyn_cstar_type(_T2B,_T2C);_T109->type= _T10A;});_T109->width= 0;_T109->attributes= 0;_T109->requires_clause= 0;_T21= (struct Cyc_Absyn_Aggrfield*)_T109;}
# 4620
_T108->hd= _T21;
# 4622
_T108->tl= fs;_T20= (struct Cyc_List_List*)_T108;}
# 4620
fs= _T20;_T2D= cs;
# 4619
cs= _T2D->tl;i= i + 1;goto _TL4DB;_TL4DA:;}{struct _fat_ptr*_T108=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T109;_T109.tag= 1;_T31= n;
# 4623
_T109.f1= (unsigned)_T31;_T30= _T109;}{struct Cyc_Int_pa_PrintArg_struct _T109=_T30;void*_T10A[1];_T10A[0]= & _T109;_T32= _tag_fat("_try_env%X",sizeof(char),11U);_T33= _tag_fat(_T10A,sizeof(void*),1);_T2F= Cyc_aprintf(_T32,_T33);}*_T108= _T2F;_T2E= (struct _fat_ptr*)_T108;}_T34= Cyc_List_imp_rev(fs);{struct Cyc_Absyn_Aggrdecl*sd=Cyc_Toc_make_c_struct_defn(_T2E,_T34);_T35= ctxt;{struct Cyc_List_List*_T108=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T109=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T109->tag= 5;
_T109->f1= sd;_T37= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T109;}_T38= (void*)_T37;_T39= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_T38,_T39))_T109=Cyc_Absyn_new_decl(_T38,_T39);_T108->hd= _T109;});_T3A= ctxt;_T108->tl= _T3A->result_decls;_T36= (struct Cyc_List_List*)_T108;}_T35->result_decls= _T36;{struct Cyc_Absyn_Aggrdecl**_T108=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_T108= sd;_T3B= (struct Cyc_Absyn_Aggrdecl**)_T108;}_T3C= Cyc_Absyn_KnownAggr(_T3B);{void*env_type=Cyc_Absyn_aggr_type(_T3C,0);
void*env_ptr_type=Cyc_Absyn_cstar_type(env_type,Cyc_Toc_mt_tq);
# 4629
struct _tuple1*env_name;env_name= _cycalloc(sizeof(struct _tuple1));_T3D= env_name;({__typeof__(Cyc_Absyn_Loc_n())_T108=Cyc_Absyn_Loc_n();_T3D->f0= _T108;});_T3E= env_name;{struct _fat_ptr*_T108=_cycalloc(sizeof(struct _fat_ptr));_T40= _tag_fat("env",sizeof(char),4U);*_T108= _T40;_T3F= (struct _fat_ptr*)_T108;}_T3E->f1= _T3F;_T41= env_name;_T42= (uintptr_t)0U;_T43= 
Cyc_Absyn_var_exp(_T41,_T42);_T44= env_ptr_type;{struct Cyc_Absyn_Exp*env_exp=Cyc_Absyn_set_type(_T43,_T44);{struct Cyc_Toc_OutlineRewrite _T108;
_T108.o= o;_T108.captured= captured;_T108.env= env_exp;_T45= _T108;}{struct Cyc_Toc_OutlineRewrite r=_T45;_T46= & Cyc_Toc_outline_rewrite_e__fn;_T47= & Cyc_Toc_outline_rewrite_s__fn;_T48= & r;_T49= (struct Cyc_Toc_OutlineRewrite*)_T48;_T4A= (void*)_T49;_T4B= body;
Cyc_Absyn_visit_stmt(_T46,_T47,_T4A,_T4B);{
struct _tuple1*envv_name=Cyc_Toc_temp_var(ctxt);_T4C= envv_name;_T4D= (uintptr_t)0U;_T4E= 
Cyc_Absyn_var_exp(_T4C,_T4D);_T4F= env_type;{struct Cyc_Absyn_Exp*envv=Cyc_Absyn_set_type(_T4E,_T4F);
struct Cyc_List_List*jumps=0;
int k=1;{
struct Cyc_List_List*es=exits;_TL4DF: if(es!=0)goto _TL4DD;else{goto _TL4DE;}
_TL4DD: _T50= es;_T51= _T50->hd;{struct Cyc_Absyn_Stmt*s=(struct Cyc_Absyn_Stmt*)_T51;_T52= 
Cyc_Toc_deep_copy(env_exp);_T53= Cyc_Toc_exit_sp;_T54= (uintptr_t)0U;_T55= Cyc_Absyn_aggrarrow_exp(_T52,_T53,_T54);_T56= Cyc_Absyn_sint_type;_T57= Cyc_Absyn_set_type(_T55,_T56);_T58= k;_T59= (uintptr_t)0U;_T5A= 
Cyc_Absyn_signed_int_exp(_T58,_T59);_T5B= Cyc_Absyn_sint_type;_T5C= Cyc_Absyn_set_type(_T5A,_T5B);_T5D= (uintptr_t)0U;{
# 4639
struct Cyc_Absyn_Stmt*set_exit=Cyc_Absyn_assign_stmt(_T57,_T5C,_T5D);_T5E= set_exit;_T5F= (uintptr_t)0U;_T60= 
# 4641
Cyc_Absyn_return_stmt(0,_T5F);_T61= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*leave=Cyc_Absyn_seq_stmt(_T5E,_T60,_T61);
struct Cyc_Absyn_Stmt*jump;_T62= s;{
void*_T108=_T62->r;struct _fat_ptr*_T109;struct Cyc_Absyn_Exp*_T10A;_T63= (int*)_T108;_T64= *_T63;switch(_T64){case 3: _T65= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T108;_T66= _T65->f1;if(_T66!=0)goto _TL4E1;_T67= (uintptr_t)0U;
# 4645
jump= Cyc_Absyn_return_stmt(0,_T67);goto _LL5;_TL4E1:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T108;_T10A= _T10B->f1;}{struct Cyc_Absyn_Exp*e=_T10A;_T68= 
# 4648
Cyc_Toc_deep_copy(envv);_T69= Cyc_Toc_ret_sp;_T6A= (uintptr_t)0U;_T6B= Cyc_Toc_member_exp(_T68,_T69,_T6A);_T6C= _check_null(ret_t);_T6D= Cyc_Absyn_set_type(_T6B,_T6C);_T6E= (uintptr_t)0U;jump= Cyc_Absyn_return_stmt(_T6D,_T6E);_T6F= 
# 4650
Cyc_Toc_deep_copy(env_exp);_T70= Cyc_Toc_ret_sp;_T71= (uintptr_t)0U;_T72= Cyc_Absyn_aggrarrow_exp(_T6F,_T70,_T71);_T73= ret_t;_T74= Cyc_Absyn_set_type(_T72,_T73);_T75= e;_T76= (uintptr_t)0U;_T77= Cyc_Absyn_assign_stmt(_T74,_T75,_T76);_T78= leave;_T79= (uintptr_t)0U;
# 4649
leave= Cyc_Absyn_seq_stmt(_T77,_T78,_T79);goto _LL5;}case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_T108;_T109= _T10B->f1;}{struct _fat_ptr*l=_T109;_T7A= l;_T7B= (uintptr_t)0U;
# 4654
jump= Cyc_Absyn_goto_stmt(_T7A,_T7B);goto _LL5;}case 6: _T7C= (uintptr_t)0U;
# 4657
jump= Cyc_Absyn_break_stmt(_T7C);goto _LL5;case 7: _T7D= (uintptr_t)0U;
# 4660
jump= Cyc_Absyn_continue_stmt(_T7D);goto _LL5;default:{struct Cyc_Warn_String_Warn_Warg_struct _T10B;_T10B.tag= 0;
# 4663
({__typeof__(_tag_fat("try body: bad exit",sizeof(char),19U))_T10C=_tag_fat("try body: bad exit",sizeof(char),19U);_T10B.f1= _T10C;});_T7E= _T10B;}{struct Cyc_Warn_String_Warn_Warg_struct _T10B=_T7E;void*_T10C[1];_T10C[0]= & _T10B;_T7F= _tag_fat(_T10C,sizeof(void*),1);Cyc_Toc_toc_impos(_T7F);}}_LL5:;}_T80= s;_T81= leave;
# 4665
_T80->r= _T81->r;{struct Cyc_List_List*_T108=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple53*_T109=_cycalloc(sizeof(struct _tuple53));
_T109->f0= k;_T109->f1= jump;_T83= (struct _tuple53*)_T109;}_T108->hd= _T83;_T108->tl= jumps;_T82= (struct Cyc_List_List*)_T108;}jumps= _T82;}}}_T84= es;
# 4637
es= _T84->tl;k= k + 1;goto _TL4DF;_TL4DE:;}{
# 4670
struct _fat_ptr*void_name;void_name= _cycalloc(sizeof(struct _fat_ptr));_T85= void_name;_T86= _tag_fat("env_void",sizeof(char),9U);*_T85= _T86;{struct _tuple1*_T108=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Loc_n())_T109=Cyc_Absyn_Loc_n();_T108->f0= _T109;});_T108->f1= void_name;_T87= (struct _tuple1*)_T108;}_T88= (uintptr_t)0U;_T89= Cyc_Absyn_var_exp(_T87,_T88);_T8A= Cyc_Toc_void_star_type(ctxt);{struct Cyc_Absyn_Exp*void_exp=Cyc_Absyn_set_type(_T89,_T8A);_T8B= env_name;_T8C= env_ptr_type;_T8D= 
Cyc_Toc_cast_it(env_ptr_type,void_exp);_T8E= body;_T8F= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*fbody=Cyc_Absyn_declare_stmt(_T8B,_T8C,_T8D,_T8E,_T8F);_T90= (uintptr_t)0U;_T91= 
Cyc_Absyn_empty_tqual(_T90);_T92= Cyc_Absyn_void_type;{void*_T108[1];{struct _tuple9*_T109=_cycalloc(sizeof(struct _tuple9));
_T109->f0= void_name;_T109->f1= Cyc_Toc_mt_tq;({__typeof__(Cyc_Toc_void_star_type(ctxt))_T10A=Cyc_Toc_void_star_type(ctxt);_T109->f2= _T10A;});_T94= (struct _tuple9*)_T109;}_T108[0]= (void*)_T94;_T95= _tag_fat(_T108,sizeof(void*),1);_T93= Cyc_List_list(_T95);}_T96= (intptr_t)0;{
# 4673
void*ftype=Cyc_Absyn_function_type(0,0,_T91,_T92,_T93,_T96,0,0,0,0,0,0,0,0);
# 4676
struct _tuple1*fname;fname= _cycalloc(sizeof(struct _tuple1));_T97= fname;_T98= (intptr_t)1;({__typeof__(Cyc_Absyn_Abs_n(0,_T98))_T108=Cyc_Absyn_Abs_n(0,_T98);_T97->f0= _T108;});_T99= fname;{struct _fat_ptr*_T108=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T109;_T109.tag= 1;_T9D= n;_T109.f1= (unsigned)_T9D;_T9C= _T109;}{struct Cyc_Int_pa_PrintArg_struct _T109=_T9C;void*_T10A[1];_T10A[0]= & _T109;_T9E= _tag_fat("_try_body%X",sizeof(char),12U);_T9F= _tag_fat(_T10A,sizeof(void*),1);_T9B= Cyc_aprintf(_T9E,_T9F);}*_T108= _T9B;_T9A= (struct _fat_ptr*)_T108;}_T99->f1= _T9A;{
struct Cyc_Absyn_Fndecl*fd;fd= _cycalloc(sizeof(struct Cyc_Absyn_Fndecl));_TA0= fd;_TA0->sc= 0U;_TA1= fd;_TA1->is_inline= (intptr_t)0;_TA2= fd;_TA2->name= fname;_TA3= fd;_TA3->body= fbody;_TA4= fd;
({__typeof__(Cyc_Toc_fn_type_info(ftype))_T108=Cyc_Toc_fn_type_info(ftype);_TA4->i= _T108;});_TA5= fd;_TA5->cached_type= 0;_TA6= fd;_TA6->param_vardecls= 0;_TA7= fd;
_TA7->fn_vardecl= 0;_TA8= fd;_TA8->orig_scope= 0U;_TA9= fd;_TA9->escapes= (intptr_t)0;_TAA= ctxt;{struct Cyc_List_List*_T108=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T109=_cycalloc(sizeof(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct));_T109->tag= 1;
_T109->f1= fd;_TAC= (struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T109;}_TAD= (void*)_TAC;_TAE= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_TAD,_TAE))_T109=Cyc_Absyn_new_decl(_TAD,_TAE);_T108->hd= _T109;});_TAF= ctxt;_T108->tl= _TAF->result_decls;_TAB= (struct Cyc_List_List*)_T108;}_TAA->result_decls= _TAB;_TB0= 
# 4686
Cyc_Toc_deep_copy(envv);_TB1= Cyc_Toc_exit_sp;_TB2= (uintptr_t)0U;_TB3= Cyc_Toc_member_exp(_TB0,_TB1,_TB2);_TB4= Cyc_Absyn_sint_type;_TB5= Cyc_Absyn_set_type(_TB3,_TB4);_TB6= (uintptr_t)0U;_TB7= 
Cyc_Absyn_signed_int_exp(0,_TB6);_TB8= Cyc_Absyn_sint_type;_TB9= Cyc_Absyn_set_type(_TB7,_TB8);_TBA= (uintptr_t)0U;{
# 4686
struct Cyc_Absyn_Stmt*inits=Cyc_Absyn_assign_stmt(_TB5,_TB9,_TBA);
# 4688
i= 0;{
struct Cyc_List_List*cs=captured;_TL4E6: if(cs!=0)goto _TL4E4;else{goto _TL4E5;}
_TL4E4: _TBB= cs;_TBC= _TBB->hd;_TBD= (struct _tuple52*)_TBC;_TBE= *_TBD;_TBF= _TBE.f1;{struct Cyc_Absyn_Exp*use=Cyc_Toc_deep_copy(_TBF);_TC0= cs;_TC1= _TC0->hd;_TC2= (struct _tuple52*)_TC1;_TC3= *_TC2;_TC4= _TC3.f2;_TC5= Cyc_Toc_mt_tq;{
void*ptr=Cyc_Absyn_cstar_type(_TC4,_TC5);_TC6= inits;_TC7= 
# 4693
Cyc_Toc_deep_copy(envv);{struct _fat_ptr*_T108=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T109;_T109.tag= 1;_T109.f1= i;_TCA= _T109;}{struct Cyc_Int_pa_PrintArg_struct _T109=_TCA;void*_T10A[1];_T10A[0]= & _T109;_TCB= _tag_fat("v%d",sizeof(char),4U);_TCC= _tag_fat(_T10A,sizeof(void*),1);_TC9= Cyc_aprintf(_TCB,_TCC);}*_T108= _TC9;_TC8= (struct _fat_ptr*)_T108;}_TCD= (uintptr_t)0U;_TCE= Cyc_Toc_member_exp(_TC7,_TC8,_TCD);_TCF= ptr;_TD0= Cyc_Absyn_set_type(_TCE,_TCF);_TD1= use;_TD2= (uintptr_t)0U;_TD3= 
Cyc_Absyn_address_exp(_TD1,_TD2);_TD4= ptr;_TD5= Cyc_Absyn_set_type(_TD3,_TD4);_TD6= (uintptr_t)0U;_TD7= 
# 4693
Cyc_Absyn_assign_stmt(_TD0,_TD5,_TD6);_TD8= (uintptr_t)0U;
# 4692
inits= Cyc_Absyn_seq_stmt(_TC6,_TD7,_TD8);}}_TD9= cs;
# 4689
cs= _TD9->tl;i= i + 1;goto _TL4E6;_TL4E5:;}_TDA= (uintptr_t)0U;{
# 4697
struct Cyc_Absyn_Stmt*dispatch=Cyc_Absyn_skip_stmt(_TDA);
_TL4EA: if(jumps!=0)goto _TL4E8;else{goto _TL4E9;}
_TL4E8: _TDB= jumps;_TDC= _TDB->hd;{struct _tuple53*_T108=(struct _tuple53*)_TDC;struct Cyc_Absyn_Stmt*_T109;int _T10A;{struct _tuple53 _T10B=*_T108;_T10A= _T10B.f0;_T109= _T10B.f1;}{int k=_T10A;struct Cyc_Absyn_Stmt*jump=_T109;_TDD= 
Cyc_Toc_deep_copy(envv);_TDE= Cyc_Toc_exit_sp;_TDF= (uintptr_t)0U;_TE0= Cyc_Toc_member_exp(_TDD,_TDE,_TDF);_TE1= Cyc_Absyn_sint_type;_TE2= Cyc_Absyn_set_type(_TE0,_TE1);_TE3= k;_TE4= (uintptr_t)0U;_TE5= 
Cyc_Absyn_signed_int_exp(_TE3,_TE4);_TE6= Cyc_Absyn_sint_type;_TE7= Cyc_Absyn_set_type(_TE5,_TE6);_TE8= (uintptr_t)0U;_TE9= 
# 4700
Cyc_Absyn_eq_exp(_TE2,_TE7,_TE8);_TEA= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*test=Cyc_Absyn_set_type(_TE9,_TEA);_TEB= test;_TEC= jump;_TED= dispatch;_TEE= (uintptr_t)0U;
# 4703
dispatch= Cyc_Absyn_ifthenelse_stmt(_TEB,_TEC,_TED,_TEE);}}}_TEF= jumps;
# 4698
jumps= _TEF->tl;goto _TL4EA;_TL4E9:{struct Cyc_Absyn_Exp*_T108[2];_TF1= fname;_TF2= (uintptr_t)0U;_TF3= 
# 4705
Cyc_Absyn_var_exp(_TF1,_TF2);_TF4= Cyc_Absyn_cstar_type(ftype,Cyc_Toc_mt_tq);({__typeof__(Cyc_Absyn_set_type(_TF3,_TF4))_T109=Cyc_Absyn_set_type(_TF3,_TF4);_T108[0]= _T109;});_TF5= 
Cyc_Toc_deep_copy(envv);_TF6= (uintptr_t)0U;_TF7= Cyc_Absyn_address_exp(_TF5,_TF6);_TF8= env_ptr_type;({__typeof__(Cyc_Absyn_set_type(_TF7,_TF8))_T109=Cyc_Absyn_set_type(_TF7,_TF8);_T108[1]= _T109;});_TF9= Cyc_Toc__cyc_try_e;_TFA= _tag_fat(_T108,sizeof(struct Cyc_Absyn_Exp*),2);_TF0= Cyc_Toc_fncall_exp_dl(_TF9,_TFA);}_TFB= Cyc_Absyn_sint_type;{
# 4705
struct Cyc_Absyn_Exp*call=Cyc_Absyn_set_type(_TF0,_TFB);_TFC= envv_name;_TFD= env_type;_TFE= inits;_TFF= call;_T100= handler;_T101= dispatch;_T102= (uintptr_t)0U;_T103= 
# 4708
Cyc_Absyn_ifthenelse_stmt(_TFF,_T100,_T101,_T102);_T104= (uintptr_t)0U;_T105= Cyc_Absyn_seq_stmt(_TFE,_T103,_T104);_T106= (uintptr_t)0U;_T107= Cyc_Absyn_declare_stmt(_TFC,_TFD,0,_T105,_T106);return _T107;}}}}}}}}}}}}}}}}}}}}
# 4712
void Cyc_Toc_stmt_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Stmt*s){intptr_t _T0;struct Cyc_Absyn_Stmt*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Toc_Env*_T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Absyn_Stmt*_T8;int _T9;struct Cyc_Absyn_Stmt*_TA;struct Cyc_Toc_Env*_TB;struct Cyc_Toc_TocContext*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;void*_TF;struct Cyc_Toc_Env*_T10;struct Cyc_Toc_TocContext*_T11;struct Cyc_Absyn_Stmt*_T12;struct Cyc_Toc_Env*_T13;struct Cyc_Toc_TocContext*_T14;struct _tuple1*_T15;uintptr_t _T16;struct Cyc_Absyn_Exp*_T17;void*_T18;struct Cyc_Absyn_Exp*_T19;uintptr_t _T1A;struct Cyc_Absyn_Stmt*_T1B;struct _tuple1*_T1C;void*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Stmt*_T1F;uintptr_t _T20;struct Cyc_Absyn_Stmt*_T21;struct _tuple10 _T22;struct _tuple10 _T23;struct _tuple10 _T24;struct _tuple10 _T25;struct Cyc_Toc_Env*_T26;struct Cyc_Absyn_Stmt*_T27;struct Cyc_Toc_Env*_T28;struct Cyc_Absyn_Stmt*_T29;struct _fat_ptr**_T2A;struct _fat_ptr*_T2B;struct Cyc_Toc_Env*_T2C;struct Cyc_Toc_TocContext*_T2D;struct Cyc_Absyn_Stmt*_T2E;int _T2F;struct Cyc_Absyn_Stmt*_T30;struct Cyc_Toc_Env*_T31;struct Cyc_Absyn_Stmt*_T32;struct _fat_ptr**_T33;struct _fat_ptr*_T34;struct Cyc_Toc_Env*_T35;struct Cyc_Toc_TocContext*_T36;struct Cyc_Absyn_Stmt*_T37;int _T38;struct Cyc_Absyn_Stmt*_T39;void*_T3A;struct Cyc_Toc_Env*_T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;struct _fat_ptr _T3D;struct Cyc_Toc_FallthruInfo*_T3E;struct _fat_ptr*_T3F;uintptr_t _T40;struct Cyc_Toc_Env*_T41;struct Cyc_Toc_TocContext*_T42;struct Cyc_Absyn_Stmt*_T43;int _T44;struct Cyc_Absyn_Stmt*_T45;struct Cyc_Toc_Env*_T46;struct Cyc_List_List*_T47;void*_T48;struct Cyc_Absyn_Exp*_T49;struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T4A;struct Cyc_List_List*_T4B;void*_T4C;void*_T4D;uintptr_t _T4E;struct Cyc_Absyn_Exp*_T4F;struct Cyc_List_List*_T50;void*_T51;struct Cyc_Absyn_Exp*_T52;uintptr_t _T53;struct Cyc_Absyn_Stmt*_T54;struct Cyc_Absyn_Stmt*_T55;uintptr_t _T56;struct Cyc_List_List*_T57;struct Cyc_List_List*_T58;struct Cyc_Absyn_Stmt*_T59;struct Cyc_Absyn_Stmt*_T5A;struct Cyc_Absyn_Decl*_T5B;int*_T5C;unsigned _T5D;void*_T5E;struct Cyc_Absyn_Pat*_T5F;int*_T60;int _T61;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T62;struct Cyc_Absyn_Pat*_T63;struct Cyc_Absyn_Pat*_T64;void*_T65;int*_T66;int _T67;struct Cyc_Absyn_Vardecl*_T68;struct _tuple1*_T69;struct Cyc_Absyn_Exp*_T6A;intptr_t _T6B;uintptr_t _T6C;struct Cyc_Toc_Env*_T6D;struct Cyc_Toc_TocContext*_T6E;struct _tuple1*_T6F;struct Cyc_Absyn_Vardecl*_T70;void*_T71;struct Cyc_Absyn_Exp*_T72;struct Cyc_Absyn_Vardecl*_T73;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T74;void*_T75;uintptr_t _T76;struct Cyc_Absyn_Vardecl*_T77;struct Cyc_Absyn_Exp*_T78;struct Cyc_Absyn_Vardecl*_T79;struct Cyc_Absyn_Stmt*_T7A;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T7B;void*_T7C;struct Cyc_Absyn_Stmt*_T7D;uintptr_t _T7E;struct Cyc_Absyn_Decl*_T7F;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T80;void*_T81;struct Cyc_Absyn_Stmt*_T82;uintptr_t _T83;struct Cyc_Absyn_Decl*_T84;struct Cyc_Absyn_Stmt*_T85;struct Cyc_Absyn_Stmt*_T86;uintptr_t _T87;struct Cyc_Absyn_Stmt*_T88;struct Cyc_Absyn_Stmt*_T89;uintptr_t _T8A;struct Cyc_Absyn_Stmt*_T8B;struct Cyc_Absyn_Vardecl*_T8C;struct Cyc_Absyn_Stmt*_T8D;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T8E;void*_T8F;struct Cyc_Absyn_Stmt*_T90;uintptr_t _T91;struct Cyc_Absyn_Decl*_T92;struct Cyc_Absyn_Stmt*_T93;struct Cyc_Absyn_Stmt*_T94;uintptr_t _T95;struct Cyc_Absyn_Stmt*_T96;struct Cyc_Absyn_Stmt*_T97;struct Cyc_Toc_Env*_T98;struct Cyc_Absyn_Pat*_T99;void*_T9A;struct Cyc_Absyn_Exp*_T9B;void*_T9C;void*_T9D;struct Cyc_Absyn_Exp*_T9E;struct Cyc_Absyn_Stmt*_T9F;struct Cyc_Absyn_Stmt*_TA0;struct Cyc_Warn_String_Warn_Warg_struct _TA1;struct _fat_ptr _TA2;struct Cyc_Absyn_Decl*_TA3;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TA4;struct Cyc_List_List*_TA5;void*_TA6;struct Cyc_List_List*_TA7;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TA8;struct Cyc_List_List*_TA9;void*_TAA;void*_TAB;uintptr_t _TAC;struct Cyc_Absyn_Stmt*_TAD;struct Cyc_Absyn_Decl*_TAE;struct Cyc_Absyn_Stmt*_TAF;void*_TB0;uintptr_t _TB1;struct Cyc_Absyn_Stmt*_TB2;uintptr_t _TB3;struct Cyc_Absyn_Stmt*_TB4;struct Cyc_List_List*_TB5;struct Cyc_Toc_Env*_TB6;struct Cyc_Toc_TocContext*_TB7;struct Cyc_Toc_TocContext*_TB8;struct Cyc_Toc_Env*_TB9;struct Cyc_Absyn_Fndecl*_TBA;intptr_t _TBB;struct Cyc_Toc_Env*_TBC;struct Cyc_Toc_TocContext*_TBD;struct Cyc_Toc_TocContext*_TBE;struct Cyc_Toc_Env*_TBF;struct Cyc_Toc_TocContext*_TC0;struct Cyc_Absyn_Vardecl*_TC1;struct _tuple1*_TC2;uintptr_t _TC3;struct Cyc_Absyn_Exp*_TC4;void*_TC5;intptr_t _TC6;struct Cyc_Absyn_Stmt*_TC7;struct _tuple1*_TC8;void*_TC9;uintptr_t _TCA;struct Cyc_Absyn_Exp*_TCB;void*_TCC;struct Cyc_Absyn_Exp*_TCD;struct Cyc_Absyn_Stmt*_TCE;uintptr_t _TCF;struct Cyc_Absyn_Stmt*_TD0;struct Cyc_Absyn_Exp*_TD1;uintptr_t _TD2;struct Cyc_Absyn_Exp*_TD3;struct _fat_ptr*_TD4;uintptr_t _TD5;struct Cyc_Absyn_Exp*_TD6;uintptr_t _TD7;struct Cyc_Absyn_Stmt*_TD8;struct _tuple1*_TD9;void*_TDA;struct Cyc_Absyn_Exp*_TDB;struct Cyc_Absyn_Stmt*_TDC;uintptr_t _TDD;struct Cyc_Absyn_Stmt*_TDE;uintptr_t _TDF;struct Cyc_Absyn_Exp*_TE0;void*_TE1;uintptr_t _TE2;struct Cyc_Absyn_Exp*_TE3;void*_TE4;struct Cyc_Absyn_Exp*_TE5;intptr_t _TE6;struct Cyc_Absyn_Stmt*_TE7;struct _tuple1*_TE8;void*_TE9;struct Cyc_Absyn_Exp*_TEA;struct _tuple1*_TEB;struct _tuple1 _TEC;struct _fat_ptr*_TED;struct _fat_ptr _TEE;uintptr_t _TEF;struct Cyc_Absyn_Exp*_TF0;struct _fat_ptr _TF1;void*_TF2;struct Cyc_Absyn_Exp*_TF3;struct _tuple1*_TF4;void*_TF5;struct Cyc_Absyn_Exp*_TF6;uintptr_t _TF7;struct Cyc_Absyn_Exp*_TF8;void*_TF9;struct Cyc_Absyn_Exp*_TFA;struct Cyc_Absyn_Exp*_TFB;struct Cyc_Absyn_Exp*_TFC;struct _fat_ptr _TFD;void*_TFE;struct Cyc_Absyn_Exp*_TFF;uintptr_t _T100;struct Cyc_Absyn_Stmt*_T101;struct Cyc_Absyn_Stmt*_T102;struct Cyc_Absyn_Exp*_T103;struct _fat_ptr _T104;struct Cyc_Absyn_Exp*_T105;void*_T106;struct Cyc_Absyn_Exp*_T107;uintptr_t _T108;struct Cyc_Absyn_Stmt*_T109;uintptr_t _T10A;struct Cyc_Absyn_Stmt*_T10B;uintptr_t _T10C;struct Cyc_Absyn_Stmt*_T10D;uintptr_t _T10E;struct Cyc_Absyn_Stmt*_T10F;uintptr_t _T110;struct Cyc_Absyn_Stmt*_T111;struct Cyc_Warn_String_Warn_Warg_struct _T112;struct _fat_ptr _T113;void*_T114;struct Cyc_Toc_Env*_T115;struct Cyc_Toc_TocContext*_T116;struct Cyc_Toc_Env*_T117;struct Cyc_Toc_TocContext*_T118;void*_T119;struct Cyc_Absyn_Exp*_T11A;struct Cyc_Absyn_Stmt*_T11B;struct Cyc_Absyn_Exp*_T11C;struct _fat_ptr _T11D;struct Cyc_Absyn_Exp*_T11E;void*_T11F;struct Cyc_Absyn_Exp*_T120;uintptr_t _T121;struct Cyc_Absyn_Stmt*_T122;uintptr_t _T123;struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T124;void*_T125;uintptr_t _T126;void*_T127;struct Cyc_Toc_Env*_T128;struct Cyc_Toc_TocContext*_T129;struct Cyc_Absyn_Exp*_T12A;void*_T12B;struct Cyc_Absyn_Exp*_T12C;struct _tuple1*_T12D;void*_T12E;struct Cyc_Absyn_Exp*_T12F;struct Cyc_Absyn_Stmt*_T130;uintptr_t _T131;struct Cyc_Absyn_Stmt*_T132;struct Cyc_Toc_Env*_T133;struct Cyc_Toc_TocContext*_T134;struct Cyc_Absyn_Stmt*_T135;struct Cyc_Absyn_Stmt*_T136;struct Cyc_Absyn_Stmt*_T137;
# 4714
_TL4EB: _T0= (intptr_t)1;if(_T0)goto _TL4EC;else{goto _TL4ED;}
_TL4EC: _T1= s;{void*_T138=_T1->r;struct Cyc_Absyn_Switch_clause**_T139;struct Cyc_List_List*_T13A;struct Cyc_Absyn_Exp*_T13B;struct Cyc_Absyn_Stmt*_T13C;void*_T13D;void*_T13E;_T2= (int*)_T138;_T3= *_T2;switch(_T3){case 0:
# 4717
 return;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T13F=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T138;_T13E= _T13F->f1;}{struct Cyc_Absyn_Exp*e=_T13E;
# 4719
Cyc_Toc_exp_to_c(nv,e);
return;}case 3: _T4= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T138;_T5= _T4->f1;if(_T5!=0)goto _TL4EF;_T6= nv;_T7= _T6->ctxt;_T8= s;_T9= 
# 4722
Cyc_Toc_get_npop(_T7,_T8);_TA= s;Cyc_Toc_do_npop_before(_T9,_TA);
return;_TL4EF:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T13F=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T138;_T13E= _T13F->f1;}{struct Cyc_Absyn_Exp*e=_T13E;_TB= nv;_TC= _TB->ctxt;_TD= e;_TE= _TD->topt;_TF= 
# 4726
_check_null(_TE);{void*t=Cyc_Toc_typ_to_c(_TC,_TF);
Cyc_Toc_exp_to_c(nv,e);_T10= nv;_T11= _T10->ctxt;_T12= s;{
int npop=Cyc_Toc_get_npop(_T11,_T12);
if(npop <= 0)goto _TL4F1;_T13= nv;_T14= _T13->ctxt;{
struct _tuple1*x=Cyc_Toc_temp_var(_T14);_T15= x;_T16= (uintptr_t)0U;_T17= 
Cyc_Absyn_var_exp(_T15,_T16);_T18= t;_T19= Cyc_Absyn_set_type(_T17,_T18);_T1A= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*retn_stmt=Cyc_Absyn_return_stmt(_T19,_T1A);
Cyc_Toc_do_npop_before(npop,retn_stmt);_T1B= s;_T1C= x;_T1D= t;_T1E= e;_T1F= retn_stmt;_T20= (uintptr_t)0U;_T21= 
Cyc_Absyn_declare_stmt(_T1C,_T1D,_T1E,_T1F,_T20);_T1B->r= _T21->r;}}goto _TL4F2;_TL4F1: _TL4F2:
# 4735
 return;}}}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T13F=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T138;_T13E= _T13F->f1;_T13D= _T13F->f2;}{struct Cyc_Absyn_Stmt*s1=_T13E;struct Cyc_Absyn_Stmt*s2=_T13D;
# 4737
Cyc_Toc_stmt_to_c(nv,s1);
s= s2;goto _TL4EB;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T13F=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T138;_T13E= _T13F->f1;_T13D= _T13F->f2;_T13C= _T13F->f3;}{struct Cyc_Absyn_Exp*e=_T13E;struct Cyc_Absyn_Stmt*s1=_T13D;struct Cyc_Absyn_Stmt*s2=_T13C;
# 4741
Cyc_Toc_exp_to_c(nv,e);
Cyc_Toc_stmt_to_c(nv,s1);
s= s2;goto _TL4EB;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T13F=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T138;_T13E= _T13F->f1;_T22= _T13F->f2;_T13D= _T22.f0;_T23= _T13F->f3;_T13B= _T23.f0;_T13C= _T13F->f4;}{struct Cyc_Absyn_Exp*e1=_T13E;struct Cyc_Absyn_Exp*e2=_T13D;struct Cyc_Absyn_Exp*e3=_T13B;struct Cyc_Absyn_Stmt*s2=_T13C;
# 4746
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_exp_to_c(nv,e2);_T13E= s2;_T13D= e3;goto _LL10;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T13F=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T138;_T13E= _T13F->f1;_T24= _T13F->f2;_T13D= _T24.f0;}_LL10: {struct Cyc_Absyn_Stmt*s2=_T13E;struct Cyc_Absyn_Exp*e=_T13D;_T13E= e;_T13D= s2;goto _LL12;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T13F=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T138;_T25= _T13F->f1;_T13E= _T25.f0;_T13D= _T13F->f2;}_LL12: {struct Cyc_Absyn_Exp*e=_T13E;struct Cyc_Absyn_Stmt*s2=_T13D;
# 4752
Cyc_Toc_exp_to_c(nv,e);{struct _RegionHandle _T13F=_new_region(0U,"temp");struct _RegionHandle*temp=& _T13F;_push_region(temp);_T26= 
Cyc_Toc_loop_env(temp,nv);_T27= s2;Cyc_Toc_stmt_to_c(_T26,_T27);_npop_handler(0);return;_pop_region();}}case 6:  {struct _fat_ptr**_T13F;_T28= nv;{struct Cyc_Toc_Env _T140=*_T28;_T13F= _T140.break_lab;}{struct _fat_ptr**b=_T13F;
# 4757
if(b==0)goto _TL4F3;_T29= s;_T2A= b;_T2B= *_T2A;
({__typeof__(Cyc_Toc_goto_stmt_r(_T2B))_T140=Cyc_Toc_goto_stmt_r(_T2B);_T29->r= _T140;});goto _TL4F4;_TL4F3: _TL4F4: _T2C= nv;_T2D= _T2C->ctxt;_T2E= s;_T2F= 
# 4760
Cyc_Toc_get_npop(_T2D,_T2E);_T30= s;Cyc_Toc_do_npop_before(_T2F,_T30);
return;}}case 7:  {struct _fat_ptr**_T13F;_T31= nv;{struct Cyc_Toc_Env _T140=*_T31;_T13F= _T140.continue_lab;}{struct _fat_ptr**c=_T13F;
# 4764
if(c==0)goto _TL4F5;_T32= s;_T33= c;_T34= *_T33;
({__typeof__(Cyc_Toc_goto_stmt_r(_T34))_T140=Cyc_Toc_goto_stmt_r(_T34);_T32->r= _T140;});goto _TL4F6;_TL4F5: _TL4F6: goto _LL18;}}case 8: _LL18: _T35= nv;_T36= _T35->ctxt;_T37= s;_T38= 
# 4768
Cyc_Toc_get_npop(_T36,_T37);_T39= s;Cyc_Toc_do_npop_before(_T38,_T39);
return;case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T13F=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T138;_T13E= _T13F->f1;_T13D= _T13F->f2;}{struct _fat_ptr*lab=_T13E;struct Cyc_Absyn_Stmt*s1=_T13D;
# 4771
s= s1;goto _TL4EB;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T13F=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T138;_T13E= _T13F->f1;_T13A= _T13F->f2;_T3A= _T13F->f3;_T13D= (void*)_T3A;}{struct Cyc_Absyn_Exp*e=_T13E;struct Cyc_List_List*scs=_T13A;void*dec_tree_opt=_T13D;
# 4774
Cyc_Toc_xlate_switch(nv,s,e,scs,dec_tree_opt);
return;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T13F=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T138;_T13E= _T13F->f1;_T139= _T13F->f2;}{struct Cyc_List_List*es=_T13E;struct Cyc_Absyn_Switch_clause**dest_clause=_T139;struct Cyc_Toc_FallthruInfo*_T13F;_T3B= nv;{struct Cyc_Toc_Env _T140=*_T3B;_T13F= _T140.fallthru_info;}{struct Cyc_Toc_FallthruInfo*fi=_T13F;
# 4778
if(fi!=0)goto _TL4F7;{struct Cyc_Warn_String_Warn_Warg_struct _T140;_T140.tag= 0;
({__typeof__(_tag_fat("fallthru in unexpected place",sizeof(char),29U))_T141=_tag_fat("fallthru in unexpected place",sizeof(char),29U);_T140.f1= _T141;});_T3C= _T140;}{struct Cyc_Warn_String_Warn_Warg_struct _T140=_T3C;void*_T141[1];_T141[0]= & _T140;_T3D= _tag_fat(_T141,sizeof(void*),1);Cyc_Toc_toc_impos(_T3D);}goto _TL4F8;_TL4F7: _TL4F8: _T3E= fi;{
struct Cyc_Toc_FallthruInfo _T140=*_T3E;struct Cyc_List_List*_T141;struct _fat_ptr*_T142;_T142= _T140.label;_T141= _T140.binders;{struct _fat_ptr*l=_T142;struct Cyc_List_List*vs=_T141;_T3F= l;_T40= (uintptr_t)0U;{
struct Cyc_Absyn_Stmt*s2=Cyc_Absyn_goto_stmt(_T3F,_T40);_T41= nv;_T42= _T41->ctxt;_T43= s;_T44= 
# 4783
Cyc_Toc_get_npop(_T42,_T43);_T45= s2;Cyc_Toc_do_npop_before(_T44,_T45);{
struct Cyc_List_List*vs2=Cyc_List_rev(vs);
struct Cyc_List_List*es2=Cyc_List_rev(es);
_TL4FC: if(vs2!=0)goto _TL4FA;else{goto _TL4FB;}
_TL4FA: _T46= nv;_T47= _check_null(es2);_T48= _T47->hd;_T49= (struct Cyc_Absyn_Exp*)_T48;Cyc_Toc_exp_to_c(_T46,_T49);{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T143=_cycalloc(sizeof(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct));_T143->tag= 5;_T4B= vs2;_T4C= _T4B->hd;
_T143->f1= (struct Cyc_Absyn_Vardecl*)_T4C;_T4A= (struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T143;}_T4D= (void*)_T4A;_T4E= (uintptr_t)0U;_T4F= Cyc_Absyn_varb_exp(_T4D,_T4E);_T50= es2;_T51= _T50->hd;_T52= (struct Cyc_Absyn_Exp*)_T51;_T53= (uintptr_t)0U;_T54= Cyc_Absyn_assign_stmt(_T4F,_T52,_T53);_T55= s2;_T56= (uintptr_t)0U;s2= Cyc_Absyn_seq_stmt(_T54,_T55,_T56);_T57= vs2;
# 4786
vs2= _T57->tl;_T58= es2;es2= _T58->tl;goto _TL4FC;_TL4FB: _T59= s;_T5A= s2;
# 4790
_T59->r= _T5A->r;
return;}}}}}}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T13F=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T138;_T13E= _T13F->f1;_T13C= _T13F->f2;}{struct Cyc_Absyn_Decl*d=_T13E;struct Cyc_Absyn_Stmt*body=_T13C;_T5B= d;{
# 4796
void*_T13F=_T5B->r;struct Cyc_Absyn_Vardecl*_T140;struct Cyc_Absyn_Tvar*_T141;struct Cyc_Absyn_Fndecl*_T142;struct Cyc_List_List*_T143;struct Cyc_Absyn_Exp*_T144;struct Cyc_Absyn_Pat*_T145;void*_T146;_T5C= (int*)_T13F;_T5D= *_T5C;switch(_T5D){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T147=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T13F;_T146= _T147->f1;}{struct Cyc_Absyn_Vardecl*vd=_T146;
# 4798
Cyc_Toc_local_decl_to_c(nv,vd,body);goto _LL2F;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T147=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T13F;_T145= _T147->f1;_T144= _T147->f3;_T5E= _T147->f4;_T146= (void*)_T5E;}{struct Cyc_Absyn_Pat*p=_T145;struct Cyc_Absyn_Exp*e=_T144;void*dec_tree=_T146;_T5F= p;{
# 4806
void*_T147=_T5F->r;struct Cyc_Absyn_Vardecl*_T148;_T60= (int*)_T147;_T61= *_T60;if(_T61!=1)goto _TL4FE;_T62= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T147;_T63= _T62->f2;_T64= (struct Cyc_Absyn_Pat*)_T63;_T65= _T64->r;_T66= (int*)_T65;_T67= *_T66;if(_T67!=0)goto _TL500;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T149=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T147;_T148= _T149->f1;}{struct Cyc_Absyn_Vardecl*vd=_T148;_T68= vd;_T69= _T68->name;_T6A= e;_T6B= 
# 4808
Cyc_Absyn_var_may_appear_exp(_T69,_T6A);if(!_T6B)goto _TL502;_T6C= (uintptr_t)0U;_T6D= nv;_T6E= _T6D->ctxt;_T6F= 
Cyc_Toc_temp_var(_T6E);_T70= vd;_T71= _T70->type;_T72= e;{struct Cyc_Absyn_Vardecl*new_vd=Cyc_Absyn_new_vardecl(_T6C,_T6F,_T71,_T72,0);_T73= vd;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T149=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T149->tag= 4;
_T149->f1= new_vd;_T74= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T149;}_T75= (void*)_T74;_T76= (uintptr_t)0U;({__typeof__(Cyc_Absyn_varb_exp(_T75,_T76))_T149=Cyc_Absyn_varb_exp(_T75,_T76);_T73->initializer= _T149;});_T77= vd;_T78= _T77->initializer;_T79= new_vd;
_T78->topt= _T79->type;_T7A= s;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T149=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T149->tag= 0;
_T149->f1= new_vd;_T7B= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T149;}_T7C= (void*)_T7B;_T7D= s;_T7E= _T7D->loc;_T7F= Cyc_Absyn_new_decl(_T7C,_T7E);{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T149=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T149->tag= 0;
_T149->f1= vd;_T80= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T149;}_T81= (void*)_T80;_T82= s;_T83= _T82->loc;_T84= Cyc_Absyn_new_decl(_T81,_T83);_T85= body;_T86= s;_T87= _T86->loc;_T88= Cyc_Absyn_decl_stmt(_T84,_T85,_T87);_T89= s;_T8A= _T89->loc;_T8B= 
# 4812
Cyc_Absyn_decl_stmt(_T7F,_T88,_T8A);_T7A->r= _T8B->r;}goto _TL503;
# 4816
_TL502: _T8C= vd;_T8C->initializer= e;_T8D= s;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T149=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T149->tag= 0;
_T149->f1= vd;_T8E= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T149;}_T8F= (void*)_T8E;_T90= s;_T91= _T90->loc;_T92= Cyc_Absyn_new_decl(_T8F,_T91);_T93= body;_T94= s;_T95= _T94->loc;_T96= Cyc_Absyn_decl_stmt(_T92,_T93,_T95);_T8D->r= _T96->r;_TL503:
# 4819
 Cyc_Toc_stmt_to_c(nv,s);goto _LL3C;}_TL500: goto _LL3F;_TL4FE: _LL3F: _T97= s;_T98= nv;_T99= p;_T9A= dec_tree;_T9B= e;_T9C= _T9B->topt;_T9D= 
# 4826
_check_null(_T9C);_T9E= e;_T9F= body;_TA0= Cyc_Toc_letdecl_to_c(_T98,_T99,_T9A,_T9D,_T9E,_T9F);_T97->r= _TA0->r;goto _LL3C;_LL3C:;}goto _LL2F;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T147=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T13F;_T143= _T147->f1;}{struct Cyc_List_List*vds=_T143;
# 4833
struct Cyc_List_List*rvds=Cyc_List_rev(vds);
if(rvds!=0)goto _TL504;{struct Cyc_Warn_String_Warn_Warg_struct _T147;_T147.tag= 0;
({__typeof__(_tag_fat("empty Letv_d",sizeof(char),13U))_T148=_tag_fat("empty Letv_d",sizeof(char),13U);_T147.f1= _T148;});_TA1= _T147;}{struct Cyc_Warn_String_Warn_Warg_struct _T147=_TA1;void*_T148[1];_T148[0]= & _T147;_TA2= _tag_fat(_T148,sizeof(void*),1);Cyc_Toc_toc_impos(_TA2);}goto _TL505;_TL504: _TL505: _TA3= d;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T147=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T147->tag= 0;_TA5= rvds;_TA6= _TA5->hd;
_T147->f1= (struct Cyc_Absyn_Vardecl*)_TA6;_TA4= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T147;}_TA3->r= (void*)_TA4;_TA7= rvds;
rvds= _TA7->tl;
_TL509: if(rvds!=0)goto _TL507;else{goto _TL508;}
_TL507:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T147=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T147->tag= 0;_TA9= rvds;_TAA= _TA9->hd;_T147->f1= (struct Cyc_Absyn_Vardecl*)_TAA;_TA8= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T147;}_TAB= (void*)_TA8;_TAC= (uintptr_t)0U;{struct Cyc_Absyn_Decl*d2=Cyc_Absyn_new_decl(_TAB,_TAC);_TAD= s;_TAE= d2;_TAF= s;_TB0= _TAF->r;_TB1= (uintptr_t)0U;_TB2= 
Cyc_Absyn_new_stmt(_TB0,_TB1);_TB3= (uintptr_t)0U;_TB4= Cyc_Absyn_decl_stmt(_TAE,_TB2,_TB3);_TAD->r= _TB4->r;}_TB5= rvds;
# 4838
rvds= _TB5->tl;goto _TL509;_TL508:
# 4842
 Cyc_Toc_stmt_to_c(nv,s);goto _LL2F;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T147=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T13F;_T142= _T147->f1;}{struct Cyc_Absyn_Fndecl*fd=_T142;_TB6= nv;_TB7= _TB6->ctxt;_TB8= 
# 4848
_check_null(_TB7);{struct Cyc_Hashtable_Table**old_pop_table=_TB8->fn_pop_table;_TB9= nv;_TBA= fd;_TBB= (intptr_t)0;
Cyc_Toc_fndecl_to_c(_TB9,_TBA,_TBB);_TBC= nv;_TBD= _TBC->ctxt;_TBE= 
_check_null(_TBD);_TBE->fn_pop_table= old_pop_table;
Cyc_Toc_stmt_to_c(nv,body);goto _LL2F;}}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T147=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T13F;_T141= _T147->f1;_T140= _T147->f2;_T144= _T147->f3;}{struct Cyc_Absyn_Tvar*tv=_T141;struct Cyc_Absyn_Vardecl*vd=_T140;struct Cyc_Absyn_Exp*open_exp_opt=_T144;
# 4856
void*rh_struct_typ=Cyc_Absyn_strct(Cyc_Toc__RegionHandle_sp);
void*rh_struct_ptr_typ=Cyc_Absyn_cstar_type(rh_struct_typ,Cyc_Toc_mt_tq);_TBF= nv;_TC0= _TBF->ctxt;{
struct _tuple35 _T147=Cyc_Toc_temp_var_and_exp(_TC0);struct Cyc_Absyn_Exp*_T148;struct _tuple1*_T149;_T149= _T147.f0;_T148= _T147.f1;{struct _tuple1*rh_var=_T149;struct Cyc_Absyn_Exp*rh_exp=_T148;
Cyc_Absyn_set_type(rh_exp,rh_struct_ptr_typ);_TC1= vd;{
struct _tuple1*x_var=_TC1->name;_TC2= x_var;_TC3= (uintptr_t)0U;_TC4= 
Cyc_Absyn_var_exp(_TC2,_TC3);_TC5= rh_struct_ptr_typ;{struct Cyc_Absyn_Exp*x_exp=Cyc_Absyn_set_type(_TC4,_TC5);
# 4863
Cyc_Toc_stmt_to_c(nv,body);_TC6= Cyc_Flags_no_regions;
if(!_TC6)goto _TL50A;_TC7= s;_TC8= x_var;_TC9= rh_struct_ptr_typ;_TCA= (uintptr_t)0U;_TCB= 
# 4866
Cyc_Absyn_signed_int_exp(0,_TCA);_TCC= Cyc_Absyn_sint_type;_TCD= Cyc_Absyn_set_type(_TCB,_TCC);_TCE= body;_TCF= (uintptr_t)0U;_TD0= 
# 4865
Cyc_Absyn_declare_stmt(_TC8,_TC9,_TCD,_TCE,_TCF);_TC7->r= _TD0->r;goto _TL50B;
# 4868
_TL50A: _TD1= open_exp_opt;_TD2= (uintptr_t)_TD1;if(!_TD2)goto _TL50C;
# 4870
Cyc_Toc_exp_to_c(nv,open_exp_opt);_TD3= open_exp_opt;{struct _fat_ptr*_T14A=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(_tag_fat("h",sizeof(char),2U))_T14B=_tag_fat("h",sizeof(char),2U);*_T14A= _T14B;});_TD4= (struct _fat_ptr*)_T14A;}_TD5= (uintptr_t)0U;{struct Cyc_Absyn_Exp*oparrow=Cyc_Absyn_aggrarrow_exp(_TD3,_TD4,_TD5);
Cyc_Absyn_set_type(oparrow,rh_struct_typ);_TD6= oparrow;_TD7= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*arg=Cyc_Absyn_address_exp(_TD6,_TD7);
Cyc_Absyn_set_type(arg,rh_struct_ptr_typ);_TD8= s;_TD9= x_var;_TDA= rh_struct_ptr_typ;_TDB= arg;_TDC= body;_TDD= (uintptr_t)0U;_TDE= 
Cyc_Absyn_declare_stmt(_TD9,_TDA,_TDB,_TDC,_TDD);_TD8->r= _TDE->r;}}goto _TL50D;
# 4882
_TL50C: _TDF= (uintptr_t)0U;_TE0= Cyc_Absyn_uint_exp(0U,_TDF);_TE1= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*_zero_exp=Cyc_Absyn_set_type(_TE0,_TE1);_TE2= (uintptr_t)0U;_TE3= 
Cyc_Absyn_uint_exp(1U,_TE2);_TE4= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*_one_exp=Cyc_Absyn_set_type(_TE3,_TE4);_TE6= Cyc_Flags_no_reaps;
if(!_TE6)goto _TL50E;_TE5= _one_exp;goto _TL50F;_TL50E: _TE5= _zero_exp;_TL50F: {struct Cyc_Absyn_Exp*rgn_flag_exp=_TE5;_TE7= s;_TE8= rh_var;_TE9= rh_struct_typ;{struct Cyc_Absyn_Exp*_T14A[2];
# 4889
_T14A[0]= rgn_flag_exp;_TEB= x_var;_TEC= *_TEB;_TED= _TEC.f1;_TEE= *_TED;_TEF= (uintptr_t)0U;({__typeof__(Cyc_Absyn_string_exp(_TEE,_TEF))_T14B=Cyc_Absyn_string_exp(_TEE,_TEF);_T14A[1]= _T14B;});_TF0= Cyc_Toc__new_region_e;_TF1= _tag_fat(_T14A,sizeof(struct Cyc_Absyn_Exp*),2);_TEA= Cyc_Toc_fncall_exp_dl(_TF0,_TF1);}_TF2= rh_struct_typ;_TF3= 
# 4888
Cyc_Absyn_set_type(_TEA,_TF2);_TF4= x_var;_TF5= rh_struct_ptr_typ;_TF6= rh_exp;_TF7= (uintptr_t)0U;_TF8= 
# 4893
Cyc_Absyn_address_exp(_TF6,_TF7);_TF9= rh_struct_ptr_typ;_TFA= Cyc_Absyn_set_type(_TF8,_TF9);{struct Cyc_Absyn_Exp*_T14A[1];_T14A[0]= x_exp;_TFC= Cyc_Toc__push_region_e;_TFD= _tag_fat(_T14A,sizeof(struct Cyc_Absyn_Exp*),1);_TFB= Cyc_Toc_fncall_exp_dl(_TFC,_TFD);}_TFE= Cyc_Absyn_void_type;_TFF= 
# 4895
Cyc_Absyn_set_type(_TFB,_TFE);_T100= (uintptr_t)0U;_T101= Cyc_Absyn_exp_stmt(_TFF,_T100);_T102= body;_T103= Cyc_Toc__pop_region_e;_T104= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_T105= 
# 4899
Cyc_Toc_fncall_exp_dl(_T103,_T104);_T106= Cyc_Absyn_void_type;_T107= Cyc_Absyn_set_type(_T105,_T106);_T108= (uintptr_t)0U;_T109= Cyc_Absyn_exp_stmt(_T107,_T108);_T10A= (uintptr_t)0U;_T10B= 
# 4897
Cyc_Absyn_seq_stmt(_T102,_T109,_T10A);_T10C= (uintptr_t)0U;_T10D= 
# 4894
Cyc_Absyn_seq_stmt(_T101,_T10B,_T10C);_T10E= (uintptr_t)0U;_T10F= 
# 4891
Cyc_Absyn_declare_stmt(_TF4,_TF5,_TFA,_T10D,_T10E);_T110= (uintptr_t)0U;_T111= 
# 4886
Cyc_Absyn_declare_stmt(_TE8,_TE9,_TF3,_T10F,_T110);
# 4885
_TE7->r= _T111->r;}}}_TL50D: _TL50B:
# 4906
 return;}}}}}default:{struct Cyc_Warn_String_Warn_Warg_struct _T147;_T147.tag= 0;
# 4908
({__typeof__(_tag_fat("bad nested declaration within function",sizeof(char),39U))_T148=_tag_fat("bad nested declaration within function",sizeof(char),39U);_T147.f1= _T148;});_T112= _T147;}{struct Cyc_Warn_String_Warn_Warg_struct _T147=_T112;void*_T148[1];_T148[0]= & _T147;_T113= _tag_fat(_T148,sizeof(void*),1);Cyc_Warn_impos2(_T113);}}_LL2F:;}
# 4910
return;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T13F=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T138;_T13C= _T13F->f1;_T13A= _T13F->f2;_T114= _T13F->f3;_T13E= (void*)_T114;}{struct Cyc_Absyn_Stmt*body=_T13C;struct Cyc_List_List*scs=_T13A;void*dec_tree=_T13E;_T115= nv;_T116= _T115->ctxt;{
# 4915
struct _tuple35 _T13F=Cyc_Toc_temp_var_and_exp(_T116);struct Cyc_Absyn_Exp*_T140;struct _tuple1*_T141;_T141= _T13F.f0;_T140= _T13F.f1;{struct _tuple1*e_var=_T141;struct Cyc_Absyn_Exp*e_exp=_T140;_T117= nv;_T118= _T117->ctxt;_T119= 
Cyc_Absyn_exn_type();{void*e_typ=Cyc_Toc_typ_to_c(_T118,_T119);_T11A= e_exp;
# 4918
_T11A->topt= e_typ;{struct _RegionHandle _T142=_new_region(0U,"temp");struct _RegionHandle*temp=& _T142;_push_region(temp);
# 4920
Cyc_Toc_stmt_to_c(nv,body);_T11B= body;_T11C= Cyc_Toc__pop_handler_e;_T11D= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_T11E= 
# 4922
Cyc_Toc_fncall_exp_dl(_T11C,_T11D);_T11F= Cyc_Absyn_void_type;_T120= Cyc_Absyn_set_type(_T11E,_T11F);_T121= (uintptr_t)0U;_T122= Cyc_Absyn_exp_stmt(_T120,_T121);_T123= (uintptr_t)0U;{
# 4921
struct Cyc_Absyn_Stmt*tryandpop_stmt=
Cyc_Absyn_seq_stmt(_T11B,_T122,_T123);{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T143=_cycalloc(sizeof(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct));_T143->tag= 10;
_T143->f1= e_exp;_T143->f2= scs;_T143->f3= dec_tree;_T124= (struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T143;}_T125= (void*)_T124;_T126= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*handler_stmt=Cyc_Absyn_new_stmt(_T125,_T126);
Cyc_Toc_stmt_to_c(nv,handler_stmt);_T127= e_typ;_T128= nv;_T129= _T128->ctxt;_T12A= 
Cyc_Toc_get_exn_thrown_expression(_T129);_T12B= Cyc_Absyn_cstar_type(Cyc_Absyn_void_type,Cyc_Toc_mt_tq);_T12C= Cyc_Absyn_set_type(_T12A,_T12B);{struct Cyc_Absyn_Exp*thrown=Cyc_Toc_cast_it(_T127,_T12C);_T12D= e_var;_T12E= e_typ;_T12F= thrown;_T130= handler_stmt;_T131= (uintptr_t)0U;{
struct Cyc_Absyn_Stmt*handler=Cyc_Absyn_declare_stmt(_T12D,_T12E,_T12F,_T130,_T131);_T132= s;_T133= nv;_T134= _T133->ctxt;_T135= tryandpop_stmt;_T136= handler;_T137= 
Cyc_Toc_outline_try(_T134,_T135,_T136);_T132->r= _T137->r;}}}}_npop_handler(0);return;_pop_region();}}}}}};}goto _TL4EB;_TL4ED:;}
# 4936
static void Cyc_Toc_fndecl_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Fndecl*f,intptr_t cinclude){struct Cyc_Toc_Env*_T0;struct Cyc_Absyn_Fndecl*_T1;struct Cyc_Absyn_Fndecl*_T2;struct Cyc_Absyn_Fndecl*_T3;struct Cyc_Absyn_Fndecl*_T4;struct Cyc_Absyn_Fndecl*_T5;struct Cyc_Absyn_Fndecl*_T6;struct Cyc_Absyn_Fndecl*_T7;struct Cyc_Absyn_Fndecl*_T8;struct Cyc_Absyn_Fndecl*_T9;struct Cyc_Toc_TocContext*_TA;struct Cyc_Absyn_Fndecl*_TB;struct Cyc_Absyn_FnInfo _TC;void*_TD;struct Cyc_Absyn_Fndecl*_TE;struct Cyc_Toc_TocContext*_TF;struct Cyc_Absyn_Fndecl*_T10;void*_T11;void*_T12;struct Cyc_Absyn_Fndecl*_T13;struct Cyc_Absyn_FnInfo _T14;struct Cyc_List_List*_T15;void*_T16;struct _tuple9*_T17;struct Cyc_Toc_TocContext*_T18;struct Cyc_List_List*_T19;void*_T1A;struct _tuple9*_T1B;struct _tuple9 _T1C;void*_T1D;struct Cyc_List_List*_T1E;intptr_t _T1F;struct Cyc_Toc_TocContext*_T20;struct Cyc_Absyn_Fndecl*_T21;struct Cyc_Absyn_Stmt*_T22;struct Cyc_Toc_TocContext*_T23;struct Cyc_Hashtable_Table**_T24;struct Cyc_Toc_TocContext*_T25;struct Cyc_Hashtable_Table**_T26;struct Cyc_Hashtable_Table**_T27;struct Cyc_Hashtable_Table*_T28;struct Cyc_Absyn_Fndecl*_T29;void*_T2A;void*_T2B;struct Cyc_Absyn_Fndecl*_T2C;struct Cyc_Absyn_FnInfo _T2D;struct Cyc_Absyn_VarargInfo*_T2E;uintptr_t _T2F;struct Cyc_Absyn_Fndecl*_T30;struct Cyc_Absyn_FnInfo _T31;struct Cyc_Absyn_VarargInfo*_T32;struct _fat_ptr*_T33;struct Cyc_Absyn_Fndecl*_T34;struct Cyc_Absyn_FnInfo _T35;struct Cyc_Absyn_VarargInfo*_T36;struct Cyc_Toc_TocContext*_T37;void*_T38;struct _tuple1*_T39;struct _tuple1*_T3A;struct Cyc_Absyn_Fndecl*_T3B;struct Cyc_Absyn_Fndecl*_T3C;struct Cyc_Absyn_FnInfo _T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List*_T3F;struct _tuple9*_T40;struct Cyc_Absyn_Fndecl*_T41;struct Cyc_Absyn_Fndecl*_T42;struct Cyc_Core_Opt*_T43;struct Cyc_Core_Opt*_T44;void*_T45;struct Cyc_List_List*_T46;void*_T47;struct Cyc_Absyn_Vardecl*_T48;struct Cyc_Toc_TocContext*_T49;struct Cyc_List_List*_T4A;void*_T4B;struct Cyc_Absyn_Vardecl*_T4C;void*_T4D;struct Cyc_List_List*_T4E;struct Cyc_Toc_Env*_T4F;struct Cyc_Absyn_Fndecl*_T50;struct Cyc_Absyn_Stmt*_T51;_T0= nv;{
struct Cyc_Toc_TocContext*ctxt=_T0->ctxt;_T1= f;
_T1->i.tvars= 0;_T2= f;
_T2->i.effect= 0;_T3= f;
# 4941
_T3->i.qual_bnd= 0;_T4= f;
_T4->i.checks_clause= 0;_T5= f;
_T5->i.requires_clause= 0;_T6= f;
_T6->i.ensures_clause= 0;_T7= f;
_T7->i.throws_clause= 0;_T8= f;
_T8->i.effconstr= 0;_T9= f;_TA= ctxt;_TB= f;_TC= _TB->i;_TD= _TC.ret_type;
({__typeof__(Cyc_Toc_trans_type(_TA,_TD))_T52=Cyc_Toc_trans_type(_TA,_TD);_T9->i.ret_type= _T52;});_TE= f;_TF= ctxt;_T10= f;_T11= _T10->cached_type;_T12= 
_check_null(_T11);({__typeof__(Cyc_Toc_trans_type(_TF,_T12))_T52=Cyc_Toc_trans_type(_TF,_T12);_TE->cached_type= _T52;});{struct _RegionHandle _T52=_new_region(0U,"frgn");struct _RegionHandle*frgn=& _T52;_push_region(frgn);{
# 4950
struct Cyc_Toc_Env*_T53=Cyc_Toc_share_env(frgn,nv);struct Cyc_Toc_Env*nv=_T53;_T13= f;_T14= _T13->i;{
struct Cyc_List_List*args=_T14.args;_TL513: if(args!=0)goto _TL511;else{goto _TL512;}
_TL511: _T15= args;_T16= _T15->hd;_T17= (struct _tuple9*)_T16;_T18= ctxt;_T19= args;_T1A= _T19->hd;_T1B= (struct _tuple9*)_T1A;_T1C= *_T1B;_T1D= _T1C.f2;({__typeof__(Cyc_Toc_trans_type(_T18,_T1D))_T54=Cyc_Toc_trans_type(_T18,_T1D);(*_T17).f2= _T54;});_T1E= args;
# 4951
args= _T1E->tl;goto _TL513;_TL512:;}_T1F= cinclude;
# 4955
if(!_T1F)goto _TL514;_T20= ctxt;_T21= f;_T22= _T21->body;
Cyc_Toc_trans_stmttypes(_T20,_T22);_npop_handler(0);return;_TL514: _T23= ctxt;{struct Cyc_Hashtable_Table**_T54=_cycalloc(sizeof(struct Cyc_Hashtable_Table*));_T25= 
# 4959
_check_null(ctxt);_T26= _T25->pop_tables;_T27= _check_null(_T26);_T28= *_T27;_T29= f;_T2A= (void*)_T29;_T2B= Cyc_Hashtable_lookup(_T28,_T2A);*_T54= (struct Cyc_Hashtable_Table*)_T2B;_T24= (struct Cyc_Hashtable_Table**)_T54;}_T23->fn_pop_table= _T24;_T2C= f;_T2D= _T2C->i;_T2E= _T2D.cyc_varargs;_T2F= (uintptr_t)_T2E;
if(!_T2F)goto _TL516;_T30= f;_T31= _T30->i;_T32= _T31.cyc_varargs;_T33= _T32->name;if(_T33==0)goto _TL516;_T34= f;_T35= _T34->i;_T36= _T35.cyc_varargs;{
struct Cyc_Absyn_VarargInfo _T54=*_T36;intptr_t _T55;void*_T56;struct Cyc_Absyn_Tqual _T57;struct _fat_ptr*_T58;_T58= _T54.name;_T57= _T54.tq;_T56= _T54.type;_T55= _T54.inject;{struct _fat_ptr*n=_T58;struct Cyc_Absyn_Tqual tq=_T57;void*t=_T56;intptr_t i=_T55;_T37= ctxt;_T38= 
Cyc_Absyn_fatptr_type(t,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);{void*t2=Cyc_Toc_trans_type(_T37,_T38);
# 4964
struct _tuple1*x2;x2= _cycalloc(sizeof(struct _tuple1));_T39= x2;({__typeof__(Cyc_Absyn_Loc_n())_T59=Cyc_Absyn_Loc_n();_T39->f0= _T59;});_T3A= x2;_T3A->f1= n;_T3B= f;_T3C= f;_T3D= _T3C->i;_T3E= _T3D.args;{struct Cyc_List_List*_T59=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple9*_T5A=_cycalloc(sizeof(struct _tuple9));
_T5A->f0= n;_T5A->f1= tq;_T5A->f2= t2;_T40= (struct _tuple9*)_T5A;}_T59->hd= _T40;_T59->tl= 0;_T3F= (struct Cyc_List_List*)_T59;}({__typeof__(Cyc_List_append(_T3E,_T3F))_T59=Cyc_List_append(_T3E,_T3F);_T3B->i.args= _T59;});_T41= f;
_T41->i.cyc_varargs= 0;}}}goto _TL517;_TL516: _TL517: _T42= f;_T43= _T42->param_vardecls;_T44= 
# 4969
_check_null(_T43);_T45= _T44->v;{struct Cyc_List_List*arg_vds=(struct Cyc_List_List*)_T45;_TL51B: if(arg_vds!=0)goto _TL519;else{goto _TL51A;}
_TL519: _T46= arg_vds;_T47= _T46->hd;_T48= (struct Cyc_Absyn_Vardecl*)_T47;_T49= ctxt;_T4A= arg_vds;_T4B= _T4A->hd;_T4C= (struct Cyc_Absyn_Vardecl*)_T4B;_T4D= _T4C->type;({__typeof__(Cyc_Toc_typ_to_c(_T49,_T4D))_T54=Cyc_Toc_typ_to_c(_T49,_T4D);_T48->type= _T54;});_T4E= arg_vds;
# 4969
arg_vds= _T4E->tl;goto _TL51B;_TL51A:;}_T4F= 
# 4971
Cyc_Toc_clear_toplevel(frgn,nv);_T50= f;_T51= _T50->body;Cyc_Toc_stmt_to_c(_T4F,_T51);}_pop_region();}}}
# 4974
static enum Cyc_Absyn_Scope Cyc_Toc_scope_to_c(enum Cyc_Absyn_Scope s){enum Cyc_Absyn_Scope _T0;int _T1;enum Cyc_Absyn_Scope _T2;_T0= s;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Abstract:
# 4977
 return 2U;case Cyc_Absyn_ExternC:
# 4979
 return 3U;default: _T2= s;
# 4981
return _T2;};}struct _tuple54{struct Cyc_Toc_TocContext*f0;struct Cyc_Absyn_Aggrdecl*f1;};struct _tuple55{struct Cyc_Toc_TocState*f0;struct _tuple54*f1;};
# 4993
static intptr_t Cyc_Toc_aggrdecl_to_c_body(struct _RegionHandle*d,struct _tuple55*env){struct _tuple55*_T0;struct _tuple54*_T1;struct Cyc_Absyn_Aggrdecl*_T2;struct Cyc_Toc_TocState*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict _T5;struct _tuple1*_T6;void*_T7;void**_T8;struct _RegionHandle*_T9;struct _tuple20*_TA;struct Cyc_Absyn_Aggrdecl*_TB;enum Cyc_Absyn_AggrKind _TC;int _TD;struct _tuple20*_TE;struct _tuple20*_TF;struct Cyc_Dict_Dict*_T10;struct Cyc_Dict_Dict*_T11;struct Cyc_Dict_Dict _T12;struct _tuple1*_T13;void*_T14;struct _tuple20*_T15;void*_T16;struct _tuple20**_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;struct Cyc_Dict_Dict*_T1A;struct Cyc_Dict_Dict*_T1B;struct Cyc_Dict_Dict _T1C;struct _tuple1*_T1D;void*_T1E;struct _tuple20*_T1F;struct _RegionHandle*_T20;void*_T21;struct Cyc_Absyn_Aggrdecl*_T22;struct Cyc_Absyn_Aggrdecl*_T23;struct Cyc_Absyn_Aggrdecl*_T24;struct Cyc_Absyn_Aggrdecl*_T25;struct Cyc_Absyn_Aggrdecl*_T26;struct Cyc_Absyn_Aggrdecl*_T27;struct Cyc_Absyn_Aggrdecl*_T28;struct Cyc_Absyn_Aggrdecl*_T29;struct Cyc_Absyn_Aggrdecl*_T2A;struct Cyc_Absyn_Aggrdecl*_T2B;struct Cyc_Absyn_Aggrdecl*_T2C;struct Cyc_Absyn_AggrdeclImpl*_T2D;intptr_t _T2E;struct Cyc_Absyn_Aggrdecl*_T2F;struct Cyc_Absyn_AggrdeclImpl*_T30;struct Cyc_Absyn_Aggrdecl*_T31;struct Cyc_Absyn_AggrdeclImpl*_T32;struct Cyc_Absyn_AggrdeclImpl*_T33;struct Cyc_List_List*_T34;void*_T35;struct Cyc_Absyn_Aggrfield*_T36;struct Cyc_Absyn_Aggrfield*_T37;struct Cyc_Absyn_Kind*_T38;struct Cyc_Absyn_Kind*_T39;struct Cyc_Absyn_Kind*_T3A;intptr_t _T3B;struct Cyc_Absyn_Aggrdecl*_T3C;enum Cyc_Absyn_AggrKind _T3D;int _T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;struct Cyc_Absyn_Aggrdecl*_T41;enum Cyc_Absyn_AggrKind _T42;int _T43;int*_T44;int _T45;struct Cyc_Absyn_ArrayInfo _T46;struct Cyc_Absyn_ArrayInfo _T47;struct Cyc_Absyn_ArrayInfo _T48;struct Cyc_Absyn_ArrayInfo _T49;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T4A;uintptr_t _T4B;struct Cyc_Absyn_Exp*_T4C;void*_T4D;struct Cyc_List_List*_T4E;struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T4F;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T50;uintptr_t _T51;struct Cyc_Absyn_Exp*_T52;void*_T53;struct Cyc_Absyn_Aggrfield*_T54;struct Cyc_Absyn_Aggrfield*_T55;struct Cyc_Absyn_Aggrfield*_T56;struct Cyc_Absyn_Aggrfield*_T57;struct Cyc_Absyn_Aggrfield*_T58;struct Cyc_Absyn_Aggrfield*_T59;struct Cyc_Absyn_Aggrfield*_T5A;struct Cyc_Absyn_Aggrfield*_T5B;struct Cyc_Absyn_Aggrdecl*_T5C;struct Cyc_Absyn_AggrdeclImpl*_T5D;struct Cyc_Absyn_AggrdeclImpl*_T5E;intptr_t _T5F;struct Cyc_Absyn_Aggrfield*_T60;struct Cyc_Absyn_Aggrfield*_T61;struct _fat_ptr _T62;struct Cyc_String_pa_PrintArg_struct _T63;struct Cyc_Absyn_Aggrdecl*_T64;struct _tuple1*_T65;struct _tuple1 _T66;struct _fat_ptr*_T67;struct Cyc_String_pa_PrintArg_struct _T68;struct _fat_ptr*_T69;struct _fat_ptr _T6A;struct _fat_ptr _T6B;struct _fat_ptr*_T6C;struct Cyc_Absyn_Aggrfield*_T6D;struct Cyc_Absyn_Aggrfield*_T6E;struct Cyc_Absyn_Aggrfield*_T6F;struct Cyc_Absyn_Aggrfield*_T70;struct Cyc_Absyn_Aggrfield*_T71;struct Cyc_Absyn_Aggrfield*_T72;struct Cyc_Absyn_Aggrfield*_T73;struct Cyc_Absyn_Aggrfield*_T74;struct Cyc_Absyn_Aggrfield*_T75;struct Cyc_Absyn_Aggrfield*_T76;struct Cyc_Absyn_Aggrfield*_T77;struct Cyc_Absyn_Aggrfield*_T78;struct _fat_ptr*_T79;struct Cyc_List_List*_T7A;struct Cyc_Absyn_Aggrfield*_T7B;struct Cyc_Absyn_Aggrfield*_T7C;struct _fat_ptr _T7D;struct Cyc_Toc_TocContext*_T7E;struct Cyc_List_List*_T7F;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T80;void*_T81;uintptr_t _T82;struct Cyc_Toc_TocContext*_T83;struct Cyc_Absyn_Aggrfield*_T84;struct Cyc_List_List*_T85;struct Cyc_List_List*_T86;struct Cyc_Absyn_Aggrdecl*_T87;struct Cyc_Absyn_AggrdeclImpl*_T88;intptr_t _T89;struct Cyc_Toc_TocContext*_T8A;struct Cyc_List_List*_T8B;struct Cyc_Absyn_Decl*_T8C;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T8D;struct Cyc_Toc_TocContext*_T8E;intptr_t _T8F;_T0= env;{
# 4995
struct _tuple55 _T90=*_T0;struct Cyc_Absyn_Aggrdecl*_T91;struct Cyc_Toc_TocContext*_T92;struct Cyc_Toc_TocState*_T93;_T93= _T90.f0;_T1= _T90.f1;{struct _tuple54 _T94=*_T1;_T92= _T94.f0;_T91= _T94.f1;}{struct Cyc_Toc_TocState*s=_T93;struct Cyc_Toc_TocContext*ctxt=_T92;struct Cyc_Absyn_Aggrdecl*ad=_T91;_T2= ad;{
struct _tuple1*n=_T2->name;struct Cyc_Dict_Dict*_T94;_T3= s;{struct Cyc_Toc_TocState _T95=*_T3;_T94= _T95.aggrs_so_far;}{struct Cyc_Dict_Dict*aggrs_so_far=_T94;
# 4998
intptr_t seen_defn_before;_T4= aggrs_so_far;_T5= *_T4;_T6= n;_T7= (void*)_T6;_T8= Cyc_Dict_lookup_opt(_T5,_T7);{
struct _tuple20**dopt=(struct _tuple20**)_T8;
if(dopt!=0)goto _TL51D;
seen_defn_before= (intptr_t)0;{
struct _tuple20*v;_T9= d;v= _region_malloc(_T9,0U,sizeof(struct _tuple20));_TA= v;
_TA->f0= ad;_TB= ad;_TC= _TB->kind;_TD= (int)_TC;if(_TD!=0)goto _TL51F;_TE= v;({__typeof__(Cyc_Absyn_strctq(n))_T95=Cyc_Absyn_strctq(n);_TE->f1= _T95;});goto _TL520;_TL51F: _TF= v;({__typeof__(Cyc_Absyn_unionq_type(n))_T95=Cyc_Absyn_unionq_type(n);_TF->f1= _T95;});_TL520: _T10= aggrs_so_far;_T11= aggrs_so_far;_T12= *_T11;_T13= n;_T14= (void*)_T13;_T15= v;_T16= (void*)_T15;
({__typeof__(Cyc_Dict_insert(_T12,_T14,_T16))_T95=Cyc_Dict_insert(_T12,_T14,_T16);*_T10= _T95;});}goto _TL51E;
# 5006
_TL51D: _T17= dopt;{struct _tuple20*_T95=*_T17;void*_T96;struct Cyc_Absyn_Aggrdecl*_T97;{struct _tuple20 _T98=*_T95;_T97= _T98.f0;_T96= _T98.f1;}{struct Cyc_Absyn_Aggrdecl*ad2=_T97;void*t=_T96;_T18= ad2;_T19= _T18->impl;
if(_T19!=0)goto _TL521;_T1A= aggrs_so_far;_T1B= aggrs_so_far;_T1C= *_T1B;_T1D= n;_T1E= (void*)_T1D;_T20= d;{struct _tuple20*_T98=_region_malloc(_T20,0U,sizeof(struct _tuple20));
_T98->f0= ad;_T98->f1= t;_T1F= (struct _tuple20*)_T98;}_T21= (void*)_T1F;({__typeof__(Cyc_Dict_insert(_T1C,_T1E,_T21))_T98=Cyc_Dict_insert(_T1C,_T1E,_T21);*_T1A= _T98;});
seen_defn_before= (intptr_t)0;goto _TL522;
# 5011
_TL521: seen_defn_before= (intptr_t)1;_TL522:;}}_TL51E: {
# 5013
struct Cyc_Absyn_Aggrdecl*new_ad;new_ad= _cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_T22= new_ad;_T23= ad;_T22->kind= _T23->kind;_T24= new_ad;
_T24->sc= 2U;_T25= new_ad;_T26= ad;
_T25->name= _T26->name;_T27= new_ad;
_T27->tvs= 0;_T28= new_ad;
_T28->impl= 0;_T29= new_ad;
_T29->expected_mem_kind= (intptr_t)0;_T2A= new_ad;_T2B= ad;
_T2A->attributes= _T2B->attributes;_T2C= ad;_T2D= _T2C->impl;
if(_T2D==0)goto _TL523;_T2E= seen_defn_before;if(_T2E)goto _TL523;else{goto _TL525;}
_TL525: _T2F= new_ad;{struct Cyc_Absyn_AggrdeclImpl*_T95=_cycalloc(sizeof(struct Cyc_Absyn_AggrdeclImpl));_T95->exist_vars= 0;
# 5023
_T95->qual_bnd= 0;
_T95->fields= 0;
_T95->tagged= (intptr_t)0;
_T95->effconstr= 0;_T30= (struct Cyc_Absyn_AggrdeclImpl*)_T95;}
# 5021
_T2F->impl= _T30;{
# 5027
struct Cyc_List_List*new_fields=0;_T31= ad;_T32= _T31->impl;_T33= 
_check_null(_T32);{struct Cyc_List_List*fields=_T33->fields;_TL529: if(fields!=0)goto _TL527;else{goto _TL528;}
# 5031
_TL527: _T34= fields;_T35= _T34->hd;{struct Cyc_Absyn_Aggrfield*old_field=(struct Cyc_Absyn_Aggrfield*)_T35;_T36= old_field;{
void*old_type=_T36->type;_T37= old_field;{
struct Cyc_List_List*old_atts=_T37->attributes;_T38= & Cyc_Kinds_ak;_T39= (struct Cyc_Absyn_Kind*)_T38;_T3A= 
Cyc_Tcutil_type_kind(old_type);_T3B= Cyc_Kinds_kind_leq(_T39,_T3A);if(!_T3B)goto _TL52A;_T3C= ad;_T3D= _T3C->kind;_T3E= (int)_T3D;if(_T3E==0)goto _TL52E;else{goto _TL52D;}_TL52E: _T3F= fields;_T40= _T3F->tl;if(_T40==0)goto _TL52C;else{goto _TL52D;}_TL52D: _T41= ad;_T42= _T41->kind;_T43= (int)_T42;if(_T43==1)goto _TL52C;else{goto _TL52A;}
# 5044
_TL52C:{void*_T95=Cyc_Absyn_compress(old_type);uintptr_t _T96;void*_T97;struct Cyc_Absyn_Tqual _T98;void*_T99;_T44= (int*)_T95;_T45= *_T44;if(_T45!=5)goto _TL52F;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T9A=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T95;_T46= _T9A->f1;_T99= _T46.elt_type;_T47= _T9A->f1;_T98= _T47.tq;_T48= _T9A->f1;_T97= _T48.zero_term;_T49= _T9A->f1;_T96= _T49.zt_loc;}{void*et=_T99;struct Cyc_Absyn_Tqual tq=_T98;void*zt=_T97;uintptr_t ztl=_T96;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T9A=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T9A->tag= 5;
# 5048
_T9A->f1.elt_type= et;_T9A->f1.tq= tq;_T4B= (uintptr_t)0U;_T4C= Cyc_Absyn_uint_exp(0U,_T4B);_T4D= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T4C,_T4D))_T9B=Cyc_Absyn_set_type(_T4C,_T4D);_T9A->f1.num_elts= _T9B;});_T9A->f1.zero_term= zt;_T9A->f1.zt_loc= ztl;_T4A= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T9A;}
# 5047
old_type= (void*)_T4A;goto _LL9;}_TL52F:{struct Cyc_List_List*_T9A=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct));_T9B->tag= 7;
# 5051
_T9B->f1= 0;_T4F= (struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T9B;}_T9A->hd= (void*)_T4F;_T9A->tl= old_atts;_T4E= (struct Cyc_List_List*)_T9A;}old_atts= _T4E;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T9A=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T9A->tag= 5;
# 5053
({__typeof__(Cyc_Toc_void_star_type(ctxt))_T9B=Cyc_Toc_void_star_type(ctxt);_T9A->f1.elt_type= _T9B;});_T9A->f1.tq= Cyc_Toc_mt_tq;_T51= (uintptr_t)0U;_T52= Cyc_Absyn_uint_exp(0U,_T51);_T53= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T52,_T53))_T9B=Cyc_Absyn_set_type(_T52,_T53);_T9A->f1.num_elts= _T9B;});_T9A->f1.zero_term= Cyc_Absyn_false_type;_T9A->f1.zt_loc= (uintptr_t)0U;_T50= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T9A;}
# 5052
old_type= (void*)_T50;_LL9:;}goto _TL52B;_TL52A: _TL52B: {
# 5056
struct Cyc_Absyn_Aggrfield*new_field;new_field= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T54= new_field;_T55= old_field;
_T54->name= _T55->name;_T56= new_field;
_T56->tq= Cyc_Toc_mt_tq;_T57= new_field;
({__typeof__(Cyc_Toc_trans_type(ctxt,old_type))_T95=Cyc_Toc_trans_type(ctxt,old_type);_T57->type= _T95;});_T58= new_field;_T59= old_field;
_T58->width= _T59->width;_T5A= new_field;
({__typeof__(Cyc_Atts_atts2c(old_atts))_T95=Cyc_Atts_atts2c(old_atts);_T5A->attributes= _T95;});_T5B= new_field;
_T5B->requires_clause= 0;_T5C= ad;_T5D= _T5C->impl;_T5E= 
# 5067
_check_null(_T5D);_T5F= _T5E->tagged;if(!_T5F)goto _TL531;_T60= new_field;{
void*T=_T60->type;_T61= new_field;{
struct _fat_ptr*f=_T61->name;{struct Cyc_String_pa_PrintArg_struct _T95;_T95.tag= 0;_T64= ad;_T65= _T64->name;_T66= *_T65;_T67= _T66.f1;
_T95.f1= *_T67;_T63= _T95;}{struct Cyc_String_pa_PrintArg_struct _T95=_T63;{struct Cyc_String_pa_PrintArg_struct _T96;_T96.tag= 0;_T69= f;_T96.f1= *_T69;_T68= _T96;}{struct Cyc_String_pa_PrintArg_struct _T96=_T68;void*_T97[2];_T97[0]= & _T95;_T97[1]= & _T96;_T6A= _tag_fat("_union_%s_%s",sizeof(char),13U);_T6B= _tag_fat(_T97,sizeof(void*),2);_T62= Cyc_aprintf(_T6A,_T6B);}}{struct _fat_ptr s=_T62;
struct _fat_ptr*str;str= _cycalloc(sizeof(struct _fat_ptr));_T6C= str;*_T6C= s;{
struct Cyc_Absyn_Aggrfield*value_field;value_field= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T6D= value_field;_T6D->name= Cyc_Toc_val_sp;_T6E= value_field;_T6E->tq= Cyc_Toc_mt_tq;_T6F= value_field;_T6F->type= T;_T70= value_field;_T70->width= 0;_T71= value_field;_T71->attributes= 0;_T72= value_field;_T72->requires_clause= 0;{
struct Cyc_Absyn_Aggrfield*tag_field;tag_field= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T73= tag_field;_T73->name= Cyc_Toc_tag_sp;_T74= tag_field;_T74->tq= Cyc_Toc_mt_tq;_T75= tag_field;_T75->type= Cyc_Absyn_sint_type;_T76= tag_field;_T76->width= 0;_T77= tag_field;_T77->attributes= 0;_T78= tag_field;_T78->requires_clause= 0;_T79= str;{void*_T95[2];_T7B= tag_field;_T95[0]= (void*)_T7B;_T7C= value_field;_T95[1]= (void*)_T7C;_T7D= _tag_fat(_T95,sizeof(void*),2);_T7A= Cyc_List_list(_T7D);}{
struct Cyc_Absyn_Aggrdecl*ad2=Cyc_Toc_make_c_struct_defn(_T79,_T7A);_T7E= ctxt;{struct Cyc_List_List*_T95=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T96=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T96->tag= 5;
_T96->f1= ad2;_T80= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T96;}_T81= (void*)_T80;_T82= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_T81,_T82))_T96=Cyc_Absyn_new_decl(_T81,_T82);_T95->hd= _T96;});_T83= _check_null(ctxt);_T95->tl= _T83->result_decls;_T7F= (struct Cyc_List_List*)_T95;}_T7E->result_decls= _T7F;_T84= new_field;
({__typeof__(Cyc_Absyn_strct(str))_T95=Cyc_Absyn_strct(str);_T84->type= _T95;});}}}}}}goto _TL532;_TL531: _TL532:{struct Cyc_List_List*_T95=_cycalloc(sizeof(struct Cyc_List_List));
# 5078
_T95->hd= new_field;_T95->tl= new_fields;_T85= (struct Cyc_List_List*)_T95;}new_fields= _T85;}}}}_T86= fields;
# 5028
fields= _T86->tl;goto _TL529;_TL528:;}_T87= new_ad;_T88= _T87->impl;
# 5080
({__typeof__(Cyc_List_imp_rev(new_fields))_T95=Cyc_List_imp_rev(new_fields);_T88->fields= _T95;});}goto _TL524;_TL523: _TL524: _T89= seen_defn_before;
# 5083
if(_T89)goto _TL533;else{goto _TL535;}
_TL535: _T8A= ctxt;{struct Cyc_List_List*_T95=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Decl*_T96=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T97->tag= 5;_T97->f1= new_ad;_T8D= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T97;}_T96->r= (void*)_T8D;_T96->loc= (uintptr_t)0U;_T8C= (struct Cyc_Absyn_Decl*)_T96;}_T95->hd= _T8C;_T8E= _check_null(ctxt);_T95->tl= _T8E->result_decls;_T8B= (struct Cyc_List_List*)_T95;}_T8A->result_decls= _T8B;goto _TL534;_TL533: _TL534: _T8F= (intptr_t)0;
return _T8F;}}}}}}}static intptr_t Cyc_Toc_aggrdecl_to_c_body(struct _RegionHandle*,struct _tuple55*);static void*Cyc_Toc_aggrdecl_to_c_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_aggrdecl_to_c_body((struct _RegionHandle*)a0,(struct _tuple55*)a1));}static const struct _CycFn Cyc_Toc_aggrdecl_to_c_body__fn={(void(*)(void))Cyc_Toc_aggrdecl_to_c_body__entry,(void(*)(void))Cyc_Toc_aggrdecl_to_c_body};
# 5087
static void Cyc_Toc_trans_aggrdecl(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Aggrdecl*ad){struct Cyc_Toc_TocContext*_T0;struct _tuple54*_T1;void*_T2;const struct _CycFn*_T3;_T0= ctxt;{struct _tuple54*_T4=_cycalloc(sizeof(struct _tuple54));
_T4->f0= ctxt;_T4->f1= ad;_T1= (struct _tuple54*)_T4;}_T2= (void*)_T1;_T3= & Cyc_Toc_aggrdecl_to_c_body__fn;Cyc_Toc_use_toc_state(_T0,_T2,_T3);}struct _tuple56{struct Cyc_Toc_TocContext*f0;struct Cyc_Absyn_Datatypedecl*f1;};struct _tuple57{struct Cyc_Toc_TocState*f0;struct _tuple56*f1;};
# 5115
static intptr_t Cyc_Toc_datatypedecl_to_c_body(struct _RegionHandle*d,struct _tuple57*env){struct _tuple57*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple56*_T2;struct Cyc_Absyn_Datatypedecl*_T3;struct Cyc_Absyn_Datatypedecl*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Set_Set**_T6;struct Cyc_Set_Set*_T7;struct _tuple1*_T8;void*_T9;intptr_t _TA;intptr_t _TB;struct Cyc_Set_Set**_TC;struct _RegionHandle*_TD;struct Cyc_Set_Set**_TE;struct Cyc_Set_Set*_TF;struct _tuple1*_T10;void*_T11;struct Cyc_Absyn_Datatypedecl*_T12;struct Cyc_Core_Opt*_T13;struct Cyc_Core_Opt*_T14;void*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_Absyn_Datatypefield*_T18;struct Cyc_Absyn_Aggrfield*_T19;struct Cyc_Absyn_Aggrfield*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct _tuple28*_T1D;struct _tuple28 _T1E;struct Cyc_Absyn_Aggrfield*_T1F;struct Cyc_Toc_TocContext*_T20;struct Cyc_List_List*_T21;void*_T22;struct _tuple28*_T23;struct _tuple28 _T24;void*_T25;struct Cyc_Absyn_Aggrfield*_T26;struct Cyc_Absyn_Aggrfield*_T27;struct Cyc_Absyn_Aggrfield*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;struct Cyc_Absyn_Aggrfield*_T2C;struct _fat_ptr*_T2D;struct Cyc_List_List*_T2E;struct Cyc_Absyn_Aggrdecl*_T2F;struct Cyc_Toc_TocContext*_T30;struct Cyc_Absyn_Datatypefield*_T31;struct _tuple1*_T32;struct Cyc_Absyn_Datatypedecl*_T33;struct _tuple1*_T34;struct Cyc_Toc_TocContext*_T35;struct Cyc_List_List*_T36;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T37;void*_T38;uintptr_t _T39;struct Cyc_Toc_TocContext*_T3A;struct Cyc_List_List*_T3B;intptr_t _T3C;_T0= env;{
# 5117
struct _tuple57 _T3D=*_T0;struct Cyc_Absyn_Datatypedecl*_T3E;struct Cyc_Toc_TocContext*_T3F;struct Cyc_Set_Set**_T40;_T1= _T3D.f0;{struct Cyc_Toc_TocState _T41=*_T1;_T40= _T41.datatypes_so_far;}_T2= _T3D.f1;{struct _tuple56 _T41=*_T2;_T3F= _T41.f0;_T3E= _T41.f1;}{struct Cyc_Set_Set**datatypes_so_far=_T40;struct Cyc_Toc_TocContext*ctxt=_T3F;struct Cyc_Absyn_Datatypedecl*tud=_T3E;_T3= tud;{
struct _tuple1*n=_T3->name;_T4= tud;_T5= _T4->fields;
if(_T5==0)goto _TL538;else{goto _TL539;}_TL539: _T6= datatypes_so_far;_T7= *_T6;_T8= n;_T9= (void*)_T8;_TA= Cyc_Set_member(_T7,_T9);if(_TA)goto _TL538;else{goto _TL536;}
_TL538: _TB= (intptr_t)0;return _TB;_TL536: _TC= datatypes_so_far;_TD= d;_TE= datatypes_so_far;_TF= *_TE;_T10= n;_T11= (void*)_T10;
({__typeof__(Cyc_Set_rinsert(_TD,_TF,_T11))_T41=Cyc_Set_rinsert(_TD,_TF,_T11);*_TC= _T41;});_T12= tud;_T13= _T12->fields;_T14= 
_check_null(_T13);_T15= _T14->v;{struct Cyc_List_List*fields=(struct Cyc_List_List*)_T15;_TL53D: if(fields!=0)goto _TL53B;else{goto _TL53C;}
_TL53B: _T16= fields;_T17= _T16->hd;{struct Cyc_Absyn_Datatypefield*f=(struct Cyc_Absyn_Datatypefield*)_T17;
# 5125
struct Cyc_List_List*fs=0;
int i=1;_T18= f;{
struct Cyc_List_List*ts=_T18->typs;_TL541: if(ts!=0)goto _TL53F;else{goto _TL540;}
_TL53F:{struct Cyc_Absyn_Aggrfield*f;f= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T19= f;({__typeof__(Cyc_Absyn_fieldname(i))_T41=Cyc_Absyn_fieldname(i);_T19->name= _T41;});_T1A= f;_T1B= ts;_T1C= _T1B->hd;_T1D= (struct _tuple28*)_T1C;_T1E= *_T1D;_T1A->tq= _T1E.f0;_T1F= f;_T20= ctxt;_T21= ts;_T22= _T21->hd;_T23= (struct _tuple28*)_T22;_T24= *_T23;_T25= _T24.f1;({__typeof__(Cyc_Toc_trans_type(_T20,_T25))_T41=Cyc_Toc_trans_type(_T20,_T25);_T1F->type= _T41;});_T26= f;_T26->width= 0;_T27= f;_T27->attributes= 0;_T28= f;_T28->requires_clause= 0;{struct Cyc_List_List*_T41=_cycalloc(sizeof(struct Cyc_List_List));
_T41->hd= f;_T41->tl= fs;_T29= (struct Cyc_List_List*)_T41;}fs= _T29;}_T2A= ts;
# 5127
ts= _T2A->tl;i= i + 1;goto _TL541;_TL540:;}{struct Cyc_List_List*_T41=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T42=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));
# 5131
_T42->name= Cyc_Toc_tag_sp;_T42->tq= Cyc_Toc_mt_tq;_T42->type= Cyc_Absyn_sint_type;_T42->width= 0;_T42->attributes= 0;_T42->requires_clause= 0;_T2C= (struct Cyc_Absyn_Aggrfield*)_T42;}_T41->hd= _T2C;({__typeof__(Cyc_List_imp_rev(fs))_T42=Cyc_List_imp_rev(fs);_T41->tl= _T42;});_T2B= (struct Cyc_List_List*)_T41;}fs= _T2B;{struct _fat_ptr*_T41=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(_tag_fat("",sizeof(char),1U))_T42=_tag_fat("",sizeof(char),1U);*_T41= _T42;});_T2D= (struct _fat_ptr*)_T41;}_T2E= fs;{struct Cyc_Absyn_Aggrdecl*ad=Cyc_Toc_make_c_struct_defn(_T2D,_T2E);_T2F= ad;_T30= ctxt;_T31= f;_T32= _T31->name;_T33= tud;_T34= _T33->name;
({__typeof__(Cyc_Toc_collapse_qvars(_T30,_T32,_T34))_T41=Cyc_Toc_collapse_qvars(_T30,_T32,_T34);_T2F->name= _T41;});_T35= ctxt;{struct Cyc_List_List*_T41=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T42=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T42->tag= 5;
_T42->f1= ad;_T37= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T42;}_T38= (void*)_T37;_T39= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_T38,_T39))_T42=Cyc_Absyn_new_decl(_T38,_T39);_T41->hd= _T42;});_T3A= ctxt;_T41->tl= _T3A->result_decls;_T36= (struct Cyc_List_List*)_T41;}_T35->result_decls= _T36;}}_T3B= fields;
# 5122
fields= _T3B->tl;goto _TL53D;_TL53C:;}_T3C= (intptr_t)0;
# 5136
return _T3C;}}}}static intptr_t Cyc_Toc_datatypedecl_to_c_body(struct _RegionHandle*,struct _tuple57*);static void*Cyc_Toc_datatypedecl_to_c_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_datatypedecl_to_c_body((struct _RegionHandle*)a0,(struct _tuple57*)a1));}static const struct _CycFn Cyc_Toc_datatypedecl_to_c_body__fn={(void(*)(void))Cyc_Toc_datatypedecl_to_c_body__entry,(void(*)(void))Cyc_Toc_datatypedecl_to_c_body};
# 5139
static void Cyc_Toc_trans_datatypedecl(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Datatypedecl*tud){struct Cyc_Toc_TocContext*_T0;struct _tuple56*_T1;void*_T2;const struct _CycFn*_T3;_T0= ctxt;{struct _tuple56*_T4=_cycalloc(sizeof(struct _tuple56));_T4->f0= ctxt;_T4->f1= tud;_T1= (struct _tuple56*)_T4;}_T2= (void*)_T1;_T3= & Cyc_Toc_datatypedecl_to_c_body__fn;Cyc_Toc_use_toc_state(_T0,_T2,_T3);}
# 5157
static intptr_t Cyc_Toc_xdatatypedecl_to_c_body(struct _RegionHandle*d,struct _tuple57*env){struct _tuple57*_T0;struct _tuple56*_T1;struct Cyc_Absyn_Datatypedecl*_T2;struct Cyc_Core_Opt*_T3;intptr_t _T4;struct Cyc_Toc_TocState*_T5;struct Cyc_Absyn_Datatypedecl*_T6;struct Cyc_Absyn_Datatypedecl*_T7;struct Cyc_Core_Opt*_T8;void*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Datatypefield*_TC;struct _tuple1*_TD;struct _tuple1 _TE;struct _fat_ptr*_TF;struct _fat_ptr _T10;unsigned _T11;uintptr_t _T12;struct Cyc_Absyn_Exp*_T13;void*_T14;void*_T15;struct Cyc_Absyn_Tqual _T16;struct Cyc_Absyn_Exp*_T17;void*_T18;uintptr_t _T19;struct Cyc_Dict_Dict*_T1A;struct Cyc_Dict_Dict _T1B;struct Cyc_Absyn_Datatypefield*_T1C;struct _tuple1*_T1D;void*_T1E;void**_T1F;struct Cyc_Absyn_Datatypefield*_T20;enum Cyc_Absyn_Scope _T21;int _T22;struct _fat_ptr*_T23;struct _fat_ptr _T24;uintptr_t _T25;uintptr_t _T26;struct Cyc_Absyn_Datatypefield*_T27;struct _tuple1*_T28;void*_T29;struct Cyc_Absyn_Exp*_T2A;struct Cyc_Absyn_Vardecl*_T2B;struct Cyc_Absyn_Datatypefield*_T2C;struct Cyc_Toc_TocContext*_T2D;struct Cyc_List_List*_T2E;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T2F;void*_T30;uintptr_t _T31;struct Cyc_Toc_TocContext*_T32;struct Cyc_Dict_Dict*_T33;struct Cyc_Dict_Dict*_T34;struct Cyc_Dict_Dict _T35;struct Cyc_Absyn_Datatypefield*_T36;struct _tuple1*_T37;void*_T38;struct Cyc_Absyn_Datatypefield*_T39;enum Cyc_Absyn_Scope _T3A;int _T3B;int _T3C;intptr_t _T3D;long _T3E;void*_T3F;struct Cyc_Absyn_Datatypefield*_T40;struct Cyc_Absyn_Aggrfield*_T41;struct Cyc_Absyn_Aggrfield*_T42;struct Cyc_List_List*_T43;void*_T44;struct _tuple28*_T45;struct _tuple28 _T46;struct Cyc_Absyn_Aggrfield*_T47;struct Cyc_Toc_TocContext*_T48;struct Cyc_List_List*_T49;void*_T4A;struct _tuple28*_T4B;struct _tuple28 _T4C;void*_T4D;struct Cyc_Absyn_Aggrfield*_T4E;struct Cyc_Absyn_Aggrfield*_T4F;struct Cyc_Absyn_Aggrfield*_T50;struct Cyc_List_List*_T51;struct Cyc_List_List*_T52;struct Cyc_List_List*_T53;struct Cyc_Absyn_Aggrfield*_T54;struct _fat_ptr*_T55;struct Cyc_List_List*_T56;struct Cyc_Absyn_Aggrdecl*_T57;struct Cyc_Toc_TocContext*_T58;struct Cyc_Absyn_Datatypefield*_T59;struct _tuple1*_T5A;struct Cyc_Absyn_Datatypedecl*_T5B;struct _tuple1*_T5C;struct Cyc_Toc_TocContext*_T5D;struct Cyc_List_List*_T5E;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T5F;void*_T60;uintptr_t _T61;struct Cyc_Toc_TocContext*_T62;intptr_t*_T63;intptr_t _T64;struct Cyc_Absyn_Datatypefield*_T65;enum Cyc_Absyn_Scope _T66;int _T67;struct _fat_ptr*_T68;struct _fat_ptr _T69;uintptr_t _T6A;uintptr_t _T6B;struct Cyc_Absyn_Datatypefield*_T6C;struct _tuple1*_T6D;void*_T6E;struct Cyc_Absyn_Exp*_T6F;struct Cyc_Absyn_Vardecl*_T70;struct Cyc_Absyn_Datatypefield*_T71;struct Cyc_Toc_TocContext*_T72;struct Cyc_List_List*_T73;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T74;void*_T75;uintptr_t _T76;struct Cyc_Toc_TocContext*_T77;struct Cyc_Dict_Dict*_T78;struct Cyc_Dict_Dict*_T79;struct Cyc_Dict_Dict _T7A;struct Cyc_Absyn_Datatypefield*_T7B;struct _tuple1*_T7C;void*_T7D;intptr_t _T7E;long _T7F;void*_T80;struct Cyc_List_List*_T81;intptr_t _T82;_T0= env;{
# 5159
struct _tuple57 _T83=*_T0;struct Cyc_Absyn_Datatypedecl*_T84;struct Cyc_Toc_TocContext*_T85;struct Cyc_Toc_TocState*_T86;_T86= _T83.f0;_T1= _T83.f1;{struct _tuple56 _T87=*_T1;_T85= _T87.f0;_T84= _T87.f1;}{struct Cyc_Toc_TocState*s=_T86;struct Cyc_Toc_TocContext*ctxt=_T85;struct Cyc_Absyn_Datatypedecl*xd=_T84;_T2= xd;_T3= _T2->fields;
if(_T3!=0)goto _TL542;_T4= (intptr_t)0;
return _T4;_TL542: _T5= s;{
struct Cyc_Toc_TocState _T87=*_T5;struct Cyc_Dict_Dict*_T88;_T88= _T87.xdatatypes_so_far;{struct Cyc_Dict_Dict*xdatatypes_so_far=_T88;_T6= xd;{
struct _tuple1*n=_T6->name;_T7= xd;_T8= _T7->fields;_T9= _T8->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T9;_TL547: if(fs!=0)goto _TL545;else{goto _TL546;}
_TL545: _TA= fs;_TB= _TA->hd;{struct Cyc_Absyn_Datatypefield*f=(struct Cyc_Absyn_Datatypefield*)_TB;_TC= f;_TD= _TC->name;_TE= *_TD;{
struct _fat_ptr*fn=_TE.f1;_TF= fn;_T10= *_TF;_T11= 
_get_fat_size(_T10,sizeof(char));_T12= (uintptr_t)0U;_T13= Cyc_Absyn_uint_exp(_T11,_T12);_T14= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*sz_exp=Cyc_Absyn_set_type(_T13,_T14);_T15= Cyc_Absyn_char_type;_T16= Cyc_Toc_mt_tq;_T17= sz_exp;_T18= Cyc_Absyn_false_type;_T19= (uintptr_t)0U;{
void*tag_typ=Cyc_Absyn_array_type(_T15,_T16,_T17,_T18,_T19);_T1A= xdatatypes_so_far;_T1B= *_T1A;_T1C= f;_T1D= _T1C->name;_T1E= (void*)_T1D;_T1F= Cyc_Dict_lookup_opt(_T1B,_T1E);{
# 5170
intptr_t*_T89=(intptr_t*)_T1F;if(_T89!=0)goto _TL548;{
# 5172
struct Cyc_Absyn_Exp*initopt=0;_T20= f;_T21= _T20->sc;_T22= (int)_T21;
if(_T22==3)goto _TL54A;_T23= fn;_T24= *_T23;_T25= (uintptr_t)0U;
initopt= Cyc_Absyn_string_exp(_T24,_T25);goto _TL54B;_TL54A: _TL54B: _T26= (uintptr_t)0U;_T27= f;_T28= _T27->name;_T29= tag_typ;_T2A= initopt;{
struct Cyc_Absyn_Vardecl*tag_decl=Cyc_Absyn_new_vardecl(_T26,_T28,_T29,_T2A,0);_T2B= tag_decl;_T2C= f;
_T2B->sc= _T2C->sc;_T2D= ctxt;{struct Cyc_List_List*_T8A=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T8B=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T8B->tag= 0;
_T8B->f1= tag_decl;_T2F= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T8B;}_T30= (void*)_T2F;_T31= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_T30,_T31))_T8B=Cyc_Absyn_new_decl(_T30,_T31);_T8A->hd= _T8B;});_T32= _check_null(ctxt);_T8A->tl= _T32->result_decls;_T2E= (struct Cyc_List_List*)_T8A;}_T2D->result_decls= _T2E;_T33= xdatatypes_so_far;_T34= xdatatypes_so_far;_T35= *_T34;_T36= f;_T37= _T36->name;_T38= (void*)_T37;_T39= f;_T3A= _T39->sc;_T3B= (int)_T3A;_T3C= _T3B!=3;_T3D= (intptr_t)_T3C;_T3E= (long)_T3D;_T3F= (void*)_T3E;
({__typeof__(Cyc_Dict_insert(_T35,_T38,_T3F))_T8A=Cyc_Dict_insert(_T35,_T38,_T3F);*_T33= _T8A;});{
struct Cyc_List_List*fields=0;
int i=1;_T40= f;{
struct Cyc_List_List*tqts=_T40->typs;_TL54F: if(tqts!=0)goto _TL54D;else{goto _TL54E;}
_TL54D:{struct _fat_ptr*field_n=Cyc_Absyn_fieldname(i);
struct Cyc_Absyn_Aggrfield*newf;newf= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T41= newf;
_T41->name= field_n;_T42= newf;_T43= tqts;_T44= _T43->hd;_T45= (struct _tuple28*)_T44;_T46= *_T45;_T42->tq= _T46.f0;_T47= newf;_T48= ctxt;_T49= tqts;_T4A= _T49->hd;_T4B= (struct _tuple28*)_T4A;_T4C= *_T4B;_T4D= _T4C.f1;({__typeof__(Cyc_Toc_trans_type(_T48,_T4D))_T8A=Cyc_Toc_trans_type(_T48,_T4D);_T47->type= _T8A;});_T4E= newf;_T4E->width= 0;_T4F= newf;_T4F->attributes= 0;_T50= newf;_T50->requires_clause= 0;{struct Cyc_List_List*_T8A=_cycalloc(sizeof(struct Cyc_List_List));
_T8A->hd= newf;_T8A->tl= fields;_T51= (struct Cyc_List_List*)_T8A;}fields= _T51;}_T52= tqts;
# 5181
tqts= _T52->tl;i= i + 1;goto _TL54F;_TL54E:;}{struct Cyc_List_List*_T8A=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T8B=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));
# 5188
_T8B->name= Cyc_Toc_tag_sp;_T8B->tq= Cyc_Toc_mt_tq;({__typeof__(Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq))_T8C=Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq);_T8B->type= _T8C;});_T8B->width= 0;_T8B->attributes= 0;_T8B->requires_clause= 0;_T54= (struct Cyc_Absyn_Aggrfield*)_T8B;}_T8A->hd= _T54;
({__typeof__(Cyc_List_imp_rev(fields))_T8B=Cyc_List_imp_rev(fields);_T8A->tl= _T8B;});_T53= (struct Cyc_List_List*)_T8A;}
# 5187
fields= _T53;{struct _fat_ptr*_T8A=_cycalloc(sizeof(struct _fat_ptr));
# 5190
({__typeof__(_tag_fat("",sizeof(char),1U))_T8B=_tag_fat("",sizeof(char),1U);*_T8A= _T8B;});_T55= (struct _fat_ptr*)_T8A;}_T56= fields;{struct Cyc_Absyn_Aggrdecl*strct_decl=Cyc_Toc_make_c_struct_defn(_T55,_T56);_T57= strct_decl;_T58= ctxt;_T59= f;_T5A= _T59->name;_T5B= xd;_T5C= _T5B->name;
({__typeof__(Cyc_Toc_collapse_qvars(_T58,_T5A,_T5C))_T8A=Cyc_Toc_collapse_qvars(_T58,_T5A,_T5C);_T57->name= _T8A;});_T5D= ctxt;{struct Cyc_List_List*_T8A=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T8B=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T8B->tag= 5;
_T8B->f1= strct_decl;_T5F= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T8B;}_T60= (void*)_T5F;_T61= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_T60,_T61))_T8B=Cyc_Absyn_new_decl(_T60,_T61);_T8A->hd= _T8B;});_T62= ctxt;_T8A->tl= _T62->result_decls;_T5E= (struct Cyc_List_List*)_T8A;}_T5D->result_decls= _T5E;goto _LL6;}}}}_TL548: _T63= (intptr_t*)_T89;_T64= *_T63;if(_T64!=0)goto _TL550;_T65= f;_T66= _T65->sc;_T67= (int)_T66;
# 5195
if(_T67==3)goto _TL552;_T68= fn;_T69= *_T68;_T6A= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*initopt=Cyc_Absyn_string_exp(_T69,_T6A);_T6B= (uintptr_t)0U;_T6C= f;_T6D= _T6C->name;_T6E= tag_typ;_T6F= initopt;{
struct Cyc_Absyn_Vardecl*tag_decl=Cyc_Absyn_new_vardecl(_T6B,_T6D,_T6E,_T6F,0);_T70= tag_decl;_T71= f;
_T70->sc= _T71->sc;_T72= ctxt;{struct Cyc_List_List*_T8A=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T8B=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T8B->tag= 0;
_T8B->f1= tag_decl;_T74= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T8B;}_T75= (void*)_T74;_T76= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_decl(_T75,_T76))_T8B=Cyc_Absyn_new_decl(_T75,_T76);_T8A->hd= _T8B;});_T77= _check_null(ctxt);_T8A->tl= _T77->result_decls;_T73= (struct Cyc_List_List*)_T8A;}_T72->result_decls= _T73;_T78= xdatatypes_so_far;_T79= xdatatypes_so_far;_T7A= *_T79;_T7B= f;_T7C= _T7B->name;_T7D= (void*)_T7C;_T7E= (intptr_t)1;_T7F= (long)_T7E;_T80= (void*)_T7F;
({__typeof__(Cyc_Dict_insert(_T7A,_T7D,_T80))_T8A=Cyc_Dict_insert(_T7A,_T7D,_T80);*_T78= _T8A;});}}goto _TL553;_TL552: _TL553: goto _LL6;_TL550: goto _LL6;_LL6:;}}}}}_T81= fs;
# 5164
fs= _T81->tl;goto _TL547;_TL546:;}_T82= (intptr_t)0;
# 5207
return _T82;}}}}}}static intptr_t Cyc_Toc_xdatatypedecl_to_c_body(struct _RegionHandle*,struct _tuple57*);static void*Cyc_Toc_xdatatypedecl_to_c_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_xdatatypedecl_to_c_body((struct _RegionHandle*)a0,(struct _tuple57*)a1));}static const struct _CycFn Cyc_Toc_xdatatypedecl_to_c_body__fn={(void(*)(void))Cyc_Toc_xdatatypedecl_to_c_body__entry,(void(*)(void))Cyc_Toc_xdatatypedecl_to_c_body};
# 5210
static void Cyc_Toc_trans_xdatatypedecl(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Datatypedecl*xd){struct Cyc_Toc_TocContext*_T0;struct _tuple56*_T1;void*_T2;const struct _CycFn*_T3;_T0= ctxt;{struct _tuple56*_T4=_cycalloc(sizeof(struct _tuple56));_T4->f0= ctxt;_T4->f1= xd;_T1= (struct _tuple56*)_T4;}_T2= (void*)_T1;_T3= & Cyc_Toc_xdatatypedecl_to_c_body__fn;Cyc_Toc_use_toc_state(_T0,_T2,_T3);}
# 5212
static void Cyc_Toc_trans_enumdecl(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Enumdecl*ed){struct Cyc_Absyn_Enumdecl*_T0;struct Cyc_Absyn_Enumdecl*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Absyn_Enumdecl*_T3;struct Cyc_Core_Opt*_T4;void*_T5;struct Cyc_List_List*_T6;_T0= ed;
_T0->sc= 2U;_T1= ed;_T2= _T1->fields;
if(_T2==0)goto _TL554;_T3= ed;_T4= _T3->fields;_T5= _T4->v;_T6= (struct Cyc_List_List*)_T5;
Cyc_Toc_enumfields_to_c(_T6);goto _TL555;_TL554: _TL555:;}
# 5218
static void Cyc_Toc_local_decl_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Toc_Env*_T2;struct Cyc_Toc_TocContext*_T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;enum Cyc_Absyn_Scope _T6;int _T7;intptr_t _T8;struct Cyc_Absyn_Vardecl*_T9;struct Cyc_Absyn_Vardecl*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Vardecl*_TC;struct Cyc_Absyn_Vardecl*_TD;enum Cyc_Absyn_Scope _TE;int _TF;int*_T10;int _T11;struct Cyc_Absyn_ArrayInfo _T12;struct Cyc_Absyn_ArrayInfo _T13;struct Cyc_Absyn_ArrayInfo _T14;intptr_t _T15;void*_T16;intptr_t _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct _fat_ptr _T19;struct Cyc_Absyn_Vardecl*_T1A;struct _tuple1*_T1B;uintptr_t _T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Toc_Env*_T1E;struct Cyc_Toc_TocContext*_T1F;void*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_Exp*_T23;int _T24;uintptr_t _T25;struct Cyc_Absyn_Exp*_T26;void*_T27;struct Cyc_Absyn_Exp*_T28;uintptr_t _T29;struct Cyc_Absyn_Exp*_T2A;void*_T2B;struct Cyc_Absyn_Exp*_T2C;uintptr_t _T2D;uintptr_t _T2E;struct Cyc_Absyn_Exp*_T2F;void*_T30;struct Cyc_Absyn_Stmt*_T31;struct Cyc_Absyn_Exp*_T32;struct Cyc_Absyn_Exp*_T33;uintptr_t _T34;struct Cyc_Absyn_Exp*_T35;uintptr_t _T36;struct Cyc_Absyn_Stmt*_T37;struct Cyc_Absyn_Stmt*_T38;void*_T39;uintptr_t _T3A;struct Cyc_Absyn_Stmt*_T3B;_T0= vd;{
void*old_typ=_T0->type;_T1= vd;_T2= nv;_T3= _T2->ctxt;_T4= old_typ;
({__typeof__(Cyc_Toc_typ_to_c(_T3,_T4))_T3C=Cyc_Toc_typ_to_c(_T3,_T4);_T1->type= _T3C;});_T5= vd;_T6= _T5->sc;_T7= (int)_T6;
# 5222
if(_T7!=5)goto _TL556;_T8= Cyc_Tcutil_is_fat_pointer_type(old_typ);if(!_T8)goto _TL556;_T9= vd;
_T9->sc= 2U;goto _TL557;_TL556: _TL557:
 Cyc_Toc_stmt_to_c(nv,s);_TA= vd;_TB= _TA->initializer;
if(_TB==0)goto _TL558;_TC= vd;{
struct Cyc_Absyn_Exp*init=_TC->initializer;_TD= vd;_TE= _TD->sc;_TF= (int)_TE;
if(_TF!=0)goto _TL55A;{struct _RegionHandle _T3C=_new_region(0U,"temp");struct _RegionHandle*temp=& _T3C;_push_region(temp);{
# 5232
struct Cyc_Toc_Env*nv2=Cyc_Toc_set_toplevel(temp,nv);
Cyc_Toc_exp_to_c(nv2,init);}_pop_region();}goto _TL55B;
# 5236
_TL55A: Cyc_Toc_exp_to_c(nv,init);_TL55B:;}goto _TL559;
# 5239
_TL558:{void*_T3C=Cyc_Absyn_compress(old_typ);void*_T3D;struct Cyc_Absyn_Exp*_T3E;void*_T3F;_T10= (int*)_T3C;_T11= *_T10;if(_T11!=5)goto _TL55C;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T40=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3C;_T12= _T40->f1;_T3F= _T12.elt_type;_T13= _T40->f1;_T3E= _T13.num_elts;_T14= _T40->f1;_T3D= _T14.zero_term;}{void*et=_T3F;struct Cyc_Absyn_Exp*num_elts_opt=_T3E;void*zt=_T3D;_T15= (intptr_t)0;_T16= zt;_T17= 
# 5241
Cyc_Tcutil_force_type2bool(_T15,_T16);if(!_T17)goto _TL55E;
if(num_elts_opt!=0)goto _TL560;{struct Cyc_Warn_String_Warn_Warg_struct _T40;_T40.tag= 0;
({__typeof__(_tag_fat("can't initialize zero-terminated array -- size unknown",sizeof(char),55U))_T41=_tag_fat("can't initialize zero-terminated array -- size unknown",sizeof(char),55U);_T40.f1= _T41;});_T18= _T40;}{struct Cyc_Warn_String_Warn_Warg_struct _T40=_T18;void*_T41[1];_T41[0]= & _T40;_T19= _tag_fat(_T41,sizeof(void*),1);Cyc_Toc_toc_impos(_T19);}goto _TL561;_TL560: _TL561: _T1A= vd;_T1B= _T1A->name;_T1C= (uintptr_t)0U;_T1D= 
# 5245
Cyc_Absyn_var_exp(_T1B,_T1C);_T1E= nv;_T1F= _T1E->ctxt;_T20= old_typ;_T21= Cyc_Toc_typ_to_c_array(_T1F,_T20);_T22= Cyc_Absyn_set_type(_T1D,_T21);_T23= num_elts_opt;_T24= - 1;_T25= (uintptr_t)0U;_T26= 
Cyc_Absyn_signed_int_exp(_T24,_T25);_T27= Cyc_Absyn_sint_type;_T28= Cyc_Absyn_set_type(_T26,_T27);_T29= (uintptr_t)0U;_T2A= Cyc_Absyn_add_exp(_T23,_T28,_T29);_T2B= Cyc_Absyn_sint_type;_T2C= Cyc_Absyn_set_type(_T2A,_T2B);_T2D= (uintptr_t)0U;{
# 5244
struct Cyc_Absyn_Exp*lhs=Cyc_Absyn_subscript_exp(_T22,_T2C,_T2D);_T2E= (uintptr_t)0U;_T2F= 
# 5249
Cyc_Absyn_signed_int_exp(0,_T2E);_T30= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*rhs=Cyc_Absyn_set_type(_T2F,_T30);_T31= s;_T32= lhs;_T33= rhs;_T34= (uintptr_t)0U;_T35= 
Cyc_Absyn_assign_exp(_T32,_T33,_T34);_T36= (uintptr_t)0U;_T37= Cyc_Absyn_exp_stmt(_T35,_T36);_T38= s;_T39= _T38->r;_T3A= (uintptr_t)0U;_T3B= Cyc_Absyn_new_stmt(_T39,_T3A);({__typeof__(Cyc_Toc_seq_stmt_r(_T37,_T3B))_T40=Cyc_Toc_seq_stmt_r(_T37,_T3B);_T31->r= _T40;});}}goto _TL55F;_TL55E: _TL55F: goto _LL0;}_TL55C: goto _LL0;_LL0:;}_TL559:;}}
# 5260
static void*Cyc_Toc_rewrite_decision(void*d,struct Cyc_Absyn_Stmt*success){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_Tcpat_Rhs*_T5;void*_T6;void*_T7;void*_T8;struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T9;void**_TA;void**_TB;void**_TC;void*_TD;struct Cyc_Absyn_Stmt*_TE;struct Cyc_List_List*_TF;void*_T10;void**_T11;void**_T12;void**_T13;void*_T14;struct Cyc_Absyn_Stmt*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;void*_T1A;_T0= d;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= d;
# 5263
return _T3;case 1: _T4= d;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T1B=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T4;_T1A= _T1B->f1;}{struct Cyc_Tcpat_Rhs*rhs=_T1A;_T5= rhs;
# 5265
_T5->rhs= success;_T6= d;
return _T6;}default: _T7= d;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T1B=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T7;_T19= _T1B->f1;_T18= _T1B->f2;_T8= d;_T9= (struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T8;_TA= & _T9->f3;_T1A= (void**)_TA;}{struct Cyc_List_List*path=_T19;struct Cyc_List_List*sws=_T18;void**d2=(void**)_T1A;_TB= d2;_TC= d2;_TD= *_TC;_TE= success;
# 5268
({__typeof__(Cyc_Toc_rewrite_decision(_TD,_TE))_T1B=Cyc_Toc_rewrite_decision(_TD,_TE);*_TB= _T1B;});
_TL566: if(sws!=0)goto _TL564;else{goto _TL565;}
_TL564: _TF= sws;_T10= _TF->hd;{struct _tuple42*_T1B=(struct _tuple42*)_T10;void*_T1C;{struct _tuple42 _T1D=*_T1B;_T11= & _T1B->f1;_T1C= (void**)_T11;}{void**d2=(void**)_T1C;_T12= d2;_T13= d2;_T14= *_T13;_T15= success;
({__typeof__(Cyc_Toc_rewrite_decision(_T14,_T15))_T1D=Cyc_Toc_rewrite_decision(_T14,_T15);*_T12= _T1D;});}}_T16= sws;
# 5269
sws= _T16->tl;goto _TL566;_TL565: _T17= d;
# 5273
return _T17;}};}
# 5284
static struct Cyc_Absyn_Stmt*Cyc_Toc_letdecl_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Pat*p,void*dopt,void*t,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;int*_T3;int _T4;void*_T5;struct Cyc_Toc_Env*_T6;struct Cyc_Toc_TocContext*_T7;uintptr_t _T8;struct _tuple1*_T9;struct Cyc_Toc_Env*_TA;struct Cyc_Toc_TocContext*_TB;void*_TC;void*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TF;void*_T10;uintptr_t _T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Vardecl*_T13;void*_T14;struct Cyc_Toc_Env*_T15;struct Cyc_Toc_TocContext*_T16;struct Cyc_Absyn_Switch_clause*_T17;struct Cyc_Absyn_Switch_clause*_T18;struct Cyc_Absyn_Switch_clause*_T19;struct Cyc_Absyn_Switch_clause*_T1A;struct Cyc_Absyn_Switch_clause*_T1B;struct _RegionHandle*_T1C;const struct _CycFn*_T1D;struct _tuple46*_T1E;struct Cyc_Toc_Env*_T1F;void*_T20;struct Cyc_List_List*_T21;struct Cyc_Absyn_Switch_clause*_T22;struct _RegionHandle*_T23;struct _fat_ptr _T24;struct Cyc_Toc_Env*_T25;struct Cyc_Toc_TocContext*_T26;struct _RegionHandle*_T27;struct Cyc_Toc_Env*_T28;struct Cyc_List_List**_T29;struct Cyc_List_List**_T2A;void*_T2B;struct Cyc_List_List*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct _fat_ptr _T2F;struct Cyc_List_List*_T30;void*_T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;void*_T34;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T35;void*_T36;uintptr_t _T37;struct Cyc_Absyn_Decl*_T38;struct Cyc_Absyn_Stmt*_T39;uintptr_t _T3A;struct Cyc_List_List*_T3B;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T3C;void*_T3D;uintptr_t _T3E;struct Cyc_Absyn_Decl*_T3F;struct Cyc_Absyn_Stmt*_T40;uintptr_t _T41;struct _RegionHandle _T42=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T42;_push_region(rgn);{
# 5287
struct Cyc_Toc_Env*_T43=Cyc_Toc_share_env(rgn,nv);struct Cyc_Toc_Env*nv=_T43;_T0= e;_T1= _T0->topt;{
void*t=_check_null(_T1);
Cyc_Toc_exp_to_c(nv,e);{
# 5291
struct Cyc_Absyn_Vardecl*v=0;
struct Cyc_Absyn_Exp*vexp=e;_T2= e;{
void*_T44=_T2->r;void*_T45;_T3= (int*)_T44;_T4= *_T3;if(_T4!=1)goto _TL567;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T46=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T44;_T5= _T46->f1;_T45= (void*)_T5;}{void*b=_T45;goto _LL0;}_TL567: _T6= nv;_T7= _T6->ctxt;{
# 5297
struct _tuple1*x=Cyc_Toc_temp_var(_T7);_T8= (uintptr_t)0U;_T9= x;_TA= nv;_TB= _TA->ctxt;_TC= t;_TD= 
Cyc_Toc_typ_to_c(_TB,_TC);_TE= e;v= Cyc_Absyn_new_vardecl(_T8,_T9,_TD,_TE,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T46=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T46->tag= 4;
_T46->f1= v;_TF= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T46;}_T10= (void*)_TF;_T11= (uintptr_t)0U;_T12= Cyc_Absyn_varb_exp(_T10,_T11);_T13= v;_T14= _T13->type;vexp= Cyc_Absyn_set_type(_T12,_T14);goto _LL0;}_LL0:;}{
# 5302
struct Cyc_Absyn_Exp*path=Cyc_Toc_deep_copy(vexp);_T15= nv;_T16= _T15->ctxt;{
struct _fat_ptr*end_l=Cyc_Toc_fresh_label(_T16);
# 5307
struct Cyc_Absyn_Stmt*succ_stmt=s;
if(dopt==0)goto _TL569;
# 5311
dopt= Cyc_Toc_rewrite_decision(dopt,succ_stmt);goto _TL56A;_TL569: _TL56A: {
# 5313
struct Cyc_Absyn_Switch_clause*c1;c1= _cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T17= c1;_T17->pattern= p;_T18= c1;_T18->pat_vars= 0;_T19= c1;_T19->where_clause= 0;_T1A= c1;_T1A->body= succ_stmt;_T1B= c1;_T1B->loc= (uintptr_t)0U;_T1C= rgn;_T1D= & Cyc_Toc_gen_labels__fn;{struct _tuple46*_T44=_cycalloc(sizeof(struct _tuple46));_T1F= nv;
_T44->f0= _T1F->ctxt;_T44->f1= rgn;_T1E= (struct _tuple46*)_T44;}_T20= (void*)_T1E;{void*_T44[1];_T22= c1;_T44[0]= (void*)_T22;_T23= rgn;_T24= _tag_fat(_T44,sizeof(void*),1);_T21= Cyc_List_rlist(_T23,_T24);}{struct Cyc_List_List*lscs=Cyc_List_rmap_c(_T1C,_T1D,_T20,_T21);
# 5318
struct Cyc_List_List*mydecls=0;
struct Cyc_List_List*mybodies=0;_T25= nv;_T26= _T25->ctxt;_T27= rgn;_T28= nv;_T29= & mydecls;_T2A= & mybodies;_T2B= dopt;_T2C= lscs;_T2D= vexp;{
# 5325
struct Cyc_Absyn_Stmt*test_tree=
Cyc_Toc_compile_decision_tree(_T26,_T27,_T28,_T29,_T2A,_T2B,_T2C,_T2D);_TL56E:
# 5329
 if(1)goto _TL56C;else{goto _TL56D;}
_TL56C: if(mybodies!=0)goto _TL56F;{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;
({__typeof__(_tag_fat("letdecl_to_c: couldn't find env!",sizeof(char),33U))_T45=_tag_fat("letdecl_to_c: couldn't find env!",sizeof(char),33U);_T44.f1= _T45;});_T2E= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T2E;void*_T45[1];_T45[0]= & _T44;_T2F= _tag_fat(_T45,sizeof(void*),1);Cyc_Toc_toc_impos(_T2F);}goto _TL570;_TL56F: _TL570: _T30= mybodies;_T31= _T30->hd;{
struct _tuple51*_T44=(struct _tuple51*)_T31;struct Cyc_Absyn_Stmt*_T45;struct Cyc_Toc_Env*_T46;{struct _tuple51 _T47=*_T44;_T46= _T47.f0;_T45= _T47.f2;}{struct Cyc_Toc_Env*env=_T46;struct Cyc_Absyn_Stmt*st=_T45;
if(st!=succ_stmt)goto _TL571;
Cyc_Toc_stmt_to_c(env,s);goto _TL56D;_TL571:;}}_T32= mybodies;
# 5329
mybodies= _T32->tl;goto _TL56E;_TL56D: {
# 5339
struct Cyc_Absyn_Stmt*res=test_tree;
# 5341
_TL576: if(mydecls!=0)goto _TL574;else{goto _TL575;}
_TL574: _T33= mydecls;_T34= _T33->hd;{struct _tuple49*_T44=(struct _tuple49*)_T34;struct Cyc_Absyn_Vardecl*_T45;{struct _tuple49 _T46=*_T44;_T45= _T46.f1;}{struct Cyc_Absyn_Vardecl*vd=_T45;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T46=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T46->tag= 0;
_T46->f1= vd;_T35= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T46;}_T36= (void*)_T35;_T37= (uintptr_t)0U;_T38= Cyc_Absyn_new_decl(_T36,_T37);_T39= res;_T3A= (uintptr_t)0U;res= Cyc_Absyn_decl_stmt(_T38,_T39,_T3A);}}_T3B= 
# 5341
_check_null(mydecls);mydecls= _T3B->tl;goto _TL576;_TL575:
# 5345
 if(v==0)goto _TL577;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T44=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T44->tag= 0;
_T44->f1= v;_T3C= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T44;}_T3D= (void*)_T3C;_T3E= (uintptr_t)0U;_T3F= Cyc_Absyn_new_decl(_T3D,_T3E);_T40= res;_T41= (uintptr_t)0U;res= Cyc_Absyn_decl_stmt(_T3F,_T40,_T41);goto _TL578;_TL577: _TL578: {struct Cyc_Absyn_Stmt*_T44=res;_npop_handler(0);return _T44;}}}}}}}}}}_pop_region();}
# 5352
static intptr_t Cyc_Toc_types_to_c_f1(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple9*_T3;struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T4;struct _tuple9*_T5;void**_T6;struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T7;void**_T8;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T9;void**_TA;struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_TB;void**_TC;void**_TD;struct Cyc_Toc_TocContext*_TE;void**_TF;void*_T10;struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T11;struct Cyc_Absyn_MallocInfo*_T12;struct Cyc_Absyn_MallocInfo*_T13;void**_T14;struct Cyc_Absyn_MallocInfo*_T15;void**_T16;struct Cyc_Toc_TocContext*_T17;struct Cyc_Absyn_MallocInfo*_T18;void**_T19;void*_T1A;intptr_t _T1B;_T0= e;{
void*_T1C=_T0->r;void*_T1D;_T1= (int*)_T1C;_T2= *_T1;switch(_T2){case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T1E=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T1C;_T3= _T1E->f1;{struct _tuple9 _T1F=*_T3;_T4= (struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T1C;_T5= _T4->f1;_T6= & _T5->f2;_T1D= (void**)_T6;}}{void**t=_T1D;_T1D= t;goto _LL4;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T1E=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T1C;_T7= (struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T1C;_T8= & _T7->f1;_T1D= (void**)_T8;}_LL4: {void**t=_T1D;_T1D= t;goto _LL6;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1E=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1C;_T9= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1C;_TA= & _T9->f1;_T1D= (void**)_TA;}_LL6: {void**t=_T1D;_T1D= t;goto _LL8;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T1E=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T1C;_TB= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T1C;_TC= & _TB->f1;_T1D= (void**)_TC;}_LL8: {void**t=_T1D;_TD= t;_TE= ctxt;_TF= t;_T10= *_TF;
# 5361
({__typeof__(Cyc_Toc_typ_to_c(_TE,_T10))_T1E=Cyc_Toc_typ_to_c(_TE,_T10);*_TD= _T1E;});goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T1E=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T1C;_T11= (struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T1C;_T12= & _T11->f1;_T1D= (struct Cyc_Absyn_MallocInfo*)_T12;}{struct Cyc_Absyn_MallocInfo*m=(struct Cyc_Absyn_MallocInfo*)_T1D;_T13= m;_T14= _T13->elt_type;
# 5364
if(_T14==0)goto _TL57A;_T15= m;{void**_T1E=_cycalloc(sizeof(void*));_T17= ctxt;_T18= m;_T19= _T18->elt_type;_T1A= *_T19;
({__typeof__(Cyc_Toc_typ_to_c(_T17,_T1A))_T1F=Cyc_Toc_typ_to_c(_T17,_T1A);*_T1E= _T1F;});_T16= (void**)_T1E;}_T15->elt_type= _T16;goto _TL57B;_TL57A: _TL57B: goto _LL0;}default: goto _LL0;}_LL0:;}_T1B= (intptr_t)1;
# 5370
return _T1B;}
# 5372
static intptr_t Cyc_Toc_types_to_c_f2(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_Vardecl*_T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;struct Cyc_Absyn_Fndecl*_TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_Absyn_Fndecl*_TC;struct Cyc_Absyn_FnInfo _TD;void*_TE;struct Cyc_Absyn_Fndecl*_TF;struct Cyc_Absyn_FnInfo _T10;struct Cyc_List_List*_T11;void*_T12;struct _tuple9*_T13;struct Cyc_Toc_TocContext*_T14;struct Cyc_List_List*_T15;void*_T16;struct _tuple9*_T17;struct _tuple9 _T18;void*_T19;struct Cyc_List_List*_T1A;struct Cyc_Absyn_Enumdecl*_T1B;struct Cyc_Core_Opt*_T1C;struct Cyc_Absyn_Enumdecl*_T1D;struct Cyc_Core_Opt*_T1E;void*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Enumfield*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Toc_TocContext*_T24;struct Cyc_List_List*_T25;void*_T26;struct Cyc_Absyn_Enumfield*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_List_List*_T29;struct Cyc_Absyn_Typedefdecl*_T2A;struct Cyc_Toc_TocContext*_T2B;struct Cyc_Absyn_Typedefdecl*_T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_Stmt*_T2F;struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct*_T30;intptr_t _T31;_T0= s;{
void*_T32=_T0->r;struct Cyc_Absyn_Decl*_T33;_T1= (int*)_T32;_T2= *_T1;switch(_T2){case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T34=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T32;_T33= _T34->f1;}{struct Cyc_Absyn_Decl*d=_T33;_T3= d;{
# 5375
void*_T34=_T3->r;struct Cyc_Absyn_Typedefdecl*_T35;struct Cyc_Absyn_Enumdecl*_T36;struct Cyc_Absyn_Aggrdecl*_T37;struct Cyc_Absyn_Fndecl*_T38;struct Cyc_Absyn_Vardecl*_T39;_T4= (int*)_T34;_T5= *_T4;switch(_T5){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T3A=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T34;_T39= _T3A->f1;}{struct Cyc_Absyn_Vardecl*vd=_T39;_T6= vd;_T7= ctxt;_T8= vd;_T9= _T8->type;
# 5377
({__typeof__(Cyc_Toc_typ_to_c(_T7,_T9))_T3A=Cyc_Toc_typ_to_c(_T7,_T9);_T6->type= _T3A;});goto _LL7;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T3A=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T34;_T38= _T3A->f1;}{struct Cyc_Absyn_Fndecl*fd=_T38;_TA= fd;_TB= ctxt;_TC= fd;_TD= _TC->i;_TE= _TD.ret_type;
# 5380
({__typeof__(Cyc_Toc_typ_to_c(_TB,_TE))_T3A=Cyc_Toc_typ_to_c(_TB,_TE);_TA->i.ret_type= _T3A;});_TF= fd;_T10= _TF->i;{
struct Cyc_List_List*args=_T10.args;_TL581: if(args!=0)goto _TL57F;else{goto _TL580;}
_TL57F: _T11= args;_T12= _T11->hd;_T13= (struct _tuple9*)_T12;_T14= ctxt;_T15= args;_T16= _T15->hd;_T17= (struct _tuple9*)_T16;_T18= *_T17;_T19= _T18.f2;({__typeof__(Cyc_Toc_typ_to_c(_T14,_T19))_T3A=Cyc_Toc_typ_to_c(_T14,_T19);(*_T13).f2= _T3A;});_T1A= args;
# 5381
args= _T1A->tl;goto _TL581;_TL580:;}goto _LL7;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T3A=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T34;_T37= _T3A->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T37;
# 5385
Cyc_Toc_trans_aggrdecl(ctxt,ad);goto _LL7;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T3A=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T34;_T36= _T3A->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T36;_T1B= ed;_T1C= _T1B->fields;
# 5388
if(_T1C==0)goto _TL582;_T1D= ed;_T1E= _T1D->fields;_T1F= _T1E->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T1F;_TL587: if(fs!=0)goto _TL585;else{goto _TL586;}
_TL585: _T20= fs;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Enumfield*)_T21;_T23= _T22->tag;if(_T23==0)goto _TL588;_T24= ctxt;_T25= fs;_T26= _T25->hd;_T27= (struct Cyc_Absyn_Enumfield*)_T26;_T28= _T27->tag;
Cyc_Toc_trans_exptypes(_T24,_T28);goto _TL589;_TL588: _TL589: _T29= fs;
# 5389
fs= _T29->tl;goto _TL587;_TL586:;}goto _TL583;_TL582: _TL583: goto _LL7;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T3A=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T34;_T35= _T3A->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T35;_T2A= td;_T2B= ctxt;_T2C= td;_T2D= _T2C->defn;_T2E= 
# 5394
_check_null(_T2D);({__typeof__(Cyc_Toc_typ_to_c(_T2B,_T2E))_T3A=Cyc_Toc_typ_to_c(_T2B,_T2E);_T2A->defn= _T3A;});goto _LL7;}default: goto _LL7;}_LL7:;}goto _LL0;}case 11: _T2F= s;{struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct*_T34=_cycalloc(sizeof(struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct));
# 5402
_T34->tag= 0;_T30= (struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct*)_T34;}_T2F->r= (void*)_T30;goto _LL0;default: goto _LL0;}_LL0:;}_T31= (intptr_t)1;
# 5407
return _T31;}static intptr_t Cyc_Toc_types_to_c_f1(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_types_to_c_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_types_to_c_f1((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Toc_types_to_c_f1__fn={(void(*)(void))Cyc_Toc_types_to_c_f1__entry,(void(*)(void))Cyc_Toc_types_to_c_f1};static intptr_t Cyc_Toc_types_to_c_f2(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Stmt*);static void*Cyc_Toc_types_to_c_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_types_to_c_f2((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Toc_types_to_c_f2__fn={(void(*)(void))Cyc_Toc_types_to_c_f2__entry,(void(*)(void))Cyc_Toc_types_to_c_f2};
# 5410
static void Cyc_Toc_trans_exptypes(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_Toc_types_to_c_f1__fn;_T1= & Cyc_Toc_types_to_c_f2__fn;_T2= ctxt;_T3= (void*)_T2;_T4= e;Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}
static void Cyc_Toc_trans_stmttypes(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;_T0= & Cyc_Toc_types_to_c_f1__fn;_T1= & Cyc_Toc_types_to_c_f2__fn;_T2= ctxt;_T3= (void*)_T2;_T4= s;Cyc_Absyn_visit_stmt(_T0,_T1,_T3,_T4);}
# 5414
static void Cyc_Toc_decls_to_c(struct Cyc_Toc_Env*nv,struct Cyc_List_List*ds,intptr_t cinclude){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Decl*_T4;int*_T5;unsigned _T6;struct Cyc_Absyn_Vardecl*_T7;int _T8;struct Cyc_Absyn_Vardecl*_T9;enum Cyc_Absyn_Scope _TA;int _TB;struct Cyc_Absyn_Vardecl*_TC;enum Cyc_Absyn_Scope _TD;int _TE;struct _tuple1*_TF;intptr_t _T10;struct _tuple1*_T11;struct _tuple1 _T12;struct Cyc_Absyn_Vardecl*_T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_Absyn_Vardecl*_T15;enum Cyc_Absyn_Scope _T16;int _T17;struct Cyc_Absyn_Vardecl*_T18;intptr_t _T19;struct Cyc_Toc_TocContext*_T1A;struct Cyc_Absyn_Vardecl*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Toc_Env*_T1D;struct Cyc_Absyn_Vardecl*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Absyn_Vardecl*_T20;struct Cyc_Absyn_Vardecl*_T21;struct Cyc_Absyn_Vardecl*_T22;enum Cyc_Absyn_Scope _T23;struct Cyc_Absyn_Vardecl*_T24;void*_T25;int _T26;struct Cyc_Toc_TocContext*_T27;struct Cyc_Absyn_Vardecl*_T28;void*_T29;struct Cyc_Toc_TocContext*_T2A;struct Cyc_Absyn_Vardecl*_T2B;void*_T2C;struct Cyc_Toc_TocContext*_T2D;struct Cyc_List_List*_T2E;struct Cyc_Toc_TocContext*_T2F;struct Cyc_Absyn_Fndecl*_T30;enum Cyc_Absyn_Scope _T31;int _T32;struct Cyc_Absyn_Fndecl*_T33;struct _tuple1*_T34;intptr_t _T35;struct Cyc_Absyn_Fndecl*_T36;struct _tuple1*_T37;struct _tuple1 _T38;struct Cyc_Absyn_Fndecl*_T39;struct Cyc_Toc_TocContext*_T3A;struct Cyc_List_List*_T3B;struct Cyc_Toc_TocContext*_T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;struct _fat_ptr _T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct _fat_ptr _T40;struct Cyc_Absyn_Datatypedecl*_T41;intptr_t _T42;struct Cyc_Toc_TocContext*_T43;struct Cyc_List_List*_T44;struct Cyc_Toc_TocContext*_T45;struct Cyc_Absyn_Typedefdecl*_T46;struct Cyc_Absyn_Typedefdecl*_T47;void*_T48;struct Cyc_Absyn_Typedefdecl*_T49;struct Cyc_Toc_TocContext*_T4A;struct Cyc_Absyn_Typedefdecl*_T4B;void*_T4C;struct Cyc_Absyn_Typedefdecl*_T4D;int*_T4E;int _T4F;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T50;struct Cyc_Absyn_TypeDecl*_T51;struct Cyc_Absyn_TypeDecl*_T52;void*_T53;int*_T54;int _T55;struct Cyc_Absyn_TypeDecl*_T56;void*_T57;struct Cyc_Absyn_Decl*_T58;struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T59;struct Cyc_Absyn_Decl*_T5A;struct Cyc_Toc_TocContext*_T5B;struct Cyc_List_List*_T5C;struct Cyc_Toc_TocContext*_T5D;struct Cyc_Absyn_Typedefdecl*_T5E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5F;struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T60;struct Cyc_Absyn_Enumdecl*_T61;struct Cyc_Absyn_Typedefdecl*_T62;void*_T63;struct Cyc_Absyn_Typedefdecl*_T64;struct Cyc_Core_Opt*_T65;struct Cyc_Core_Opt*_T66;void*_T67;struct Cyc_Absyn_Kind*_T68;enum Cyc_Absyn_KindQual _T69;int _T6A;intptr_t _T6B;struct Cyc_Toc_TocContext*_T6C;struct Cyc_List_List*_T6D;struct Cyc_Toc_TocContext*_T6E;struct Cyc_Toc_Env*_T6F;struct Cyc_List_List*_T70;intptr_t _T71;struct Cyc_List_List*_T72;_T0= nv;{
struct Cyc_Toc_TocContext*ctxt=_T0->ctxt;
_TL58D: if(ds!=0)goto _TL58B;else{goto _TL58C;}
_TL58B: _T1= _check_null(ctxt);_T1->fresh_label_counter= 0;_T2= ds;_T3= _T2->hd;{
struct Cyc_Absyn_Decl*d=(struct Cyc_Absyn_Decl*)_T3;_T4= d;{
void*_T73=_T4->r;struct Cyc_List_List*_T74;struct Cyc_Absyn_Typedefdecl*_T75;struct Cyc_Absyn_Enumdecl*_T76;struct Cyc_Absyn_Datatypedecl*_T77;struct Cyc_Absyn_Aggrdecl*_T78;struct Cyc_Absyn_Fndecl*_T79;struct Cyc_Absyn_Vardecl*_T7A;_T5= (int*)_T73;_T6= *_T5;switch(_T6){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T7B=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T73;_T7A= _T7B->f1;}{struct Cyc_Absyn_Vardecl*vd=_T7A;_T7= vd;{
# 5421
struct _tuple1*c_name=_T7->name;_T9= vd;_TA= _T9->sc;_TB= (int)_TA;
# 5423
if(_TB!=4)goto _TL58F;_T8= 1;goto _TL590;_TL58F: _T8= cinclude;_TL590: {int c_decl=_T8;_TC= vd;_TD= _TC->sc;_TE= (int)_TD;
# 5425
if(_TE!=4)goto _TL591;{struct _tuple1*_T7B=_cycalloc(sizeof(struct _tuple1));_T10= (intptr_t)1;
({__typeof__(Cyc_Absyn_Abs_n(0,_T10))_T7C=Cyc_Absyn_Abs_n(0,_T10);_T7B->f0= _T7C;});_T11= c_name;_T12= *_T11;_T7B->f1= _T12.f1;_TF= (struct _tuple1*)_T7B;}c_name= _TF;goto _TL592;_TL591: _TL592: _T13= vd;_T14= _T13->initializer;
if(_T14==0)goto _TL593;_T15= vd;_T16= _T15->sc;_T17= (int)_T16;
if(_T17!=4)goto _TL595;_T18= vd;
_T18->sc= 2U;goto _TL596;_TL595: _TL596: _T19= cinclude;
if(!_T19)goto _TL597;_T1A= ctxt;_T1B= vd;_T1C= _T1B->initializer;
Cyc_Toc_trans_exptypes(_T1A,_T1C);goto _TL598;
# 5433
_TL597: _T1D= nv;_T1E= vd;_T1F= _T1E->initializer;Cyc_Toc_exp_to_c(_T1D,_T1F);_TL598: goto _TL594;_TL593: _TL594: _T20= vd;
# 5435
_T20->name= c_name;_T21= vd;_T22= vd;_T23= _T22->sc;
({__typeof__(Cyc_Toc_scope_to_c(_T23))_T7B=Cyc_Toc_scope_to_c(_T23);_T21->sc= _T7B;});_T24= vd;_T26= c_decl;
if(!_T26)goto _TL599;_T27= ctxt;_T28= vd;_T29= _T28->type;_T25= Cyc_Toc_typ_to_c_raw(_T27,_T29);goto _TL59A;_TL599: _T2A= ctxt;_T2B= vd;_T2C= _T2B->type;_T25= Cyc_Toc_trans_type(_T2A,_T2C);_TL59A: _T24->type= _T25;_T2D= ctxt;{struct Cyc_List_List*_T7B=_cycalloc(sizeof(struct Cyc_List_List));
_T7B->hd= d;_T2F= ctxt;_T7B->tl= _T2F->result_decls;_T2E= (struct Cyc_List_List*)_T7B;}_T2D->result_decls= _T2E;goto _LL0;}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T7B=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T73;_T79= _T7B->f1;}{struct Cyc_Absyn_Fndecl*fd=_T79;_T30= fd;_T31= _T30->sc;_T32= (int)_T31;
# 5442
if(_T32!=4)goto _TL59B;_T33= fd;{struct _tuple1*_T7B=_cycalloc(sizeof(struct _tuple1));_T35= (intptr_t)1;
# 5444
({__typeof__(Cyc_Absyn_Abs_n(0,_T35))_T7C=Cyc_Absyn_Abs_n(0,_T35);_T7B->f0= _T7C;});_T36= fd;_T37= _T36->name;_T38= *_T37;_T7B->f1= _T38.f1;_T34= (struct _tuple1*)_T7B;}_T33->name= _T34;_T39= fd;
_T39->sc= 2U;goto _TL59C;_TL59B: _TL59C:
# 5447
 Cyc_Toc_fndecl_to_c(nv,fd,cinclude);_T3A= ctxt;{struct Cyc_List_List*_T7B=_cycalloc(sizeof(struct Cyc_List_List));
_T7B->hd= d;_T3C= ctxt;_T7B->tl= _T3C->result_decls;_T3B= (struct Cyc_List_List*)_T7B;}_T3A->result_decls= _T3B;goto _LL0;}case 2: goto _LL8;case 3: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _T7B;_T7B.tag= 0;
# 5452
({__typeof__(_tag_fat("letdecl at toplevel",sizeof(char),20U))_T7C=_tag_fat("letdecl at toplevel",sizeof(char),20U);_T7B.f1= _T7C;});_T3D= _T7B;}{struct Cyc_Warn_String_Warn_Warg_struct _T7B=_T3D;void*_T7C[1];_T7C[0]= & _T7B;_T3E= _tag_fat(_T7C,sizeof(void*),1);Cyc_Toc_toc_impos(_T3E);}case 4:{struct Cyc_Warn_String_Warn_Warg_struct _T7B;_T7B.tag= 0;
# 5454
({__typeof__(_tag_fat("region decl at toplevel",sizeof(char),24U))_T7C=_tag_fat("region decl at toplevel",sizeof(char),24U);_T7B.f1= _T7C;});_T3F= _T7B;}{struct Cyc_Warn_String_Warn_Warg_struct _T7B=_T3F;void*_T7C[1];_T7C[0]= & _T7B;_T40= _tag_fat(_T7C,sizeof(void*),1);Cyc_Toc_toc_impos(_T40);}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T7B=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T73;_T78= _T7B->f1;}{struct Cyc_Absyn_Aggrdecl*sd=_T78;
# 5456
Cyc_Toc_trans_aggrdecl(ctxt,sd);goto _LL0;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T7B=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T73;_T77= _T7B->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T77;_T41= tud;_T42= _T41->is_extensible;
# 5459
if(!_T42)goto _TL59D;Cyc_Toc_trans_xdatatypedecl(ctxt,tud);goto _TL59E;_TL59D: Cyc_Toc_trans_datatypedecl(ctxt,tud);_TL59E: goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T7B=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T73;_T76= _T7B->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T76;
# 5462
Cyc_Toc_trans_enumdecl(ctxt,ed);_T43= ctxt;{struct Cyc_List_List*_T7B=_cycalloc(sizeof(struct Cyc_List_List));
_T7B->hd= d;_T45= ctxt;_T7B->tl= _T45->result_decls;_T44= (struct Cyc_List_List*)_T7B;}_T43->result_decls= _T44;goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T7B=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T73;_T75= _T7B->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T75;_T46= td;
# 5466
_T46->tvs= 0;_T47= td;_T48= _T47->defn;
if(_T48==0)goto _TL59F;_T49= td;_T4A= ctxt;_T4B= td;_T4C= _T4B->defn;
({__typeof__(Cyc_Toc_trans_type(_T4A,_T4C))_T7B=Cyc_Toc_trans_type(_T4A,_T4C);_T49->defn= _T7B;});_T4D= td;{
# 5471
void*_T7B=_T4D->defn;uintptr_t _T7C;struct Cyc_Absyn_Enumdecl*_T7D;if(_T7B==0)goto _TL5A1;_T4E= (int*)_T7B;_T4F= *_T4E;if(_T4F!=10)goto _TL5A3;_T50= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T7B;_T51= _T50->f1;_T52= (struct Cyc_Absyn_TypeDecl*)_T51;_T53= _T52->r;_T54= (int*)_T53;_T55= *_T54;if(_T55!=1)goto _TL5A5;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T7E=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T7B;_T56= _T7E->f1;{struct Cyc_Absyn_TypeDecl _T7F=*_T56;_T57= _T7F.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T80=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T57;_T7D= _T80->f1;}_T7C= _T7F.loc;}}{struct Cyc_Absyn_Enumdecl*ed2=_T7D;uintptr_t loc=_T7C;
# 5473
struct Cyc_Absyn_Decl*ed;ed= _cycalloc(sizeof(struct Cyc_Absyn_Decl));_T58= ed;{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T7E=_cycalloc(sizeof(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct));_T7E->tag= 7;_T7E->f1= ed2;_T59= (struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T7E;}_T58->r= (void*)_T59;_T5A= ed;_T5A->loc= loc;_T5B= ctxt;{struct Cyc_List_List*_T7E=_cycalloc(sizeof(struct Cyc_List_List));
_T7E->hd= ed;_T5D= ctxt;_T7E->tl= _T5D->result_decls;_T5C= (struct Cyc_List_List*)_T7E;}_T5B->result_decls= _T5C;_T5E= td;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7E=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T7E->tag= 0;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T7F=_cycalloc(sizeof(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct));_T7F->tag= 19;_T61= ed2;
_T7F->f1= _T61->name;_T7F->f2= ed2;_T60= (struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T7F;}_T7E->f1= (void*)_T60;_T7E->f2= 0;_T5F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7E;}_T5E->defn= (void*)_T5F;goto _LL23;}_TL5A5: goto _LL26;_TL5A3: goto _LL26;_TL5A1: _LL26: goto _LL23;_LL23:;}goto _TL5A0;
# 5481
_TL59F: _T62= td;_T64= td;_T65= _T64->kind;_T66= _check_null(_T65);_T67= _T66->v;_T68= (struct Cyc_Absyn_Kind*)_T67;_T69= _T68->kind;_T6A= (int)_T69;if(_T6A!=2)goto _TL5A7;_T63= Cyc_Toc_void_star_type(ctxt);goto _TL5A8;_TL5A7: _T63= Cyc_Absyn_void_type;_TL5A8: _T62->defn= _T63;_TL5A0: _T6B= Cyc_Flags_noexpand_r;
# 5485
if(!_T6B)goto _TL5A9;_T6C= ctxt;{struct Cyc_List_List*_T7B=_cycalloc(sizeof(struct Cyc_List_List));
_T7B->hd= d;_T6E= ctxt;_T7B->tl= _T6E->result_decls;_T6D= (struct Cyc_List_List*)_T7B;}_T6C->result_decls= _T6D;goto _TL5AA;_TL5A9: _TL5AA: goto _LL0;}case 13: goto _LL16;case 14: _LL16: goto _LL18;case 15: _LL18: goto _LL1A;case 16: _LL1A: goto _LL0;case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T7B=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T73;_T74= _T7B->f2;}{struct Cyc_List_List*ds2=_T74;_T74= ds2;goto _LL1E;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T7B=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T73;_T74= _T7B->f2;}_LL1E: {struct Cyc_List_List*ds2=_T74;_T74= ds2;goto _LL20;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T7B=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T73;_T74= _T7B->f1;}_LL20: {struct Cyc_List_List*ds2=_T74;
# 5498
Cyc_Toc_decls_to_c(nv,ds2,cinclude);goto _LL0;}default:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T7B=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T73;_T74= _T7B->f1;}{struct Cyc_List_List*ds2=_T74;_T6F= nv;_T70= ds2;_T71= (intptr_t)1;
# 5501
Cyc_Toc_decls_to_c(_T6F,_T70,_T71);goto _LL0;}}_LL0:;}}_T72= ds;
# 5416
ds= _T72->tl;goto _TL58D;_TL58C:;}}
# 5509
struct Cyc_Toc_TocContext*Cyc_Toc_Toc_Ctx_create (void){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Toc_TocContext*_T2;struct Cyc_Toc_TocContext*_T3;struct Cyc_Toc_TocContext*_T4;struct Cyc_Toc_TocContext*_T5;struct Cyc_Toc_TocContext*_T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Toc_TocContext*_T8;struct Cyc_Toc_TocContext*_T9;struct Cyc_Toc_TocContext*_TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_Toc_TocContext*_TC;struct Cyc_Toc_TocContext*_TD;struct Cyc_Toc_TocContext*_TE;struct Cyc_Toc_TocContext*_TF;struct Cyc_Toc_TocContext*_T10;struct Cyc_Toc_TocContext*_T11;struct Cyc_Core_DynamicRegion*_T12;struct Cyc_Toc_TocContext*_T13;struct Cyc_Toc_TocStateWrap*_T14;unsigned _T15;struct Cyc_Toc_TocContext*_T16;struct _fat_ptr**_T17;struct _fat_ptr**_T18;unsigned _T19;struct _fat_ptr*_T1A;struct _fat_ptr*_T1B;struct _fat_ptr*_T1C;struct _fat_ptr*_T1D;struct _fat_ptr*_T1E;struct _fat_ptr*_T1F;struct _fat_ptr*_T20;struct _fat_ptr*_T21;struct _fat_ptr*_T22;struct _fat_ptr*_T23;struct _fat_ptr*_T24;struct _fat_ptr*_T25;struct _fat_ptr*_T26;struct _fat_ptr*_T27;struct _fat_ptr*_T28;struct _fat_ptr*_T29;struct _fat_ptr*_T2A;struct _fat_ptr*_T2B;struct _fat_ptr*_T2C;struct _fat_ptr*_T2D;struct _fat_ptr*_T2E;struct _fat_ptr*_T2F;struct _fat_ptr*_T30;struct _fat_ptr*_T31;struct _fat_ptr*_T32;struct _fat_ptr*_T33;struct _fat_ptr*_T34;struct _fat_ptr*_T35;struct _fat_ptr*_T36;struct _fat_ptr*_T37;struct _fat_ptr*_T38;struct _fat_ptr*_T39;struct _fat_ptr*_T3A;struct _fat_ptr*_T3B;struct _fat_ptr*_T3C;struct _fat_ptr*_T3D;struct _fat_ptr*_T3E;struct _fat_ptr*_T3F;struct _fat_ptr*_T40;struct _fat_ptr*_T41;struct _fat_ptr*_T42;struct _fat_ptr*_T43;struct _fat_ptr*_T44;struct _fat_ptr*_T45;struct _fat_ptr*_T46;struct _fat_ptr*_T47;struct Cyc_Toc_TocContext*_T48;
struct Cyc_Toc_TocContext*ctxt;ctxt= _cycalloc(sizeof(struct Cyc_Toc_TocContext));_T0= ctxt;
_T0->result_decls= 0;_T1= ctxt;
_T1->pop_tables= 0;_T2= ctxt;
_T2->fn_pop_table= 0;_T3= ctxt;
_T3->tuple_type_counter= 0;_T4= ctxt;
_T4->temp_var_counter= 0;_T5= ctxt;
_T5->fresh_label_counter= 0;_T6= ctxt;
_T6->toc_state= 0;_T7= ctxt;
_T7->tagged_union_cache= 0;_T8= ctxt;
_T8->void_star_type_cache= 0;_T9= ctxt;
_T9->fat_ptr_type_cache= 0;_TA= ctxt;
_TA->rgn_type_cache= 0;_TB= ctxt;
_TB->aqualt_type_cache= 0;_TC= ctxt;
_TC->aliasable_qual_exp_cache= 0;_TD= ctxt;
_TD->get_exn_thrown_exp_cache= 0;_TE= ctxt;
({__typeof__(_tag_fat(0,0,0))_T49=_tag_fat(0,0,0);_TE->globals= _T49;});_TF= ctxt;
_TF->fn_values= 0;_T10= ctxt;
_T10->c_fn_ptrs= (intptr_t)0;_T11= ctxt;
_T11->fn_value_type_cache= 0;{
# 5532
struct Cyc_Core_NewDynamicRegion _T49=Cyc_Core__new_rckey(0U,"internal-error","internal-error",0);struct Cyc_Core_DynamicRegion*_T4A;_T4A= _T49.key;{struct Cyc_Core_DynamicRegion*dyn=_T4A;
struct Cyc_Toc_TocState*ts;_T12= dyn;{struct _RegionHandle*h=& _T12->h;
# 5536
ts= Cyc_Toc_empty_toc_state(h);}_T13= ctxt;_T15= Cyc_Core_unique_qual;{struct Cyc_Toc_TocStateWrap*_T4B=_aqual_malloc(_T15,sizeof(struct Cyc_Toc_TocStateWrap));
# 5538
_T4B->dyn= dyn;_T4B->state= ts;_T14= (struct Cyc_Toc_TocStateWrap*)_T4B;}_T13->toc_state= _T14;{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__throw_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc_setjmp_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__push_handler_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__pop_handler_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__exn_thrown_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__npop_handler_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__cyc_try_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__check_null_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__check_known_subscript_null_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__check_known_subscript_notnull_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__check_fat_subscript_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__fat_ptr_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__tag_fat_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__untag_fat_ptr_check_bound_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__untag_fat_ptr_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__check_fat_at_base_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__get_fat_size_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__fat_ptr_decrease_size_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__get_zero_arr_size_char_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__get_zero_arr_size_other_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__fat_ptr_plus_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__zero_arr_plus_char_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__zero_arr_plus_other_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__fat_ptr_inplace_plus_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__zero_arr_inplace_plus_char_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__zero_arr_inplace_plus_other_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__fat_ptr_inplace_plus_post_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__zero_arr_inplace_plus_post_char_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__zero_arr_inplace_plus_post_other_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__cycalloc_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__cyccalloc_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__cycalloc_atomic_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__cyccalloc_atomic_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__region_malloc_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__region_calloc_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__region_vmalloc_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__aqual_malloc_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__aqual_calloc_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__fast_region_malloc_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__check_times_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__new_region_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__push_region_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__pop_region_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__throw_arraybounds_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__throw_match_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__rethrow_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}{struct _union_Nmspace_C_n*_T4B=& Cyc_Toc__throw_assert_pr.f0.C_n;_T4B->tag= 3;_T4B->val= 0;}_T16= ctxt;{unsigned _T4B=46;_T19= _check_times(_T4B,sizeof(struct _fat_ptr*));{struct _fat_ptr**_T4C=_cycalloc(_T19);_T1A= & Cyc_Toc__throw_str;
# 5588
_T4C[0]= (struct _fat_ptr*)_T1A;_T1B= & Cyc_Toc_setjmp_str;
_T4C[1]= (struct _fat_ptr*)_T1B;_T1C= & Cyc_Toc__push_handler_str;
_T4C[2]= (struct _fat_ptr*)_T1C;_T1D= & Cyc_Toc__pop_handler_str;
_T4C[3]= (struct _fat_ptr*)_T1D;_T1E= & Cyc_Toc__exn_thrown_str;
_T4C[4]= (struct _fat_ptr*)_T1E;_T1F= & Cyc_Toc__npop_handler_str;
_T4C[5]= (struct _fat_ptr*)_T1F;_T20= & Cyc_Toc__cyc_try_str;
_T4C[6]= (struct _fat_ptr*)_T20;_T21= & Cyc_Toc__check_null_str;
_T4C[7]= (struct _fat_ptr*)_T21;_T22= & Cyc_Toc__check_known_subscript_null_str;
_T4C[8]= (struct _fat_ptr*)_T22;_T23= & Cyc_Toc__check_known_subscript_notnull_str;
_T4C[9]= (struct _fat_ptr*)_T23;_T24= & Cyc_Toc__check_fat_subscript_str;
_T4C[10]= (struct _fat_ptr*)_T24;_T25= & Cyc_Toc__tag_fat_str;
_T4C[11]= (struct _fat_ptr*)_T25;_T26= & Cyc_Toc__untag_fat_ptr_check_bound_str;
_T4C[12]= (struct _fat_ptr*)_T26;_T27= & Cyc_Toc__untag_fat_ptr_str;
_T4C[13]= (struct _fat_ptr*)_T27;_T28= & Cyc_Toc__check_fat_at_base_str;
_T4C[14]= (struct _fat_ptr*)_T28;_T29= & Cyc_Toc__get_fat_size_str;
_T4C[15]= (struct _fat_ptr*)_T29;_T2A= & Cyc_Toc__get_zero_arr_size_char_str;
_T4C[16]= (struct _fat_ptr*)_T2A;_T2B= & Cyc_Toc__get_zero_arr_size_other_str;
_T4C[17]= (struct _fat_ptr*)_T2B;_T2C= & Cyc_Toc__fat_ptr_plus_str;
_T4C[18]= (struct _fat_ptr*)_T2C;_T2D= & Cyc_Toc__zero_arr_plus_char_str;
_T4C[19]= (struct _fat_ptr*)_T2D;_T2E= & Cyc_Toc__zero_arr_plus_other_str;
_T4C[20]= (struct _fat_ptr*)_T2E;_T2F= & Cyc_Toc__fat_ptr_inplace_plus_str;
_T4C[21]= (struct _fat_ptr*)_T2F;_T30= & Cyc_Toc__zero_arr_inplace_plus_char_str;
_T4C[22]= (struct _fat_ptr*)_T30;_T31= & Cyc_Toc__zero_arr_inplace_plus_other_str;
_T4C[23]= (struct _fat_ptr*)_T31;_T32= & Cyc_Toc__fat_ptr_inplace_plus_post_str;
_T4C[24]= (struct _fat_ptr*)_T32;_T33= & Cyc_Toc__zero_arr_inplace_plus_post_char_str;
_T4C[25]= (struct _fat_ptr*)_T33;_T34= & Cyc_Toc__zero_arr_inplace_plus_post_other_str;
_T4C[26]= (struct _fat_ptr*)_T34;_T35= & Cyc_Toc__cycalloc_str;
_T4C[27]= (struct _fat_ptr*)_T35;_T36= & Cyc_Toc__cyccalloc_str;
_T4C[28]= (struct _fat_ptr*)_T36;_T37= & Cyc_Toc__cycalloc_atomic_str;
_T4C[29]= (struct _fat_ptr*)_T37;_T38= & Cyc_Toc__cyccalloc_atomic_str;
_T4C[30]= (struct _fat_ptr*)_T38;_T39= & Cyc_Toc__region_malloc_str;
_T4C[31]= (struct _fat_ptr*)_T39;_T3A= & Cyc_Toc__region_calloc_str;
_T4C[32]= (struct _fat_ptr*)_T3A;_T3B= & Cyc_Toc__check_times_str;
_T4C[33]= (struct _fat_ptr*)_T3B;_T3C= & Cyc_Toc__new_region_str;
_T4C[34]= (struct _fat_ptr*)_T3C;_T3D= & Cyc_Toc__push_region_str;
_T4C[35]= (struct _fat_ptr*)_T3D;_T3E= & Cyc_Toc__pop_region_str;
_T4C[36]= (struct _fat_ptr*)_T3E;_T3F= & Cyc_Toc__throw_arraybounds_str;
_T4C[37]= (struct _fat_ptr*)_T3F;_T40= & Cyc_Toc__fat_ptr_decrease_size_str;
_T4C[38]= (struct _fat_ptr*)_T40;_T41= & Cyc_Toc__throw_match_str;
_T4C[39]= (struct _fat_ptr*)_T41;_T42= & Cyc_Toc__fast_region_malloc_str;
_T4C[40]= (struct _fat_ptr*)_T42;_T43= & Cyc_Toc__region_vmalloc_str;
_T4C[41]= (struct _fat_ptr*)_T43;_T44= & Cyc_Toc__aqual_malloc_str;
_T4C[42]= (struct _fat_ptr*)_T44;_T45= & Cyc_Toc__aqual_calloc_str;
_T4C[43]= (struct _fat_ptr*)_T45;_T46= & Cyc_Toc__throw_assert_str;
_T4C[44]= (struct _fat_ptr*)_T46;_T47= & Cyc_Toc__rethrow_str;
_T4C[45]= (struct _fat_ptr*)_T47;_T18= (struct _fat_ptr**)_T4C;}_T17= _T18;}
# 5588
({__typeof__(_tag_fat(_T17,sizeof(struct _fat_ptr*),46U))_T4B=_tag_fat(_T17,sizeof(struct _fat_ptr*),46U);_T16->globals= _T4B;});_T48= ctxt;
# 5634
return _T48;}}}
# 5637
void Cyc_Toc_Toc_Ctx_destroy(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Toc_TocStateWrap*_T2;struct Cyc_Core_DynamicRegion*_T3;struct Cyc_Toc_TocState*_T4;struct Cyc_Toc_TocStateWrap*_T5;void*_T6;
struct Cyc_Toc_TocStateWrap*ts=0;{
struct Cyc_Toc_TocStateWrap*_T7=ts;_T0= ctxt;{struct Cyc_Toc_TocStateWrap*_T8=_T0->toc_state;ts= _T8;_T1= ctxt;_T1->toc_state= _T7;}}_T2= 
_check_null(ts);{struct Cyc_Toc_TocStateWrap _T7=*_T2;struct Cyc_Toc_TocState*_T8;struct Cyc_Core_DynamicRegion*_T9;_T9= _T7.dyn;_T8= _T7.state;{struct Cyc_Core_DynamicRegion*dyn=_T9;struct Cyc_Toc_TocState*s=_T8;_T3= dyn;{struct _RegionHandle*h=& _T3->h;_T4= s;{
# 5644
struct Cyc_Toc_TocState _TA=*_T4;struct Cyc_Xarray_Xarray*_TB;_TB= _TA.temp_labels;{struct Cyc_Xarray_Xarray*tls=_TB;
Cyc_Xarray_reuse(tls);}}}
# 5649
Cyc_Core_free_rckey(dyn);_T5= ts;_T6= (void*)_T5;
Cyc_Core_ufree(_T6);}}}
# 5656
struct Cyc_List_List*Cyc_Toc_toc(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Hashtable_Table*pop_tables,struct Cyc_List_List*ds){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Hashtable_Table**_T2;struct Cyc_Toc_TocContext*_T3;struct Cyc_Toc_Env*_T4;struct Cyc_List_List*_T5;intptr_t _T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_List_List*_T8;_T0= 
_check_null(ctxt);_T0->result_decls= 0;_T1= ctxt;{struct Cyc_Hashtable_Table**_T9=_cycalloc(sizeof(struct Cyc_Hashtable_Table*));
*_T9= pop_tables;_T2= (struct Cyc_Hashtable_Table**)_T9;}_T1->pop_tables= _T2;_T3= ctxt;
_T3->fn_pop_table= 0;{struct _RegionHandle _T9=_new_region(0U,"start");struct _RegionHandle*start=& _T9;_push_region(start);_T4= 
# 5662
Cyc_Toc_empty_env(start,ctxt);_T5= ds;_T6= (intptr_t)0;Cyc_Toc_decls_to_c(_T4,_T5,_T6);_T7= ctxt;_T8= _T7->result_decls;{struct Cyc_List_List*_TA=
Cyc_List_imp_rev(_T8);_npop_handler(0);return _TA;}_pop_region();}}
