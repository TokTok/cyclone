#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 173 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 317
extern intptr_t Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple0*name;intptr_t is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};
# 350 "cyclone/library/compiler/absyn.h"
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_UnknownDatatype(struct Cyc_Absyn_UnknownDatatypeInfo);struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple0*datatype_name;struct _tuple0*field_name;intptr_t is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple1{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple1 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};
# 365
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_UnknownDatatypefield(struct Cyc_Absyn_UnknownDatatypeFieldInfo);struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 373
union Cyc_Absyn_AggrInfo Cyc_Absyn_UnknownAggr(enum Cyc_Absyn_AggrKind,struct _tuple0*,struct Cyc_Core_Opt*);
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;uintptr_t loc;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple0*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;void*f4;const char*f5;const char*f6;intptr_t f7;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};
# 677
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;intptr_t fat_result;intptr_t inline_call;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;intptr_t f4;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple8*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;intptr_t f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;intptr_t f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;intptr_t f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;intptr_t f4;};struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;intptr_t f3;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 856
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct _tuple10{uintptr_t f0;struct Cyc_List_List*f1;};struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct _tuple10*f4;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1053
int Cyc_Absyn_varlist_cmp(struct Cyc_List_List*,struct Cyc_List_List*);
# 1059
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
union Cyc_Absyn_Nmspace Cyc_Absyn_Rel_n(struct Cyc_List_List*);
# 1062
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*,intptr_t);
# 1072
void*Cyc_Absyn_compress(void*);
# 1099
extern void*Cyc_Absyn_heap_rgn_type;
# 1101
extern void*Cyc_Absyn_al_qual_type;
# 1105
extern void*Cyc_Absyn_false_type;
# 1107
extern void*Cyc_Absyn_void_type;
# 1122
struct Cyc_Absyn_Datatypedecl*Cyc_Absyn_exn_tud (void);
# 1155
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1168
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1287
struct Cyc_Absyn_Pat*Cyc_Absyn_new_pat(void*,uintptr_t);
# 1296
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(uintptr_t,struct _tuple0*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1362
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 157 "./cyclone/library/std/cycboot.h"
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 83
extern intptr_t Cyc_Dict_member(struct Cyc_Dict_Dict,void*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 100
extern struct Cyc_Dict_Dict Cyc_Dict_singleton(const struct _CycFn*,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 145
extern void Cyc_Dict_iter(const struct _CycFn*,struct Cyc_Dict_Dict);
# 147
extern void Cyc_Dict_iter_c(const struct _CycFn*,void*,struct Cyc_Dict_Dict);
# 246
extern struct Cyc_Dict_Dict Cyc_Dict_difference(struct Cyc_Dict_Dict,struct Cyc_Dict_Dict);struct Cyc_Binding_Namespace_Binding_NSDirective_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Binding_Using_Binding_NSDirective_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Binding_NSCtxt{struct Cyc_List_List*curr_ns;struct Cyc_List_List*availables;struct Cyc_Dict_Dict ns_data;};
# 235 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 39 "cyclone/library/compiler/bansheeif.h"
void Cyc_BansheeIf_register_toplevel_cvar(void*);
# 42 "cyclone/library/compiler/flags.h"
extern intptr_t Cyc_Flags_resolve;
# 49
extern intptr_t Cyc_Flags_warn_override;
# 39 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_function_type(void*);
# 46 "cyclone/library/compiler/warn.h"
void Cyc_Warn_err(uintptr_t,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple0*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
void Cyc_Warn_warn2(uintptr_t,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 52 "./cyclone/library/std/string.h"
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 68
extern struct _fat_ptr Cyc_str_sepstr(struct Cyc_List_List*,struct _fat_ptr);char Cyc_Binding_BindingError[13U]="BindingError";struct Cyc_Binding_BindingError_exn_struct{char*tag;};extern int Cyc_Absyn_varlist_cmp(struct Cyc_List_List*,struct Cyc_List_List*);int  __attribute__((weak )) Cyc_Absyn_varlist_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Absyn_varlist_cmp((struct Cyc_List_List*)a0,(struct Cyc_List_List*)a1);}const struct _CycFn Cyc_Absyn_varlist_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_varlist_cmp__entry,(void(*)(void))Cyc_Absyn_varlist_cmp};
# 65 "cyclone/library/compiler/binding.cyc"
struct Cyc_Binding_NSCtxt*Cyc_Binding_mt_nsctxt(void*env,const struct _CycFn*mkdata){void*_T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*);struct Cyc_Binding_NSCtxt*_T3;struct Cyc_List_List*_T4;struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T5;const struct _CycFn*_T6;void*_T7;void*_T8;{const struct _CycFn*_T9=mkdata;_T1= _T9->call;_T2= (void*(*)(const struct _CycFn*self,void*))_T1;_T0= _T2(_T9,env);}{
void*data=_T0;{struct Cyc_Binding_NSCtxt*_T9=_cycalloc(sizeof(struct Cyc_Binding_NSCtxt));
# 68
_T9->curr_ns= 0;{struct Cyc_List_List*_TA=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_TB=_cycalloc(sizeof(struct Cyc_Binding_Namespace_Binding_NSDirective_struct));_TB->tag= 0;
_TB->f1= 0;_T5= (struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_TB;}_TA->hd= (void*)_T5;_TA->tl= 0;_T4= (struct Cyc_List_List*)_TA;}_T9->availables= _T4;_T6= & Cyc_Absyn_varlist_cmp__fn;_T7= (void*)0;_T8= data;
({__typeof__(Cyc_Dict_singleton(_T6,_T7,_T8))_TA=Cyc_Dict_singleton(_T6,_T7,_T8);_T9->ns_data= _TA;});_T3= (struct Cyc_Binding_NSCtxt*)_T9;}
# 68
return _T3;}}
# 73
static void*Cyc_Binding_get_ns_data(struct Cyc_Binding_NSCtxt*ctxt,union Cyc_Absyn_Nmspace abs_ns){union Cyc_Absyn_Nmspace _T0;struct _union_Nmspace_Abs_n _T1;unsigned _T2;union Cyc_Absyn_Nmspace _T3;struct _union_Nmspace_C_n _T4;union Cyc_Absyn_Nmspace _T5;struct _union_Nmspace_Abs_n _T6;struct Cyc_Binding_NSCtxt*_T7;struct Cyc_Dict_Dict _T8;struct Cyc_List_List*_T9;void*_TA;void*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_List_List*_TE;_T0= abs_ns;_T1= _T0.Abs_n;_T2= _T1.tag;switch(_T2){case 3: _T3= abs_ns;_T4= _T3.C_n;_TE= _T4.val;{struct Cyc_List_List*vs=_TE;_TE= vs;goto _LL4;}case 1: _T5= abs_ns;_T6= _T5.Abs_n;_TE= _T6.val;_LL4: {struct Cyc_List_List*vs=_TE;_T7= ctxt;_T8= _T7->ns_data;_T9= vs;_TA= (void*)_T9;_TB= 
# 78
Cyc_Dict_lookup(_T8,_TA);return _TB;}default: _TC= 
# 80
_tag_fat("Binding:get_ns_data: relative ns",sizeof(char),33U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TC,_TD);};}
# 94
struct Cyc_List_List*Cyc_Binding_resolve_rel_ns(uintptr_t loc,struct Cyc_Binding_NSCtxt*ctxt,struct Cyc_List_List*rel_ns){struct Cyc_Binding_NSCtxt*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_Binding_NSCtxt*_T3;struct Cyc_Dict_Dict _T4;struct Cyc_List_List*_T5;void*_T6;intptr_t _T7;struct Cyc_List_List*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_List_List*_TA;int*_TB;int _TC;struct Cyc_Binding_NSCtxt*_TD;struct Cyc_Dict_Dict _TE;struct Cyc_List_List*_TF;void*_T10;intptr_t _T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_List_List*_T16;struct _fat_ptr _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;uintptr_t _T19;struct _fat_ptr _T1A;struct Cyc_Binding_BindingError_exn_struct*_T1B;void*_T1C;_T0= ctxt;_T1= _T0->curr_ns;_T2= rel_ns;{
# 96
struct Cyc_List_List*fullname=Cyc_List_append(_T1,_T2);_T3= ctxt;_T4= _T3->ns_data;_T5= fullname;_T6= (void*)_T5;_T7= 
# 98
Cyc_Dict_member(_T4,_T6);if(!_T7)goto _TL1;_T8= fullname;
return _T8;_TL1: _T9= ctxt;{
struct Cyc_List_List*as=_T9->availables;_TL6: if(as!=0)goto _TL4;else{goto _TL5;}
_TL4: _TA= as;{void*_T1D=_TA->hd;struct Cyc_List_List*_T1E;_TB= (int*)_T1D;_TC= *_TB;if(_TC!=1)goto _TL7;{struct Cyc_Binding_Using_Binding_NSDirective_struct*_T1F=(struct Cyc_Binding_Using_Binding_NSDirective_struct*)_T1D;_T1E= _T1F->f1;}{struct Cyc_List_List*ns=_T1E;_T1E= ns;goto _LL4;}_TL7:{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T1F=(struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_T1D;_T1E= _T1F->f1;}_LL4:{struct Cyc_List_List*ns=_T1E;
# 105
struct Cyc_List_List*fullname=Cyc_List_append(ns,rel_ns);_TD= ctxt;_TE= _TD->ns_data;_TF= fullname;_T10= (void*)_TF;_T11= 
Cyc_Dict_member(_TE,_T10);if(!_T11)goto _TL9;_T12= fullname;
return _T12;_TL9: goto _LL0;}_LL0:;}_T13= as;
# 100
as= _T13->tl;goto _TL6;_TL5:;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;
# 110
({__typeof__(_tag_fat("namespace ",sizeof(char),11U))_T1E=_tag_fat("namespace ",sizeof(char),11U);_T1D.f1= _T1E;});_T14= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T14;{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;_T16= rel_ns;_T17= _tag_fat("::",sizeof(char),3U);({__typeof__(Cyc_str_sepstr(_T16,_T17))_T1F=Cyc_str_sepstr(_T16,_T17);_T1E.f1= _T1F;});_T15= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_T15;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;({__typeof__(_tag_fat(" not found",sizeof(char),11U))_T20=_tag_fat(" not found",sizeof(char),11U);_T1F.f1= _T20;});_T18= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T18;void*_T20[3];_T20[0]= & _T1D;_T20[1]= & _T1E;_T20[2]= & _T1F;_T19= loc;_T1A= _tag_fat(_T20,sizeof(void*),3);Cyc_Warn_err2(_T19,_T1A);}}}{struct Cyc_Binding_BindingError_exn_struct*_T1D=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));
_T1D->tag= Cyc_Binding_BindingError;_T1B= (struct Cyc_Binding_BindingError_exn_struct*)_T1D;}_T1C= (void*)_T1B;_rethrow(_T1C);}}struct _try_env16{int exit;void*ret;const struct _CycFn**v0;struct Cyc_Binding_NSCtxt**v1;struct _fat_ptr**v2;};static void _try_body16(void*env_void){void*_T0;void*_T1;struct _try_env16*_T2;const struct _CycFn**_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*,void*);struct _try_env16*_T6;struct Cyc_Binding_NSCtxt**_T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Dict_Dict _T9;struct _try_env16*_TA;struct Cyc_Binding_NSCtxt**_TB;struct Cyc_Binding_NSCtxt*_TC;struct Cyc_List_List*_TD;void*_TE;void*_TF;struct _try_env16*_T10;struct _fat_ptr**_T11;struct _fat_ptr*_T12;void*_T13;struct _try_env16*_T14;struct _try_env16*_T15;_T0= env_void;{struct _try_env16*env=(struct _try_env16*)_T0;_T2= env;_T3= _T2->v0;{const struct _CycFn*_T16=*_T3;_T4= _T16->call;_T5= (void*(*)(const struct _CycFn*self,void*,void*))_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= _T8->ns_data;_TA= env;_TB= _TA->v1;_TC= *_TB;_TD= _TC->curr_ns;_TE= (void*)_TD;_TF= 
# 121
Cyc_Dict_lookup(_T9,_TE);_T10= env;_T11= _T10->v2;_T12= *_T11;_T13= (void*)_T12;_T1= _T5(_T16,_TF,_T13);}{void*_T16=_T1;_npop_handler(0);_T14= env;_T14->ret= _T16;_T15= env;_T15->exit= 1;return;}_pop_handler();}}struct _try_env1F{int exit;void*ret;const struct _CycFn**v0;struct Cyc_Binding_NSCtxt**v1;struct Cyc_List_List**v2;struct _fat_ptr**v3;};static void _try_body1F(void*env_void){void*_T0;void*_T1;struct _try_env1F*_T2;const struct _CycFn**_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*,void*);struct _try_env1F*_T6;struct Cyc_Binding_NSCtxt**_T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Dict_Dict _T9;struct _try_env1F*_TA;struct Cyc_List_List**_TB;struct Cyc_List_List*_TC;void*_TD;void*_TE;struct _try_env1F*_TF;struct _fat_ptr**_T10;struct _fat_ptr*_T11;void*_T12;struct _try_env1F*_T13;struct _try_env1F*_T14;_T0= env_void;{struct _try_env1F*env=(struct _try_env1F*)_T0;_T2= env;_T3= _T2->v0;{const struct _CycFn*_T15=*_T3;_T4= _T15->call;_T5= (void*(*)(const struct _CycFn*self,void*,void*))_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= _T8->ns_data;_TA= env;_TB= _TA->v2;_TC= *_TB;_TD= (void*)_TC;_TE= 
# 132
Cyc_Dict_lookup(_T9,_TD);_TF= env;_T10= _TF->v3;_T11= *_T10;_T12= (void*)_T11;_T1= _T5(_T15,_TE,_T12);}{void*_T15=_T1;_npop_handler(0);_T13= env;_T13->ret= _T15;_T14= env;_T14->exit= 1;return;}_pop_handler();}}struct _try_env25{int exit;void*ret;uintptr_t*v0;struct Cyc_Binding_NSCtxt**v1;struct Cyc_List_List**v2;const struct _CycFn**v3;struct _fat_ptr**v4;};static void _try_body25(void*env_void){void*_T0;struct _try_env25*_T1;uintptr_t*_T2;uintptr_t _T3;struct _try_env25*_T4;struct Cyc_Binding_NSCtxt**_T5;struct Cyc_Binding_NSCtxt*_T6;struct _try_env25*_T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;void*_TA;struct _try_env25*_TB;const struct _CycFn**_TC;void(*_TD)(void);void*(*_TE)(const struct _CycFn*self,void*,void*);struct _try_env25*_TF;struct Cyc_Binding_NSCtxt**_T10;struct Cyc_Binding_NSCtxt*_T11;struct Cyc_Dict_Dict _T12;struct Cyc_List_List*_T13;void*_T14;void*_T15;struct _try_env25*_T16;struct _fat_ptr**_T17;struct _fat_ptr*_T18;void*_T19;struct _try_env25*_T1A;struct _try_env25*_T1B;_T0= env_void;{struct _try_env25*env=(struct _try_env25*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;{
# 142
struct Cyc_List_List*abs_ns=Cyc_Binding_resolve_rel_ns(_T3,_T6,_T9);_TB= env;_TC= _TB->v3;{const struct _CycFn*_T1C=*_TC;_TD= _T1C->call;_TE= (void*(*)(const struct _CycFn*self,void*,void*))_TD;_TF= env;_T10= _TF->v1;_T11= *_T10;_T12= _T11->ns_data;_T13= abs_ns;_T14= (void*)_T13;_T15= 
Cyc_Dict_lookup(_T12,_T14);_T16= env;_T17= _T16->v4;_T18= *_T17;_T19= (void*)_T18;_TA= _TE(_T1C,_T15,_T19);}{void*_T1C=_TA;_npop_handler(0);_T1A= env;_T1A->ret= _T1C;_T1B= env;_T1B->exit= 1;return;}}_pop_handler();}}struct _try_env2B{int exit;void*ret;const struct _CycFn**v0;struct Cyc_Binding_NSCtxt**v1;struct Cyc_List_List**v2;struct _fat_ptr**v3;};static void _try_body2B(void*env_void){void*_T0;void*_T1;struct _try_env2B*_T2;const struct _CycFn**_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*,void*);struct _try_env2B*_T6;struct Cyc_Binding_NSCtxt**_T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Dict_Dict _T9;struct _try_env2B*_TA;struct Cyc_List_List**_TB;struct Cyc_List_List*_TC;void*_TD;void*_TE;struct _try_env2B*_TF;struct _fat_ptr**_T10;struct _fat_ptr*_T11;void*_T12;struct _try_env2B*_T13;struct _try_env2B*_T14;_T0= env_void;{struct _try_env2B*env=(struct _try_env2B*)_T0;_T2= env;_T3= _T2->v0;{const struct _CycFn*_T15=*_T3;_T4= _T15->call;_T5= (void*(*)(const struct _CycFn*self,void*,void*))_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= _T8->ns_data;_TA= env;_TB= _TA->v2;_TC= *_TB;_TD= (void*)_TC;_TE= 
# 152
Cyc_Dict_lookup(_T9,_TD);_TF= env;_T10= _TF->v3;_T11= *_T10;_T12= (void*)_T11;_T1= _T5(_T15,_TE,_T12);}{void*_T15=_T1;_npop_handler(0);_T13= env;_T13->ret= _T15;_T14= env;_T14->exit= 1;return;}_pop_handler();}}
# 116
static void*Cyc_Binding_resolve_lookup(uintptr_t loc,struct Cyc_Binding_NSCtxt*ctxt,struct _tuple0*qv,const struct _CycFn*lookup){struct _tuple0*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Abs_n _T2;unsigned _T3;union Cyc_Absyn_Nmspace _T4;struct _union_Nmspace_Rel_n _T5;struct Cyc_List_List*_T6;void(*_T7)(void*env_void);struct _try_env16*_T8;int _T9;void*_TA;char**_TB;char*_TC;char*_TD;int _TE;void*_TF;struct Cyc_Binding_NSCtxt*_T10;struct Cyc_List_List*_T11;int*_T12;int _T13;void(*_T14)(void*env_void);struct _try_env1F*_T15;int _T16;void*_T17;char**_T18;char*_T19;char*_T1A;int _T1B;void*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Binding_BindingError_exn_struct*_T1E;void*_T1F;union Cyc_Absyn_Nmspace _T20;struct _union_Nmspace_Rel_n _T21;void(*_T22)(void*env_void);struct _try_env25*_T23;int _T24;void*_T25;char**_T26;char*_T27;char*_T28;struct Cyc_Binding_BindingError_exn_struct*_T29;void*_T2A;int _T2B;void*_T2C;union Cyc_Absyn_Nmspace _T2D;struct _union_Nmspace_C_n _T2E;union Cyc_Absyn_Nmspace _T2F;struct _union_Nmspace_Abs_n _T30;void(*_T31)(void*env_void);struct _try_env2B*_T32;int _T33;void*_T34;char**_T35;char*_T36;char*_T37;struct Cyc_Binding_BindingError_exn_struct*_T38;void*_T39;int _T3A;void*_T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct _fat_ptr*_T3E;union Cyc_Absyn_Nmspace _T3F;_T0= qv;{struct _tuple0 _T40=*_T0;_T3F= _T40.f0;_T3E= _T40.f1;}{union Cyc_Absyn_Nmspace ns=_T3F;struct _fat_ptr*v=_T3E;struct Cyc_List_List*_T40;_T1= ns;_T2= _T1.Abs_n;_T3= _T2.tag;switch(_T3){case 2: _T4= ns;_T5= _T4.Rel_n;_T6= _T5.val;if(_T6!=0)goto _TLC;{struct _try_env16 _T41;_T41.exit= 0;_T41.v0= & lookup;_T41.v1= & ctxt;_T41.v2= & v;_T7= _try_body16;_T8= & _T41;_T9= _cyc_try(_T7,_T8);if(!_T9)goto _TLE;_TA= Cyc_Core_get_exn_thrown();{void*_T42=(void*)_TA;void*_T43;_TB= (char**)_T42;_TC= *_TB;_TD= Cyc_Dict_Absent;if(_TC!=_TD)goto _TL10;goto _LLE;_TL10: _T43= _T42;{void*exn=_T43;_rethrow(exn);}_LLE:;}goto _TLF;_TLE: _TE= _T41.exit;if(_TE!=1)goto _TL12;_TF= _T41.ret;return _TF;_TL12: _TLF:;}_T10= ctxt;{
# 126
struct Cyc_List_List*as=_T10->availables;_TL17: if(as!=0)goto _TL15;else{goto _TL16;}
_TL15: _T11= as;{void*_T41=_T11->hd;struct Cyc_List_List*_T42;_T12= (int*)_T41;_T13= *_T12;if(_T13!=1)goto _TL18;{struct Cyc_Binding_Using_Binding_NSDirective_struct*_T43=(struct Cyc_Binding_Using_Binding_NSDirective_struct*)_T41;_T42= _T43->f1;}{struct Cyc_List_List*ns=_T42;_T42= ns;goto _LL17;}_TL18:{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T43=(struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_T41;_T42= _T43->f1;}_LL17:{struct Cyc_List_List*ns=_T42;{struct _try_env1F _T43;_T43.exit= 0;_T43.v0= & lookup;_T43.v1= & ctxt;_T43.v2= & ns;_T43.v3= & v;_T14= _try_body1F;_T15= & _T43;_T16= _cyc_try(_T14,_T15);if(!_T16)goto _TL1A;_T17= Cyc_Core_get_exn_thrown();{void*_T44=(void*)_T17;void*_T45;_T18= (char**)_T44;_T19= *_T18;_T1A= Cyc_Dict_Absent;if(_T19!=_T1A)goto _TL1C;goto _LL18;_TL1C: _T45= _T44;{void*exn=_T45;_rethrow(exn);}_LL18:;}goto _TL1B;_TL1A: _T1B= _T43.exit;if(_T1B!=1)goto _TL1E;_T1C= _T43.ret;return _T1C;_TL1E: _TL1B:;}goto _LL13;}_LL13:;}_T1D= as;
# 126
as= _T1D->tl;goto _TL17;_TL16:;}{struct Cyc_Binding_BindingError_exn_struct*_T41=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));
# 139
_T41->tag= Cyc_Binding_BindingError;_T1E= (struct Cyc_Binding_BindingError_exn_struct*)_T41;}_T1F= (void*)_T1E;_rethrow(_T1F);goto _TLD;_TLC: _T20= ns;_T21= _T20.Rel_n;_T40= _T21.val;{struct Cyc_List_List*ns=_T40;struct _try_env25 _T41;_T41.exit= 0;_T41.v0= & loc;_T41.v1= & ctxt;_T41.v2= & ns;_T41.v3= & lookup;_T41.v4= & v;_T22= _try_body25;_T23= & _T41;_T24= _cyc_try(_T22,_T23);if(!_T24)goto _TL20;_T25= Cyc_Core_get_exn_thrown();{void*_T42=(void*)_T25;void*_T43;_T26= (char**)_T42;_T27= *_T26;_T28= Cyc_Dict_Absent;if(_T27!=_T28)goto _TL22;{struct Cyc_Binding_BindingError_exn_struct*_T44=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));
# 146
_T44->tag= Cyc_Binding_BindingError;_T29= (struct Cyc_Binding_BindingError_exn_struct*)_T44;}_T2A= (void*)_T29;_rethrow(_T2A);goto _TL23;_TL22: _T43= _T42;{void*exn=_T43;_rethrow(exn);}_TL23:;}goto _TL21;_TL20: _T2B= _T41.exit;if(_T2B!=1)goto _TL24;_T2C= _T41.ret;return _T2C;_TL24: _TL21:;}_TLD:;case 3: _T2D= ns;_T2E= _T2D.C_n;_T40= _T2E.val;{struct Cyc_List_List*ns=_T40;_T40= ns;goto _LLB;}case 1: _T2F= ns;_T30= _T2F.Abs_n;_T40= _T30.val;_LLB: {struct Cyc_List_List*ns=_T40;struct _try_env2B _T41;_T41.exit= 0;_T41.v0= & lookup;_T41.v1= & ctxt;_T41.v2= & ns;_T41.v3= & v;_T31= _try_body2B;_T32= & _T41;_T33= _cyc_try(_T31,_T32);if(!_T33)goto _TL26;_T34= Cyc_Core_get_exn_thrown();{void*_T42=(void*)_T34;void*_T43;_T35= (char**)_T42;_T36= *_T35;_T37= Cyc_Dict_Absent;if(_T36!=_T37)goto _TL28;{struct Cyc_Binding_BindingError_exn_struct*_T44=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));
# 155
_T44->tag= Cyc_Binding_BindingError;_T38= (struct Cyc_Binding_BindingError_exn_struct*)_T44;}_T39= (void*)_T38;_rethrow(_T39);goto _TL29;_TL28: _T43= _T42;{void*exn=_T43;_rethrow(exn);}_TL29:;}goto _TL27;_TL26: _T3A= _T41.exit;if(_T3A!=1)goto _TL2A;_T3B= _T41.ret;return _T3B;_TL2A: _TL27:;}default: _T3C= 
# 158
_tag_fat("lookup local in global",sizeof(char),23U);_T3D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3C,_T3D);};}}
# 162
void Cyc_Binding_enter_ns(struct Cyc_Binding_NSCtxt*ctxt,struct _fat_ptr*subname,void*env,const struct _CycFn*mkdata){struct Cyc_Binding_NSCtxt*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_Binding_NSCtxt*_T3;struct Cyc_Dict_Dict _T4;struct Cyc_List_List*_T5;void*_T6;intptr_t _T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_Dict_Dict _TA;struct Cyc_List_List*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*);struct Cyc_Binding_NSCtxt*_T10;struct Cyc_Binding_NSCtxt*_T11;struct Cyc_List_List*_T12;struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T13;struct Cyc_Binding_NSCtxt*_T14;_T0= ctxt;{
struct Cyc_List_List*ns=_T0->curr_ns;_T1= ns;{struct Cyc_List_List*_T15=_cycalloc(sizeof(struct Cyc_List_List));
_T15->hd= subname;_T15->tl= 0;_T2= (struct Cyc_List_List*)_T15;}{struct Cyc_List_List*ns2=Cyc_List_append(_T1,_T2);_T3= ctxt;_T4= _T3->ns_data;_T5= ns2;_T6= (void*)_T5;_T7= 
# 166
Cyc_Dict_member(_T4,_T6);if(_T7)goto _TL2C;else{goto _TL2E;}
_TL2E: _T8= ctxt;_T9= ctxt;_TA= _T9->ns_data;_TB= ns2;_TC= (void*)_TB;{const struct _CycFn*_T15=mkdata;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*))_TE;_TD= _TF(_T15,env);}({__typeof__(Cyc_Dict_insert(_TA,_TC,_TD))_T15=Cyc_Dict_insert(_TA,_TC,_TD);_T8->ns_data= _T15;});goto _TL2D;_TL2C: _TL2D: _T10= ctxt;
_T10->curr_ns= ns2;_T11= ctxt;{struct Cyc_List_List*_T15=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T16=_cycalloc(sizeof(struct Cyc_Binding_Namespace_Binding_NSDirective_struct));_T16->tag= 0;
_T16->f1= ns2;_T13= (struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_T16;}_T15->hd= (void*)_T13;_T14= ctxt;_T15->tl= _T14->availables;_T12= (struct Cyc_List_List*)_T15;}_T11->availables= _T12;}}}
# 172
void Cyc_Binding_leave_ns(struct Cyc_Binding_NSCtxt*ctxt){struct Cyc_Binding_NSCtxt*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Binding_NSCtxt*_T4;struct Cyc_List_List*_T5;int*_T6;int _T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_List_List*_TA;struct Cyc_Binding_NSCtxt*_TB;struct Cyc_Binding_NSCtxt*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;_T0= ctxt;_T1= _T0->availables;
if(_T1!=0)goto _TL2F;_T2= 
_tag_fat("leaving topmost namespace",sizeof(char),26U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2,_T3);goto _TL30;_TL2F: _TL30: _T4= ctxt;_T5= _T4->availables;{
void*_T13=_T5->hd;_T6= (int*)_T13;_T7= *_T6;if(_T7!=0)goto _TL31;_T8= ctxt;_T9= ctxt;_TA= _T9->availables;
# 177
_T8->availables= _TA->tl;_TB= ctxt;_TC= ctxt;_TD= _TC->curr_ns;_TE= 
Cyc_List_rev(_TD);_TF= _check_null(_TE);_T10= _TF->tl;({__typeof__(Cyc_List_rev(_T10))_T14=Cyc_List_rev(_T10);_TB->curr_ns= _T14;});goto _LL0;_TL31: _T11= 
# 181
_tag_fat("leaving using as namespace",sizeof(char),27U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T11,_T12);_LL0:;}}
# 185
struct Cyc_List_List*Cyc_Binding_enter_using(uintptr_t loc,struct Cyc_Binding_NSCtxt*ctxt,struct _tuple0*usename){struct _tuple0*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Loc_n _T2;unsigned _T3;union Cyc_Absyn_Nmspace _T4;struct _union_Nmspace_Rel_n _T5;uintptr_t _T6;struct Cyc_Binding_NSCtxt*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct _tuple0*_TE;struct Cyc_List_List*_TF;intptr_t _T10;union Cyc_Absyn_Nmspace _T11;struct _union_Nmspace_Abs_n _T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct Cyc_Binding_NSCtxt*_T19;struct Cyc_List_List*_T1A;struct Cyc_Binding_Using_Binding_NSDirective_struct*_T1B;struct Cyc_Binding_NSCtxt*_T1C;struct Cyc_List_List*_T1D;struct _fat_ptr*_T1E;union Cyc_Absyn_Nmspace _T1F;_T0= usename;{struct _tuple0 _T20=*_T0;_T1F= _T20.f0;_T1E= _T20.f1;}{union Cyc_Absyn_Nmspace nsl=_T1F;struct _fat_ptr*v=_T1E;
# 187
struct Cyc_List_List*ns;{struct Cyc_List_List*_T20;_T1= nsl;_T2= _T1.Loc_n;_T3= _T2.tag;switch(_T3){case 2: _T4= nsl;_T5= _T4.Rel_n;_T20= _T5.val;{struct Cyc_List_List*vs=_T20;_T6= loc;_T7= ctxt;_T8= vs;{struct Cyc_List_List*_T21=_cycalloc(sizeof(struct Cyc_List_List));
# 190
_T21->hd= v;_T21->tl= 0;_T9= (struct Cyc_List_List*)_T21;}_TA= Cyc_List_append(_T8,_T9);ns= Cyc_Binding_resolve_rel_ns(_T6,_T7,_TA);_TB= 
Cyc_List_rev(ns);_TC= _check_null(_TB);_TD= _TC->tl;{struct Cyc_List_List*abs_vs=Cyc_List_rev(_TD);_TE= usename;_TF= abs_vs;_T10= (intptr_t)0;
({__typeof__(Cyc_Absyn_Abs_n(_TF,_T10))_T21=Cyc_Absyn_Abs_n(_TF,_T10);(*_TE).f0= _T21;});goto _LL3;}}case 1: _T11= nsl;_T12= _T11.Abs_n;_T20= _T12.val;{struct Cyc_List_List*vs=_T20;_T13= vs;{struct Cyc_List_List*_T21=_cycalloc(sizeof(struct Cyc_List_List));
# 195
_T21->hd= v;_T21->tl= 0;_T14= (struct Cyc_List_List*)_T21;}ns= Cyc_List_append(_T13,_T14);goto _LL3;}case 4: _T15= 
# 198
_tag_fat("enter_using, Loc_n",sizeof(char),19U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T15,_T16);default: _T17= 
# 200
_tag_fat("enter_using, C_n",sizeof(char),17U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T17,_T18);}_LL3:;}_T19= ctxt;{struct Cyc_List_List*_T20=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Binding_Using_Binding_NSDirective_struct*_T21=_cycalloc(sizeof(struct Cyc_Binding_Using_Binding_NSDirective_struct));_T21->tag= 1;
# 202
_T21->f1= ns;_T1B= (struct Cyc_Binding_Using_Binding_NSDirective_struct*)_T21;}_T20->hd= (void*)_T1B;_T1C= ctxt;_T20->tl= _T1C->availables;_T1A= (struct Cyc_List_List*)_T20;}_T19->availables= _T1A;_T1D= ns;
return _T1D;}}
# 206
void Cyc_Binding_leave_using(struct Cyc_Binding_NSCtxt*ctxt){struct Cyc_Binding_NSCtxt*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Binding_NSCtxt*_T4;struct Cyc_List_List*_T5;int*_T6;int _T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_List_List*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;_T0= ctxt;_T1= _T0->availables;
if(_T1!=0)goto _TL34;_T2= 
_tag_fat("leaving topmost namespace as a using",sizeof(char),37U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2,_T3);goto _TL35;_TL34: _TL35: _T4= ctxt;_T5= _T4->availables;{
void*_TD=_T5->hd;_T6= (int*)_TD;_T7= *_T6;if(_T7!=1)goto _TL36;_T8= ctxt;_T9= ctxt;_TA= _T9->availables;
# 211
_T8->availables= _TA->tl;goto _LL0;_TL36: _TB= 
# 214
_tag_fat("leaving namespace as using",sizeof(char),27U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);_LL0:;}}struct Cyc_Binding_VarRes_Binding_Resolved_struct{int tag;void*f1;};struct Cyc_Binding_AggrRes_Binding_Resolved_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;};struct Cyc_Binding_EnumRes_Binding_Resolved_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Binding_ResolveNSEnv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Binding_Env{intptr_t in_cinclude;intptr_t in_cyc_override;struct Cyc_Binding_NSCtxt*ns;struct Cyc_Dict_Dict*local_vars;};
# 255
static void Cyc_Binding_dump_local_entry(struct _fat_ptr*v,void*r){struct Cyc_String_pa_PrintArg_struct _T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;{struct Cyc_String_pa_PrintArg_struct _T4;_T4.tag= 0;_T1= v;_T4.f1= *_T1;_T0= _T4;}{struct Cyc_String_pa_PrintArg_struct _T4=_T0;void*_T5[1];_T5[0]= & _T4;_T2= _tag_fat("%s resolved\n",sizeof(char),13U);_T3= _tag_fat(_T5,sizeof(void*),1);Cyc_printf(_T2,_T3);}}static void Cyc_Binding_dump_local_entry(struct _fat_ptr*,void*);static void Cyc_Binding_dump_local_entry__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Binding_dump_local_entry((struct _fat_ptr*)a0,a1);}static const struct _CycFn Cyc_Binding_dump_local_entry__fn={(void(*)(void))Cyc_Binding_dump_local_entry__entry,(void(*)(void))Cyc_Binding_dump_local_entry};
# 257
static void Cyc_Binding_dump_local_dict(struct Cyc_Binding_Env*env){const struct _CycFn*_T0;struct Cyc_Binding_Env*_T1;struct Cyc_Dict_Dict*_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;_T0= & Cyc_Binding_dump_local_entry__fn;_T1= env;_T2= _T1->local_vars;_T3= _check_null(_T2);_T4= *_T3;Cyc_Dict_iter(_T0,_T4);}
# 259
inline static intptr_t Cyc_Binding_in_cinclude(struct Cyc_Binding_Env*env){struct Cyc_Binding_Env*_T0;intptr_t _T1;_T0= env;_T1= _T0->in_cinclude;return _T1;}
# 261
inline static intptr_t Cyc_Binding_at_toplevel(struct Cyc_Binding_Env*env){struct Cyc_Binding_Env*_T0;struct Cyc_Dict_Dict*_T1;int _T2;intptr_t _T3;_T0= env;_T1= _T0->local_vars;_T2= _T1==0;_T3= (intptr_t)_T2;return _T3;}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);int  __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1);}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
# 263
static struct Cyc_Binding_ResolveNSEnv*Cyc_Binding_mt_renv(intptr_t ignore){struct Cyc_Binding_ResolveNSEnv*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;const struct _CycFn*_T4;const struct _CycFn*_T5;{struct Cyc_Binding_ResolveNSEnv*_T6=_cycalloc(sizeof(struct Cyc_Binding_ResolveNSEnv));_T1= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T1))_T7=Cyc_Dict_empty(_T1);_T6->aggrdecls= _T7;});_T2= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T2))_T7=Cyc_Dict_empty(_T2);_T6->datatypedecls= _T7;});_T3= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T3))_T7=Cyc_Dict_empty(_T3);_T6->enumdecls= _T7;});_T4= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T4))_T7=Cyc_Dict_empty(_T4);_T6->typedefs= _T7;});_T5= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T5))_T7=Cyc_Dict_empty(_T5);_T6->ordinaries= _T7;});_T0= (struct Cyc_Binding_ResolveNSEnv*)_T6;}
# 264
return _T0;}
# 271
static struct Cyc_Absyn_Aggrdecl*Cyc_Binding_lookup_aggrdecl(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_Absyn_Aggrdecl*_T5;_T0= renv;_T1= _T0->aggrdecls;_T2= v;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct Cyc_Absyn_Aggrdecl*)_T4;return _T5;}
# 273
static struct Cyc_List_List*Cyc_Binding_lookup_datatypedecl(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_List_List*_T5;_T0= renv;_T1= _T0->datatypedecls;_T2= v;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct Cyc_List_List*)_T4;
return _T5;}
# 277
static struct Cyc_Absyn_Enumdecl*Cyc_Binding_lookup_enumdecl(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_Absyn_Enumdecl*_T5;_T0= renv;_T1= _T0->enumdecls;_T2= v;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct Cyc_Absyn_Enumdecl*)_T4;return _T5;}
# 279
static struct Cyc_Absyn_Typedefdecl*Cyc_Binding_lookup_typedefdecl(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_Absyn_Typedefdecl*_T5;_T0= renv;_T1= _T0->typedefs;_T2= v;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct Cyc_Absyn_Typedefdecl*)_T4;
return _T5;}
# 283
static void*Cyc_Binding_lookup_ordinary_global(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;_T0= renv;_T1= _T0->ordinaries;_T2= v;_T3= (void*)_T2;_T4= 
Cyc_Dict_lookup(_T1,_T3);return _T4;}static void*Cyc_Binding_lookup_ordinary_global(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_ordinary_global__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Binding_lookup_ordinary_global((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_ordinary_global__fn={(void(*)(void))Cyc_Binding_lookup_ordinary_global__entry,(void(*)(void))Cyc_Binding_lookup_ordinary_global};
# 287
static void*Cyc_Binding_lookup_ordinary(uintptr_t loc,struct Cyc_Binding_Env*env,struct _tuple0*qv){struct _tuple0*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Rel_n _T2;unsigned _T3;intptr_t _T4;struct Cyc_Binding_Env*_T5;struct Cyc_Dict_Dict*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_Dict_Dict _T8;struct _fat_ptr*_T9;void*_TA;intptr_t _TB;struct Cyc_Binding_BindingError_exn_struct*_TC;void*_TD;struct Cyc_Binding_Env*_TE;struct Cyc_Dict_Dict*_TF;struct Cyc_Dict_Dict*_T10;struct Cyc_Dict_Dict _T11;struct _fat_ptr*_T12;void*_T13;void*_T14;union Cyc_Absyn_Nmspace _T15;struct _union_Nmspace_Rel_n _T16;struct Cyc_List_List*_T17;intptr_t _T18;struct Cyc_Binding_Env*_T19;struct Cyc_Dict_Dict*_T1A;struct Cyc_Dict_Dict _T1B;struct _fat_ptr*_T1C;void*_T1D;intptr_t _T1E;struct Cyc_Binding_Env*_T1F;struct Cyc_Dict_Dict*_T20;struct Cyc_Dict_Dict _T21;struct _fat_ptr*_T22;void*_T23;void*_T24;uintptr_t _T25;struct Cyc_Binding_Env*_T26;struct Cyc_Binding_NSCtxt*_T27;struct _tuple0*_T28;const struct _CycFn*_T29;void*_T2A;struct _fat_ptr*_T2B;union Cyc_Absyn_Nmspace _T2C;_T0= qv;{struct _tuple0 _T2D=*_T0;_T2C= _T2D.f0;_T2B= _T2D.f1;}{union Cyc_Absyn_Nmspace nsl=_T2C;struct _fat_ptr*v=_T2B;_T1= nsl;_T2= _T1.Rel_n;_T3= _T2.tag;switch(_T3){case 4: _T4= 
# 291
Cyc_Binding_at_toplevel(env);if(_T4)goto _TL3B;else{goto _TL3C;}_TL3C: _T5= env;_T6= _T5->local_vars;_T7= _check_null(_T6);_T8= *_T7;_T9= v;_TA= (void*)_T9;_TB= Cyc_Dict_member(_T8,_TA);if(_TB)goto _TL39;else{goto _TL3B;}
_TL3B:{struct Cyc_Binding_BindingError_exn_struct*_T2D=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));_T2D->tag= Cyc_Binding_BindingError;_TC= (struct Cyc_Binding_BindingError_exn_struct*)_T2D;}_TD= (void*)_TC;_rethrow(_TD);goto _TL3A;_TL39: _TL3A: _TE= env;_TF= _TE->local_vars;_T10= 
_check_null(_TF);_T11= *_T10;_T12= v;_T13= (void*)_T12;_T14= Cyc_Dict_lookup(_T11,_T13);return _T14;case 2: _T15= nsl;_T16= _T15.Rel_n;_T17= _T16.val;if(_T17!=0)goto _TL3D;_T18= 
# 295
Cyc_Binding_at_toplevel(env);if(_T18)goto _TL3F;else{goto _TL41;}_TL41: _T19= env;_T1A= _T19->local_vars;_T1B= *_T1A;_T1C= v;_T1D= (void*)_T1C;_T1E= Cyc_Dict_member(_T1B,_T1D);if(!_T1E)goto _TL3F;_T1F= env;_T20= _T1F->local_vars;_T21= *_T20;_T22= v;_T23= (void*)_T22;_T24= 
Cyc_Dict_lookup(_T21,_T23);return _T24;_TL3F: goto _LL9;_TL3D: goto _LL8;default: _LL8: _LL9: _T25= loc;_T26= env;_T27= _T26->ns;_T28= qv;_T29= & Cyc_Binding_lookup_ordinary_global__fn;_T2A= 
# 299
Cyc_Binding_resolve_lookup(_T25,_T27,_T28,_T29);return _T2A;};}}
# 303
static void Cyc_Binding_resolve_decl(struct Cyc_Binding_Env*,struct Cyc_Absyn_Decl*);
static void Cyc_Binding_resolve_decls(struct Cyc_Binding_Env*,struct Cyc_List_List*);
static void Cyc_Binding_resolve_stmt(struct Cyc_Binding_Env*,struct Cyc_Absyn_Stmt*);
static void Cyc_Binding_resolve_pat(struct Cyc_Binding_Env*,struct Cyc_Absyn_Pat*);
static void Cyc_Binding_resolve_exp(struct Cyc_Binding_Env*,struct Cyc_Absyn_Exp*);
static void Cyc_Binding_resolve_type(uintptr_t,struct Cyc_Binding_Env*,void*);
# 312
static void Cyc_Binding_resolve_effconstr(uintptr_t,struct Cyc_Binding_Env*,struct Cyc_List_List*);
static void Cyc_Binding_resolve_qualbnd(uintptr_t,struct Cyc_Binding_Env*,struct Cyc_List_List*);
static void Cyc_Binding_resolve_scs(struct Cyc_Binding_Env*,struct Cyc_List_List*);
# 325
static void Cyc_Binding_absolutize_decl(uintptr_t loc,struct Cyc_Binding_Env*env,struct _tuple0*qv,enum Cyc_Absyn_Scope sc){struct _tuple0*_T0;struct _tuple0 _T1;struct _union_Nmspace_Abs_n _T2;unsigned _T3;struct _union_Nmspace_Rel_n _T4;struct Cyc_List_List*_T5;intptr_t _T6;struct _tuple0*_T7;struct Cyc_Binding_Env*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_List_List*_TA;int _TB;intptr_t _TC;enum Cyc_Absyn_Scope _TD;int _TE;intptr_t _TF;struct _tuple0*_T10;intptr_t _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_Qvar_Warn_Warg_struct _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;uintptr_t _T15;struct _fat_ptr _T16;_T0= qv;_T1= *_T0;{
union Cyc_Absyn_Nmspace _T17=_T1.f0;_T2= _T17.Abs_n;_T3= _T2.tag;switch(_T3){case 2: _T4= _T17.Rel_n;_T5= _T4.val;if(_T5!=0)goto _TL43;_T6= 
# 328
Cyc_Binding_at_toplevel(env);if(!_T6)goto _TL45;_T7= qv;_T8= env;_T9= _T8->ns;_TA= _T9->curr_ns;_TC= 
Cyc_Binding_in_cinclude(env);if(!_TC)goto _TL47;_TB= 1;goto _TL48;_TL47: _TD= sc;_TE= (int)_TD;_TB= _TE==4;_TL48: _TF= (intptr_t)_TB;({__typeof__(Cyc_Absyn_Abs_n(_TA,_TF))_T18=Cyc_Absyn_Abs_n(_TA,_TF);(*_T7).f0= _T18;});goto _TL46;
# 331
_TL45: _T10= qv;({__typeof__(Cyc_Absyn_Loc_n())_T18=Cyc_Absyn_Loc_n();(*_T10).f0= _T18;});_TL46: goto _LL0;_TL43: goto _LL7;case 4: goto _LL0;case 1: _T11= 
# 336
Cyc_Binding_at_toplevel(env);if(_T11)goto _TL49;else{goto _TL4B;}
_TL4B: goto _LL8;_TL49: goto _LL0;default: _LL7: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;
# 340
({__typeof__(_tag_fat("qualified names in declarations unimplemented (",sizeof(char),48U))_T19=_tag_fat("qualified names in declarations unimplemented (",sizeof(char),48U);_T18.f1= _T19;});_T12= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_T12;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T19;_T19.tag= 1;_T19.f1= qv;_T13= _T19;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T19=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T1A;_T1A.tag= 0;({__typeof__(_tag_fat(")",sizeof(char),2U))_T1B=_tag_fat(")",sizeof(char),2U);_T1A.f1= _T1B;});_T14= _T1A;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A=_T14;void*_T1B[3];_T1B[0]= & _T18;_T1B[1]= & _T19;_T1B[2]= & _T1A;_T15= loc;_T16= _tag_fat(_T1B,sizeof(void*),3);Cyc_Warn_err2(_T15,_T16);}}}}_LL0:;}}
# 347
static void Cyc_Binding_absolutize_topdecl(uintptr_t loc,struct Cyc_Binding_Env*env,struct _tuple0*qv,enum Cyc_Absyn_Scope sc){struct Cyc_Binding_Env*_T0;struct Cyc_Binding_Env*_T1;struct Cyc_Binding_Env*_T2;_T0= env;{
struct Cyc_Dict_Dict*old_locals=_T0->local_vars;_T1= env;
# 350
_T1->local_vars= 0;
Cyc_Binding_absolutize_decl(loc,env,qv,sc);_T2= env;
_T2->local_vars= old_locals;}}struct _try_env6C{int exit;uintptr_t*v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;struct _fat_ptr*v3;};static void _try_body6C(void*env_void){void*_T0;struct _try_env6C*_T1;uintptr_t*_T2;uintptr_t _T3;struct _try_env6C*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct _try_env6C*_T7;struct _tuple0**_T8;struct _tuple0*_T9;int*_TA;unsigned _TB;void*_TC;struct _try_env6C*_TD;struct Cyc_Binding_Env**_TE;struct Cyc_Binding_Env*_TF;intptr_t _T10;struct _try_env6C*_T11;void*_T12;int*_T13;unsigned _T14;struct _try_env6C*_T15;struct _fat_ptr*_T16;struct _try_env6C*_T17;struct _fat_ptr*_T18;struct _try_env6C*_T19;struct _fat_ptr*_T1A;struct _try_env6C*_T1B;struct _fat_ptr*_T1C;struct _try_env6C*_T1D;struct _fat_ptr*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct _try_env6C*_T21;struct _fat_ptr*_T22;struct _try_env6C*_T23;struct _fat_ptr*_T24;struct _try_env6C*_T25;struct _fat_ptr*_T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct _try_env6C*_T29;struct _fat_ptr*_T2A;struct _try_env6C*_T2B;uintptr_t*_T2C;uintptr_t _T2D;struct _fat_ptr _T2E;struct _try_env6C*_T2F;_T0= env_void;{struct _try_env6C*env=(struct _try_env6C*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;{
# 359
void*_T30=Cyc_Binding_lookup_ordinary(_T3,_T6,_T9);void*_T31;_TA= (int*)_T30;_TB= *_TA;switch(_TB){case 0:{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T32=(struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T30;_TC= _T32->f1;_T31= (void*)_TC;}{void*b=_T31;_TD= env;_TE= _TD->v1;_TF= *_TE;_T10= 
# 361
Cyc_Binding_at_toplevel(_TF);if(!_T10)goto _TL4D;_npop_handler(0);_T11= env;_T11->exit= 1;return;_TL4D: _T12= b;_T13= (int*)_T12;_T14= *_T13;switch(_T14){case 1: _T15= env;_T16= _T15->v3;
# 365
({__typeof__(_tag_fat("global variable",sizeof(char),16U))_T32=_tag_fat("global variable",sizeof(char),16U);*_T16= _T32;});goto _LLB;case 4: _T17= env;_T18= _T17->v3;
# 368
({__typeof__(_tag_fat("local variable",sizeof(char),15U))_T32=_tag_fat("local variable",sizeof(char),15U);*_T18= _T32;});goto _LLB;case 3: _T19= env;_T1A= _T19->v3;
# 371
({__typeof__(_tag_fat("parameter",sizeof(char),10U))_T32=_tag_fat("parameter",sizeof(char),10U);*_T1A= _T32;});goto _LLB;case 5: _T1B= env;_T1C= _T1B->v3;
# 374
({__typeof__(_tag_fat("pattern variable",sizeof(char),17U))_T32=_tag_fat("pattern variable",sizeof(char),17U);*_T1C= _T32;});goto _LLB;case 2: _T1D= env;_T1E= _T1D->v3;
# 377
({__typeof__(_tag_fat("function",sizeof(char),9U))_T32=_tag_fat("function",sizeof(char),9U);*_T1E= _T32;});goto _LLB;default: _T1F= 
# 380
_tag_fat("shadowing free variable!",sizeof(char),25U);_T20= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1F,_T20);}_LLB: goto _LL0;}case 1: _T21= env;_T22= _T21->v3;
# 386
({__typeof__(_tag_fat("struct constructor",sizeof(char),19U))_T32=_tag_fat("struct constructor",sizeof(char),19U);*_T22= _T32;});goto _LL0;case 2: _T23= env;_T24= _T23->v3;
# 389
({__typeof__(_tag_fat("datatype constructor",sizeof(char),21U))_T32=_tag_fat("datatype constructor",sizeof(char),21U);*_T24= _T32;});goto _LL0;case 3: goto _LLA;default: _LLA: _T25= env;_T26= _T25->v3;
# 393
({__typeof__(_tag_fat("enum tag",sizeof(char),9U))_T32=_tag_fat("enum tag",sizeof(char),9U);*_T26= _T32;});goto _LL0;}_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T30;_T30.tag= 0;
# 396
({__typeof__(_tag_fat("declaration hides ",sizeof(char),19U))_T31=_tag_fat("declaration hides ",sizeof(char),19U);_T30.f1= _T31;});_T27= _T30;}{struct Cyc_Warn_String_Warn_Warg_struct _T30=_T27;{struct Cyc_Warn_String_Warn_Warg_struct _T31;_T31.tag= 0;_T29= env;_T2A= _T29->v3;_T31.f1= *_T2A;_T28= _T31;}{struct Cyc_Warn_String_Warn_Warg_struct _T31=_T28;void*_T32[2];_T32[0]= & _T30;_T32[1]= & _T31;_T2B= env;_T2C= _T2B->v0;_T2D= *_T2C;_T2E= _tag_fat(_T32,sizeof(void*),2);Cyc_Warn_warn2(_T2D,_T2E);}}_npop_handler(0);_T2F= env;_T2F->exit= 2;return;_pop_handler();}}
# 355
static void Cyc_Binding_check_warn_override(uintptr_t loc,struct Cyc_Binding_Env*env,struct _tuple0*q){void(*_T0)(void*env_void);struct _try_env6C*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;int _T7;int _T8;
struct _fat_ptr hides_what;struct _try_env6C _T9;_T9.exit= 0;_T9.v0= & loc;_T9.v1= & env;_T9.v2= & q;_T9.v3= & hides_what;_T0= _try_body6C;_T1= & _T9;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL50;_T3= Cyc_Core_get_exn_thrown();{void*_TA=(void*)_T3;void*_TB;_T4= (char**)_TA;_T5= *_T4;_T6= Cyc_Binding_BindingError;if(_T5!=_T6)goto _TL52;
# 400
return;_TL52: _TB= _TA;{void*exn=_TB;_rethrow(exn);};}goto _TL51;_TL50: _T7= _T9.exit;if(_T7!=1)goto _TL54;return;_TL54: _T8= _T9.exit;if(_T8!=2)goto _TL56;return;_TL56: _TL51:;}
# 404
static void Cyc_Binding_resolve_and_add_vardecl(uintptr_t loc,struct Cyc_Binding_Env*env,struct Cyc_Absyn_Vardecl*vd){uintptr_t _T0;struct Cyc_Binding_Env*_T1;struct Cyc_Absyn_Vardecl*_T2;struct _tuple0*_T3;struct Cyc_Absyn_Vardecl*_T4;enum Cyc_Absyn_Scope _T5;struct Cyc_Absyn_Vardecl*_T6;uintptr_t _T7;struct Cyc_Binding_Env*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;intptr_t _TB;uintptr_t _TC;struct Cyc_Binding_Env*_TD;struct Cyc_Absyn_Vardecl*_TE;struct _tuple0*_TF;intptr_t _T10;struct Cyc_Binding_Env*_T11;struct Cyc_Dict_Dict*_T12;struct Cyc_Dict_Dict*_T13;struct Cyc_Binding_Env*_T14;struct Cyc_Dict_Dict*_T15;struct Cyc_Dict_Dict*_T16;struct Cyc_Dict_Dict _T17;struct _fat_ptr*_T18;void*_T19;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1A;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T1B;void*_T1C;struct Cyc_Binding_Env*_T1D;intptr_t _T1E;struct Cyc_Binding_Env*_T1F;struct Cyc_Binding_NSCtxt*_T20;union Cyc_Absyn_Nmspace _T21;void*_T22;struct Cyc_Binding_ResolveNSEnv*_T23;struct Cyc_Binding_ResolveNSEnv*_T24;struct Cyc_Dict_Dict _T25;struct _fat_ptr*_T26;void*_T27;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T28;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T29;void*_T2A;_T0= loc;_T1= env;_T2= vd;_T3= _T2->name;_T4= vd;_T5= _T4->sc;
Cyc_Binding_absolutize_decl(_T0,_T1,_T3,_T5);_T6= vd;{
struct _tuple0*_T2B=_T6->name;struct _fat_ptr*_T2C;union Cyc_Absyn_Nmspace _T2D;{struct _tuple0 _T2E=*_T2B;_T2D= _T2E.f0;_T2C= _T2E.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T2D;struct _fat_ptr*decl_name=_T2C;_T7= loc;_T8= env;_T9= vd;_TA= _T9->type;
Cyc_Binding_resolve_type(_T7,_T8,_TA);_TB= Cyc_Flags_warn_override;
if(!_TB)goto _TL58;_TC= loc;_TD= env;_TE= vd;_TF= _TE->name;
Cyc_Binding_check_warn_override(_TC,_TD,_TF);goto _TL59;_TL58: _TL59: _T10= 
Cyc_Binding_at_toplevel(env);if(_T10)goto _TL5A;else{goto _TL5C;}
_TL5C: _T11= env;_T12= _T11->local_vars;_T13= _check_null(_T12);_T14= env;_T15= _T14->local_vars;_T16= _check_null(_T15);_T17= *_T16;_T18= decl_name;_T19= (void*)_T18;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T2E=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T2E->tag= 0;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2F=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T2F->tag= 4;_T2F->f1= vd;_T1B= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T2F;}_T2E->f1= (void*)_T1B;_T1A= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T2E;}_T1C= (void*)_T1A;({__typeof__(Cyc_Dict_insert(_T17,_T19,_T1C))_T2E=Cyc_Dict_insert(_T17,_T19,_T1C);*_T13= _T2E;});goto _TL5B;
_TL5A: _T1D= env;_T1E= _T1D->in_cyc_override;if(_T1E)goto _TL5D;else{goto _TL5F;}
# 414
_TL5F: _T1F= env;_T20= _T1F->ns;_T21= decl_ns;_T22= Cyc_Binding_get_ns_data(_T20,_T21);{struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T22;_T23= decl_ns_data;_T24= decl_ns_data;_T25= _T24->ordinaries;_T26= decl_name;_T27= (void*)_T26;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T2E=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T2E->tag= 0;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T2F=_cycalloc(sizeof(struct Cyc_Absyn_Global_b_Absyn_Binding_struct));_T2F->tag= 1;
# 416
_T2F->f1= vd;_T29= (struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T2F;}_T2E->f1= (void*)_T29;_T28= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T2E;}_T2A= (void*)_T28;
# 415
({__typeof__(
Cyc_Dict_insert(_T25,_T27,_T2A))_T2E=Cyc_Dict_insert(_T25,_T27,_T2A);
# 415
_T23->ordinaries= _T2E;});}goto _TL5E;_TL5D: _TL5E: _TL5B:;}}}
# 420
static void Cyc_Binding_interproc_binding_handler(uintptr_t,struct Cyc_Binding_Env*,struct Cyc_Absyn_Exp*);struct _try_env9B{int exit;struct Cyc_Absyn_Exp**v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;void***v3;};static void _try_body9B(void*env_void){void*_T0;struct _try_env9B*_T1;struct Cyc_Absyn_Exp**_T2;struct Cyc_Absyn_Exp*_T3;uintptr_t _T4;struct _try_env9B*_T5;struct Cyc_Binding_Env**_T6;struct Cyc_Binding_Env*_T7;struct _try_env9B*_T8;struct _tuple0**_T9;struct _tuple0*_TA;int*_TB;unsigned _TC;void*_TD;struct _try_env9B*_TE;void***_TF;void**_T10;struct _try_env9B*_T11;struct Cyc_Absyn_Exp**_T12;struct Cyc_Absyn_Exp*_T13;uintptr_t _T14;struct _try_env9B*_T15;struct Cyc_Binding_Env**_T16;struct Cyc_Binding_Env*_T17;struct _try_env9B*_T18;struct Cyc_Absyn_Exp**_T19;struct Cyc_Absyn_Exp*_T1A;struct _try_env9B*_T1B;struct Cyc_Absyn_Exp**_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T1E;struct _try_env9B*_T1F;struct Cyc_Absyn_Exp**_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T22;void*_T23;struct _try_env9B*_T24;struct Cyc_Absyn_Exp**_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct Cyc_Warn_Qvar_Warn_Warg_struct _T29;struct _try_env9B*_T2A;struct _tuple0**_T2B;struct _try_env9B*_T2C;struct Cyc_Absyn_Exp**_T2D;struct Cyc_Absyn_Exp*_T2E;uintptr_t _T2F;struct _fat_ptr _T30;_T0= env_void;{struct _try_env9B*env=(struct _try_env9B*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->loc;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= env;_T9= _T8->v2;_TA= *_T9;{
# 428
void*_T31=Cyc_Binding_lookup_ordinary(_T4,_T7,_TA);struct Cyc_Absyn_Aggrdecl*_T32;struct Cyc_Absyn_Enumfield*_T33;struct Cyc_Absyn_Datatypefield*_T34;void*_T35;_TB= (int*)_T31;_TC= *_TB;switch(_TC){case 0:{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T36=(struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T31;_TD= _T36->f1;_T35= (void*)_TD;}{void*bnd=_T35;_TE= env;_TF= _TE->v3;_T10= *_TF;
# 430
*_T10= bnd;_T11= env;_T12= _T11->v0;_T13= *_T12;_T14= _T13->loc;_T15= env;_T16= _T15->v1;_T17= *_T16;_T18= env;_T19= _T18->v0;_T1A= *_T19;
Cyc_Binding_interproc_binding_handler(_T14,_T17,_T1A);goto _LL24;}case 2:{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T36=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T31;_T35= _T36->f1;_T34= _T36->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T35;struct Cyc_Absyn_Datatypefield*tuf=_T34;_T1B= env;_T1C= _T1B->v0;_T1D= *_T1C;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T36=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct));_T36->tag= 30;
# 435
_T36->f1= 0;_T36->f2= tud;_T36->f3= tuf;_T1E= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T36;}_T1D->r= (void*)_T1E;goto _LL24;}case 3:{struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T36=(struct Cyc_Binding_EnumRes_Binding_Resolved_struct*)_T31;_T35= _T36->f1;_T33= _T36->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T35;struct Cyc_Absyn_Enumfield*ef=_T33;_T1F= env;_T20= _T1F->v0;_T21= *_T20;{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T36=_cycalloc(sizeof(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct));_T36->tag= 31;
# 439
_T36->f1= ed;_T36->f2= ef;_T22= (struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T36;}_T21->r= (void*)_T22;goto _LL24;}case 4:{struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_T36=(struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*)_T31;_T23= _T36->f1;_T35= (void*)_T23;_T33= _T36->f2;}{void*t=_T35;struct Cyc_Absyn_Enumfield*ef=_T33;_T24= env;_T25= _T24->v0;_T26= *_T25;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T36=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T36->tag= 32;
# 443
_T36->f1= t;_T36->f2= ef;_T27= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T36;}_T26->r= (void*)_T27;goto _LL24;}default:{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_T36=(struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_T31;_T32= _T36->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T32;{struct Cyc_Warn_String_Warn_Warg_struct _T36;_T36.tag= 0;
# 447
({__typeof__(_tag_fat("bad occurrence of type name ",sizeof(char),29U))_T37=_tag_fat("bad occurrence of type name ",sizeof(char),29U);_T36.f1= _T37;});_T28= _T36;}{struct Cyc_Warn_String_Warn_Warg_struct _T36=_T28;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T37;_T37.tag= 1;_T2A= env;_T2B= _T2A->v2;_T37.f1= *_T2B;_T29= _T37;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T37=_T29;void*_T38[2];_T38[0]= & _T36;_T38[1]= & _T37;_T2C= env;_T2D= _T2C->v0;_T2E= *_T2D;_T2F= _T2E->loc;_T30= _tag_fat(_T38,sizeof(void*),2);Cyc_Warn_err2(_T2F,_T30);}}goto _LL24;}}_LL24:;}_pop_handler();}}struct _tuple13{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};struct _try_envB8{int exit;intptr_t ret;struct Cyc_Absyn_Exp**v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;void***v3;struct Cyc_List_List**v4;struct Cyc_Absyn_Exp**v5;};static void _try_bodyB8(void*env_void){void*_T0;struct _try_envB8*_T1;struct Cyc_Absyn_Exp**_T2;struct Cyc_Absyn_Exp*_T3;uintptr_t _T4;struct _try_envB8*_T5;struct Cyc_Binding_Env**_T6;struct Cyc_Binding_Env*_T7;struct _try_envB8*_T8;struct _tuple0**_T9;struct _tuple0*_TA;int*_TB;unsigned _TC;void*_TD;struct _try_envB8*_TE;void***_TF;void**_T10;struct _try_envB8*_T11;struct Cyc_Absyn_Exp**_T12;struct Cyc_Absyn_Exp*_T13;uintptr_t _T14;struct _try_envB8*_T15;struct Cyc_Binding_Env**_T16;struct Cyc_Binding_Env*_T17;struct _try_envB8*_T18;struct Cyc_Absyn_Exp**_T19;struct Cyc_Absyn_Exp*_T1A;struct _try_envB8*_T1B;struct _try_envB8*_T1C;struct _try_envB8*_T1D;struct Cyc_List_List**_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct _tuple13*_T21;struct _try_envB8*_T22;struct Cyc_List_List**_T23;struct Cyc_List_List*_T24;void*_T25;struct _try_envB8*_T26;struct Cyc_List_List**_T27;struct _try_envB8*_T28;struct Cyc_List_List**_T29;struct Cyc_List_List*_T2A;struct _try_envB8*_T2B;struct Cyc_Absyn_Exp**_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T2E;struct Cyc_Absyn_Aggrdecl*_T2F;struct _try_envB8*_T30;struct _try_envB8*_T31;struct Cyc_Absyn_Datatypefield*_T32;struct Cyc_List_List*_T33;struct Cyc_Warn_Qvar_Warn_Warg_struct _T34;struct Cyc_Absyn_Datatypefield*_T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct _try_envB8*_T37;struct Cyc_Absyn_Exp**_T38;struct Cyc_Absyn_Exp*_T39;uintptr_t _T3A;struct _fat_ptr _T3B;struct _try_envB8*_T3C;struct Cyc_Absyn_Exp**_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T3F;struct _try_envB8*_T40;struct Cyc_List_List**_T41;struct _try_envB8*_T42;struct _try_envB8*_T43;struct Cyc_Warn_Qvar_Warn_Warg_struct _T44;struct _try_envB8*_T45;struct _tuple0**_T46;struct Cyc_Warn_String_Warn_Warg_struct _T47;struct _try_envB8*_T48;struct Cyc_Absyn_Exp**_T49;struct Cyc_Absyn_Exp*_T4A;uintptr_t _T4B;struct _fat_ptr _T4C;struct _try_envB8*_T4D;struct _try_envB8*_T4E;_T0= env_void;{struct _try_envB8*env=(struct _try_envB8*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->loc;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= env;_T9= _T8->v2;_TA= *_T9;{
# 470
void*_T4F=Cyc_Binding_lookup_ordinary(_T4,_T7,_TA);struct Cyc_Absyn_Datatypefield*_T50;struct Cyc_Absyn_Datatypedecl*_T51;struct Cyc_Absyn_Aggrdecl*_T52;void*_T53;_TB= (int*)_T4F;_TC= *_TB;switch(_TC){case 0:{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T54=(struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T4F;_TD= _T54->f1;_T53= (void*)_TD;}{void*bnd=_T53;_TE= env;_TF= _TE->v3;_T10= *_TF;
# 472
*_T10= bnd;_T11= env;_T12= _T11->v0;_T13= *_T12;_T14= _T13->loc;_T15= env;_T16= _T15->v1;_T17= *_T16;_T18= env;_T19= _T18->v0;_T1A= *_T19;
Cyc_Binding_interproc_binding_handler(_T14,_T17,_T1A);{intptr_t _T54=(intptr_t)0;_npop_handler(0);_T1B= env;_T1B->ret= _T54;_T1C= env;_T1C->exit= 1;return;}}case 1:{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_T54=(struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_T4F;_T52= _T54->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T52;
# 476
struct Cyc_List_List*dles=0;
_TL65: _T1D= env;_T1E= _T1D->v4;_T1F= *_T1E;if(_T1F!=0)goto _TL63;else{goto _TL64;}
_TL63:{struct Cyc_List_List*_T54=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T55=_cycalloc(sizeof(struct _tuple13));_T55->f0= 0;_T22= env;_T23= _T22->v4;_T24= *_T23;_T25= _T24->hd;_T55->f1= (struct Cyc_Absyn_Exp*)_T25;_T21= (struct _tuple13*)_T55;}_T54->hd= _T21;_T54->tl= dles;_T20= (struct Cyc_List_List*)_T54;}dles= _T20;_T26= env;_T27= _T26->v4;_T28= env;_T29= _T28->v4;_T2A= *_T29;
# 477
*_T27= _T2A->tl;goto _TL65;_TL64: _T2B= env;_T2C= _T2B->v5;_T2D= *_T2C;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T54=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T54->tag= 28;_T2F= ad;
# 479
_T54->f1= _T2F->name;_T54->f2= 0;({__typeof__(Cyc_List_imp_rev(dles))_T55=Cyc_List_imp_rev(dles);_T54->f3= _T55;});_T54->f4= ad;_T2E= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T54;}_T2D->r= (void*)_T2E;{intptr_t _T54=(intptr_t)0;_npop_handler(0);_T30= env;_T30->ret= _T54;_T31= env;_T31->exit= 2;return;}}case 2:{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T54=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T4F;_T51= _T54->f1;_T50= _T54->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T51;struct Cyc_Absyn_Datatypefield*tuf=_T50;_T32= tuf;_T33= _T32->typs;
# 482
if(_T33!=0)goto _TL66;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T54;_T54.tag= 1;_T35= tuf;
_T54.f1= _T35->name;_T34= _T54;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T54=_T34;{struct Cyc_Warn_String_Warn_Warg_struct _T55;_T55.tag= 0;({__typeof__(_tag_fat(" is a constant, not a function",sizeof(char),31U))_T56=_tag_fat(" is a constant, not a function",sizeof(char),31U);_T55.f1= _T56;});_T36= _T55;}{struct Cyc_Warn_String_Warn_Warg_struct _T55=_T36;void*_T56[2];_T56[0]= & _T54;_T56[1]= & _T55;_T37= env;_T38= _T37->v5;_T39= *_T38;_T3A= _T39->loc;_T3B= _tag_fat(_T56,sizeof(void*),2);Cyc_Warn_err2(_T3A,_T3B);}}goto _TL67;_TL66: _TL67: _T3C= env;_T3D= _T3C->v5;_T3E= *_T3D;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T54=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct));_T54->tag= 30;_T40= env;_T41= _T40->v4;
_T54->f1= *_T41;_T54->f2= tud;_T54->f3= tuf;_T3F= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T54;}_T3E->r= (void*)_T3F;{intptr_t _T54=(intptr_t)0;_npop_handler(0);_T42= env;_T42->ret= _T54;_T43= env;_T43->exit= 3;return;}}case 4: goto _LL48;default: _LL48:{struct Cyc_Warn_Qvar_Warn_Warg_struct _T54;_T54.tag= 1;_T45= env;_T46= _T45->v2;
# 488
_T54.f1= *_T46;_T44= _T54;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T54=_T44;{struct Cyc_Warn_String_Warn_Warg_struct _T55;_T55.tag= 0;({__typeof__(_tag_fat(" is an enum constructor, not a function",sizeof(char),40U))_T56=_tag_fat(" is an enum constructor, not a function",sizeof(char),40U);_T55.f1= _T56;});_T47= _T55;}{struct Cyc_Warn_String_Warn_Warg_struct _T55=_T47;void*_T56[2];_T56[0]= & _T54;_T56[1]= & _T55;_T48= env;_T49= _T48->v5;_T4A= *_T49;_T4B= _T4A->loc;_T4C= _tag_fat(_T56,sizeof(void*),2);Cyc_Warn_err2(_T4B,_T4C);}}{intptr_t _T54=(intptr_t)0;_npop_handler(0);_T4D= env;_T4D->ret= _T54;_T4E= env;_T4E->exit= 4;return;}};}_pop_handler();}}static struct Cyc_Absyn_Aggrdecl*Cyc_Binding_lookup_aggrdecl(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_aggrdecl__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Binding_lookup_aggrdecl((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_aggrdecl__fn={(void(*)(void))Cyc_Binding_lookup_aggrdecl__entry,(void(*)(void))Cyc_Binding_lookup_aggrdecl};struct _try_envC1{int exit;intptr_t ret;struct Cyc_Absyn_Aggrdecl***v0;struct Cyc_Absyn_Exp**v1;struct Cyc_Binding_Env**v2;struct _tuple0***v3;};static void _try_bodyC1(void*env_void){void*_T0;struct _try_envC1*_T1;struct Cyc_Absyn_Aggrdecl***_T2;struct Cyc_Absyn_Aggrdecl**_T3;struct _try_envC1*_T4;struct Cyc_Absyn_Exp**_T5;struct Cyc_Absyn_Exp*_T6;uintptr_t _T7;struct _try_envC1*_T8;struct Cyc_Binding_Env**_T9;struct Cyc_Binding_Env*_TA;struct Cyc_Binding_NSCtxt*_TB;struct _try_envC1*_TC;struct _tuple0***_TD;struct _tuple0**_TE;struct _tuple0*_TF;const struct _CycFn*_T10;void*_T11;struct _try_envC1*_T12;struct _tuple0***_T13;struct _tuple0**_T14;struct _try_envC1*_T15;struct Cyc_Absyn_Aggrdecl***_T16;struct Cyc_Absyn_Aggrdecl**_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_Aggrdecl*_T19;struct _try_envC1*_T1A;struct _try_envC1*_T1B;_T0= env_void;{struct _try_envC1*env=(struct _try_envC1*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= _T6->loc;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= _TA->ns;_TC= env;_TD= _TC->v3;_TE= *_TD;_TF= *_TE;_T10= & Cyc_Binding_lookup_aggrdecl__fn;_T11= Cyc_Binding_resolve_lookup(_T7,_TB,_TF,_T10);
# 506
*_T3= (struct Cyc_Absyn_Aggrdecl*)_T11;_T12= env;_T13= _T12->v3;_T14= *_T13;_T15= env;_T16= _T15->v0;_T17= *_T16;_T18= *_T17;_T19= 
_check_null(_T18);*_T14= _T19->name;{intptr_t _T1C=(intptr_t)1;_npop_handler(0);_T1A= env;_T1A->ret= _T1C;_T1B= env;_T1B->exit= 1;return;}_pop_handler();}}
# 422
static intptr_t Cyc_Binding_resolve_visit_f1(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void**_T4;void**_T5;int*_T6;int _T7;void(*_T8)(void*env_void);struct _try_env9B*_T9;int _TA;void*_TB;char**_TC;char*_TD;char*_TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_Qvar_Warn_Warg_struct _T10;struct Cyc_Absyn_Exp*_T11;uintptr_t _T12;struct _fat_ptr _T13;intptr_t _T14;intptr_t _T15;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T16;intptr_t*_T17;intptr_t*_T18;struct Cyc_Binding_Env*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_Exp*_T1E;int*_T1F;int _T20;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T21;void**_T22;void**_T23;int*_T24;int _T25;void(*_T26)(void*env_void);struct _try_envB8*_T27;int _T28;void*_T29;char**_T2A;char*_T2B;char*_T2C;struct Cyc_Absyn_Exp*_T2D;uintptr_t _T2E;struct Cyc_Binding_Env*_T2F;struct Cyc_Absyn_Exp*_T30;intptr_t _T31;int _T32;intptr_t _T33;int _T34;intptr_t _T35;int _T36;intptr_t _T37;int _T38;intptr_t _T39;intptr_t _T3A;intptr_t _T3B;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T3C;struct _tuple0**_T3D;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T3E;struct Cyc_Absyn_Aggrdecl**_T3F;void(*_T40)(void*env_void);struct _try_envC1*_T41;int _T42;void*_T43;char**_T44;char*_T45;char*_T46;struct Cyc_Warn_String_Warn_Warg_struct _T47;struct Cyc_Warn_Qvar_Warn_Warg_struct _T48;struct _tuple0**_T49;struct Cyc_Absyn_Exp*_T4A;uintptr_t _T4B;struct _fat_ptr _T4C;intptr_t _T4D;int _T4E;intptr_t _T4F;intptr_t _T50;struct Cyc_Binding_Env*_T51;struct Cyc_Dict_Dict*_T52;const struct _CycFn*_T53;struct Cyc_Absyn_Exp*_T54;uintptr_t _T55;struct Cyc_Binding_Env*_T56;struct Cyc_Absyn_Vardecl*_T57;struct Cyc_Binding_Env*_T58;intptr_t _T59;struct Cyc_Binding_Env*_T5A;struct Cyc_Dict_Dict*_T5B;struct Cyc_Dict_Dict*_T5C;struct Cyc_Absyn_Exp*_T5D;uintptr_t _T5E;struct Cyc_Binding_Env*_T5F;struct Cyc_Absyn_Vardecl*_T60;struct Cyc_Binding_Env*_T61;struct Cyc_Dict_Dict*_T62;struct Cyc_Dict_Dict*_T63;intptr_t _T64;struct Cyc_Absyn_Exp*_T65;uintptr_t _T66;struct Cyc_Binding_Env*_T67;struct Cyc_List_List*_T68;void*_T69;struct Cyc_List_List*_T6A;intptr_t _T6B;struct Cyc_Absyn_MallocInfo _T6C;void**_T6D;intptr_t _T6E;void*_T6F;intptr_t _T70;void*_T71;struct _tuple8*_T72;void*_T73;void*_T74;void*_T75;void*_T76;void*_T77;struct Cyc_Absyn_Exp*_T78;uintptr_t _T79;struct Cyc_Binding_Env*_T7A;void*_T7B;intptr_t _T7C;intptr_t _T7D;_T0= e;{
void*_T7E=_T0->r;struct Cyc_Absyn_Exp*_T7F;struct Cyc_Absyn_Exp*_T80;struct Cyc_List_List*_T81;void*_T82;struct Cyc_List_List*_T83;void*_T84;_T1= (int*)_T7E;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T7E;_T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T7E;_T4= & _T3->f1;_T84= (void**)_T4;}{void**b=_T84;_T5= b;{
# 425
void*_T85=*_T5;struct _tuple0*_T86;_T6= (int*)_T85;_T7= *_T6;if(_T7!=0)goto _TL69;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T87=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T85;_T86= _T87->f1;}{struct _tuple0*q=_T86;{struct _try_env9B _T87;_T87.exit= 0;_T87.v0= & e;_T87.v1= & env;_T87.v2= & q;_T87.v3= & b;_T8= _try_body9B;_T9= & _T87;_TA= _cyc_try(_T8,_T9);if(!_TA)goto _TL6B;_TB= Cyc_Core_get_exn_thrown();{void*_T88=(void*)_TB;void*_T89;_TC= (char**)_T88;_TD= *_TC;_TE= Cyc_Binding_BindingError;if(_TD!=_TE)goto _TL6D;{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;
# 452
({__typeof__(_tag_fat("undeclared identifier ",sizeof(char),23U))_T8B=_tag_fat("undeclared identifier ",sizeof(char),23U);_T8A.f1= _T8B;});_TF= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_TF;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T8B;_T8B.tag= 1;_T8B.f1= q;_T10= _T8B;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T8B=_T10;void*_T8C[2];_T8C[0]= & _T8A;_T8C[1]= & _T8B;_T11= e;_T12= _T11->loc;_T13= _tag_fat(_T8C,sizeof(void*),2);Cyc_Warn_err2(_T12,_T13);}}goto _LL2F;_TL6D: _T89= _T88;{void*exn=_T89;_rethrow(exn);}_LL2F:;}goto _TL6C;_TL6B: _TL6C:;}_T14= (intptr_t)0;
# 455
return _T14;}_TL69: _T15= (intptr_t)0;
# 457
return _T15;;}}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T7E;_T84= _T85->f1;_T83= _T85->f2;_T16= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T7E;_T17= & _T16->f4;_T82= (intptr_t*)_T17;}{struct Cyc_Absyn_Exp*e1=_T84;struct Cyc_List_List*es=_T83;intptr_t*b=_T82;_T18= b;
# 461
*_T18= (intptr_t)1;{
# 463
struct Cyc_List_List*es2=es;_TL72: if(es2!=0)goto _TL70;else{goto _TL71;}
_TL70: _T19= env;_T1A= es2;_T1B= _T1A->hd;_T1C= (struct Cyc_Absyn_Exp*)_T1B;Cyc_Binding_resolve_exp(_T19,_T1C);_T1D= es2;
# 463
es2= _T1D->tl;goto _TL72;_TL71:;}_T1E= e1;{
# 465
void*_T85=_T1E->r;void*_T86;_T1F= (int*)_T85;_T20= *_T1F;if(_T20!=1)goto _TL73;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T87=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T85;_T21= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T85;_T22= & _T21->f1;_T86= (void**)_T22;}{void**b=(void**)_T86;_T23= b;{
# 467
void*_T87=*_T23;struct _tuple0*_T88;_T24= (int*)_T87;_T25= *_T24;if(_T25!=0)goto _TL75;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T89=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T87;_T88= _T89->f1;}{struct _tuple0*q=_T88;struct _try_envB8 _T89;_T89.exit= 0;_T89.v0= & e1;_T89.v1= & env;_T89.v2= & q;_T89.v3= & b;_T89.v4= & es;_T89.v5= & e;_T26= _try_bodyB8;_T27= & _T89;_T28= _cyc_try(_T26,_T27);if(!_T28)goto _TL77;_T29= Cyc_Core_get_exn_thrown();{void*_T8A=(void*)_T29;void*_T8B;_T2A= (char**)_T8A;_T2B= *_T2A;_T2C= Cyc_Binding_BindingError;if(_T2B!=_T2C)goto _TL79;_T2D= e1;_T2E= _T2D->loc;_T2F= env;_T30= e1;
# 493
Cyc_Binding_interproc_binding_handler(_T2E,_T2F,_T30);_T31= (intptr_t)0;
return _T31;_TL79: _T8B= _T8A;{void*exn=_T8B;_rethrow(exn);};}goto _TL78;_TL77: _T32= _T89.exit;if(_T32!=1)goto _TL7B;_T33= _T89.ret;return _T33;_TL7B: _T34= _T89.exit;if(_T34!=2)goto _TL7D;_T35= _T89.ret;return _T35;_TL7D: _T36= _T89.exit;if(_T36!=3)goto _TL7F;_T37= _T89.ret;return _T37;_TL7F: _T38= _T89.exit;if(_T38!=4)goto _TL81;_T39= _T89.ret;return _T39;_TL81: _TL78:;}goto _TL76;_TL75: _T3A= (intptr_t)0;
# 497
return _T3A;_TL76:;}}goto _TL74;_TL73:
# 500
 Cyc_Binding_resolve_exp(env,e1);_T3B= (intptr_t)0;
return _T3B;_TL74:;}}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T7E;_T3C= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T7E;_T3D= & _T3C->f1;_T84= (struct _tuple0**)_T3D;_T83= _T85->f2;_T81= _T85->f3;_T3E= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T7E;_T3F= & _T3E->f4;_T82= (struct Cyc_Absyn_Aggrdecl**)_T3F;}{struct _tuple0**tn=_T84;struct Cyc_List_List*ts=_T83;struct Cyc_List_List*dles=_T81;struct Cyc_Absyn_Aggrdecl**adopt=(struct Cyc_Absyn_Aggrdecl**)_T82;struct _try_envC1 _T85;_T85.exit= 0;_T85.v0= & adopt;_T85.v1= & e;_T85.v2= & env;_T85.v3= & tn;_T40= _try_bodyC1;_T41= & _T85;_T42= _cyc_try(_T40,_T41);if(!_T42)goto _TL83;_T43= Cyc_Core_get_exn_thrown();{void*_T86=(void*)_T43;void*_T87;_T44= (char**)_T86;_T45= *_T44;_T46= Cyc_Binding_BindingError;if(_T45!=_T46)goto _TL85;{struct Cyc_Warn_String_Warn_Warg_struct _T88;_T88.tag= 0;
# 511
({__typeof__(_tag_fat("unbound struct/union name ",sizeof(char),27U))_T89=_tag_fat("unbound struct/union name ",sizeof(char),27U);_T88.f1= _T89;});_T47= _T88;}{struct Cyc_Warn_String_Warn_Warg_struct _T88=_T47;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T89;_T89.tag= 1;_T49= tn;_T89.f1= *_T49;_T48= _T89;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T89=_T48;void*_T8A[2];_T8A[0]= & _T88;_T8A[1]= & _T89;_T4A= e;_T4B= _T4A->loc;_T4C= _tag_fat(_T8A,sizeof(void*),2);Cyc_Warn_err2(_T4B,_T4C);}}_T4D= (intptr_t)1;
return _T4D;_TL85: _T87= _T86;{void*exn=_T87;_rethrow(exn);};}goto _TL84;_TL83: _T4E= _T85.exit;if(_T4E!=1)goto _TL87;_T4F= _T85.ret;return _T4F;_TL87: _TL84:;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T7E;_T84= _T85->f1;_T80= _T85->f2;_T7F= _T85->f3;}{struct Cyc_Absyn_Vardecl*vd=_T84;struct Cyc_Absyn_Exp*e1=_T80;struct Cyc_Absyn_Exp*e2=_T7F;
# 516
Cyc_Binding_resolve_exp(env,e1);_T50= 
Cyc_Binding_at_toplevel(env);if(!_T50)goto _TL89;_T51= env;{struct Cyc_Dict_Dict*_T85=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T53= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T53))_T86=Cyc_Dict_empty(_T53);*_T85= _T86;});_T52= (struct Cyc_Dict_Dict*)_T85;}_T51->local_vars= _T52;_T54= e;_T55= _T54->loc;_T56= env;_T57= vd;
Cyc_Binding_resolve_and_add_vardecl(_T55,_T56,_T57);
Cyc_Binding_resolve_exp(env,e2);_T58= env;
_T58->local_vars= 0;_T59= (intptr_t)0;
return _T59;_TL89: _T5A= env;_T5B= _T5A->local_vars;_T5C= 
# 524
_check_null(_T5B);{struct Cyc_Dict_Dict old_locals=*_T5C;_T5D= e;_T5E= _T5D->loc;_T5F= env;_T60= vd;
Cyc_Binding_resolve_and_add_vardecl(_T5E,_T5F,_T60);
Cyc_Binding_resolve_exp(env,e2);_T61= env;_T62= _T61->local_vars;_T63= 
_check_null(_T62);*_T63= old_locals;_T64= (intptr_t)0;
return _T64;}}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T7E;_T84= _T85->f1;_T83= _T85->f2;}{struct Cyc_Absyn_Exp*e1=_T84;struct Cyc_List_List*ts=_T83;
# 531
_TL8E: if(ts!=0)goto _TL8C;else{goto _TL8D;}
_TL8C: _T65= e;_T66= _T65->loc;_T67= env;_T68= ts;_T69= _T68->hd;Cyc_Binding_resolve_type(_T66,_T67,_T69);_T6A= ts;
# 531
ts= _T6A->tl;goto _TL8E;_TL8D: _T6B= (intptr_t)1;
# 533
return _T6B;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T7E;_T6C= _T85->f1;_T84= _T6C.elt_type;}{void**to=_T84;
# 536
if(to==0)goto _TL8F;_T6D= to;_T84= *_T6D;goto _LLE;
# 539
_TL8F: _T6E= (intptr_t)1;return _T6E;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T7E;_T6F= _T85->f1;_T84= (void*)_T6F;}_LLE: {void*topt=_T84;
# 541
if(topt!=0)goto _TL91;_T70= (intptr_t)1;
return _T70;_TL91: _T84= topt;goto _LL10;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T7E;_T71= _T85->f1;_T84= (void*)_T71;}_LL10: {void*t=_T84;_T84= t;goto _LL12;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T7E;_T72= _T85->f1;{struct _tuple8 _T86=*_T72;_T84= _T86.f2;}}_LL12: {void*t=_T84;_T84= t;goto _LL14;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T7E;_T73= _T85->f1;_T84= (void*)_T73;}_LL14: {void*t=_T84;_T84= t;goto _LL16;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T7E;_T74= _T85->f1;_T84= (void*)_T74;}_LL16: {void*t=_T84;_T84= t;goto _LL18;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T7E;_T75= _T85->f1;_T84= (void*)_T75;}_LL18: {void*t=_T84;_T84= t;goto _LL1A;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T7E;_T76= _T85->f2;_T84= (void*)_T76;}_LL1A: {void*t=_T84;_T84= t;goto _LL1C;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T7E;_T77= _T85->f1;_T84= (void*)_T77;}_LL1C: {void*t=_T84;_T78= e;_T79= _T78->loc;_T7A= env;_T7B= t;
# 557
Cyc_Binding_resolve_type(_T79,_T7A,_T7B);_T7C= (intptr_t)1;
return _T7C;}default: _T7D= (intptr_t)1;
# 561
return _T7D;};}}
# 565
static intptr_t Cyc_Binding_resolve_visit_f2(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Binding_Env*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict*_T5;struct Cyc_Binding_Env*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_Dict_Dict*_T8;intptr_t _T9;intptr_t _TA;intptr_t _TB;intptr_t _TC;_T0= s;{
void*_TD=_T0->r;struct Cyc_List_List*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Stmt*_T10;struct Cyc_Absyn_Decl*_T11;_T1= (int*)_TD;_T2= *_T1;switch(_T2){case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T12=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TD;_T11= _T12->f1;_T10= _T12->f2;}{struct Cyc_Absyn_Decl*d=_T11;struct Cyc_Absyn_Stmt*s1=_T10;_T3= env;_T4= _T3->local_vars;_T5= 
# 568
_check_null(_T4);{struct Cyc_Dict_Dict old_locals=*_T5;
Cyc_Binding_resolve_decl(env,d);
Cyc_Binding_resolve_stmt(env,s1);_T6= env;_T7= _T6->local_vars;_T8= 
_check_null(_T7);*_T8= old_locals;_T9= (intptr_t)0;
return _T9;}}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T12=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_TD;_TF= _T12->f1;_TE= _T12->f2;}{struct Cyc_Absyn_Exp*e=_TF;struct Cyc_List_List*scs=_TE;
# 574
Cyc_Binding_resolve_exp(env,e);
Cyc_Binding_resolve_scs(env,scs);_TA= (intptr_t)0;
return _TA;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T12=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_TD;_T10= _T12->f1;_TE= _T12->f2;}{struct Cyc_Absyn_Stmt*s1=_T10;struct Cyc_List_List*scs=_TE;
# 578
Cyc_Binding_resolve_stmt(env,s1);
Cyc_Binding_resolve_scs(env,scs);_TB= (intptr_t)0;
return _TB;}default: _TC= (intptr_t)1;
# 582
return _TC;};}}static intptr_t Cyc_Binding_resolve_visit_f1(struct Cyc_Binding_Env*,struct Cyc_Absyn_Exp*);static void*Cyc_Binding_resolve_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Binding_resolve_visit_f1((struct Cyc_Binding_Env*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Binding_resolve_visit_f1__fn={(void(*)(void))Cyc_Binding_resolve_visit_f1__entry,(void(*)(void))Cyc_Binding_resolve_visit_f1};static intptr_t Cyc_Binding_resolve_visit_f2(struct Cyc_Binding_Env*,struct Cyc_Absyn_Stmt*);static void*Cyc_Binding_resolve_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Binding_resolve_visit_f2((struct Cyc_Binding_Env*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Binding_resolve_visit_f2__fn={(void(*)(void))Cyc_Binding_resolve_visit_f2__entry,(void(*)(void))Cyc_Binding_resolve_visit_f2};
# 586
static void Cyc_Binding_resolve_stmt(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Binding_Env*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;_T0= & Cyc_Binding_resolve_visit_f1__fn;_T1= & Cyc_Binding_resolve_visit_f2__fn;_T2= env;_T3= (void*)_T2;_T4= s;
Cyc_Absyn_visit_stmt(_T0,_T1,_T3,_T4);}
# 590
static void Cyc_Binding_resolve_exp(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Binding_Env*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_Binding_resolve_visit_f1__fn;_T1= & Cyc_Binding_resolve_visit_f2__fn;_T2= env;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}
# 594
static void Cyc_Binding_resolve_scs(struct Cyc_Binding_Env*env,struct Cyc_List_List*scs){struct Cyc_Binding_Env*_T0;struct Cyc_Dict_Dict*_T1;struct Cyc_Dict_Dict*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Binding_Env*_T5;struct Cyc_Dict_Dict*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_List_List*_T8;_T0= env;_T1= _T0->local_vars;_T2= 
_check_null(_T1);{struct Cyc_Dict_Dict old_locals=*_T2;
# 597
_TL97: if(scs!=0)goto _TL95;else{goto _TL96;}
_TL95: _T3= scs;_T4= _T3->hd;{struct Cyc_Absyn_Switch_clause*_T9=(struct Cyc_Absyn_Switch_clause*)_T4;struct Cyc_Absyn_Stmt*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Pat*_TC;{struct Cyc_Absyn_Switch_clause _TD=*_T9;_TC= _TD.pattern;_TB= _TD.where_clause;_TA= _TD.body;}{struct Cyc_Absyn_Pat*pattern=_TC;struct Cyc_Absyn_Exp*where_clause=_TB;struct Cyc_Absyn_Stmt*body=_TA;
Cyc_Binding_resolve_pat(env,pattern);
if(where_clause==0)goto _TL98;
Cyc_Binding_resolve_exp(env,where_clause);goto _TL99;_TL98: _TL99:
 Cyc_Binding_resolve_stmt(env,body);_T5= env;_T6= _T5->local_vars;_T7= 
_check_null(_T6);*_T7= old_locals;}}_T8= scs;
# 597
scs= _T8->tl;goto _TL97;_TL96:
# 605
 return;}}
# 608
static void Cyc_Binding_resolve_aggrfields(uintptr_t loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*fs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;
_TL9D: if(fs!=0)goto _TL9B;else{goto _TL9C;}
_TL9B: _T0= fs;_T1= _T0->hd;{struct Cyc_Absyn_Aggrfield*_T3=(struct Cyc_Absyn_Aggrfield*)_T1;struct Cyc_Absyn_Exp*_T4;struct Cyc_List_List*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Absyn_Tqual _T8;struct _fat_ptr*_T9;{struct Cyc_Absyn_Aggrfield _TA=*_T3;_T9= _TA.name;_T8= _TA.tq;_T7= _TA.type;_T6= _TA.width;_T5= _TA.attributes;_T4= _TA.requires_clause;}{struct _fat_ptr*fn=_T9;struct Cyc_Absyn_Tqual tq=_T8;void*t=_T7;struct Cyc_Absyn_Exp*width=_T6;struct Cyc_List_List*atts=_T5;struct Cyc_Absyn_Exp*requires_clause=_T4;
Cyc_Binding_resolve_type(loc,env,t);
if(width==0)goto _TL9E;
Cyc_Binding_resolve_exp(env,width);goto _TL9F;_TL9E: _TL9F:
 if(requires_clause==0)goto _TLA0;
Cyc_Binding_resolve_exp(env,requires_clause);goto _TLA1;_TLA0: _TLA1:;}}_T2= fs;
# 609
fs= _T2->tl;goto _TL9D;_TL9C:
# 617
 return;}
# 620
static struct Cyc_List_List*Cyc_Binding_get_fun_vardecls(intptr_t need_va_name,uintptr_t loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*args,struct Cyc_Absyn_VarargInfo*vai){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;uintptr_t _T3;struct _tuple0*_T4;void*_T5;struct Cyc_Absyn_Vardecl*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_Absyn_VarargInfo*_T9;intptr_t _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;uintptr_t _TC;struct _fat_ptr _TD;uintptr_t _TE;struct _tuple0*_TF;void*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;
# 625
struct Cyc_List_List*vds=0;
_TLA5: if(args!=0)goto _TLA3;else{goto _TLA4;}
_TLA3: _T0= args;_T1= _T0->hd;{struct _tuple8*_T13=(struct _tuple8*)_T1;void*_T14;struct Cyc_Absyn_Tqual _T15;struct _fat_ptr*_T16;{struct _tuple8 _T17=*_T13;_T16= _T17.f0;_T15= _T17.f1;_T14= _T17.f2;}{struct _fat_ptr*a=_T16;struct Cyc_Absyn_Tqual tq=_T15;void*t=_T14;
if(a!=0)goto _TLA6;{struct Cyc_List_List*_T17=_cycalloc(sizeof(struct Cyc_List_List));
_T17->hd= 0;_T17->tl= vds;_T2= (struct Cyc_List_List*)_T17;}vds= _T2;goto _TLA2;_TLA6: _T3= (uintptr_t)0U;{struct _tuple0*_T17=_cycalloc(sizeof(struct _tuple0));
# 632
({__typeof__(Cyc_Absyn_Loc_n())_T18=Cyc_Absyn_Loc_n();_T17->f0= _T18;});_T17->f1= a;_T4= (struct _tuple0*)_T17;}_T5= t;{struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(_T3,_T4,_T5,0,0);_T6= vd;
_T6->tq= tq;{struct Cyc_List_List*_T17=_cycalloc(sizeof(struct Cyc_List_List));
_T17->hd= vd;_T17->tl= vds;_T7= (struct Cyc_List_List*)_T17;}vds= _T7;}}}_TLA2: _T8= args;
# 626
args= _T8->tl;goto _TLA5;_TLA4:
# 636
 if(vai==0)goto _TLA8;_T9= vai;{
struct Cyc_Absyn_VarargInfo _T13=*_T9;intptr_t _T14;void*_T15;struct Cyc_Absyn_Tqual _T16;struct _fat_ptr*_T17;_T17= _T13.name;_T16= _T13.tq;_T15= _T13.type;_T14= _T13.inject;{struct _fat_ptr*v=_T17;struct Cyc_Absyn_Tqual tq=_T16;void*t=_T15;intptr_t i=_T14;
if(v!=0)goto _TLAA;_TA= need_va_name;
if(!_TA)goto _TLAC;{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;
({__typeof__(_tag_fat("missing name for vararg",sizeof(char),24U))_T19=_tag_fat("missing name for vararg",sizeof(char),24U);_T18.f1= _T19;});_TB= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_TB;void*_T19[1];_T19[0]= & _T18;_TC= loc;_TD= _tag_fat(_T19,sizeof(void*),1);Cyc_Warn_err2(_TC,_TD);}goto _TLAD;_TLAC: _TLAD: goto _TLAB;
# 643
_TLAA:{void*typ=Cyc_Absyn_fatptr_type(t,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);_TE= (uintptr_t)0U;{struct _tuple0*_T18=_cycalloc(sizeof(struct _tuple0));
({__typeof__(Cyc_Absyn_Loc_n())_T19=Cyc_Absyn_Loc_n();_T18->f0= _T19;});_T18->f1= v;_TF= (struct _tuple0*)_T18;}_T10= typ;{struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(_TE,_TF,_T10,0,0);{struct Cyc_List_List*_T18=_cycalloc(sizeof(struct Cyc_List_List));
_T18->hd= vd;_T18->tl= vds;_T11= (struct Cyc_List_List*)_T18;}vds= _T11;}}_TLAB:;}}goto _TLA9;_TLA8: _TLA9:
# 648
 vds= Cyc_List_imp_rev(vds);_T12= vds;
return _T12;}
# 652
static void Cyc_Binding_resolve_function_stuff(uintptr_t loc,struct Cyc_Binding_Env*env,struct Cyc_Absyn_FnInfo*i){struct Cyc_Absyn_FnInfo*_T0;void*_T1;uintptr_t _T2;struct Cyc_Binding_Env*_T3;struct Cyc_Absyn_FnInfo*_T4;void*_T5;uintptr_t _T6;struct Cyc_Binding_Env*_T7;struct Cyc_Absyn_FnInfo*_T8;void*_T9;struct Cyc_Absyn_FnInfo*_TA;uintptr_t _TB;struct Cyc_Binding_Env*_TC;struct Cyc_List_List*_TD;void*_TE;struct _tuple8*_TF;struct _tuple8 _T10;void*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_FnInfo*_T13;struct Cyc_Absyn_VarargInfo*_T14;uintptr_t _T15;struct Cyc_Binding_Env*_T16;struct Cyc_Absyn_FnInfo*_T17;struct Cyc_Absyn_VarargInfo*_T18;void*_T19;uintptr_t _T1A;struct Cyc_Binding_Env*_T1B;struct Cyc_Absyn_FnInfo*_T1C;struct Cyc_List_List*_T1D;uintptr_t _T1E;struct Cyc_Binding_Env*_T1F;struct Cyc_Absyn_FnInfo*_T20;struct Cyc_List_List*_T21;struct Cyc_Absyn_FnInfo*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Binding_Env*_T24;struct Cyc_Absyn_FnInfo*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_FnInfo*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Binding_Env*_T29;struct Cyc_Absyn_FnInfo*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_FnInfo*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Absyn_FnInfo*_T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Binding_Env*_T30;struct Cyc_Dict_Dict*_T31;struct Cyc_Dict_Dict*_T32;struct _fat_ptr*_T33;uintptr_t _T34;struct _tuple0*_T35;struct Cyc_Absyn_FnInfo*_T36;void*_T37;struct Cyc_Absyn_FnInfo*_T38;struct Cyc_Binding_Env*_T39;struct Cyc_Dict_Dict*_T3A;struct Cyc_Dict_Dict*_T3B;struct Cyc_Binding_Env*_T3C;struct Cyc_Dict_Dict*_T3D;struct Cyc_Dict_Dict*_T3E;struct Cyc_Dict_Dict _T3F;struct _fat_ptr*_T40;void*_T41;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T42;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T43;void*_T44;struct Cyc_Absyn_FnInfo*_T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Binding_Env*_T47;struct Cyc_Absyn_FnInfo*_T48;struct Cyc_Absyn_Exp*_T49;struct Cyc_Absyn_FnInfo*_T4A;struct Cyc_Absyn_Exp*_T4B;struct Cyc_Binding_Env*_T4C;struct Cyc_Absyn_FnInfo*_T4D;struct Cyc_Absyn_Exp*_T4E;struct Cyc_Binding_Env*_T4F;struct Cyc_Dict_Dict*_T50;struct Cyc_Dict_Dict*_T51;_T0= i;_T1= _T0->effect;
if(_T1==0)goto _TLAE;_T2= loc;_T3= env;_T4= i;_T5= _T4->effect;
Cyc_Binding_resolve_type(_T2,_T3,_T5);goto _TLAF;_TLAE: _TLAF: _T6= loc;_T7= env;_T8= i;_T9= _T8->ret_type;
Cyc_Binding_resolve_type(_T6,_T7,_T9);_TA= i;{
struct Cyc_List_List*args=_TA->args;_TLB3: if(args!=0)goto _TLB1;else{goto _TLB2;}
_TLB1: _TB= loc;_TC= env;_TD= args;_TE= _TD->hd;_TF= (struct _tuple8*)_TE;_T10= *_TF;_T11= _T10.f2;Cyc_Binding_resolve_type(_TB,_TC,_T11);_T12= args;
# 656
args= _T12->tl;goto _TLB3;_TLB2:;}_T13= i;_T14= _T13->cyc_varargs;
# 658
if(_T14==0)goto _TLB4;_T15= loc;_T16= env;_T17= i;_T18= _T17->cyc_varargs;_T19= _T18->type;
Cyc_Binding_resolve_type(_T15,_T16,_T19);goto _TLB5;_TLB4: _TLB5: _T1A= loc;_T1B= env;_T1C= i;_T1D= _T1C->effconstr;
Cyc_Binding_resolve_effconstr(_T1A,_T1B,_T1D);_T1E= loc;_T1F= env;_T20= i;_T21= _T20->qual_bnd;
# 664
Cyc_Binding_resolve_qualbnd(_T1E,_T1F,_T21);_T22= i;_T23= _T22->checks_clause;
if(_T23==0)goto _TLB6;_T24= env;_T25= i;_T26= _T25->checks_clause;
Cyc_Binding_resolve_exp(_T24,_T26);goto _TLB7;_TLB6: _TLB7: _T27= i;_T28= _T27->requires_clause;
if(_T28==0)goto _TLB8;_T29= env;_T2A= i;_T2B= _T2A->requires_clause;
Cyc_Binding_resolve_exp(_T29,_T2B);goto _TLB9;_TLB8: _TLB9: _T2C= i;_T2D= _T2C->ensures_clause;
if(_T2D!=0)goto _TLBC;else{goto _TLBD;}_TLBD: _T2E= i;_T2F= _T2E->throws_clause;if(_T2F!=0)goto _TLBC;else{goto _TLBA;}
# 671
_TLBC: _T30= env;_T31= _T30->local_vars;_T32= _check_null(_T31);{struct Cyc_Dict_Dict locs=*_T32;
struct _fat_ptr*v;v= _cycalloc(sizeof(struct _fat_ptr));_T33= v;({__typeof__(_tag_fat("return_value",sizeof(char),13U))_T52=_tag_fat("return_value",sizeof(char),13U);*_T33= _T52;});_T34= (uintptr_t)0U;{struct _tuple0*_T52=_cycalloc(sizeof(struct _tuple0));
({__typeof__(Cyc_Absyn_Loc_n())_T53=Cyc_Absyn_Loc_n();_T52->f0= _T53;});_T52->f1= v;_T35= (struct _tuple0*)_T52;}_T36= i;_T37= _T36->ret_type;{struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(_T34,_T35,_T37,0,0);_T38= i;
_T38->return_value= vd;_T39= env;_T3A= _T39->local_vars;_T3B= 
_check_null(_T3A);_T3C= env;_T3D= _T3C->local_vars;_T3E= _check_null(_T3D);_T3F= *_T3E;_T40= v;_T41= (void*)_T40;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T52=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T52->tag= 0;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T53=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T53->tag= 4;_T53->f1= vd;_T43= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T53;}_T52->f1= (void*)_T43;_T42= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T52;}_T44= (void*)_T42;({__typeof__(Cyc_Dict_insert(_T3F,_T41,_T44))_T52=Cyc_Dict_insert(_T3F,_T41,_T44);*_T3B= _T52;});_T45= i;_T46= _T45->ensures_clause;
if(_T46==0)goto _TLBE;_T47= env;_T48= i;_T49= _T48->ensures_clause;
Cyc_Binding_resolve_exp(_T47,_T49);goto _TLBF;_TLBE: _TLBF: _T4A= i;_T4B= _T4A->throws_clause;
if(_T4B==0)goto _TLC0;_T4C= env;_T4D= i;_T4E= _T4D->throws_clause;
Cyc_Binding_resolve_exp(_T4C,_T4E);goto _TLC1;_TLC0: _TLC1: _T4F= env;_T50= _T4F->local_vars;_T51= 
_check_null(_T50);*_T51= locs;}}goto _TLBB;_TLBA: _TLBB:;}static struct Cyc_List_List*Cyc_Binding_lookup_datatypedecl(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_datatypedecl__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Binding_lookup_datatypedecl((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_datatypedecl__fn={(void(*)(void))Cyc_Binding_lookup_datatypedecl__entry,(void(*)(void))Cyc_Binding_lookup_datatypedecl};struct _try_env102{int exit;uintptr_t*v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;union Cyc_Absyn_DatatypeInfo**v3;intptr_t*v4;};static void _try_body102(void*env_void){void*_T0;struct _try_env102*_T1;uintptr_t*_T2;uintptr_t _T3;struct _try_env102*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct Cyc_Binding_NSCtxt*_T7;struct _try_env102*_T8;struct _tuple0**_T9;struct _tuple0*_TA;const struct _CycFn*_TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;struct _try_env102*_TF;union Cyc_Absyn_DatatypeInfo**_T10;union Cyc_Absyn_DatatypeInfo*_T11;struct Cyc_Absyn_UnknownDatatypeInfo _T12;struct Cyc_Absyn_Datatypedecl*_T13;struct _try_env102*_T14;intptr_t*_T15;struct _try_env102*_T16;_T0= env_void;{struct _try_env102*env=(struct _try_env102*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= _T6->ns;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= & Cyc_Binding_lookup_datatypedecl__fn;_TC= Cyc_Binding_resolve_lookup(_T3,_T7,_TA,_TB);_TD= (struct Cyc_List_List*)_TC;_TE= _TD->hd;{
# 698
struct Cyc_Absyn_Datatypedecl*tud=(struct Cyc_Absyn_Datatypedecl*)_TE;_TF= env;_T10= _TF->v3;_T11= *_T10;{struct Cyc_Absyn_UnknownDatatypeInfo _T17;_T13= tud;
_T17.name= _T13->name;_T14= env;_T15= _T14->v4;_T17.is_extensible= *_T15;_T12= _T17;}({__typeof__(Cyc_Absyn_UnknownDatatype(_T12))_T17=Cyc_Absyn_UnknownDatatype(_T12);*_T11= _T17;});_npop_handler(0);_T16= env;_T16->exit= 1;return;}_pop_handler();}}struct _try_env116{int exit;uintptr_t*v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;struct _tuple0**v3;union Cyc_Absyn_DatatypeFieldInfo**v4;intptr_t*v5;};static void _try_body116(void*env_void){void*_T0;struct _try_env116*_T1;uintptr_t*_T2;uintptr_t _T3;struct _try_env116*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct _try_env116*_T7;struct _tuple0**_T8;struct _tuple0*_T9;int*_TA;int _TB;struct _try_env116*_TC;uintptr_t*_TD;uintptr_t _TE;struct _try_env116*_TF;struct Cyc_Binding_Env**_T10;struct Cyc_Binding_Env*_T11;struct Cyc_Binding_NSCtxt*_T12;struct _try_env116*_T13;struct _tuple0**_T14;struct _tuple0*_T15;const struct _CycFn*_T16;void*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Absyn_Datatypedecl*_T1A;struct _tuple0*_T1B;struct Cyc_Absyn_Datatypedecl*_T1C;struct _tuple0*_T1D;int _T1E;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1F;struct Cyc_Absyn_Datatypefield*_T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct Cyc_Warn_Qvar_Warn_Warg_struct _T22;struct Cyc_Absyn_Datatypedecl*_T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct Cyc_Warn_Qvar_Warn_Warg_struct _T25;struct Cyc_Absyn_Datatypedecl*_T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct _try_env116*_T28;uintptr_t*_T29;uintptr_t _T2A;struct _fat_ptr _T2B;struct _try_env116*_T2C;struct _try_env116*_T2D;union Cyc_Absyn_DatatypeFieldInfo**_T2E;union Cyc_Absyn_DatatypeFieldInfo*_T2F;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T30;struct Cyc_Absyn_Datatypedecl*_T31;struct Cyc_Absyn_Datatypefield*_T32;struct _try_env116*_T33;intptr_t*_T34;struct _try_env116*_T35;_T0= env_void;{struct _try_env116*env=(struct _try_env116*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;{
# 718
void*_T36=Cyc_Binding_lookup_ordinary(_T3,_T6,_T9);struct Cyc_Absyn_Datatypefield*_T37;struct Cyc_Absyn_Datatypedecl*_T38;_TA= (int*)_T36;_TB= *_TA;if(_TB!=2)goto _TLC2;{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T39=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T36;_T38= _T39->f1;_T37= _T39->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T38;struct Cyc_Absyn_Datatypefield*tuf=_T37;_TC= env;_TD= _TC->v0;_TE= *_TD;_TF= env;_T10= _TF->v1;_T11= *_T10;_T12= _T11->ns;_T13= env;_T14= _T13->v3;_T15= *_T14;_T16= & Cyc_Binding_lookup_datatypedecl__fn;_T17= Cyc_Binding_resolve_lookup(_TE,_T12,_T15,_T16);_T18= (struct Cyc_List_List*)_T17;_T19= _T18->hd;{
# 720
struct Cyc_Absyn_Datatypedecl*tud2=(struct Cyc_Absyn_Datatypedecl*)_T19;_T1A= tud;_T1B= _T1A->name;_T1C= tud2;_T1D= _T1C->name;_T1E= 
Cyc_Absyn_qvar_cmp(_T1B,_T1D);if(_T1E==0)goto _TLC4;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T39;_T39.tag= 1;_T20= tuf;
_T39.f1= _T20->name;_T1F= _T39;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T39=_T1F;{struct Cyc_Warn_String_Warn_Warg_struct _T3A;_T3A.tag= 0;({__typeof__(_tag_fat(" is a variant of ",sizeof(char),18U))_T3B=_tag_fat(" is a variant of ",sizeof(char),18U);_T3A.f1= _T3B;});_T21= _T3A;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A=_T21;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3B;_T3B.tag= 1;_T23= tud2;_T3B.f1= _T23->name;_T22= _T3B;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3B=_T22;{struct Cyc_Warn_String_Warn_Warg_struct _T3C;_T3C.tag= 0;({__typeof__(_tag_fat(" not ",sizeof(char),6U))_T3D=_tag_fat(" not ",sizeof(char),6U);_T3C.f1= _T3D;});_T24= _T3C;}{struct Cyc_Warn_String_Warn_Warg_struct _T3C=_T24;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3D;_T3D.tag= 1;_T26= tud;_T3D.f1= _T26->name;_T25= _T3D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3D=_T25;{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;
({__typeof__(_tag_fat(" (shadowing not yet implemented properly)",sizeof(char),42U))_T3F=_tag_fat(" (shadowing not yet implemented properly)",sizeof(char),42U);_T3E.f1= _T3F;});_T27= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_T27;void*_T3F[6];_T3F[0]= & _T39;_T3F[1]= & _T3A;_T3F[2]= & _T3B;_T3F[3]= & _T3C;_T3F[4]= & _T3D;_T3F[5]= & _T3E;_T28= env;_T29= _T28->v0;_T2A= *_T29;_T2B= _tag_fat(_T3F,sizeof(void*),6);Cyc_Warn_err2(_T2A,_T2B);}}}}}}_npop_handler(0);_T2C= env;_T2C->exit= 1;return;_TLC4: _T2D= env;_T2E= _T2D->v4;_T2F= *_T2E;{struct Cyc_Absyn_UnknownDatatypeFieldInfo _T39;_T31= tud;
# 726
_T39.datatype_name= _T31->name;_T32= tuf;_T39.field_name= _T32->name;_T33= env;_T34= _T33->v5;_T39.is_extensible= *_T34;_T30= _T39;}({__typeof__(Cyc_Absyn_UnknownDatatypefield(_T30))_T39=Cyc_Absyn_UnknownDatatypefield(_T30);*_T2F= _T39;});_npop_handler(0);_T35= env;_T35->exit= 2;return;}}_TLC2: goto _LL36;_LL36:;}_pop_handler();}}struct _try_env127{int exit;uintptr_t*v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;enum Cyc_Absyn_AggrKind*v3;struct Cyc_Core_Opt**v4;union Cyc_Absyn_AggrInfo**v5;};static void _try_body127(void*env_void){void*_T0;struct _try_env127*_T1;uintptr_t*_T2;uintptr_t _T3;struct _try_env127*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct Cyc_Binding_NSCtxt*_T7;struct _try_env127*_T8;struct _tuple0**_T9;struct _tuple0*_TA;const struct _CycFn*_TB;void*_TC;struct Cyc_Absyn_Aggrdecl*_TD;enum Cyc_Absyn_AggrKind _TE;int _TF;struct _try_env127*_T10;enum Cyc_Absyn_AggrKind*_T11;enum Cyc_Absyn_AggrKind _T12;int _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct _try_env127*_T15;uintptr_t*_T16;uintptr_t _T17;struct _fat_ptr _T18;struct _try_env127*_T19;enum Cyc_Absyn_AggrKind*_T1A;enum Cyc_Absyn_AggrKind _T1B;int _T1C;struct _try_env127*_T1D;struct Cyc_Core_Opt**_T1E;struct Cyc_Core_Opt*_T1F;struct Cyc_Absyn_Aggrdecl*_T20;struct Cyc_Absyn_AggrdeclImpl*_T21;struct Cyc_Absyn_Aggrdecl*_T22;struct Cyc_Absyn_AggrdeclImpl*_T23;intptr_t _T24;struct _try_env127*_T25;struct Cyc_Core_Opt**_T26;struct Cyc_Core_Opt*_T27;void*_T28;intptr_t _T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct _try_env127*_T2B;uintptr_t*_T2C;uintptr_t _T2D;struct _fat_ptr _T2E;struct _try_env127*_T2F;union Cyc_Absyn_AggrInfo**_T30;union Cyc_Absyn_AggrInfo*_T31;struct _try_env127*_T32;enum Cyc_Absyn_AggrKind*_T33;enum Cyc_Absyn_AggrKind _T34;struct Cyc_Absyn_Aggrdecl*_T35;struct _tuple0*_T36;struct _try_env127*_T37;struct Cyc_Core_Opt**_T38;struct Cyc_Core_Opt*_T39;struct _try_env127*_T3A;_T0= env_void;{struct _try_env127*env=(struct _try_env127*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= _T6->ns;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= & Cyc_Binding_lookup_aggrdecl__fn;_TC= Cyc_Binding_resolve_lookup(_T3,_T7,_TA,_TB);{
# 747
struct Cyc_Absyn_Aggrdecl*ad=(struct Cyc_Absyn_Aggrdecl*)_TC;_TD= ad;_TE= _TD->kind;_TF= (int)_TE;_T10= env;_T11= _T10->v3;_T12= *_T11;_T13= (int)_T12;
if(_TF==_T13)goto _TLC6;{struct Cyc_Warn_String_Warn_Warg_struct _T3B;_T3B.tag= 0;
({__typeof__(_tag_fat("struct vs. union mismatch with earlier declaration",sizeof(char),51U))_T3C=_tag_fat("struct vs. union mismatch with earlier declaration",sizeof(char),51U);_T3B.f1= _T3C;});_T14= _T3B;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B=_T14;void*_T3C[1];_T3C[0]= & _T3B;_T15= env;_T16= _T15->v0;_T17= *_T16;_T18= _tag_fat(_T3C,sizeof(void*),1);Cyc_Warn_err2(_T17,_T18);}goto _TLC7;_TLC6: _TLC7: _T19= env;_T1A= _T19->v3;_T1B= *_T1A;_T1C= (int)_T1B;
if(_T1C!=1)goto _TLC8;_T1D= env;_T1E= _T1D->v4;_T1F= *_T1E;if(_T1F==0)goto _TLC8;_T20= ad;_T21= _T20->impl;if(_T21==0)goto _TLC8;_T22= ad;_T23= _T22->impl;_T24= _T23->tagged;_T25= env;_T26= _T25->v4;_T27= *_T26;_T28= _T27->v;_T29= (intptr_t)_T28;if(_T24==_T29)goto _TLC8;{struct Cyc_Warn_String_Warn_Warg_struct _T3B;_T3B.tag= 0;
# 752
({__typeof__(_tag_fat("@tagged mismatch with earlier declaration",sizeof(char),42U))_T3C=_tag_fat("@tagged mismatch with earlier declaration",sizeof(char),42U);_T3B.f1= _T3C;});_T2A= _T3B;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B=_T2A;void*_T3C[1];_T3C[0]= & _T3B;_T2B= env;_T2C= _T2B->v0;_T2D= *_T2C;_T2E= _tag_fat(_T3C,sizeof(void*),1);Cyc_Warn_err2(_T2D,_T2E);}goto _TLC9;_TLC8: _TLC9: _T2F= env;_T30= _T2F->v5;_T31= *_T30;_T32= env;_T33= _T32->v3;_T34= *_T33;_T35= ad;_T36= _T35->name;_T37= env;_T38= _T37->v4;_T39= *_T38;
({__typeof__(Cyc_Absyn_UnknownAggr(_T34,_T36,_T39))_T3B=Cyc_Absyn_UnknownAggr(_T34,_T36,_T39);*_T31= _T3B;});_npop_handler(0);_T3A= env;_T3A->exit= 1;return;}_pop_handler();}}static struct Cyc_Absyn_Enumdecl*Cyc_Binding_lookup_enumdecl(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_enumdecl__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Binding_lookup_enumdecl((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_enumdecl__fn={(void(*)(void))Cyc_Binding_lookup_enumdecl__entry,(void(*)(void))Cyc_Binding_lookup_enumdecl};struct _try_env12B{int exit;uintptr_t*v0;struct Cyc_Binding_Env**v1;struct _tuple0***v2;};static void _try_body12B(void*env_void){void*_T0;struct _try_env12B*_T1;uintptr_t*_T2;uintptr_t _T3;struct _try_env12B*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct Cyc_Binding_NSCtxt*_T7;struct _try_env12B*_T8;struct _tuple0***_T9;struct _tuple0**_TA;struct _tuple0*_TB;const struct _CycFn*_TC;void*_TD;struct _try_env12B*_TE;struct _tuple0***_TF;struct _tuple0**_T10;struct Cyc_Absyn_Enumdecl*_T11;struct _try_env12B*_T12;_T0= env_void;{struct _try_env12B*env=(struct _try_env12B*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= _T6->ns;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= *_TA;_TC= & Cyc_Binding_lookup_enumdecl__fn;_TD= Cyc_Binding_resolve_lookup(_T3,_T7,_TB,_TC);{
# 768
struct Cyc_Absyn_Enumdecl*ed=(struct Cyc_Absyn_Enumdecl*)_TD;_TE= env;_TF= _TE->v2;_T10= *_TF;_T11= ed;
*_T10= _T11->name;_npop_handler(0);_T12= env;_T12->exit= 1;return;}_pop_handler();}}static struct Cyc_Absyn_Typedefdecl*Cyc_Binding_lookup_typedefdecl(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_typedefdecl__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Binding_lookup_typedefdecl((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_typedefdecl__fn={(void(*)(void))Cyc_Binding_lookup_typedefdecl__entry,(void(*)(void))Cyc_Binding_lookup_typedefdecl};struct _try_env12F{int exit;uintptr_t*v0;struct Cyc_Binding_Env**v1;struct _tuple0***v2;};static void _try_body12F(void*env_void){void*_T0;struct _try_env12F*_T1;uintptr_t*_T2;uintptr_t _T3;struct _try_env12F*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct Cyc_Binding_NSCtxt*_T7;struct _try_env12F*_T8;struct _tuple0***_T9;struct _tuple0**_TA;struct _tuple0*_TB;const struct _CycFn*_TC;void*_TD;struct _try_env12F*_TE;struct _tuple0***_TF;struct _tuple0**_T10;struct Cyc_Absyn_Typedefdecl*_T11;struct _try_env12F*_T12;_T0= env_void;{struct _try_env12F*env=(struct _try_env12F*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= _T6->ns;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= *_TA;_TC= & Cyc_Binding_lookup_typedefdecl__fn;_TD= Cyc_Binding_resolve_lookup(_T3,_T7,_TB,_TC);{
# 781
struct Cyc_Absyn_Typedefdecl*td=(struct Cyc_Absyn_Typedefdecl*)_TD;_TE= env;_TF= _TE->v2;_T10= *_TF;_T11= td;
# 785
*_T10= _T11->name;_npop_handler(0);_T12= env;_T12->exit= 1;return;}_pop_handler();}}
# 689
static void Cyc_Binding_resolve_type(uintptr_t loc,struct Cyc_Binding_Env*env,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TD;union Cyc_Absyn_DatatypeInfo*_TE;uintptr_t _TF;struct Cyc_Binding_Env*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_List_List*_T13;union Cyc_Absyn_DatatypeInfo*_T14;struct _union_DatatypeInfo_UnknownDatatype _T15;unsigned _T16;struct _union_DatatypeInfo_UnknownDatatype _T17;struct Cyc_Absyn_UnknownDatatypeInfo _T18;struct _union_DatatypeInfo_UnknownDatatype _T19;struct Cyc_Absyn_UnknownDatatypeInfo _T1A;void(*_T1B)(void*env_void);struct _try_env102*_T1C;int _T1D;void*_T1E;char**_T1F;char*_T20;char*_T21;int _T22;void*_T23;void*_T24;void*_T25;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26;void*_T27;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T28;union Cyc_Absyn_DatatypeFieldInfo*_T29;uintptr_t _T2A;struct Cyc_Binding_Env*_T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_List_List*_T2E;union Cyc_Absyn_DatatypeFieldInfo*_T2F;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T30;unsigned _T31;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T32;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T33;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T34;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T35;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T36;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T37;void(*_T38)(void*env_void);struct _try_env116*_T39;int _T3A;void*_T3B;char**_T3C;char*_T3D;char*_T3E;int _T3F;int _T40;struct Cyc_Warn_Qvar_Warn_Warg_struct _T41;struct Cyc_Warn_String_Warn_Warg_struct _T42;uintptr_t _T43;struct _fat_ptr _T44;void*_T45;void*_T46;void*_T47;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T48;void*_T49;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T4A;union Cyc_Absyn_AggrInfo*_T4B;uintptr_t _T4C;struct Cyc_Binding_Env*_T4D;struct Cyc_List_List*_T4E;void*_T4F;struct Cyc_List_List*_T50;union Cyc_Absyn_AggrInfo*_T51;struct _union_AggrInfo_UnknownAggr _T52;unsigned _T53;struct _union_AggrInfo_UnknownAggr _T54;struct _tuple2 _T55;struct _union_AggrInfo_UnknownAggr _T56;struct _tuple2 _T57;struct _union_AggrInfo_UnknownAggr _T58;struct _tuple2 _T59;void(*_T5A)(void*env_void);struct _try_env127*_T5B;int _T5C;void*_T5D;char**_T5E;char*_T5F;char*_T60;int _T61;void*_T62;void*_T63;void*_T64;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T65;void*_T66;struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T67;struct _tuple0**_T68;void(*_T69)(void*env_void);struct _try_env12B*_T6A;int _T6B;void*_T6C;char**_T6D;char*_T6E;char*_T6F;uintptr_t _T70;struct Cyc_Binding_Env*_T71;struct _tuple0**_T72;struct _tuple0*_T73;int _T74;void*_T75;void*_T76;struct Cyc_Binding_Env*_T77;struct Cyc_Binding_NSCtxt*_T78;struct Cyc_Binding_Env*_T79;struct Cyc_Binding_NSCtxt*_T7A;struct Cyc_List_List*_T7B;intptr_t _T7C;union Cyc_Absyn_Nmspace _T7D;void*_T7E;struct Cyc_List_List*_T7F;void*_T80;struct Cyc_Absyn_Enumfield*_T81;struct Cyc_Absyn_Exp*_T82;struct Cyc_Binding_Env*_T83;struct Cyc_Absyn_Enumfield*_T84;struct Cyc_Absyn_Exp*_T85;struct Cyc_Binding_ResolveNSEnv*_T86;struct Cyc_Binding_ResolveNSEnv*_T87;struct Cyc_Dict_Dict _T88;struct Cyc_Absyn_Enumfield*_T89;struct _tuple0*_T8A;struct _tuple0 _T8B;struct _fat_ptr*_T8C;void*_T8D;struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_T8E;void*_T8F;struct Cyc_List_List*_T90;void*_T91;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T92;struct Cyc_List_List*_T93;void*_T94;void*_T95;uintptr_t _T96;struct Cyc_Binding_Env*_T97;struct Cyc_List_List*_T98;void*_T99;struct Cyc_List_List*_T9A;void*_T9B;void*_T9C;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T9D;struct _tuple0**_T9E;void*_T9F;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TA0;struct Cyc_Absyn_Typedefdecl**_TA1;uintptr_t _TA2;struct Cyc_Binding_Env*_TA3;struct Cyc_List_List*_TA4;void*_TA5;struct Cyc_List_List*_TA6;void(*_TA7)(void*env_void);struct _try_env12F*_TA8;int _TA9;void*_TAA;char**_TAB;char*_TAC;char*_TAD;int _TAE;struct Cyc_Warn_String_Warn_Warg_struct _TAF;struct Cyc_Warn_Qvar_Warn_Warg_struct _TB0;struct _tuple0**_TB1;uintptr_t _TB2;struct _fat_ptr _TB3;void*_TB4;void*_TB5;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TB6;void***_TB7;struct Cyc_Binding_Env*_TB8;struct Cyc_Binding_Env*_TB9;struct Cyc_Absyn_TypeDecl*_TBA;int*_TBB;unsigned _TBC;struct Cyc_Binding_Env*_TBD;struct Cyc_Absyn_Decl*_TBE;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TBF;struct Cyc_Absyn_TypeDecl*_TC0;struct Cyc_Binding_Env*_TC1;struct Cyc_Absyn_Decl*_TC2;struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_TC3;struct Cyc_Absyn_TypeDecl*_TC4;struct Cyc_Binding_Env*_TC5;struct Cyc_Absyn_Decl*_TC6;struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TC7;struct Cyc_Absyn_TypeDecl*_TC8;struct Cyc_Binding_Env*_TC9;void*_TCA;void*_TCB;void*_TCC;intptr_t _TCD;void*_TCE;void*_TCF;void*_TD0;struct Cyc_Absyn_PtrInfo _TD1;struct Cyc_Absyn_PtrInfo _TD2;struct Cyc_Absyn_PtrAtts _TD3;struct Cyc_Absyn_PtrInfo _TD4;struct Cyc_Absyn_PtrAtts _TD5;void*_TD6;struct Cyc_Absyn_ArrayInfo _TD7;struct Cyc_Absyn_ArrayInfo _TD8;void*_TD9;void*_TDA;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TDB;struct Cyc_Absyn_FnInfo*_TDC;intptr_t _TDD;uintptr_t _TDE;struct Cyc_Binding_Env*_TDF;struct Cyc_Absyn_FnInfo*_TE0;struct Cyc_List_List*_TE1;struct Cyc_Absyn_FnInfo*_TE2;struct Cyc_Absyn_VarargInfo*_TE3;struct Cyc_Absyn_FnInfo*_TE4;struct Cyc_Binding_Env*_TE5;struct Cyc_Binding_Env*_TE6;struct Cyc_Dict_Dict*_TE7;struct Cyc_Binding_Env*_TE8;struct Cyc_Dict_Dict*_TE9;struct Cyc_Binding_Env*_TEA;struct Cyc_Dict_Dict*_TEB;const struct _CycFn*_TEC;struct Cyc_List_List*_TED;void*_TEE;struct Cyc_Absyn_Vardecl*_TEF;struct Cyc_Binding_Env*_TF0;struct Cyc_Dict_Dict*_TF1;struct Cyc_Dict_Dict*_TF2;struct Cyc_Binding_Env*_TF3;struct Cyc_Dict_Dict*_TF4;struct Cyc_Dict_Dict*_TF5;struct Cyc_Dict_Dict _TF6;struct Cyc_List_List*_TF7;void*_TF8;struct Cyc_Absyn_Vardecl*_TF9;struct _tuple0*_TFA;struct _fat_ptr*_TFB;void*_TFC;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_TFD;struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_TFE;struct Cyc_List_List*_TFF;void*_T100;void*_T101;struct Cyc_List_List*_T102;struct Cyc_Binding_Env*_T103;void*_T104;uintptr_t _T105;struct Cyc_Binding_Env*_T106;struct Cyc_Absyn_Vardecl*_T107;void*_T108;struct Cyc_Binding_Env*_T109;struct Cyc_Binding_Env*_T10A;struct Cyc_Dict_Dict*_T10B;struct Cyc_Binding_Env*_T10C;struct Cyc_Dict_Dict*_T10D;struct Cyc_Binding_Env*_T10E;struct Cyc_Dict_Dict*_T10F;const struct _CycFn*_T110;struct Cyc_Binding_Env*_T111;struct Cyc_Dict_Dict*_T112;struct Cyc_Dict_Dict*_T113;struct Cyc_Binding_Env*_T114;struct Cyc_Dict_Dict*_T115;struct Cyc_Dict_Dict _T116;struct Cyc_Absyn_Vardecl*_T117;struct _tuple0*_T118;struct _fat_ptr*_T119;void*_T11A;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T11B;struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T11C;void*_T11D;struct Cyc_Binding_Env*_T11E;void*_T11F;void*_T120;struct Cyc_Absyn_Vardecl*_T121;struct Cyc_Absyn_Exp*_T122;void*_T123;void*_T124;void*_T125;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 22: _T8= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T9= _T126->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T127=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T9;_TA= t;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TC;_TE= & _TD->f1;_T125= (union Cyc_Absyn_DatatypeInfo*)_TE;}_T124= _T126->f2;}{union Cyc_Absyn_DatatypeInfo*info=_T125;struct Cyc_List_List*targs=_T124;
# 692
_TLCF: if(targs!=0)goto _TLCD;else{goto _TLCE;}
_TLCD: _TF= loc;_T10= env;_T11= targs;_T12= _T11->hd;Cyc_Binding_resolve_type(_TF,_T10,_T12);_T13= targs;
# 692
targs= _T13->tl;goto _TLCF;_TLCE: _T14= info;{
# 694
union Cyc_Absyn_DatatypeInfo _T126=*_T14;intptr_t _T127;struct _tuple0*_T128;_T15= _T126.UnknownDatatype;_T16= _T15.tag;if(_T16!=1)goto _TLD0;_T17= _T126.UnknownDatatype;_T18= _T17.val;_T128= _T18.name;_T19= _T126.UnknownDatatype;_T1A= _T19.val;_T127= _T1A.is_extensible;{struct _tuple0*qv=_T128;intptr_t b=_T127;struct _try_env102 _T129;_T129.exit= 0;_T129.v0= & loc;_T129.v1= & env;_T129.v2= & qv;_T129.v3= & info;_T129.v4= & b;_T1B= _try_body102;_T1C= & _T129;_T1D= _cyc_try(_T1B,_T1C);if(!_T1D)goto _TLD2;_T1E= Cyc_Core_get_exn_thrown();{void*_T12A=(void*)_T1E;void*_T12B;_T1F= (char**)_T12A;_T20= *_T1F;_T21= Cyc_Binding_BindingError;if(_T20!=_T21)goto _TLD4;
# 703
Cyc_Binding_absolutize_topdecl(loc,env,qv,2U);
return;_TLD4: _T12B= _T12A;{void*exn=_T12B;_rethrow(exn);};}goto _TLD3;_TLD2: _T22= _T129.exit;if(_T22!=1)goto _TLD6;return;_TLD6: _TLD3:;}goto _TLD1;_TLD0:
# 707
 return;_TLD1:;}}case 23: _T23= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T23;_T24= _T126->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T127=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T24;_T25= t;_T26= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T25;_T27= _T26->f1;_T28= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T27;_T29= & _T28->f1;_T125= (union Cyc_Absyn_DatatypeFieldInfo*)_T29;}_T124= _T126->f2;}{union Cyc_Absyn_DatatypeFieldInfo*info=_T125;struct Cyc_List_List*targs=_T124;
# 711
_TLDB: if(targs!=0)goto _TLD9;else{goto _TLDA;}
_TLD9: _T2A= loc;_T2B= env;_T2C= targs;_T2D= _T2C->hd;Cyc_Binding_resolve_type(_T2A,_T2B,_T2D);_T2E= targs;
# 711
targs= _T2E->tl;goto _TLDB;_TLDA: _T2F= info;{
# 713
union Cyc_Absyn_DatatypeFieldInfo _T126=*_T2F;intptr_t _T127;struct _tuple0*_T128;struct _tuple0*_T129;_T30= _T126.UnknownDatatypefield;_T31= _T30.tag;if(_T31!=1)goto _TLDC;_T32= _T126.UnknownDatatypefield;_T33= _T32.val;_T129= _T33.datatype_name;_T34= _T126.UnknownDatatypefield;_T35= _T34.val;_T128= _T35.field_name;_T36= _T126.UnknownDatatypefield;_T37= _T36.val;_T127= _T37.is_extensible;{struct _tuple0*qvd=_T129;struct _tuple0*qvf=_T128;intptr_t b=_T127;{struct _try_env116 _T12A;_T12A.exit= 0;_T12A.v0= & loc;_T12A.v1= & env;_T12A.v2= & qvf;_T12A.v3= & qvd;_T12A.v4= & info;_T12A.v5= & b;_T38= _try_body116;_T39= & _T12A;_T3A= _cyc_try(_T38,_T39);if(!_T3A)goto _TLDE;_T3B= Cyc_Core_get_exn_thrown();{void*_T12B=(void*)_T3B;void*_T12C;_T3C= (char**)_T12B;_T3D= *_T3C;_T3E= Cyc_Binding_BindingError;if(_T3D!=_T3E)goto _TLE0;goto _LL3B;_TLE0: _T12C= _T12B;{void*exn=_T12C;_rethrow(exn);}_LL3B:;}goto _TLDF;_TLDE: _T3F= _T12A.exit;if(_T3F!=1)goto _TLE2;return;_TLE2: _T40= _T12A.exit;if(_T40!=2)goto _TLE4;return;_TLE4: _TLDF:;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T12A;_T12A.tag= 1;
# 735
_T12A.f1= qvf;_T41= _T12A;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T12A=_T41;{struct Cyc_Warn_String_Warn_Warg_struct _T12B;_T12B.tag= 0;({__typeof__(_tag_fat(" is not a datatype field",sizeof(char),25U))_T12C=_tag_fat(" is not a datatype field",sizeof(char),25U);_T12B.f1= _T12C;});_T42= _T12B;}{struct Cyc_Warn_String_Warn_Warg_struct _T12B=_T42;void*_T12C[2];_T12C[0]= & _T12A;_T12C[1]= & _T12B;_T43= loc;_T44= _tag_fat(_T12C,sizeof(void*),2);Cyc_Warn_err2(_T43,_T44);}}
return;}_TLDC:
# 738
 return;;}}case 24: _T45= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T45;_T46= _T126->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T127=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T46;_T47= t;_T48= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T47;_T49= _T48->f1;_T4A= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T49;_T4B= & _T4A->f1;_T125= (union Cyc_Absyn_AggrInfo*)_T4B;}_T124= _T126->f2;}{union Cyc_Absyn_AggrInfo*info=_T125;struct Cyc_List_List*targs=_T124;
# 742
_TLE9: if(targs!=0)goto _TLE7;else{goto _TLE8;}
_TLE7: _T4C= loc;_T4D= env;_T4E= targs;_T4F= _T4E->hd;Cyc_Binding_resolve_type(_T4C,_T4D,_T4F);_T50= targs;
# 742
targs= _T50->tl;goto _TLE9;_TLE8: _T51= info;{
# 744
union Cyc_Absyn_AggrInfo _T126=*_T51;struct Cyc_Core_Opt*_T127;struct _tuple0*_T128;enum Cyc_Absyn_AggrKind _T129;_T52= _T126.UnknownAggr;_T53= _T52.tag;if(_T53!=1)goto _TLEA;_T54= _T126.UnknownAggr;_T55= _T54.val;_T129= _T55.f0;_T56= _T126.UnknownAggr;_T57= _T56.val;_T128= _T57.f1;_T58= _T126.UnknownAggr;_T59= _T58.val;_T127= _T59.f2;{enum Cyc_Absyn_AggrKind ak=_T129;struct _tuple0*qv=_T128;struct Cyc_Core_Opt*bo=_T127;struct _try_env127 _T12A;_T12A.exit= 0;_T12A.v0= & loc;_T12A.v1= & env;_T12A.v2= & qv;_T12A.v3= & ak;_T12A.v4= & bo;_T12A.v5= & info;_T5A= _try_body127;_T5B= & _T12A;_T5C= _cyc_try(_T5A,_T5B);if(!_T5C)goto _TLEC;_T5D= Cyc_Core_get_exn_thrown();{void*_T12B=(void*)_T5D;void*_T12C;_T5E= (char**)_T12B;_T5F= *_T5E;_T60= Cyc_Binding_BindingError;if(_T5F!=_T60)goto _TLEE;
# 757
Cyc_Binding_absolutize_topdecl(loc,env,qv,2U);
return;_TLEE: _T12C= _T12B;{void*exn=_T12C;_rethrow(exn);};}goto _TLED;_TLEC: _T61= _T12A.exit;if(_T61!=1)goto _TLF0;return;_TLF0: _TLED:;}goto _TLEB;_TLEA:
# 761
 return;_TLEB:;}}case 19: _T62= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T62;_T63= _T126->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T127=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T63;_T64= t;_T65= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T64;_T66= _T65->f1;_T67= (struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T66;_T68= & _T67->f1;_T125= (struct _tuple0**)_T68;_T124= _T127->f2;}}{struct _tuple0**qv=_T125;struct Cyc_Absyn_Enumdecl*edo=_T124;
# 765
if(edo==0)goto _TLF2;
return;_TLF2: {struct _try_env12B _T126;_T126.exit= 0;_T126.v0= & loc;_T126.v1= & env;_T126.v2= & qv;_T69= _try_body12B;_T6A= & _T126;_T6B= _cyc_try(_T69,_T6A);if(!_T6B)goto _TLF4;_T6C= Cyc_Core_get_exn_thrown();{void*_T127=(void*)_T6C;void*_T128;_T6D= (char**)_T127;_T6E= *_T6D;_T6F= Cyc_Binding_BindingError;if(_T6E!=_T6F)goto _TLF6;_T70= loc;_T71= env;_T72= qv;_T73= *_T72;
# 773
Cyc_Binding_absolutize_topdecl(_T70,_T71,_T73,2U);
return;_TLF6: _T128= _T127;{void*exn=_T128;_rethrow(exn);};}goto _TLF5;_TLF4: _T74= _T126.exit;if(_T74!=1)goto _TLF8;return;_TLF8: _TLF5:;}}case 20: _T75= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T75;_T76= _T126->f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T127=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T76;_T125= _T127->f1;}}{struct Cyc_List_List*fs=_T125;_T77= env;_T78= _T77->ns;_T79= env;_T7A= _T79->ns;_T7B= _T7A->curr_ns;_T7C= 
# 823
Cyc_Binding_in_cinclude(env);_T7D= Cyc_Absyn_Abs_n(_T7B,_T7C);_T7E= Cyc_Binding_get_ns_data(_T78,_T7D);{struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T7E;
_TLFD: if(fs!=0)goto _TLFB;else{goto _TLFC;}
_TLFB: _T7F= fs;_T80= _T7F->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T80;_T81= f;_T82= _T81->tag;
if(_T82==0)goto _TLFE;_T83= env;_T84= f;_T85= _T84->tag;
Cyc_Binding_resolve_exp(_T83,_T85);goto _TLFF;_TLFE: _TLFF: _T86= decl_ns_data;_T87= decl_ns_data;_T88= _T87->ordinaries;_T89= f;_T8A= _T89->name;_T8B= *_T8A;_T8C= _T8B.f1;_T8D= (void*)_T8C;{struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_T126=_cycalloc(sizeof(struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct));_T126->tag= 4;
# 829
_T126->f1= t;_T126->f2= f;_T8E= (struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*)_T126;}_T8F= (void*)_T8E;
# 828
({__typeof__(
Cyc_Dict_insert(_T88,_T8D,_T8F))_T126=Cyc_Dict_insert(_T88,_T8D,_T8F);
# 828
_T86->ordinaries= _T126;});}_T90= fs;
# 824
fs= _T90->tl;goto _TLFD;_TLFC:
# 831
 return;}}default: _T91= t;_T92= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T91;_T93= _T92->f2;if(_T93!=0)goto _TL100;_LL18:
# 846
 return;_TL100: _T94= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T94;_T95= _T126->f1;_T125= (void*)_T95;_T124= _T126->f2;}{void*c=_T125;struct Cyc_List_List*ts=_T124;
# 848
_TL105: if(ts!=0)goto _TL103;else{goto _TL104;}
_TL103: _T96= loc;_T97= env;_T98= ts;_T99= _T98->hd;Cyc_Binding_resolve_type(_T96,_T97,_T99);_T9A= ts;
# 848
ts= _T9A->tl;goto _TL105;_TL104:
# 850
 return;}};case 8: _T9B= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T9B;_T9C= t;_T9D= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T9C;_T9E= & _T9D->f1;_T125= (struct _tuple0**)_T9E;_T124= _T126->f2;_T9F= t;_TA0= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T9F;_TA1= & _TA0->f3;_T123= (struct Cyc_Absyn_Typedefdecl**)_TA1;}{struct _tuple0**tdn=_T125;struct Cyc_List_List*targs=_T124;struct Cyc_Absyn_Typedefdecl**tdo=_T123;
# 778
_TL109: if(targs!=0)goto _TL107;else{goto _TL108;}
_TL107: _TA2= loc;_TA3= env;_TA4= targs;_TA5= _TA4->hd;Cyc_Binding_resolve_type(_TA2,_TA3,_TA5);_TA6= targs;
# 778
targs= _TA6->tl;goto _TL109;_TL108:{struct _try_env12F _T126;_T126.exit= 0;_T126.v0= & loc;_T126.v1= & env;_T126.v2= & tdn;_TA7= _try_body12F;_TA8= & _T126;_TA9= _cyc_try(_TA7,_TA8);if(!_TA9)goto _TL10A;_TAA= Cyc_Core_get_exn_thrown();{void*_T127=(void*)_TAA;void*_T128;_TAB= (char**)_T127;_TAC= *_TAB;_TAD= Cyc_Binding_BindingError;if(_TAC!=_TAD)goto _TL10C;goto _LL4F;_TL10C: _T128= _T127;{void*exn=_T128;_rethrow(exn);}_LL4F:;}goto _TL10B;_TL10A: _TAE= _T126.exit;if(_TAE!=1)goto _TL10E;return;_TL10E: _TL10B:;}{struct Cyc_Warn_String_Warn_Warg_struct _T126;_T126.tag= 0;
# 791
({__typeof__(_tag_fat("unbound typdef name ",sizeof(char),21U))_T127=_tag_fat("unbound typdef name ",sizeof(char),21U);_T126.f1= _T127;});_TAF= _T126;}{struct Cyc_Warn_String_Warn_Warg_struct _T126=_TAF;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T127;_T127.tag= 1;_TB1= tdn;_T127.f1= *_TB1;_TB0= _T127;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T127=_TB0;void*_T128[2];_T128[0]= & _T126;_T128[1]= & _T127;_TB2= loc;_TB3= _tag_fat(_T128,sizeof(void*),2);Cyc_Warn_err2(_TB2,_TB3);}}
return;}case 10: _TB4= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TB4;_T125= _T126->f1;_TB5= t;_TB6= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TB5;_TB7= & _TB6->f2;_T124= (void***)_TB7;}{struct Cyc_Absyn_TypeDecl*td=_T125;void***to=_T124;_TB8= env;{
# 796
struct Cyc_Dict_Dict*old_locals=_TB8->local_vars;_TB9= env;
_TB9->local_vars= 0;_TBA= td;{
void*_T126=_TBA->r;struct Cyc_Absyn_Datatypedecl*_T127;struct Cyc_Absyn_Enumdecl*_T128;struct Cyc_Absyn_Aggrdecl*_T129;_TBB= (int*)_T126;_TBC= *_TBB;switch(_TBC){case 0:{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T12A=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T126;_T129= _T12A->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T129;_TBD= env;{struct Cyc_Absyn_Decl*_T12A=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T12B=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T12B->tag= 5;
# 800
_T12B->f1= ad;_TBF= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T12B;}_T12A->r= (void*)_TBF;_TC0= td;_T12A->loc= _TC0->loc;_TBE= (struct Cyc_Absyn_Decl*)_T12A;}Cyc_Binding_resolve_decl(_TBD,_TBE);goto _LL54;}case 1:{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T12A=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T126;_T128= _T12A->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T128;_TC1= env;{struct Cyc_Absyn_Decl*_T12A=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T12B=_cycalloc(sizeof(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct));_T12B->tag= 7;
# 803
_T12B->f1= ed;_TC3= (struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T12B;}_T12A->r= (void*)_TC3;_TC4= td;_T12A->loc= _TC4->loc;_TC2= (struct Cyc_Absyn_Decl*)_T12A;}Cyc_Binding_resolve_decl(_TC1,_TC2);goto _LL54;}default:{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T12A=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T126;_T127= _T12A->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T127;_TC5= env;{struct Cyc_Absyn_Decl*_T12A=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T12B=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct));_T12B->tag= 6;
# 806
_T12B->f1= tud;_TC7= (struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T12B;}_T12A->r= (void*)_TC7;_TC8= td;_T12A->loc= _TC8->loc;_TC6= (struct Cyc_Absyn_Decl*)_T12A;}Cyc_Binding_resolve_decl(_TC5,_TC6);goto _LL54;}}_LL54:;}_TC9= env;
# 809
_TC9->local_vars= old_locals;
return;}}case 7: _TCA= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TCA;_T125= _T126->f3;}{struct Cyc_List_List*fs=_T125;
# 817
Cyc_Binding_resolve_aggrfields(loc,env,fs);
return;}case 3: _TCB= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T126=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TCB;_TCC= _T126->f2;_T125= (void*)_TCC;}{void*to=_T125;_TCD= Cyc_Flags_resolve;
# 833
if(!_TCD)goto _TL111;
# 836
Cyc_BansheeIf_register_toplevel_cvar(t);goto _LL0;
# 839
_TL111: _T125= to;goto _LL14;}case 1: _TCE= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T126=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TCE;_TCF= _T126->f2;_T125= (void*)_TCF;}_LL14: {void*to=_T125;
# 841
if(to==0)goto _TL113;
Cyc_Binding_resolve_type(loc,env,to);goto _TL114;_TL113: _TL114:
 return;}case 2: goto _LL18;case 4: _TD0= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD0;_TD1= _T126->f1;_T125= _TD1.elt_type;_TD2= _T126->f1;_TD3= _TD2.ptr_atts;_T124= _TD3.eff;_TD4= _T126->f1;_TD5= _TD4.ptr_atts;_T123= _TD5.bounds;}{void*t1=_T125;void*t2=_T124;void*bds=_T123;
# 853
Cyc_Binding_resolve_type(loc,env,t1);
Cyc_Binding_resolve_type(loc,env,t2);
Cyc_Binding_resolve_type(loc,env,bds);
return;}case 5: _TD6= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TD6;_TD7= _T126->f1;_T125= _TD7.elt_type;_TD8= _T126->f1;_T122= _TD8.num_elts;}{void*t1=_T125;struct Cyc_Absyn_Exp*eo=_T122;
# 859
Cyc_Binding_resolve_type(loc,env,t1);
if(eo==0)goto _TL115;
Cyc_Binding_resolve_exp(env,eo);goto _TL116;_TL115: _TL116:
 return;}case 6: _TD9= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD9;_TDA= t;_TDB= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TDA;_TDC= & _TDB->f1;_T125= (struct Cyc_Absyn_FnInfo*)_TDC;}{struct Cyc_Absyn_FnInfo*i=(struct Cyc_Absyn_FnInfo*)_T125;_TDD= (intptr_t)0;_TDE= loc;_TDF= env;_TE0= i;_TE1= _TE0->args;_TE2= i;_TE3= _TE2->cyc_varargs;{
# 867
struct Cyc_List_List*vds=Cyc_Binding_get_fun_vardecls(_TDD,_TDE,_TDF,_TE1,_TE3);_TE4= i;
_TE4->arg_vardecls= vds;_TE5= env;{
struct Cyc_Dict_Dict*old_locals=_TE5->local_vars;
if(old_locals==0)goto _TL117;_TE6= env;{struct Cyc_Dict_Dict*_T126=_cycalloc(sizeof(struct Cyc_Dict_Dict));_TE8= env;_TE9= _TE8->local_vars;
*_T126= *_TE9;_TE7= (struct Cyc_Dict_Dict*)_T126;}_TE6->local_vars= _TE7;goto _TL118;
# 873
_TL117: _TEA= env;{struct Cyc_Dict_Dict*_T126=_cycalloc(sizeof(struct Cyc_Dict_Dict));_TEC= & Cyc_strptrcmp__fn;({__typeof__(Cyc_Dict_empty(_TEC))_T127=Cyc_Dict_empty(_TEC);*_T126= _T127;});_TEB= (struct Cyc_Dict_Dict*)_T126;}_TEA->local_vars= _TEB;_TL118:{
struct Cyc_List_List*vds1=vds;_TL11C: if(vds1!=0)goto _TL11A;else{goto _TL11B;}
_TL11A: _TED= vds1;_TEE= _TED->hd;_TEF= (struct Cyc_Absyn_Vardecl*)_TEE;if(_TEF==0)goto _TL11D;_TF0= env;_TF1= _TF0->local_vars;_TF2= 
_check_null(_TF1);_TF3= env;_TF4= _TF3->local_vars;_TF5= _check_null(_TF4);_TF6= *_TF5;_TF7= vds1;_TF8= _TF7->hd;_TF9= (struct Cyc_Absyn_Vardecl*)_TF8;_TFA= _TF9->name;_TFB= _TFA->f1;_TFC= (void*)_TFB;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T126=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T126->tag= 0;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T127=_cycalloc(sizeof(struct Cyc_Absyn_Param_b_Absyn_Binding_struct));_T127->tag= 3;_TFF= vds1;_T100= _TFF->hd;
_T127->f1= (struct Cyc_Absyn_Vardecl*)_T100;_TFE= (struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T127;}_T126->f1= (void*)_TFE;_TFD= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T126;}_T101= (void*)_TFD;
# 876
({__typeof__(Cyc_Dict_insert(_TF6,_TFC,_T101))_T126=Cyc_Dict_insert(_TF6,_TFC,_T101);*_TF2= _T126;});goto _TL11E;_TL11D: _TL11E: _T102= vds1;
# 874
vds1= _T102->tl;goto _TL11C;_TL11B:;}
# 878
Cyc_Binding_resolve_function_stuff(loc,env,i);_T103= env;
_T103->local_vars= old_locals;
return;}}}case 12: _T104= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T104;_T121= _T126->f1;_T122= _T126->f2;}{struct Cyc_Absyn_Vardecl*vd=_T121;struct Cyc_Absyn_Exp*e=_T122;_T105= loc;_T106= env;_T107= vd;_T108= _T107->type;
# 883
Cyc_Binding_resolve_type(_T105,_T106,_T108);_T109= env;{
struct Cyc_Dict_Dict*old_locals=_T109->local_vars;
if(old_locals==0)goto _TL11F;_T10A= env;{struct Cyc_Dict_Dict*_T126=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T10C= env;_T10D= _T10C->local_vars;
*_T126= *_T10D;_T10B= (struct Cyc_Dict_Dict*)_T126;}_T10A->local_vars= _T10B;goto _TL120;
# 888
_TL11F: _T10E= env;{struct Cyc_Dict_Dict*_T126=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T110= & Cyc_strptrcmp__fn;({__typeof__(Cyc_Dict_empty(_T110))_T127=Cyc_Dict_empty(_T110);*_T126= _T127;});_T10F= (struct Cyc_Dict_Dict*)_T126;}_T10E->local_vars= _T10F;_TL120: _T111= env;_T112= _T111->local_vars;_T113= 
_check_null(_T112);_T114= env;_T115= _T114->local_vars;_T116= *_T115;_T117= vd;_T118= _T117->name;_T119= _T118->f1;_T11A= (void*)_T119;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T126=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T126->tag= 0;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T127=_cycalloc(sizeof(struct Cyc_Absyn_Param_b_Absyn_Binding_struct));_T127->tag= 3;_T127->f1= vd;_T11C= (struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T127;}_T126->f1= (void*)_T11C;_T11B= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T126;}_T11D= (void*)_T11B;({__typeof__(Cyc_Dict_insert(_T116,_T11A,_T11D))_T126=Cyc_Dict_insert(_T116,_T11A,_T11D);*_T113= _T126;});
Cyc_Binding_resolve_exp(env,e);_T11E= env;
_T11E->local_vars= old_locals;
return;}}case 9: _T11F= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T11F;_T122= _T126->f1;}{struct Cyc_Absyn_Exp*e=_T122;_T122= e;goto _LL26;}default: _T120= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T126=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T120;_T122= _T126->f1;}_LL26: {struct Cyc_Absyn_Exp*e=_T122;
# 897
Cyc_Binding_resolve_exp(env,e);
return;}}_LL0:;}struct _try_env15E{int exit;uintptr_t*v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;struct Cyc_Absyn_Pat**v3;};static void _try_body15E(void*env_void){void*_T0;struct _try_env15E*_T1;uintptr_t*_T2;uintptr_t _T3;struct _try_env15E*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct _try_env15E*_T7;struct _tuple0**_T8;struct _tuple0*_T9;int*_TA;unsigned _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct _try_env15E*_TD;uintptr_t*_TE;uintptr_t _TF;struct _fat_ptr _T10;struct _try_env15E*_T11;struct _try_env15E*_T12;struct Cyc_Absyn_Pat**_T13;struct Cyc_Absyn_Pat*_T14;struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T15;struct _try_env15E*_T16;struct _try_env15E*_T17;struct Cyc_Absyn_Pat**_T18;struct Cyc_Absyn_Pat*_T19;struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T1A;struct _try_env15E*_T1B;void*_T1C;struct _try_env15E*_T1D;struct Cyc_Absyn_Pat**_T1E;struct Cyc_Absyn_Pat*_T1F;struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T20;struct _try_env15E*_T21;_T0= env_void;{struct _try_env15E*env=(struct _try_env15E*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;{
# 909
void*_T22=Cyc_Binding_lookup_ordinary(_T3,_T6,_T9);struct Cyc_Absyn_Enumfield*_T23;struct Cyc_Absyn_Datatypefield*_T24;void*_T25;_TA= (int*)_T22;_TB= *_TA;switch(_TB){case 0: goto _LL26;case 1:{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
# 913
({__typeof__(_tag_fat("struct tag used without arguments in pattern",sizeof(char),45U))_T27=_tag_fat("struct tag used without arguments in pattern",sizeof(char),45U);_T26.f1= _T27;});_TC= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_TC;void*_T27[1];_T27[0]= & _T26;_TD= env;_TE= _TD->v0;_TF= *_TE;_T10= _tag_fat(_T27,sizeof(void*),1);Cyc_Warn_err2(_TF,_T10);}_npop_handler(0);_T11= env;_T11->exit= 1;return;case 2:{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T26=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T22;_T25= _T26->f1;_T24= _T26->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T25;struct Cyc_Absyn_Datatypefield*tuf=_T24;_T12= env;_T13= _T12->v3;_T14= *_T13;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T26=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct));_T26->tag= 7;
# 916
_T26->f1= tud;_T26->f2= tuf;_T26->f3= 0;_T26->f4= (intptr_t)0;_T15= (struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T26;}_T14->r= (void*)_T15;_npop_handler(0);_T16= env;_T16->exit= 2;return;}case 3:{struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T26=(struct Cyc_Binding_EnumRes_Binding_Resolved_struct*)_T22;_T25= _T26->f1;_T23= _T26->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T25;struct Cyc_Absyn_Enumfield*ef=_T23;_T17= env;_T18= _T17->v3;_T19= *_T18;{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T26=_cycalloc(sizeof(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct));_T26->tag= 12;
# 919
_T26->f1= ed;_T26->f2= ef;_T1A= (struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T26;}_T19->r= (void*)_T1A;_npop_handler(0);_T1B= env;_T1B->exit= 3;return;}default:{struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_T26=(struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*)_T22;_T1C= _T26->f1;_T25= (void*)_T1C;_T23= _T26->f2;}{void*t=_T25;struct Cyc_Absyn_Enumfield*ef=_T23;_T1D= env;_T1E= _T1D->v3;_T1F= *_T1E;{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T26=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct));_T26->tag= 13;
# 922
_T26->f1= t;_T26->f2= ef;_T20= (struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T26;}_T1F->r= (void*)_T20;_npop_handler(0);_T21= env;_T21->exit= 4;return;}}_LL26:;}_pop_handler();}}struct _tuple14{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};struct _try_env16D{int exit;uintptr_t*v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;struct Cyc_List_List**v3;struct Cyc_Absyn_Pat**v4;intptr_t*v5;};static void _try_body16D(void*env_void){void*_T0;struct _try_env16D*_T1;uintptr_t*_T2;uintptr_t _T3;struct _try_env16D*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct _try_env16D*_T7;struct _tuple0**_T8;struct _tuple0*_T9;int*_TA;unsigned _TB;struct _try_env16D*_TC;struct Cyc_List_List**_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct _tuple14*_T10;struct _try_env16D*_T11;struct Cyc_List_List**_T12;struct Cyc_List_List*_T13;void*_T14;struct _try_env16D*_T15;struct Cyc_List_List**_T16;struct _try_env16D*_T17;struct Cyc_List_List**_T18;struct Cyc_List_List*_T19;struct Cyc_Absyn_Aggrdecl**_T1A;union Cyc_Absyn_AggrInfo _T1B;struct _try_env16D*_T1C;struct Cyc_Absyn_Pat**_T1D;struct Cyc_Absyn_Pat*_T1E;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T1F;struct _try_env16D*_T20;intptr_t*_T21;struct _try_env16D*_T22;struct _try_env16D*_T23;struct Cyc_Absyn_Pat**_T24;struct Cyc_Absyn_Pat*_T25;struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T26;struct _try_env16D*_T27;struct Cyc_List_List**_T28;struct _try_env16D*_T29;intptr_t*_T2A;struct _try_env16D*_T2B;struct Cyc_Warn_String_Warn_Warg_struct _T2C;struct _try_env16D*_T2D;uintptr_t*_T2E;uintptr_t _T2F;struct _fat_ptr _T30;struct _try_env16D*_T31;_T0= env_void;{struct _try_env16D*env=(struct _try_env16D*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;{
# 938
void*_T32=Cyc_Binding_lookup_ordinary(_T3,_T6,_T9);struct Cyc_Absyn_Datatypefield*_T33;struct Cyc_Absyn_Datatypedecl*_T34;struct Cyc_Absyn_Aggrdecl*_T35;_TA= (int*)_T32;_TB= *_TA;switch(_TB){case 0: goto _LL36;case 1:{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_T36=(struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_T32;_T35= _T36->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T35;
# 942
struct Cyc_List_List*new_ps=0;
_TL126: _TC= env;_TD= _TC->v3;_TE= *_TD;if(_TE!=0)goto _TL124;else{goto _TL125;}
_TL124:{struct Cyc_List_List*_T36=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T37=_cycalloc(sizeof(struct _tuple14));_T37->f0= 0;_T11= env;_T12= _T11->v3;_T13= *_T12;_T14= _T13->hd;_T37->f1= (struct Cyc_Absyn_Pat*)_T14;_T10= (struct _tuple14*)_T37;}_T36->hd= _T10;_T36->tl= new_ps;_TF= (struct Cyc_List_List*)_T36;}new_ps= _TF;_T15= env;_T16= _T15->v3;_T17= env;_T18= _T17->v3;_T19= *_T18;
# 943
*_T16= _T19->tl;goto _TL126;_TL125:{struct Cyc_Absyn_Aggrdecl**_T36=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
# 945
*_T36= ad;_T1A= (struct Cyc_Absyn_Aggrdecl**)_T36;}_T1B= Cyc_Absyn_KnownAggr(_T1A);{void*atype=Cyc_Absyn_aggr_type(_T1B,0);_T1C= env;_T1D= _T1C->v4;_T1E= *_T1D;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T36=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_T36->tag= 6;
_T36->f1= atype;_T36->f2= (intptr_t)0;_T36->f3= 0;({__typeof__(Cyc_List_imp_rev(new_ps))_T37=Cyc_List_imp_rev(new_ps);_T36->f4= _T37;});_T20= env;_T21= _T20->v5;_T36->f5= *_T21;_T1F= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T36;}_T1E->r= (void*)_T1F;_npop_handler(0);_T22= env;_T22->exit= 1;return;}}case 2:{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T36=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T32;_T34= _T36->f1;_T33= _T36->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T34;struct Cyc_Absyn_Datatypefield*tuf=_T33;_T23= env;_T24= _T23->v4;_T25= *_T24;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T36=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct));_T36->tag= 7;
# 949
_T36->f1= tud;_T36->f2= tuf;_T27= env;_T28= _T27->v3;_T36->f3= *_T28;_T29= env;_T2A= _T29->v5;_T36->f4= *_T2A;_T26= (struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T36;}_T25->r= (void*)_T26;_npop_handler(0);_T2B= env;_T2B->exit= 2;return;}case 3: goto _LL40;default: _LL40:{struct Cyc_Warn_String_Warn_Warg_struct _T36;_T36.tag= 0;
# 953
({__typeof__(_tag_fat("enum tag used with arguments in pattern",sizeof(char),40U))_T37=_tag_fat("enum tag used with arguments in pattern",sizeof(char),40U);_T36.f1= _T37;});_T2C= _T36;}{struct Cyc_Warn_String_Warn_Warg_struct _T36=_T2C;void*_T37[1];_T37[0]= & _T36;_T2D= env;_T2E= _T2D->v0;_T2F= *_T2E;_T30= _tag_fat(_T37,sizeof(void*),1);Cyc_Warn_err2(_T2F,_T30);}_npop_handler(0);_T31= env;_T31->exit= 3;return;}_LL36:;}_pop_handler();}}struct _try_env17E{int exit;uintptr_t*v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;union Cyc_Absyn_AggrInfo**v3;};static void _try_body17E(void*env_void){void*_T0;struct _try_env17E*_T1;uintptr_t*_T2;uintptr_t _T3;struct _try_env17E*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct Cyc_Binding_NSCtxt*_T7;struct _try_env17E*_T8;struct _tuple0**_T9;struct _tuple0*_TA;const struct _CycFn*_TB;void*_TC;struct _try_env17E*_TD;union Cyc_Absyn_AggrInfo**_TE;union Cyc_Absyn_AggrInfo*_TF;struct Cyc_Absyn_Aggrdecl**_T10;_T0= env_void;{struct _try_env17E*env=(struct _try_env17E*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= _T6->ns;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= & Cyc_Binding_lookup_aggrdecl__fn;_TC= Cyc_Binding_resolve_lookup(_T3,_T7,_TA,_TB);{
# 998
struct Cyc_Absyn_Aggrdecl*ad=(struct Cyc_Absyn_Aggrdecl*)_TC;_TD= env;_TE= _TD->v3;_TF= *_TE;{struct Cyc_Absyn_Aggrdecl**_T11=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_T11= ad;_T10= (struct Cyc_Absyn_Aggrdecl**)_T11;}({__typeof__(Cyc_Absyn_KnownAggr(_T10))_T11=Cyc_Absyn_KnownAggr(_T10);*_TF= _T11;});}_pop_handler();}}
# 902
static void Cyc_Binding_resolve_pat(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;void*_T1;int*_T2;unsigned _T3;void*_T4;void(*_T5)(void*env_void);struct _try_env15E*_T6;int _T7;void*_T8;char**_T9;char*_TA;char*_TB;int _TC;int _TD;int _TE;int _TF;uintptr_t _T10;struct _tuple0*_T11;void*_T12;struct Cyc_Absyn_Pat*_T13;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T14;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T15;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T16;void*_T17;uintptr_t _T18;void*_T19;struct Cyc_Binding_Env*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Absyn_Pat*_T1D;struct Cyc_List_List*_T1E;void(*_T1F)(void*env_void);struct _try_env16D*_T20;int _T21;void*_T22;char**_T23;char*_T24;char*_T25;int _T26;int _T27;int _T28;struct Cyc_Warn_Qvar_Warn_Warg_struct _T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;uintptr_t _T2B;struct _fat_ptr _T2C;void*_T2D;void*_T2E;void*_T2F;void*_T30;void*_T31;void*_T32;void*_T33;void*_T34;int*_T35;int _T36;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T37;void*_T38;int*_T39;int _T3A;void*_T3B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3C;void*_T3D;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T3E;union Cyc_Absyn_AggrInfo*_T3F;union Cyc_Absyn_AggrInfo*_T40;struct _union_AggrInfo_UnknownAggr _T41;unsigned _T42;struct _union_AggrInfo_UnknownAggr _T43;struct _tuple2 _T44;struct _union_AggrInfo_UnknownAggr _T45;struct _tuple2 _T46;void(*_T47)(void*env_void);struct _try_env17E*_T48;int _T49;void*_T4A;char**_T4B;char*_T4C;char*_T4D;struct Cyc_Warn_Qvar_Warn_Warg_struct _T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct Cyc_Absyn_Pat*_T50;uintptr_t _T51;struct _fat_ptr _T52;struct Cyc_Absyn_Pat*_T53;uintptr_t _T54;struct Cyc_Binding_Env*_T55;void*_T56;struct Cyc_Binding_Env*_T57;struct Cyc_List_List*_T58;void*_T59;struct _tuple14*_T5A;struct _tuple14 _T5B;struct Cyc_Absyn_Pat*_T5C;struct Cyc_List_List*_T5D;void*_T5E;struct Cyc_Binding_Env*_T5F;struct Cyc_List_List*_T60;void*_T61;struct Cyc_Absyn_Pat*_T62;struct Cyc_List_List*_T63;uintptr_t _T64;void*_T65;_T0= p;{struct Cyc_Absyn_Pat _T66=*_T0;_T65= _T66.r;_T64= _T66.loc;}{void*r=_T65;uintptr_t loc=_T64;struct Cyc_Absyn_Pat*_T66;intptr_t _T67;struct Cyc_List_List*_T68;void*_T69;_T1= r;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 14: _T4= r;{struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*_T6A=(struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*)_T4;_T69= _T6A->f1;}{struct _tuple0*qv=_T69;{struct _try_env15E _T6A;_T6A.exit= 0;_T6A.v0= & loc;_T6A.v1= & env;_T6A.v2= & qv;_T6A.v3= & p;_T5= _try_body15E;_T6= & _T6A;_T7= _cyc_try(_T5,_T6);if(!_T7)goto _TL128;_T8= Cyc_Core_get_exn_thrown();{void*_T6B=(void*)_T8;void*_T6C;_T9= (char**)_T6B;_TA= *_T9;_TB= Cyc_Binding_BindingError;if(_TA!=_TB)goto _TL12A;goto _LL31;_TL12A: _T6C= _T6B;{void*exn=_T6C;_rethrow(exn);}_LL31:;}goto _TL129;_TL128: _TC= _T6A.exit;if(_TC!=1)goto _TL12C;return;_TL12C: _TD= _T6A.exit;if(_TD!=2)goto _TL12E;return;_TL12E: _TE= _T6A.exit;if(_TE!=3)goto _TL130;return;_TL130: _TF= _T6A.exit;if(_TF!=4)goto _TL132;return;_TL132: _TL129:;}_T10= (uintptr_t)0U;_T11= qv;_T12= Cyc_Absyn_void_type;{
# 929
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(_T10,_T11,_T12,0,0);
Cyc_Binding_resolve_and_add_vardecl(loc,env,vd);_T13= p;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T6A=_cycalloc(sizeof(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct));_T6A->tag= 1;
_T6A->f1= vd;_T15= & Cyc_Absyn_Wild_p_val;_T16= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T15;_T17= (void*)_T16;_T18= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_pat(_T17,_T18))_T6B=Cyc_Absyn_new_pat(_T17,_T18);_T6A->f2= _T6B;});_T14= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T6A;}_T13->r= (void*)_T14;
return;}}case 15: _T19= r;{struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*_T6A=(struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*)_T19;_T69= _T6A->f1;_T68= _T6A->f2;_T67= _T6A->f3;}{struct _tuple0*qv=_T69;struct Cyc_List_List*ps=_T68;intptr_t dots=_T67;{
# 935
struct Cyc_List_List*ps2=ps;_TL137: if(ps2!=0)goto _TL135;else{goto _TL136;}
_TL135: _T1A= env;_T1B= ps2;_T1C= _T1B->hd;_T1D= (struct Cyc_Absyn_Pat*)_T1C;Cyc_Binding_resolve_pat(_T1A,_T1D);_T1E= ps2;
# 935
ps2= _T1E->tl;goto _TL137;_TL136:;}{struct _try_env16D _T6A;_T6A.exit= 0;_T6A.v0= & loc;_T6A.v1= & env;_T6A.v2= & qv;_T6A.v3= & ps;_T6A.v4= & p;_T6A.v5= & dots;_T1F= _try_body16D;_T20= & _T6A;_T21= _cyc_try(_T1F,_T20);if(!_T21)goto _TL138;_T22= Cyc_Core_get_exn_thrown();{void*_T6B=(void*)_T22;void*_T6C;_T23= (char**)_T6B;_T24= *_T23;_T25= Cyc_Binding_BindingError;if(_T24!=_T25)goto _TL13A;goto _LL41;_TL13A: _T6C= _T6B;{void*exn=_T6C;_rethrow(exn);}_LL41:;}goto _TL139;_TL138: _T26= _T6A.exit;if(_T26!=1)goto _TL13C;return;_TL13C: _T27= _T6A.exit;if(_T27!=2)goto _TL13E;return;_TL13E: _T28= _T6A.exit;if(_T28!=3)goto _TL140;return;_TL140: _TL139:;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6A;_T6A.tag= 1;
# 960
_T6A.f1= qv;_T29= _T6A;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6A=_T29;{struct Cyc_Warn_String_Warn_Warg_struct _T6B;_T6B.tag= 0;({__typeof__(_tag_fat(" is not a constructor in pattern",sizeof(char),33U))_T6C=_tag_fat(" is not a constructor in pattern",sizeof(char),33U);_T6B.f1= _T6C;});_T2A= _T6B;}{struct Cyc_Warn_String_Warn_Warg_struct _T6B=_T2A;void*_T6C[2];_T6C[0]= & _T6A;_T6C[1]= & _T6B;_T2B= loc;_T2C= _tag_fat(_T6C,sizeof(void*),2);Cyc_Warn_err2(_T2B,_T2C);}}
return;}case 0:
# 964
 return;case 3: _T2D= r;{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T6A=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T2D;_T69= _T6A->f1;_T66= _T6A->f2;}{struct Cyc_Absyn_Vardecl*vd=_T69;struct Cyc_Absyn_Pat*p2=_T66;_T69= vd;_T66= p2;goto _LLD;}case 1: _T2E= r;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T6A=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T2E;_T69= _T6A->f1;_T66= _T6A->f2;}_LLD: {struct Cyc_Absyn_Vardecl*vd=_T69;struct Cyc_Absyn_Pat*p2=_T66;
# 969
Cyc_Binding_resolve_pat(env,p2);_T69= vd;goto _LLF;}case 4: _T2F= r;{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T6A=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T2F;_T69= _T6A->f2;}_LLF: {struct Cyc_Absyn_Vardecl*vd=_T69;_T69= vd;goto _LL11;}case 2: _T30= r;{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T6A=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T30;_T69= _T6A->f2;}_LL11: {struct Cyc_Absyn_Vardecl*vd=_T69;
# 974
Cyc_Binding_resolve_and_add_vardecl(loc,env,vd);goto _LL3;}case 5: _T31= r;{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T6A=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T31;_T69= _T6A->f1;}{struct Cyc_Absyn_Pat*p2=_T69;
# 978
Cyc_Binding_resolve_pat(env,p2);
return;}case 16: _T32= r;{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T6A=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T32;_T69= _T6A->f1;}{struct Cyc_Absyn_Exp*e=_T69;
# 981
Cyc_Binding_resolve_exp(env,e);
return;}case 8: goto _LL19;case 9: _LL19: goto _LL1B;case 10: _LL1B: goto _LL1D;case 11: _LL1D:
# 988
 return;case 6: _T33= r;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T6A=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T33;_T34= _T6A->f1;_T69= (void*)_T34;_T68= _T6A->f4;}{void*topt=_T69;struct Cyc_List_List*dps=_T68;
# 991
if(topt==0)goto _TL142;{
void*t=topt;
void*_T6A=Cyc_Absyn_compress(t);void*_T6B;_T35= (int*)_T6A;_T36= *_T35;if(_T36!=0)goto _TL144;_T37= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6A;_T38= _T37->f1;_T39= (int*)_T38;_T3A= *_T39;if(_T3A!=24)goto _TL146;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6A;_T3B= _T6C->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T6D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3B;_T3C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6A;_T3D= _T3C->f1;_T3E= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3D;_T3F= & _T3E->f1;_T6B= (union Cyc_Absyn_AggrInfo*)_T3F;}}{union Cyc_Absyn_AggrInfo*info=(union Cyc_Absyn_AggrInfo*)_T6B;_T40= info;{
# 995
union Cyc_Absyn_AggrInfo _T6C=*_T40;struct _tuple0*_T6D;enum Cyc_Absyn_AggrKind _T6E;_T41= _T6C.UnknownAggr;_T42= _T41.tag;if(_T42!=1)goto _TL148;_T43= _T6C.UnknownAggr;_T44= _T43.val;_T6E= _T44.f0;_T45= _T6C.UnknownAggr;_T46= _T45.val;_T6D= _T46.f1;{enum Cyc_Absyn_AggrKind ak=_T6E;struct _tuple0*n=_T6D;{struct _try_env17E _T6F;_T6F.exit= 0;_T6F.v0= & loc;_T6F.v1= & env;_T6F.v2= & n;_T6F.v3= & info;_T47= _try_body17E;_T48= & _T6F;_T49= _cyc_try(_T47,_T48);if(!_T49)goto _TL14A;_T4A= Cyc_Core_get_exn_thrown();{void*_T70=(void*)_T4A;void*_T71;_T4B= (char**)_T70;_T4C= *_T4B;_T4D= Cyc_Binding_BindingError;if(_T4C!=_T4D)goto _TL14C;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T72;_T72.tag= 1;
# 1002
_T72.f1= n;_T4E= _T72;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T72=_T4E;{struct Cyc_Warn_String_Warn_Warg_struct _T73;_T73.tag= 0;({__typeof__(_tag_fat(" is an undefined aggregate",sizeof(char),27U))_T74=_tag_fat(" is an undefined aggregate",sizeof(char),27U);_T73.f1= _T74;});_T4F= _T73;}{struct Cyc_Warn_String_Warn_Warg_struct _T73=_T4F;void*_T74[2];_T74[0]= & _T72;_T74[1]= & _T73;_T50= p;_T51= _T50->loc;_T52= _tag_fat(_T74,sizeof(void*),2);Cyc_Warn_err2(_T51,_T52);}}goto _LL50;_TL14C: _T71= _T70;{void*exn=_T71;_rethrow(exn);}_LL50:;}goto _TL14B;_TL14A: _TL14B:;}goto _LL4B;}_TL148: goto _LL4B;_LL4B:;}goto _LL46;}_TL146: goto _LL49;_TL144: _LL49: _T53= p;_T54= _T53->loc;_T55= env;_T56= topt;
# 1011
Cyc_Binding_resolve_type(_T54,_T55,_T56);goto _LL46;_LL46:;}goto _TL143;_TL142: _TL143:
# 1015
 _TL151: if(dps!=0)goto _TL14F;else{goto _TL150;}
_TL14F: _T57= env;_T58= dps;_T59= _T58->hd;_T5A= (struct _tuple14*)_T59;_T5B= *_T5A;_T5C= _T5B.f1;Cyc_Binding_resolve_pat(_T57,_T5C);_T5D= dps;
# 1015
dps= _T5D->tl;goto _TL151;_TL150:
# 1017
 return;}case 7: _T5E= r;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T6A=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T5E;_T68= _T6A->f3;}{struct Cyc_List_List*ps=_T68;
# 1019
_TL155: if(ps!=0)goto _TL153;else{goto _TL154;}
_TL153: _T5F= env;_T60= ps;_T61= _T60->hd;_T62= (struct Cyc_Absyn_Pat*)_T61;Cyc_Binding_resolve_pat(_T5F,_T62);_T63= ps;
# 1019
ps= _T63->tl;goto _TL155;_TL154:
# 1021
 return;}case 12: goto _LL25;default: _LL25:
# 1024
 return;}_LL3:;}}struct _tuple15{void*f0;void*f1;};
# 1028
static void Cyc_Binding_resolve_rgnpo(uintptr_t loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*po){uintptr_t _T0;struct Cyc_Binding_Env*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple15*_T4;struct _tuple15 _T5;void*_T6;uintptr_t _T7;struct Cyc_Binding_Env*_T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple15*_TB;struct _tuple15 _TC;void*_TD;struct Cyc_List_List*_TE;
_TL159: if(po!=0)goto _TL157;else{goto _TL158;}
_TL157: _T0= loc;_T1= env;_T2= po;_T3= _T2->hd;_T4= (struct _tuple15*)_T3;_T5= *_T4;_T6= _T5.f0;Cyc_Binding_resolve_type(_T0,_T1,_T6);_T7= loc;_T8= env;_T9= po;_TA= _T9->hd;_TB= (struct _tuple15*)_TA;_TC= *_TB;_TD= _TC.f1;
Cyc_Binding_resolve_type(_T7,_T8,_TD);_TE= po;
# 1029
po= _TE->tl;goto _TL159;_TL158:;}
# 1035
static void Cyc_Binding_resolve_effconstr(uintptr_t loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*effc){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;void*_T7;struct Cyc_List_List*_T8;
_TL15D: if(effc!=0)goto _TL15B;else{goto _TL15C;}
_TL15B: _T0= effc;{void*_T9=_T0->hd;void*_TA;void*_TB;_T1= (int*)_T9;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_TC=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T9;_T3= _TC->f1;_TB= (void*)_T3;}{void*e=_TB;
# 1039
Cyc_Binding_resolve_type(loc,env,e);goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TC=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T9;_T4= _TC->f1;_TB= (void*)_T4;_T5= _TC->f2;_TA= (void*)_T5;}{void*e1=_TB;void*e2=_TA;_TB= e1;_TA= e2;goto _LL6;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TC=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T9;_T6= _TC->f1;_TB= (void*)_T6;_T7= _TC->f2;_TA= (void*)_T7;}_LL6: {void*e1=_TB;void*e2=_TA;
# 1045
Cyc_Binding_resolve_type(loc,env,e1);
Cyc_Binding_resolve_type(loc,env,e2);goto _LL0;}}_LL0:;}_T8= effc;
# 1036
effc= _T8->tl;goto _TL15D;_TL15C:;}
# 1052
static void Cyc_Binding_resolve_qualbnd(uintptr_t loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*qb){uintptr_t _T0;struct Cyc_Binding_Env*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple15*_T4;struct _tuple15 _T5;void*_T6;uintptr_t _T7;struct Cyc_Binding_Env*_T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple15*_TB;struct _tuple15 _TC;void*_TD;struct Cyc_List_List*_TE;
_TL162: if(qb!=0)goto _TL160;else{goto _TL161;}
_TL160: _T0= loc;_T1= env;_T2= qb;_T3= _T2->hd;_T4= (struct _tuple15*)_T3;_T5= *_T4;_T6= _T5.f0;Cyc_Binding_resolve_type(_T0,_T1,_T6);_T7= loc;_T8= env;_T9= qb;_TA= _T9->hd;_TB= (struct _tuple15*)_TA;_TC= *_TB;_TD= _TC.f1;
Cyc_Binding_resolve_type(_T7,_T8,_TD);_TE= qb;
# 1053
qb= _TE->tl;goto _TL162;_TL161:;}struct Cyc_Binding_ExportSymsEnv{struct Cyc_List_List**exlist_ptr;struct Cyc_Dict_Dict*out_dict;struct Cyc_Binding_Env*env;struct _tuple10*hides;};extern int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);int  __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Absyn_qvar_cmp((struct _tuple0*)a0,(struct _tuple0*)a1);}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};struct _tuple16{uintptr_t f0;struct _tuple0*f1;intptr_t f2;};
# 1068
static void Cyc_Binding_export_all_symbols(struct Cyc_Binding_ExportSymsEnv*cenv,struct _fat_ptr*name,void*res){struct Cyc_Binding_ExportSymsEnv*_T0;struct _tuple10*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;struct _tuple0*_T7;struct _tuple0*_T8;const struct _CycFn*_T9;struct Cyc_List_List*_TA;struct _tuple0*_TB;void*_TC;intptr_t _TD;struct _tuple16*_TE;struct _tuple16*_TF;struct _tuple16*_T10;struct Cyc_List_List**_T11;struct Cyc_List_List*_T12;struct Cyc_List_List**_T13;struct Cyc_Dict_Dict*_T14;struct Cyc_Dict_Dict*_T15;struct Cyc_Dict_Dict _T16;struct _fat_ptr*_T17;void*_T18;void*_T19;void*_T1A;struct Cyc_Dict_Dict*_T1B;struct Cyc_Dict_Dict*_T1C;struct Cyc_Dict_Dict _T1D;struct _fat_ptr*_T1E;void*_T1F;void*_T20;void*_T21;struct Cyc_Dict_Dict*_T22;struct Cyc_Dict_Dict*_T23;struct Cyc_Dict_Dict _T24;struct _fat_ptr*_T25;void*_T26;void*_T27;void*_T28;void*_T29;void*_T2A;uintptr_t _T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct Cyc_List_List*_T2E;uintptr_t _T2F;struct Cyc_Binding_Env*_T30;struct Cyc_Dict_Dict*_T31;struct Cyc_List_List**_T32;_T0= cenv;{struct Cyc_Binding_ExportSymsEnv _T33=*_T0;_T32= _T33.exlist_ptr;_T31= _T33.out_dict;_T30= _T33.env;_T1= _T33.hides;{struct _tuple10 _T34=*_T1;_T2F= _T34.f0;_T2E= _T34.f1;}}{struct Cyc_List_List**exlist_ptr=_T32;struct Cyc_Dict_Dict*out_dict=_T31;struct Cyc_Binding_Env*env=_T30;uintptr_t wcloc=_T2F;struct Cyc_List_List*hidelist=_T2E;struct Cyc_Absyn_Datatypefield*_T33;struct Cyc_Absyn_Datatypedecl*_T34;struct Cyc_Absyn_Enumfield*_T35;void*_T36;_T2= res;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 0: _T5= res;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T37=(struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T5;_T6= _T37->f1;_T36= (void*)_T6;}{void*bnd=_T36;
# 1073
struct _tuple0*qv;qv= _cycalloc(sizeof(struct _tuple0));_T7= qv;({__typeof__(Cyc_Absyn_Rel_n(0))_T37=Cyc_Absyn_Rel_n(0);_T7->f0= _T37;});_T8= qv;_T8->f1= name;_T9= & Cyc_Absyn_qvar_cmp__fn;_TA= hidelist;_TB= qv;_TC= (void*)_TB;_TD= 
Cyc_List_mem(_T9,_TA,_TC);if(!_TD)goto _TL164;
# 1079
return;_TL164:
# 1081
 Cyc_Binding_absolutize_decl(wcloc,env,qv,4U);{
struct _tuple16*ex_sym;ex_sym= _cycalloc(sizeof(struct _tuple16));_TE= ex_sym;_TE->f0= wcloc;_TF= ex_sym;_TF->f1= qv;_T10= ex_sym;_T10->f2= (intptr_t)0;_T11= exlist_ptr;{struct Cyc_List_List*_T37=_cycalloc(sizeof(struct Cyc_List_List));
_T37->hd= ex_sym;_T13= exlist_ptr;_T37->tl= *_T13;_T12= (struct Cyc_List_List*)_T37;}*_T11= _T12;_T14= out_dict;_T15= out_dict;_T16= *_T15;_T17= name;_T18= (void*)_T17;_T19= res;
({__typeof__(Cyc_Dict_insert(_T16,_T18,_T19))_T37=Cyc_Dict_insert(_T16,_T18,_T19);*_T14= _T37;});goto _LL3;}}case 3: _T1A= res;{struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T37=(struct Cyc_Binding_EnumRes_Binding_Resolved_struct*)_T1A;_T36= _T37->f1;_T35= _T37->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T36;struct Cyc_Absyn_Enumfield*ef=_T35;_T1B= out_dict;_T1C= out_dict;_T1D= *_T1C;_T1E= name;_T1F= (void*)_T1E;_T20= res;
# 1087
({__typeof__(Cyc_Dict_insert(_T1D,_T1F,_T20))_T37=Cyc_Dict_insert(_T1D,_T1F,_T20);*_T1B= _T37;});goto _LL3;}case 1: _T21= res;{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_T37=(struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_T21;_T36= _T37->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T36;_T22= out_dict;_T23= out_dict;_T24= *_T23;_T25= name;_T26= (void*)_T25;_T27= res;
# 1091
({__typeof__(Cyc_Dict_insert(_T24,_T26,_T27))_T37=Cyc_Dict_insert(_T24,_T26,_T27);*_T22= _T37;});goto _LL3;}case 4: _T28= res;{struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_T37=(struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*)_T28;_T29= _T37->f1;_T36= (void*)_T29;_T35= _T37->f2;}{void*t=_T36;struct Cyc_Absyn_Enumfield*ef=_T35;goto _LL3;}default: _T2A= res;{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T37=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T2A;_T34= _T37->f1;_T33= _T37->f2;}{struct Cyc_Absyn_Datatypedecl*dd=_T34;struct Cyc_Absyn_Datatypefield*df=_T33;_T2B= wcloc;_T2C= 
# 1096
_tag_fat("Unexpected binding from extern C Include",sizeof(char),41U);_T2D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T2B,_T2C,_T2D);goto _LL3;}}_LL3:;}}struct _try_env1D1{int exit;uintptr_t*v0;struct Cyc_Binding_Env**v1;struct Cyc_Absyn_Datatypedecl**v2;};static void _try_body1D1(void*env_void){void*_T0;struct _try_env1D1*_T1;uintptr_t*_T2;uintptr_t _T3;struct _try_env1D1*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct Cyc_Binding_NSCtxt*_T7;struct _try_env1D1*_T8;struct Cyc_Absyn_Datatypedecl**_T9;struct Cyc_Absyn_Datatypedecl*_TA;struct _tuple0*_TB;const struct _CycFn*_TC;void*_TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_Absyn_Datatypedecl*_T10;intptr_t _T11;struct Cyc_Binding_BindingError_exn_struct*_T12;void*_T13;struct _try_env1D1*_T14;struct Cyc_Absyn_Datatypedecl**_T15;struct Cyc_Absyn_Datatypedecl*_T16;struct Cyc_Absyn_Datatypedecl*_T17;struct _try_env1D1*_T18;struct Cyc_Absyn_Datatypedecl**_T19;struct Cyc_Absyn_Datatypedecl*_T1A;struct _try_env1D1*_T1B;struct Cyc_Absyn_Datatypedecl**_T1C;struct Cyc_Absyn_Datatypedecl*_T1D;struct _try_env1D1*_T1E;struct Cyc_Binding_Env**_T1F;struct Cyc_Binding_Env*_T20;struct Cyc_Binding_NSCtxt*_T21;union Cyc_Absyn_Nmspace _T22;void*_T23;struct Cyc_Binding_ResolveNSEnv*_T24;struct Cyc_Binding_ResolveNSEnv*_T25;struct Cyc_Dict_Dict _T26;struct _fat_ptr*_T27;void*_T28;struct Cyc_List_List*_T29;struct _try_env1D1*_T2A;struct Cyc_Absyn_Datatypedecl**_T2B;void*_T2C;_T0= env_void;{struct _try_env1D1*env=(struct _try_env1D1*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= _T6->ns;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= _TA->name;_TC= & Cyc_Binding_lookup_datatypedecl__fn;_TD= Cyc_Binding_resolve_lookup(_T3,_T7,_TB,_TC);{
# 1265
struct Cyc_List_List*decls=(struct Cyc_List_List*)_TD;_TE= decls;_TF= _TE->hd;{
struct Cyc_Absyn_Datatypedecl*last_decl=(struct Cyc_Absyn_Datatypedecl*)_TF;_T10= last_decl;_T11= _T10->is_extensible;
if(_T11)goto _TL166;else{goto _TL168;}
_TL168:{struct Cyc_Binding_BindingError_exn_struct*_T2D=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));_T2D->tag= Cyc_Binding_BindingError;_T12= (struct Cyc_Binding_BindingError_exn_struct*)_T2D;}_T13= (void*)_T12;_rethrow(_T13);goto _TL167;_TL166: _TL167: _T14= env;_T15= _T14->v2;_T16= *_T15;_T17= last_decl;
_T16->name= _T17->name;_T18= env;_T19= _T18->v2;_T1A= *_T19;
_T1A->is_extensible= (intptr_t)1;_T1B= env;_T1C= _T1B->v2;_T1D= *_T1C;{
struct _tuple0*_T2D=_T1D->name;struct _fat_ptr*_T2E;union Cyc_Absyn_Nmspace _T2F;{struct _tuple0 _T30=*_T2D;_T2F= _T30.f0;_T2E= _T30.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T2F;struct _fat_ptr*decl_name=_T2E;_T1E= env;_T1F= _T1E->v1;_T20= *_T1F;_T21= _T20->ns;_T22= decl_ns;_T23= Cyc_Binding_get_ns_data(_T21,_T22);{
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T23;_T24= decl_ns_data;_T25= decl_ns_data;_T26= _T25->datatypedecls;_T27= decl_name;_T28= (void*)_T27;{struct Cyc_List_List*_T30=_cycalloc(sizeof(struct Cyc_List_List));_T2A= env;_T2B= _T2A->v2;
# 1274
_T30->hd= *_T2B;_T30->tl= decls;_T29= (struct Cyc_List_List*)_T30;}_T2C= (void*)_T29;
# 1273
({__typeof__(
Cyc_Dict_insert(_T26,_T28,_T2C))_T30=Cyc_Dict_insert(_T26,_T28,_T2C);
# 1273
_T24->datatypedecls= _T30;});}}}}}_pop_handler();}}struct _tuple17{struct Cyc_Absyn_Tqual f0;void*f1;};static struct Cyc_Binding_ResolveNSEnv*Cyc_Binding_mt_renv(intptr_t);static void*Cyc_Binding_mt_renv__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Binding_mt_renv((intptr_t)((long)a0));}static const struct _CycFn Cyc_Binding_mt_renv__fn={(void(*)(void))Cyc_Binding_mt_renv__entry,(void(*)(void))Cyc_Binding_mt_renv};static void Cyc_Binding_export_all_symbols(struct Cyc_Binding_ExportSymsEnv*,struct _fat_ptr*,void*);static void Cyc_Binding_export_all_symbols__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_Binding_export_all_symbols((struct Cyc_Binding_ExportSymsEnv*)a0,(struct _fat_ptr*)a1,a2);}static const struct _CycFn Cyc_Binding_export_all_symbols__fn={(void(*)(void))Cyc_Binding_export_all_symbols__entry,(void(*)(void))Cyc_Binding_export_all_symbols};
# 1108
static void Cyc_Binding_resolve_decl(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;struct Cyc_Absyn_Decl*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Vardecl*_T4;struct Cyc_Absyn_Exp*_T5;intptr_t _T6;struct Cyc_Binding_Env*_T7;struct Cyc_Absyn_Vardecl*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Binding_Env*_TA;intptr_t _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;uintptr_t _TD;struct _fat_ptr _TE;uintptr_t _TF;struct Cyc_Binding_Env*_T10;struct Cyc_Absyn_Fndecl*_T11;struct _tuple0*_T12;struct Cyc_Absyn_Fndecl*_T13;enum Cyc_Absyn_Scope _T14;struct Cyc_Absyn_Fndecl*_T15;struct Cyc_Absyn_Fndecl*_T16;struct Cyc_Absyn_FnInfo _T17;intptr_t _T18;uintptr_t _T19;struct Cyc_Binding_Env*_T1A;struct Cyc_Absyn_Fndecl*_T1B;struct Cyc_Absyn_FnInfo _T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_Fndecl*_T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_Absyn_VarargInfo*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_Absyn_Vardecl*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;void*_T26;struct Cyc_List_List*_T27;struct Cyc_Absyn_Fndecl*_T28;struct Cyc_Core_Opt*_T29;struct Cyc_Absyn_Fndecl*_T2A;intptr_t _T2B;uintptr_t _T2C;struct Cyc_Binding_Env*_T2D;struct Cyc_Absyn_Fndecl*_T2E;struct _tuple0*_T2F;struct Cyc_Binding_Env*_T30;struct Cyc_Binding_Env*_T31;struct Cyc_Dict_Dict*_T32;struct Cyc_Binding_Env*_T33;struct Cyc_Dict_Dict*_T34;struct Cyc_Binding_Env*_T35;struct Cyc_Dict_Dict*_T36;const struct _CycFn*_T37;struct Cyc_List_List*_T38;void*_T39;struct Cyc_Absyn_Vardecl*_T3A;struct Cyc_Binding_Env*_T3B;struct Cyc_Dict_Dict*_T3C;struct Cyc_Dict_Dict*_T3D;struct Cyc_Binding_Env*_T3E;struct Cyc_Dict_Dict*_T3F;struct Cyc_Dict_Dict*_T40;struct Cyc_Dict_Dict _T41;struct Cyc_List_List*_T42;void*_T43;struct Cyc_Absyn_Vardecl*_T44;struct _tuple0*_T45;struct _fat_ptr*_T46;void*_T47;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T48;struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T49;struct Cyc_List_List*_T4A;void*_T4B;void*_T4C;struct Cyc_List_List*_T4D;uintptr_t _T4E;struct Cyc_Binding_Env*_T4F;struct Cyc_Absyn_Fndecl*_T50;struct Cyc_Absyn_FnInfo*_T51;struct Cyc_Absyn_FnInfo*_T52;struct Cyc_Dict_Dict*_T53;struct Cyc_Dict_Dict*_T54;struct Cyc_Dict_Dict _T55;struct _fat_ptr*_T56;void*_T57;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T58;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T59;void*_T5A;struct Cyc_Binding_Env*_T5B;struct Cyc_Dict_Dict*_T5C;struct Cyc_Dict_Dict*_T5D;struct Cyc_Binding_Env*_T5E;struct Cyc_Dict_Dict*_T5F;struct Cyc_Dict_Dict*_T60;struct Cyc_Dict_Dict _T61;struct _fat_ptr*_T62;void*_T63;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T64;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T65;void*_T66;struct Cyc_Binding_Env*_T67;struct Cyc_Binding_NSCtxt*_T68;union Cyc_Absyn_Nmspace _T69;void*_T6A;struct Cyc_Binding_ResolveNSEnv*_T6B;struct Cyc_Binding_ResolveNSEnv*_T6C;struct Cyc_Dict_Dict _T6D;struct _fat_ptr*_T6E;void*_T6F;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T70;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T71;void*_T72;intptr_t _T73;struct Cyc_Binding_Env*_T74;struct Cyc_Absyn_Fndecl*_T75;struct Cyc_Absyn_Stmt*_T76;struct Cyc_Binding_Env*_T77;intptr_t _T78;struct Cyc_Warn_String_Warn_Warg_struct _T79;uintptr_t _T7A;struct _fat_ptr _T7B;uintptr_t _T7C;struct Cyc_Binding_Env*_T7D;struct Cyc_List_List*_T7E;void*_T7F;struct Cyc_Absyn_Vardecl*_T80;struct Cyc_List_List*_T81;intptr_t _T82;struct Cyc_Warn_String_Warn_Warg_struct _T83;uintptr_t _T84;struct _fat_ptr _T85;uintptr_t _T86;struct Cyc_Binding_Env*_T87;struct Cyc_Absyn_Typedefdecl*_T88;struct _tuple0*_T89;enum Cyc_Absyn_Scope _T8A;struct Cyc_Absyn_Typedefdecl*_T8B;intptr_t _T8C;struct Cyc_Absyn_Typedefdecl*_T8D;struct Cyc_Binding_Env*_T8E;struct Cyc_Binding_NSCtxt*_T8F;union Cyc_Absyn_Nmspace _T90;void*_T91;struct Cyc_Absyn_Typedefdecl*_T92;void*_T93;uintptr_t _T94;struct Cyc_Binding_Env*_T95;struct Cyc_Absyn_Typedefdecl*_T96;void*_T97;struct Cyc_Binding_Env*_T98;intptr_t _T99;struct Cyc_Binding_ResolveNSEnv*_T9A;struct Cyc_Binding_ResolveNSEnv*_T9B;struct Cyc_Dict_Dict _T9C;struct _fat_ptr*_T9D;void*_T9E;struct Cyc_Absyn_Typedefdecl*_T9F;void*_TA0;intptr_t _TA1;struct Cyc_Warn_String_Warn_Warg_struct _TA2;uintptr_t _TA3;struct _fat_ptr _TA4;uintptr_t _TA5;struct Cyc_Binding_Env*_TA6;struct Cyc_Absyn_Aggrdecl*_TA7;struct _tuple0*_TA8;struct Cyc_Absyn_Aggrdecl*_TA9;enum Cyc_Absyn_Scope _TAA;struct Cyc_Absyn_Aggrdecl*_TAB;struct Cyc_Binding_Env*_TAC;struct Cyc_Binding_NSCtxt*_TAD;union Cyc_Absyn_Nmspace _TAE;void*_TAF;struct Cyc_Binding_ResolveNSEnv*_TB0;struct Cyc_Dict_Dict _TB1;struct _fat_ptr*_TB2;void*_TB3;intptr_t _TB4;struct Cyc_Absyn_Aggrdecl*_TB5;struct Cyc_Absyn_AggrdeclImpl*_TB6;struct Cyc_Binding_Env*_TB7;intptr_t _TB8;struct Cyc_Binding_ResolveNSEnv*_TB9;struct Cyc_Binding_ResolveNSEnv*_TBA;struct Cyc_Dict_Dict _TBB;struct _fat_ptr*_TBC;void*_TBD;struct Cyc_Absyn_Aggrdecl*_TBE;void*_TBF;struct Cyc_Binding_ResolveNSEnv*_TC0;struct Cyc_Binding_ResolveNSEnv*_TC1;struct Cyc_Dict_Dict _TC2;struct _fat_ptr*_TC3;void*_TC4;struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_TC5;void*_TC6;struct Cyc_Absyn_Aggrdecl*_TC7;struct Cyc_Absyn_AggrdeclImpl*_TC8;struct Cyc_Absyn_Aggrdecl*_TC9;intptr_t _TCA;struct Cyc_Warn_String_Warn_Warg_struct _TCB;uintptr_t _TCC;struct _fat_ptr _TCD;uintptr_t _TCE;struct Cyc_Binding_Env*_TCF;struct Cyc_Absyn_Enumdecl*_TD0;struct _tuple0*_TD1;struct Cyc_Absyn_Enumdecl*_TD2;enum Cyc_Absyn_Scope _TD3;struct Cyc_Absyn_Enumdecl*_TD4;struct Cyc_Binding_Env*_TD5;struct Cyc_Binding_NSCtxt*_TD6;union Cyc_Absyn_Nmspace _TD7;void*_TD8;struct Cyc_Binding_ResolveNSEnv*_TD9;struct Cyc_Dict_Dict _TDA;struct _fat_ptr*_TDB;void*_TDC;intptr_t _TDD;struct Cyc_Absyn_Enumdecl*_TDE;struct Cyc_Core_Opt*_TDF;struct Cyc_Binding_Env*_TE0;intptr_t _TE1;struct Cyc_Binding_ResolveNSEnv*_TE2;struct Cyc_Binding_ResolveNSEnv*_TE3;struct Cyc_Dict_Dict _TE4;struct _fat_ptr*_TE5;void*_TE6;struct Cyc_Absyn_Enumdecl*_TE7;void*_TE8;struct Cyc_Absyn_Enumdecl*_TE9;struct Cyc_Core_Opt*_TEA;struct Cyc_Absyn_Enumdecl*_TEB;struct Cyc_Core_Opt*_TEC;void*_TED;struct Cyc_List_List*_TEE;void*_TEF;struct Cyc_Absyn_Enumfield*_TF0;uintptr_t _TF1;struct Cyc_Binding_Env*_TF2;struct Cyc_Absyn_Enumfield*_TF3;struct _tuple0*_TF4;struct Cyc_Absyn_Enumdecl*_TF5;enum Cyc_Absyn_Scope _TF6;struct Cyc_Absyn_Enumfield*_TF7;struct Cyc_Absyn_Exp*_TF8;struct Cyc_Binding_Env*_TF9;struct Cyc_Absyn_Enumfield*_TFA;struct Cyc_Absyn_Exp*_TFB;struct Cyc_Binding_Env*_TFC;intptr_t _TFD;struct Cyc_Binding_ResolveNSEnv*_TFE;struct Cyc_Binding_ResolveNSEnv*_TFF;struct Cyc_Dict_Dict _T100;struct Cyc_Absyn_Enumfield*_T101;struct _tuple0*_T102;struct _tuple0 _T103;struct _fat_ptr*_T104;void*_T105;struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T106;void*_T107;struct Cyc_List_List*_T108;void(*_T109)(void*env_void);struct _try_env1D1*_T10A;int _T10B;void*_T10C;char**_T10D;char*_T10E;char*_T10F;uintptr_t _T110;struct Cyc_Binding_Env*_T111;struct Cyc_Absyn_Datatypedecl*_T112;struct _tuple0*_T113;struct Cyc_Absyn_Datatypedecl*_T114;enum Cyc_Absyn_Scope _T115;struct Cyc_Absyn_Datatypedecl*_T116;struct Cyc_Binding_Env*_T117;struct Cyc_Binding_NSCtxt*_T118;union Cyc_Absyn_Nmspace _T119;void*_T11A;struct Cyc_Binding_ResolveNSEnv*_T11B;struct Cyc_Dict_Dict _T11C;struct _fat_ptr*_T11D;void*_T11E;intptr_t _T11F;struct Cyc_Absyn_Datatypedecl*_T120;struct Cyc_Core_Opt*_T121;struct Cyc_Binding_ResolveNSEnv*_T122;struct Cyc_Binding_ResolveNSEnv*_T123;struct Cyc_Dict_Dict _T124;struct _fat_ptr*_T125;void*_T126;struct Cyc_List_List*_T127;void*_T128;struct Cyc_Absyn_Datatypedecl*_T129;struct Cyc_Absyn_Datatypedecl*_T12A;struct Cyc_Core_Opt*_T12B;struct Cyc_Absyn_Datatypedecl*_T12C;struct Cyc_Core_Opt*_T12D;void*_T12E;struct Cyc_List_List*_T12F;void*_T130;struct Cyc_Absyn_Datatypefield*_T131;uintptr_t _T132;struct Cyc_Binding_Env*_T133;struct Cyc_List_List*_T134;void*_T135;struct _tuple17*_T136;struct _tuple17 _T137;void*_T138;struct Cyc_List_List*_T139;struct Cyc_Absyn_Datatypefield*_T13A;struct _tuple0*_T13B;struct _tuple0 _T13C;struct _union_Nmspace_Abs_n _T13D;unsigned _T13E;struct _union_Nmspace_Rel_n _T13F;struct Cyc_List_List*_T140;struct Cyc_Absyn_Datatypedecl*_T141;intptr_t _T142;struct Cyc_Absyn_Datatypefield*_T143;struct _tuple0*_T144;struct Cyc_Binding_Env*_T145;struct Cyc_Binding_NSCtxt*_T146;struct Cyc_List_List*_T147;intptr_t _T148;struct Cyc_Absyn_Datatypefield*_T149;struct _tuple0*_T14A;struct Cyc_Absyn_Datatypedecl*_T14B;struct _tuple0*_T14C;struct _tuple0 _T14D;struct Cyc_Warn_String_Warn_Warg_struct _T14E;struct Cyc_Absyn_Datatypefield*_T14F;uintptr_t _T150;struct _fat_ptr _T151;struct _fat_ptr _T152;struct _fat_ptr _T153;struct Cyc_Binding_Env*_T154;struct Cyc_Binding_NSCtxt*_T155;struct Cyc_Absyn_Datatypefield*_T156;struct _tuple0*_T157;struct _tuple0 _T158;union Cyc_Absyn_Nmspace _T159;void*_T15A;struct Cyc_Binding_ResolveNSEnv*_T15B;struct Cyc_Binding_ResolveNSEnv*_T15C;struct Cyc_Dict_Dict _T15D;struct Cyc_Absyn_Datatypefield*_T15E;struct _tuple0*_T15F;struct _tuple0 _T160;struct _fat_ptr*_T161;void*_T162;struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T163;void*_T164;struct Cyc_List_List*_T165;struct Cyc_Binding_Env*_T166;struct Cyc_Binding_NSCtxt*_T167;struct _fat_ptr*_T168;intptr_t _T169;long _T16A;void*_T16B;const struct _CycFn*_T16C;struct Cyc_Binding_Env*_T16D;struct Cyc_Binding_NSCtxt*_T16E;struct Cyc_Absyn_Decl*_T16F;uintptr_t _T170;struct Cyc_Binding_Env*_T171;struct Cyc_Binding_NSCtxt*_T172;struct _tuple0*_T173;struct Cyc_Binding_Env*_T174;struct Cyc_Binding_NSCtxt*_T175;struct Cyc_Binding_Env*_T176;struct Cyc_Binding_Env*_T177;struct Cyc_Binding_Env*_T178;struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T179;struct Cyc_List_List**_T17A;struct Cyc_List_List**_T17B;struct Cyc_List_List*_T17C;void*_T17D;struct Cyc_List_List*_T17E;intptr_t _T17F;struct Cyc_Warn_String_Warn_Warg_struct _T180;uintptr_t _T181;struct _fat_ptr _T182;struct Cyc_Binding_Env*_T183;struct Cyc_Binding_NSCtxt*_T184;struct Cyc_Dict_Dict _T185;struct Cyc_Binding_Env*_T186;struct Cyc_Binding_NSCtxt*_T187;struct Cyc_List_List*_T188;void*_T189;void*_T18A;struct Cyc_Binding_ResolveNSEnv*_T18B;struct Cyc_Binding_Env*_T18C;struct Cyc_Binding_Env*_T18D;struct Cyc_Binding_Env*_T18E;struct Cyc_Binding_Env*_T18F;struct Cyc_Binding_ResolveNSEnv*_T190;struct _tuple10*_T191;struct _tuple10 _T192;uintptr_t _T193;uintptr_t _T194;struct Cyc_List_List**_T195;struct Cyc_List_List*_T196;uintptr_t _T197;struct _tuple10*_T198;struct _tuple10 _T199;uintptr_t _T19A;struct _fat_ptr _T19B;struct _fat_ptr _T19C;struct Cyc_Binding_Env*_T19D;const struct _CycFn*_T19E;struct Cyc_Binding_ExportSymsEnv*_T19F;struct Cyc_Dict_Dict*_T1A0;void*_T1A1;struct Cyc_Dict_Dict _T1A2;struct Cyc_List_List**_T1A3;struct Cyc_List_List*_T1A4;void*_T1A5;struct _tuple0*_T1A6;struct Cyc_Dict_Dict _T1A7;struct _fat_ptr*_T1A8;void*_T1A9;intptr_t _T1AA;struct Cyc_Dict_Dict _T1AB;struct _fat_ptr*_T1AC;void*_T1AD;intptr_t _T1AE;struct Cyc_Dict_Dict _T1AF;struct _fat_ptr*_T1B0;void*_T1B1;void*_T1B2;struct Cyc_Dict_Dict _T1B3;struct _fat_ptr*_T1B4;void*_T1B5;void*_T1B6;struct Cyc_String_pa_PrintArg_struct _T1B7;struct _fat_ptr*_T1B8;uintptr_t _T1B9;struct _fat_ptr _T1BA;struct _fat_ptr _T1BB;struct Cyc_Dict_Dict _T1BC;struct _fat_ptr*_T1BD;void*_T1BE;struct Cyc_Dict_Dict _T1BF;struct _fat_ptr*_T1C0;void*_T1C1;void*_T1C2;struct Cyc_List_List*_T1C3;struct Cyc_Binding_ResolveNSEnv*_T1C4;struct Cyc_Binding_Env*_T1C5;_T0= d;{
# 1111
uintptr_t loc=_T0->loc;_T1= d;{
# 1113
void*_T1C6=_T1->r;struct _tuple10*_T1C7;struct Cyc_List_List*_T1C8;struct Cyc_List_List*_T1C9;struct Cyc_Absyn_Vardecl*_T1CA;struct Cyc_Absyn_Exp*_T1CB;void*_T1CC;_T2= (int*)_T1C6;_T3= *_T2;switch(_T3){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T1CD=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T1C6;_T1CC= _T1CD->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1CC;
# 1115
Cyc_Binding_resolve_and_add_vardecl(loc,env,vd);_T4= vd;_T5= _T4->initializer;
# 1120
if(_T5==0)goto _TL16A;_T6= Cyc_Binding_in_cinclude(env);if(_T6)goto _TL16A;else{goto _TL16C;}
_TL16C: _T7= env;_T8= vd;_T9= _T8->initializer;Cyc_Binding_resolve_exp(_T7,_T9);goto _TL16B;_TL16A: _TL16B: goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T1CD=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T1C6;_T1CC= _T1CD->f1;}{struct Cyc_Absyn_Fndecl*fd=_T1CC;_TA= env;_TB= _TA->in_cyc_override;
# 1125
if(!_TB)goto _TL16D;{struct Cyc_Warn_String_Warn_Warg_struct _T1CD;_T1CD.tag= 0;
({__typeof__(_tag_fat("Function declaration not permitted within cyclone_override block",sizeof(char),65U))_T1CE=_tag_fat("Function declaration not permitted within cyclone_override block",sizeof(char),65U);_T1CD.f1= _T1CE;});_TC= _T1CD;}{struct Cyc_Warn_String_Warn_Warg_struct _T1CD=_TC;void*_T1CE[1];_T1CE[0]= & _T1CD;_TD= loc;_TE= _tag_fat(_T1CE,sizeof(void*),1);Cyc_Warn_err2(_TD,_TE);}goto _TL16E;_TL16D: _TL16E: _TF= loc;_T10= env;_T11= fd;_T12= _T11->name;_T13= fd;_T14= _T13->sc;
Cyc_Binding_absolutize_decl(_TF,_T10,_T12,_T14);_T15= fd;{
struct _tuple0*_T1CD=_T15->name;struct _fat_ptr*_T1CE;union Cyc_Absyn_Nmspace _T1CF;{struct _tuple0 _T1D0=*_T1CD;_T1CF= _T1D0.f0;_T1CE= _T1D0.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1CF;struct _fat_ptr*decl_name=_T1CE;_T16= fd;_T17= _T16->i;{
struct Cyc_List_List*argit=_T17.args;_T18= (intptr_t)1;_T19= loc;_T1A= env;_T1B= fd;_T1C= _T1B->i;_T1D= _T1C.args;_T1E= fd;_T1F= _T1E->i;_T20= _T1F.cyc_varargs;{
struct Cyc_List_List*vdsopts=Cyc_Binding_get_fun_vardecls(_T18,_T19,_T1A,_T1D,_T20);
struct Cyc_List_List*vds=0;{
struct Cyc_List_List*v=vdsopts;_TL172: if(v!=0)goto _TL170;else{goto _TL171;}
_TL170: _T21= v;_T22= _T21->hd;_T23= (struct Cyc_Absyn_Vardecl*)_T22;if(_T23==0)goto _TL173;{struct Cyc_List_List*_T1D0=_cycalloc(sizeof(struct Cyc_List_List));_T25= v;_T26= _T25->hd;
_T1D0->hd= (struct Cyc_Absyn_Vardecl*)_T26;_T1D0->tl= vds;_T24= (struct Cyc_List_List*)_T1D0;}vds= _T24;goto _TL174;_TL173: _TL174: _T27= v;
# 1132
v= _T27->tl;goto _TL172;_TL171:;}
# 1135
vds= Cyc_List_imp_rev(vds);_T28= fd;{struct Cyc_Core_Opt*_T1D0=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T1D0->v= vds;_T29= (struct Cyc_Core_Opt*)_T1D0;}_T28->param_vardecls= _T29;_T2A= fd;
_T2A->i.arg_vardecls= vdsopts;_T2B= Cyc_Flags_warn_override;
if(!_T2B)goto _TL175;_T2C= loc;_T2D= env;_T2E= fd;_T2F= _T2E->name;
Cyc_Binding_check_warn_override(_T2C,_T2D,_T2F);goto _TL176;_TL175: _TL176: _T30= env;{
# 1141
struct Cyc_Dict_Dict*old_locals=_T30->local_vars;
if(old_locals==0)goto _TL177;_T31= env;{struct Cyc_Dict_Dict*_T1D0=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T33= env;_T34= _T33->local_vars;
*_T1D0= *_T34;_T32= (struct Cyc_Dict_Dict*)_T1D0;}_T31->local_vars= _T32;goto _TL178;
# 1145
_TL177: _T35= env;{struct Cyc_Dict_Dict*_T1D0=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T37= & Cyc_strptrcmp__fn;({__typeof__(Cyc_Dict_empty(_T37))_T1D1=Cyc_Dict_empty(_T37);*_T1D0= _T1D1;});_T36= (struct Cyc_Dict_Dict*)_T1D0;}_T35->local_vars= _T36;_TL178:{
struct Cyc_List_List*vds1=vds;_TL17C: if(vds1!=0)goto _TL17A;else{goto _TL17B;}
_TL17A: _T38= vds1;_T39= _T38->hd;_T3A= (struct Cyc_Absyn_Vardecl*)_T39;if(_T3A==0)goto _TL17D;_T3B= env;_T3C= _T3B->local_vars;_T3D= 
_check_null(_T3C);_T3E= env;_T3F= _T3E->local_vars;_T40= _check_null(_T3F);_T41= *_T40;_T42= vds1;_T43= _T42->hd;_T44= (struct Cyc_Absyn_Vardecl*)_T43;_T45= _T44->name;_T46= _T45->f1;_T47= (void*)_T46;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1D0=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T1D0->tag= 0;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T1D1=_cycalloc(sizeof(struct Cyc_Absyn_Param_b_Absyn_Binding_struct));_T1D1->tag= 3;_T4A= vds1;_T4B= _T4A->hd;
_T1D1->f1= (struct Cyc_Absyn_Vardecl*)_T4B;_T49= (struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T1D1;}_T1D0->f1= (void*)_T49;_T48= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T1D0;}_T4C= (void*)_T48;
# 1148
({__typeof__(Cyc_Dict_insert(_T41,_T47,_T4C))_T1D0=Cyc_Dict_insert(_T41,_T47,_T4C);*_T3D= _T1D0;});goto _TL17E;_TL17D: _TL17E: _T4D= vds1;
# 1146
vds1= _T4D->tl;goto _TL17C;_TL17B:;}_T4E= loc;_T4F= env;_T50= fd;_T51= & _T50->i;_T52= (struct Cyc_Absyn_FnInfo*)_T51;
# 1150
Cyc_Binding_resolve_function_stuff(_T4E,_T4F,_T52);
# 1152
if(old_locals==0)goto _TL17F;_T53= old_locals;_T54= old_locals;_T55= *_T54;_T56= decl_name;_T57= (void*)_T56;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1D0=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T1D0->tag= 0;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T1D1=_cycalloc(sizeof(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct));_T1D1->tag= 2;
# 1154
_T1D1->f1= fd;_T59= (struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T1D1;}_T1D0->f1= (void*)_T59;_T58= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T1D0;}_T5A= (void*)_T58;({__typeof__(Cyc_Dict_insert(_T55,_T57,_T5A))_T1D0=Cyc_Dict_insert(_T55,_T57,_T5A);*_T53= _T1D0;});_T5B= env;_T5C= _T5B->local_vars;_T5D= 
_check_null(_T5C);_T5E= env;_T5F= _T5E->local_vars;_T60= _check_null(_T5F);_T61= *_T60;_T62= decl_name;_T63= (void*)_T62;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1D0=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T1D0->tag= 0;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T1D1=_cycalloc(sizeof(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct));_T1D1->tag= 2;_T1D1->f1= fd;_T65= (struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T1D1;}_T1D0->f1= (void*)_T65;_T64= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T1D0;}_T66= (void*)_T64;({__typeof__(Cyc_Dict_insert(_T61,_T63,_T66))_T1D0=Cyc_Dict_insert(_T61,_T63,_T66);*_T5D= _T1D0;});goto _TL180;
# 1157
_TL17F: _T67= env;_T68= _T67->ns;_T69= decl_ns;_T6A= Cyc_Binding_get_ns_data(_T68,_T69);{struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T6A;_T6B= decl_ns_data;_T6C= decl_ns_data;_T6D= _T6C->ordinaries;_T6E= decl_name;_T6F= (void*)_T6E;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1D0=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T1D0->tag= 0;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T1D1=_cycalloc(sizeof(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct));_T1D1->tag= 2;
# 1159
_T1D1->f1= fd;_T71= (struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T1D1;}_T1D0->f1= (void*)_T71;_T70= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T1D0;}_T72= (void*)_T70;
# 1158
({__typeof__(
Cyc_Dict_insert(_T6D,_T6F,_T72))_T1D0=Cyc_Dict_insert(_T6D,_T6F,_T72);
# 1158
_T6B->ordinaries= _T1D0;});}_TL180: _T73= 
# 1162
Cyc_Binding_in_cinclude(env);if(_T73)goto _TL181;else{goto _TL183;}
_TL183: _T74= env;_T75= fd;_T76= _T75->body;Cyc_Binding_resolve_stmt(_T74,_T76);goto _TL182;_TL181: _TL182: _T77= env;
# 1165
_T77->local_vars= old_locals;goto _LL0;}}}}}}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T1CD=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T1C6;_T1CC= _T1CD->f1;_T1CB= _T1CD->f3;}{struct Cyc_Absyn_Pat*p=_T1CC;struct Cyc_Absyn_Exp*exp=_T1CB;_T78= 
# 1169
Cyc_Binding_at_toplevel(env);if(!_T78)goto _TL184;{struct Cyc_Warn_String_Warn_Warg_struct _T1CD;_T1CD.tag= 0;
({__typeof__(_tag_fat("let not allowed at top-level",sizeof(char),29U))_T1CE=_tag_fat("let not allowed at top-level",sizeof(char),29U);_T1CD.f1= _T1CE;});_T79= _T1CD;}{struct Cyc_Warn_String_Warn_Warg_struct _T1CD=_T79;void*_T1CE[1];_T1CE[0]= & _T1CD;_T7A= loc;_T7B= _tag_fat(_T1CE,sizeof(void*),1);Cyc_Warn_err2(_T7A,_T7B);}goto _LL0;_TL184:
# 1173
 Cyc_Binding_resolve_exp(env,exp);
Cyc_Binding_resolve_pat(env,p);goto _LL0;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T1CD=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T1C6;_T1CC= _T1CD->f1;}{struct Cyc_List_List*vds=_T1CC;
# 1178
_TL189: if(vds!=0)goto _TL187;else{goto _TL188;}
_TL187: _T7C= loc;_T7D= env;_T7E= vds;_T7F= _T7E->hd;_T80= (struct Cyc_Absyn_Vardecl*)_T7F;Cyc_Binding_resolve_and_add_vardecl(_T7C,_T7D,_T80);_T81= vds;
# 1178
vds= _T81->tl;goto _TL189;_TL188: goto _LL0;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T1CD=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T1C6;_T1CC= _T1CD->f1;_T1CA= _T1CD->f2;_T1CB= _T1CD->f3;}{struct Cyc_Absyn_Tvar*tv=_T1CC;struct Cyc_Absyn_Vardecl*vd=_T1CA;struct Cyc_Absyn_Exp*open_exp_opt=_T1CB;
# 1183
if(open_exp_opt==0)goto _TL18A;
Cyc_Binding_resolve_exp(env,open_exp_opt);goto _TL18B;_TL18A: _TL18B:
 Cyc_Binding_resolve_and_add_vardecl(loc,env,vd);goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T1CD=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T1C6;_T1CC= _T1CD->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T1CC;_T82= 
# 1189
Cyc_Binding_at_toplevel(env);if(_T82)goto _TL18C;else{goto _TL18E;}
_TL18E:{struct Cyc_Warn_String_Warn_Warg_struct _T1CD;_T1CD.tag= 0;({__typeof__(_tag_fat("nested type definitions are not yet supported",sizeof(char),46U))_T1CE=_tag_fat("nested type definitions are not yet supported",sizeof(char),46U);_T1CD.f1= _T1CE;});_T83= _T1CD;}{struct Cyc_Warn_String_Warn_Warg_struct _T1CD=_T83;void*_T1CE[1];_T1CE[0]= & _T1CD;_T84= loc;_T85= _tag_fat(_T1CE,sizeof(void*),1);Cyc_Warn_err2(_T84,_T85);}goto _LL0;_TL18C: _T86= loc;_T87= env;_T88= td;_T89= _T88->name;_T8B= td;_T8C= _T8B->extern_c;
# 1193
if(!_T8C)goto _TL18F;_T8A= 4U;goto _TL190;_TL18F: _T8A= 2U;_TL190: Cyc_Binding_absolutize_decl(_T86,_T87,_T89,_T8A);_T8D= td;{
struct _tuple0*_T1CD=_T8D->name;struct _fat_ptr*_T1CE;union Cyc_Absyn_Nmspace _T1CF;{struct _tuple0 _T1D0=*_T1CD;_T1CF= _T1D0.f0;_T1CE= _T1D0.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1CF;struct _fat_ptr*decl_name=_T1CE;_T8E= env;_T8F= _T8E->ns;_T90= decl_ns;_T91= Cyc_Binding_get_ns_data(_T8F,_T90);{
# 1196
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T91;_T92= td;_T93= _T92->defn;
if(_T93==0)goto _TL191;_T94= loc;_T95= env;_T96= td;_T97= _T96->defn;
Cyc_Binding_resolve_type(_T94,_T95,_T97);goto _TL192;_TL191: _TL192: _T98= env;_T99= _T98->in_cyc_override;
# 1200
if(_T99)goto _TL193;else{goto _TL195;}
_TL195: _T9A= decl_ns_data;_T9B= decl_ns_data;_T9C= _T9B->typedefs;_T9D= decl_name;_T9E= (void*)_T9D;_T9F= td;_TA0= (void*)_T9F;({__typeof__(Cyc_Dict_insert(_T9C,_T9E,_TA0))_T1D0=Cyc_Dict_insert(_T9C,_T9E,_TA0);_T9A->typedefs= _T1D0;});goto _TL194;_TL193: _TL194: goto _LL0;}}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T1CD=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T1C6;_T1CC= _T1CD->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T1CC;_TA1= 
# 1205
Cyc_Binding_at_toplevel(env);if(_TA1)goto _TL196;else{goto _TL198;}
_TL198:{struct Cyc_Warn_String_Warn_Warg_struct _T1CD;_T1CD.tag= 0;({__typeof__(_tag_fat("nested type definitions are not yet supported",sizeof(char),46U))_T1CE=_tag_fat("nested type definitions are not yet supported",sizeof(char),46U);_T1CD.f1= _T1CE;});_TA2= _T1CD;}{struct Cyc_Warn_String_Warn_Warg_struct _T1CD=_TA2;void*_T1CE[1];_T1CE[0]= & _T1CD;_TA3= loc;_TA4= _tag_fat(_T1CE,sizeof(void*),1);Cyc_Warn_err2(_TA3,_TA4);}goto _LL0;_TL196: _TA5= loc;_TA6= env;_TA7= ad;_TA8= _TA7->name;_TA9= ad;_TAA= _TA9->sc;
# 1209
Cyc_Binding_absolutize_decl(_TA5,_TA6,_TA8,_TAA);_TAB= ad;{
struct _tuple0*_T1CD=_TAB->name;struct _fat_ptr*_T1CE;union Cyc_Absyn_Nmspace _T1CF;{struct _tuple0 _T1D0=*_T1CD;_T1CF= _T1D0.f0;_T1CE= _T1D0.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1CF;struct _fat_ptr*decl_name=_T1CE;_TAC= env;_TAD= _TAC->ns;_TAE= decl_ns;_TAF= Cyc_Binding_get_ns_data(_TAD,_TAE);{
# 1212
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_TAF;_TB0= decl_ns_data;_TB1= _TB0->aggrdecls;_TB2= decl_name;_TB3= (void*)_TB2;_TB4= 
# 1214
Cyc_Dict_member(_TB1,_TB3);if(!_TB4)goto _TL199;_TB5= ad;_TB6= _TB5->impl;if(_TB6!=0)goto _TL199;goto _LL0;_TL199: _TB7= env;_TB8= _TB7->in_cyc_override;
# 1217
if(_TB8)goto _TL19B;else{goto _TL19D;}
_TL19D: _TB9= decl_ns_data;_TBA= decl_ns_data;_TBB= _TBA->aggrdecls;_TBC= decl_name;_TBD= (void*)_TBC;_TBE= ad;_TBF= (void*)_TBE;({__typeof__(Cyc_Dict_insert(_TBB,_TBD,_TBF))_T1D0=Cyc_Dict_insert(_TBB,_TBD,_TBF);_TB9->aggrdecls= _T1D0;});_TC0= decl_ns_data;_TC1= decl_ns_data;_TC2= _TC1->ordinaries;_TC3= decl_name;_TC4= (void*)_TC3;{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_T1D0=_cycalloc(sizeof(struct Cyc_Binding_AggrRes_Binding_Resolved_struct));_T1D0->tag= 1;
# 1220
_T1D0->f1= ad;_TC5= (struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_T1D0;}_TC6= (void*)_TC5;
# 1219
({__typeof__(
Cyc_Dict_insert(_TC2,_TC4,_TC6))_T1D0=Cyc_Dict_insert(_TC2,_TC4,_TC6);
# 1219
_TC0->ordinaries= _T1D0;});goto _TL19C;_TL19B: _TL19C: _TC7= ad;_TC8= _TC7->impl;
# 1222
if(_TC8==0)goto _TL19E;_TC9= ad;{
struct Cyc_Absyn_AggrdeclImpl*_T1D0=_TC9->impl;struct Cyc_List_List*_T1D1;struct Cyc_List_List*_T1D2;struct Cyc_List_List*_T1D3;{struct Cyc_Absyn_AggrdeclImpl _T1D4=*_T1D0;_T1D3= _T1D4.qual_bnd;_T1D2= _T1D4.fields;_T1D1= _T1D4.effconstr;}{struct Cyc_List_List*qb=_T1D3;struct Cyc_List_List*fs=_T1D2;struct Cyc_List_List*fc=_T1D1;
Cyc_Binding_resolve_effconstr(loc,env,fc);
# 1228
Cyc_Binding_resolve_qualbnd(loc,env,qb);
Cyc_Binding_resolve_aggrfields(loc,env,fs);}}goto _TL19F;_TL19E: _TL19F: goto _LL0;}}}}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T1CD=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T1C6;_T1CC= _T1CD->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T1CC;_TCA= 
# 1234
Cyc_Binding_at_toplevel(env);if(_TCA)goto _TL1A0;else{goto _TL1A2;}
_TL1A2:{struct Cyc_Warn_String_Warn_Warg_struct _T1CD;_T1CD.tag= 0;({__typeof__(_tag_fat("nested type definitions are not yet supported",sizeof(char),46U))_T1CE=_tag_fat("nested type definitions are not yet supported",sizeof(char),46U);_T1CD.f1= _T1CE;});_TCB= _T1CD;}{struct Cyc_Warn_String_Warn_Warg_struct _T1CD=_TCB;void*_T1CE[1];_T1CE[0]= & _T1CD;_TCC= loc;_TCD= _tag_fat(_T1CE,sizeof(void*),1);Cyc_Warn_err2(_TCC,_TCD);}goto _LL0;_TL1A0: _TCE= loc;_TCF= env;_TD0= ed;_TD1= _TD0->name;_TD2= ed;_TD3= _TD2->sc;
# 1238
Cyc_Binding_absolutize_decl(_TCE,_TCF,_TD1,_TD3);_TD4= ed;{
struct _tuple0*_T1CD=_TD4->name;struct _fat_ptr*_T1CE;union Cyc_Absyn_Nmspace _T1CF;{struct _tuple0 _T1D0=*_T1CD;_T1CF= _T1D0.f0;_T1CE= _T1D0.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1CF;struct _fat_ptr*decl_name=_T1CE;_TD5= env;_TD6= _TD5->ns;_TD7= decl_ns;_TD8= Cyc_Binding_get_ns_data(_TD6,_TD7);{
# 1241
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_TD8;_TD9= decl_ns_data;_TDA= _TD9->enumdecls;_TDB= decl_name;_TDC= (void*)_TDB;_TDD= 
# 1243
Cyc_Dict_member(_TDA,_TDC);if(!_TDD)goto _TL1A3;_TDE= ed;_TDF= _TDE->fields;if(_TDF!=0)goto _TL1A3;goto _LL0;_TL1A3: _TE0= env;_TE1= _TE0->in_cyc_override;
# 1247
if(_TE1)goto _TL1A5;else{goto _TL1A7;}
_TL1A7: _TE2= decl_ns_data;_TE3= decl_ns_data;_TE4= _TE3->enumdecls;_TE5= decl_name;_TE6= (void*)_TE5;_TE7= ed;_TE8= (void*)_TE7;({__typeof__(Cyc_Dict_insert(_TE4,_TE6,_TE8))_T1D0=Cyc_Dict_insert(_TE4,_TE6,_TE8);_TE2->enumdecls= _T1D0;});goto _TL1A6;_TL1A5: _TL1A6: _TE9= ed;_TEA= _TE9->fields;
if(_TEA==0)goto _TL1A8;_TEB= ed;_TEC= _TEB->fields;_TED= _TEC->v;{
# 1251
struct Cyc_List_List*fs=(struct Cyc_List_List*)_TED;_TL1AD: if(fs!=0)goto _TL1AB;else{goto _TL1AC;}
_TL1AB: _TEE= fs;_TEF= _TEE->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_TEF;_TF0= f;_TF1= _TF0->loc;_TF2= env;_TF3= f;_TF4= _TF3->name;_TF5= ed;_TF6= _TF5->sc;
Cyc_Binding_absolutize_decl(_TF1,_TF2,_TF4,_TF6);_TF7= f;_TF8= _TF7->tag;
if(_TF8==0)goto _TL1AE;_TF9= env;_TFA= f;_TFB= _TFA->tag;
Cyc_Binding_resolve_exp(_TF9,_TFB);goto _TL1AF;_TL1AE: _TL1AF: _TFC= env;_TFD= _TFC->in_cyc_override;
if(_TFD)goto _TL1B0;else{goto _TL1B2;}
_TL1B2: _TFE= decl_ns_data;_TFF= decl_ns_data;_T100= _TFF->ordinaries;_T101= f;_T102= _T101->name;_T103= *_T102;_T104= _T103.f1;_T105= (void*)_T104;{struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T1D0=_cycalloc(sizeof(struct Cyc_Binding_EnumRes_Binding_Resolved_struct));_T1D0->tag= 3;
_T1D0->f1= ed;_T1D0->f2= f;_T106= (struct Cyc_Binding_EnumRes_Binding_Resolved_struct*)_T1D0;}_T107= (void*)_T106;
# 1257
({__typeof__(
Cyc_Dict_insert(_T100,_T105,_T107))_T1D0=Cyc_Dict_insert(_T100,_T105,_T107);
# 1257
_TFE->ordinaries= _T1D0;});goto _TL1B1;_TL1B0: _TL1B1:;}_T108= fs;
# 1251
fs= _T108->tl;goto _TL1AD;_TL1AC:;}goto _TL1A9;_TL1A8: _TL1A9: goto _LL0;}}}}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T1CD=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T1C6;_T1CC= _T1CD->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T1CC;{struct _try_env1D1 _T1CD;_T1CD.exit= 0;_T1CD.v0= & loc;_T1CD.v1= & env;_T1CD.v2= & tud;_T109= _try_body1D1;_T10A= & _T1CD;_T10B= _cyc_try(_T109,_T10A);if(!_T10B)goto _TL1B3;_T10C= Cyc_Core_get_exn_thrown();{void*_T1CE=(void*)_T10C;void*_T1CF;_T10D= (char**)_T1CE;_T10E= *_T10D;_T10F= Cyc_Binding_BindingError;if(_T10E!=_T10F)goto _TL1B5;_T110= loc;_T111= env;_T112= tud;_T113= _T112->name;_T114= tud;_T115= _T114->sc;
# 1277
Cyc_Binding_absolutize_topdecl(_T110,_T111,_T113,_T115);_T116= tud;{
struct _tuple0*_T1D0=_T116->name;struct _fat_ptr*_T1D1;union Cyc_Absyn_Nmspace _T1D2;{struct _tuple0 _T1D3=*_T1D0;_T1D2= _T1D3.f0;_T1D1= _T1D3.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1D2;struct _fat_ptr*decl_name=_T1D1;_T117= env;_T118= _T117->ns;_T119= decl_ns;_T11A= Cyc_Binding_get_ns_data(_T118,_T119);{
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T11A;_T11B= decl_ns_data;_T11C= _T11B->datatypedecls;_T11D= decl_name;_T11E= (void*)_T11D;_T11F= 
# 1281
Cyc_Dict_member(_T11C,_T11E);if(!_T11F)goto _TL1B7;_T120= tud;_T121= _T120->fields;if(_T121!=0)goto _TL1B7;goto _LL35;_TL1B7: _T122= decl_ns_data;_T123= decl_ns_data;_T124= _T123->datatypedecls;_T125= decl_name;_T126= (void*)_T125;{struct Cyc_List_List*_T1D3=_cycalloc(sizeof(struct Cyc_List_List));
# 1284
_T1D3->hd= tud;_T1D3->tl= 0;_T127= (struct Cyc_List_List*)_T1D3;}_T128= (void*)_T127;
# 1283
({__typeof__(
Cyc_Dict_insert(_T124,_T126,_T128))_T1D3=Cyc_Dict_insert(_T124,_T126,_T128);
# 1283
_T122->datatypedecls= _T1D3;});goto _LL35;}}}_TL1B5: _T1CF= _T1CE;{void*exn=_T1CF;_rethrow(exn);}_LL35:;}goto _TL1B4;_TL1B3: _TL1B4:;}_T129= tud;{
# 1288
struct _tuple0*_T1CD=_T129->name;struct _fat_ptr*_T1CE;union Cyc_Absyn_Nmspace _T1CF;{struct _tuple0 _T1D0=*_T1CD;_T1CF= _T1D0.f0;_T1CE= _T1D0.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1CF;struct _fat_ptr*decl_name=_T1CE;_T12A= tud;_T12B= _T12A->fields;
if(_T12B==0)goto _TL1B9;_T12C= tud;_T12D= _T12C->fields;_T12E= _T12D->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T12E;_TL1BE: if(fs!=0)goto _TL1BC;else{goto _TL1BD;}
_TL1BC: _T12F= fs;_T130= _T12F->hd;{struct Cyc_Absyn_Datatypefield*f=(struct Cyc_Absyn_Datatypefield*)_T130;_T131= f;{
struct Cyc_List_List*tqts=_T131->typs;_TL1C2: if(tqts!=0)goto _TL1C0;else{goto _TL1C1;}
_TL1C0: _T132= loc;_T133= env;_T134= tqts;_T135= _T134->hd;_T136= (struct _tuple17*)_T135;_T137= *_T136;_T138= _T137.f1;Cyc_Binding_resolve_type(_T132,_T133,_T138);_T139= tqts;
# 1292
tqts= _T139->tl;goto _TL1C2;_TL1C1:;}_T13A= f;_T13B= _T13A->name;_T13C= *_T13B;{
# 1294
union Cyc_Absyn_Nmspace _T1D0=_T13C.f0;_T13D= _T1D0.Abs_n;_T13E= _T13D.tag;switch(_T13E){case 2: _T13F= _T1D0.Rel_n;_T140= _T13F.val;if(_T140!=0)goto _TL1C4;_T141= tud;_T142= _T141->is_extensible;
# 1296
if(!_T142)goto _TL1C6;_T143= f;_T144= _T143->name;_T145= env;_T146= _T145->ns;_T147= _T146->curr_ns;_T148= (intptr_t)0;
({__typeof__(Cyc_Absyn_Abs_n(_T147,_T148))_T1D1=Cyc_Absyn_Abs_n(_T147,_T148);(*_T144).f0= _T1D1;});goto _TL1C7;
# 1299
_TL1C6: _T149= f;_T14A= _T149->name;_T14B= tud;_T14C= _T14B->name;_T14D= *_T14C;(*_T14A).f0= _T14D.f0;_TL1C7: goto _LL40;_TL1C4:{struct Cyc_Warn_String_Warn_Warg_struct _T1D1;_T1D1.tag= 0;
# 1302
({__typeof__(_tag_fat("qualified datatype field declarations not allowed",sizeof(char),50U))_T1D2=_tag_fat("qualified datatype field declarations not allowed",sizeof(char),50U);_T1D1.f1= _T1D2;});_T14E= _T1D1;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D1=_T14E;void*_T1D2[1];_T1D2[0]= & _T1D1;_T14F= f;_T150= _T14F->loc;_T151= _tag_fat(_T1D2,sizeof(void*),1);Cyc_Warn_err2(_T150,_T151);}
return;case 1: goto _LL40;default: _T152= 
# 1307
_tag_fat("datatype field Loc_n or C_n",sizeof(char),28U);_T153= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T152,_T153);}_LL40:;}_T154= env;_T155= _T154->ns;_T156= f;_T157= _T156->name;_T158= *_T157;_T159= _T158.f0;_T15A= Cyc_Binding_get_ns_data(_T155,_T159);{
# 1309
struct Cyc_Binding_ResolveNSEnv*ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T15A;_T15B= ns_data;_T15C= ns_data;_T15D= _T15C->ordinaries;_T15E= f;_T15F= _T15E->name;_T160= *_T15F;_T161= _T160.f1;_T162= (void*)_T161;{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T1D0=_cycalloc(sizeof(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct));_T1D0->tag= 2;
# 1311
_T1D0->f1= tud;_T1D0->f2= f;_T163= (struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T1D0;}_T164= (void*)_T163;
# 1310
({__typeof__(
Cyc_Dict_insert(_T15D,_T162,_T164))_T1D0=Cyc_Dict_insert(_T15D,_T162,_T164);
# 1310
_T15B->ordinaries= _T1D0;});}}_T165= fs;
# 1290
fs= _T165->tl;goto _TL1BE;_TL1BD:;}goto _TL1BA;_TL1B9: _TL1BA: goto _LL0;}}}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T1CD=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T1C6;_T1CC= _T1CD->f1;_T1C9= _T1CD->f2;}{struct _fat_ptr*v=_T1CC;struct Cyc_List_List*ds2=_T1C9;_T166= env;_T167= _T166->ns;_T168= v;_T169= (intptr_t)1;_T16A= (long)_T169;_T16B= (void*)_T16A;_T16C= & Cyc_Binding_mt_renv__fn;
# 1316
Cyc_Binding_enter_ns(_T167,_T168,_T16B,_T16C);
Cyc_Binding_resolve_decls(env,ds2);_T16D= env;_T16E= _T16D->ns;
Cyc_Binding_leave_ns(_T16E);goto _LL0;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T1CD=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T1C6;_T1CC= _T1CD->f1;_T1C9= _T1CD->f2;}{struct _tuple0*qv=_T1CC;struct Cyc_List_List*ds2=_T1C9;_T16F= d;_T170= _T16F->loc;_T171= env;_T172= _T171->ns;_T173= qv;
# 1321
Cyc_Binding_enter_using(_T170,_T172,_T173);
Cyc_Binding_resolve_decls(env,ds2);_T174= env;_T175= _T174->ns;
Cyc_Binding_leave_using(_T175);goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T1CD=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T1C6;_T1C9= _T1CD->f1;}{struct Cyc_List_List*ds2=_T1C9;_T176= env;{
# 1327
intptr_t old=_T176->in_cinclude;_T177= env;
_T177->in_cinclude= (intptr_t)1;
Cyc_Binding_resolve_decls(env,ds2);_T178= env;
_T178->in_cinclude= old;goto _LL0;}}case 12:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T1CD=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T1C6;_T1C9= _T1CD->f1;_T1C8= _T1CD->f2;_T179= (struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T1C6;_T17A= & _T179->f3;_T1CC= (struct Cyc_List_List**)_T17A;_T1C7= _T1CD->f4;}{struct Cyc_List_List*ds2=_T1C9;struct Cyc_List_List*ovrs=_T1C8;struct Cyc_List_List**exports=(struct Cyc_List_List**)_T1CC;struct _tuple10*hides=_T1C7;_T17B= exports;{
# 1339
struct Cyc_List_List*exs=*_T17B;_TL1CB: if(exs!=0)goto _TL1C9;else{goto _TL1CA;}
_TL1C9: _T17C= exs;_T17D= _T17C->hd;{struct _tuple16*_T1CD=(struct _tuple16*)_T17D;struct _tuple0*_T1CE;uintptr_t _T1CF;{struct _tuple16 _T1D0=*_T1CD;_T1CF= _T1D0.f0;_T1CE= _T1D0.f1;}{uintptr_t loc=_T1CF;struct _tuple0*qv=_T1CE;
Cyc_Binding_absolutize_decl(loc,env,qv,4U);}}_T17E= exs;
# 1339
exs= _T17E->tl;goto _TL1CB;_TL1CA:;}_T17F= 
# 1347
Cyc_Binding_at_toplevel(env);if(_T17F)goto _TL1CC;else{goto _TL1CE;}
_TL1CE:{struct Cyc_Warn_String_Warn_Warg_struct _T1CD;_T1CD.tag= 0;({__typeof__(_tag_fat("extern \"C include\" not at toplevel",sizeof(char),35U))_T1CE=_tag_fat("extern \"C include\" not at toplevel",sizeof(char),35U);_T1CD.f1= _T1CE;});_T180= _T1CD;}{struct Cyc_Warn_String_Warn_Warg_struct _T1CD=_T180;void*_T1CE[1];_T1CE[0]= & _T1CD;_T181= loc;_T182= _tag_fat(_T1CE,sizeof(void*),1);Cyc_Warn_err2(_T181,_T182);}goto _LL0;_TL1CC: _T183= env;_T184= _T183->ns;_T185= _T184->ns_data;_T186= env;_T187= _T186->ns;_T188= _T187->curr_ns;_T189= (void*)_T188;_T18A= Cyc_Dict_lookup(_T185,_T189);{
# 1351
struct Cyc_Binding_ResolveNSEnv*data=(struct Cyc_Binding_ResolveNSEnv*)_T18A;_T18B= data;{
struct Cyc_Dict_Dict old_dict=_T18B->ordinaries;_T18C= env;{
intptr_t old=_T18C->in_cinclude;_T18D= env;
_T18D->in_cinclude= (intptr_t)1;
Cyc_Binding_resolve_decls(env,ds2);_T18E= env;
_T18E->in_cyc_override= (intptr_t)1;
# 1358
Cyc_Binding_resolve_decls(env,ovrs);_T18F= env;
# 1360
_T18F->in_cyc_override= (intptr_t)0;_T190= data;{
struct Cyc_Dict_Dict new_dict=_T190->ordinaries;
struct Cyc_Dict_Dict out_dict=old_dict;_T191= hides;_T192= *_T191;_T193= _T192.f0;_T194= (uintptr_t)0;
if(_T193 <= _T194)goto _TL1CF;_T195= exports;_T196= *_T195;_T197= (uintptr_t)_T196;
# 1365
if(!_T197)goto _TL1D1;_T198= hides;_T199= *_T198;_T19A= _T199.f0;_T19B= 
_tag_fat("export wildcard expects empty export list",sizeof(char),42U);_T19C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T19A,_T19B,_T19C);goto _TL1D2;_TL1D1: _TL1D2: _T19D= env;
_T19D->in_cinclude= old;_T19E= & Cyc_Binding_export_all_symbols__fn;{struct Cyc_Binding_ExportSymsEnv*_T1CD=_cycalloc(sizeof(struct Cyc_Binding_ExportSymsEnv));
_T1CD->exlist_ptr= exports;_T1A0= & out_dict;_T1CD->out_dict= (struct Cyc_Dict_Dict*)_T1A0;_T1CD->env= env;_T1CD->hides= hides;_T19F= (struct Cyc_Binding_ExportSymsEnv*)_T1CD;}_T1A1= (void*)_T19F;_T1A2= 
Cyc_Dict_difference(new_dict,old_dict);
# 1368
Cyc_Dict_iter_c(_T19E,_T1A1,_T1A2);goto _TL1D0;
# 1371
_TL1CF: _T1A3= exports;{struct Cyc_List_List*exs=*_T1A3;_TL1D6: if(exs!=0)goto _TL1D4;else{goto _TL1D5;}
_TL1D4: _T1A4= exs;_T1A5= _T1A4->hd;{struct _tuple16*_T1CD=(struct _tuple16*)_T1A5;struct _fat_ptr*_T1CE;uintptr_t _T1CF;{struct _tuple16 _T1D0=*_T1CD;_T1CF= _T1D0.f0;_T1A6= _T1D0.f1;{struct _tuple0 _T1D1=*_T1A6;_T1CE= _T1D1.f1;}}{uintptr_t loc=_T1CF;struct _fat_ptr*v=_T1CE;_T1A7= new_dict;_T1A8= v;_T1A9= (void*)_T1A8;_T1AA= 
Cyc_Dict_member(_T1A7,_T1A9);if(_T1AA)goto _TL1DA;else{goto _TL1D9;}_TL1DA: _T1AB= old_dict;_T1AC= v;_T1AD= (void*)_T1AC;_T1AE= 
Cyc_Dict_member(_T1AB,_T1AD);
# 1373
if(_T1AE)goto _TL1DB;else{goto _TL1D7;}_TL1DB: _T1AF= old_dict;_T1B0= v;_T1B1= (void*)_T1B0;_T1B2= 
# 1375
Cyc_Dict_lookup(_T1AF,_T1B1);_T1B3= new_dict;_T1B4= v;_T1B5= (void*)_T1B4;_T1B6= Cyc_Dict_lookup(_T1B3,_T1B5);
# 1373
if(_T1B2==_T1B6)goto _TL1D9;else{goto _TL1D7;}
# 1376
_TL1D9:{struct Cyc_String_pa_PrintArg_struct _T1D0;_T1D0.tag= 0;_T1B8= v;_T1D0.f1= *_T1B8;_T1B7= _T1D0;}{struct Cyc_String_pa_PrintArg_struct _T1D0=_T1B7;void*_T1D1[1];_T1D1[0]= & _T1D0;_T1B9= loc;_T1BA= _tag_fat("%s is exported but not defined",sizeof(char),31U);_T1BB= _tag_fat(_T1D1,sizeof(void*),1);Cyc_Warn_err(_T1B9,_T1BA,_T1BB);}goto _TL1D8;_TL1D7: _TL1D8: _T1BC= out_dict;_T1BD= v;_T1BE= (void*)_T1BD;_T1BF= new_dict;_T1C0= v;_T1C1= (void*)_T1C0;_T1C2= 
Cyc_Dict_lookup(_T1BF,_T1C1);out_dict= Cyc_Dict_insert(_T1BC,_T1BE,_T1C2);}}_T1C3= exs;
# 1371
exs= _T1C3->tl;goto _TL1D6;_TL1D5:;}_TL1D0: _T1C4= data;
# 1379
_T1C4->ordinaries= out_dict;_T1C5= env;
_T1C5->in_cinclude= old;goto _LL0;}}}}}case 13: goto _LL1E;case 14: _LL1E: goto _LL20;case 15: _LL20: goto _LL22;default: _LL22: goto _LL0;}_LL0:;}}}
# 1391
static void Cyc_Binding_resolve_decls(struct Cyc_Binding_Env*env,struct Cyc_List_List*tds){struct Cyc_Binding_Env*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Decl*_T3;struct Cyc_List_List*_T4;
_TL1DF: if(tds!=0)goto _TL1DD;else{goto _TL1DE;}
_TL1DD: _T0= env;_T1= tds;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Decl*)_T2;Cyc_Binding_resolve_decl(_T0,_T3);_T4= tds;
# 1392
tds= _T4->tl;goto _TL1DF;_TL1DE:;}
# 1396
void Cyc_Binding_resolve_all(struct Cyc_List_List*tds){struct Cyc_Binding_Env*_T0;struct Cyc_Binding_Env*_T1;struct Cyc_Binding_Env*_T2;intptr_t _T3;long _T4;void*_T5;const struct _CycFn*_T6;struct Cyc_Binding_Env*_T7;struct Cyc_Binding_Env*_T8;struct Cyc_Absyn_Decl*_T9;struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TA;
struct Cyc_Binding_Env*env;env= _cycalloc(sizeof(struct Cyc_Binding_Env));_T0= env;_T0->in_cinclude= (intptr_t)0;_T1= env;_T1->in_cyc_override= (intptr_t)0;_T2= env;_T3= (intptr_t)1;_T4= (long)_T3;_T5= (void*)_T4;_T6= & Cyc_Binding_mt_renv__fn;({__typeof__(Cyc_Binding_mt_nsctxt(_T5,_T6))_TB=Cyc_Binding_mt_nsctxt(_T5,_T6);_T2->ns= _TB;});_T7= env;_T7->local_vars= 0;_T8= env;{struct Cyc_Absyn_Decl*_TB=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TC=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct));_TC->tag= 6;
# 1399
({__typeof__(Cyc_Absyn_exn_tud())_TD=Cyc_Absyn_exn_tud();_TC->f1= _TD;});_TA= (struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_TC;}_TB->r= (void*)_TA;_TB->loc= (uintptr_t)0U;_T9= (struct Cyc_Absyn_Decl*)_TB;}Cyc_Binding_resolve_decl(_T8,_T9);
Cyc_Binding_resolve_decls(env,tds);}
# 1403
static struct Cyc_List_List*Cyc_Binding_extern_functions;
static intptr_t Cyc_Binding_enable_interproc=(intptr_t)0;
# 1406
static void Cyc_Binding_interproc_binding_handler(uintptr_t loc,struct Cyc_Binding_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;void*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_Qvar_Warn_Warg_struct _T9;struct Cyc_Absyn_Exp*_TA;uintptr_t _TB;struct _fat_ptr _TC;void*_TD;intptr_t _TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;intptr_t _T11;struct Cyc_List_List*_T12;intptr_t _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Exp_Warn_Warg_struct _T15;struct _fat_ptr _T16;_T0= e;{
void*_T17=_T0->r;void*_T18;_T1= (int*)_T17;_T2= *_T1;if(_T2!=1)goto _TL1E0;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T17;_T3= _T19->f1;_T18= (void*)_T3;}{void*b=_T18;{struct Cyc_Absyn_Vardecl*_T19;struct _tuple0*_T1A;_T4= b;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: _T7= b;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T1B=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T7;_T1A= _T1B->f1;}{struct _tuple0*q=_T1A;{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;
# 1414
({__typeof__(_tag_fat("undeclared identifier ",sizeof(char),23U))_T1C=_tag_fat("undeclared identifier ",sizeof(char),23U);_T1B.f1= _T1C;});_T8= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T8;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T1C;_T1C.tag= 1;_T1C.f1= q;_T9= _T1C;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T1C=_T9;void*_T1D[2];_T1D[0]= & _T1B;_T1D[1]= & _T1C;_TA= e;_TB= _TA->loc;_TC= _tag_fat(_T1D,sizeof(void*),2);Cyc_Warn_err2(_TB,_TC);}}
return;}case 1: _TD= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T1B=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_TD;_T19= _T1B->f1;}{struct Cyc_Absyn_Vardecl*vd=_T19;_TE= Cyc_Binding_enable_interproc;
# 1417
if(!_TE)goto _TL1E3;_TF= vd;_T10= _TF->type;_T11= Cyc_Tcutil_is_function_type(_T10);if(!_T11)goto _TL1E3;{struct Cyc_List_List*_T1B=_cycalloc(sizeof(struct Cyc_List_List));
_T1B->hd= e;_T1B->tl= Cyc_Binding_extern_functions;_T12= (struct Cyc_List_List*)_T1B;}Cyc_Binding_extern_functions= _T12;goto _TL1E4;_TL1E3: _TL1E4: goto _LL5;}case 2: goto _LLD;case 3: _LLD: goto _LLF;case 4: _LLF: goto _LL11;default: _LL11: goto _LL5;}_LL5:;}goto _LL0;}_TL1E0: _T13= Cyc_Binding_enable_interproc;
# 1428
if(!_T13)goto _TL1E5;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
({__typeof__(_tag_fat("Interproc binding got unsupported expression: ",sizeof(char),47U))_T1A=_tag_fat("Interproc binding got unsupported expression: ",sizeof(char),47U);_T19.f1= _T1A;});_T14= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T14;{struct Cyc_Warn_Exp_Warn_Warg_struct _T1A;_T1A.tag= 4;_T1A.f1= e;_T15= _T1A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T1A=_T15;void*_T1B[2];_T1B[0]= & _T19;_T1B[1]= & _T1A;_T16= _tag_fat(_T1B,sizeof(void*),2);Cyc_Warn_impos2(_T16);}}goto _TL1E6;_TL1E5: _TL1E6: goto _LL0;_LL0:;}}
# 1434
struct Cyc_List_List*Cyc_Binding_resolve_all_interproc(struct Cyc_List_List*tds){struct Cyc_Binding_Env*_T0;struct Cyc_Binding_Env*_T1;struct Cyc_Binding_Env*_T2;intptr_t _T3;long _T4;void*_T5;const struct _CycFn*_T6;struct Cyc_Binding_Env*_T7;struct Cyc_Binding_Env*_T8;struct Cyc_Absyn_Decl*_T9;struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TA;struct Cyc_List_List*_TB;
Cyc_Binding_enable_interproc= (intptr_t)1;
Cyc_Binding_extern_functions= 0;{
# 1438
struct Cyc_Binding_Env*env;env= _cycalloc(sizeof(struct Cyc_Binding_Env));_T0= env;_T0->in_cinclude= (intptr_t)0;_T1= env;_T1->in_cyc_override= (intptr_t)0;_T2= env;_T3= (intptr_t)1;_T4= (long)_T3;_T5= (void*)_T4;_T6= & Cyc_Binding_mt_renv__fn;({__typeof__(Cyc_Binding_mt_nsctxt(_T5,_T6))_TC=Cyc_Binding_mt_nsctxt(_T5,_T6);_T2->ns= _TC;});_T7= env;_T7->local_vars= 0;_T8= env;{struct Cyc_Absyn_Decl*_TC=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TD=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct));_TD->tag= 6;
({__typeof__(Cyc_Absyn_exn_tud())_TE=Cyc_Absyn_exn_tud();_TD->f1= _TE;});_TA= (struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_TD;}_TC->r= (void*)_TA;_TC->loc= (uintptr_t)0U;_T9= (struct Cyc_Absyn_Decl*)_TC;}Cyc_Binding_resolve_decl(_T8,_T9);
Cyc_Binding_resolve_decls(env,tds);{
# 1442
struct Cyc_List_List*ret=0;{
struct Cyc_List_List*_TC=ret;struct Cyc_List_List*_TD=Cyc_Binding_extern_functions;ret= _TD;Cyc_Binding_extern_functions= _TC;}_TB= ret;
return _TB;}}}
