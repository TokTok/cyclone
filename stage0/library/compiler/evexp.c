#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 140 "./cyclone/library/std/core.h"
int Cyc_Core_nptrcmp(void*,void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Aggrfield;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 178
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U,Cyc_Absyn_Bool_sz =7U,Cyc_Absyn_Size_sz =8U};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 221 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 228
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct{int tag;struct _fat_ptr*f1;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple8*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;_Bool f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1087
void*Cyc_Absyn_compress(void*);
# 1105
extern void*Cyc_Absyn_size_type;
# 1189
union Cyc_Absyn_Cnst Cyc_Absyn_Char_c(enum Cyc_Absyn_Sign,char);
# 1191
union Cyc_Absyn_Cnst Cyc_Absyn_Short_c(enum Cyc_Absyn_Sign,short);
union Cyc_Absyn_Cnst Cyc_Absyn_Int_c(enum Cyc_Absyn_Sign,int);
union Cyc_Absyn_Cnst Cyc_Absyn_Long_c(enum Cyc_Absyn_Sign,long long);
union Cyc_Absyn_Cnst Cyc_Absyn_LongLong_c(enum Cyc_Absyn_Sign,long long);
# 1204
struct Cyc_Absyn_Exp*Cyc_Absyn_const_exp(union Cyc_Absyn_Cnst,unsigned);
# 1373
struct _tuple0*Cyc_Absyn_binding2qvar(void*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};struct Cyc_Warn_Context;
# 153
void Cyc_Warn_warning(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr,struct _fat_ptr);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Int_Warn_Warg_struct{int tag;int f1;};
# 194
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_List_List*unify_params;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};struct _tuple14{unsigned f0;_Bool f1;};
# 32 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
# 93 "cyclone/library/compiler/kinds.h"
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
# 103
_Bool Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 76 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_type_bound(struct Cyc_Session_Session*,void*);
# 131
int Cyc_Tcutil_typecmp(void*,void*);
# 137
void*Cyc_Tcutil_rsubstitute(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,void*);
# 29 "cyclone/library/compiler/unify.h"
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);struct _tuple15{union Cyc_Absyn_Cnst f0;_Bool f1;};
# 38 "cyclone/library/compiler/evexp.cyc"
static struct _tuple15 Cyc_Evexp_eval_const_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 41
static union Cyc_Absyn_Cnst Cyc_Evexp_promote_const(union Cyc_Absyn_Cnst cn){union Cyc_Absyn_Cnst _T0;struct _union_Cnst_Short_c _T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Char_c _T4;struct _tuple3 _T5;union Cyc_Absyn_Cnst _T6;struct _union_Cnst_Char_c _T7;struct _tuple3 _T8;enum Cyc_Absyn_Sign _T9;char _TA;int _TB;union Cyc_Absyn_Cnst _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Short_c _TE;struct _tuple4 _TF;union Cyc_Absyn_Cnst _T10;struct _union_Cnst_Short_c _T11;struct _tuple4 _T12;enum Cyc_Absyn_Sign _T13;short _T14;int _T15;union Cyc_Absyn_Cnst _T16;union Cyc_Absyn_Cnst _T17;short _T18;char _T19;enum Cyc_Absyn_Sign _T1A;_T0= cn;_T1= _T0.Short_c;_T2= _T1.tag;switch(_T2){case 2: _T3= cn;_T4= _T3.Char_c;_T5= _T4.val;_T1A= _T5.f0;_T6= cn;_T7= _T6.Char_c;_T8= _T7.val;_T19= _T8.f1;{enum Cyc_Absyn_Sign sn=_T1A;char c=_T19;_T9= sn;_TA= c;_TB= (int)_TA;_TC= 
# 44
Cyc_Absyn_Int_c(_T9,_TB);return _TC;}case 4: _TD= cn;_TE= _TD.Short_c;_TF= _TE.val;_T1A= _TF.f0;_T10= cn;_T11= _T10.Short_c;_T12= _T11.val;_T18= _T12.f1;{enum Cyc_Absyn_Sign sn=_T1A;short s=_T18;_T13= sn;_T14= s;_T15= (int)_T14;_T16= 
# 47
Cyc_Absyn_Int_c(_T13,_T15);return _T16;}default: _T17= cn;
# 49
return _T17;};}
# 54
static _Bool Cyc_Evexp_wider_than_int(void*t){_Bool _T0;int*_T1;int _T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;int _T8;enum Cyc_Absyn_Size_of _T9;int _TA;enum Cyc_Absyn_Size_of _TB;int _TC;enum Cyc_Absyn_Size_of _TD;int _TE;_Bool _TF;_Bool _T10;
if(t!=0)goto _TL1;_T0= (_Bool)0;
return _T0;_TL1: {
void*_T11=Cyc_Absyn_compress(t);enum Cyc_Absyn_Size_of _T12;_T1= (int*)_T11;_T2= *_T1;if(_T2!=0)goto _TL3;_T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL5;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T7= _T13->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T14=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T12= _T14->f2;}}{enum Cyc_Absyn_Size_of sz=_T12;_T9= sz;_TA= (int)_T9;
# 59
if(_TA==0)goto _TL7;_TB= sz;_TC= (int)_TB;if(_TC==1)goto _TL7;_TD= sz;_TE= (int)_TD;_T8= _TE!=2;goto _TL8;_TL7: _T8= 0;_TL8: _TF= (_Bool)_T8;return _TF;}_TL5: goto _LL3;_TL3: _LL3: _T10= (_Bool)0;
# 61
return _T10;;}}
# 65
struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){_Bool _T0;struct _tuple14 _T1;struct _union_Cnst_Null_c _T2;unsigned _T3;struct _union_Cnst_Long_c _T4;struct _tuple6 _T5;struct _union_Cnst_LongLong_c _T6;struct _tuple6 _T7;long long _T8;long long _T9;int _TA;long long _TB;struct _tuple14 _TC;struct _tuple14 _TD;long long _TE;struct _union_Cnst_Int_c _TF;struct _tuple5 _T10;struct _tuple14 _T11;int _T12;struct _tuple14 _T13;struct _tuple14 _T14;struct _tuple14 _T15;
struct _tuple15 _T16=Cyc_Evexp_eval_const_exp(sess,e);_Bool _T17;union Cyc_Absyn_Cnst _T18;_T18= _T16.f0;_T17= _T16.f1;{union Cyc_Absyn_Cnst cn=_T18;_Bool known=_T17;_T0= known;
if(_T0)goto _TL9;else{goto _TLB;}
_TLB:{struct _tuple14 _T19;_T19.f0= 0U;_T19.f1= (_Bool)0;_T1= _T19;}return _T1;_TL9: {
# 70
union Cyc_Absyn_Cnst _T19=Cyc_Evexp_promote_const(cn);int _T1A;long long _T1B;_T2= _T19.Null_c;_T3= _T2.tag;switch(_T3){case 6: _T4= _T19.Long_c;_T5= _T4.val;_T1B= _T5.f1;{long long x=_T1B;_T1B= x;goto _LL7;}case 7: _T6= _T19.LongLong_c;_T7= _T6.val;_T1B= _T7.f1;_LL7: {long long x=_T1B;_T8= x;_T9= x;_TA= (int)_T9;_TB= (long long)_TA;
# 76
if(_T8==_TB)goto _TLD;{struct _tuple14 _T1C;
_T1C.f0= 0U;_T1C.f1= (_Bool)0;_TC= _T1C;}return _TC;_TLD:{struct _tuple14 _T1C;_TE= x;
_T1C.f0= (unsigned)_TE;_T1C.f1= (_Bool)1;_TD= _T1C;}return _TD;}case 5: _TF= _T19.Int_c;_T10= _TF.val;_T1A= _T10.f1;{int i=_T1A;{struct _tuple14 _T1C;_T12= i;
# 81
_T1C.f0= (unsigned)_T12;_T1C.f1= (_Bool)1;_T11= _T1C;}return _T11;}case 9:{struct _tuple14 _T1C;
# 83
_T1C.f0= 0U;_T1C.f1= (_Bool)0;_T13= _T1C;}return _T13;case 1:{struct _tuple14 _T1C;
# 85
_T1C.f0= 0U;_T1C.f1= (_Bool)1;_T14= _T1C;}return _T14;default:{struct _tuple14 _T1C;
# 87
_T1C.f0= 0U;_T1C.f1= (_Bool)0;_T15= _T1C;}return _T15;};}}}struct _tuple16{long long f0;_Bool f1;};
# 93
static struct _tuple16 Cyc_Evexp_eval_const_small_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){_Bool _T0;struct _tuple16 _T1;struct _union_Cnst_LongLong_c _T2;unsigned _T3;struct _union_Cnst_Int_c _T4;struct _tuple5 _T5;struct _union_Cnst_Int_c _T6;struct _tuple5 _T7;long long _T8;enum Cyc_Absyn_Sign _T9;int _TA;int _TB;unsigned _TC;int _TD;struct _union_Cnst_Long_c _TE;struct _tuple6 _TF;struct _union_Cnst_LongLong_c _T10;struct _tuple6 _T11;struct _tuple16 _T12;struct _tuple16 _T13;int _T14;long long _T15;long long _T16;int _T17;long long _T18;
struct _tuple15 _T19=Cyc_Evexp_eval_const_exp(sess,e);_Bool _T1A;union Cyc_Absyn_Cnst _T1B;_T1B= _T19.f0;_T1A= _T19.f1;{union Cyc_Absyn_Cnst cn=_T1B;_Bool known=_T1A;_T0= known;
if(_T0)goto _TLF;else{goto _TL11;}
_TL11:{struct _tuple16 _T1C;_T1C.f0= 0LL;_T1C.f1= (_Bool)0;_T1= _T1C;}return _T1;_TLF: {
long long x;{
union Cyc_Absyn_Cnst _T1C=Cyc_Evexp_promote_const(cn);long long _T1D;int _T1E;enum Cyc_Absyn_Sign _T1F;_T2= _T1C.LongLong_c;_T3= _T2.tag;switch(_T3){case 5: _T4= _T1C.Int_c;_T5= _T4.val;_T1F= _T5.f0;_T6= _T1C.Int_c;_T7= _T6.val;_T1E= _T7.f1;{enum Cyc_Absyn_Sign s=_T1F;int i=_T1E;_T9= s;_TA= (int)_T9;
# 100
if(_TA!=1)goto _TL13;_TB= i;_TC= (unsigned)_TB;_T8= (long long)_TC;goto _TL14;_TL13: _TD= i;_T8= (long long)_TD;_TL14: x= _T8;goto _LL3;}case 6: _TE= _T1C.Long_c;_TF= _TE.val;_T1D= _TF.f1;{long long i=_T1D;_T1D= i;goto _LL9;}case 7: _T10= _T1C.LongLong_c;_T11= _T10.val;_T1D= _T11.f1;_LL9: {long long i=_T1D;
# 105
x= i;goto _LL3;}default:{struct _tuple16 _T20;
# 108
_T20.f0= 0LL;_T20.f1= (_Bool)0;_T12= _T20;}return _T12;}_LL3:;}{struct _tuple16 _T1C;
# 110
_T1C.f0= x;if(x < 0LL)goto _TL15;_T15= x;_T16= x;_T17= (int)_T16;_T18= (long long)_T17;_T14= _T15==_T18;goto _TL16;_TL15: _T14= 0;_TL16: _T1C.f1= (_Bool)_T14;_T13= _T1C;}return _T13;}}}
# 115
static struct _tuple15 Cyc_Evexp_eval_const_wide_primop(struct Cyc_Session_Session*sess,enum Cyc_Absyn_Primop p,struct Cyc_List_List*es){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct _tuple15 _T5;struct Cyc_Session_Session*_T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Session_Session*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;_Bool _T10;_Bool _T11;struct _tuple15 _T12;enum Cyc_Absyn_Primop _T13;int _T14;struct _tuple15 _T15;long long _T16;enum Cyc_Absyn_Primop _T17;int _T18;enum Cyc_Absyn_Primop _T19;int _T1A;struct _tuple15 _T1B;struct _tuple15 _T1C;long long _T1D;int _T1E;int _T1F;long long _T20;long long _T21;int _T22;long long _T23;
# 117
if(es==0)goto _TL19;else{goto _TL1B;}_TL1B: _T0= es;_T1= _T0->tl;if(_T1==0)goto _TL19;else{goto _TL1A;}_TL1A: _T2= es;_T3= _T2->tl;_T4= _T3->tl;if(_T4!=0)goto _TL19;else{goto _TL17;}
_TL19:{struct _tuple15 _T24;({__typeof__(Cyc_Absyn_Int_c(0U,0))_T25=Cyc_Absyn_Int_c(0U,0);_T24.f0= _T25;});_T24.f1= (_Bool)0;_T5= _T24;}return _T5;_TL17: _T6= sess;_T7= es;_T8= _T7->hd;_T9= (struct Cyc_Absyn_Exp*)_T8;{
struct _tuple16 _T24=Cyc_Evexp_eval_const_small_exp(_T6,_T9);_Bool _T25;long long _T26;_T26= _T24.f0;_T25= _T24.f1;{long long x=_T26;_Bool known1=_T25;_TA= sess;_TB= es;_TC= _TB->tl;_TD= 
_check_null(_TC);_TE= _TD->hd;_TF= (struct Cyc_Absyn_Exp*)_TE;{struct _tuple16 _T27=Cyc_Evexp_eval_const_small_exp(_TA,_TF);_Bool _T28;long long _T29;_T29= _T27.f0;_T28= _T27.f1;{long long y=_T29;_Bool known2=_T28;_T10= known1;
if(_T10)goto _TL1F;else{goto _TL1E;}_TL1F: _T11= known2;if(_T11)goto _TL1C;else{goto _TL1E;}
_TL1E:{struct _tuple15 _T2A;({__typeof__(Cyc_Absyn_Int_c(0U,0))_T2B=Cyc_Absyn_Int_c(0U,0);_T2A.f0= _T2B;});_T2A.f1= (_Bool)0;_T12= _T2A;}return _T12;_TL1C: {
long long r;_T13= p;_T14= (int)_T13;switch(_T14){case Cyc_Absyn_Plus:
# 126
 r= x + y;goto _LL6;case Cyc_Absyn_Minus:
# 129
 r= x - y;goto _LL6;case Cyc_Absyn_Times:
# 132
 r= x * y;goto _LL6;case Cyc_Absyn_Div: goto _LL10;case Cyc_Absyn_UDiv: _LL10: goto _LL12;case Cyc_Absyn_Mod: _LL12: goto _LL14;case Cyc_Absyn_UMod: _LL14:
# 138
 if(y!=0LL)goto _TL21;{struct _tuple15 _T2A;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_T2B=Cyc_Absyn_Int_c(0U,0);_T2A.f0= _T2B;});_T2A.f1= (_Bool)0;_T15= _T2A;}return _T15;_TL21: _T17= p;_T18= (int)_T17;
if(_T18==3)goto _TL25;else{goto _TL26;}_TL26: _T19= p;_T1A= (int)_T19;if(_T1A==20)goto _TL25;else{goto _TL23;}_TL25: _T16= x / y;goto _TL24;_TL23: _T16= x % y;_TL24: r= _T16;goto _LL6;default:{struct _tuple15 _T2A;
# 143
({__typeof__(Cyc_Absyn_Int_c(0U,0))_T2B=Cyc_Absyn_Int_c(0U,0);_T2A.f0= _T2B;});_T2A.f1= (_Bool)0;_T1B= _T2A;}return _T1B;}_LL6:{struct _tuple15 _T2A;_T1D= r;_T1E= (int)_T1D;
# 145
({__typeof__(Cyc_Absyn_Int_c(0U,_T1E))_T2B=Cyc_Absyn_Int_c(0U,_T1E);_T2A.f0= _T2B;});if(r < 0LL)goto _TL27;_T20= r;_T21= r;_T22= (int)_T21;_T23= (long long)_T22;_T1F= _T20==_T23;goto _TL28;_TL27: _T1F= 0;_TL28: _T2A.f1= (_Bool)_T1F;_T1C= _T2A;}return _T1C;}}}}}}struct _tuple17{_Bool f0;_Bool f1;};
# 148
static struct _tuple17 Cyc_Evexp_eval_const_bool_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){_Bool _T0;struct _tuple17 _T1;struct _union_Cnst_Float_c _T2;unsigned _T3;struct _union_Cnst_Int_c _T4;struct _tuple5 _T5;struct _tuple17 _T6;int _T7;struct _union_Cnst_Long_c _T8;struct _tuple6 _T9;struct _tuple17 _TA;int _TB;struct _union_Cnst_LongLong_c _TC;struct _tuple6 _TD;struct _tuple17 _TE;int _TF;struct _tuple17 _T10;struct _tuple17 _T11;struct _tuple17 _T12;
struct _tuple15 _T13=Cyc_Evexp_eval_const_exp(sess,e);_Bool _T14;union Cyc_Absyn_Cnst _T15;_T15= _T13.f0;_T14= _T13.f1;{union Cyc_Absyn_Cnst cn=_T15;_Bool known=_T14;_T0= known;
if(_T0)goto _TL29;else{goto _TL2B;}
_TL2B:{struct _tuple17 _T16;_T16.f0= (_Bool)0;_T16.f1= (_Bool)0;_T1= _T16;}return _T1;_TL29: {
# 153
union Cyc_Absyn_Cnst _T16=Cyc_Evexp_promote_const(cn);long long _T17;int _T18;_T2= _T16.Float_c;_T3= _T2.tag;switch(_T3){case 5: _T4= _T16.Int_c;_T5= _T4.val;_T18= _T5.f1;{int b=_T18;{struct _tuple17 _T19;_T7= b!=0;
# 155
_T19.f0= (_Bool)_T7;_T19.f1= (_Bool)1;_T6= _T19;}return _T6;}case 6: _T8= _T16.Long_c;_T9= _T8.val;_T17= _T9.f1;{long long b=_T17;{struct _tuple17 _T19;_TB= b!=0LL;
# 157
_T19.f0= (_Bool)_TB;_T19.f1= (_Bool)1;_TA= _T19;}return _TA;}case 7: _TC= _T16.LongLong_c;_TD= _TC.val;_T17= _TD.f1;{long long b=_T17;{struct _tuple17 _T19;_TF= b!=0LL;
# 159
_T19.f0= (_Bool)_TF;_T19.f1= (_Bool)1;_TE= _T19;}return _TE;}case 1:{struct _tuple17 _T19;
# 161
_T19.f0= (_Bool)0;_T19.f1= (_Bool)0;_T10= _T19;}return _T10;case 9:{struct _tuple17 _T19;
# 163
_T19.f0= (_Bool)0;_T19.f1= (_Bool)1;_T11= _T19;}return _T11;default:{struct _tuple17 _T19;
# 165
_T19.f0= (_Bool)0;_T19.f1= (_Bool)0;_T12= _T19;}return _T12;};}}}struct _tuple18{enum Cyc_Absyn_Primop f0;union Cyc_Absyn_Cnst f1;};
# 169
static struct _tuple15 Cyc_Evexp_eval_const_unprimop(struct Cyc_Session_Session*sess,enum Cyc_Absyn_Primop p,struct Cyc_Absyn_Exp*e){_Bool _T0;struct _tuple15 _T1;struct _tuple18 _T2;enum Cyc_Absyn_Primop _T3;int _T4;union Cyc_Absyn_Cnst _T5;struct _union_Cnst_LongLong_c _T6;unsigned _T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Int_c _T9;struct _tuple5 _TA;union Cyc_Absyn_Cnst _TB;struct _union_Cnst_Int_c _TC;struct _tuple5 _TD;int _TE;union Cyc_Absyn_Cnst _TF;struct _union_Cnst_Short_c _T10;struct _tuple4 _T11;union Cyc_Absyn_Cnst _T12;struct _union_Cnst_Short_c _T13;struct _tuple4 _T14;short _T15;union Cyc_Absyn_Cnst _T16;struct _union_Cnst_Char_c _T17;struct _tuple3 _T18;union Cyc_Absyn_Cnst _T19;struct _union_Cnst_Char_c _T1A;struct _tuple3 _T1B;char _T1C;union Cyc_Absyn_Cnst _T1D;struct _union_Cnst_Long_c _T1E;struct _tuple6 _T1F;union Cyc_Absyn_Cnst _T20;struct _union_Cnst_Long_c _T21;struct _tuple6 _T22;enum Cyc_Absyn_Sign _T23;int _T24;long long _T25;union Cyc_Absyn_Cnst _T26;struct _union_Cnst_LongLong_c _T27;struct _tuple6 _T28;union Cyc_Absyn_Cnst _T29;struct _union_Cnst_LongLong_c _T2A;struct _tuple6 _T2B;long long _T2C;union Cyc_Absyn_Cnst _T2D;struct _union_Cnst_LongLong_c _T2E;unsigned _T2F;union Cyc_Absyn_Cnst _T30;struct _union_Cnst_Int_c _T31;struct _tuple5 _T32;union Cyc_Absyn_Cnst _T33;struct _union_Cnst_Int_c _T34;struct _tuple5 _T35;int _T36;union Cyc_Absyn_Cnst _T37;struct _union_Cnst_Short_c _T38;struct _tuple4 _T39;union Cyc_Absyn_Cnst _T3A;struct _union_Cnst_Short_c _T3B;struct _tuple4 _T3C;short _T3D;union Cyc_Absyn_Cnst _T3E;struct _union_Cnst_Char_c _T3F;struct _tuple3 _T40;union Cyc_Absyn_Cnst _T41;struct _union_Cnst_Char_c _T42;struct _tuple3 _T43;char _T44;union Cyc_Absyn_Cnst _T45;struct _union_Cnst_LongLong_c _T46;struct _tuple6 _T47;union Cyc_Absyn_Cnst _T48;struct _union_Cnst_LongLong_c _T49;struct _tuple6 _T4A;long long _T4B;union Cyc_Absyn_Cnst _T4C;struct _union_Cnst_LongLong_c _T4D;unsigned _T4E;union Cyc_Absyn_Cnst _T4F;struct _union_Cnst_Int_c _T50;struct _tuple5 _T51;int _T52;union Cyc_Absyn_Cnst _T53;struct _union_Cnst_Short_c _T54;struct _tuple4 _T55;short _T56;short _T57;int _T58;union Cyc_Absyn_Cnst _T59;struct _union_Cnst_Char_c _T5A;struct _tuple3 _T5B;char _T5C;char _T5D;int _T5E;union Cyc_Absyn_Cnst _T5F;struct _union_Cnst_Long_c _T60;struct _tuple6 _T61;int _T62;union Cyc_Absyn_Cnst _T63;struct _union_Cnst_LongLong_c _T64;struct _tuple6 _T65;int _T66;long long _T67;struct _tuple15 _T68;struct _tuple15 _T69;
struct _tuple15 _T6A=Cyc_Evexp_eval_const_exp(sess,e);_Bool _T6B;union Cyc_Absyn_Cnst _T6C;_T6C= _T6A.f0;_T6B= _T6A.f1;{union Cyc_Absyn_Cnst cn=_T6C;_Bool known=_T6B;_T0= known;
if(_T0)goto _TL2D;else{goto _TL2F;}
_TL2F:{struct _tuple15 _T6D;_T6D.f0= cn;_T6D.f1= (_Bool)0;_T1= _T6D;}return _T1;_TL2D:{struct _tuple18 _T6D;
# 174
_T6D.f0= p;_T6D.f1= cn;_T2= _T6D;}{struct _tuple18 _T6D=_T2;long long _T6E;char _T6F;short _T70;int _T71;enum Cyc_Absyn_Sign _T72;_T3= _T6D.f0;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_Plus: goto _LL3;case Cyc_Absyn_Minus: _T5= _T6D.f1;_T6= _T5.LongLong_c;_T7= _T6.tag;switch(_T7){case 5: _T8= _T6D.f1;_T9= _T8.Int_c;_TA= _T9.val;_T72= _TA.f0;_TB= _T6D.f1;_TC= _TB.Int_c;_TD= _TC.val;_T71= _TD.f1;{enum Cyc_Absyn_Sign s=_T72;int i=_T71;_TE= - i;
# 178
cn= Cyc_Absyn_Int_c(0U,_TE);goto _LL3;}case 4: _TF= _T6D.f1;_T10= _TF.Short_c;_T11= _T10.val;_T72= _T11.f0;_T12= _T6D.f1;_T13= _T12.Short_c;_T14= _T13.val;_T70= _T14.f1;{enum Cyc_Absyn_Sign s=_T72;short i=_T70;_T15= - i;
# 181
cn= Cyc_Absyn_Short_c(0U,_T15);goto _LL3;}case 2: _T16= _T6D.f1;_T17= _T16.Char_c;_T18= _T17.val;_T72= _T18.f0;_T19= _T6D.f1;_T1A= _T19.Char_c;_T1B= _T1A.val;_T6F= _T1B.f1;{enum Cyc_Absyn_Sign s=_T72;char i=_T6F;_T1C= - i;
# 184
cn= Cyc_Absyn_Char_c(0U,_T1C);goto _LL3;}case 6: _T1D= _T6D.f1;_T1E= _T1D.Long_c;_T1F= _T1E.val;_T72= _T1F.f0;_T20= _T6D.f1;_T21= _T20.Long_c;_T22= _T21.val;_T6E= _T22.f1;_T23= (enum Cyc_Absyn_Sign)_T72;_T24= (int)_T23;if(_T24==1)goto _TL32;{enum Cyc_Absyn_Sign s=_T72;long long i=_T6E;_T25= - i;
# 187
cn= Cyc_Absyn_Long_c(0U,_T25);goto _LL3;}_TL32: goto _LL24;case 7: _T26= _T6D.f1;_T27= _T26.LongLong_c;_T28= _T27.val;_T72= _T28.f0;_T29= _T6D.f1;_T2A= _T29.LongLong_c;_T2B= _T2A.val;_T6E= _T2B.f1;{enum Cyc_Absyn_Sign s=_T72;long long i=_T6E;_T2C= - i;
# 190
cn= Cyc_Absyn_LongLong_c(0U,_T2C);goto _LL3;}default: goto _LL24;};case Cyc_Absyn_Bitnot: _T2D= _T6D.f1;_T2E= _T2D.LongLong_c;_T2F= _T2E.tag;switch(_T2F){case 5: _T30= _T6D.f1;_T31= _T30.Int_c;_T32= _T31.val;_T72= _T32.f0;_T33= _T6D.f1;_T34= _T33.Int_c;_T35= _T34.val;_T71= _T35.f1;{enum Cyc_Absyn_Sign s=_T72;int i=_T71;_T36= ~ i;
# 193
cn= Cyc_Absyn_Int_c(1U,_T36);goto _LL3;}case 4: _T37= _T6D.f1;_T38= _T37.Short_c;_T39= _T38.val;_T72= _T39.f0;_T3A= _T6D.f1;_T3B= _T3A.Short_c;_T3C= _T3B.val;_T70= _T3C.f1;{enum Cyc_Absyn_Sign s=_T72;short i=_T70;_T3D= ~ i;
# 196
cn= Cyc_Absyn_Short_c(1U,_T3D);goto _LL3;}case 2: _T3E= _T6D.f1;_T3F= _T3E.Char_c;_T40= _T3F.val;_T72= _T40.f0;_T41= _T6D.f1;_T42= _T41.Char_c;_T43= _T42.val;_T6F= _T43.f1;{enum Cyc_Absyn_Sign s=_T72;char i=_T6F;_T44= ~ i;
# 199
cn= Cyc_Absyn_Char_c(1U,_T44);goto _LL3;}case 7: _T45= _T6D.f1;_T46= _T45.LongLong_c;_T47= _T46.val;_T72= _T47.f0;_T48= _T6D.f1;_T49= _T48.LongLong_c;_T4A= _T49.val;_T6E= _T4A.f1;{enum Cyc_Absyn_Sign s=_T72;long long i=_T6E;_T4B= ~ i;
# 202
cn= Cyc_Absyn_LongLong_c(1U,_T4B);goto _LL3;}default: goto _LL24;};case Cyc_Absyn_Not: _T4C= _T6D.f1;_T4D= _T4C.LongLong_c;_T4E= _T4D.tag;switch(_T4E){case 5: _T4F= _T6D.f1;_T50= _T4F.Int_c;_T51= _T50.val;_T71= _T51.f1;{int i=_T71;
# 205
if(i!=0)goto _TL36;_T52= 1;goto _TL37;_TL36: _T52= 0;_TL37: cn= Cyc_Absyn_Int_c(0U,_T52);goto _LL3;}case 4: _T53= _T6D.f1;_T54= _T53.Short_c;_T55= _T54.val;_T70= _T55.f1;{short i=_T70;_T57= i;_T58= (int)_T57;
# 208
if(_T58!=0)goto _TL38;_T56= 1;goto _TL39;_TL38: _T56= 0;_TL39: cn= Cyc_Absyn_Short_c(0U,_T56);goto _LL3;}case 2: _T59= _T6D.f1;_T5A= _T59.Char_c;_T5B= _T5A.val;_T6F= _T5B.f1;{char i=_T6F;_T5D= i;_T5E= (int)_T5D;
# 211
if(_T5E!=0)goto _TL3A;_T5C= '\001';goto _TL3B;_TL3A: _T5C= '\000';_TL3B: cn= Cyc_Absyn_Char_c(0U,_T5C);goto _LL3;}case 1:
# 214
 cn= Cyc_Absyn_Int_c(0U,1);goto _LL3;case 6: _T5F= _T6D.f1;_T60= _T5F.Long_c;_T61= _T60.val;_T6E= _T61.f1;{long long i=_T6E;
# 217
if(i!=0LL)goto _TL3C;_T62= 1;goto _TL3D;_TL3C: _T62= 0;_TL3D: cn= Cyc_Absyn_Int_c(0U,_T62);goto _LL3;}case 7: _T63= _T6D.f1;_T64= _T63.LongLong_c;_T65= _T64.val;_T6E= _T65.f1;{long long i=_T6E;
# 220
if(i!=0LL)goto _TL3E;_T66= 1;goto _TL3F;_TL3E: _T66= 0;_TL3F: _T67= (long long)_T66;cn= Cyc_Absyn_LongLong_c(0U,_T67);goto _LL3;}default: goto _LL24;};default: _LL24:{struct _tuple15 _T73;
# 223
_T73.f0= cn;_T73.f1= (_Bool)0;_T68= _T73;}return _T68;}_LL3:;}{struct _tuple15 _T6D;
# 226
_T6D.f0= cn;_T6D.f1= (_Bool)1;_T69= _T6D;}return _T69;}}
# 229
int Cyc_Evexp_div_int(int a,int b){int _T0;int _T1;int _T2;int _T3;unsigned _T4;unsigned _T5;_T1= b;_T2= - 1;if(_T1!=_T2)goto _TL40;_T3= a;_T4= (unsigned)_T3;_T5= 0U - _T4;_T0= (int)_T5;goto _TL41;_TL40: _T0= a / b;_TL41: return _T0;}
int Cyc_Evexp_mod_int(int a,int b){int _T0;int _T1;int _T2;_T1= b;_T2= - 1;if(_T1!=_T2)goto _TL42;_T0= 0;goto _TL43;_TL42: _T0= a % b;_TL43: return _T0;}
unsigned Cyc_Evexp_shift_count(unsigned n){unsigned _T0;_T0= n & 31U;return _T0;}struct _tuple19{enum Cyc_Absyn_Primop f0;_Bool f1;};
# 234
static struct _tuple15 Cyc_Evexp_eval_const_binprimop(struct Cyc_Session_Session*sess,enum Cyc_Absyn_Primop p,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){_Bool _T0;_Bool _T1;struct _tuple15 _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Int_c _T4;unsigned _T5;union Cyc_Absyn_Cnst _T6;struct _union_Cnst_Int_c _T7;struct _tuple5 _T8;union Cyc_Absyn_Cnst _T9;struct _union_Cnst_Int_c _TA;struct _tuple5 _TB;struct _tuple15 _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Int_c _TE;unsigned _TF;union Cyc_Absyn_Cnst _T10;struct _union_Cnst_Int_c _T11;struct _tuple5 _T12;union Cyc_Absyn_Cnst _T13;struct _union_Cnst_Int_c _T14;struct _tuple5 _T15;struct _tuple15 _T16;enum Cyc_Absyn_Primop _T17;int _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Session_Session*_T1A;struct Cyc_Warn_Context*_T1B;struct Cyc_Absyn_Exp*_T1C;unsigned _T1D;struct _fat_ptr _T1E;struct _tuple15 _T1F;int _T20;enum Cyc_Absyn_Sign _T21;int _T22;enum Cyc_Absyn_Sign _T23;int _T24;int _T25;int _T26;struct _tuple19 _T27;enum Cyc_Absyn_Primop _T28;int _T29;_Bool _T2A;int _T2B;_Bool _T2C;int _T2D;_Bool _T2E;int _T2F;_Bool _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;_Bool _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;_Bool _T36;struct _fat_ptr _T37;struct _fat_ptr _T38;_Bool _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;int _T3C;int _T3D;_Bool _T3E;int _T3F;_Bool _T40;int _T41;_Bool _T42;int _T43;_Bool _T44;int _T45;struct _fat_ptr _T46;struct _fat_ptr _T47;_Bool _T48;int _T49;_Bool _T4A;int _T4B;_Bool _T4C;int _T4D;_Bool _T4E;int _T4F;struct _fat_ptr _T50;struct _fat_ptr _T51;enum Cyc_Absyn_Sign _T52;int _T53;struct Cyc_Session_Session*_T54;struct Cyc_Warn_Context*_T55;struct Cyc_Absyn_Exp*_T56;unsigned _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;unsigned _T5A;unsigned _T5B;unsigned _T5C;enum Cyc_Absyn_Sign _T5D;int _T5E;struct Cyc_Session_Session*_T5F;struct Cyc_Warn_Context*_T60;struct Cyc_Absyn_Exp*_T61;unsigned _T62;struct _fat_ptr _T63;struct _fat_ptr _T64;enum Cyc_Absyn_Sign _T65;int _T66;unsigned _T67;unsigned _T68;unsigned _T69;struct Cyc_Warn_String_Warn_Warg_struct _T6A;struct Cyc_Session_Session*_T6B;struct Cyc_Warn_Context*_T6C;struct Cyc_Absyn_Exp*_T6D;unsigned _T6E;struct _fat_ptr _T6F;struct _tuple15 _T70;_Bool _T71;struct _tuple15 _T72;_Bool _T73;struct _tuple15 _T74;unsigned _T75;int _T76;_Bool _T77;struct _tuple15 _T78;int _T79;_Bool _T7A;struct Cyc_Warn_String_Warn_Warg_struct _T7B;struct _fat_ptr _T7C;
# 236
struct _tuple15 _T7D=Cyc_Evexp_eval_const_exp(sess,e1);_Bool _T7E;union Cyc_Absyn_Cnst _T7F;_T7F= _T7D.f0;_T7E= _T7D.f1;{union Cyc_Absyn_Cnst cn1=_T7F;_Bool known1=_T7E;
struct _tuple15 _T80=Cyc_Evexp_eval_const_exp(sess,e2);_Bool _T81;union Cyc_Absyn_Cnst _T82;_T82= _T80.f0;_T81= _T80.f1;{union Cyc_Absyn_Cnst cn2=_T82;_Bool known2=_T81;_T0= known1;
if(_T0)goto _TL47;else{goto _TL46;}_TL47: _T1= known2;if(_T1)goto _TL44;else{goto _TL46;}
_TL46:{struct _tuple15 _T83;_T83.f0= cn1;_T83.f1= (_Bool)0;_T2= _T83;}return _T2;_TL44:
# 241
 cn1= Cyc_Evexp_promote_const(cn1);
cn2= Cyc_Evexp_promote_const(cn2);{
# 244
enum Cyc_Absyn_Sign s1;enum Cyc_Absyn_Sign s2;
int i1;int i2;{int _T83;enum Cyc_Absyn_Sign _T84;_T3= cn1;_T4= _T3.Int_c;_T5= _T4.tag;if(_T5!=5)goto _TL48;_T6= cn1;_T7= _T6.Int_c;_T8= _T7.val;_T84= _T8.f0;_T9= cn1;_TA= _T9.Int_c;_TB= _TA.val;_T83= _TB.f1;{enum Cyc_Absyn_Sign x=_T84;int y=_T83;
# 249
s1= x;
i1= y;goto _LL6;}_TL48:{struct _tuple15 _T85;
# 253
_T85.f0= cn1;_T85.f1= (_Bool)0;_TC= _T85;}return _TC;_LL6:;}{int _T83;enum Cyc_Absyn_Sign _T84;_TD= cn2;_TE= _TD.Int_c;_TF= _TE.tag;if(_TF!=5)goto _TL4A;_T10= cn2;_T11= _T10.Int_c;_T12= _T11.val;_T84= _T12.f0;_T13= cn2;_T14= _T13.Int_c;_T15= _T14.val;_T83= _T15.f1;{enum Cyc_Absyn_Sign x=_T84;int y=_T83;
# 258
s2= x;
i2= y;goto _LLB;}_TL4A:{struct _tuple15 _T85;
# 262
_T85.f0= cn1;_T85.f1= (_Bool)0;_T16= _T85;}return _T16;_LLB:;}_T17= p;_T18= (int)_T17;switch(_T18){case Cyc_Absyn_UDiv: goto _LL14;case Cyc_Absyn_Div: _LL14: goto _LL16;case Cyc_Absyn_UMod: _LL16: goto _LL18;case Cyc_Absyn_Mod: _LL18:
# 270
 if(i2==0)goto _TL4D;goto _LL10;_TL4D:
# 272
 if(sess==0)goto _TL4F;{struct Cyc_Warn_String_Warn_Warg_struct _T83;_T83.tag= 0;
({__typeof__(_tag_fat("division by zero in constant expression",sizeof(char),40U))_T84=_tag_fat("division by zero in constant expression",sizeof(char),40U);_T83.f1= _T84;});_T19= _T83;}{struct Cyc_Warn_String_Warn_Warg_struct _T83=_T19;void*_T84[1];_T84[0]= & _T83;_T1A= sess;_T1B= _T1A->diag;_T1C= e2;_T1D= _T1C->loc;_T1E= _tag_fat(_T84,sizeof(void*),1);Cyc_Warn_error2(_T1B,_T1D,_T1E);}goto _TL50;_TL4F: _TL50:{struct _tuple15 _T83;
_T83.f0= cn1;_T83.f1= (_Bool)1;_T1F= _T83;}return _T1F;default: goto _LL10;}_LL10: _T21= s1;_T22= (int)_T21;
# 279
if(_T22!=1)goto _TL51;_T20= 1;goto _TL52;_TL51: _T23= s2;_T24= (int)_T23;_T20= _T24==1;_TL52: {_Bool has_u_arg=(_Bool)_T20;_T25= i1;{
# 281
unsigned u1=(unsigned)_T25;_T26= i2;{
unsigned u2=(unsigned)_T26;
int i3=0;
unsigned u3=0U;
_Bool b3=(_Bool)1;
# 287
_Bool use_i3=(_Bool)0;
_Bool use_u3=(_Bool)0;
_Bool use_b3=(_Bool)0;{struct _tuple19 _T83;
# 291
_T83.f0= p;_T83.f1= has_u_arg;_T27= _T83;}{struct _tuple19 _T83=_T27;_T28= _T83.f0;_T29= (int)_T28;switch(_T29){case Cyc_Absyn_Plus: _T2A= _T83.f1;_T2B= (int)_T2A;switch(_T2B){case 0:
# 293
 i3= i1 + i2;
use_i3= (_Bool)1;goto _LL1B;case 1:
# 317
 u3= u1 + u2;
use_u3= (_Bool)1;goto _LL1B;default: goto _LL66;};case Cyc_Absyn_Times: _T2C= _T83.f1;_T2D= (int)_T2C;switch(_T2D){case 0:
# 297
 i3= i1 * i2;
use_i3= (_Bool)1;goto _LL1B;case 1:
# 321
 u3= u1 * u2;
use_u3= (_Bool)1;goto _LL1B;default: goto _LL66;};case Cyc_Absyn_Minus: _T2E= _T83.f1;_T2F= (int)_T2E;switch(_T2F){case 0:
# 301
 i3= i1 - i2;
use_i3= (_Bool)1;goto _LL1B;case 1:
# 325
 u3= u1 - u2;
use_u3= (_Bool)1;goto _LL1B;default: goto _LL66;};case Cyc_Absyn_Div: _T30= _T83.f1;if(_T30!=0)goto _TL57;
# 305
i3= Cyc_Evexp_div_int(i1,i2);
use_i3= (_Bool)1;goto _LL1B;_TL57: _T31= 
# 313
_tag_fat("evexp: signed division on unsigned args!",sizeof(char),41U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T31,_T32);;case Cyc_Absyn_Mod: _T33= _T83.f1;if(_T33!=0)goto _TL59;
# 309
i3= Cyc_Evexp_mod_int(i1,i2);
use_i3= (_Bool)1;goto _LL1B;_TL59: _T34= 
# 315
_tag_fat("evexp: signed mod on unsigned args!",sizeof(char),36U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T34,_T35);;case Cyc_Absyn_UDiv: _T36= _T83.f1;if(_T36!=1)goto _TL5B;
# 329
u3= u1 / u2;
use_u3= (_Bool)1;goto _LL1B;_TL5B: _T37= 
# 337
_tag_fat("evexp: unsigned division on signed args!",sizeof(char),41U);_T38= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T37,_T38);;case Cyc_Absyn_UMod: _T39= _T83.f1;if(_T39!=1)goto _TL5D;
# 333
u3= u1 % u2;
use_u3= (_Bool)1;goto _LL1B;_TL5D: _T3A= 
# 339
_tag_fat("evexp: unsigned mod on signed args!",sizeof(char),36U);_T3B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3A,_T3B);;case Cyc_Absyn_Eq: _T3C= i1==i2;
# 341
b3= (_Bool)_T3C;
use_b3= (_Bool)1;goto _LL1B;case Cyc_Absyn_Neq: _T3D= i1!=i2;
# 345
b3= (_Bool)_T3D;
use_b3= (_Bool)1;goto _LL1B;case Cyc_Absyn_Gt: _T3E= _T83.f1;if(_T3E!=0)goto _TL5F;_T3F= i1 > i2;
# 349
b3= (_Bool)_T3F;
use_b3= (_Bool)1;goto _LL1B;_TL5F: goto _LL47;case Cyc_Absyn_Lt: _T40= _T83.f1;if(_T40!=0)goto _TL61;_T41= i1 < i2;
# 353
b3= (_Bool)_T41;
use_b3= (_Bool)1;goto _LL1B;_TL61: _LL47: goto _LL49;case Cyc_Absyn_Gte: _T42= _T83.f1;if(_T42!=0)goto _TL63;_T43= i1 >= i2;
# 357
b3= (_Bool)_T43;
use_b3= (_Bool)1;goto _LL1B;_TL63: _LL49: goto _LL4B;case Cyc_Absyn_Lte: _T44= _T83.f1;if(_T44!=0)goto _TL65;_T45= i1 <= i2;
# 361
b3= (_Bool)_T45;
use_b3= (_Bool)1;goto _LL1B;_TL65: _LL4B: _T46= 
# 368
_tag_fat("evexp: signed comparison on unsigned args!",sizeof(char),43U);_T47= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T46,_T47);;case Cyc_Absyn_UGt: _T48= _T83.f1;if(_T48!=1)goto _TL67;_T49= u1 > u2;
# 370
b3= (_Bool)_T49;
use_b3= (_Bool)1;goto _LL1B;_TL67: goto _LL57;case Cyc_Absyn_ULt: _T4A= _T83.f1;if(_T4A!=1)goto _TL69;_T4B= u1 < u2;
# 374
b3= (_Bool)_T4B;
use_b3= (_Bool)1;goto _LL1B;_TL69: _LL57: goto _LL59;case Cyc_Absyn_UGte: _T4C= _T83.f1;if(_T4C!=1)goto _TL6B;_T4D= u1 >= u2;
# 378
b3= (_Bool)_T4D;
use_b3= (_Bool)1;goto _LL1B;_TL6B: _LL59: goto _LL5B;case Cyc_Absyn_ULte: _T4E= _T83.f1;if(_T4E!=1)goto _TL6D;_T4F= u1 <= u2;
# 382
b3= (_Bool)_T4F;
use_b3= (_Bool)1;goto _LL1B;_TL6D: _LL5B: _T50= 
# 389
_tag_fat("evexp: unsigned comparison on signed args!",sizeof(char),43U);_T51= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T50,_T51);;case Cyc_Absyn_Bitand:
# 391
 u3= u1 & u2;
use_u3= (_Bool)1;goto _LL1B;case Cyc_Absyn_Bitor:
# 395
 u3= u1 | u2;
use_u3= (_Bool)1;goto _LL1B;case Cyc_Absyn_Bitxor:
# 399
 u3= u1 ^ u2;
use_u3= (_Bool)1;goto _LL1B;case Cyc_Absyn_Bitlshift:
# 403
 if(sess==0)goto _TL6F;_T52= s2;_T53= (int)_T52;if(_T53!=0)goto _TL6F;if(i2 >= 0)goto _TL6F;_T54= sess;_T55= _T54->diag;_T56= e2;_T57= _T56->loc;_T58= 
_tag_fat("left shift count is negative",sizeof(char),29U);_T59= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warning(_T55,12U,_T57,_T58,_T59);goto _TL70;_TL6F: _TL70: _T5A= u1;_T5B= 
# 408
Cyc_Evexp_shift_count(u2);_T5C= _T5A << _T5B;i3= (int)_T5C;
use_i3= (_Bool)1;goto _LL1B;case Cyc_Absyn_Bitlrshift:
# 412
 if(sess==0)goto _TL71;_T5D= s2;_T5E= (int)_T5D;if(_T5E!=0)goto _TL71;if(i2 >= 0)goto _TL71;_T5F= sess;_T60= _T5F->diag;_T61= e2;_T62= _T61->loc;_T63= 
_tag_fat("right shift count is negative",sizeof(char),30U);_T64= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warning(_T60,12U,_T62,_T63,_T64);goto _TL72;_TL71: _TL72: _T65= s1;if(_T65!=Cyc_Absyn_Signed)goto _TL73;_T66= i1;_T67= 
# 417
Cyc_Evexp_shift_count(u2);i3= _T66 >> _T67;
use_i3= (_Bool)1;goto _LL68;_TL73: _T68= u1;_T69= 
# 421
Cyc_Evexp_shift_count(u2);u3= _T68 >> _T69;
use_u3= (_Bool)1;goto _LL68;_LL68: goto _LL1B;default: _LL66:
# 427
 if(sess==0)goto _TL75;{struct Cyc_Warn_String_Warn_Warg_struct _T84;_T84.tag= 0;
({__typeof__(_tag_fat("bad constant expression",sizeof(char),24U))_T85=_tag_fat("bad constant expression",sizeof(char),24U);_T84.f1= _T85;});_T6A= _T84;}{struct Cyc_Warn_String_Warn_Warg_struct _T84=_T6A;void*_T85[1];_T85[0]= & _T84;_T6B= sess;_T6C= _T6B->diag;_T6D= e1;_T6E= _T6D->loc;_T6F= _tag_fat(_T85,sizeof(void*),1);Cyc_Warn_error2(_T6C,_T6E,_T6F);}goto _TL76;_TL75: _TL76:{struct _tuple15 _T84;
_T84.f0= cn1;_T84.f1= (_Bool)1;_T70= _T84;}return _T70;}_LL1B:;}_T71= use_i3;
# 432
if(!_T71)goto _TL77;{struct _tuple15 _T83;
({__typeof__(Cyc_Absyn_Int_c(0U,i3))_T84=Cyc_Absyn_Int_c(0U,i3);_T83.f0= _T84;});_T83.f1= (_Bool)1;_T72= _T83;}return _T72;_TL77: _T73= use_u3;
if(!_T73)goto _TL79;{struct _tuple15 _T83;_T75= u3;_T76= (int)_T75;
({__typeof__(Cyc_Absyn_Int_c(1U,_T76))_T84=Cyc_Absyn_Int_c(1U,_T76);_T83.f0= _T84;});_T83.f1= (_Bool)1;_T74= _T83;}return _T74;_TL79: _T77= use_b3;
if(!_T77)goto _TL7B;{struct _tuple15 _T83;_T7A= b3;
if(!_T7A)goto _TL7D;_T79= 1;goto _TL7E;_TL7D: _T79= 0;_TL7E:({__typeof__(Cyc_Absyn_Int_c(0U,_T79))_T84=Cyc_Absyn_Int_c(0U,_T79);_T83.f0= _T84;});_T83.f1= (_Bool)1;_T78= _T83;}return _T78;_TL7B:{struct Cyc_Warn_String_Warn_Warg_struct _T83;_T83.tag= 0;
# 439
({__typeof__(_tag_fat("Evexp::eval_const_binop",sizeof(char),24U))_T84=_tag_fat("Evexp::eval_const_binop",sizeof(char),24U);_T83.f1= _T84;});_T7B= _T83;}{struct Cyc_Warn_String_Warn_Warg_struct _T83=_T7B;void*_T84[1];_T84[0]= & _T83;_T7C= _tag_fat(_T84,sizeof(void*),1);Cyc_Warn_impos2(_T7C);}}}}}}}}struct _tuple20{void*f0;union Cyc_Absyn_Cnst f1;};
# 444
static struct _tuple15 Cyc_Evexp_eval_const_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple15 _T3;struct _tuple15 _T4;struct _tuple15 _T5;_Bool _T6;struct _tuple15 _T7;struct _tuple15 _T8;_Bool _T9;_Bool _TA;struct _tuple15 _TB;struct _tuple15 _TC;_Bool _TD;struct _tuple15 _TE;_Bool _TF;struct _tuple15 _T10;struct _tuple15 _T11;_Bool _T12;struct _tuple15 _T13;struct Cyc_Absyn_Exp*_T14;void*_T15;_Bool _T16;struct _tuple15 _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Session_Session*_T19;struct Cyc_Warn_Context*_T1A;struct Cyc_Absyn_Exp*_T1B;unsigned _T1C;struct _fat_ptr _T1D;struct _tuple15 _T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct Cyc_Session_Session*_T21;enum Cyc_Absyn_Primop _T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;struct Cyc_Session_Session*_T29;enum Cyc_Absyn_Primop _T2A;struct Cyc_List_List*_T2B;void*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;void*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Warn_String_Warn_Warg_struct _T32;struct Cyc_Session_Session*_T33;struct Cyc_Warn_Context*_T34;struct Cyc_Absyn_Exp*_T35;unsigned _T36;struct _fat_ptr _T37;struct _tuple15 _T38;int*_T39;int _T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;struct _tuple15 _T3D;struct _tuple15 _T3E;struct _tuple15 _T3F;_Bool _T40;struct _tuple20 _T41;struct _tuple15 _T42;void*_T43;int*_T44;int _T45;void*_T46;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T47;void*_T48;int*_T49;unsigned _T4A;union Cyc_Absyn_Cnst _T4B;struct _union_Cnst_Int_c _T4C;unsigned _T4D;void*_T4E;void*_T4F;union Cyc_Absyn_Cnst _T50;struct _union_Cnst_Char_c _T51;struct _tuple3 _T52;union Cyc_Absyn_Cnst _T53;struct _union_Cnst_Char_c _T54;struct _tuple3 _T55;char _T56;void*_T57;void*_T58;union Cyc_Absyn_Cnst _T59;struct _union_Cnst_Short_c _T5A;struct _tuple4 _T5B;union Cyc_Absyn_Cnst _T5C;struct _union_Cnst_Short_c _T5D;struct _tuple4 _T5E;short _T5F;void*_T60;void*_T61;union Cyc_Absyn_Cnst _T62;struct _union_Cnst_Int_c _T63;struct _tuple5 _T64;union Cyc_Absyn_Cnst _T65;struct _union_Cnst_Int_c _T66;struct _tuple5 _T67;long long _T68;enum Cyc_Absyn_Sign _T69;int _T6A;int _T6B;unsigned _T6C;int _T6D;enum Cyc_Absyn_Size_of _T6E;int _T6F;enum Cyc_Absyn_Sign _T70;int _T71;enum Cyc_Absyn_Sign _T72;int _T73;enum Cyc_Absyn_Sign _T74;int _T75;struct _tuple15 _T76;struct _tuple15 _T77;int _T78;enum Cyc_Absyn_Sign _T79;int _T7A;struct _tuple15 _T7B;struct _tuple15 _T7C;void*_T7D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7E;struct Cyc_List_List*_T7F;union Cyc_Absyn_Cnst _T80;struct _union_Cnst_Int_c _T81;unsigned _T82;void*_T83;struct Cyc_List_List*_T84;union Cyc_Absyn_Cnst _T85;struct _union_Cnst_Char_c _T86;struct _tuple3 _T87;union Cyc_Absyn_Cnst _T88;struct _union_Cnst_Char_c _T89;struct _tuple3 _T8A;char _T8B;void*_T8C;struct Cyc_List_List*_T8D;union Cyc_Absyn_Cnst _T8E;struct _union_Cnst_Short_c _T8F;struct _tuple4 _T90;union Cyc_Absyn_Cnst _T91;struct _union_Cnst_Short_c _T92;struct _tuple4 _T93;short _T94;void*_T95;struct Cyc_List_List*_T96;union Cyc_Absyn_Cnst _T97;struct _union_Cnst_Int_c _T98;struct _tuple5 _T99;union Cyc_Absyn_Cnst _T9A;struct _union_Cnst_Int_c _T9B;struct _tuple5 _T9C;struct _tuple15 _T9D;struct Cyc_Session_Session*_T9E;void*_T9F;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TA0;struct _tuple15 _TA1;union Cyc_Absyn_Cnst _TA2;void*_TA3;struct _tuple15 _TA4;struct Cyc_Session_Session*_TA5;struct Cyc_Absyn_Enumfield*_TA6;struct Cyc_Absyn_Exp*_TA7;struct Cyc_Absyn_Exp*_TA8;struct _tuple15 _TA9;struct _tuple15 _TAA;_Bool _TAB;struct _tuple15 _TAC;struct Cyc_Absyn_Exp*_TAD;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TAE;struct _tuple15 _TAF;
struct _tuple15 ans;_T0= e;{
# 447
void*_TB0=_T0->r;struct Cyc_Absyn_Enumfield*_TB1;enum Cyc_Absyn_Primop _TB2;struct Cyc_Absyn_Exp*_TB3;struct Cyc_Absyn_Exp*_TB4;void*_TB5;union Cyc_Absyn_Cnst _TB6;_T1= (int*)_TB0;_T2= *_T1;switch(_T2){case 1:{struct _tuple15 _TB7;
# 450
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB8=Cyc_Absyn_Int_c(0U,0);_TB7.f0= _TB8;});_TB7.f1= (_Bool)0;_T3= _TB7;}return _T3;case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TB0;_TB6= _TB7->f1;}{union Cyc_Absyn_Cnst c=_TB6;{struct _tuple15 _TB7;
# 452
_TB7.f0= c;_TB7.f1= (_Bool)1;_T4= _TB7;}return _T4;}case 2:{struct _tuple15 _TB7;
# 454
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB8=Cyc_Absyn_Int_c(0U,0);_TB7.f0= _TB8;});_TB7.f1= (_Bool)1;_T5= _TB7;}return _T5;case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_TB0;_TB5= _TB7->f1;_TB4= _TB7->f2;_TB3= _TB7->f3;}{struct Cyc_Absyn_Exp*e1=_TB5;struct Cyc_Absyn_Exp*e2=_TB4;struct Cyc_Absyn_Exp*e3=_TB3;
# 457
struct _tuple17 _TB7=Cyc_Evexp_eval_const_bool_exp(sess,e1);_Bool _TB8;_Bool _TB9;_TB9= _TB7.f0;_TB8= _TB7.f1;{_Bool bool1=_TB9;_Bool known1=_TB8;_T6= known1;
if(_T6)goto _TL80;else{goto _TL82;}
_TL82: Cyc_Evexp_eval_const_exp(sess,e2);
Cyc_Evexp_eval_const_exp(sess,e3);{struct _tuple15 _TBA;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TBB=Cyc_Absyn_Int_c(0U,0);_TBA.f0= _TBB;});_TBA.f1= (_Bool)0;_T7= _TBA;}return _T7;_TL80: _T9= bool1;
# 463
if(!_T9)goto _TL83;_T8= Cyc_Evexp_eval_const_exp(sess,e2);goto _TL84;_TL83: _T8= Cyc_Evexp_eval_const_exp(sess,e3);_TL84: ans= _T8;goto _LL0;}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_TB0;_TB5= _TB7->f1;_TB4= _TB7->f2;}{struct Cyc_Absyn_Exp*e1=_TB5;struct Cyc_Absyn_Exp*e2=_TB4;
# 467
struct _tuple17 _TB7=Cyc_Evexp_eval_const_bool_exp(sess,e1);_Bool _TB8;_Bool _TB9;_TB9= _TB7.f0;_TB8= _TB7.f1;{_Bool bool1=_TB9;_Bool known1=_TB8;_TA= known1;
if(_TA)goto _TL85;else{goto _TL87;}
_TL87: Cyc_Evexp_eval_const_exp(sess,e2);{struct _tuple15 _TBA;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TBB=Cyc_Absyn_Int_c(0U,0);_TBA.f0= _TBB;});_TBA.f1= (_Bool)0;_TB= _TBA;}return _TB;_TL85: _TD= bool1;
# 472
if(!_TD)goto _TL88;_TC= Cyc_Evexp_eval_const_exp(sess,e2);goto _TL89;_TL88:{struct _tuple15 _TBA;({__typeof__(Cyc_Absyn_Int_c(0U,0))_TBB=Cyc_Absyn_Int_c(0U,0);_TBA.f0= _TBB;});_TBA.f1= (_Bool)1;_TE= _TBA;}_TC= _TE;_TL89: ans= _TC;goto _LL0;}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_TB0;_TB5= _TB7->f1;_TB4= _TB7->f2;}{struct Cyc_Absyn_Exp*e1=_TB5;struct Cyc_Absyn_Exp*e2=_TB4;
# 476
struct _tuple17 _TB7=Cyc_Evexp_eval_const_bool_exp(sess,e1);_Bool _TB8;_Bool _TB9;_TB9= _TB7.f0;_TB8= _TB7.f1;{_Bool bool1=_TB9;_Bool known1=_TB8;_TF= known1;
if(_TF)goto _TL8A;else{goto _TL8C;}
_TL8C: Cyc_Evexp_eval_const_exp(sess,e2);{struct _tuple15 _TBA;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TBB=Cyc_Absyn_Int_c(0U,0);_TBA.f0= _TBB;});_TBA.f1= (_Bool)0;_T10= _TBA;}return _T10;_TL8A: _T12= bool1;
# 481
if(!_T12)goto _TL8D;{struct _tuple15 _TBA;({__typeof__(Cyc_Absyn_Int_c(0U,1))_TBB=Cyc_Absyn_Int_c(0U,1);_TBA.f0= _TBB;});_TBA.f1= (_Bool)1;_T13= _TBA;}_T11= _T13;goto _TL8E;_TL8D: _T11= Cyc_Evexp_eval_const_exp(sess,e2);_TL8E: ans= _T11;goto _LL0;}}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TB0;_TB2= _TB7->f1;_TB5= _TB7->f2;}{enum Cyc_Absyn_Primop p=_TB2;struct Cyc_List_List*es=_TB5;_T14= e;_T15= _T14->topt;_T16= 
# 487
Cyc_Evexp_wider_than_int(_T15);if(!_T16)goto _TL8F;_T17= 
Cyc_Evexp_eval_const_wide_primop(sess,p,es);return _T17;_TL8F:
 if(es!=0)goto _TL91;
if(sess==0)goto _TL93;{struct Cyc_Warn_String_Warn_Warg_struct _TB7;_TB7.tag= 0;
({__typeof__(_tag_fat("bad static expression (no args to primop)",sizeof(char),42U))_TB8=_tag_fat("bad static expression (no args to primop)",sizeof(char),42U);_TB7.f1= _TB8;});_T18= _TB7;}{struct Cyc_Warn_String_Warn_Warg_struct _TB7=_T18;void*_TB8[1];_TB8[0]= & _TB7;_T19= sess;_T1A= _T19->diag;_T1B= e;_T1C= _T1B->loc;_T1D= _tag_fat(_TB8,sizeof(void*),1);Cyc_Warn_error2(_T1A,_T1C,_T1D);}goto _TL94;_TL93: _TL94:{struct _tuple15 _TB7;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB8=Cyc_Absyn_Int_c(0U,0);_TB7.f0= _TB8;});_TB7.f1= (_Bool)1;_T1E= _TB7;}return _T1E;
_TL91: _T1F= es;_T20= _T1F->tl;if(_T20!=0)goto _TL95;_T21= sess;_T22= p;_T23= es;_T24= _T23->hd;_T25= (struct Cyc_Absyn_Exp*)_T24;
ans= Cyc_Evexp_eval_const_unprimop(_T21,_T22,_T25);goto _TL96;
_TL95: _T26= es;_T27= _T26->tl;_T28= _T27->tl;if(_T28!=0)goto _TL97;_T29= sess;_T2A= p;_T2B= es;_T2C= _T2B->hd;_T2D= (struct Cyc_Absyn_Exp*)_T2C;_T2E= es;_T2F= _T2E->tl;_T30= _T2F->hd;_T31= (struct Cyc_Absyn_Exp*)_T30;
ans= Cyc_Evexp_eval_const_binprimop(_T29,_T2A,_T2D,_T31);goto _TL98;
# 498
_TL97: if(sess==0)goto _TL99;{struct Cyc_Warn_String_Warn_Warg_struct _TB7;_TB7.tag= 0;
({__typeof__(_tag_fat("bad static expression (too many args to primop)",sizeof(char),48U))_TB8=_tag_fat("bad static expression (too many args to primop)",sizeof(char),48U);_TB7.f1= _TB8;});_T32= _TB7;}{struct Cyc_Warn_String_Warn_Warg_struct _TB7=_T32;void*_TB8[1];_TB8[0]= & _TB7;_T33= sess;_T34= _T33->diag;_T35= e;_T36= _T35->loc;_T37= _tag_fat(_TB8,sizeof(void*),1);Cyc_Warn_error2(_T34,_T36,_T37);}goto _TL9A;_TL99: _TL9A:{struct _tuple15 _TB7;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB8=Cyc_Absyn_Int_c(0U,0);_TB7.f0= _TB8;});_TB7.f1= (_Bool)1;_T38= _TB7;}return _T38;_TL98: _TL96: goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_TB0;_TB5= _TB7->f1;}{void*t=_TB5;{
# 506
void*_TB7=Cyc_Absyn_compress(t);struct Cyc_Absyn_Exp*_TB8;_T39= (int*)_TB7;_T3A= *_T39;if(_T3A!=9)goto _TL9B;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB9=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TB7;_TB8= _TB9->f1;}{struct Cyc_Absyn_Exp*e2=_TB8;_T3B= e;_T3C= e2;
# 508
_T3B->r= _T3C->r;_T3D= 
Cyc_Evexp_eval_const_exp(sess,e2);return _T3D;}_TL9B: goto _LL28;_LL28:;}goto _LL12;}case 17: _LL12: goto _LL14;case 18: _LL14: goto _LL16;case 19: _LL16:{struct _tuple15 _TB7;
# 517
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB8=Cyc_Absyn_Int_c(0U,0);_TB7.f0= _TB8;});_TB7.f1= (_Bool)0;_T3E= _TB7;}ans= _T3E;goto _LL0;case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TB0;_TB5= _TB7->f1;_TB4= _TB7->f2;}{void*t=_TB5;struct Cyc_Absyn_Exp*e2=_TB4;
# 522
ans= Cyc_Evexp_eval_const_exp(sess,e2);_T3F= ans;_T40= _T3F.f1;
if(!_T40)goto _TL9D;{struct _tuple20 _TB7;
({__typeof__(Cyc_Absyn_compress(t))_TB8=Cyc_Absyn_compress(t);_TB7.f0= _TB8;});_T42= ans;_TB7.f1= _T42.f0;_T41= _TB7;}{struct _tuple20 _TB7=_T41;void*_TB8;int _TB9;short _TBA;char _TBB;enum Cyc_Absyn_Sign _TBC;enum Cyc_Absyn_Size_of _TBD;enum Cyc_Absyn_Sign _TBE;_T43= _TB7.f0;_T44= (int*)_T43;_T45= *_T44;if(_T45!=0)goto _TL9F;_T46= _TB7.f0;_T47= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T46;_T48= _T47->f1;_T49= (int*)_T48;_T4A= *_T49;switch(_T4A){case 1: _T4B= _TB7.f1;_T4C= _T4B.Int_c;_T4D= _T4C.tag;switch(_T4D){case 2: _T4E= _TB7.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4E;_T4F= _TBF->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC0=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4F;_TBE= _TC0->f1;_TBD= _TC0->f2;}}_T50= _TB7.f1;_T51= _T50.Char_c;_T52= _T51.val;_TBC= _T52.f0;_T53= _TB7.f1;_T54= _T53.Char_c;_T55= _T54.val;_TBB= _T55.f1;{enum Cyc_Absyn_Sign sn=_TBE;enum Cyc_Absyn_Size_of sz=_TBD;enum Cyc_Absyn_Sign sn2=_TBC;char x=_TBB;_TBE= sn;_TBD= sz;_TBC= sn2;_T56= x;_TBA= (short)_T56;goto _LL31;}case 4: _T57= _TB7.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T57;_T58= _TBF->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC0=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T58;_TBE= _TC0->f1;_TBD= _TC0->f2;}}_T59= _TB7.f1;_T5A= _T59.Short_c;_T5B= _T5A.val;_TBC= _T5B.f0;_T5C= _TB7.f1;_T5D= _T5C.Short_c;_T5E= _T5D.val;_TBA= _T5E.f1;_LL31: {enum Cyc_Absyn_Sign sn=_TBE;enum Cyc_Absyn_Size_of sz=_TBD;enum Cyc_Absyn_Sign sn2=_TBC;short x=_TBA;_TBE= sn;_TBD= sz;_TBC= sn2;_T5F= x;_TB9= (int)_T5F;goto _LL33;}case 5: _T60= _TB7.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T60;_T61= _TBF->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC0=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T61;_TBE= _TC0->f1;_TBD= _TC0->f2;}}_T62= _TB7.f1;_T63= _T62.Int_c;_T64= _T63.val;_TBC= _T64.f0;_T65= _TB7.f1;_T66= _T65.Int_c;_T67= _T66.val;_TB9= _T67.f1;_LL33: {enum Cyc_Absyn_Sign sn=_TBE;enum Cyc_Absyn_Size_of sz=_TBD;enum Cyc_Absyn_Sign sn2=_TBC;int x=_TB9;_T69= sn2;_T6A= (int)_T69;
# 532
if(_T6A!=1)goto _TLA3;_T6B= x;_T6C= (unsigned)_T6B;_T68= (long long)_T6C;goto _TLA4;_TLA3: _T6D= x;_T68= (long long)_T6D;_TLA4: {long long v=_T68;_T6E= sz;_T6F= (int)_T6E;switch(_T6F){case Cyc_Absyn_Char_sz: goto _LL40;case Cyc_Absyn_Short_sz: _LL40: goto _LL42;case Cyc_Absyn_Int_sz: _LL42: _T70= sn;_T71= (int)_T70;_T72= sn2;_T73= (int)_T72;
# 537
if(_T71==_T73)goto _TLA6;
({__typeof__(Cyc_Absyn_Int_c(sn,x))_TBF=Cyc_Absyn_Int_c(sn,x);ans.f0= _TBF;});goto _TLA7;_TLA6: _TLA7: goto _LL3C;case Cyc_Absyn_Long_sz: _T74= sn;_T75= (int)_T74;
# 542
if(_T75!=1)goto _TLA8;if(v >= 0LL)goto _TLA8;{struct _tuple15 _TBF;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TC0=Cyc_Absyn_Int_c(0U,0);_TBF.f0= _TC0;});_TBF.f1= (_Bool)0;_T76= _TBF;}return _T76;_TLA8:
({__typeof__(Cyc_Absyn_Long_c(sn,v))_TBF=Cyc_Absyn_Long_c(sn,v);ans.f0= _TBF;});goto _LL3C;case Cyc_Absyn_LongLong_sz:
# 547
({__typeof__(Cyc_Absyn_LongLong_c(sn,v))_TBF=Cyc_Absyn_LongLong_c(sn,v);ans.f0= _TBF;});goto _LL3C;case Cyc_Absyn_Bool_sz:{struct _tuple15 _TBF;
# 551
if(x==0)goto _TLAA;_T78= 1;goto _TLAB;_TLAA: _T78= 0;_TLAB:({__typeof__(Cyc_Absyn_Int_c(1U,_T78))_TC0=Cyc_Absyn_Int_c(1U,_T78);_TBF.f0= _TC0;});_TBF.f1= (_Bool)1;_T77= _TBF;}return _T77;default: _T79= sn;_T7A= (int)_T79;
# 555
if(_T7A!=1)goto _TLAC;if(v >= 0LL)goto _TLAC;{struct _tuple15 _TBF;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TC0=Cyc_Absyn_Int_c(0U,0);_TBF.f0= _TC0;});_TBF.f1= (_Bool)0;_T7B= _TBF;}return _T7B;_TLAC:{struct _tuple15 _TBF;
({__typeof__(Cyc_Absyn_Int_c(sn,x))_TC0=Cyc_Absyn_Int_c(sn,x);_TBF.f0= _TC0;});_TBF.f1= (_Bool)1;_T7C= _TBF;}return _T7C;}_LL3C: goto _LL2D;}}default: goto _LL3A;};case 5: _T7D= _TB7.f0;_T7E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7D;_T7F= _T7E->f2;if(_T7F==0)goto _TLAE;_T80= _TB7.f1;_T81= _T80.Int_c;_T82= _T81.tag;switch(_T82){case 2: _T83= _TB7.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_T84= _TBF->f2;{struct Cyc_List_List _TC0=*_T84;_TB8= _TC0.hd;}}_T85= _TB7.f1;_T86= _T85.Char_c;_T87= _T86.val;_TBE= _T87.f0;_T88= _TB7.f1;_T89= _T88.Char_c;_T8A= _T89.val;_TBB= _T8A.f1;{void*it=_TB8;enum Cyc_Absyn_Sign sn2=_TBE;char x=_TBB;_TB8= it;_TBE= sn2;_T8B= x;_TBA= (short)_T8B;goto _LL37;}case 4: _T8C= _TB7.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8C;_T8D= _TBF->f2;{struct Cyc_List_List _TC0=*_T8D;_TB8= _TC0.hd;}}_T8E= _TB7.f1;_T8F= _T8E.Short_c;_T90= _T8F.val;_TBE= _T90.f0;_T91= _TB7.f1;_T92= _T91.Short_c;_T93= _T92.val;_TBA= _T93.f1;_LL37: {void*it=_TB8;enum Cyc_Absyn_Sign sn2=_TBE;short x=_TBA;_TB8= it;_TBE= sn2;_T94= x;_TB9= (int)_T94;goto _LL39;}case 5: _T95= _TB7.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T95;_T96= _TBF->f2;{struct Cyc_List_List _TC0=*_T96;_TB8= _TC0.hd;}}_T97= _TB7.f1;_T98= _T97.Int_c;_T99= _T98.val;_TBE= _T99.f0;_T9A= _TB7.f1;_T9B= _T9A.Int_c;_T9C= _T9B.val;_TB9= _T9C.f1;_LL39: {void*it=_TB8;enum Cyc_Absyn_Sign sn2=_TBE;int x=_TB9;
# 567
if(x >= 0)goto _TLB1;{struct _tuple15 _TBF;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TC0=Cyc_Absyn_Int_c(0U,0);_TBF.f0= _TC0;});_TBF.f1= (_Bool)0;_T9D= _TBF;}return _T9D;_TLB1:
# 571
 if(sess==0)goto _TLB3;_T9E= sess;_T9F= it;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TBF=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TBF->tag= 9;_TA1= ans;_TA2= _TA1.f0;
({__typeof__(Cyc_Absyn_const_exp(_TA2,0U))_TC0=Cyc_Absyn_const_exp(_TA2,0U);_TBF->f1= _TC0;});_TA0= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TBF;}_TA3= (void*)_TA0;Cyc_Unify_unify(_T9E,_T9F,_TA3);goto _TLB4;_TLB3: _TLB4:
({__typeof__(Cyc_Absyn_Int_c(1U,x))_TBF=Cyc_Absyn_Int_c(1U,x);ans.f0= _TBF;});goto _LL2D;}default: goto _LL3A;}goto _TLAF;_TLAE: goto _LL3A;_TLAF:;default: goto _LL3A;}goto _TLA0;_TL9F: _LL3A:{struct _tuple15 _TBF;
# 577
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TC0=Cyc_Absyn_Int_c(0U,0);_TBF.f0= _TC0;});_TBF.f1= (_Bool)0;_TA4= _TBF;}return _TA4;_TLA0: _LL2D:;}goto _TL9E;_TL9D: _TL9E: goto _LL0;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_TB0;_TB1= _TB7->f2;}{struct Cyc_Absyn_Enumfield*ef=_TB1;_TB1= ef;goto _LL1C;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_TB0;_TB1= _TB7->f2;}_LL1C: {struct Cyc_Absyn_Enumfield*ef=_TB1;_TA5= sess;_TA6= ef;_TA7= _TA6->tag;_TA8= 
# 584
_check_null(_TA7);ans= Cyc_Evexp_eval_const_exp(_TA5,_TA8);goto _LL0;}default:{struct _tuple15 _TB7;
# 588
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB8=Cyc_Absyn_Int_c(0U,0);_TB7.f0= _TB8;});_TB7.f1= (_Bool)0;_TA9= _TB7;}return _TA9;}_LL0:;}_TAA= ans;_TAB= _TAA.f1;
# 591
if(!_TAB)goto _TLB5;{
void*c;_TAC= ans;{
union Cyc_Absyn_Cnst c=_TAC.f0;_TAD= e;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TB0=_cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_TB0->tag= 0;
_TB0->f1= c;_TAE= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TB0;}_TAD->r= (void*)_TAE;}}goto _TLB6;_TLB5: _TLB6: _TAF= ans;
# 597
return _TAF;}
# 602
_Bool Cyc_Evexp_c_can_eval(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;_Bool _T3;int _T4;_Bool _T5;_Bool _T6;_Bool _T7;int _T8;_Bool _T9;_Bool _TA;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TB;enum Cyc_Absyn_Primop _TC;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Absyn_Exp*_T11;_Bool _T12;_Bool _T13;struct Cyc_Session_Session*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;_Bool _T18;_Bool _T19;struct Cyc_List_List*_T1A;_Bool _T1B;_Bool _T1C;_Bool _T1D;_Bool _T1E;_T0= e;{
void*_T1F=_T0->r;struct Cyc_List_List*_T20;enum Cyc_Absyn_Primop _T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Exp*_T24;_T1= (int*)_T1F;_T2= *_T1;switch(_T2){case 32: goto _LL4;case 31: _LL4: goto _LL6;case 17: _LL6: goto _LL8;case 18: _LL8: goto _LLA;case 19: _LLA: goto _LLC;case 0: _LLC: _T3= (_Bool)1;
# 610
return _T3;case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T1F;_T24= _T25->f1;_T23= _T25->f2;_T22= _T25->f3;}{struct Cyc_Absyn_Exp*e1=_T24;struct Cyc_Absyn_Exp*e2=_T23;struct Cyc_Absyn_Exp*e3=_T22;_T5= 
# 613
Cyc_Evexp_c_can_eval(sess,e1);if(!_T5)goto _TLB8;_T6= Cyc_Evexp_c_can_eval(sess,e2);if(!_T6)goto _TLB8;_T4= Cyc_Evexp_c_can_eval(sess,e3);goto _TLB9;_TLB8: _T4= 0;_TLB9: _T7= (_Bool)_T4;return _T7;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T1F;_T24= _T25->f1;_T23= _T25->f2;}{struct Cyc_Absyn_Exp*e1=_T24;struct Cyc_Absyn_Exp*e2=_T23;_T24= e1;_T23= e2;goto _LL12;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T1F;_T24= _T25->f1;_T23= _T25->f2;}_LL12: {struct Cyc_Absyn_Exp*e1=_T24;struct Cyc_Absyn_Exp*e2=_T23;_T9= 
# 618
Cyc_Evexp_c_can_eval(sess,e1);if(!_T9)goto _TLBA;_T8= Cyc_Evexp_c_can_eval(sess,e2);goto _TLBB;_TLBA: _T8= 0;_TLBB: _TA= (_Bool)_T8;return _TA;}case 3: _TB= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1F;_TC= _TB->f1;if(_TC!=Cyc_Absyn_Numelts)goto _TLBC;_TD= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1F;_TE= _TD->f2;if(_TE==0)goto _TLBE;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1F;_TF= _T25->f2;{struct Cyc_List_List _T26=*_TF;_T10= _T26.hd;_T24= (struct Cyc_Absyn_Exp*)_T10;}}{struct Cyc_Absyn_Exp*e1=_T24;_T11= e1;{
# 621
void*topt=_T11->topt;
if(topt==0)goto _TLC0;{
struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_type_bound(sess,topt);
if(eopt==0)goto _TLC2;_T12= 
Cyc_Evexp_c_can_eval(sess,eopt);return _T12;_TLC2:;}goto _TLC1;_TLC0: _TLC1: _T13= (_Bool)0;
# 627
return _T13;}}_TLBE: goto _LL15;_TLBC: _LL15:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1F;_T21= _T25->f1;_T20= _T25->f2;}{enum Cyc_Absyn_Primop p=_T21;struct Cyc_List_List*es=_T20;
# 630
_TLC7: if(es!=0)goto _TLC5;else{goto _TLC6;}
_TLC5: _T14= sess;_T15= es;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Exp*)_T16;_T18= Cyc_Evexp_c_can_eval(_T14,_T17);if(_T18)goto _TLC8;else{goto _TLCA;}
_TLCA: _T19= (_Bool)0;return _T19;_TLC8: _T1A= es;
# 630
es= _T1A->tl;goto _TLC7;_TLC6: _T1B= (_Bool)1;
# 633
return _T1B;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1F;_T24= _T25->f2;}{struct Cyc_Absyn_Exp*e=_T24;_T1C= 
# 636
Cyc_Evexp_c_can_eval(sess,e);return _T1C;}case 38: _T1D= (_Bool)0;
# 639
return _T1D;default: _T1E= (_Bool)0;
# 641
return _T1E;};}}
# 648
static _Bool Cyc_Evexp_same_type(struct Cyc_Session_Session*sess,void*t1,void*t2){_Bool _T0;int _T1;int _T2;_Bool _T3;
if(sess==0)goto _TLCB;_T0= 
Cyc_Unify_unify(sess,t1,t2);return _T0;_TLCB: _T1= 
Cyc_Tcutil_typecmp(t1,t2);_T2= _T1==0;_T3= (_Bool)_T2;return _T3;}
# 655
static struct Cyc_Absyn_Exp*Cyc_Evexp_strip_cast(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;_Bool _T3;struct Cyc_Absyn_Exp*_T4;int*_T5;int _T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;_T0= e;{
void*_TA=_T0->r;struct Cyc_Absyn_Exp*_TB;void*_TC;_T1= (int*)_TA;_T2= *_T1;if(_T2!=14)goto _TLCD;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TD=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TA;_TC= _TD->f1;_TB= _TD->f2;}{void*t=_TC;struct Cyc_Absyn_Exp*e2=_TB;_T3= 
# 658
Cyc_Evexp_same_type(sess,t,Cyc_Absyn_size_type);if(!_T3)goto _TLCF;_T4= e2;{
void*_TD=_T4->r;_T5= (int*)_TD;_T6= *_T5;if(_T6!=38)goto _TLD1;_T7= e2;
# 661
return _T7;_TLD1: goto _LL5;_LL5:;}goto _TLD0;_TLCF: _TLD0: _T8= e;
# 665
return _T8;}_TLCD: _T9= e;
# 667
return _T9;;}}
# 671
static unsigned long long Cyc_Evexp_integral_const_to_long_long(union Cyc_Absyn_Cnst c){union Cyc_Absyn_Cnst _T0;struct _union_Cnst_LongLong_c _T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Char_c _T4;struct _tuple3 _T5;char _T6;unsigned long long _T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Short_c _T9;struct _tuple4 _TA;short _TB;unsigned long long _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Int_c _TE;struct _tuple5 _TF;int _T10;unsigned long long _T11;union Cyc_Absyn_Cnst _T12;struct _union_Cnst_Long_c _T13;struct _tuple6 _T14;long long _T15;unsigned long long _T16;union Cyc_Absyn_Cnst _T17;struct _union_Cnst_LongLong_c _T18;struct _tuple6 _T19;long long _T1A;unsigned long long _T1B;struct Cyc_Warn_String_Warn_Warg_struct _T1C;struct _fat_ptr _T1D;long long _T1E;int _T1F;short _T20;char _T21;_T0= c;_T1= _T0.LongLong_c;_T2= _T1.tag;switch(_T2){case 2: _T3= c;_T4= _T3.Char_c;_T5= _T4.val;_T21= _T5.f1;{char c=_T21;_T6= c;_T7= (unsigned long long)_T6;
# 674
return _T7;}case 4: _T8= c;_T9= _T8.Short_c;_TA= _T9.val;_T20= _TA.f1;{short s=_T20;_TB= s;_TC= (unsigned long long)_TB;
# 676
return _TC;}case 5: _TD= c;_TE= _TD.Int_c;_TF= _TE.val;_T1F= _TF.f1;{int i=_T1F;_T10= i;_T11= (unsigned long long)_T10;
# 678
return _T11;}case 6: _T12= c;_T13= _T12.Long_c;_T14= _T13.val;_T1E= _T14.f1;{long long x=_T1E;_T15= x;_T16= (unsigned long long)_T15;
# 680
return _T16;}case 7: _T17= c;_T18= _T17.LongLong_c;_T19= _T18.val;_T1E= _T19.f1;{long long x=_T1E;_T1A= x;_T1B= (unsigned long long)_T1A;
# 682
return _T1B;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;
# 684
({__typeof__(_tag_fat("Evexp::integral_const_to_long_long",sizeof(char),35U))_T23=_tag_fat("Evexp::integral_const_to_long_long",sizeof(char),35U);_T22.f1= _T23;});_T1C= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_T1C;void*_T23[1];_T23[0]= & _T22;_T1D= _tag_fat(_T23,sizeof(void*),1);Cyc_Warn_impos2(_T1D);}};}struct _tuple21{union Cyc_Absyn_Cnst f0;union Cyc_Absyn_Cnst f1;};
# 688
static int Cyc_Evexp_cmp_cnst(union Cyc_Absyn_Cnst c1,union Cyc_Absyn_Cnst c2){struct _tuple21 _T0;union Cyc_Absyn_Cnst _T1;struct _union_Cnst_Null_c _T2;unsigned _T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Null_c _T5;unsigned _T6;int _T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Null_c _T9;unsigned _TA;union Cyc_Absyn_Cnst _TB;struct _union_Cnst_Wchar_c _TC;unsigned _TD;union Cyc_Absyn_Cnst _TE;struct _union_Cnst_Wchar_c _TF;unsigned _T10;union Cyc_Absyn_Cnst _T11;struct _union_Cnst_Wchar_c _T12;union Cyc_Absyn_Cnst _T13;struct _union_Cnst_Wchar_c _T14;int _T15;int _T16;union Cyc_Absyn_Cnst _T17;struct _union_Cnst_Wchar_c _T18;unsigned _T19;union Cyc_Absyn_Cnst _T1A;struct _union_Cnst_String_c _T1B;unsigned _T1C;union Cyc_Absyn_Cnst _T1D;struct _union_Cnst_String_c _T1E;unsigned _T1F;union Cyc_Absyn_Cnst _T20;struct _union_Cnst_String_c _T21;union Cyc_Absyn_Cnst _T22;struct _union_Cnst_String_c _T23;int _T24;int _T25;union Cyc_Absyn_Cnst _T26;struct _union_Cnst_String_c _T27;unsigned _T28;union Cyc_Absyn_Cnst _T29;struct _union_Cnst_Wstring_c _T2A;unsigned _T2B;union Cyc_Absyn_Cnst _T2C;struct _union_Cnst_Wstring_c _T2D;unsigned _T2E;union Cyc_Absyn_Cnst _T2F;struct _union_Cnst_Wstring_c _T30;union Cyc_Absyn_Cnst _T31;struct _union_Cnst_Wstring_c _T32;int _T33;union Cyc_Absyn_Cnst _T34;struct _union_Cnst_Wstring_c _T35;int _T36;union Cyc_Absyn_Cnst _T37;struct _union_Cnst_Wstring_c _T38;unsigned _T39;union Cyc_Absyn_Cnst _T3A;struct _union_Cnst_Wstring_c _T3B;union Cyc_Absyn_Cnst _T3C;struct _union_Cnst_Float_c _T3D;unsigned _T3E;union Cyc_Absyn_Cnst _T3F;struct _union_Cnst_Float_c _T40;unsigned _T41;union Cyc_Absyn_Cnst _T42;struct _union_Cnst_Float_c _T43;struct _tuple7 _T44;union Cyc_Absyn_Cnst _T45;struct _union_Cnst_Float_c _T46;struct _tuple7 _T47;union Cyc_Absyn_Cnst _T48;struct _union_Cnst_Float_c _T49;struct _tuple7 _T4A;union Cyc_Absyn_Cnst _T4B;struct _union_Cnst_Float_c _T4C;struct _tuple7 _T4D;int _T4E;int _T4F;int _T50;union Cyc_Absyn_Cnst _T51;struct _union_Cnst_Float_c _T52;unsigned _T53;unsigned long long _T54;int _T55;int _T56;{struct _tuple21 _T57;
_T57.f0= c1;_T57.f1= c2;_T0= _T57;}{struct _tuple21 _T57=_T0;int _T58;int _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;_T1= _T57.f0;_T2= _T1.Null_c;_T3= _T2.tag;if(_T3!=1)goto _TLD4;_T4= _T57.f1;_T5= _T4.Null_c;_T6= _T5.tag;if(_T6!=1)goto _TLD6;
# 691
return 0;_TLD6: _T7= - 1;
# 693
return _T7;_TLD4: _T8= _T57.f1;_T9= _T8.Null_c;_TA= _T9.tag;if(_TA!=1)goto _TLD8;
# 695
return 1;_TLD8: _TB= _T57.f0;_TC= _TB.Wchar_c;_TD= _TC.tag;if(_TD!=3)goto _TLDA;_TE= _T57.f1;_TF= _TE.Wchar_c;_T10= _TF.tag;if(_T10!=3)goto _TLDC;_T11= _T57.f0;_T12= _T11.Wchar_c;_T5B= _T12.val;_T13= _T57.f1;_T14= _T13.Wchar_c;_T5A= _T14.val;{struct _fat_ptr s1=_T5B;struct _fat_ptr s2=_T5A;_T15= 
# 697
Cyc_strcmp(s1,s2);return _T15;}_TLDC: _T16= - 1;
# 699
return _T16;_TLDA: _T17= _T57.f1;_T18= _T17.Wchar_c;_T19= _T18.tag;if(_T19!=3)goto _TLDE;
# 701
return 1;_TLDE: _T1A= _T57.f0;_T1B= _T1A.String_c;_T1C= _T1B.tag;if(_T1C!=10)goto _TLE0;_T1D= _T57.f1;_T1E= _T1D.String_c;_T1F= _T1E.tag;if(_T1F!=10)goto _TLE2;_T20= _T57.f0;_T21= _T20.String_c;_T5B= _T21.val;_T22= _T57.f1;_T23= _T22.String_c;_T5A= _T23.val;{struct _fat_ptr s1=_T5B;struct _fat_ptr s2=_T5A;_T24= 
# 703
Cyc_strcmp(s1,s2);return _T24;}_TLE2: _T25= - 1;
# 705
return _T25;_TLE0: _T26= _T57.f1;_T27= _T26.String_c;_T28= _T27.tag;if(_T28!=10)goto _TLE4;
# 707
return 1;_TLE4: _T29= _T57.f0;_T2A= _T29.Wstring_c;_T2B= _T2A.tag;if(_T2B!=11)goto _TLE6;_T2C= _T57.f1;_T2D= _T2C.Wstring_c;_T2E= _T2D.tag;if(_T2E!=11)goto _TLE8;_T2F= _T57.f0;_T30= _T2F.Wstring_c;_T5B= _T30.val;_T31= _T57.f1;_T32= _T31.Wstring_c;_T5A= _T32.val;{struct _fat_ptr s1=_T5B;struct _fat_ptr s2=_T5A;_T33= 
# 709
Cyc_strcmp(s1,s2);return _T33;}_TLE8: _T34= _T57.f0;_T35= _T34.Wstring_c;_T5B= _T35.val;{struct _fat_ptr s1=_T5B;_T36= - 1;
# 711
return _T36;}_TLE6: _T37= _T57.f1;_T38= _T37.Wstring_c;_T39= _T38.tag;if(_T39!=11)goto _TLEA;_T3A= _T57.f1;_T3B= _T3A.Wstring_c;_T5B= _T3B.val;{struct _fat_ptr s1=_T5B;
# 713
return 1;}_TLEA: _T3C= _T57.f0;_T3D= _T3C.Float_c;_T3E= _T3D.tag;if(_T3E!=9)goto _TLEC;_T3F= _T57.f1;_T40= _T3F.Float_c;_T41= _T40.tag;if(_T41!=9)goto _TLEE;_T42= _T57.f0;_T43= _T42.Float_c;_T44= _T43.val;_T5B= _T44.f0;_T45= _T57.f0;_T46= _T45.Float_c;_T47= _T46.val;_T59= _T47.f1;_T48= _T57.f1;_T49= _T48.Float_c;_T4A= _T49.val;_T5A= _T4A.f0;_T4B= _T57.f1;_T4C= _T4B.Float_c;_T4D= _T4C.val;_T58= _T4D.f1;{struct _fat_ptr s1=_T5B;int i1=_T59;struct _fat_ptr s2=_T5A;int i2=_T58;
# 716
if(i1==i2)goto _TLF0;_T4E= i1 - i2;
return _T4E;_TLF0: _T4F= 
Cyc_strcmp(s1,s2);return _T4F;}_TLEE: _T50= - 1;
# 720
return _T50;_TLEC: _T51= _T57.f1;_T52= _T51.Float_c;_T53= _T52.tag;if(_T53!=9)goto _TLF2;
# 722
return 1;_TLF2:{
# 725
unsigned long long i1=Cyc_Evexp_integral_const_to_long_long(c1);
unsigned long long i2=Cyc_Evexp_integral_const_to_long_long(c2);_T54= i1 - i2;{
long long diff=(long long)_T54;
if(diff!=0LL)goto _TLF4;_T55= 0;goto _TLF5;_TLF4: if(diff >= 0LL)goto _TLF6;_T56= - 1;goto _TLF7;_TLF6: _T56= 1;_TLF7: _T55= _T56;_TLF5: return _T55;}};}}
# 738
static int Cyc_Evexp_cmp_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 741
static int Cyc_Evexp_list_cmp_c(const struct _CycFn*cmp,void*env,struct Cyc_List_List*l1,struct Cyc_List_List*l2){int _T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*,void*,void*);void*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;void*_T8;intptr_t _T9;int _TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;int _TD;
_TLFB: if(l1!=0)goto _TLFC;else{goto _TLFA;}_TLFC: if(l2!=0)goto _TLF9;else{goto _TLFA;}
_TLF9:{const struct _CycFn*_TE=cmp;_T1= _TE->call;_T2= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T1;_T3= env;_T4= l1;_T5= _T4->hd;_T6= l2;_T7= _T6->hd;_T8= _T2(_TE,_T3,_T5,_T7);_T9= (intptr_t)_T8;_T0= (int)_T9;}{int c=_T0;
if(c==0)goto _TLFD;_TA= c;
return _TA;_TLFD:;}_TB= l1;
# 742
l1= _TB->tl;_TC= l2;l2= _TC->tl;goto _TLFB;_TLFA:
# 747
 if(l1==0)goto _TLFF;
return 1;_TLFF:
 if(l2==0)goto _TL101;_TD= - 1;
return _TD;_TL101:
 return 0;}
# 754
static int Cyc_Evexp_designator_cmp(struct Cyc_Session_Session*sess,void*d1,void*d2){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;int _T9;void*_TA;int _TB;void*_TC;int*_TD;int _TE;void*_TF;void*_T10;void*_T11;struct _fat_ptr*_T12;struct _fat_ptr _T13;struct _fat_ptr*_T14;struct _fat_ptr _T15;int _T16;{struct _tuple13 _T17;
_T17.f0= d1;_T17.f1= d2;_T0= _T17;}{struct _tuple13 _T17=_T0;struct _fat_ptr*_T18;struct _fat_ptr*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Exp*_T1B;_T1= _T17.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL103;_T4= _T17.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL105;_T7= _T17.f0;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T7;_T1B= _T1C->f1;}_T8= _T17.f1;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T8;_T1A= _T1C->f1;}{struct Cyc_Absyn_Exp*e1=_T1B;struct Cyc_Absyn_Exp*e2=_T1A;_T9= 
# 757
Cyc_Evexp_cmp_exp(sess,e1,e2);return _T9;}_TL105: _TA= _T17.f0;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_TA;_T1B= _T1C->f1;}{struct Cyc_Absyn_Exp*e1=_T1B;_TB= - 1;
# 759
return _TB;}_TL103: _TC= _T17.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=0)goto _TL107;_TF= _T17.f1;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_TF;_T1B= _T1C->f1;}{struct Cyc_Absyn_Exp*e1=_T1B;
# 761
return 1;}_TL107: _T10= _T17.f0;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T10;_T19= _T1C->f1;}_T11= _T17.f1;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T11;_T18= _T1C->f1;}{struct _fat_ptr*v1=_T19;struct _fat_ptr*v2=_T18;_T12= v1;_T13= *_T12;_T14= v2;_T15= *_T14;_T16= 
# 763
Cyc_strcmp(_T13,_T15);return _T16;};}}struct _tuple22{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};static int Cyc_Evexp_designator_cmp(struct Cyc_Session_Session*,void*,void*);static void*Cyc_Evexp_designator_cmp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Evexp_designator_cmp((struct Cyc_Session_Session*)a0,a1,a2));}static const struct _CycFn Cyc_Evexp_designator_cmp__fn={(void(*)(void))Cyc_Evexp_designator_cmp__entry,(void(*)(void))Cyc_Evexp_designator_cmp};
# 767
static int Cyc_Evexp_designator_exp_cmp(struct Cyc_Session_Session*sess,struct _tuple22*d1,struct _tuple22*d2){struct _tuple22*_T0;struct _tuple22*_T1;int _T2;const struct _CycFn*_T3;struct Cyc_Session_Session*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;int _T8;_T0= d1;{
# 769
struct _tuple22 _T9=*_T0;struct Cyc_Absyn_Exp*_TA;struct Cyc_List_List*_TB;_TB= _T9.f0;_TA= _T9.f1;{struct Cyc_List_List*des1=_TB;struct Cyc_Absyn_Exp*e1=_TA;_T1= d2;{
struct _tuple22 _TC=*_T1;struct Cyc_Absyn_Exp*_TD;struct Cyc_List_List*_TE;_TE= _TC.f0;_TD= _TC.f1;{struct Cyc_List_List*des2=_TE;struct Cyc_Absyn_Exp*e2=_TD;
int c1=Cyc_Evexp_cmp_exp(sess,e1,e2);
if(c1==0)goto _TL109;_T2= c1;
return _T2;_TL109: _T3= & Cyc_Evexp_designator_cmp__fn;_T4= sess;_T5= (void*)_T4;_T6= des1;_T7= des2;_T8= 
Cyc_Evexp_list_cmp_c(_T3,_T5,_T6,_T7);return _T8;}}}}}
# 777
static struct Cyc_Absyn_Vardecl*Cyc_Evexp_binding2vardecl(void*b){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Fndecl*_T4;struct Cyc_Absyn_Vardecl*_T5;void*_T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Absyn_Vardecl*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;struct Cyc_Absyn_Vardecl*_TE;struct Cyc_Absyn_Fndecl*_TF;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0:
# 780
 return 0;case 2: _T3= b;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T3;_TF= _T10->f1;}{struct Cyc_Absyn_Fndecl*fd=_TF;_T4= fd;_T5= _T4->fn_vardecl;
# 782
return _T5;}case 1: _T6= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T6;_TE= _T10->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE;_T7= vd;
# 784
return _T7;}case 3: _T8= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T8;_TE= _T10->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE;_T9= vd;
# 786
return _T9;}case 4: _TA= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TA;_TE= _T10->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE;_TB= vd;
# 788
return _TB;}default: _TC= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_TC;_TE= _T10->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE;_TD= vd;
# 790
return _TD;}};}
# 797
static int Cyc_Evexp_param_index(struct Cyc_List_List*vds,struct Cyc_Absyn_Vardecl*vd){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;struct _tuple0*_T6;struct Cyc_Absyn_Vardecl*_T7;struct _tuple0*_T8;int _T9;int _TA;struct Cyc_List_List*_TB;int _TC;{
int i=0;_TL10F: if(vds!=0)goto _TL10D;else{goto _TL10E;}
_TL10D: _T0= vds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Vardecl*)_T1;if(_T2==0)goto _TL110;_T3= vds;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Vardecl*)_T4;_T6= _T5->name;_T7= vd;_T8= _T7->name;_T9= Cyc_Absyn_qvar_cmp(_T6,_T8);if(_T9!=0)goto _TL110;_TA= i;
return _TA;_TL110: _TB= vds;
# 798
vds= _TB->tl;i= i + 1;goto _TL10F;_TL10E:;}_TC= - 1;
# 801
return _TC;}struct _tuple23{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 806
static _Bool Cyc_Evexp_same_param(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Vardecl*vd1,struct Cyc_Absyn_Vardecl*vd2){_Bool _T0;struct Cyc_Session_Session*_T1;struct Cyc_List_List*_T2;void*_T3;int _T4;int _T5;_Bool _T6;int _T7;int _T8;_Bool _T9;struct Cyc_List_List*_TA;_Bool _TB;
if(sess!=0)goto _TL112;_T0= (_Bool)0;
return _T0;_TL112: _T1= sess;{
struct Cyc_List_List*ps=_T1->unify_params;_TL117: if(ps!=0)goto _TL115;else{goto _TL116;}
_TL115: _T2= ps;_T3= _T2->hd;{struct _tuple23*_TC=(struct _tuple23*)_T3;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;{struct _tuple23 _TF=*_TC;_TE= _TF.f0;_TD= _TF.f1;}{struct Cyc_List_List*vds1=_TE;struct Cyc_List_List*vds2=_TD;
int i=Cyc_Evexp_param_index(vds1,vd1);
if(i < 0)goto _TL118;_T4= i;_T5= Cyc_Evexp_param_index(vds2,vd2);if(_T4!=_T5)goto _TL118;_T6= (_Bool)1;
return _T6;_TL118:
 i= Cyc_Evexp_param_index(vds2,vd1);
if(i < 0)goto _TL11A;_T7= i;_T8= Cyc_Evexp_param_index(vds1,vd2);if(_T7!=_T8)goto _TL11A;_T9= (_Bool)1;
return _T9;_TL11A:;}}_TA= ps;
# 809
ps= _TA->tl;goto _TL117;_TL116:;}_TB= (_Bool)0;
# 818
return _TB;}struct _tuple24{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Vardecl*f1;};
# 821
static int Cyc_Evexp_cmp_binding(struct Cyc_Session_Session*sess,void*b1,void*b2){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;_Bool _T9;struct _tuple24 _TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Absyn_Vardecl*_TC;struct _tuple0*_TD;struct _tuple0*_TE;int _TF;int _T10;struct Cyc_Absyn_Vardecl*_T11;struct Cyc_Absyn_Vardecl*_T12;void*_T13;struct Cyc_Absyn_Vardecl*_T14;void*_T15;int _T16;{struct _tuple13 _T17;
_T17.f0= b1;_T17.f1= b2;_T0= _T17;}{struct _tuple13 _T17=_T0;struct Cyc_Absyn_Vardecl*_T18;struct Cyc_Absyn_Vardecl*_T19;_T1= _T17.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=3)goto _TL11C;_T4= _T17.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TL11E;_T7= _T17.f0;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T1A=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T7;_T19= _T1A->f1;}_T8= _T17.f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T1A=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T8;_T18= _T1A->f1;}{struct Cyc_Absyn_Vardecl*vd1=_T19;struct Cyc_Absyn_Vardecl*vd2=_T18;
# 824
if(vd1==vd2)goto _TL120;_T9= Cyc_Evexp_same_param(sess,vd1,vd2);if(!_T9)goto _TL120;
return 0;_TL120: goto _LL0;}_TL11E: goto _LL3;_TL11C: _LL3: goto _LL0;_LL0:;}{
# 830
struct Cyc_Absyn_Vardecl*vdopt1=Cyc_Evexp_binding2vardecl(b1);
struct Cyc_Absyn_Vardecl*vdopt2=Cyc_Evexp_binding2vardecl(b2);{struct _tuple24 _T17;
# 833
_T17.f0= vdopt1;_T17.f1= vdopt2;_TA= _T17;}{struct _tuple24 _T17=_TA;_TB= _T17.f0;if(_TB!=0)goto _TL122;_TC= _T17.f1;if(_TC!=0)goto _TL124;_TD= 
# 835
Cyc_Absyn_binding2qvar(b1);_TE= Cyc_Absyn_binding2qvar(b2);_TF= Cyc_Absyn_qvar_cmp(_TD,_TE);return _TF;_TL124: _T10= - 1;
# 837
return _T10;_TL122: _T11= _T17.f1;if(_T11!=0)goto _TL126;
# 839
return 1;_TL126: _T12= vdopt1;_T13= (void*)_T12;_T14= vdopt2;_T15= (void*)_T14;_T16= 
# 841
Cyc_Core_nptrcmp(_T13,_T15);return _T16;;}}}
# 847
inline static unsigned Cyc_Evexp_exp_case_number(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;const unsigned*_T2;unsigned _T3;_T0= e;_T1= _T0->r;_T2= (const unsigned*)_T1;_T3= *_T2;return _T3;}
# 849
static int Cyc_Evexp_unify_and_cmp(struct Cyc_Session_Session*sess,void*t1,void*t2){_Bool _T0;int _T1;_T0= 
Cyc_Evexp_same_type(sess,t1,t2);if(!_T0)goto _TL128;
return 0;_TL128: _T1= 
Cyc_Tcutil_typecmp(t1,t2);return _T1;}
# 857
static void*Cyc_Evexp_sizeof_type(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct _fat_ptr _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;_T0= e;_T1= _T0->topt;
if(_T1!=0)goto _TL12A;{struct Cyc_Warn_String_Warn_Warg_struct _T6;_T6.tag= 0;
({__typeof__(_tag_fat("Evexp::exp_cmp: sizeof of an expression without a type",sizeof(char),55U))_T7=_tag_fat("Evexp::exp_cmp: sizeof of an expression without a type",sizeof(char),55U);_T6.f1= _T7;});_T2= _T6;}{struct Cyc_Warn_String_Warn_Warg_struct _T6=_T2;void*_T7[1];_T7[0]= & _T6;_T3= _tag_fat(_T7,sizeof(void*),1);Cyc_Warn_impos2(_T3);}goto _TL12B;_TL12A: _TL12B: _T4= e;_T5= _T4->topt;
return _T5;}static int Cyc_Evexp_unify_and_cmp(struct Cyc_Session_Session*,void*,void*);static void*Cyc_Evexp_unify_and_cmp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Evexp_unify_and_cmp((struct Cyc_Session_Session*)a0,a1,a2));}static const struct _CycFn Cyc_Evexp_unify_and_cmp__fn={(void(*)(void))Cyc_Evexp_unify_and_cmp__entry,(void(*)(void))Cyc_Evexp_unify_and_cmp};struct _tuple22;static int Cyc_Evexp_designator_exp_cmp(struct Cyc_Session_Session*,struct _tuple22*,struct _tuple22*);static void*Cyc_Evexp_designator_exp_cmp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Evexp_designator_exp_cmp((struct Cyc_Session_Session*)a0,(struct _tuple22*)a1,(struct _tuple22*)a2));}static const struct _CycFn Cyc_Evexp_designator_exp_cmp__fn={(void(*)(void))Cyc_Evexp_designator_exp_cmp__entry,(void(*)(void))Cyc_Evexp_designator_exp_cmp};static int Cyc_Evexp_cmp_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);static void*Cyc_Evexp_cmp_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Evexp_cmp_exp((struct Cyc_Session_Session*)a0,(struct Cyc_Absyn_Exp*)a1,(struct Cyc_Absyn_Exp*)a2));}static const struct _CycFn Cyc_Evexp_cmp_exp__fn={(void(*)(void))Cyc_Evexp_cmp_exp__entry,(void(*)(void))Cyc_Evexp_cmp_exp};
# 865
static int Cyc_Evexp_cmp_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){_Bool _T0;_Bool _T1;int _T2;unsigned _T3;int _T4;struct _tuple13 _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;int*_T9;unsigned _TA;void*_TB;int*_TC;int _TD;void*_TE;void*_TF;int _T10;void*_T11;int*_T12;int _T13;void*_T14;void*_T15;int _T16;void*_T17;int*_T18;int _T19;void*_T1A;void*_T1B;int _T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;void*_T21;int _T22;int _T23;int _T24;void*_T25;int*_T26;int _T27;void*_T28;void*_T29;struct Cyc_Absyn_Vardecl*_T2A;void*_T2B;struct Cyc_Absyn_Vardecl*_T2C;void*_T2D;int _T2E;void*_T2F;int*_T30;int _T31;void*_T32;void*_T33;void*_T34;int*_T35;int _T36;void*_T37;void*_T38;void*_T39;int*_T3A;int _T3B;void*_T3C;void*_T3D;void*_T3E;int*_T3F;int _T40;void*_T41;void*_T42;int _T43;int _T44;void*_T45;int*_T46;int _T47;void*_T48;void*_T49;enum Cyc_Absyn_Primop _T4A;int _T4B;enum Cyc_Absyn_Primop _T4C;int _T4D;int _T4E;struct Cyc_Session_Session*_T4F;struct Cyc_List_List*_T50;void*_T51;struct Cyc_Absyn_Exp*_T52;struct Cyc_List_List*_T53;void*_T54;struct Cyc_Absyn_Exp*_T55;int _T56;struct Cyc_List_List*_T57;struct Cyc_List_List*_T58;void*_T59;int*_T5A;unsigned _T5B;void*_T5C;void*_T5D;int _T5E;void*_T5F;void*_T60;struct Cyc_Session_Session*_T61;void*_T62;void*_T63;int _T64;void*_T65;int*_T66;unsigned _T67;void*_T68;void*_T69;struct Cyc_Session_Session*_T6A;void*_T6B;void*_T6C;int _T6D;void*_T6E;void*_T6F;struct Cyc_Session_Session*_T70;void*_T71;void*_T72;int _T73;void*_T74;int*_T75;int _T76;void*_T77;void*_T78;int _T79;int _T7A;struct _tuple13 _T7B;struct Cyc_List_List*_T7C;struct Cyc_List_List*_T7D;void*_T7E;void*_T7F;int _T80;struct Cyc_List_List*_T81;struct Cyc_List_List*_T82;void*_T83;int*_T84;int _T85;void*_T86;void*_T87;int _T88;int _T89;void*_T8A;int*_T8B;int _T8C;void*_T8D;void*_T8E;int _T8F;void*_T90;int*_T91;int _T92;void*_T93;void*_T94;void*_T95;int*_T96;int _T97;void*_T98;void*_T99;int _T9A;void*_T9B;int*_T9C;int _T9D;void*_T9E;void*_T9F;int _TA0;const struct _CycFn*_TA1;struct Cyc_Session_Session*_TA2;void*_TA3;struct Cyc_List_List*_TA4;struct Cyc_List_List*_TA5;int _TA6;void*_TA7;int*_TA8;int _TA9;void*_TAA;void*_TAB;void*_TAC;int*_TAD;int _TAE;void*_TAF;void*_TB0;void*_TB1;int*_TB2;int _TB3;void*_TB4;void*_TB5;int _TB6;void*_TB7;int*_TB8;int _TB9;void*_TBA;void*_TBB;_Bool _TBC;int _TBD;_Bool _TBE;int _TBF;int _TC0;int _TC1;void*_TC2;int*_TC3;int _TC4;void*_TC5;void*_TC6;void*_TC7;int*_TC8;int _TC9;void*_TCA;void*_TCB;void*_TCC;int*_TCD;int _TCE;void*_TCF;void*_TD0;int _TD1;int _TD2;void*_TD3;int*_TD4;int _TD5;void*_TD6;void*_TD7;_Bool _TD8;int _TD9;_Bool _TDA;int _TDB;int _TDC;int _TDD;int _TDE;void*_TDF;int*_TE0;int _TE1;void*_TE2;void*_TE3;int _TE4;void*_TE5;int*_TE6;int _TE7;void*_TE8;void*_TE9;const struct _CycFn*_TEA;struct Cyc_Session_Session*_TEB;void*_TEC;struct Cyc_List_List*_TED;struct Cyc_List_List*_TEE;int _TEF;void*_TF0;int*_TF1;int _TF2;void*_TF3;struct _tuple8*_TF4;void*_TF5;struct _tuple8*_TF6;int _TF7;const struct _CycFn*_TF8;struct Cyc_Session_Session*_TF9;void*_TFA;struct Cyc_List_List*_TFB;struct Cyc_List_List*_TFC;int _TFD;void*_TFE;int*_TFF;int _T100;void*_T101;void*_T102;struct Cyc_Absyn_Aggrdecl*_T103;int _T104;struct Cyc_Absyn_Aggrdecl*_T105;int _T106;int _T107;const struct _CycFn*_T108;struct Cyc_Session_Session*_T109;void*_T10A;struct Cyc_List_List*_T10B;struct Cyc_List_List*_T10C;int _T10D;const struct _CycFn*_T10E;struct Cyc_Session_Session*_T10F;void*_T110;struct Cyc_List_List*_T111;struct Cyc_List_List*_T112;int _T113;void*_T114;int*_T115;int _T116;void*_T117;void*_T118;struct Cyc_Absyn_Datatypedecl*_T119;int _T11A;struct Cyc_Absyn_Datatypedecl*_T11B;int _T11C;int _T11D;struct Cyc_Absyn_Datatypefield*_T11E;int _T11F;struct Cyc_Absyn_Datatypefield*_T120;int _T121;int _T122;const struct _CycFn*_T123;struct Cyc_Session_Session*_T124;void*_T125;struct Cyc_List_List*_T126;struct Cyc_List_List*_T127;int _T128;void*_T129;int*_T12A;int _T12B;struct Cyc_Absyn_Exp*_T12C;void*_T12D;struct Cyc_Absyn_Exp*_T12E;void*_T12F;int _T130;void*_T131;int*_T132;int _T133;void*_T134;int*_T135;int _T136;struct Cyc_Absyn_Exp*_T137;void*_T138;struct Cyc_Absyn_Exp*_T139;void*_T13A;int _T13B;struct Cyc_Warn_String_Warn_Warg_struct _T13C;struct Cyc_Warn_Int_Warn_Warg_struct _T13D;struct Cyc_Warn_String_Warn_Warg_struct _T13E;struct Cyc_Warn_Exp_Warn_Warg_struct _T13F;struct Cyc_Warn_String_Warn_Warg_struct _T140;struct Cyc_Warn_Int_Warn_Warg_struct _T141;struct Cyc_Warn_String_Warn_Warg_struct _T142;struct Cyc_Warn_Exp_Warn_Warg_struct _T143;struct Cyc_Warn_String_Warn_Warg_struct _T144;struct _fat_ptr _T145;
struct _tuple15 _T146=Cyc_Evexp_eval_const_exp(0,e1);_Bool _T147;union Cyc_Absyn_Cnst _T148;_T148= _T146.f0;_T147= _T146.f1;{union Cyc_Absyn_Cnst c1=_T148;_Bool known1=_T147;
struct _tuple15 _T149=Cyc_Evexp_eval_const_exp(0,e2);_Bool _T14A;union Cyc_Absyn_Cnst _T14B;_T14B= _T149.f0;_T14A= _T149.f1;{union Cyc_Absyn_Cnst c2=_T14B;_Bool known2=_T14A;_T0= known1;
# 869
if(!_T0)goto _TL12C;_T1= known2;if(!_T1)goto _TL12C;_T2= 
Cyc_Evexp_cmp_cnst(c1,c2);return _T2;_TL12C: {
# 872
unsigned e1case=Cyc_Evexp_exp_case_number(e1);
unsigned e2case=Cyc_Evexp_exp_case_number(e2);
# 875
if(e1case==e2case)goto _TL12E;_T3= e1case - e2case;_T4= (int)_T3;
return _T4;_TL12E:{struct _tuple13 _T14C;_T6= e1;
# 878
_T14C.f0= _T6->r;_T7= e2;_T14C.f1= _T7->r;_T5= _T14C;}{struct _tuple13 _T14C=_T5;struct Cyc_Absyn_Datatypefield*_T14D;struct Cyc_Absyn_Datatypedecl*_T14E;struct Cyc_Absyn_Datatypefield*_T14F;struct Cyc_Absyn_Datatypedecl*_T150;struct Cyc_Absyn_Aggrdecl*_T151;struct Cyc_List_List*_T152;struct Cyc_List_List*_T153;struct Cyc_Absyn_Aggrdecl*_T154;struct Cyc_List_List*_T155;_Bool _T156;_Bool _T157;struct Cyc_List_List*_T158;enum Cyc_Absyn_Primop _T159;enum Cyc_Absyn_Primop _T15A;struct Cyc_Absyn_Vardecl*_T15B;struct Cyc_Absyn_Exp*_T15C;struct Cyc_Absyn_Exp*_T15D;struct Cyc_Absyn_Exp*_T15E;void*_T15F;struct _fat_ptr _T160;struct _fat_ptr _T161;void*_T162;void*_T163;union Cyc_Absyn_Cnst _T164;union Cyc_Absyn_Cnst _T165;_T8= _T14C.f0;_T9= (int*)_T8;_TA= *_T9;switch(_TA){case 0: _TB= _T14C.f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=0)goto _TL131;_TE= _T14C.f0;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TE;_T165= _T166->f1;}_TF= _T14C.f1;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TF;_T164= _T166->f1;}{union Cyc_Absyn_Cnst c1=_T165;union Cyc_Absyn_Cnst c2=_T164;_T10= 
# 881
Cyc_Evexp_cmp_cnst(c1,c2);return _T10;}_TL131: goto _LL4F;case 1: _T11= _T14C.f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=1)goto _TL133;_T14= _T14C.f0;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T14;_T163= _T166->f1;}_T15= _T14C.f1;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T15;_T162= _T166->f1;}{void*b1=_T163;void*b2=_T162;_T16= 
# 884
Cyc_Evexp_cmp_binding(sess,b1,b2);return _T16;}_TL133: goto _LL4F;case 2: _T17= _T14C.f1;_T18= (int*)_T17;_T19= *_T18;if(_T19!=2)goto _TL135;_T1A= _T14C.f0;{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T1A;_T161= _T166->f1;}_T1B= _T14C.f1;{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T1B;_T160= _T166->f1;}{struct _fat_ptr s1=_T161;struct _fat_ptr s2=_T160;_T1C= 
# 887
Cyc_strcmp(s1,s2);return _T1C;}_TL135: goto _LL4F;case 6: _T1D= _T14C.f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=6)goto _TL137;_T20= _T14C.f0;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T20;_T163= _T166->f1;_T162= _T166->f2;_T15F= _T166->f3;}_T21= _T14C.f1;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T21;_T15E= _T166->f1;_T15D= _T166->f2;_T15C= _T166->f3;}{struct Cyc_Absyn_Exp*e11=_T163;struct Cyc_Absyn_Exp*e12=_T162;struct Cyc_Absyn_Exp*e13=_T15F;struct Cyc_Absyn_Exp*e21=_T15E;struct Cyc_Absyn_Exp*e22=_T15D;struct Cyc_Absyn_Exp*e23=_T15C;
# 892
int c1=Cyc_Evexp_cmp_exp(sess,e11,e21);
if(c1==0)goto _TL139;_T22= c1;
return _T22;_TL139:
 c1= Cyc_Evexp_cmp_exp(sess,e12,e22);
if(c1==0)goto _TL13B;_T23= c1;
return _T23;_TL13B: _T24= 
Cyc_Evexp_cmp_exp(sess,e13,e23);return _T24;}_TL137: goto _LL4F;case 26: _T25= _T14C.f1;_T26= (int*)_T25;_T27= *_T26;if(_T27!=26)goto _TL13D;_T28= _T14C.f0;{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T28;_T163= _T166->f1;_T162= _T166->f2;_T15F= _T166->f3;}_T29= _T14C.f1;{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T29;_T15B= _T166->f1;_T15E= _T166->f2;_T15D= _T166->f3;}{struct Cyc_Absyn_Vardecl*vd1=_T163;struct Cyc_Absyn_Exp*e11=_T162;struct Cyc_Absyn_Exp*e12=_T15F;struct Cyc_Absyn_Vardecl*vd2=_T15B;struct Cyc_Absyn_Exp*e21=_T15E;struct Cyc_Absyn_Exp*e22=_T15D;
# 901
if(vd1==vd2)goto _TL13F;_T2A= vd1;_T2B= (void*)_T2A;_T2C= vd2;_T2D= (void*)_T2C;_T2E= 
Cyc_Core_nptrcmp(_T2B,_T2D);return _T2E;_TL13F: _T163= e11;_T162= e12;_T15F= e21;_T15E= e22;goto _LL12;}_TL13D: goto _LL4F;case 7: _T2F= _T14C.f1;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=7)goto _TL141;_T32= _T14C.f0;{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T32;_T163= _T166->f1;_T162= _T166->f2;}_T33= _T14C.f1;{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T33;_T15F= _T166->f1;_T15E= _T166->f2;}_LL12:{struct Cyc_Absyn_Exp*e11=_T163;struct Cyc_Absyn_Exp*e12=_T162;struct Cyc_Absyn_Exp*e21=_T15F;struct Cyc_Absyn_Exp*e22=_T15E;_T163= e11;_T162= e12;_T15F= e21;_T15E= e22;goto _LL14;}_TL141: goto _LL4F;case 8: _T34= _T14C.f1;_T35= (int*)_T34;_T36= *_T35;if(_T36!=8)goto _TL143;_T37= _T14C.f0;{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T37;_T163= _T166->f1;_T162= _T166->f2;}_T38= _T14C.f1;{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T38;_T15F= _T166->f1;_T15E= _T166->f2;}_LL14:{struct Cyc_Absyn_Exp*e11=_T163;struct Cyc_Absyn_Exp*e12=_T162;struct Cyc_Absyn_Exp*e21=_T15F;struct Cyc_Absyn_Exp*e22=_T15E;_T163= e11;_T162= e12;_T15F= e21;_T15E= e22;goto _LL16;}_TL143: goto _LL4F;case 9: _T39= _T14C.f1;_T3A= (int*)_T39;_T3B= *_T3A;if(_T3B!=9)goto _TL145;_T3C= _T14C.f0;{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T3C;_T163= _T166->f1;_T162= _T166->f2;}_T3D= _T14C.f1;{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T3D;_T15F= _T166->f1;_T15E= _T166->f2;}_LL16:{struct Cyc_Absyn_Exp*e11=_T163;struct Cyc_Absyn_Exp*e12=_T162;struct Cyc_Absyn_Exp*e21=_T15F;struct Cyc_Absyn_Exp*e22=_T15E;_T163= e11;_T162= e12;_T15F= e21;_T15E= e22;goto _LL18;}_TL145: goto _LL4F;case 23: _T3E= _T14C.f1;_T3F= (int*)_T3E;_T40= *_T3F;if(_T40!=23)goto _TL147;_T41= _T14C.f0;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T41;_T163= _T166->f1;_T162= _T166->f2;}_T42= _T14C.f1;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T42;_T15F= _T166->f1;_T15E= _T166->f2;}_LL18:{struct Cyc_Absyn_Exp*e11=_T163;struct Cyc_Absyn_Exp*e12=_T162;struct Cyc_Absyn_Exp*e21=_T15F;struct Cyc_Absyn_Exp*e22=_T15E;
# 911
int c1=Cyc_Evexp_cmp_exp(sess,e11,e21);
if(c1==0)goto _TL149;_T43= c1;
return _T43;_TL149: _T44= 
Cyc_Evexp_cmp_exp(sess,e12,e22);return _T44;}_TL147: goto _LL4F;case 3: _T45= _T14C.f1;_T46= (int*)_T45;_T47= *_T46;if(_T47!=3)goto _TL14B;_T48= _T14C.f0;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T48;_T15A= _T166->f1;_T163= _T166->f2;}_T49= _T14C.f1;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T49;_T159= _T166->f1;_T162= _T166->f2;}{enum Cyc_Absyn_Primop p1=_T15A;struct Cyc_List_List*es1=_T163;enum Cyc_Absyn_Primop p2=_T159;struct Cyc_List_List*es2=_T162;_T4A= p1;_T4B= (int)_T4A;_T4C= p2;_T4D= (int)_T4C;{
# 917
int c1=_T4B - _T4D;
if(c1==0)goto _TL14D;_T4E= c1;
return _T4E;_TL14D:
 _TL152: if(es1!=0)goto _TL153;else{goto _TL151;}_TL153: if(es2!=0)goto _TL150;else{goto _TL151;}
_TL150: _T4F= sess;_T50= es1;_T51= _T50->hd;_T52= (struct Cyc_Absyn_Exp*)_T51;_T53= es2;_T54= _T53->hd;_T55= (struct Cyc_Absyn_Exp*)_T54;{int c2=Cyc_Evexp_cmp_exp(_T4F,_T52,_T55);
if(c2==0)goto _TL154;_T56= c2;
return _T56;_TL154:;}_T57= es1;
# 920
es1= _T57->tl;_T58= es2;es2= _T58->tl;goto _TL152;_TL151:
# 925
 return 0;}}_TL14B: goto _LL4F;case 17: _T59= _T14C.f1;_T5A= (int*)_T59;_T5B= *_T5A;switch(_T5B){case 17: _T5C= _T14C.f0;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T5C;_T163= _T166->f1;}_T5D= _T14C.f1;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T5D;_T162= _T166->f1;}{void*t1=_T163;void*t2=_T162;_T5E= 
# 928
Cyc_Evexp_unify_and_cmp(sess,t1,t2);return _T5E;}case 18: _T5F= _T14C.f0;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T5F;_T163= _T166->f1;}_T60= _T14C.f1;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T60;_T162= _T166->f1;}{void*t1=_T163;struct Cyc_Absyn_Exp*e2a=_T162;_T61= sess;_T62= t1;_T63= 
# 931
Cyc_Evexp_sizeof_type(e2a);_T64= Cyc_Evexp_unify_and_cmp(_T61,_T62,_T63);return _T64;}default: goto _LL4F;};case 18: _T65= _T14C.f1;_T66= (int*)_T65;_T67= *_T66;switch(_T67){case 17: _T68= _T14C.f0;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T68;_T163= _T166->f1;}_T69= _T14C.f1;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T69;_T162= _T166->f1;}{struct Cyc_Absyn_Exp*e1a=_T163;void*t2=_T162;_T6A= sess;_T6B= 
# 934
Cyc_Evexp_sizeof_type(e1a);_T6C= t2;_T6D= Cyc_Evexp_unify_and_cmp(_T6A,_T6B,_T6C);return _T6D;}case 18: _T6E= _T14C.f0;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T6E;_T163= _T166->f1;}_T6F= _T14C.f1;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T6F;_T162= _T166->f1;}{struct Cyc_Absyn_Exp*e1a=_T163;struct Cyc_Absyn_Exp*e2a=_T162;_T70= sess;_T71= 
# 937
Cyc_Evexp_sizeof_type(e1a);_T72= Cyc_Evexp_sizeof_type(e2a);_T73= Cyc_Evexp_unify_and_cmp(_T70,_T71,_T72);return _T73;}default: goto _LL4F;};case 19: _T74= _T14C.f1;_T75= (int*)_T74;_T76= *_T75;if(_T76!=19)goto _TL158;_T77= _T14C.f0;{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T77;_T163= _T166->f1;_T162= _T166->f2;}_T78= _T14C.f1;{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T78;_T15F= _T166->f1;_T158= _T166->f2;}{void*t1=_T163;struct Cyc_List_List*f1=_T162;void*t2=_T15F;struct Cyc_List_List*f2=_T158;
# 940
int c1=Cyc_Evexp_unify_and_cmp(sess,t1,t2);
if(c1==0)goto _TL15A;_T79= c1;
return _T79;_TL15A: {
int l1=Cyc_List_length(f1);
int l2=Cyc_List_length(f2);
if(l1 >= l2)goto _TL15C;_T7A= - 1;
return _T7A;_TL15C:
 if(l2 >= l1)goto _TL15E;
return 1;_TL15E:
 _TL163: if(f1!=0)goto _TL164;else{goto _TL162;}_TL164: if(f2!=0)goto _TL161;else{goto _TL162;}
_TL161:{struct _tuple13 _T166;_T7C= f1;_T166.f0= _T7C->hd;_T7D= f2;_T166.f1= _T7D->hd;_T7B= _T166;}{struct _tuple13 _T166=_T7B;struct _fat_ptr*_T167;struct _fat_ptr*_T168;_T7E= _T166.f0;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T169=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T7E;_T168= _T169->f1;}_T7F= _T166.f1;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T169=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T7F;_T167= _T169->f1;}{struct _fat_ptr*fn1=_T168;struct _fat_ptr*fn2=_T167;
# 952
int c=Cyc_strptrcmp(fn1,fn2);
if(c==0)goto _TL165;_T80= c;
return _T80;_TL165: goto _LL51;}_LL51:;}_T81= f1;
# 949
f1= _T81->tl;_T82= f2;f2= _T82->tl;goto _TL163;_TL162:
# 957
 return 0;}}_TL158: goto _LL4F;case 14: _T83= _T14C.f1;_T84= (int*)_T83;_T85= *_T84;if(_T85!=14)goto _TL167;_T86= _T14C.f0;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T86;_T163= _T166->f1;_T162= _T166->f2;}_T87= _T14C.f1;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T87;_T15F= _T166->f1;_T15E= _T166->f2;}{void*t1=_T163;struct Cyc_Absyn_Exp*e1a=_T162;void*t2=_T15F;struct Cyc_Absyn_Exp*e2a=_T15E;
# 960
int c1=Cyc_Evexp_unify_and_cmp(sess,t1,t2);
if(c1==0)goto _TL169;_T88= c1;
return _T88;_TL169: _T89= 
Cyc_Evexp_cmp_exp(sess,e1a,e2a);return _T89;}_TL167: goto _LL4F;case 38: _T8A= _T14C.f1;_T8B= (int*)_T8A;_T8C= *_T8B;if(_T8C!=38)goto _TL16B;_T8D= _T14C.f0;{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T8D;_T163= _T166->f1;}_T8E= _T14C.f1;{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T8E;_T162= _T166->f1;}{void*t1=_T163;void*t2=_T162;_T8F= 
# 966
Cyc_Evexp_unify_and_cmp(sess,t1,t2);return _T8F;}_TL16B: goto _LL4F;case 40: _T90= _T14C.f1;_T91= (int*)_T90;_T92= *_T91;if(_T92!=40)goto _TL16D;_T93= _T14C.f0;{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T93;_T163= _T166->f1;}_T94= _T14C.f1;{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T94;_T162= _T166->f1;}{struct Cyc_Absyn_Exp*e1=_T163;struct Cyc_Absyn_Exp*e2=_T162;_T163= e1;_T162= e2;goto _LL2C;}_TL16D: goto _LL4F;case 12: _T95= _T14C.f1;_T96= (int*)_T95;_T97= *_T96;if(_T97!=12)goto _TL16F;_T98= _T14C.f0;{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T98;_T163= _T166->f1;}_T99= _T14C.f1;{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T99;_T162= _T166->f1;}_LL2C:{struct Cyc_Absyn_Exp*e1=_T163;struct Cyc_Absyn_Exp*e2=_T162;_T9A= 
# 971
Cyc_Evexp_cmp_exp(sess,e1,e2);return _T9A;}_TL16F: goto _LL4F;case 13: _T9B= _T14C.f1;_T9C= (int*)_T9B;_T9D= *_T9C;if(_T9D!=13)goto _TL171;_T9E= _T14C.f0;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T9E;_T163= _T166->f1;_T162= _T166->f2;}_T9F= _T14C.f1;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T9F;_T15E= _T166->f1;_T15F= _T166->f2;}{struct Cyc_Absyn_Exp*e1=_T163;struct Cyc_List_List*t1=_T162;struct Cyc_Absyn_Exp*e2=_T15E;struct Cyc_List_List*t2=_T15F;
# 974
int c1=Cyc_Evexp_cmp_exp(sess,e1,e2);
if(c1==0)goto _TL173;_TA0= c1;
return _TA0;_TL173: _TA1= & Cyc_Evexp_unify_and_cmp__fn;_TA2= sess;_TA3= (void*)_TA2;_TA4= t1;_TA5= t2;_TA6= 
Cyc_Evexp_list_cmp_c(_TA1,_TA3,_TA4,_TA5);return _TA6;}_TL171: goto _LL4F;case 15: _TA7= _T14C.f1;_TA8= (int*)_TA7;_TA9= *_TA8;if(_TA9!=15)goto _TL175;_TAA= _T14C.f0;{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_TAA;_T163= _T166->f1;}_TAB= _T14C.f1;{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_TAB;_T162= _T166->f1;}{struct Cyc_Absyn_Exp*e1=_T163;struct Cyc_Absyn_Exp*e2=_T162;_T163= e1;_T162= e2;goto _LL32;}_TL175: goto _LL4F;case 20: _TAC= _T14C.f1;_TAD= (int*)_TAC;_TAE= *_TAD;if(_TAE!=20)goto _TL177;_TAF= _T14C.f0;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TAF;_T163= _T166->f1;}_TB0= _T14C.f1;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TB0;_T162= _T166->f1;}_LL32:{struct Cyc_Absyn_Exp*e1=_T163;struct Cyc_Absyn_Exp*e2=_T162;_T163= e1;_T162= e2;goto _LL34;}_TL177: goto _LL4F;case 42: _TB1= _T14C.f1;_TB2= (int*)_TB1;_TB3= *_TB2;if(_TB3!=42)goto _TL179;_TB4= _T14C.f0;{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_TB4;_T163= _T166->f1;}_TB5= _T14C.f1;{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_TB5;_T162= _T166->f1;}_LL34:{struct Cyc_Absyn_Exp*e1=_T163;struct Cyc_Absyn_Exp*e2=_T162;_TB6= 
# 984
Cyc_Evexp_cmp_exp(sess,e1,e2);return _TB6;}_TL179: goto _LL4F;case 41: _TB7= _T14C.f1;_TB8= (int*)_TB7;_TB9= *_TB8;if(_TB9!=41)goto _TL17B;_TBA= _T14C.f0;{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_TBA;_T163= _T166->f1;_T157= _T166->f2;}_TBB= _T14C.f1;{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_TBB;_T162= _T166->f1;_T156= _T166->f2;}{struct Cyc_Absyn_Exp*e1=_T163;_Bool s1=_T157;struct Cyc_Absyn_Exp*e2=_T162;_Bool s2=_T156;_TBC= s1;_TBD= (int)_TBC;_TBE= s2;_TBF= (int)_TBE;{
# 987
int c1=_TBD - _TBF;
if(c1==0)goto _TL17D;_TC0= c1;
return _TC0;_TL17D: _TC1= 
Cyc_Evexp_cmp_exp(sess,e1,e2);return _TC1;}}_TL17B: goto _LL4F;case 21: _TC2= _T14C.f1;_TC3= (int*)_TC2;_TC4= *_TC3;if(_TC4!=21)goto _TL17F;_TC5= _T14C.f0;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_TC5;_T163= _T166->f1;_T162= _T166->f2;}_TC6= _T14C.f1;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_TC6;_T15E= _T166->f1;_T15F= _T166->f2;}{struct Cyc_Absyn_Exp*e1=_T163;struct _fat_ptr*f1=_T162;struct Cyc_Absyn_Exp*e2=_T15E;struct _fat_ptr*f2=_T15F;_T163= e1;_T162= f1;_T15E= e2;_T15F= f2;goto _LL3A;}_TL17F: goto _LL4F;case 22: _TC7= _T14C.f1;_TC8= (int*)_TC7;_TC9= *_TC8;if(_TC9!=22)goto _TL181;_TCA= _T14C.f0;{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_TCA;_T163= _T166->f1;_T162= _T166->f2;}_TCB= _T14C.f1;{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_TCB;_T15E= _T166->f1;_T15F= _T166->f2;}_LL3A:{struct Cyc_Absyn_Exp*e1=_T163;struct _fat_ptr*f1=_T162;struct Cyc_Absyn_Exp*e2=_T15E;struct _fat_ptr*f2=_T15F;_T163= e1;_T162= f1;_T15E= e2;_T15F= f2;goto _LL3C;}_TL181: goto _LL4F;case 37: _TCC= _T14C.f1;_TCD= (int*)_TCC;_TCE= *_TCD;if(_TCE!=37)goto _TL183;_TCF= _T14C.f0;{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_TCF;_T163= _T166->f1;_T162= _T166->f2;}_TD0= _T14C.f1;{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_TD0;_T15E= _T166->f1;_T15F= _T166->f2;}_LL3C:{struct Cyc_Absyn_Exp*e1=_T163;struct _fat_ptr*f1=_T162;struct Cyc_Absyn_Exp*e2=_T15E;struct _fat_ptr*f2=_T15F;
# 997
int c1=Cyc_Evexp_cmp_exp(sess,e1,e2);
if(c1==0)goto _TL185;_TD1= c1;
return _TD1;_TL185: _TD2= 
Cyc_strptrcmp(f1,f2);return _TD2;}_TL183: goto _LL4F;case 27: _TD3= _T14C.f1;_TD4= (int*)_TD3;_TD5= *_TD4;if(_TD5!=27)goto _TL187;_TD6= _T14C.f0;{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TD6;_T163= _T166->f1;_T162= _T166->f2;_T157= _T166->f3;}_TD7= _T14C.f1;{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TD7;_T15E= _T166->f1;_T15F= _T166->f2;_T156= _T166->f3;}{struct Cyc_Absyn_Exp*e1=_T163;void*t1=_T162;_Bool b1=_T157;struct Cyc_Absyn_Exp*e2=_T15E;void*t2=_T15F;_Bool b2=_T156;_TD8= b1;_TD9= (int)_TD8;_TDA= b2;_TDB= (int)_TDA;{
# 1003
int c1=_TD9 - _TDB;
if(c1==0)goto _TL189;_TDC= c1;
return _TDC;_TL189:
 c1= Cyc_Evexp_unify_and_cmp(sess,t1,t2);
if(c1==0)goto _TL18B;_TDD= c1;
return _TDD;_TL18B: _TDE= 
Cyc_Evexp_cmp_exp(sess,e1,e2);return _TDE;}}_TL187: goto _LL4F;case 29: _TDF= _T14C.f1;_TE0= (int*)_TDF;_TE1= *_TE0;if(_TE1!=29)goto _TL18D;_TE2= _T14C.f0;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TE2;_T163= _T166->f1;_T158= _T166->f3;}_TE3= _T14C.f1;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TE3;_T162= _T166->f1;_T155= _T166->f3;}{void*t1=_T163;struct Cyc_List_List*des1=_T158;void*t2=_T162;struct Cyc_List_List*des2=_T155;
# 1012
int c1=0;
if(t1==0)goto _TL18F;if(t2==0)goto _TL18F;
c1= Cyc_Evexp_unify_and_cmp(sess,t1,t2);goto _TL190;
_TL18F: if(t1!=0)goto _TL191;
c1= - 1;goto _TL192;
_TL191: if(t2!=0)goto _TL193;
c1= 1;goto _TL194;_TL193: _TL194: _TL192: _TL190:
 if(c1==0)goto _TL195;_TE4= c1;
return _TE4;_TL195: _T163= des1;_T158= des2;goto _LL42;}_TL18D: goto _LL4F;case 25: _TE5= _T14C.f1;_TE6= (int*)_TE5;_TE7= *_TE6;if(_TE7!=25)goto _TL197;_TE8= _T14C.f0;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TE8;_T163= _T166->f1;}_TE9= _T14C.f1;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TE9;_T158= _T166->f1;}_LL42:{struct Cyc_List_List*des1=_T163;struct Cyc_List_List*des2=_T158;_TEA= & Cyc_Evexp_designator_exp_cmp__fn;_TEB= sess;_TEC= (void*)_TEB;_TED= des1;_TEE= des2;_TEF= 
# 1023
Cyc_Evexp_list_cmp_c(_TEA,_TEC,_TED,_TEE);return _TEF;}_TL197: goto _LL4F;case 24: _TF0= _T14C.f1;_TF1= (int*)_TF0;_TF2= *_TF1;if(_TF2!=24)goto _TL199;_TF3= _T14C.f0;{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_TF3;_TF4= _T166->f1;{struct _tuple8 _T167=*_TF4;_T163= _T167.f2;}_T158= _T166->f2;}_TF5= _T14C.f1;{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_TF5;_TF6= _T166->f1;{struct _tuple8 _T167=*_TF6;_T162= _T167.f2;}_T155= _T166->f2;}{void*t1=_T163;struct Cyc_List_List*des1=_T158;void*t2=_T162;struct Cyc_List_List*des2=_T155;
# 1026
int c1=Cyc_Evexp_unify_and_cmp(sess,t1,t2);
if(c1==0)goto _TL19B;_TF7= c1;
return _TF7;_TL19B: _TF8= & Cyc_Evexp_designator_exp_cmp__fn;_TF9= sess;_TFA= (void*)_TF9;_TFB= des1;_TFC= des2;_TFD= 
Cyc_Evexp_list_cmp_c(_TF8,_TFA,_TFB,_TFC);return _TFD;}_TL199: goto _LL4F;case 28: _TFE= _T14C.f1;_TFF= (int*)_TFE;_T100= *_TFF;if(_T100!=28)goto _TL19D;_T101= _T14C.f0;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T101;_T158= _T166->f2;_T155= _T166->f3;_T154= _T166->f4;}_T102= _T14C.f1;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T102;_T153= _T166->f2;_T152= _T166->f3;_T151= _T166->f4;}{struct Cyc_List_List*ts1=_T158;struct Cyc_List_List*des1=_T155;struct Cyc_Absyn_Aggrdecl*ad1=_T154;struct Cyc_List_List*ts2=_T153;struct Cyc_List_List*des2=_T152;struct Cyc_Absyn_Aggrdecl*ad2=_T151;_T103= ad1;_T104= (int)_T103;_T105= ad2;_T106= (int)_T105;{
# 1032
int c1=_T104 - _T106;
if(c1==0)goto _TL19F;_T107= c1;
return _T107;_TL19F: _T108= & Cyc_Evexp_unify_and_cmp__fn;_T109= sess;_T10A= (void*)_T109;_T10B= ts1;_T10C= ts2;
c1= Cyc_Evexp_list_cmp_c(_T108,_T10A,_T10B,_T10C);
if(c1==0)goto _TL1A1;_T10D= c1;
return _T10D;_TL1A1: _T10E= & Cyc_Evexp_designator_exp_cmp__fn;_T10F= sess;_T110= (void*)_T10F;_T111= des1;_T112= des2;_T113= 
Cyc_Evexp_list_cmp_c(_T10E,_T110,_T111,_T112);return _T113;}}_TL19D: goto _LL4F;case 30: _T114= _T14C.f1;_T115= (int*)_T114;_T116= *_T115;if(_T116!=30)goto _TL1A3;_T117= _T14C.f0;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T117;_T158= _T166->f1;_T150= _T166->f2;_T14F= _T166->f3;}_T118= _T14C.f1;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T166=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T118;_T155= _T166->f1;_T14E= _T166->f2;_T14D= _T166->f3;}{struct Cyc_List_List*es1=_T158;struct Cyc_Absyn_Datatypedecl*dd1=_T150;struct Cyc_Absyn_Datatypefield*df1=_T14F;struct Cyc_List_List*es2=_T155;struct Cyc_Absyn_Datatypedecl*dd2=_T14E;struct Cyc_Absyn_Datatypefield*df2=_T14D;_T119= dd1;_T11A= (int)_T119;_T11B= dd2;_T11C= (int)_T11B;{
# 1041
int c1=_T11A - _T11C;
if(c1==0)goto _TL1A5;_T11D= c1;
return _T11D;_TL1A5: _T11E= df1;_T11F= (int)_T11E;_T120= df2;_T121= (int)_T120;
c1= _T11F - _T121;
if(c1==0)goto _TL1A7;_T122= c1;
return _T122;_TL1A7: _T123= & Cyc_Evexp_cmp_exp__fn;_T124= sess;_T125= (void*)_T124;_T126= es1;_T127= es2;_T128= 
Cyc_Evexp_list_cmp_c(_T123,_T125,_T126,_T127);return _T128;}}_TL1A3: goto _LL4F;case 10: _T129= _T14C.f1;_T12A= (int*)_T129;_T12B= *_T12A;if(_T12B!=10)goto _TL1A9;_T12C= e1;_T12D= (void*)_T12C;_T12E= e2;_T12F= (void*)_T12E;_T130= 
# 1051
Cyc_Core_nptrcmp(_T12D,_T12F);return _T130;_TL1A9: goto _LL4F;case 31: _T131= _T14C.f1;_T132= (int*)_T131;_T133= *_T132;if(_T133!=31)goto _TL1AB;goto _LL4E;_TL1AB: goto _LL4F;case 32: _T134= _T14C.f1;_T135= (int*)_T134;_T136= *_T135;if(_T136!=32)goto _TL1AD;_LL4E: _T137= e1;_T138= (void*)_T137;_T139= e2;_T13A= (void*)_T139;_T13B= 
# 1056
Cyc_Core_nptrcmp(_T138,_T13A);return _T13B;_TL1AD: goto _LL4F;default: _LL4F:{struct Cyc_Warn_String_Warn_Warg_struct _T166;_T166.tag= 0;
# 1059
({__typeof__(_tag_fat("Evexp::exp_cmp, unexpected case $([",sizeof(char),36U))_T167=_tag_fat("Evexp::exp_cmp, unexpected case $([",sizeof(char),36U);_T166.f1= _T167;});_T13C= _T166;}{struct Cyc_Warn_String_Warn_Warg_struct _T166=_T13C;{struct Cyc_Warn_Int_Warn_Warg_struct _T167;_T167.tag= 12;_T167.f1= e1case;_T13D= _T167;}{struct Cyc_Warn_Int_Warn_Warg_struct _T167=_T13D;{struct Cyc_Warn_String_Warn_Warg_struct _T168;_T168.tag= 0;({__typeof__(_tag_fat("]",sizeof(char),2U))_T169=_tag_fat("]",sizeof(char),2U);_T168.f1= _T169;});_T13E= _T168;}{struct Cyc_Warn_String_Warn_Warg_struct _T168=_T13E;{struct Cyc_Warn_Exp_Warn_Warg_struct _T169;_T169.tag= 4;_T169.f1= e1;_T13F= _T169;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T169=_T13F;{struct Cyc_Warn_String_Warn_Warg_struct _T16A;_T16A.tag= 0;({__typeof__(_tag_fat(",[",sizeof(char),3U))_T16B=_tag_fat(",[",sizeof(char),3U);_T16A.f1= _T16B;});_T140= _T16A;}{struct Cyc_Warn_String_Warn_Warg_struct _T16A=_T140;{struct Cyc_Warn_Int_Warn_Warg_struct _T16B;_T16B.tag= 12;_T16B.f1= e2case;_T141= _T16B;}{struct Cyc_Warn_Int_Warn_Warg_struct _T16B=_T141;{struct Cyc_Warn_String_Warn_Warg_struct _T16C;_T16C.tag= 0;({__typeof__(_tag_fat("]",sizeof(char),2U))_T16D=_tag_fat("]",sizeof(char),2U);_T16C.f1= _T16D;});_T142= _T16C;}{struct Cyc_Warn_String_Warn_Warg_struct _T16C=_T142;{struct Cyc_Warn_Exp_Warn_Warg_struct _T16D;_T16D.tag= 4;_T16D.f1= e2;_T143= _T16D;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T16D=_T143;{struct Cyc_Warn_String_Warn_Warg_struct _T16E;_T16E.tag= 0;
({__typeof__(_tag_fat(")",sizeof(char),2U))_T16F=_tag_fat(")",sizeof(char),2U);_T16E.f1= _T16F;});_T144= _T16E;}{struct Cyc_Warn_String_Warn_Warg_struct _T16E=_T144;void*_T16F[9];_T16F[0]= & _T166;_T16F[1]= & _T167;_T16F[2]= & _T168;_T16F[3]= & _T169;_T16F[4]= & _T16A;_T16F[5]= & _T16B;_T16F[6]= & _T16C;_T16F[7]= & _T16D;_T16F[8]= & _T16E;_T145= _tag_fat(_T16F,sizeof(void*),9);Cyc_Warn_impos2(_T145);}}}}}}}}}};}}}}}
# 1064
int Cyc_Evexp_exp_cmp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){int _T0;_T0= Cyc_Evexp_cmp_exp(0,e1,e2);return _T0;}
# 1066
static int Cyc_Evexp_cmp_uint_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){_Bool _T0;_Bool _T1;unsigned _T2;int _T3;int _T4;
# 1068
e1= Cyc_Evexp_strip_cast(sess,e1);
e2= Cyc_Evexp_strip_cast(sess,e2);{
struct _tuple15 _T5=Cyc_Evexp_eval_const_exp(0,e1);_Bool _T6;union Cyc_Absyn_Cnst _T7;_T7= _T5.f0;_T6= _T5.f1;{union Cyc_Absyn_Cnst c1=_T7;_Bool known1=_T6;
struct _tuple15 _T8=Cyc_Evexp_eval_const_exp(0,e2);_Bool _T9;union Cyc_Absyn_Cnst _TA;_TA= _T8.f0;_T9= _T8.f1;{union Cyc_Absyn_Cnst c2=_TA;_Bool known2=_T9;_T0= known1;
if(!_T0)goto _TL1AF;_T1= known2;if(!_T1)goto _TL1AF;{
struct _tuple14 _TB=Cyc_Evexp_eval_const_uint_exp(0,e1);unsigned _TC;_TC= _TB.f0;{unsigned i1=_TC;
struct _tuple14 _TD=Cyc_Evexp_eval_const_uint_exp(0,e2);unsigned _TE;_TE= _TD.f0;{unsigned i2=_TE;_T2= i1 - i2;_T3= (int)_T2;
return _T3;}}}_TL1AF: _T4= 
# 1077
Cyc_Evexp_cmp_exp(sess,e1,e2);return _T4;}}}}
# 1080
int Cyc_Evexp_uint_exp_cmp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){int _T0;_T0= Cyc_Evexp_cmp_uint_exp(0,e1,e2);return _T0;}
# 1082
_Bool Cyc_Evexp_same_uint_const_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){int _T0;int _T1;_Bool _T2;_T0= 
Cyc_Evexp_cmp_uint_exp(sess,e1,e2);_T1= _T0==0;_T2= (_Bool)_T1;return _T2;}
# 1086
_Bool Cyc_Evexp_lte_const_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){_Bool _T0;_Bool _T1;int _T2;_Bool _T3;_Bool _T4;
struct _tuple14 _T5=Cyc_Evexp_eval_const_uint_exp(sess,e1);_Bool _T6;unsigned _T7;_T7= _T5.f0;_T6= _T5.f1;{unsigned i1=_T7;_Bool known1=_T6;
struct _tuple14 _T8=Cyc_Evexp_eval_const_uint_exp(sess,e2);_Bool _T9;unsigned _TA;_TA= _T8.f0;_T9= _T8.f1;{unsigned i2=_TA;_Bool known2=_T9;_T0= known1;
if(!_T0)goto _TL1B1;_T1= known2;if(!_T1)goto _TL1B1;_T2= i1 <= i2;_T3= (_Bool)_T2;
return _T3;_TL1B1: _T4= 
Cyc_Evexp_same_uint_const_exp(sess,e1,e2);return _T4;}}}
# 1096
_Bool Cyc_Evexp_okay_szofarg(struct Cyc_Session_Session*sess,void*t){int*_T0;unsigned _T1;void*_T2;int*_T3;unsigned _T4;_Bool _T5;_Bool _T6;_Bool _T7;void*_T8;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T9;union Cyc_Absyn_AggrInfo _TA;struct _union_AggrInfo_UnknownAggr _TB;unsigned _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct _fat_ptr _TE;void*_TF;union Cyc_Absyn_AggrInfo _T10;struct _union_AggrInfo_KnownAggr _T11;struct Cyc_Absyn_Aggrdecl**_T12;struct Cyc_Absyn_Aggrdecl*_T13;struct Cyc_Absyn_AggrdeclImpl*_T14;_Bool _T15;struct _RegionHandle*_T16;struct _RegionHandle*_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_Absyn_AggrdeclImpl*_T1D;struct Cyc_Session_Session*_T1E;struct Cyc_Session_Session*_T1F;struct _RegionHandle*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_Absyn_Aggrfield*_T24;void*_T25;void*_T26;_Bool _T27;struct Cyc_List_List*_T28;struct Cyc_Absyn_Tvar*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Absyn_Kind*_T2B;struct Cyc_Absyn_Kind*_T2C;struct Cyc_Absyn_Kind*_T2D;struct Cyc_Absyn_Kind*_T2E;_Bool _T2F;struct Cyc_Session_Session*_T30;struct Cyc_Absyn_Vardecl*_T31;void*_T32;_Bool _T33;_Bool _T34;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T35;struct Cyc_Core_Opt*_T36;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T37;struct Cyc_Core_Opt*_T38;struct Cyc_Core_Opt*_T39;struct Cyc_Absyn_Kind*_T3A;struct Cyc_Absyn_Kind*_T3B;enum Cyc_Absyn_KindQual _T3C;int _T3D;_Bool _T3E;_Bool _T3F;_Bool _T40;struct Cyc_Absyn_ArrayInfo _T41;struct Cyc_Absyn_ArrayInfo _T42;int _T43;_Bool _T44;_Bool _T45;struct Cyc_Session_Session*_T46;struct Cyc_List_List*_T47;void*_T48;struct Cyc_Absyn_Aggrfield*_T49;void*_T4A;_Bool _T4B;_Bool _T4C;struct Cyc_List_List*_T4D;_Bool _T4E;_Bool _T4F;struct Cyc_Absyn_Typedefdecl*_T50;struct Cyc_Core_Opt*_T51;struct Cyc_Warn_String_Warn_Warg_struct _T52;struct Cyc_Warn_Typ_Warn_Warg_struct _T53;struct _fat_ptr _T54;struct Cyc_Absyn_Typedefdecl*_T55;struct Cyc_Core_Opt*_T56;void*_T57;struct Cyc_Absyn_Kind*_T58;struct Cyc_Absyn_Kind*_T59;struct Cyc_Absyn_Kind*_T5A;_Bool _T5B;
void*_T5C=Cyc_Absyn_compress(t);struct Cyc_Absyn_Typedefdecl*_T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_List_List*_T5F;void*_T60;_T0= (int*)_T5C;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5C;_T60= _T61->f1;_T5F= _T61->f2;}{void*c=_T60;struct Cyc_List_List*ts=_T5F;struct Cyc_Absyn_Aggrdecl*_T61;_T2= c;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 23: _T5= (_Bool)0;
# 1101
return _T5;case 5: goto _LL25;case 1: _LL25: goto _LL27;case 2: _LL27: goto _LL29;case 3: _LL29: goto _LL2B;case 21: _LL2B: goto _LL2D;case 19: _LL2D: goto _LL2F;case 4: _LL2F: goto _LL31;case 18: _LL31: goto _LL33;case 22: _LL33: goto _LL35;case 20: _LL35: _T6= (_Bool)1;
# 1112
return _T6;case 0: goto _LL39;case 6: _LL39: goto _LL3B;case 8: _LL3B: goto _LL3D;case 7: _LL3D: goto _LL3F;case 9: _LL3F: goto _LL41;case 11: _LL41: goto _LL43;case 12: _LL43: goto _LL45;case 13: _LL45: goto _LL47;case 14: _LL47: goto _LL49;case 10: _LL49: goto _LL4B;case 15: _LL4B: goto _LL4D;case 16: _LL4D: goto _LL4F;case 17: _LL4F: _T7= (_Bool)0;
# 1128
return _T7;default: _T8= c;_T9= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T8;_TA= _T9->f1;_TB= _TA.UnknownAggr;_TC= _TB.tag;if(_TC!=1)goto _TL1B5;{struct Cyc_Warn_String_Warn_Warg_struct _T62;_T62.tag= 0;
# 1130
({__typeof__(_tag_fat("szof on unchecked StructType",sizeof(char),29U))_T63=_tag_fat("szof on unchecked StructType",sizeof(char),29U);_T62.f1= _T63;});_TD= _T62;}{struct Cyc_Warn_String_Warn_Warg_struct _T62=_TD;void*_T63[1];_T63[0]= & _T62;_TE= _tag_fat(_T63,sizeof(void*),1);Cyc_Warn_impos2(_TE);}goto _TL1B6;_TL1B5: _TF= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T62=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TF;_T10= _T62->f1;_T11= _T10.KnownAggr;_T12= _T11.val;{struct Cyc_Absyn_Aggrdecl*_T63=*_T12;_T61= _T63;}}{struct Cyc_Absyn_Aggrdecl*ad=_T61;_T13= ad;_T14= _T13->impl;
# 1132
if(_T14!=0)goto _TL1B7;_T15= (_Bool)0;
return _T15;_TL1B7: {struct _RegionHandle _T62=_new_region(0U,"temp");struct _RegionHandle*temp=& _T62;_push_region(temp);_T16= temp;_T17= temp;_T18= ad;_T19= _T18->tvs;_T1A= ts;{
# 1135
struct Cyc_List_List*inst=Cyc_List_rzip(_T16,_T17,_T19,_T1A);_T1B= ad;_T1C= _T1B->impl;_T1D= 
_check_null(_T1C);{struct Cyc_List_List*fs=_T1D->fields;_TL1BC: if(fs!=0)goto _TL1BA;else{goto _TL1BB;}
_TL1BA: _T1E= sess;_T1F= sess;_T20= temp;_T21= inst;_T22= fs;_T23= _T22->hd;_T24= (struct Cyc_Absyn_Aggrfield*)_T23;_T25= _T24->type;_T26= Cyc_Tcutil_rsubstitute(_T1F,_T20,_T21,_T25);_T27= Cyc_Evexp_okay_szofarg(_T1E,_T26);if(_T27)goto _TL1BD;else{goto _TL1BF;}
_TL1BF:{_Bool _T63=(_Bool)0;_npop_handler(0);return _T63;}_TL1BD: _T28= fs;
# 1136
fs= _T28->tl;goto _TL1BC;_TL1BB:;}{_Bool _T63=(_Bool)1;_npop_handler(0);return _T63;}}_pop_region();}}_TL1B6:;};}case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T5C;_T60= _T61->f1;}{struct Cyc_Absyn_Tvar*tv=_T60;_T29= tv;_T2A= & Cyc_Kinds_bk;_T2B= (struct Cyc_Absyn_Kind*)_T2A;_T2C= 
# 1142
Cyc_Kinds_tvar_kind(_T29,_T2B);_T2D= & Cyc_Kinds_bk;_T2E= (struct Cyc_Absyn_Kind*)_T2D;_T2F= Cyc_Kinds_kind_leq(_T2C,_T2E);return _T2F;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T5C;_T60= _T61->f1;}{struct Cyc_Absyn_Vardecl*vd=_T60;_T30= sess;_T31= vd;_T32= _T31->type;_T33= 
# 1144
Cyc_Evexp_okay_szofarg(_T30,_T32);return _T33;}case 3: _T34= (_Bool)0;
# 1146
return _T34;case 1: _T35= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T5C;_T36= _T35->f1;if(_T36==0)goto _TL1C0;_T37= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T5C;_T38= _T37->f1;_T39= (struct Cyc_Core_Opt*)_T38;_T3A= _T39->v;_T3B= (struct Cyc_Absyn_Kind*)_T3A;_T3C= _T3B->kind;_T3D= (int)_T3C;switch(_T3D){case Cyc_Absyn_BoxKind: goto _LLC;case Cyc_Absyn_WordKind: _LLC: _T3E= (_Bool)1;
# 1149
return _T3E;default: goto _LLD;}goto _TL1C1;_TL1C0: _LLD: _T3F= (_Bool)0;
# 1151
return _T3F;_TL1C1:;case 4: _T40= (_Bool)1;
# 1155
return _T40;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T5C;_T41= _T61->f1;_T60= _T41.elt_type;_T42= _T61->f1;_T5E= _T42.num_elts;}{void*t2=_T60;struct Cyc_Absyn_Exp*e=_T5E;_T43= e!=0;_T44= (_Bool)_T43;
# 1158
return _T44;}case 6: _T45= (_Bool)0;
# 1160
return _T45;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T5C;_T5F= _T61->f3;}{struct Cyc_List_List*fs=_T5F;
# 1162
_TL1C6: if(fs!=0)goto _TL1C4;else{goto _TL1C5;}
_TL1C4: _T46= sess;_T47= fs;_T48= _T47->hd;_T49= (struct Cyc_Absyn_Aggrfield*)_T48;_T4A= _T49->type;_T4B= Cyc_Evexp_okay_szofarg(_T46,_T4A);if(_T4B)goto _TL1C7;else{goto _TL1C9;}
_TL1C9: _T4C= (_Bool)0;return _T4C;_TL1C7: _T4D= fs;
# 1162
fs= _T4D->tl;goto _TL1C6;_TL1C5: _T4E= (_Bool)1;
# 1165
return _T4E;}case 10: goto _LL1A;case 9: _LL1A: goto _LL1C;case 11: _LL1C: _T4F= (_Bool)0;
# 1169
return _T4F;default:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T5C;_T5D= _T61->f3;}{struct Cyc_Absyn_Typedefdecl*td=_T5D;
# 1172
if(td==0)goto _TL1CC;else{goto _TL1CD;}_TL1CD: _T50= td;_T51= _T50->kind;if(_T51==0)goto _TL1CC;else{goto _TL1CA;}
_TL1CC:{struct Cyc_Warn_String_Warn_Warg_struct _T61;_T61.tag= 0;({__typeof__(_tag_fat("szof typedeftype ",sizeof(char),18U))_T62=_tag_fat("szof typedeftype ",sizeof(char),18U);_T61.f1= _T62;});_T52= _T61;}{struct Cyc_Warn_String_Warn_Warg_struct _T61=_T52;{struct Cyc_Warn_Typ_Warn_Warg_struct _T62;_T62.tag= 2;_T62.f1= t;_T53= _T62;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T62=_T53;void*_T63[2];_T63[0]= & _T61;_T63[1]= & _T62;_T54= _tag_fat(_T63,sizeof(void*),2);Cyc_Warn_impos2(_T54);}}goto _TL1CB;_TL1CA: _TL1CB: _T55= td;_T56= _T55->kind;_T57= _T56->v;_T58= (struct Cyc_Absyn_Kind*)_T57;_T59= & Cyc_Kinds_bk;_T5A= (struct Cyc_Absyn_Kind*)_T59;_T5B= 
Cyc_Kinds_kind_leq(_T58,_T5A);return _T5B;}};}
