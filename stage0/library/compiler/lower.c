#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_Core_DynamicRegion;struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 173 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};
# 602 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 637
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;intptr_t f4;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple9{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple9 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple9 f2;struct _tuple9 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple9 f2;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1072
void*Cyc_Absyn_compress(void*);
# 1099
extern void*Cyc_Absyn_heap_rgn_type;
# 1101
extern void*Cyc_Absyn_al_qual_type;
# 1105
extern void*Cyc_Absyn_false_type;
# 1107
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_typeof_type(struct Cyc_Absyn_Exp*);
# 1149
void*Cyc_Absyn_star_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1191
struct Cyc_Absyn_Exp*Cyc_Absyn_true_exp(uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_false_exp(uintptr_t);
# 1194
struct Cyc_Absyn_Exp*Cyc_Absyn_signed_int_exp(int,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,uintptr_t);
# 1201
struct Cyc_Absyn_Exp*Cyc_Absyn_var_exp(struct _tuple0*,uintptr_t);
# 1206
struct Cyc_Absyn_Exp*Cyc_Absyn_primop_exp(enum Cyc_Absyn_Primop,struct Cyc_List_List*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_prim1_exp(enum Cyc_Absyn_Primop,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_prim2_exp(enum Cyc_Absyn_Primop,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1210
struct Cyc_Absyn_Exp*Cyc_Absyn_add_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1225
struct Cyc_Absyn_Exp*Cyc_Absyn_assign_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1232
struct Cyc_Absyn_Exp*Cyc_Absyn_fncall_exp(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,uintptr_t);
# 1237
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,intptr_t,enum Cyc_Absyn_Coercion,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_address_exp(struct Cyc_Absyn_Exp*,uintptr_t);
# 1242
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrmember_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrarrow_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_subscript_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1255
struct Cyc_Absyn_Exp*Cyc_Absyn_unresolvedmem_exp(struct Cyc_Core_Opt*,struct Cyc_List_List*,uintptr_t);
# 1266
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1270
struct Cyc_Absyn_Stmt*Cyc_Absyn_return_stmt(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_ifthenelse_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1276
struct Cyc_Absyn_Stmt*Cyc_Absyn_switch_stmt(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,uintptr_t);
# 1278
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1280
struct Cyc_Absyn_Stmt*Cyc_Absyn_label_stmt(struct _fat_ptr*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1282
struct Cyc_Absyn_Stmt*Cyc_Absyn_goto_stmt(struct _fat_ptr*,uintptr_t);
# 1296
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(uintptr_t,struct _tuple0*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1356
struct _tuple0*Cyc_Absyn_binding2qvar(void*);struct Cyc_Hashtable_Table;struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Set_Set;struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;int num_elmts;};struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;intptr_t c_fn_ptrs;void*fn_value_type_cache;};
# 133 "cyclone/library/compiler/toc.h"
struct _tuple0*Cyc_Toc_temp_var(struct Cyc_Toc_TocContext*);
# 63 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 69
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
struct _fat_ptr Cyc_Absynpp_stmt2string(struct Cyc_Absyn_Stmt*);
# 96 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(intptr_t,struct Cyc_Absyn_Exp*);
# 29 "cyclone/library/compiler/unify.h"
intptr_t Cyc_Unify_unify(void*,void*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 41 "cyclone/library/compiler/warn.h"
void Cyc_Warn_warn(uintptr_t,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_Lower_Env{struct Cyc_List_List*stmts;struct Cyc_List_List*temps;struct Cyc_Absyn_Exp*assign_last_exp;struct _fat_ptr*break_label;struct _fat_ptr*continue_label;};
# 60 "cyclone/library/compiler/lower.cyc"
static struct Cyc_Lower_Env*Cyc_Lower_new_env (void){struct Cyc_Lower_Env*_T0;{struct Cyc_Lower_Env*_T1=_cycalloc(sizeof(struct Cyc_Lower_Env));
_T1->stmts= 0;
_T1->temps= 0;
_T1->assign_last_exp= 0;
_T1->break_label= 0;
_T1->continue_label= 0;_T0= (struct Cyc_Lower_Env*)_T1;}
# 61
return _T0;}
# 68
static struct Cyc_Absyn_Stmt*Cyc_Lower_rev_seq_stmts(struct Cyc_List_List*ss){uintptr_t _T0;struct Cyc_Absyn_Stmt*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Stmt*_T7;int*_T8;unsigned _T9;struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_TA;struct Cyc_Absyn_Stmt*_TB;struct Cyc_Absyn_Stmt*_TC;void*_TD;int*_TE;int _TF;struct _fat_ptr*_T10;struct Cyc_Absyn_Stmt*_T11;struct Cyc_Absyn_Stmt*_T12;uintptr_t _T13;struct Cyc_Absyn_Stmt*_T14;struct Cyc_Absyn_Stmt*_T15;struct Cyc_Absyn_Stmt*_T16;uintptr_t _T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Stmt*_T19;
if(ss!=0)goto _TL0;_T0= (uintptr_t)0U;_T1= 
Cyc_Absyn_skip_stmt(_T0);return _T1;_TL0: _T2= ss;_T3= _T2->hd;{
struct Cyc_Absyn_Stmt*res=(struct Cyc_Absyn_Stmt*)_T3;_T4= ss;
ss= _T4->tl;_TL5: if(ss!=0)goto _TL3;else{goto _TL4;}
_TL3: _T5= ss;_T6= _T5->hd;{struct Cyc_Absyn_Stmt*s=(struct Cyc_Absyn_Stmt*)_T6;_T7= s;{
void*_T1A=_T7->r;struct _fat_ptr*_T1B;_T8= (int*)_T1A;_T9= *_T8;switch(_T9){case 0: goto _TL2;case 13: _TA= (struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T1A;_TB= _TA->f2;_TC= (struct Cyc_Absyn_Stmt*)_TB;_TD= _TC->r;_TE= (int*)_TD;_TF= *_TE;if(_TF!=0)goto _TL7;{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T1C=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T1A;_T1B= _T1C->f1;}{struct _fat_ptr*x=_T1B;_T10= x;_T11= res;_T12= s;_T13= _T12->loc;
# 78
res= Cyc_Absyn_label_stmt(_T10,_T11,_T13);goto _TL2;}_TL7: goto _LL5;default: _LL5: _T14= s;_T15= res;_T16= s;_T17= _T16->loc;
# 81
res= Cyc_Absyn_seq_stmt(_T14,_T15,_T17);};}}_TL2: _T18= ss;
# 72
ss= _T18->tl;goto _TL5;_TL4: _T19= res;
# 84
return _T19;}}
# 87
static struct Cyc_Absyn_Exp*Cyc_Lower_deep_copy(struct Cyc_Absyn_Exp*e){intptr_t _T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;_T0= (intptr_t)1;_T1= e;_T2= Cyc_Tcutil_deep_copy_exp(_T0,_T1);return _T2;}
# 90
static void Cyc_Lower_print_env(struct Cyc_Lower_Env*env){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc_Lower_Env*_T3;struct Cyc_List_List*_T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Stmt*_T8;struct Cyc___cycFILE*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_List_List*_TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;_T0= Cyc_stderr;_T1= 
_tag_fat("env->stmts:\n",sizeof(char),13U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);_T3= env;_T4= _T3->stmts;{
struct Cyc_List_List*ss=Cyc_List_rev(_T4);_TLC: if(ss!=0)goto _TLA;else{goto _TLB;}
_TLA:{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;_T6= ss;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Stmt*)_T7;({__typeof__(Cyc_Absynpp_stmt2string(_T8))_T11=Cyc_Absynpp_stmt2string(_T8);_T10.f1= _T11;});_T5= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_T5;void*_T11[1];_T11[0]= & _T10;_T9= Cyc_stderr;_TA= _tag_fat("%s\n",sizeof(char),4U);_TB= _tag_fat(_T11,sizeof(void*),1);Cyc_fprintf(_T9,_TA,_TB);}_TC= ss;
# 92
ss= _TC->tl;goto _TLC;_TLB:;}_TD= Cyc_stderr;_TE= 
# 94
_tag_fat("-------------\n\n",sizeof(char),16U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TD,_TE,_TF);}
# 98
static struct Cyc_Absyn_Stmt*Cyc_Lower_assign_it(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,uintptr_t loc){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Stmt*_T2;
struct Cyc_Absyn_Exp*e=Cyc_Absyn_assign_exp(e1,e2,loc);_T0= e;_T1= e1;
# 101
_T0->topt= _T1->topt;_T2= 
Cyc_Absyn_exp_stmt(e,loc);return _T2;}
# 105
static struct Cyc_Absyn_Exp*Cyc_Lower_get_assign_last_exp(struct Cyc_Lower_Env*env){struct Cyc_Lower_Env*_T0;struct Cyc_Absyn_Exp*_T1;_T0= env;_T1= _T0->assign_last_exp;return _T1;}
# 107
static void Cyc_Lower_set_assign_last_exp(struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Lower_Env*_T0;_T0= env;_T0->assign_last_exp= e;}
# 109
static struct _fat_ptr*Cyc_Lower_get_break_label(struct Cyc_Lower_Env*env){struct Cyc_Lower_Env*_T0;struct _fat_ptr*_T1;_T0= env;_T1= _T0->break_label;return _T1;}
# 111
static struct _fat_ptr*Cyc_Lower_get_continue_label(struct Cyc_Lower_Env*env){struct Cyc_Lower_Env*_T0;struct _fat_ptr*_T1;_T0= env;_T1= _T0->continue_label;return _T1;}struct _tuple13{struct _fat_ptr*f0;struct _fat_ptr*f1;};
# 113
static struct _tuple13 Cyc_Lower_get_loop_labels(struct Cyc_Lower_Env*env){struct _tuple13 _T0;struct Cyc_Lower_Env*_T1;struct Cyc_Lower_Env*_T2;{struct _tuple13 _T3;_T1= env;
_T3.f0= _T1->continue_label;_T2= env;_T3.f1= _T2->break_label;_T0= _T3;}return _T0;}
# 117
static struct Cyc_Lower_Env*Cyc_Lower_set_loop_labels(struct Cyc_Lower_Env*env,struct _fat_ptr*continue_lab,struct _fat_ptr*break_lab){struct Cyc_Lower_Env*_T0;struct Cyc_Lower_Env*_T1;struct Cyc_Lower_Env*_T2;_T0= env;
_T0->continue_label= continue_lab;_T1= env;
_T1->break_label= break_lab;_T2= env;
return _T2;}
# 123
static struct Cyc_List_List*Cyc_Lower_prev_stmts(struct Cyc_Lower_Env*env){struct Cyc_Lower_Env*_T0;struct Cyc_List_List*_T1;_T0= env;_T1= _T0->stmts;return _T1;}
# 125
static void Cyc_Lower_set_prev_stmts(struct Cyc_Lower_Env*env,struct Cyc_List_List*ss){struct Cyc_Lower_Env*_T0;_T0= env;_T0->stmts= ss;}
# 128
static struct _fat_ptr*Cyc_Lower_new_label(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env){unsigned _T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_Int_pa_PrintArg_struct _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;
static unsigned counter=0U;_T0= counter;
counter= _T0 + 1;{unsigned c=_T0;{struct _fat_ptr*_T6=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T7;_T7.tag= 1;
# 132
_T7.f1= c;_T3= _T7;}{struct Cyc_Int_pa_PrintArg_struct _T7=_T3;void*_T8[1];_T8[0]= & _T7;_T4= _tag_fat("_TL%X",sizeof(char),6U);_T5= _tag_fat(_T8,sizeof(void*),1);_T2= Cyc_aprintf(_T4,_T5);}*_T6= _T2;_T1= (struct _fat_ptr*)_T6;}return _T1;}}
# 138
static intptr_t Cyc_Lower_is_macro(struct Cyc_Toc_TocContext*ctxt,struct _tuple0*x){struct _tuple0*_T0;struct _tuple0*_T1;union Cyc_Absyn_Nmspace _T2;struct _union_Nmspace_Loc_n _T3;unsigned _T4;struct _tuple0*_T5;struct Cyc_Toc_TocContext*_T6;struct _fat_ptr _T7;int _T8;unsigned _T9;unsigned _TA;struct _fat_ptr*_TB;struct Cyc_Toc_TocContext*_TC;struct _fat_ptr _TD;int _TE;unsigned char*_TF;struct _fat_ptr**_T10;struct _fat_ptr*_T11;int _T12;intptr_t _T13;intptr_t _T14;{struct _fat_ptr*_T15;_T0= x;_T1= (struct _tuple0*)_T0;_T2= _T1->f0;_T3= _T2.Loc_n;_T4= _T3.tag;if(_T4!=4)goto _TLD;_T5= x;{struct _tuple0 _T16=*_T5;_T15= _T16.f1;}{struct _fat_ptr*v=_T15;_T6= 
# 141
_check_null(ctxt);_T7= _T6->globals;{unsigned n=_get_fat_size(_T7,sizeof(struct _fat_ptr*));{
int i=0;_TL12: _T8= i;_T9= (unsigned)_T8;_TA= n;if(_T9 < _TA)goto _TL10;else{goto _TL11;}
_TL10: _TB= v;_TC= ctxt;_TD= _TC->globals;_TE= i;_TF= _check_fat_subscript(_TD,sizeof(struct _fat_ptr*),_TE);_T10= (struct _fat_ptr**)_TF;_T11= *_T10;_T12= Cyc_strptrcmp(_TB,_T11);if(_T12!=0)goto _TL13;_T13= (intptr_t)1;
return _T13;_TL13:
# 142
 i= i + 1;goto _TL12;_TL11:;}goto _LL0;}}_TLD: goto _LL0;_LL0:;}_T14= (intptr_t)0;
# 149
return _T14;}struct _tuple14{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Exp*f1;};
# 155
static struct _tuple14 Cyc_Lower_fresh_var(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;int*_T3;unsigned _T4;void*_T5;struct Cyc_Toc_TocContext*_T6;struct _tuple0*_T7;intptr_t _T8;void*_T9;int*_TA;unsigned _TB;void*_TC;void*_TD;void*_TE;void*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Vardecl*_T11;intptr_t _T12;struct Cyc_String_pa_PrintArg_struct _T13;struct Cyc_Absyn_Exp*_T14;uintptr_t _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_Absyn_Exp*_T18;int*_T19;unsigned _T1A;struct Cyc_Absyn_ArrayInfo _T1B;struct Cyc_Absyn_ArrayInfo _T1C;struct Cyc_Absyn_Tqual _T1D;uintptr_t _T1E;struct _tuple0*_T1F;void*_T20;struct _tuple0*_T21;uintptr_t _T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Lower_Env*_T24;struct Cyc_List_List*_T25;struct Cyc_Lower_Env*_T26;struct _tuple14 _T27;
void*t;
# 158
LOOP: _T0= e;_T1= _T0->topt;
if(_T1!=0)goto _TL15;{
intptr_t ism=(intptr_t)0;_T2= e;{
void*_T28=_T2->r;void*_T29;_T3= (int*)_T28;_T4= *_T3;switch(_T4){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T28;_T5= _T2A->f1;_T29= (void*)_T5;}{void*b=_T29;_T6= ctxt;_T7= 
# 163
Cyc_Absyn_binding2qvar(b);_T8= Cyc_Lower_is_macro(_T6,_T7);if(!_T8)goto _TL18;
ism= (intptr_t)1;goto _TL19;_TL18: _TL19: goto _LL0;{struct Cyc_Absyn_Vardecl*_T2A;_T9= b;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 1: _TC= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T2B=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_TC;_T2A= _T2B->f1;}{struct Cyc_Absyn_Vardecl*vd=_T2A;_T2A= vd;goto _LL11;}case 3: _TD= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T2B=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_TD;_T2A= _T2B->f1;}_LL11: {struct Cyc_Absyn_Vardecl*vd=_T2A;_T2A= vd;goto _LL13;}case 4: _TE= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2B=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TE;_T2A= _T2B->f1;}_LL13: {struct Cyc_Absyn_Vardecl*vd=_T2A;_T2A= vd;goto _LL15;}case 5: _TF= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T2B=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_TF;_T2A= _T2B->f1;}_LL15: {struct Cyc_Absyn_Vardecl*vd=_T2A;_T10= e;_T11= vd;
# 174
_T10->topt= _T11->type;goto LOOP;}default: goto _LLD;}_LLD:;}goto _LL0;}case 17:
# 181
 ism= (intptr_t)1;goto _LL0;case 0:
# 184
 ism= (intptr_t)1;goto _LL0;case 2:
# 187
 ism= (intptr_t)1;goto _LL0;case 13:
# 190
 ism= (intptr_t)1;goto _LL0;default: goto _LL0;}_LL0:;}_T12= ism;
# 195
if(_T12)goto _TL1B;else{goto _TL1D;}
_TL1D:{struct Cyc_String_pa_PrintArg_struct _T28;_T28.tag= 0;({__typeof__(Cyc_Absynpp_exp2string(e))_T29=Cyc_Absynpp_exp2string(e);_T28.f1= _T29;});_T13= _T28;}{struct Cyc_String_pa_PrintArg_struct _T28=_T13;void*_T29[1];_T29[0]= & _T28;_T14= e;_T15= _T14->loc;_T16= _tag_fat("expression missing type: %s",sizeof(char),28U);_T17= _tag_fat(_T29,sizeof(void*),1);Cyc_Warn_warn(_T15,_T16,_T17);}goto _TL1C;_TL1B: _TL1C:
 t= Cyc_Absyn_typeof_type(e);}goto _TL16;
# 199
_TL15: _T18= e;t= _T18->topt;_TL16:{
# 201
void*_T28=Cyc_Absyn_compress(t);struct Cyc_Absyn_Tqual _T29;void*_T2A;_T19= (int*)_T28;_T1A= *_T19;switch(_T1A){case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T2B=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T28;_T1B= _T2B->f1;_T2A= _T1B.elt_type;_T1C= _T2B->f1;_T29= _T1C.tq;}{void*t2=_T2A;struct Cyc_Absyn_Tqual tq=_T29;
# 203
t= Cyc_Absyn_star_type(t2,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);goto _LL18;}case 6:{struct Cyc_Absyn_Tqual _T2B;
# 206
_T2B.print_const= (intptr_t)0;_T2B.q_volatile= (intptr_t)0;_T2B.q_restrict= (intptr_t)0;_T2B.real_const= (intptr_t)0;_T2B.loc= (uintptr_t)0U;_T1D= _T2B;}{struct Cyc_Absyn_Tqual tq=_T1D;
t= Cyc_Absyn_star_type(t,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);goto _LL18;}default: goto _LL18;}_LL18:;}{
# 212
struct _tuple0*v=Cyc_Toc_temp_var(ctxt);_T1E= (uintptr_t)0U;_T1F= v;_T20= t;{
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(_T1E,_T1F,_T20,0,0);_T21= v;_T22= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*e=Cyc_Absyn_var_exp(_T21,_T22);_T23= e;
_T23->topt= t;_T24= env;{struct Cyc_List_List*_T28=_cycalloc(sizeof(struct Cyc_List_List));
_T28->hd= vd;_T26= env;_T28->tl= _T26->temps;_T25= (struct Cyc_List_List*)_T28;}_T24->temps= _T25;{struct _tuple14 _T28;
_T28.f0= vd;_T28.f1= e;_T27= _T28;}return _T27;}}}}
# 221
static void Cyc_Lower_emit_stmt(struct Cyc_Lower_Env*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Lower_Env*_T0;struct Cyc_List_List*_T1;struct Cyc_Lower_Env*_T2;_T0= env;{struct Cyc_List_List*_T3=_cycalloc(sizeof(struct Cyc_List_List));_T3->hd= s;_T2= env;_T3->tl= _T2->stmts;_T1= (struct Cyc_List_List*)_T3;}_T0->stmts= _T1;}
# 223
static void Cyc_Lower_emit_assign(struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*lhs,struct Cyc_Absyn_Exp*rhs,uintptr_t loc){struct Cyc_Lower_Env*_T0;struct Cyc_Absyn_Stmt*_T1;_T0= env;_T1= 
Cyc_Lower_assign_it(lhs,rhs,loc);Cyc_Lower_emit_stmt(_T0,_T1);}
# 227
static void Cyc_Lower_emit_label(struct Cyc_Lower_Env*env,struct _fat_ptr*label,uintptr_t loc){struct Cyc_Lower_Env*_T0;struct _fat_ptr*_T1;uintptr_t _T2;struct Cyc_Absyn_Stmt*_T3;uintptr_t _T4;struct Cyc_Absyn_Stmt*_T5;_T0= env;_T1= label;_T2= (uintptr_t)0U;_T3= 
Cyc_Absyn_skip_stmt(_T2);_T4= loc;_T5= Cyc_Absyn_label_stmt(_T1,_T3,_T4);Cyc_Lower_emit_stmt(_T0,_T5);}
# 232
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_rhs(struct Cyc_Toc_TocContext*,struct Cyc_Lower_Env*,intptr_t,intptr_t,struct Cyc_Absyn_Exp*);
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_rhs_subs(struct Cyc_Toc_TocContext*,struct Cyc_Lower_Env*,struct Cyc_Absyn_Exp*);
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_lhs(struct Cyc_Toc_TocContext*,struct Cyc_Lower_Env*,struct Cyc_Absyn_Exp*);
# 236
static void Cyc_Lower_lower_cond(struct Cyc_Toc_TocContext*,struct Cyc_Lower_Env*,struct Cyc_Absyn_Exp*,struct _fat_ptr*,struct _fat_ptr*,uintptr_t);
static struct _fat_ptr*Cyc_Lower_lower_true(struct Cyc_Toc_TocContext*,struct Cyc_Lower_Env*,struct Cyc_Absyn_Exp*,struct _fat_ptr*,uintptr_t);
static struct Cyc_Absyn_Fndecl*Cyc_Lower_lower_fn(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Fndecl*);struct _tuple15{struct _fat_ptr*f0;struct _fat_ptr*f1;struct _fat_ptr*f2;};
# 245
static intptr_t Cyc_Lower_lower_stmt(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;intptr_t _T3;struct Cyc_Toc_TocContext*_T4;struct Cyc_Lower_Env*_T5;intptr_t _T6;intptr_t _T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Lower_Env*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_Lower_Env*_TC;intptr_t _TD;intptr_t _TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Exp*_T10;uintptr_t _T11;intptr_t _T12;struct Cyc_Toc_TocContext*_T13;struct Cyc_Lower_Env*_T14;intptr_t _T15;intptr_t _T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Lower_Env*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Stmt*_T1A;uintptr_t _T1B;struct Cyc_Absyn_Stmt*_T1C;struct Cyc_Lower_Env*_T1D;struct Cyc_Absyn_Stmt*_T1E;uintptr_t _T1F;struct Cyc_Absyn_Stmt*_T20;intptr_t _T21;struct _tuple13 _T22;struct Cyc_Toc_TocContext*_T23;struct Cyc_Lower_Env*_T24;struct Cyc_Absyn_Exp*_T25;struct _fat_ptr*_T26;struct Cyc_Absyn_Stmt*_T27;uintptr_t _T28;struct Cyc_Lower_Env*_T29;struct _fat_ptr*_T2A;struct Cyc_Absyn_Stmt*_T2B;uintptr_t _T2C;intptr_t _T2D;struct Cyc_Lower_Env*_T2E;struct _fat_ptr*_T2F;uintptr_t _T30;struct Cyc_Absyn_Stmt*_T31;struct Cyc_Lower_Env*_T32;struct _fat_ptr*_T33;struct Cyc_Absyn_Stmt*_T34;uintptr_t _T35;intptr_t _T36;intptr_t _T37;struct Cyc_Lower_Env*_T38;struct _fat_ptr*_T39;uintptr_t _T3A;intptr_t _T3B;intptr_t _T3C;struct _tuple9 _T3D;struct _tuple15 _T3E;struct Cyc_Lower_Env*_T3F;struct _fat_ptr*_T40;struct Cyc_Absyn_Exp*_T41;uintptr_t _T42;struct Cyc_Toc_TocContext*_T43;struct Cyc_Lower_Env*_T44;struct Cyc_Absyn_Exp*_T45;struct _fat_ptr*_T46;struct _fat_ptr*_T47;struct Cyc_Absyn_Stmt*_T48;uintptr_t _T49;struct Cyc_Lower_Env*_T4A;struct _fat_ptr*_T4B;struct Cyc_Absyn_Stmt*_T4C;uintptr_t _T4D;struct Cyc_Toc_TocContext*_T4E;struct Cyc_Lower_Env*_T4F;struct Cyc_Absyn_Stmt*_T50;struct _fat_ptr*_T51;uintptr_t _T52;struct Cyc_Absyn_Stmt*_T53;uintptr_t _T54;struct Cyc_Absyn_Stmt*_T55;struct Cyc_Lower_Env*_T56;struct _fat_ptr*_T57;uintptr_t _T58;intptr_t _T59;struct Cyc_Lower_Env*_T5A;struct _fat_ptr*_T5B;struct _fat_ptr*_T5C;uintptr_t _T5D;struct Cyc_Absyn_Stmt*_T5E;intptr_t _T5F;struct Cyc_Lower_Env*_T60;struct _fat_ptr*_T61;struct _fat_ptr*_T62;uintptr_t _T63;struct Cyc_Absyn_Stmt*_T64;intptr_t _T65;struct Cyc_Lower_Env*_T66;struct _fat_ptr*_T67;uintptr_t _T68;struct Cyc_Absyn_Stmt*_T69;intptr_t _T6A;struct _tuple9 _T6B;struct _tuple9 _T6C;struct Cyc_Toc_TocContext*_T6D;struct Cyc_Lower_Env*_T6E;intptr_t _T6F;intptr_t _T70;struct Cyc_Absyn_Exp*_T71;struct _tuple15 _T72;struct Cyc_Lower_Env*_T73;struct _fat_ptr*_T74;struct Cyc_Absyn_Exp*_T75;uintptr_t _T76;struct Cyc_Toc_TocContext*_T77;struct Cyc_Lower_Env*_T78;struct Cyc_Absyn_Exp*_T79;struct _fat_ptr*_T7A;struct _fat_ptr*_T7B;struct Cyc_Absyn_Stmt*_T7C;uintptr_t _T7D;struct Cyc_Lower_Env*_T7E;struct _fat_ptr*_T7F;struct Cyc_Absyn_Stmt*_T80;uintptr_t _T81;struct Cyc_Toc_TocContext*_T82;struct Cyc_Lower_Env*_T83;struct Cyc_Absyn_Stmt*_T84;struct _fat_ptr*_T85;struct Cyc_Absyn_Exp*_T86;struct Cyc_Absyn_Exp*_T87;uintptr_t _T88;struct Cyc_Absyn_Stmt*_T89;struct _fat_ptr*_T8A;uintptr_t _T8B;struct Cyc_Absyn_Stmt*_T8C;uintptr_t _T8D;struct Cyc_Absyn_Stmt*_T8E;uintptr_t _T8F;struct Cyc_Absyn_Stmt*_T90;uintptr_t _T91;struct Cyc_Absyn_Stmt*_T92;struct Cyc_Lower_Env*_T93;struct _fat_ptr*_T94;uintptr_t _T95;intptr_t _T96;struct Cyc_Toc_TocContext*_T97;struct Cyc_Lower_Env*_T98;intptr_t _T99;intptr_t _T9A;struct Cyc_Absyn_Exp*_T9B;struct Cyc_List_List*_T9C;void*_T9D;struct Cyc_List_List*_T9E;struct Cyc_Absyn_Switch_clause*_T9F;struct Cyc_Absyn_Switch_clause*_TA0;struct Cyc_Absyn_Switch_clause*_TA1;struct Cyc_Absyn_Switch_clause*_TA2;struct Cyc_Absyn_Switch_clause*_TA3;struct Cyc_List_List*_TA4;struct Cyc_List_List*_TA5;struct Cyc_Lower_Env*_TA6;struct Cyc_Absyn_Exp*_TA7;struct Cyc_List_List*_TA8;struct Cyc_Absyn_Stmt*_TA9;uintptr_t _TAA;struct Cyc_Absyn_Stmt*_TAB;struct Cyc_Lower_Env*_TAC;struct _fat_ptr*_TAD;uintptr_t _TAE;intptr_t _TAF;struct Cyc_Absyn_Decl*_TB0;int*_TB1;unsigned _TB2;struct Cyc_Absyn_Vardecl*_TB3;struct Cyc_Absyn_Vardecl*_TB4;struct Cyc_Absyn_Vardecl*_TB5;enum Cyc_Absyn_Scope _TB6;int _TB7;struct Cyc_Absyn_Vardecl*_TB8;struct Cyc_Absyn_Exp*_TB9;struct Cyc_Absyn_Vardecl*_TBA;struct Cyc_Absyn_Vardecl*_TBB;struct Cyc_Toc_TocContext*_TBC;struct Cyc_Lower_Env*_TBD;intptr_t _TBE;intptr_t _TBF;struct Cyc_Absyn_Exp*_TC0;struct Cyc_List_List*_TC1;struct Cyc_Lower_Env*_TC2;struct Cyc_Absyn_Decl*_TC3;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TC4;struct Cyc_Absyn_Decl*_TC5;struct Cyc_Absyn_Stmt*_TC6;uintptr_t _TC7;struct Cyc_Absyn_Stmt*_TC8;intptr_t _TC9;struct Cyc_Absyn_Decl*_TCA;struct Cyc_Absyn_Fndecl*_TCB;enum Cyc_Absyn_Scope _TCC;int _TCD;struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_TCE;struct Cyc_List_List*_TCF;struct Cyc_Lower_Env*_TD0;struct Cyc_Absyn_Decl*_TD1;struct Cyc_Absyn_Decl*_TD2;struct Cyc_Absyn_Decl*_TD3;struct Cyc_Absyn_Stmt*_TD4;uintptr_t _TD5;struct Cyc_Absyn_Stmt*_TD6;intptr_t _TD7;struct _fat_ptr _TD8;struct _fat_ptr _TD9;struct _fat_ptr _TDA;struct _fat_ptr _TDB;struct _fat_ptr _TDC;struct _fat_ptr _TDD;struct _fat_ptr _TDE;struct _fat_ptr _TDF;struct _fat_ptr _TE0;struct _fat_ptr _TE1;struct _fat_ptr _TE2;struct _fat_ptr _TE3;struct _fat_ptr _TE4;struct _fat_ptr _TE5;struct _fat_ptr _TE6;struct _fat_ptr _TE7;struct _fat_ptr _TE8;struct _fat_ptr _TE9;struct _fat_ptr _TEA;struct _fat_ptr _TEB;struct _fat_ptr _TEC;struct _fat_ptr _TED;struct _fat_ptr _TEE;struct _fat_ptr _TEF;struct _fat_ptr _TF0;struct _fat_ptr _TF1;struct _fat_ptr _TF2;struct _fat_ptr _TF3;struct _fat_ptr _TF4;struct _fat_ptr _TF5;struct Cyc_Lower_Env*_TF6;struct _fat_ptr*_TF7;struct Cyc_Absyn_Stmt*_TF8;uintptr_t _TF9;intptr_t _TFA;struct _tuple9 _TFB;struct _tuple13 _TFC;struct Cyc_Lower_Env*_TFD;struct _fat_ptr*_TFE;struct Cyc_Absyn_Stmt*_TFF;uintptr_t _T100;struct Cyc_Toc_TocContext*_T101;struct Cyc_Lower_Env*_T102;struct Cyc_Absyn_Stmt*_T103;struct Cyc_Toc_TocContext*_T104;struct Cyc_Lower_Env*_T105;struct Cyc_Absyn_Exp*_T106;struct _fat_ptr*_T107;struct _fat_ptr*_T108;struct Cyc_Absyn_Stmt*_T109;uintptr_t _T10A;struct Cyc_Lower_Env*_T10B;struct _fat_ptr*_T10C;uintptr_t _T10D;intptr_t _T10E;struct _fat_ptr _T10F;struct _fat_ptr _T110;struct _fat_ptr _T111;struct _fat_ptr _T112;
# 250
LOOP: _T0= s;{
void*_T113=_T0->r;struct Cyc_Absyn_Decl*_T114;struct Cyc_List_List*_T115;struct Cyc_Absyn_Exp*_T116;struct Cyc_Absyn_Exp*_T117;struct _fat_ptr*_T118;struct Cyc_Absyn_Stmt*_T119;struct Cyc_Absyn_Stmt*_T11A;struct Cyc_Absyn_Exp*_T11B;_T1= (int*)_T113;_T2= *_T1;switch(_T2){case 0: _T3= (intptr_t)1;
# 253
return _T3;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T11C=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T113;_T11B= _T11C->f1;}{struct Cyc_Absyn_Exp*e=_T11B;{
# 255
struct Cyc_Absyn_Exp*_T11C=Cyc_Lower_get_assign_last_exp(env);struct Cyc_Absyn_Exp*_T11D;if(_T11C!=0)goto _TL20;_T4= ctxt;_T5= env;_T6= (intptr_t)1;_T7= (intptr_t)0;_T8= e;
# 257
Cyc_Lower_lower_rhs(_T4,_T5,_T6,_T7,_T8);goto _LL21;_TL20: _T11D= _T11C;{struct Cyc_Absyn_Exp*v=_T11D;
# 260
Cyc_Lower_set_assign_last_exp(env,0);_T9= env;_TA= v;_TB= ctxt;_TC= env;_TD= (intptr_t)0;_TE= (intptr_t)1;_TF= e;_T10= 
Cyc_Lower_lower_rhs(_TB,_TC,_TD,_TE,_TF);_T11= (uintptr_t)0U;Cyc_Lower_emit_assign(_T9,_TA,_T10,_T11);goto _LL21;}_LL21:;}_T12= (intptr_t)1;
# 264
return _T12;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T11C=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T113;_T11A= _T11C->f1;_T119= _T11C->f2;}{struct Cyc_Absyn_Stmt*s1=_T11A;struct Cyc_Absyn_Stmt*s2=_T119;
# 266
struct Cyc_Absyn_Exp*eopt=Cyc_Lower_get_assign_last_exp(env);
Cyc_Lower_set_assign_last_exp(env,0);
Cyc_Lower_lower_stmt(ctxt,env,s1);
Cyc_Lower_set_assign_last_exp(env,eopt);
s= s2;goto LOOP;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T11C=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T113;_T11B= _T11C->f1;}{struct Cyc_Absyn_Exp*e=_T11B;
# 273
if(e==0)goto _TL22;_T13= ctxt;_T14= env;_T15= (intptr_t)0;_T16= (intptr_t)0;_T17= e;{
struct Cyc_Absyn_Exp*v=Cyc_Lower_lower_rhs(_T13,_T14,_T15,_T16,_T17);_T18= env;_T19= v;_T1A= s;_T1B= _T1A->loc;_T1C= 
Cyc_Absyn_return_stmt(_T19,_T1B);Cyc_Lower_emit_stmt(_T18,_T1C);}goto _TL23;
# 277
_TL22: _T1D= env;_T1E= s;_T1F= _T1E->loc;_T20= Cyc_Absyn_return_stmt(0,_T1F);Cyc_Lower_emit_stmt(_T1D,_T20);_TL23: _T21= (intptr_t)0;
return _T21;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T11C=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T113;_T11B= _T11C->f1;_T11A= _T11C->f2;_T119= _T11C->f3;}{struct Cyc_Absyn_Exp*e=_T11B;struct Cyc_Absyn_Stmt*s1=_T11A;struct Cyc_Absyn_Stmt*s2=_T119;{struct _tuple13 _T11C;
# 280
({__typeof__(Cyc_Lower_new_label(ctxt,env))_T11D=Cyc_Lower_new_label(ctxt,env);_T11C.f0= _T11D;});({__typeof__(Cyc_Lower_new_label(ctxt,env))_T11D=Cyc_Lower_new_label(ctxt,env);_T11C.f1= _T11D;});_T22= _T11C;}{struct _tuple13 _T11C=_T22;struct _fat_ptr*_T11D;struct _fat_ptr*_T11E;_T11E= _T11C.f0;_T11D= _T11C.f1;{struct _fat_ptr*f_lab=_T11E;struct _fat_ptr*j_lab=_T11D;_T23= ctxt;_T24= env;_T25= e;_T26= f_lab;_T27= s;_T28= _T27->loc;{
struct _fat_ptr*t_lab_opt=Cyc_Lower_lower_true(_T23,_T24,_T25,_T26,_T28);
if(t_lab_opt==0)goto _TL24;_T29= env;_T2A= t_lab_opt;_T2B= s1;_T2C= _T2B->loc;
Cyc_Lower_emit_label(_T29,_T2A,_T2C);goto _TL25;_TL24: _TL25: {
intptr_t a=Cyc_Lower_lower_stmt(ctxt,env,s1);_T2D= a;
if(!_T2D)goto _TL26;_T2E= env;_T2F= j_lab;_T30= (uintptr_t)0U;_T31= 
Cyc_Absyn_goto_stmt(_T2F,_T30);Cyc_Lower_emit_stmt(_T2E,_T31);goto _TL27;_TL26: _TL27: _T32= env;_T33= f_lab;_T34= s2;_T35= _T34->loc;
Cyc_Lower_emit_label(_T32,_T33,_T35);{
intptr_t b=Cyc_Lower_lower_stmt(ctxt,env,s2);_T36= a;
if(_T36)goto _TL2A;else{goto _TL2B;}_TL2B: _T37= b;if(_T37)goto _TL2A;else{goto _TL28;}
_TL2A: _T38= env;_T39= j_lab;_T3A= (uintptr_t)0U;Cyc_Lower_emit_label(_T38,_T39,_T3A);_T3B= (intptr_t)1;
return _T3B;_TL28: _T3C= (intptr_t)0;
# 293
return _T3C;}}}}}}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T11C=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T113;_T3D= _T11C->f1;_T11B= _T3D.f0;_T11A= _T11C->f2;}{struct Cyc_Absyn_Exp*e=_T11B;struct Cyc_Absyn_Stmt*s1=_T11A;{struct _tuple15 _T11C;
# 295
({__typeof__(Cyc_Lower_new_label(ctxt,env))_T11D=Cyc_Lower_new_label(ctxt,env);_T11C.f0= _T11D;});({__typeof__(Cyc_Lower_new_label(ctxt,env))_T11D=Cyc_Lower_new_label(ctxt,env);_T11C.f1= _T11D;});({__typeof__(Cyc_Lower_new_label(ctxt,env))_T11D=Cyc_Lower_new_label(ctxt,env);_T11C.f2= _T11D;});_T3E= _T11C;}{struct _tuple15 _T11C=_T3E;struct _fat_ptr*_T11D;struct _fat_ptr*_T11E;struct _fat_ptr*_T11F;_T11F= _T11C.f0;_T11E= _T11C.f1;_T11D= _T11C.f2;{struct _fat_ptr*c_lab=_T11F;struct _fat_ptr*t_lab=_T11E;struct _fat_ptr*b_lab=_T11D;_T3F= env;_T40= c_lab;_T41= e;_T42= _T41->loc;
Cyc_Lower_emit_label(_T3F,_T40,_T42);_T43= ctxt;_T44= env;_T45= e;_T46= t_lab;_T47= b_lab;_T48= s;_T49= _T48->loc;
Cyc_Lower_lower_cond(_T43,_T44,_T45,_T46,_T47,_T49);_T4A= env;_T4B= t_lab;_T4C= s1;_T4D= _T4C->loc;
Cyc_Lower_emit_label(_T4A,_T4B,_T4D);{
struct _tuple13 _T120=Cyc_Lower_get_loop_labels(env);struct _fat_ptr*_T121;struct _fat_ptr*_T122;_T122= _T120.f0;_T121= _T120.f1;{struct _fat_ptr*old_c_lab=_T122;struct _fat_ptr*old_b_lab=_T121;_T4E= ctxt;_T4F= 
Cyc_Lower_set_loop_labels(env,c_lab,b_lab);_T50= s1;_T51= c_lab;_T52= (uintptr_t)0U;_T53= Cyc_Absyn_goto_stmt(_T51,_T52);_T54= (uintptr_t)0U;_T55= Cyc_Absyn_seq_stmt(_T50,_T53,_T54);Cyc_Lower_lower_stmt(_T4E,_T4F,_T55);_T56= env;_T57= b_lab;_T58= (uintptr_t)0U;
Cyc_Lower_emit_label(_T56,_T57,_T58);
Cyc_Lower_set_loop_labels(env,old_c_lab,old_b_lab);_T59= (intptr_t)1;
return _T59;}}}}}case 6: _T5A= env;_T5B= 
# 305
Cyc_Lower_get_break_label(env);_T5C= _check_null(_T5B);_T5D= (uintptr_t)0U;_T5E= Cyc_Absyn_goto_stmt(_T5C,_T5D);Cyc_Lower_emit_stmt(_T5A,_T5E);_T5F= (intptr_t)0;
return _T5F;case 7: _T60= env;_T61= 
# 308
Cyc_Lower_get_continue_label(env);_T62= _check_null(_T61);_T63= (uintptr_t)0U;_T64= Cyc_Absyn_goto_stmt(_T62,_T63);Cyc_Lower_emit_stmt(_T60,_T64);_T65= (intptr_t)0;
return _T65;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T11C=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_T113;_T118= _T11C->f1;}{struct _fat_ptr*x=_T118;_T66= env;_T67= x;_T68= (uintptr_t)0U;_T69= 
# 311
Cyc_Absyn_goto_stmt(_T67,_T68);Cyc_Lower_emit_stmt(_T66,_T69);_T6A= (intptr_t)0;
return _T6A;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T11C=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T113;_T11B= _T11C->f1;_T6B= _T11C->f2;_T117= _T6B.f0;_T6C= _T11C->f3;_T116= _T6C.f0;_T11A= _T11C->f4;}{struct Cyc_Absyn_Exp*e1=_T11B;struct Cyc_Absyn_Exp*e2=_T117;struct Cyc_Absyn_Exp*e3=_T116;struct Cyc_Absyn_Stmt*s1=_T11A;_T6D= ctxt;_T6E= env;_T6F= (intptr_t)1;_T70= (intptr_t)0;_T71= e1;
# 314
Cyc_Lower_lower_rhs(_T6D,_T6E,_T6F,_T70,_T71);{struct _tuple15 _T11C;
({__typeof__(Cyc_Lower_new_label(ctxt,env))_T11D=Cyc_Lower_new_label(ctxt,env);_T11C.f0= _T11D;});({__typeof__(Cyc_Lower_new_label(ctxt,env))_T11D=Cyc_Lower_new_label(ctxt,env);_T11C.f1= _T11D;});({__typeof__(Cyc_Lower_new_label(ctxt,env))_T11D=Cyc_Lower_new_label(ctxt,env);_T11C.f2= _T11D;});_T72= _T11C;}{struct _tuple15 _T11C=_T72;struct _fat_ptr*_T11D;struct _fat_ptr*_T11E;struct _fat_ptr*_T11F;_T11F= _T11C.f0;_T11E= _T11C.f1;_T11D= _T11C.f2;{struct _fat_ptr*c_lab=_T11F;struct _fat_ptr*t_lab=_T11E;struct _fat_ptr*b_lab=_T11D;
struct _fat_ptr*l_lab=Cyc_Lower_new_label(ctxt,env);_T73= env;_T74= l_lab;_T75= e2;_T76= _T75->loc;
Cyc_Lower_emit_label(_T73,_T74,_T76);_T77= ctxt;_T78= env;_T79= e2;_T7A= t_lab;_T7B= b_lab;_T7C= s;_T7D= _T7C->loc;
Cyc_Lower_lower_cond(_T77,_T78,_T79,_T7A,_T7B,_T7D);_T7E= env;_T7F= t_lab;_T80= s1;_T81= _T80->loc;
Cyc_Lower_emit_label(_T7E,_T7F,_T81);{
struct _tuple13 _T120=Cyc_Lower_get_loop_labels(env);struct _fat_ptr*_T121;struct _fat_ptr*_T122;_T122= _T120.f0;_T121= _T120.f1;{struct _fat_ptr*old_c_lab=_T122;struct _fat_ptr*old_b_lab=_T121;_T82= ctxt;_T83= 
# 322
Cyc_Lower_set_loop_labels(env,c_lab,b_lab);_T84= s1;_T85= c_lab;_T86= e3;_T87= e3;_T88= _T87->loc;_T89= 
# 324
Cyc_Absyn_exp_stmt(_T86,_T88);_T8A= l_lab;_T8B= (uintptr_t)0U;_T8C= Cyc_Absyn_goto_stmt(_T8A,_T8B);_T8D= (uintptr_t)0U;_T8E= Cyc_Absyn_seq_stmt(_T89,_T8C,_T8D);_T8F= (uintptr_t)0U;_T90= Cyc_Absyn_label_stmt(_T85,_T8E,_T8F);_T91= (uintptr_t)0U;_T92= 
# 323
Cyc_Absyn_seq_stmt(_T84,_T90,_T91);
# 321
Cyc_Lower_lower_stmt(_T82,_T83,_T92);
# 326
Cyc_Lower_set_loop_labels(env,old_c_lab,old_b_lab);_T93= env;_T94= b_lab;_T95= (uintptr_t)0U;
Cyc_Lower_emit_label(_T93,_T94,_T95);_T96= (intptr_t)1;
return _T96;}}}}}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T11C=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T113;_T11B= _T11C->f1;_T115= _T11C->f2;}{struct Cyc_Absyn_Exp*e=_T11B;struct Cyc_List_List*scs=_T115;
# 330
struct _fat_ptr*b_lab=Cyc_Lower_new_label(ctxt,env);_T97= ctxt;_T98= env;_T99= (intptr_t)0;_T9A= (intptr_t)0;_T9B= e;{
struct Cyc_Absyn_Exp*v=Cyc_Lower_lower_rhs(_T97,_T98,_T99,_T9A,_T9B);
struct Cyc_List_List*prev=Cyc_Lower_prev_stmts(env);
struct _tuple13 _T11C=Cyc_Lower_get_loop_labels(env);struct _fat_ptr*_T11D;struct _fat_ptr*_T11E;_T11E= _T11C.f0;_T11D= _T11C.f1;{struct _fat_ptr*old_c_lab=_T11E;struct _fat_ptr*old_b_lab=_T11D;
env= Cyc_Lower_set_loop_labels(env,old_c_lab,b_lab);{
struct Cyc_List_List*newscs=0;
_TL2F: if(scs!=0)goto _TL2D;else{goto _TL2E;}
_TL2D: _T9C= scs;_T9D= _T9C->hd;{struct Cyc_Absyn_Switch_clause*_T11F=(struct Cyc_Absyn_Switch_clause*)_T9D;uintptr_t _T120;struct Cyc_Absyn_Stmt*_T121;struct Cyc_Absyn_Exp*_T122;struct Cyc_Core_Opt*_T123;struct Cyc_Absyn_Pat*_T124;{struct Cyc_Absyn_Switch_clause _T125=*_T11F;_T124= _T125.pattern;_T123= _T125.pat_vars;_T122= _T125.where_clause;_T121= _T125.body;_T120= _T125.loc;}{struct Cyc_Absyn_Pat*pat=_T124;struct Cyc_Core_Opt*pvs=_T123;struct Cyc_Absyn_Exp*w=_T122;struct Cyc_Absyn_Stmt*body=_T121;uintptr_t loc=_T120;
Cyc_Lower_set_prev_stmts(env,0);
Cyc_Lower_lower_stmt(ctxt,env,body);_T9E= 
Cyc_Lower_prev_stmts(env);{struct Cyc_Absyn_Stmt*new_body=Cyc_Lower_rev_seq_stmts(_T9E);
# 343
struct Cyc_Absyn_Switch_clause*newsc;newsc= _cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T9F= newsc;_T9F->pattern= pat;_TA0= newsc;_TA0->pat_vars= pvs;_TA1= newsc;_TA1->where_clause= w;_TA2= newsc;_TA2->body= new_body;_TA3= newsc;_TA3->loc= loc;{struct Cyc_List_List*_T125=_cycalloc(sizeof(struct Cyc_List_List));
_T125->hd= newsc;_T125->tl= newscs;_TA4= (struct Cyc_List_List*)_T125;}newscs= _TA4;}}}_TA5= scs;
# 336
scs= _TA5->tl;goto _TL2F;_TL2E:
# 346
 Cyc_Lower_set_prev_stmts(env,prev);
Cyc_Lower_set_loop_labels(env,old_c_lab,old_b_lab);_TA6= env;_TA7= v;_TA8= 
Cyc_List_imp_rev(newscs);_TA9= s;_TAA= _TA9->loc;_TAB= Cyc_Absyn_switch_stmt(_TA7,_TA8,_TAA);Cyc_Lower_emit_stmt(_TA6,_TAB);_TAC= env;_TAD= b_lab;_TAE= (uintptr_t)0U;
Cyc_Lower_emit_label(_TAC,_TAD,_TAE);_TAF= (intptr_t)1;
return _TAF;}}}}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T11C=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T113;_T114= _T11C->f1;_T11A= _T11C->f2;}{struct Cyc_Absyn_Decl*d=_T114;struct Cyc_Absyn_Stmt*s1=_T11A;_TB0= d;{
# 352
void*_T11C=_TB0->r;struct Cyc_Absyn_Fndecl*_T11D;struct Cyc_Absyn_Vardecl*_T11E;_TB1= (int*)_T11C;_TB2= *_TB1;switch(_TB2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T11F=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T11C;_T11E= _T11F->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11E;
# 354
struct Cyc_Absyn_Vardecl*newvd;newvd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_TB3= newvd;_TB4= vd;*_TB3= *_TB4;_TB5= vd;_TB6= _TB5->sc;_TB7= (int)_TB6;
# 357
if(_TB7==0)goto _TL31;_TB8= newvd;_TB9= _TB8->initializer;
if(_TB9==0)goto _TL33;_TBA= newvd;{
struct Cyc_Absyn_Exp*e=_TBA->initializer;_TBB= newvd;_TBC= ctxt;_TBD= env;_TBE= (intptr_t)0;_TBF= (intptr_t)1;_TC0= e;
({__typeof__(Cyc_Lower_lower_rhs(_TBC,_TBD,_TBE,_TBF,_TC0))_T11F=Cyc_Lower_lower_rhs(_TBC,_TBD,_TBE,_TBF,_TC0);_TBB->initializer= _T11F;});}goto _TL34;_TL33: _TL34: goto _TL32;_TL31: _TL32: {
# 362
struct Cyc_List_List*p=Cyc_Lower_prev_stmts(env);
Cyc_Lower_set_prev_stmts(env,0);{
intptr_t a=Cyc_Lower_lower_stmt(ctxt,env,s1);_TC1= 
Cyc_Lower_prev_stmts(env);{struct Cyc_Absyn_Stmt*body=Cyc_Lower_rev_seq_stmts(_TC1);
Cyc_Lower_set_prev_stmts(env,p);_TC2= env;{struct Cyc_Absyn_Decl*_T11F=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T120=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T120->tag= 0;
_T120->f1= newvd;_TC4= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T120;}_T11F->r= (void*)_TC4;_TC5= d;_T11F->loc= _TC5->loc;_TC3= (struct Cyc_Absyn_Decl*)_T11F;}_TC6= body;_TC7= (uintptr_t)0U;_TC8= Cyc_Absyn_decl_stmt(_TC3,_TC6,_TC7);Cyc_Lower_emit_stmt(_TC2,_TC8);_TC9= a;
return _TC9;}}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T11F=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T11C;_T11D= _T11F->f1;}{struct Cyc_Absyn_Fndecl*fd=_T11D;_TCA= d;{
# 370
void*fn_r=_TCA->r;_TCB= fd;_TCC= _TCB->orig_scope;_TCD= (int)_TCC;
if(_TCD==4)goto _TL35;{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T11F=_cycalloc(sizeof(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct));_T11F->tag= 1;
({__typeof__(Cyc_Lower_lower_fn(ctxt,fd))_T120=Cyc_Lower_lower_fn(ctxt,fd);_T11F->f1= _T120;});_TCE= (struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T11F;}fn_r= (void*)_TCE;goto _TL36;_TL35: _TL36: {
struct Cyc_List_List*p=Cyc_Lower_prev_stmts(env);
Cyc_Lower_set_prev_stmts(env,0);{
intptr_t a=Cyc_Lower_lower_stmt(ctxt,env,s1);_TCF= 
Cyc_Lower_prev_stmts(env);{struct Cyc_Absyn_Stmt*body=Cyc_Lower_rev_seq_stmts(_TCF);
Cyc_Lower_set_prev_stmts(env,p);_TD0= env;{struct Cyc_Absyn_Decl*_T11F=_cycalloc(sizeof(struct Cyc_Absyn_Decl));_TD2= d;
_T11F->r= _TD2->r;_TD3= d;_T11F->loc= _TD3->loc;_TD1= (struct Cyc_Absyn_Decl*)_T11F;}_TD4= body;_TD5= (uintptr_t)0U;_TD6= Cyc_Absyn_decl_stmt(_TD1,_TD4,_TD5);Cyc_Lower_emit_stmt(_TD0,_TD6);_TD7= a;
return _TD7;}}}}}case 5: _TD8= 
# 384
_tag_fat("Aggregate decl in lower_stmt",sizeof(char),29U);_TD9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TD8,_TD9);case 7: _TDA= 
# 386
_tag_fat("Enum decl in lower_stmt",sizeof(char),24U);_TDB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TDA,_TDB);case 10: _TDC= 
# 388
_tag_fat("Using decl in lower",sizeof(char),20U);_TDD= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TDC,_TDD);case 11: _TDE= 
# 390
_tag_fat("Extern-C decl in lower",sizeof(char),23U);_TDF= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TDE,_TDF);case 12: _TE0= 
# 392
_tag_fat("Extern-C include in lower",sizeof(char),26U);_TE1= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TE0,_TE1);case 13: _TE2= 
# 394
_tag_fat("Porton in lower",sizeof(char),16U);_TE3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TE2,_TE3);case 14: _TE4= 
# 396
_tag_fat("Portoff in lower",sizeof(char),17U);_TE5= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TE4,_TE5);case 15: _TE6= 
# 398
_tag_fat("Tempeston in lower",sizeof(char),19U);_TE7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TE6,_TE7);case 16: _TE8= 
# 400
_tag_fat("Tempestoff in lower",sizeof(char),20U);_TE9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TE8,_TE9);case 6: _TEA= 
# 402
_tag_fat("Datatype_d in lower",sizeof(char),20U);_TEB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TEA,_TEB);case 2: _TEC= 
# 404
_tag_fat("Let_d in lower",sizeof(char),15U);_TED= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TEC,_TED);case 3: _TEE= 
# 406
_tag_fat("Letv_d in lower",sizeof(char),16U);_TEF= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TEE,_TEF);case 4: _TF0= 
# 408
_tag_fat("Region_d in lower",sizeof(char),18U);_TF1= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF0,_TF1);case 8: _TF2= 
# 410
_tag_fat("Typedef_d in lower",sizeof(char),19U);_TF3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF2,_TF3);default: _TF4= 
# 412
_tag_fat("Namespace_d in lower",sizeof(char),21U);_TF5= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF4,_TF5);};}goto _LL0;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T11C=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T113;_T118= _T11C->f1;_T11A= _T11C->f2;}{struct _fat_ptr*x=_T118;struct Cyc_Absyn_Stmt*s1=_T11A;_TF6= env;_TF7= x;_TF8= s;_TF9= _TF8->loc;
# 416
Cyc_Lower_emit_label(_TF6,_TF7,_TF9);_TFA= 
Cyc_Lower_lower_stmt(ctxt,env,s1);return _TFA;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T11C=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T113;_T11A= _T11C->f1;_TFB= _T11C->f2;_T11B= _TFB.f0;}{struct Cyc_Absyn_Stmt*s1=_T11A;struct Cyc_Absyn_Exp*e=_T11B;{struct _tuple13 _T11C;
# 419
({__typeof__(Cyc_Lower_new_label(ctxt,env))_T11D=Cyc_Lower_new_label(ctxt,env);_T11C.f0= _T11D;});({__typeof__(Cyc_Lower_new_label(ctxt,env))_T11D=Cyc_Lower_new_label(ctxt,env);_T11C.f1= _T11D;});_TFC= _T11C;}{struct _tuple13 _T11C=_TFC;struct _fat_ptr*_T11D;struct _fat_ptr*_T11E;_T11E= _T11C.f0;_T11D= _T11C.f1;{struct _fat_ptr*c_lab=_T11E;struct _fat_ptr*b_lab=_T11D;_TFD= env;_TFE= c_lab;_TFF= s1;_T100= _TFF->loc;
Cyc_Lower_emit_label(_TFD,_TFE,_T100);{
struct _tuple13 _T11F=Cyc_Lower_get_loop_labels(env);struct _fat_ptr*_T120;struct _fat_ptr*_T121;_T121= _T11F.f0;_T120= _T11F.f1;{struct _fat_ptr*old_c_lab=_T121;struct _fat_ptr*old_b_lab=_T120;_T101= ctxt;_T102= 
Cyc_Lower_set_loop_labels(env,c_lab,b_lab);_T103= s1;Cyc_Lower_lower_stmt(_T101,_T102,_T103);
Cyc_Lower_set_loop_labels(env,old_c_lab,old_b_lab);_T104= ctxt;_T105= env;_T106= e;_T107= c_lab;_T108= b_lab;_T109= s;_T10A= _T109->loc;
Cyc_Lower_lower_cond(_T104,_T105,_T106,_T107,_T108,_T10A);_T10B= env;_T10C= b_lab;_T10D= (uintptr_t)0U;
Cyc_Lower_emit_label(_T10B,_T10C,_T10D);_T10E= (intptr_t)1;
return _T10E;}}}}}case 11: _T10F= 
# 428
_tag_fat("fallthru in lower.cyc",sizeof(char),22U);_T110= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T10F,_T110);default: _T111= 
# 430
_tag_fat("try-catch in lower.cyc",sizeof(char),23U);_T112= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T111,_T112);}_LL0:;}}
# 437
static intptr_t Cyc_Lower_is_temp(struct _tuple0*qv){struct _tuple0*_T0;struct _tuple0 _T1;struct _fat_ptr*_T2;int _T3;struct _fat_ptr _T4;unsigned _T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;const char*_T9;char _TA;int _TB;struct _fat_ptr _TC;unsigned char*_TD;const char*_TE;char _TF;int _T10;struct _fat_ptr _T11;unsigned char*_T12;const char*_T13;char _T14;int _T15;struct _fat_ptr _T16;unsigned char*_T17;const char*_T18;char _T19;int _T1A;intptr_t _T1B;_T0= qv;_T1= *_T0;_T2= _T1.f1;{
struct _fat_ptr v=*_T2;_T4= v;_T5= 
# 440
_get_fat_size(_T4,sizeof(char));if(_T5 <= 4U)goto _TL37;_T6= v;_T7= _T6.curr;_T8= (const char*)_T7;_T9= _check_null(_T8);_TA= _T9[0];_TB= (int)_TA;if(_TB!=95)goto _TL37;_TC= v;_TD= _TC.curr;_TE= (const char*)_TD;_TF= _TE[1];_T10= (int)_TF;if(_T10!=116)goto _TL37;_T11= v;_T12= _T11.curr;_T13= (const char*)_T12;_T14= _T13[2];_T15= (int)_T14;if(_T15!=109)goto _TL37;_T16= v;_T17= _T16.curr;_T18= (const char*)_T17;_T19= _T18[3];_T1A= (int)_T19;_T3= _T1A==112;goto _TL38;_TL37: _T3= 0;_TL38: _T1B= (intptr_t)_T3;return _T1B;}}
# 447
static struct Cyc_List_List*Cyc_Lower_lower_rhs_list(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_List_List*es){intptr_t _T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;int*_T4;unsigned _T5;struct Cyc_List_List*_T6;intptr_t _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_Toc_TocContext*_TA;struct Cyc_Lower_Env*_TB;intptr_t _TC;intptr_t _TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;
# 450
intptr_t no_eff=(intptr_t)1;{
# 452
struct Cyc_List_List*es2=es;_TL3C: _T0= no_eff;if(_T0)goto _TL3D;else{goto _TL3B;}_TL3D: if(es2!=0)goto _TL3A;else{goto _TL3B;}
_TL3A: _T1= es2;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Exp*)_T2;{void*_T13=_T3->r;_T4= (int*)_T13;_T5= *_T4;switch(_T5){case 0: goto _LL4;case 1: _LL4: goto _TL39;default:
# 458
 no_eff= (intptr_t)0;goto _LL0;}_LL0:;}_TL39: _T6= es2;
# 452
es2= _T6->tl;goto _TL3C;_TL3B:;}_T7= no_eff;
# 462
if(!_T7)goto _TL3F;_T8= es;
return _T8;_TL3F: {
struct Cyc_List_List*res=0;
_TL44: if(es!=0)goto _TL42;else{goto _TL43;}
_TL42:{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_TA= ctxt;_TB= env;_TC= (intptr_t)0;_TD= (intptr_t)0;_TE= es;_TF= _TE->hd;_T10= (struct Cyc_Absyn_Exp*)_TF;({__typeof__(Cyc_Lower_lower_rhs(_TA,_TB,_TC,_TD,_T10))_T14=Cyc_Lower_lower_rhs(_TA,_TB,_TC,_TD,_T10);_T13->hd= _T14;});_T13->tl= res;_T9= (struct Cyc_List_List*)_T13;}res= _T9;_T11= es;
# 465
es= _T11->tl;goto _TL44;_TL43: _T12= 
# 467
Cyc_List_imp_rev(res);return _T12;}}
# 471
static intptr_t Cyc_Lower_might_have_effect(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;intptr_t _T3;intptr_t _T4;_T0= e;{
void*_T5=_T0->r;_T1= (int*)_T5;_T2= *_T1;switch(_T2){case 4: goto _LL4;case 10: _LL4: goto _LL6;case 39: _LL6: _T3= (intptr_t)1;
# 476
return _T3;default: _T4= (intptr_t)0;
# 478
return _T4;};}}struct _tuple16{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
# 489
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_rhs_inner(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,intptr_t effect_only,intptr_t has_target,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;intptr_t _T5;struct Cyc_Absyn_Exp*_T6;int*_T7;unsigned _T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Exp*_TA;uintptr_t _TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TD;void*_TE;int*_TF;int _T10;struct Cyc_Absyn_Exp*_T11;void*_T12;intptr_t _T13;intptr_t _T14;struct Cyc_Absyn_Exp*_T15;enum Cyc_Absyn_Primop _T16;struct Cyc_List_List*_T17;struct Cyc_Absyn_Exp*_T18;uintptr_t _T19;struct Cyc_Toc_TocContext*_T1A;struct Cyc_Lower_Env*_T1B;intptr_t _T1C;intptr_t _T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Lower_Env*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_PrimopOpt*_T21;enum Cyc_Absyn_Primop _T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Exp*_T24;uintptr_t _T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Exp*_T27;uintptr_t _T28;struct Cyc_Toc_TocContext*_T29;struct Cyc_Lower_Env*_T2A;intptr_t _T2B;intptr_t _T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Lower_Env*_T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;uintptr_t _T32;enum Cyc_Absyn_Incrementor _T33;int _T34;intptr_t _T35;struct Cyc_Lower_Env*_T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_Absyn_Exp*_T38;uintptr_t _T39;struct Cyc_Lower_Env*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;uintptr_t _T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_Absyn_Exp*_T3F;uintptr_t _T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Exp*_T42;uintptr_t _T43;struct Cyc_Lower_Env*_T44;struct Cyc_Absyn_Exp*_T45;struct Cyc_Absyn_Exp*_T46;uintptr_t _T47;struct Cyc_Absyn_Exp*_T48;struct Cyc_Absyn_Exp*_T49;uintptr_t _T4A;struct Cyc_Absyn_Exp*_T4B;struct Cyc_Absyn_Exp*_T4C;uintptr_t _T4D;intptr_t _T4E;struct Cyc_Lower_Env*_T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Exp*_T51;int _T52;uintptr_t _T53;struct Cyc_Absyn_Exp*_T54;struct Cyc_Absyn_Exp*_T55;uintptr_t _T56;struct Cyc_Absyn_Exp*_T57;struct Cyc_Absyn_Exp*_T58;uintptr_t _T59;struct Cyc_Lower_Env*_T5A;struct Cyc_Absyn_Exp*_T5B;struct Cyc_Absyn_Exp*_T5C;uintptr_t _T5D;struct Cyc_Lower_Env*_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_Absyn_Exp*_T60;int _T61;uintptr_t _T62;struct Cyc_Absyn_Exp*_T63;struct Cyc_Absyn_Exp*_T64;uintptr_t _T65;struct Cyc_Absyn_Exp*_T66;struct Cyc_Absyn_Exp*_T67;uintptr_t _T68;intptr_t _T69;struct Cyc_Toc_TocContext*_T6A;struct Cyc_Lower_Env*_T6B;struct Cyc_Absyn_Exp*_T6C;struct Cyc_Absyn_Exp*_T6D;uintptr_t _T6E;struct Cyc_Absyn_Stmt*_T6F;struct Cyc_Absyn_Exp*_T70;uintptr_t _T71;struct Cyc_Absyn_Stmt*_T72;struct Cyc_Absyn_Exp*_T73;uintptr_t _T74;struct Cyc_Absyn_Stmt*_T75;uintptr_t _T76;struct Cyc_Absyn_Exp*_T77;struct Cyc_Toc_TocContext*_T78;struct Cyc_Lower_Env*_T79;struct Cyc_Absyn_Exp*_T7A;struct Cyc_Absyn_Exp*_T7B;struct Cyc_Absyn_Exp*_T7C;uintptr_t _T7D;struct Cyc_Absyn_Stmt*_T7E;struct Cyc_Absyn_Exp*_T7F;struct Cyc_Absyn_Exp*_T80;uintptr_t _T81;struct Cyc_Absyn_Stmt*_T82;struct Cyc_Absyn_Exp*_T83;uintptr_t _T84;struct Cyc_Absyn_Stmt*_T85;struct Cyc_Absyn_Exp*_T86;intptr_t _T87;struct Cyc_Toc_TocContext*_T88;struct Cyc_Lower_Env*_T89;struct Cyc_Absyn_Exp*_T8A;struct Cyc_Absyn_Exp*_T8B;uintptr_t _T8C;struct Cyc_Absyn_Stmt*_T8D;uintptr_t _T8E;struct Cyc_Absyn_Exp*_T8F;uintptr_t _T90;struct Cyc_Absyn_Stmt*_T91;struct Cyc_Absyn_Exp*_T92;uintptr_t _T93;struct Cyc_Absyn_Stmt*_T94;uintptr_t _T95;struct Cyc_Absyn_Exp*_T96;struct Cyc_Toc_TocContext*_T97;struct Cyc_Lower_Env*_T98;struct Cyc_Absyn_Exp*_T99;struct Cyc_Absyn_Exp*_T9A;struct Cyc_Absyn_Exp*_T9B;uintptr_t _T9C;struct Cyc_Absyn_Stmt*_T9D;struct Cyc_Absyn_Exp*_T9E;uintptr_t _T9F;struct Cyc_Absyn_Exp*_TA0;uintptr_t _TA1;struct Cyc_Absyn_Stmt*_TA2;struct Cyc_Absyn_Exp*_TA3;uintptr_t _TA4;struct Cyc_Absyn_Stmt*_TA5;struct Cyc_Absyn_Exp*_TA6;intptr_t _TA7;struct Cyc_Toc_TocContext*_TA8;struct Cyc_Lower_Env*_TA9;struct Cyc_Absyn_Exp*_TAA;uintptr_t _TAB;struct Cyc_Absyn_Exp*_TAC;uintptr_t _TAD;struct Cyc_Absyn_Stmt*_TAE;struct Cyc_Absyn_Exp*_TAF;uintptr_t _TB0;struct Cyc_Absyn_Stmt*_TB1;struct Cyc_Absyn_Exp*_TB2;uintptr_t _TB3;struct Cyc_Absyn_Stmt*_TB4;uintptr_t _TB5;struct Cyc_Absyn_Exp*_TB6;struct Cyc_Toc_TocContext*_TB7;struct Cyc_Lower_Env*_TB8;struct Cyc_Absyn_Exp*_TB9;struct Cyc_Absyn_Exp*_TBA;uintptr_t _TBB;struct Cyc_Absyn_Exp*_TBC;uintptr_t _TBD;struct Cyc_Absyn_Stmt*_TBE;struct Cyc_Absyn_Exp*_TBF;struct Cyc_Absyn_Exp*_TC0;uintptr_t _TC1;struct Cyc_Absyn_Stmt*_TC2;struct Cyc_Absyn_Exp*_TC3;uintptr_t _TC4;struct Cyc_Absyn_Stmt*_TC5;struct Cyc_Absyn_Exp*_TC6;struct Cyc_Toc_TocContext*_TC7;struct Cyc_Lower_Env*_TC8;intptr_t _TC9;intptr_t _TCA;struct Cyc_Absyn_Exp*_TCB;intptr_t _TCC;struct Cyc_Absyn_Exp*_TCD;struct Cyc_Absyn_Exp*_TCE;int*_TCF;unsigned _TD0;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TD1;void*_TD2;int*_TD3;int _TD4;void*_TD5;struct _tuple0*_TD6;struct _fat_ptr*_TD7;struct _fat_ptr _TD8;struct _fat_ptr _TD9;int _TDA;struct Cyc_Toc_TocContext*_TDB;struct Cyc_Lower_Env*_TDC;intptr_t _TDD;intptr_t _TDE;struct Cyc_Absyn_Exp*_TDF;intptr_t _TE0;struct Cyc_Absyn_Exp*_TE1;struct Cyc_List_List*_TE2;struct Cyc_Absyn_Exp*_TE3;uintptr_t _TE4;void*_TE5;void*_TE6;struct Cyc_Toc_TocContext*_TE7;struct Cyc_Lower_Env*_TE8;intptr_t _TE9;intptr_t _TEA;struct Cyc_Absyn_Exp*_TEB;struct Cyc_Absyn_Exp*_TEC;intptr_t _TED;enum Cyc_Absyn_Coercion _TEE;struct Cyc_Absyn_Exp*_TEF;uintptr_t _TF0;struct Cyc_Absyn_Exp*_TF1;struct Cyc_Absyn_Exp*_TF2;uintptr_t _TF3;void*_TF4;struct Cyc_Absyn_Exp*_TF5;void*_TF6;struct Cyc_Toc_TocContext*_TF7;struct Cyc_Lower_Env*_TF8;intptr_t _TF9;intptr_t _TFA;struct Cyc_Absyn_Exp*_TFB;struct Cyc_Absyn_Exp*_TFC;struct Cyc_Absyn_Exp*_TFD;uintptr_t _TFE;struct Cyc_Toc_TocContext*_TFF;struct Cyc_Lower_Env*_T100;intptr_t _T101;intptr_t _T102;struct Cyc_Absyn_Exp*_T103;struct Cyc_Absyn_Exp*_T104;struct _fat_ptr*_T105;struct Cyc_Absyn_Exp*_T106;uintptr_t _T107;struct Cyc_Toc_TocContext*_T108;struct Cyc_Lower_Env*_T109;intptr_t _T10A;intptr_t _T10B;struct Cyc_Absyn_Exp*_T10C;struct Cyc_Absyn_Exp*_T10D;struct _fat_ptr*_T10E;struct Cyc_Absyn_Exp*_T10F;uintptr_t _T110;struct Cyc_Absyn_Exp*_T111;void*_T112;struct Cyc_Absyn_Exp*_T113;intptr_t _T114;uintptr_t _T115;struct Cyc_Absyn_Exp*_T116;struct Cyc_Absyn_Exp*_T117;struct Cyc_Absyn_Exp*_T118;struct Cyc_List_List*_T119;void*_T11A;struct _tuple16*_T11B;struct Cyc_Toc_TocContext*_T11C;struct Cyc_Lower_Env*_T11D;intptr_t _T11E;intptr_t _T11F;struct Cyc_Absyn_Exp*_T120;struct Cyc_List_List*_T121;struct _tuple16*_T122;struct Cyc_List_List*_T123;struct Cyc_Core_Opt*_T124;struct Cyc_List_List*_T125;struct Cyc_Absyn_Exp*_T126;uintptr_t _T127;struct Cyc_Absyn_Exp*_T128;struct Cyc_String_pa_PrintArg_struct _T129;struct _fat_ptr _T12A;struct _fat_ptr _T12B;struct _fat_ptr _T12C;struct _fat_ptr _T12D;struct _fat_ptr _T12E;struct _fat_ptr _T12F;void*_T130;struct _fat_ptr _T131;struct _fat_ptr _T132;struct Cyc_String_pa_PrintArg_struct _T133;struct _fat_ptr _T134;struct _fat_ptr _T135;struct Cyc_String_pa_PrintArg_struct _T136;struct _fat_ptr _T137;struct _fat_ptr _T138;struct Cyc_String_pa_PrintArg_struct _T139;struct _fat_ptr _T13A;struct _fat_ptr _T13B;struct Cyc_String_pa_PrintArg_struct _T13C;struct _fat_ptr _T13D;struct _fat_ptr _T13E;struct Cyc_String_pa_PrintArg_struct _T13F;struct _fat_ptr _T140;struct _fat_ptr _T141;struct Cyc_String_pa_PrintArg_struct _T142;struct _fat_ptr _T143;struct _fat_ptr _T144;struct Cyc_String_pa_PrintArg_struct _T145;struct _fat_ptr _T146;struct _fat_ptr _T147;struct Cyc_String_pa_PrintArg_struct _T148;struct _fat_ptr _T149;struct _fat_ptr _T14A;struct Cyc_String_pa_PrintArg_struct _T14B;struct _fat_ptr _T14C;struct _fat_ptr _T14D;struct Cyc_String_pa_PrintArg_struct _T14E;struct _fat_ptr _T14F;struct _fat_ptr _T150;struct Cyc_String_pa_PrintArg_struct _T151;struct _fat_ptr _T152;struct _fat_ptr _T153;intptr_t _T154;intptr_t _T155;struct Cyc_Lower_Env*_T156;struct Cyc_Absyn_Exp*_T157;uintptr_t _T158;struct Cyc_Absyn_Stmt*_T159;struct Cyc_Absyn_Exp*_T15A;intptr_t _T15B;struct Cyc_Lower_Env*_T15C;struct Cyc_Absyn_Exp*_T15D;struct Cyc_Absyn_Exp*_T15E;uintptr_t _T15F;struct Cyc_Absyn_Exp*_T160;struct Cyc_Absyn_Exp*_T161;
# 491
struct Cyc_Absyn_Exp*res;_T0= e;_T1= _T0->topt;
# 493
if(_T1==0)goto _TL46;_T2= e;_T3= _T2->topt;_T4= Cyc_Absyn_void_type;_T5= Cyc_Unify_unify(_T3,_T4);if(!_T5)goto _TL46;
effect_only= (intptr_t)1;goto _TL47;_TL46: _TL47: _T6= e;{
void*_T162=_T6->r;struct Cyc_Absyn_Aggrdecl*_T163;struct Cyc_List_List*_T164;struct Cyc_Absyn_Enumfield*_T165;intptr_t _T166;struct _fat_ptr*_T167;enum Cyc_Absyn_Coercion _T168;intptr_t _T169;struct Cyc_Absyn_VarargCallInfo*_T16A;struct Cyc_List_List*_T16B;struct Cyc_Absyn_Exp*_T16C;enum Cyc_Absyn_Incrementor _T16D;struct Cyc_Absyn_Exp*_T16E;struct Cyc_Absyn_PrimopOpt*_T16F;enum Cyc_Absyn_Primop _T170;void*_T171;_T7= (int*)_T162;_T8= *_T7;switch(_T8){case 0: _T9= e;
# 497
return _T9;case 2: _TA= e;_TB= _TA->loc;_TC= 
# 499
Cyc_Absyn_uint_exp(1U,_TB);return _TC;case 1: _TD= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T162;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=2)goto _TL49;_T11= e;
# 501
return _T11;_TL49:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T162;_T12= _T172->f1;_T171= (void*)_T12;}{void*b=_T171;
# 506
struct _tuple0*q=Cyc_Absyn_binding2qvar(b);_T13= 
Cyc_Lower_is_macro(ctxt,q);if(_T13)goto _TL4D;else{goto _TL4E;}_TL4E: _T14= Cyc_Lower_is_temp(q);if(_T14)goto _TL4D;else{goto _TL4B;}
_TL4D: _T15= e;return _T15;_TL4B:
 res= e;goto _LL0;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T162;_T170= _T172->f1;_T171= _T172->f2;}{enum Cyc_Absyn_Primop p=_T170;struct Cyc_List_List*es=_T171;
# 512
struct Cyc_List_List*vs=Cyc_Lower_lower_rhs_list(ctxt,env,es);_T16= p;_T17= vs;_T18= e;_T19= _T18->loc;
res= Cyc_Absyn_primop_exp(_T16,_T17,_T19);goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;_T16F= _T172->f2;_T16E= _T172->f3;}{struct Cyc_Absyn_Exp*e1=_T171;struct Cyc_Absyn_PrimopOpt*popt=_T16F;struct Cyc_Absyn_Exp*e2=_T16E;
# 521
struct Cyc_Absyn_Exp*v1=Cyc_Lower_lower_lhs(ctxt,env,e1);
if(popt==0)goto _TL4F;_T1A= ctxt;_T1B= env;_T1C= (intptr_t)0;_T1D= (intptr_t)0;_T1E= e2;{
struct Cyc_Absyn_Exp*v2=Cyc_Lower_lower_rhs(_T1A,_T1B,_T1C,_T1D,_T1E);_T1F= env;_T20= v1;_T21= popt;_T22= _T21->v;_T23= 
Cyc_Lower_deep_copy(v1);_T24= v2;_T25= (uintptr_t)0U;_T26= Cyc_Absyn_prim2_exp(_T22,_T23,_T24,_T25);_T27= e;_T28= _T27->loc;Cyc_Lower_emit_assign(_T1F,_T20,_T26,_T28);
res= Cyc_Lower_deep_copy(v1);}goto _TL50;
# 527
_TL4F: _T29= ctxt;_T2A= env;_T2B= (intptr_t)0;_T2C= (intptr_t)1;_T2D= e2;{struct Cyc_Absyn_Exp*v2=Cyc_Lower_lower_rhs(_T29,_T2A,_T2B,_T2C,_T2D);_T2E= env;_T2F= v1;_T30= v2;_T31= e;_T32= _T31->loc;
Cyc_Lower_emit_assign(_T2E,_T2F,_T30,_T32);
res= Cyc_Lower_deep_copy(v1);}_TL50: goto _LL0;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;_T16D= _T172->f2;}{struct Cyc_Absyn_Exp*e1=_T171;enum Cyc_Absyn_Incrementor incr=_T16D;
# 533
struct Cyc_Absyn_Exp*v1=Cyc_Lower_lower_lhs(ctxt,env,e1);_T33= incr;_T34= (int)_T33;switch(_T34){case Cyc_Absyn_PostInc: _T35= effect_only;if(!_T35)goto _TL52;goto _LL5D;_TL52: {
# 546
struct _tuple14 _T172=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T173;struct Cyc_Absyn_Vardecl*_T174;_T174= _T172.f0;_T173= _T172.f1;{struct Cyc_Absyn_Vardecl*vd=_T174;struct Cyc_Absyn_Exp*temp=_T173;_T36= env;_T37= temp;_T38= v1;_T39= (uintptr_t)0U;
Cyc_Lower_emit_assign(_T36,_T37,_T38,_T39);_T3A= env;_T3B= v1;_T3C= 
Cyc_Lower_deep_copy(temp);_T3D= (uintptr_t)0U;_T3E= Cyc_Absyn_signed_int_exp(1,_T3D);_T3F= e;_T40= _T3F->loc;_T41= Cyc_Absyn_add_exp(_T3C,_T3E,_T40);_T42= e;_T43= _T42->loc;Cyc_Lower_emit_assign(_T3A,_T3B,_T41,_T43);
res= Cyc_Lower_deep_copy(temp);goto _LL59;}}case Cyc_Absyn_PreInc: _LL5D: _T44= env;_T45= v1;_T46= 
# 537
Cyc_Lower_deep_copy(v1);_T47= (uintptr_t)0U;_T48= Cyc_Absyn_signed_int_exp(1,_T47);_T49= e;_T4A= _T49->loc;_T4B= Cyc_Absyn_add_exp(_T46,_T48,_T4A);_T4C= e;_T4D= _T4C->loc;Cyc_Lower_emit_assign(_T44,_T45,_T4B,_T4D);
res= Cyc_Lower_deep_copy(v1);goto _LL59;case Cyc_Absyn_PostDec: _T4E= effect_only;if(!_T4E)goto _TL54;goto _LL61;_TL54: goto _LL64;case Cyc_Absyn_PreDec: _LL61: _T4F= env;_T50= v1;_T51= 
# 542
Cyc_Lower_deep_copy(v1);_T52= - 1;_T53= (uintptr_t)0U;_T54= Cyc_Absyn_signed_int_exp(_T52,_T53);_T55= e;_T56= _T55->loc;_T57= Cyc_Absyn_add_exp(_T51,_T54,_T56);_T58= e;_T59= _T58->loc;Cyc_Lower_emit_assign(_T4F,_T50,_T57,_T59);
res= Cyc_Lower_deep_copy(v1);goto _LL59;default: _LL64: {
# 552
struct _tuple14 _T172=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T173;struct Cyc_Absyn_Vardecl*_T174;_T174= _T172.f0;_T173= _T172.f1;{struct Cyc_Absyn_Vardecl*vd=_T174;struct Cyc_Absyn_Exp*temp=_T173;_T5A= env;_T5B= temp;_T5C= v1;_T5D= (uintptr_t)0U;
Cyc_Lower_emit_assign(_T5A,_T5B,_T5C,_T5D);_T5E= env;_T5F= v1;_T60= 
Cyc_Lower_deep_copy(temp);_T61= - 1;_T62= (uintptr_t)0U;_T63= Cyc_Absyn_signed_int_exp(_T61,_T62);_T64= e;_T65= _T64->loc;_T66= Cyc_Absyn_add_exp(_T60,_T63,_T65);_T67= e;_T68= _T67->loc;Cyc_Lower_emit_assign(_T5E,_T5F,_T66,_T68);
res= Cyc_Lower_deep_copy(temp);goto _LL59;}}}_LL59: goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;_T16E= _T172->f2;_T16C= _T172->f3;}{struct Cyc_Absyn_Exp*e1=_T171;struct Cyc_Absyn_Exp*e2=_T16E;struct Cyc_Absyn_Exp*e3=_T16C;_T69= effect_only;
# 560
if(!_T69)goto _TL56;_T6A= ctxt;_T6B= env;_T6C= e1;_T6D= e2;_T6E= (uintptr_t)0U;_T6F= 
Cyc_Absyn_exp_stmt(_T6D,_T6E);_T70= e3;_T71= (uintptr_t)0U;_T72= Cyc_Absyn_exp_stmt(_T70,_T71);_T73= e;_T74= _T73->loc;_T75= Cyc_Absyn_ifthenelse_stmt(_T6C,_T6F,_T72,_T74);Cyc_Lower_lower_stmt(_T6A,_T6B,_T75);_T76= (uintptr_t)0U;_T77= 
Cyc_Absyn_uint_exp(0U,_T76);return _T77;
# 564
_TL56: {struct _tuple14 _T172=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T173;struct Cyc_Absyn_Vardecl*_T174;_T174= _T172.f0;_T173= _T172.f1;{struct Cyc_Absyn_Vardecl*vd=_T174;struct Cyc_Absyn_Exp*temp=_T173;_T78= ctxt;_T79= env;_T7A= e1;_T7B= temp;_T7C= e2;_T7D= (uintptr_t)0U;_T7E= 
Cyc_Lower_assign_it(_T7B,_T7C,_T7D);_T7F= 
Cyc_Lower_deep_copy(temp);_T80= e3;_T81= (uintptr_t)0U;_T82= Cyc_Lower_assign_it(_T7F,_T80,_T81);_T83= e;_T84= _T83->loc;_T85= 
# 565
Cyc_Absyn_ifthenelse_stmt(_T7A,_T7E,_T82,_T84);Cyc_Lower_lower_stmt(_T78,_T79,_T85);_T86= 
# 567
Cyc_Lower_deep_copy(temp);return _T86;}}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;_T16E= _T172->f2;}{struct Cyc_Absyn_Exp*e1=_T171;struct Cyc_Absyn_Exp*e2=_T16E;_T87= effect_only;
# 570
if(!_T87)goto _TL58;_T88= ctxt;_T89= env;_T8A= e1;_T8B= e2;_T8C= (uintptr_t)0U;_T8D= 
Cyc_Absyn_exp_stmt(_T8B,_T8C);_T8E= (uintptr_t)0U;_T8F= Cyc_Absyn_false_exp(_T8E);_T90= (uintptr_t)0U;_T91= Cyc_Absyn_exp_stmt(_T8F,_T90);_T92= e;_T93= _T92->loc;_T94= Cyc_Absyn_ifthenelse_stmt(_T8A,_T8D,_T91,_T93);Cyc_Lower_lower_stmt(_T88,_T89,_T94);_T95= (uintptr_t)0U;_T96= 
Cyc_Absyn_uint_exp(0U,_T95);return _T96;
# 574
_TL58: {struct _tuple14 _T172=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T173;struct Cyc_Absyn_Vardecl*_T174;_T174= _T172.f0;_T173= _T172.f1;{struct Cyc_Absyn_Vardecl*vd=_T174;struct Cyc_Absyn_Exp*temp=_T173;_T97= ctxt;_T98= env;_T99= e1;_T9A= temp;_T9B= e2;_T9C= (uintptr_t)0U;_T9D= 
Cyc_Lower_assign_it(_T9A,_T9B,_T9C);_T9E= 
Cyc_Lower_deep_copy(temp);_T9F= (uintptr_t)0U;_TA0= Cyc_Absyn_false_exp(_T9F);_TA1= (uintptr_t)0U;_TA2= Cyc_Lower_assign_it(_T9E,_TA0,_TA1);_TA3= e;_TA4= _TA3->loc;_TA5= 
# 575
Cyc_Absyn_ifthenelse_stmt(_T99,_T9D,_TA2,_TA4);Cyc_Lower_lower_stmt(_T97,_T98,_TA5);_TA6= 
# 577
Cyc_Lower_deep_copy(temp);return _TA6;}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;_T16E= _T172->f2;}{struct Cyc_Absyn_Exp*e1=_T171;struct Cyc_Absyn_Exp*e2=_T16E;_TA7= effect_only;
# 580
if(!_TA7)goto _TL5A;_TA8= ctxt;_TA9= env;_TAA= e1;_TAB= (uintptr_t)0U;_TAC= 
Cyc_Absyn_true_exp(_TAB);_TAD= (uintptr_t)0U;_TAE= Cyc_Absyn_exp_stmt(_TAC,_TAD);_TAF= e2;_TB0= (uintptr_t)0U;_TB1= Cyc_Absyn_exp_stmt(_TAF,_TB0);_TB2= e;_TB3= _TB2->loc;_TB4= Cyc_Absyn_ifthenelse_stmt(_TAA,_TAE,_TB1,_TB3);Cyc_Lower_lower_stmt(_TA8,_TA9,_TB4);_TB5= (uintptr_t)0U;_TB6= 
Cyc_Absyn_uint_exp(0U,_TB5);return _TB6;
# 584
_TL5A: {struct _tuple14 _T172=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T173;struct Cyc_Absyn_Vardecl*_T174;_T174= _T172.f0;_T173= _T172.f1;{struct Cyc_Absyn_Vardecl*vd=_T174;struct Cyc_Absyn_Exp*temp=_T173;_TB7= ctxt;_TB8= env;_TB9= e1;_TBA= temp;_TBB= (uintptr_t)0U;_TBC= 
Cyc_Absyn_true_exp(_TBB);_TBD= (uintptr_t)0U;_TBE= Cyc_Lower_assign_it(_TBA,_TBC,_TBD);_TBF= 
Cyc_Lower_deep_copy(temp);_TC0= e2;_TC1= (uintptr_t)0U;_TC2= Cyc_Lower_assign_it(_TBF,_TC0,_TC1);_TC3= e;_TC4= _TC3->loc;_TC5= 
# 585
Cyc_Absyn_ifthenelse_stmt(_TB9,_TBE,_TC2,_TC4);Cyc_Lower_lower_stmt(_TB7,_TB8,_TC5);_TC6= 
# 587
Cyc_Lower_deep_copy(temp);return _TC6;}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;_T16E= _T172->f2;}{struct Cyc_Absyn_Exp*e1=_T171;struct Cyc_Absyn_Exp*e2=_T16E;_TC7= ctxt;_TC8= env;_TC9= (intptr_t)1;_TCA= (intptr_t)0;_TCB= e1;
# 590
Cyc_Lower_lower_rhs(_TC7,_TC8,_TC9,_TCA,_TCB);
res= Cyc_Lower_lower_rhs(ctxt,env,effect_only,has_target,e2);_TCC= effect_only;
# 593
if(!_TCC)goto _TL5C;_TCD= res;
return _TCD;_TL5C: goto _LL0;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;_T16B= _T172->f2;_T16A= _T172->f3;}{struct Cyc_Absyn_Exp*e1=_T171;struct Cyc_List_List*es=_T16B;struct Cyc_Absyn_VarargCallInfo*vai=_T16A;
# 597
struct Cyc_Absyn_Exp*v1;
intptr_t is_setjmp=(intptr_t)0;
LOOP: _TCE= e1;{
void*_T172=_TCE->r;struct _fat_ptr*_T173;struct Cyc_Absyn_Exp*_T174;_TCF= (int*)_T172;_TD0= *_TCF;switch(_TD0){case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T175=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T172;_T174= _T175->f1;}{struct Cyc_Absyn_Exp*e2=_T174;
# 602
e1= e2;goto LOOP;}case 1: _TD1= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T172;_TD2= _TD1->f1;_TD3= (int*)_TD2;_TD4= *_TD3;if(_TD4!=0)goto _TL5F;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T175=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T172;_TD5= _T175->f1;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T176=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_TD5;_TD6= _T176->f1;{struct _tuple0 _T177=*_TD6;_T173= _T177.f1;}}}{struct _fat_ptr*n=_T173;_TD7= n;_TD8= *_TD7;_TD9= 
# 607
_tag_fat("setjmp",sizeof(char),7U);_TDA= Cyc_strcmp(_TD8,_TD9);if(_TDA!=0)goto _TL61;
is_setjmp= (intptr_t)1;goto _TL62;_TL61: _TL62: goto _LL7B;}_TL5F: _LL7B:
# 611
 v1= e1;goto _LL75;default: _TDB= ctxt;_TDC= env;_TDD= (intptr_t)0;_TDE= (intptr_t)0;_TDF= e1;
# 614
v1= Cyc_Lower_lower_rhs(_TDB,_TDC,_TDD,_TDE,_TDF);goto _LL75;}_LL75:;}{
# 617
struct Cyc_List_List*vs;_TE0= is_setjmp;
if(!_TE0)goto _TL63;
vs= es;goto _TL64;
# 621
_TL63: vs= Cyc_Lower_lower_rhs_list(ctxt,env,es);_TL64: _TE1= v1;_TE2= vs;_TE3= e;_TE4= _TE3->loc;
res= Cyc_Absyn_fncall_exp(_TE1,_TE2,_TE4);goto _LL0;}}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T162;_TE5= _T172->f1;_T171= (void*)_TE5;_T16E= _T172->f2;_T169= _T172->f3;_T168= _T172->f4;}{void*t=_T171;struct Cyc_Absyn_Exp*e1=_T16E;intptr_t b=_T169;enum Cyc_Absyn_Coercion c=_T168;_TE6= t;_TE7= ctxt;_TE8= env;_TE9= effect_only;_TEA= (intptr_t)0;_TEB= e1;_TEC= 
# 625
Cyc_Lower_lower_rhs(_TE7,_TE8,_TE9,_TEA,_TEB);_TED= b;_TEE= c;_TEF= e;_TF0= _TEF->loc;res= Cyc_Absyn_cast_exp(_TE6,_TEC,_TED,_TEE,_TF0);goto _LL0;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;}{struct Cyc_Absyn_Exp*e1=_T171;_TF1= 
# 628
Cyc_Lower_lower_lhs(ctxt,env,e1);_TF2= e;_TF3= _TF2->loc;res= Cyc_Absyn_address_exp(_TF1,_TF3);goto _LL0;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T162;_TF4= _T172->f1;_T171= (void*)_TF4;}{void*t=_T171;_TF5= e;
# 631
return _TF5;goto _LL0;}case 18:
# 635
 res= e;goto _LL0;case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T162;_TF6= _T172->f1;_T171= (void*)_TF6;_T16B= _T172->f2;}{void*t=_T171;struct Cyc_List_List*fs=_T16B;
# 638
res= e;goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;}{struct Cyc_Absyn_Exp*e1=_T171;_TF7= ctxt;_TF8= env;_TF9= (intptr_t)0;_TFA= (intptr_t)0;_TFB= e1;_TFC= 
# 641
Cyc_Lower_lower_rhs(_TF7,_TF8,_TF9,_TFA,_TFB);_TFD= e;_TFE= _TFD->loc;res= Cyc_Absyn_deref_exp(_TFC,_TFE);goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;_T167= _T172->f2;_T169= _T172->f3;_T166= _T172->f4;}{struct Cyc_Absyn_Exp*e1=_T171;struct _fat_ptr*f=_T167;intptr_t it=_T169;intptr_t ir=_T166;_TFF= ctxt;_T100= env;_T101= (intptr_t)0;_T102= (intptr_t)0;_T103= e1;_T104= 
# 646
Cyc_Lower_lower_rhs(_TFF,_T100,_T101,_T102,_T103);_T105= f;_T106= e;_T107= _T106->loc;res= Cyc_Absyn_aggrmember_exp(_T104,_T105,_T107);goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;_T167= _T172->f2;_T169= _T172->f3;_T166= _T172->f4;}{struct Cyc_Absyn_Exp*e1=_T171;struct _fat_ptr*f=_T167;intptr_t it=_T169;intptr_t ir=_T166;_T108= ctxt;_T109= env;_T10A= (intptr_t)0;_T10B= (intptr_t)0;_T10C= e1;_T10D= 
# 650
Cyc_Lower_lower_rhs(_T108,_T109,_T10A,_T10B,_T10C);_T10E= f;_T10F= e;_T110= _T10F->loc;res= Cyc_Absyn_aggrarrow_exp(_T10D,_T10E,_T110);goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;_T16E= _T172->f2;}{struct Cyc_Absyn_Exp*e1=_T171;struct Cyc_Absyn_Exp*e2=_T16E;
# 655
res= Cyc_Lower_lower_rhs_subs(ctxt,env,e);goto _LL0;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;_T165= _T172->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T171;struct Cyc_Absyn_Enumfield*ef=_T165;_T111= e;
# 658
return _T111;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T162;_T112= _T172->f1;_T171= (void*)_T112;_T165= _T172->f2;}{void*tp=_T171;struct Cyc_Absyn_Enumfield*ef=_T165;_T113= e;
# 660
return _T113;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;}{struct Cyc_Absyn_Stmt*s=_T171;
# 662
struct Cyc_Absyn_Exp*eopt=Cyc_Lower_get_assign_last_exp(env);_T114= effect_only;
if(!_T114)goto _TL65;
Cyc_Lower_set_assign_last_exp(env,0);
Cyc_Lower_lower_stmt(ctxt,env,s);
Cyc_Lower_set_assign_last_exp(env,eopt);_T115= (uintptr_t)0U;_T116= 
Cyc_Absyn_uint_exp(0U,_T115);return _T116;
# 671
_TL65:{struct _tuple14 _T172=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T173;struct Cyc_Absyn_Vardecl*_T174;_T174= _T172.f0;_T173= _T172.f1;{struct Cyc_Absyn_Vardecl*vd=_T174;struct Cyc_Absyn_Exp*temp=_T173;
Cyc_Lower_set_assign_last_exp(env,temp);
Cyc_Lower_lower_stmt(ctxt,env,s);
Cyc_Lower_set_assign_last_exp(env,eopt);_T117= 
Cyc_Lower_deep_copy(temp);return _T117;}}goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;}{struct Cyc_Absyn_Exp*e=_T171;_T118= 
# 679
Cyc_Lower_lower_rhs(ctxt,env,effect_only,has_target,e);return _T118;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;_T16B= _T172->f2;}{struct Cyc_Core_Opt*tdn=_T171;struct Cyc_List_List*dles=_T16B;
# 686
struct Cyc_List_List*dles2=0;
_TL6A: if(dles!=0)goto _TL68;else{goto _TL69;}
_TL68: _T119= dles;_T11A= _T119->hd;_T11B= (struct _tuple16*)_T11A;{struct _tuple16 _T172=*_T11B;struct Cyc_Absyn_Exp*_T173;struct Cyc_List_List*_T174;_T174= _T172.f0;_T173= _T172.f1;{struct Cyc_List_List*ds=_T174;struct Cyc_Absyn_Exp*e=_T173;_T11C= ctxt;_T11D= env;_T11E= (intptr_t)0;_T11F= (intptr_t)0;_T120= e;{
struct Cyc_Absyn_Exp*v=Cyc_Lower_lower_rhs(_T11C,_T11D,_T11E,_T11F,_T120);{struct Cyc_List_List*_T175=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple16*_T176=_cycalloc(sizeof(struct _tuple16));
_T176->f0= ds;_T176->f1= v;_T122= (struct _tuple16*)_T176;}_T175->hd= _T122;_T175->tl= dles2;_T121= (struct Cyc_List_List*)_T175;}dles2= _T121;}}}_T123= dles;
# 687
dles= _T123->tl;goto _TL6A;_TL69: _T124= tdn;_T125= 
# 692
Cyc_List_imp_rev(dles2);_T126= e;_T127= _T126->loc;_T128= Cyc_Absyn_unresolvedmem_exp(_T124,_T125,_T127);return _T128;}case 39:
# 694
 res= e;goto _LL0;case 12:{struct Cyc_String_pa_PrintArg_struct _T172;_T172.tag= 0;
# 697
({__typeof__(Cyc_Absynpp_exp2string(e))_T173=Cyc_Absynpp_exp2string(e);_T172.f1= _T173;});_T129= _T172;}{struct Cyc_String_pa_PrintArg_struct _T172=_T129;void*_T173[1];_T173[0]= & _T172;_T12A= _tag_fat("no instantiate expression in lower_rhs (%s)",sizeof(char),44U);_T12B= _tag_fat(_T173,sizeof(void*),1);Cyc_Warn_impos(_T12A,_T12B);}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;}{struct Cyc_List_List*dles=_T171;_T12C= 
# 699
_tag_fat("array in lower_rhs",sizeof(char),19U);_T12D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T12C,_T12D);}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T162;_T171= _T172->f1;_T16B= _T172->f2;_T164= _T172->f3;_T163= _T172->f4;}{struct _tuple0*tdn=_T171;struct Cyc_List_List*ts=_T16B;struct Cyc_List_List*es=_T164;struct Cyc_Absyn_Aggrdecl*ad=_T163;_T12E= 
# 701
_tag_fat("aggregate in lower_rhs",sizeof(char),23U);_T12F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T12E,_T12F);}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T172=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T162;_T130= _T172->f1;_T171= (void*)_T130;_T169= _T172->f2;_T16B= _T172->f3;}{void*topt=_T171;intptr_t tuple=_T169;struct Cyc_List_List*dles=_T16B;_T131= 
# 703
_tag_fat("anonstrct in lower_rhs",sizeof(char),23U);_T132= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T131,_T132);}case 33:{struct Cyc_String_pa_PrintArg_struct _T172;_T172.tag= 0;
# 706
({__typeof__(Cyc_Absynpp_exp2string(e))_T173=Cyc_Absynpp_exp2string(e);_T172.f1= _T173;});_T133= _T172;}{struct Cyc_String_pa_PrintArg_struct _T172=_T133;void*_T173[1];_T173[0]= & _T172;_T134= _tag_fat("malloc expression in lower_rhs (%s)",sizeof(char),36U);_T135= _tag_fat(_T173,sizeof(void*),1);Cyc_Warn_impos(_T134,_T135);}case 24:{struct Cyc_String_pa_PrintArg_struct _T172;_T172.tag= 0;
# 708
({__typeof__(Cyc_Absynpp_exp2string(e))_T173=Cyc_Absynpp_exp2string(e);_T172.f1= _T173;});_T136= _T172;}{struct Cyc_String_pa_PrintArg_struct _T172=_T136;void*_T173[1];_T173[0]= & _T172;_T137= _tag_fat("compoundlit expression in lower_rhs (%s)",sizeof(char),41U);_T138= _tag_fat(_T173,sizeof(void*),1);Cyc_Warn_impos(_T137,_T138);}case 37:{struct Cyc_String_pa_PrintArg_struct _T172;_T172.tag= 0;
# 710
({__typeof__(Cyc_Absynpp_exp2string(e))_T173=Cyc_Absynpp_exp2string(e);_T172.f1= _T173;});_T139= _T172;}{struct Cyc_String_pa_PrintArg_struct _T172=_T139;void*_T173[1];_T173[0]= & _T172;_T13A= _tag_fat("tagcheck expression in lower_rhs (%s)",sizeof(char),38U);_T13B= _tag_fat(_T173,sizeof(void*),1);Cyc_Warn_impos(_T13A,_T13B);}case 38:{struct Cyc_String_pa_PrintArg_struct _T172;_T172.tag= 0;
# 712
({__typeof__(Cyc_Absynpp_exp2string(e))_T173=Cyc_Absynpp_exp2string(e);_T172.f1= _T173;});_T13C= _T172;}{struct Cyc_String_pa_PrintArg_struct _T172=_T13C;void*_T173[1];_T173[0]= & _T172;_T13D= _tag_fat("valueof expression in lower_rhs (%s)",sizeof(char),37U);_T13E= _tag_fat(_T173,sizeof(void*),1);Cyc_Warn_impos(_T13D,_T13E);}case 40:{struct Cyc_String_pa_PrintArg_struct _T172;_T172.tag= 0;
# 714
({__typeof__(Cyc_Absynpp_exp2string(e))_T173=Cyc_Absynpp_exp2string(e);_T172.f1= _T173;});_T13F= _T172;}{struct Cyc_String_pa_PrintArg_struct _T172=_T13F;void*_T173[1];_T173[0]= & _T172;_T140= _tag_fat("extension expression in lower_rhs (%s)",sizeof(char),39U);_T141= _tag_fat(_T173,sizeof(void*),1);Cyc_Warn_impos(_T140,_T141);}case 41: goto _LL4C;case 42: _LL4C:{struct Cyc_String_pa_PrintArg_struct _T172;_T172.tag= 0;
# 717
({__typeof__(Cyc_Absynpp_exp2string(e))_T173=Cyc_Absynpp_exp2string(e);_T172.f1= _T173;});_T142= _T172;}{struct Cyc_String_pa_PrintArg_struct _T172=_T142;void*_T173[1];_T173[0]= & _T172;_T143= _tag_fat("assert expression in lower_rhs (%s)",sizeof(char),36U);_T144= _tag_fat(_T173,sizeof(void*),1);Cyc_Warn_impos(_T143,_T144);}case 34:{struct Cyc_String_pa_PrintArg_struct _T172;_T172.tag= 0;
# 719
({__typeof__(Cyc_Absynpp_exp2string(e))_T173=Cyc_Absynpp_exp2string(e);_T172.f1= _T173;});_T145= _T172;}{struct Cyc_String_pa_PrintArg_struct _T172=_T145;void*_T173[1];_T173[0]= & _T172;_T146= _tag_fat("swap expression in lower_rhs (%s)",sizeof(char),34U);_T147= _tag_fat(_T173,sizeof(void*),1);Cyc_Warn_impos(_T146,_T147);}case 30:{struct Cyc_String_pa_PrintArg_struct _T172;_T172.tag= 0;
# 721
({__typeof__(Cyc_Absynpp_exp2string(e))_T173=Cyc_Absynpp_exp2string(e);_T172.f1= _T173;});_T148= _T172;}{struct Cyc_String_pa_PrintArg_struct _T172=_T148;void*_T173[1];_T173[0]= & _T172;_T149= _tag_fat("datatype expression in lower_rhs (%s)",sizeof(char),38U);_T14A= _tag_fat(_T173,sizeof(void*),1);Cyc_Warn_impos(_T149,_T14A);}case 26: goto _LL54;case 27: _LL54:{struct Cyc_String_pa_PrintArg_struct _T172;_T172.tag= 0;
# 724
({__typeof__(Cyc_Absynpp_exp2string(e))_T173=Cyc_Absynpp_exp2string(e);_T172.f1= _T173;});_T14B= _T172;}{struct Cyc_String_pa_PrintArg_struct _T172=_T14B;void*_T173[1];_T173[0]= & _T172;_T14C= _tag_fat("comprehension expression in lower_rhs (%s)",sizeof(char),43U);_T14D= _tag_fat(_T173,sizeof(void*),1);Cyc_Warn_impos(_T14C,_T14D);}case 11:{struct Cyc_String_pa_PrintArg_struct _T172;_T172.tag= 0;
# 726
({__typeof__(Cyc_Absynpp_exp2string(e))_T173=Cyc_Absynpp_exp2string(e);_T172.f1= _T173;});_T14E= _T172;}{struct Cyc_String_pa_PrintArg_struct _T172=_T14E;void*_T173[1];_T173[0]= & _T172;_T14F= _tag_fat("throw expression in lower_rhs (%s)",sizeof(char),35U);_T150= _tag_fat(_T173,sizeof(void*),1);Cyc_Warn_impos(_T14F,_T150);}default:{struct Cyc_String_pa_PrintArg_struct _T172;_T172.tag= 0;
# 728
({__typeof__(Cyc_Absynpp_exp2string(e))_T173=Cyc_Absynpp_exp2string(e);_T172.f1= _T173;});_T151= _T172;}{struct Cyc_String_pa_PrintArg_struct _T172=_T151;void*_T173[1];_T173[0]= & _T172;_T152= _tag_fat("new expression in lower_rhs (%s)",sizeof(char),33U);_T153= _tag_fat(_T173,sizeof(void*),1);Cyc_Warn_impos(_T152,_T153);}}_LL0:;}_T154= effect_only;
# 730
if(!_T154)goto _TL6B;_T155= 
Cyc_Lower_might_have_effect(res);if(!_T155)goto _TL6D;_T156= env;_T157= res;_T158= (uintptr_t)0U;_T159= 
Cyc_Absyn_exp_stmt(_T157,_T158);Cyc_Lower_emit_stmt(_T156,_T159);goto _TL6E;_TL6D: _TL6E: _T15A= res;
return _T15A;
# 737
_TL6B: _T15B= has_target;if(_T15B)goto _TL6F;else{goto _TL71;}
_TL71:{struct _tuple14 _T162=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T163;struct Cyc_Absyn_Vardecl*_T164;_T164= _T162.f0;_T163= _T162.f1;{struct Cyc_Absyn_Vardecl*vd=_T164;struct Cyc_Absyn_Exp*temp=_T163;_T15C= env;_T15D= temp;_T15E= res;_T15F= (uintptr_t)0U;
Cyc_Lower_emit_assign(_T15C,_T15D,_T15E,_T15F);_T160= temp;
return _T160;}}
# 742
_TL6F: _T161= res;return _T161;}
# 749
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_rhs(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,intptr_t effect_only,intptr_t has_target,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;
struct Cyc_Absyn_Exp*eopt=Cyc_Lower_get_assign_last_exp(env);
Cyc_Lower_set_assign_last_exp(env,0);{
struct Cyc_Absyn_Exp*res=Cyc_Lower_lower_rhs_inner(ctxt,env,effect_only,has_target,e);
Cyc_Lower_set_assign_last_exp(env,eopt);_T0= res;
return _T0;}}
# 759
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_rhs_subs(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Toc_TocContext*_T4;struct Cyc_Lower_Env*_T5;intptr_t _T6;intptr_t _T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Exp*_TA;uintptr_t _TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Toc_TocContext*_TD;struct Cyc_Lower_Env*_TE;intptr_t _TF;intptr_t _T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;_T0= e;{
void*_T13=_T0->r;struct Cyc_Absyn_Exp*_T14;struct Cyc_Absyn_Exp*_T15;_T1= (int*)_T13;_T2= *_T1;if(_T2!=23)goto _TL72;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T13;_T15= _T16->f1;_T14= _T16->f2;}{struct Cyc_Absyn_Exp*e1=_T15;struct Cyc_Absyn_Exp*e2=_T14;_T3= 
# 762
Cyc_Lower_lower_rhs_subs(ctxt,env,e1);_T4= ctxt;_T5= env;_T6= (intptr_t)0;_T7= (intptr_t)0;_T8= e2;_T9= Cyc_Lower_lower_rhs(_T4,_T5,_T6,_T7,_T8);_TA= e;_TB= _TA->loc;_TC= Cyc_Absyn_subscript_exp(_T3,_T9,_TB);return _TC;}_TL72: _TD= ctxt;_TE= env;_TF= (intptr_t)0;_T10= (intptr_t)0;_T11= e;_T12= 
# 764
Cyc_Lower_lower_rhs(_TD,_TE,_TF,_T10,_T11);return _T12;;}}
# 770
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_lhs(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_Exp*_T6;struct _fat_ptr*_T7;struct Cyc_Absyn_Exp*_T8;uintptr_t _T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Toc_TocContext*_TC;struct Cyc_Lower_Env*_TD;intptr_t _TE;intptr_t _TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;struct _fat_ptr*_T12;struct Cyc_Absyn_Exp*_T13;uintptr_t _T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Toc_TocContext*_T16;struct Cyc_Lower_Env*_T17;intptr_t _T18;intptr_t _T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Exp*_T1C;uintptr_t _T1D;struct Cyc_Absyn_Exp*_T1E;void*_T1F;struct Cyc_Absyn_Exp*_T20;void*_T21;void*_T22;struct Cyc_Absyn_Exp*_T23;void*_T24;intptr_t _T25;struct Cyc_String_pa_PrintArg_struct _T26;struct Cyc_String_pa_PrintArg_struct _T27;struct Cyc_Absyn_Exp*_T28;void*_T29;void*_T2A;struct Cyc_String_pa_PrintArg_struct _T2B;struct Cyc_Absyn_Exp*_T2C;uintptr_t _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_String_pa_PrintArg_struct _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;_T0= e;{
void*_T34=_T0->r;struct Cyc_Absyn_Exp*_T35;intptr_t _T36;intptr_t _T37;struct _fat_ptr*_T38;void*_T39;_T1= (int*)_T34;_T2= *_T1;switch(_T2){case 1: _T3= e;
# 773
return _T3;case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T3A=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T34;_T39= _T3A->f1;}{struct Cyc_Absyn_Exp*e=_T39;_T4= 
# 775
Cyc_Lower_lower_lhs(ctxt,env,e);return _T4;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T3A=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T34;_T39= _T3A->f1;}{struct Cyc_Absyn_Exp*e=_T39;_T5= 
# 777
Cyc_Lower_lower_lhs(ctxt,env,e);return _T5;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T3A=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T34;_T39= _T3A->f1;_T38= _T3A->f2;_T37= _T3A->f3;_T36= _T3A->f4;}{struct Cyc_Absyn_Exp*e1=_T39;struct _fat_ptr*f=_T38;intptr_t it=_T37;intptr_t ir=_T36;_T6= 
# 779
Cyc_Lower_lower_lhs(ctxt,env,e1);_T7= f;_T8= e;_T9= _T8->loc;_TA= Cyc_Absyn_aggrmember_exp(_T6,_T7,_T9);return _TA;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T3A=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T34;_T39= _T3A->f1;_T35= _T3A->f2;}{struct Cyc_Absyn_Exp*e1=_T39;struct Cyc_Absyn_Exp*e2=_T35;_TB= 
# 782
Cyc_Lower_lower_rhs_subs(ctxt,env,e);return _TB;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T3A=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T34;_T39= _T3A->f1;_T38= _T3A->f2;_T37= _T3A->f3;_T36= _T3A->f4;}{struct Cyc_Absyn_Exp*e1=_T39;struct _fat_ptr*f=_T38;intptr_t it=_T37;intptr_t ir=_T36;_TC= ctxt;_TD= env;_TE= (intptr_t)0;_TF= (intptr_t)0;_T10= e1;_T11= 
# 804 "cyclone/library/compiler/lower.cyc"
Cyc_Lower_lower_rhs(_TC,_TD,_TE,_TF,_T10);_T12= f;_T13= e;_T14= _T13->loc;_T15= Cyc_Absyn_aggrarrow_exp(_T11,_T12,_T14);return _T15;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T3A=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T34;_T39= _T3A->f1;}{struct Cyc_Absyn_Exp*e1=_T39;_T16= ctxt;_T17= env;_T18= (intptr_t)0;_T19= (intptr_t)0;_T1A= e1;_T1B= 
# 806
Cyc_Lower_lower_rhs(_T16,_T17,_T18,_T19,_T1A);_T1C= e;_T1D= _T1C->loc;_T1E= Cyc_Absyn_deref_exp(_T1B,_T1D);return _T1E;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T3A=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T34;_T1F= _T3A->f1;_T39= (void*)_T1F;_T35= _T3A->f2;}{void*t=_T39;struct Cyc_Absyn_Exp*e1=_T35;_T20= e1;_T21= _T20->topt;
# 809
if(_T21==0)goto _TL77;else{goto _TL78;}_TL78: _T22= t;_T23= e1;_T24= _T23->topt;_T25= Cyc_Unify_unify(_T22,_T24);if(_T25)goto _TL75;else{goto _TL77;}
_TL77:{struct Cyc_String_pa_PrintArg_struct _T3A;_T3A.tag= 0;({__typeof__(Cyc_Absynpp_exp2string(e1))_T3B=Cyc_Absynpp_exp2string(e1);_T3A.f1= _T3B;});_T26= _T3A;}{struct Cyc_String_pa_PrintArg_struct _T3A=_T26;{struct Cyc_String_pa_PrintArg_struct _T3B;_T3B.tag= 0;_T28= e1;_T29= _T28->topt;_T2A= 
_check_null(_T29);({__typeof__(Cyc_Absynpp_typ2string(_T2A))_T3C=Cyc_Absynpp_typ2string(_T2A);_T3B.f1= _T3C;});_T27= _T3B;}{struct Cyc_String_pa_PrintArg_struct _T3B=_T27;{struct Cyc_String_pa_PrintArg_struct _T3C;_T3C.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(t))_T3D=Cyc_Absynpp_typ2string(t);_T3C.f1= _T3D;});_T2B= _T3C;}{struct Cyc_String_pa_PrintArg_struct _T3C=_T2B;void*_T3D[3];_T3D[0]= & _T3A;_T3D[1]= & _T3B;_T3D[2]= & _T3C;_T2C= e;_T2D= _T2C->loc;_T2E= 
# 810
_tag_fat("cast on lhs %s : %s --> %s\n",sizeof(char),28U);_T2F= _tag_fat(_T3D,sizeof(void*),3);Cyc_Warn_warn(_T2D,_T2E,_T2F);}}}goto _TL76;_TL75: _TL76: _T30= 
# 812
Cyc_Lower_lower_lhs(ctxt,env,e1);return _T30;}default:{struct Cyc_String_pa_PrintArg_struct _T3A;_T3A.tag= 0;
# 814
({__typeof__(Cyc_Absynpp_exp2string(e))_T3B=Cyc_Absynpp_exp2string(e);_T3A.f1= _T3B;});_T31= _T3A;}{struct Cyc_String_pa_PrintArg_struct _T3A=_T31;void*_T3B[1];_T3B[0]= & _T3A;_T32= _tag_fat("lower_lhs applied to %s\n",sizeof(char),25U);_T33= _tag_fat(_T3B,sizeof(void*),1);Cyc_Warn_impos(_T32,_T33);}};}}struct _tuple17{enum Cyc_Absyn_Primop f0;struct Cyc_List_List*f1;};
# 818
static struct _tuple17 Cyc_Lower_negate(enum Cyc_Absyn_Primop p,struct Cyc_List_List*vs,uintptr_t loc){enum Cyc_Absyn_Primop _T0;int _T1;struct _tuple17 _T2;struct _tuple17 _T3;struct _tuple17 _T4;struct _tuple17 _T5;struct _tuple17 _T6;struct _tuple17 _T7;struct _tuple17 _T8;struct _tuple17 _T9;struct _tuple17 _TA;struct _tuple17 _TB;struct _tuple17 _TC;struct Cyc_List_List*_TD;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Eq:{struct _tuple17 _TE;
# 821
_TE.f0= 6U;_TE.f1= vs;_T2= _TE;}return _T2;case Cyc_Absyn_Neq:{struct _tuple17 _TE;
# 823
_TE.f0= 5U;_TE.f1= vs;_T3= _TE;}return _T3;case Cyc_Absyn_Gt:{struct _tuple17 _TE;
# 825
_TE.f0= 10U;_TE.f1= vs;_T4= _TE;}return _T4;case Cyc_Absyn_Lt:{struct _tuple17 _TE;
# 827
_TE.f0= 9U;_TE.f1= vs;_T5= _TE;}return _T5;case Cyc_Absyn_Gte:{struct _tuple17 _TE;
# 829
_TE.f0= 8U;_TE.f1= vs;_T6= _TE;}return _T6;case Cyc_Absyn_Lte:{struct _tuple17 _TE;
# 831
_TE.f0= 7U;_TE.f1= vs;_T7= _TE;}return _T7;case Cyc_Absyn_UGt:{struct _tuple17 _TE;
# 833
_TE.f0= 25U;_TE.f1= vs;_T8= _TE;}return _T8;case Cyc_Absyn_ULt:{struct _tuple17 _TE;
# 835
_TE.f0= 24U;_TE.f1= vs;_T9= _TE;}return _T9;case Cyc_Absyn_UGte:{struct _tuple17 _TE;
# 837
_TE.f0= 23U;_TE.f1= vs;_TA= _TE;}return _TA;case Cyc_Absyn_ULte:{struct _tuple17 _TE;
# 839
_TE.f0= 22U;_TE.f1= vs;_TB= _TE;}return _TB;default:{struct _tuple17 _TE;
# 841
_TE.f0= 11U;{struct Cyc_List_List*_TF=_cycalloc(sizeof(struct Cyc_List_List));({__typeof__(Cyc_Absyn_primop_exp(p,vs,loc))_T10=Cyc_Absyn_primop_exp(p,vs,loc);_TF->hd= _T10;});_TF->tl= 0;_TD= (struct Cyc_List_List*)_TF;}_TE.f1= _TD;_TC= _TE;}return _TC;};}
# 848
static struct _fat_ptr*Cyc_Lower_lower_true(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*e,struct _fat_ptr*falselab,uintptr_t loc){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Lower_Env*_T3;struct _fat_ptr*_T4;uintptr_t _T5;struct _fat_ptr*_T6;struct _fat_ptr*_T7;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T8;enum Cyc_Absyn_Primop _T9;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TA;struct Cyc_List_List*_TB;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;void*_T11;struct _fat_ptr*_T12;enum Cyc_Absyn_Primop _T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_Exp*_T15;uintptr_t _T16;struct Cyc_Lower_Env*_T17;enum Cyc_Absyn_Primop _T18;struct Cyc_List_List*_T19;struct Cyc_Absyn_Exp*_T1A;uintptr_t _T1B;struct Cyc_Absyn_Exp*_T1C;struct _fat_ptr*_T1D;uintptr_t _T1E;struct Cyc_Absyn_Stmt*_T1F;uintptr_t _T20;struct Cyc_Absyn_Stmt*_T21;uintptr_t _T22;struct Cyc_Absyn_Stmt*_T23;struct Cyc_Toc_TocContext*_T24;struct Cyc_Lower_Env*_T25;intptr_t _T26;intptr_t _T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Lower_Env*_T29;struct Cyc_Absyn_Exp*_T2A;uintptr_t _T2B;struct Cyc_Absyn_Exp*_T2C;struct _fat_ptr*_T2D;uintptr_t _T2E;struct Cyc_Absyn_Stmt*_T2F;uintptr_t _T30;struct Cyc_Absyn_Stmt*_T31;uintptr_t _T32;struct Cyc_Absyn_Stmt*_T33;_T0= e;{
void*_T34=_T0->r;struct Cyc_List_List*_T35;enum Cyc_Absyn_Primop _T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_Absyn_Exp*_T38;_T1= (int*)_T34;_T2= *_T1;switch(_T2){case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T39=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T34;_T38= _T39->f1;_T37= _T39->f2;}{struct Cyc_Absyn_Exp*e1=_T38;struct Cyc_Absyn_Exp*e2=_T37;
# 851
struct _fat_ptr*topt=Cyc_Lower_lower_true(ctxt,env,e1,falselab,loc);
if(topt==0)goto _TL7B;_T3= env;_T4= topt;_T5= (uintptr_t)0U;
Cyc_Lower_emit_label(_T3,_T4,_T5);goto _TL7C;_TL7B: _TL7C:
 topt= Cyc_Lower_lower_true(ctxt,env,e2,falselab,loc);_T6= topt;
return _T6;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T39=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T34;_T38= _T39->f1;_T37= _T39->f2;}{struct Cyc_Absyn_Exp*e1=_T38;struct Cyc_Absyn_Exp*e2=_T37;
# 857
struct _fat_ptr*truelab=Cyc_Lower_new_label(ctxt,env);
Cyc_Lower_lower_cond(ctxt,env,e,truelab,falselab,loc);_T7= truelab;
return _T7;}case 3: _T8= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T34;_T9= _T8->f1;if(_T9!=Cyc_Absyn_Not)goto _TL7D;_TA= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T34;_TB= _TA->f2;if(_TB==0)goto _TL7F;_TC= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T34;_TD= _TC->f2;_TE= (struct Cyc_List_List*)_TD;_TF= _TE->tl;if(_TF!=0)goto _TL81;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T39=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T34;_T10= _T39->f2;{struct Cyc_List_List _T3A=*_T10;_T11= _T3A.hd;_T38= (struct Cyc_Absyn_Exp*)_T11;}}{struct Cyc_Absyn_Exp*e1=_T38;
# 861
struct _fat_ptr*truelab=Cyc_Lower_new_label(ctxt,env);
Cyc_Lower_lower_cond(ctxt,env,e1,falselab,truelab,loc);_T12= truelab;
return _T12;}_TL81: goto _LL7;_TL7F: goto _LL7;_TL7D: _LL7:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T39=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T34;_T36= _T39->f1;_T35= _T39->f2;}{enum Cyc_Absyn_Primop p=_T36;struct Cyc_List_List*es=_T35;
# 865
struct Cyc_List_List*vs=Cyc_Lower_lower_rhs_list(ctxt,env,es);_T13= p;_T14= vs;_T15= e;_T16= _T15->loc;{
struct _tuple17 _T39=Cyc_Lower_negate(_T13,_T14,_T16);struct Cyc_List_List*_T3A;enum Cyc_Absyn_Primop _T3B;_T3B= _T39.f0;_T3A= _T39.f1;{enum Cyc_Absyn_Primop p=_T3B;struct Cyc_List_List*vs=_T3A;_T17= env;_T18= p;_T19= vs;_T1A= e;_T1B= _T1A->loc;_T1C= 
Cyc_Absyn_primop_exp(_T18,_T19,_T1B);_T1D= falselab;_T1E= (uintptr_t)0U;_T1F= Cyc_Absyn_goto_stmt(_T1D,_T1E);_T20= (uintptr_t)0U;_T21= 
Cyc_Absyn_skip_stmt(_T20);_T22= loc;_T23= 
# 867
Cyc_Absyn_ifthenelse_stmt(_T1C,_T1F,_T21,_T22);Cyc_Lower_emit_stmt(_T17,_T23);
# 873
return 0;}}}default: _T24= ctxt;_T25= env;_T26= (intptr_t)0;_T27= (intptr_t)0;_T28= e;{
# 875
struct Cyc_Absyn_Exp*v=Cyc_Lower_lower_rhs(_T24,_T25,_T26,_T27,_T28);_T29= env;_T2A= v;_T2B= (uintptr_t)0U;_T2C= 
# 877
Cyc_Absyn_prim1_exp(11U,_T2A,_T2B);_T2D= falselab;_T2E= (uintptr_t)0U;_T2F= Cyc_Absyn_goto_stmt(_T2D,_T2E);_T30= (uintptr_t)0U;_T31= Cyc_Absyn_skip_stmt(_T30);_T32= loc;_T33= Cyc_Absyn_ifthenelse_stmt(_T2C,_T2F,_T31,_T32);
# 876
Cyc_Lower_emit_stmt(_T29,_T33);
# 878
return 0;}};}}
# 884
static void Cyc_Lower_lower_cond(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*e,struct _fat_ptr*truelab,struct _fat_ptr*falselab,uintptr_t loc){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Lower_Env*_T3;struct _fat_ptr*_T4;uintptr_t _T5;struct Cyc_Lower_Env*_T6;struct _fat_ptr*_T7;uintptr_t _T8;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T9;enum Cyc_Absyn_Primop _TA;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TB;struct Cyc_List_List*_TC;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Lower_Env*_T13;enum Cyc_Absyn_Primop _T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Exp*_T16;uintptr_t _T17;struct Cyc_Absyn_Exp*_T18;struct _fat_ptr*_T19;uintptr_t _T1A;struct Cyc_Absyn_Stmt*_T1B;struct _fat_ptr*_T1C;uintptr_t _T1D;struct Cyc_Absyn_Stmt*_T1E;uintptr_t _T1F;struct Cyc_Absyn_Stmt*_T20;struct Cyc_Lower_Env*_T21;struct Cyc_Toc_TocContext*_T22;struct Cyc_Lower_Env*_T23;intptr_t _T24;intptr_t _T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Exp*_T27;struct _fat_ptr*_T28;uintptr_t _T29;struct Cyc_Absyn_Stmt*_T2A;struct _fat_ptr*_T2B;uintptr_t _T2C;struct Cyc_Absyn_Stmt*_T2D;uintptr_t _T2E;struct Cyc_Absyn_Stmt*_T2F;_T0= e;{
void*_T30=_T0->r;struct Cyc_List_List*_T31;enum Cyc_Absyn_Primop _T32;struct Cyc_Absyn_Exp*_T33;struct Cyc_Absyn_Exp*_T34;_T1= (int*)_T30;_T2= *_T1;switch(_T2){case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T35=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T30;_T34= _T35->f1;_T33= _T35->f2;}{struct Cyc_Absyn_Exp*e1=_T34;struct Cyc_Absyn_Exp*e2=_T33;
# 887
struct _fat_ptr*x=Cyc_Lower_new_label(ctxt,env);
Cyc_Lower_lower_cond(ctxt,env,e1,x,falselab,loc);_T3= env;_T4= x;_T5= (uintptr_t)0U;
Cyc_Lower_emit_label(_T3,_T4,_T5);
Cyc_Lower_lower_cond(ctxt,env,e2,truelab,falselab,loc);goto _LL0;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T35=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T30;_T34= _T35->f1;_T33= _T35->f2;}{struct Cyc_Absyn_Exp*e1=_T34;struct Cyc_Absyn_Exp*e2=_T33;
# 893
struct _fat_ptr*x=Cyc_Lower_new_label(ctxt,env);
Cyc_Lower_lower_cond(ctxt,env,e1,truelab,x,loc);_T6= env;_T7= x;_T8= (uintptr_t)0U;
Cyc_Lower_emit_label(_T6,_T7,_T8);
Cyc_Lower_lower_cond(ctxt,env,e2,truelab,falselab,loc);goto _LL0;}case 3: _T9= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T30;_TA= _T9->f1;if(_TA!=Cyc_Absyn_Not)goto _TL84;_TB= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T30;_TC= _TB->f2;if(_TC==0)goto _TL86;_TD= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T30;_TE= _TD->f2;_TF= (struct Cyc_List_List*)_TE;_T10= _TF->tl;if(_T10!=0)goto _TL88;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T35=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T30;_T11= _T35->f2;{struct Cyc_List_List _T36=*_T11;_T12= _T36.hd;_T34= (struct Cyc_Absyn_Exp*)_T12;}}{struct Cyc_Absyn_Exp*e1=_T34;
# 899
Cyc_Lower_lower_cond(ctxt,env,e1,falselab,truelab,loc);goto _LL0;}_TL88: goto _LL7;_TL86: goto _LL7;_TL84: _LL7:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T35=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T30;_T32= _T35->f1;_T31= _T35->f2;}{enum Cyc_Absyn_Primop p=_T32;struct Cyc_List_List*es=_T31;
# 902
struct Cyc_List_List*vs=Cyc_Lower_lower_rhs_list(ctxt,env,es);_T13= env;_T14= p;_T15= vs;_T16= e;_T17= _T16->loc;_T18= 
Cyc_Absyn_primop_exp(_T14,_T15,_T17);_T19= truelab;_T1A= (uintptr_t)0U;_T1B= Cyc_Absyn_goto_stmt(_T19,_T1A);_T1C= falselab;_T1D= (uintptr_t)0U;_T1E= 
Cyc_Absyn_goto_stmt(_T1C,_T1D);_T1F= loc;_T20= 
# 903
Cyc_Absyn_ifthenelse_stmt(_T18,_T1B,_T1E,_T1F);Cyc_Lower_emit_stmt(_T13,_T20);goto _LL0;}default: _T21= env;_T22= ctxt;_T23= env;_T24= (intptr_t)0;_T25= (intptr_t)0;_T26= e;_T27= 
# 907
Cyc_Lower_lower_rhs(_T22,_T23,_T24,_T25,_T26);_T28= truelab;_T29= (uintptr_t)0U;_T2A= Cyc_Absyn_goto_stmt(_T28,_T29);_T2B= falselab;_T2C= (uintptr_t)0U;_T2D= 
Cyc_Absyn_goto_stmt(_T2B,_T2C);_T2E= loc;_T2F= 
# 907
Cyc_Absyn_ifthenelse_stmt(_T27,_T2A,_T2D,_T2E);Cyc_Lower_emit_stmt(_T21,_T2F);goto _LL0;}_LL0:;}}
# 913
static struct Cyc_Absyn_Fndecl*Cyc_Lower_lower_fn(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Lower_Env*_T2;struct Cyc_Absyn_Fndecl*_T3;struct Cyc_Absyn_Stmt*_T4;struct Cyc_List_List*_T5;struct Cyc_Lower_Env*_T6;struct Cyc_Absyn_Decl*_T7;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Absyn_Stmt*_TB;uintptr_t _TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Fndecl*_TE;struct Cyc_Absyn_Fndecl*_TF;
struct Cyc_Absyn_Fndecl*_T10;_T10= _cycalloc(sizeof(struct Cyc_Absyn_Fndecl));_T0= fd;*_T10= *_T0;{struct Cyc_Absyn_Fndecl*fd=_T10;
struct Cyc_Lower_Env*env=Cyc_Lower_new_env();_T1= ctxt;_T2= env;_T3= fd;_T4= _T3->body;
# 917
Cyc_Lower_lower_stmt(_T1,_T2,_T4);_T5= 
Cyc_Lower_prev_stmts(env);{struct Cyc_Absyn_Stmt*body=Cyc_Lower_rev_seq_stmts(_T5);_T6= env;{
struct Cyc_List_List*ts=_T6->temps;_TL8D: if(ts!=0)goto _TL8B;else{goto _TL8C;}
_TL8B:{struct Cyc_Absyn_Decl*_T11=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T12=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T12->tag= 0;_T9= ts;_TA= _T9->hd;_T12->f1= (struct Cyc_Absyn_Vardecl*)_TA;_T8= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T12;}_T11->r= (void*)_T8;_T11->loc= (uintptr_t)0U;_T7= (struct Cyc_Absyn_Decl*)_T11;}_TB= body;_TC= (uintptr_t)0U;body= Cyc_Absyn_decl_stmt(_T7,_TB,_TC);_TD= ts;
# 919
ts= _TD->tl;goto _TL8D;_TL8C:;}_TE= fd;
# 921
_TE->body= body;_TF= fd;
return _TF;}}}
# 925
static struct Cyc_List_List*Cyc_Lower_anormalize(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*ds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;int _T4;struct Cyc_Absyn_Fndecl*_T5;enum Cyc_Absyn_Scope _T6;int _T7;struct Cyc_List_List*_T8;struct Cyc_Absyn_Decl*_T9;struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_TA;struct Cyc_Absyn_Decl*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;
struct Cyc_List_List*res=0;
_TL91: if(ds!=0)goto _TL8F;else{goto _TL90;}
_TL8F: _T0= ds;_T1= _T0->hd;{struct Cyc_Absyn_Decl*d=(struct Cyc_Absyn_Decl*)_T1;_T2= d;{
void*_T10=_T2->r;struct Cyc_Absyn_Fndecl*_T11;_T3= (int*)_T10;_T4= *_T3;if(_T4!=1)goto _TL92;{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T12=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T10;_T11= _T12->f1;}{struct Cyc_Absyn_Fndecl*fd=_T11;_T5= fd;_T6= _T5->orig_scope;_T7= (int)_T6;
# 932
if(_T7==4)goto _TL94;{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Decl*_T13=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T14=_cycalloc(sizeof(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct));_T14->tag= 1;
({__typeof__(Cyc_Lower_lower_fn(ctxt,fd))_T15=Cyc_Lower_lower_fn(ctxt,fd);_T14->f1= _T15;});_TA= (struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T14;}_T13->r= (void*)_TA;_TB= d;_T13->loc= _TB->loc;_T9= (struct Cyc_Absyn_Decl*)_T13;}_T12->hd= _T9;_T12->tl= res;_T8= (struct Cyc_List_List*)_T12;}res= _T8;goto _TL95;
# 935
_TL94:{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));_T12->hd= d;_T12->tl= res;_TC= (struct Cyc_List_List*)_T12;}res= _TC;_TL95: goto _LL0;}_TL92:{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));
# 938
_T12->hd= d;_T12->tl= res;_TD= (struct Cyc_List_List*)_T12;}res= _TD;goto _LL0;_LL0:;}}_TE= ds;
# 927
ds= _TE->tl;goto _TL91;_TL90: _TF= 
# 942
Cyc_List_imp_rev(res);return _TF;}
# 945
struct Cyc_List_List*Cyc_Lower_lower(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*ds){struct Cyc_List_List*_T0;
# 947
ds= Cyc_Lower_anormalize(ctxt,ds);_T0= ds;
return _T0;}
