#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Impossible[11U];struct Cyc_Core_Impossible_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Not_found[10U];struct Cyc_Core_DynamicRegion;struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 73
extern struct Cyc_List_List*Cyc_List_copy(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 258
extern intptr_t Cyc_List_exists_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 344
extern struct Cyc_List_List*Cyc_List_delete(struct Cyc_List_List*,void*);
# 349
extern struct Cyc_List_List*Cyc_List_delete_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);
# 389
extern struct Cyc_List_List*Cyc_List_filter_c(const struct _CycFn*,void*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_TypeDecl{void*r;uintptr_t loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1054
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 1066
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1099
extern void*Cyc_Absyn_heap_rgn_type;
# 1107
extern void*Cyc_Absyn_void_type;
# 1153
void*Cyc_Absyn_cstar_type(void*,struct Cyc_Absyn_Tqual);
# 1291
struct Cyc_Absyn_Decl*Cyc_Absyn_new_decl(void*,uintptr_t);
# 1336
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_field(struct Cyc_List_List*,struct _fat_ptr*);
# 1342
struct Cyc_Absyn_Decl*Cyc_Absyn_lookup_decl(struct Cyc_List_List*,struct _fat_ptr*);
# 1344
struct _fat_ptr*Cyc_Absyn_decl_name(struct Cyc_Absyn_Decl*);struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;intptr_t allow_valueof: 1;intptr_t in_extern_c_include: 1;intptr_t in_tempest: 1;intptr_t tempest_generalize: 1;intptr_t in_extern_c_inc_repeat: 1;};struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;int num_elmts;};struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;intptr_t c_fn_ptrs;void*fn_value_type_cache;};
# 123 "cyclone/library/compiler/toc.h"
void*Cyc_Toc_typ_to_c(struct Cyc_Toc_TocContext*,void*);struct Cyc_Tc_TcContext{intptr_t debug;struct _fat_ptr tc_msg;};
# 63 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 67
struct _fat_ptr Cyc_Absynpp_kindbound2string(void*);
# 71
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);
# 73
struct _fat_ptr Cyc_Absynpp_decllist2string(struct Cyc_List_List*);
# 77
struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*);
# 96 "cyclone/library/compiler/attributes.h"
struct Cyc_List_List*Cyc_Atts_merge_attributes(struct Cyc_List_List*,struct Cyc_List_List*);
# 102 "cyclone/library/compiler/kinds.h"
intptr_t Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 35 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_valid_toplevel_type(struct Cyc_Tc_TcContext*,uintptr_t,struct Cyc_Tcenv_Tenv*,void*);
# 39 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_function_type(void*);
# 44
intptr_t Cyc_Tcutil_is_word_size(enum Cyc_Absyn_Size_of);
# 93
void*Cyc_Tcutil_copy_type(void*);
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
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple0*f1;};
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
void Cyc_Warn_warn2(uintptr_t,struct _fat_ptr);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 43 "cyclone/library/compiler/cifc.cyc"
static int Cyc_Cifc_glob_tvar_id=0;
static intptr_t Cyc_Cifc_opt_inst_tvar=(intptr_t)0;
# 46
static struct _fat_ptr Cyc_Cifc_get_type_kind(void*t){void*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= 
# 49
_tag_fat("Cvar",sizeof(char),5U);return _T3;case 0: _T4= 
# 51
_tag_fat("AppType",sizeof(char),8U);return _T4;case 1: _T5= 
# 53
_tag_fat("Evar",sizeof(char),5U);return _T5;case 2: _T6= 
# 55
_tag_fat("Vartype",sizeof(char),8U);return _T6;case 4: _T7= 
# 57
_tag_fat("Pointertype",sizeof(char),12U);return _T7;case 5: _T8= 
# 59
_tag_fat("ArrayType",sizeof(char),10U);return _T8;case 6: _T9= 
# 61
_tag_fat("FnType",sizeof(char),7U);return _T9;case 7: _TA= 
# 63
_tag_fat("AnonAggrType",sizeof(char),13U);return _TA;case 8: _TB= 
# 65
_tag_fat("Typedeftype",sizeof(char),12U);return _TB;case 9: _TC= 
# 67
_tag_fat("Valueoftype",sizeof(char),12U);return _TC;case 10: _TD= 
# 69
_tag_fat("Typedecltype",sizeof(char),13U);return _TD;case 11: _TE= 
# 71
_tag_fat("Typeoftype",sizeof(char),11U);return _TE;default: _TF= 
# 73
_tag_fat("Subsettype",sizeof(char),11U);return _TF;};}
# 77
static intptr_t Cyc_Cifc_is_concrete(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;intptr_t _T3;struct Cyc_Absyn_Aggrdecl*_T4;struct Cyc_Absyn_AggrdeclImpl*_T5;int _T6;intptr_t _T7;struct Cyc_Absyn_Enumdecl*_T8;struct Cyc_Core_Opt*_T9;int _TA;intptr_t _TB;intptr_t _TC;_T0= d;{
void*_TD=_T0->r;struct Cyc_Absyn_Enumdecl*_TE;struct Cyc_Absyn_Aggrdecl*_TF;_T1= (int*)_TD;_T2= *_T1;switch(_T2){case 1: goto _LL4;case 8: _LL4: _T3= (intptr_t)1;
# 81
return _T3;case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T10=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TD;_TF= _T10->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TF;_T4= ad;_T5= _T4->impl;_T6= _T5!=0;_T7= (intptr_t)_T6;
# 83
return _T7;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T10=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_TD;_TE= _T10->f1;}{struct Cyc_Absyn_Enumdecl*ed=_TE;_T8= ed;_T9= _T8->fields;_TA= _T9!=0;_TB= (intptr_t)_TA;
# 85
return _TB;}default: _TC= (intptr_t)0;
# 87
return _TC;};}}
# 92
static struct Cyc_Absyn_Decl*Cyc_Cifc_lookup_concrete_decl(struct Cyc_List_List*decls,struct _fat_ptr*name){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;struct _fat_ptr*_T3;uintptr_t _T4;int _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Decl*_T8;intptr_t _T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Decl*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Decl*_TE;
# 96
struct Cyc_List_List*indecls=decls;
_TL5: if(decls!=0)goto _TL3;else{goto _TL4;}
_TL3: _T0= decls;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{struct _fat_ptr*dname=Cyc_Absyn_decl_name(_T2);_T3= dname;_T4= (uintptr_t)_T3;
if(!_T4)goto _TL6;_T5= Cyc_strptrcmp(dname,name);if(_T5)goto _TL6;else{goto _TL8;}_TL8: _T6= decls;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Decl*)_T7;_T9= Cyc_Cifc_is_concrete(_T8);if(!_T9)goto _TL6;_TA= decls;_TB= _TA->hd;_TC= (struct Cyc_Absyn_Decl*)_TB;
return _TC;_TL6:;}_TD= decls;
# 97
decls= _TD->tl;goto _TL5;_TL4: _TE= 
# 102
Cyc_Absyn_lookup_decl(indecls,name);return _TE;}
# 105
void Cyc_Cifc_set_inst_tvar (void){Cyc_Cifc_opt_inst_tvar= (intptr_t)1;}
# 108
struct _fat_ptr Cyc_Cifc_list2string(struct Cyc_List_List*l,const struct _CycFn*tostr){struct _fat_ptr _T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;uintptr_t _T3;struct _fat_ptr _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct _fat_ptr _T7;const struct _CycFn*_T8;void(*_T9)(void);struct _fat_ptr(*_TA)(const struct _CycFn*self,void*);struct Cyc_List_List*_TB;void*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_List_List*_TF;struct _fat_ptr _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;_T0= 
_tag_fat("(",sizeof(char),2U);_T1= _tag_fat(0U,sizeof(void*),0);{struct _fat_ptr ret=Cyc_aprintf(_T0,_T1);
# 111
_TLC: _T2= l;_T3= (uintptr_t)_T2;if(_T3)goto _TLA;else{goto _TLB;}
_TLA:{struct Cyc_String_pa_PrintArg_struct _T14;_T14.tag= 0;_T14.f1= ret;_T5= _T14;}{struct Cyc_String_pa_PrintArg_struct _T14=_T5;{struct Cyc_String_pa_PrintArg_struct _T15;_T15.tag= 0;_T8= tostr;{const struct _CycFn*_T16=_check_null(_T8);_T9= _T16->call;_TA= (struct _fat_ptr(*)(const struct _CycFn*self,void*))_T9;_TB= l;_TC= _TB->hd;_T7= _TA(_T16,_TC);}_T15.f1= _T7;_T6= _T15;}{struct Cyc_String_pa_PrintArg_struct _T15=_T6;void*_T16[2];_T16[0]= & _T14;_T16[1]= & _T15;_TD= _tag_fat("%s %s,",sizeof(char),7U);_TE= _tag_fat(_T16,sizeof(void*),2);_T4= Cyc_aprintf(_TD,_TE);}}ret= _T4;_TF= l;
# 111
l= _TF->tl;goto _TLC;_TLB:{struct Cyc_String_pa_PrintArg_struct _T14;_T14.tag= 0;
# 113
_T14.f1= ret;_T11= _T14;}{struct Cyc_String_pa_PrintArg_struct _T14=_T11;void*_T15[1];_T15[0]= & _T14;_T12= _tag_fat("%s)",sizeof(char),4U);_T13= _tag_fat(_T15,sizeof(void*),1);_T10= Cyc_aprintf(_T12,_T13);}return _T10;}}
# 118
static void Cyc_Cifc_fail_merge(intptr_t warn,uintptr_t loc,intptr_t is_buildlib,struct _tuple0*n,struct _fat_ptr s){intptr_t _T0;struct _fat_ptr _T1;intptr_t _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;intptr_t _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_Qvar_Warn_Warg_struct _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;uintptr_t _TE;struct _fat_ptr _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Warn_Qvar_Warn_Warg_struct _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;uintptr_t _T14;struct _fat_ptr _T15;_T0= is_buildlib;
if(!_T0)goto _TLD;_T2= warn;
if(!_T2)goto _TLF;_T1= _tag_fat("Warning: user-defined",sizeof(char),22U);goto _TL10;_TLF: _T1= _tag_fat("User-defined",sizeof(char),13U);_TL10:{struct _fat_ptr preamble=_T1;{struct Cyc_String_pa_PrintArg_struct _T16;_T16.tag= 0;
# 124
_T16.f1= preamble;_T3= _T16;}{struct Cyc_String_pa_PrintArg_struct _T16=_T3;{struct Cyc_String_pa_PrintArg_struct _T17;_T17.tag= 0;({__typeof__(Cyc_Absynpp_qvar2string(n))_T18=Cyc_Absynpp_qvar2string(n);_T17.f1= _T18;});_T4= _T17;}{struct Cyc_String_pa_PrintArg_struct _T17=_T4;{struct Cyc_String_pa_PrintArg_struct _T18;_T18.tag= 0;_T18.f1= s;_T5= _T18;}{struct Cyc_String_pa_PrintArg_struct _T18=_T5;void*_T19[3];_T19[0]= & _T16;_T19[1]= & _T17;_T19[2]= & _T18;_T6= Cyc_stderr;_T7= 
# 123
_tag_fat("%s type for %s incompatible with system version %s\n",sizeof(char),52U);_T8= _tag_fat(_T19,sizeof(void*),3);Cyc_fprintf(_T6,_T7,_T8);}}}}goto _TLE;
# 125
_TLD: _T9= warn;if(!_T9)goto _TL11;{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;
({__typeof__(_tag_fat("User-defined type for ",sizeof(char),23U))_T17=_tag_fat("User-defined type for ",sizeof(char),23U);_T16.f1= _T17;});_TA= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_TA;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T17;_T17.tag= 1;_T17.f1= n;_TB= _T17;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T17=_TB;{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;({__typeof__(_tag_fat(" incompatible with system version ",sizeof(char),35U))_T19=_tag_fat(" incompatible with system version ",sizeof(char),35U);_T18.f1= _T19;});_TC= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;_T19.f1= s;_TD= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_TD;void*_T1A[4];_T1A[0]= & _T16;_T1A[1]= & _T17;_T1A[2]= & _T18;_T1A[3]= & _T19;_TE= loc;_TF= _tag_fat(_T1A,sizeof(void*),4);Cyc_Warn_warn2(_TE,_TF);}}}}goto _TL12;
# 128
_TL11:{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;({__typeof__(_tag_fat("User-defined type for ",sizeof(char),23U))_T17=_tag_fat("User-defined type for ",sizeof(char),23U);_T16.f1= _T17;});_T10= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_T10;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T17;_T17.tag= 1;_T17.f1= n;_T11= _T17;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T17=_T11;{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;({__typeof__(_tag_fat(" incompatible with system version ",sizeof(char),35U))_T19=_tag_fat(" incompatible with system version ",sizeof(char),35U);_T18.f1= _T19;});_T12= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_T12;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;_T19.f1= s;_T13= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T13;void*_T1A[4];_T1A[0]= & _T16;_T1A[1]= & _T17;_T1A[2]= & _T18;_T1A[3]= & _T19;_T14= loc;_T15= _tag_fat(_T1A,sizeof(void*),4);Cyc_Warn_err2(_T14,_T15);}}}}_TL12: _TLE:;}
# 138 "cyclone/library/compiler/cifc.cyc"
static void*Cyc_Cifc_expand_c_type(struct Cyc_Tc_TcContext*ctx,uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Toc_TocContext*ctxt,void*ctyp){void*_T0;int*_T1;unsigned _T2;void*_T3;int*_T4;int _T5;void*_T6;void*_T7;void*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;uintptr_t _TA;struct _fat_ptr _TB;void*_TC;void*_TD;void*_TE;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF;struct Cyc_Absyn_FnInfo*_T10;struct Cyc_Absyn_FnInfo*_T11;struct Cyc_Tc_TcContext*_T12;uintptr_t _T13;struct Cyc_Tcenv_Tenv*_T14;struct Cyc_Toc_TocContext*_T15;struct Cyc_Toc_TocContext*_T16;struct Cyc_Absyn_FnInfo*_T17;void*_T18;void*_T19;struct Cyc_Absyn_FnInfo*_T1A;struct Cyc_List_List*_T1B;uintptr_t _T1C;struct Cyc_List_List*_T1D;void*_T1E;void**_T1F;void**_T20;struct Cyc_Tc_TcContext*_T21;uintptr_t _T22;struct Cyc_Tcenv_Tenv*_T23;struct Cyc_Toc_TocContext*_T24;struct Cyc_Toc_TocContext*_T25;void**_T26;void*_T27;void*_T28;struct Cyc_List_List*_T29;struct Cyc_Absyn_FnInfo*_T2A;struct Cyc_Absyn_FnInfo*_T2B;void*_T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2F;struct Cyc_Absyn_PtrInfo*_T30;struct Cyc_Absyn_PtrInfo*_T31;struct Cyc_Tc_TcContext*_T32;uintptr_t _T33;struct Cyc_Tcenv_Tenv*_T34;struct Cyc_Toc_TocContext*_T35;struct Cyc_Toc_TocContext*_T36;struct Cyc_Absyn_PtrInfo*_T37;void*_T38;void*_T39;void*_T3A;void*_T3B;void*_T3C;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T3D;struct Cyc_Absyn_ArrayInfo*_T3E;struct Cyc_Absyn_ArrayInfo*_T3F;struct Cyc_Tc_TcContext*_T40;uintptr_t _T41;struct Cyc_Tcenv_Tenv*_T42;struct Cyc_Toc_TocContext*_T43;struct Cyc_Toc_TocContext*_T44;struct Cyc_Absyn_ArrayInfo*_T45;void*_T46;void*_T47;void*_T48;void*_T49;intptr_t _T4A;struct Cyc_List_List*_T4B;void*_T4C;struct Cyc_Absyn_Aggrfield*_T4D;void**_T4E;struct Cyc_Tc_TcContext*_T4F;uintptr_t _T50;struct Cyc_Tcenv_Tenv*_T51;struct Cyc_Toc_TocContext*_T52;struct Cyc_Toc_TocContext*_T53;void**_T54;void*_T55;void*_T56;struct Cyc_List_List*_T57;struct Cyc_List_List*_T58;void*_T59;void*_T5A;void*_T5B;void*_T5C;void*_T5D;void*_T5E;void*_T5F;void*_T60;void*_T61;void*_T62;void*_T63;struct Cyc_Absyn_Vardecl*_T64;struct Cyc_Tc_TcContext*_T65;uintptr_t _T66;struct Cyc_Tcenv_Tenv*_T67;struct Cyc_Toc_TocContext*_T68;struct Cyc_Toc_TocContext*_T69;struct Cyc_Absyn_Vardecl*_T6A;void*_T6B;void*_T6C;void*_T6D;void*_T6E;struct Cyc_Absyn_Vardecl*_T6F;struct Cyc_Absyn_Exp*_T70;void**_T71;struct Cyc_Absyn_TypeDecl*_T72;struct Cyc_List_List*_T73;intptr_t _T74;enum Cyc_Absyn_AggrKind _T75;void*_T76;_T0= ctyp;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 8:
# 147
 Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);{void*_T77;_T3= ctyp;_T4= (int*)_T3;_T5= *_T4;if(_T5!=8)goto _TL14;_T6= ctyp;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T78=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T6;_T7= _T78->f4;_T77= (void*)_T7;}{void*to=_T77;_T8= 
# 153
_check_null(to);return _T8;}_TL14:{struct Cyc_Warn_String_Warn_Warg_struct _T78;_T78.tag= 0;
# 155
({__typeof__(_tag_fat("Impos",sizeof(char),6U))_T79=_tag_fat("Impos",sizeof(char),6U);_T78.f1= _T79;});_T9= _T78;}{struct Cyc_Warn_String_Warn_Warg_struct _T78=_T9;void*_T79[1];_T79[0]= & _T78;_TA= loc;_TB= _tag_fat(_T79,sizeof(void*),1);Cyc_Warn_err2(_TA,_TB);}goto _LL1B;_LL1B:;}_TC= ctyp;
# 158
return _TC;case 6: _TD= ctyp;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD;_TE= ctyp;_TF= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TE;_T10= & _TF->f1;_T76= (struct Cyc_Absyn_FnInfo*)_T10;}{struct Cyc_Absyn_FnInfo*finfo=_T76;
# 160
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);_T11= finfo;_T12= ctx;_T13= loc;_T14= te;_T15= ctxt;_T16= ctxt;_T17= finfo;_T18= _T17->ret_type;_T19= 
# 164
Cyc_Toc_typ_to_c(_T16,_T18);({__typeof__(Cyc_Cifc_expand_c_type(_T12,_T13,_T14,_T15,_T19))_T77=Cyc_Cifc_expand_c_type(_T12,_T13,_T14,_T15,_T19);_T11->ret_type= _T77;});_T1A= finfo;{
struct Cyc_List_List*args=_T1A->args;
_TL16: _T1B= args;_T1C= (uintptr_t)_T1B;if(_T1C)goto _TL17;else{goto _TL18;}
_TL17: _T1D= args;_T1E= _T1D->hd;{struct _tuple8*_T77=(struct _tuple8*)_T1E;void*_T78;{struct _tuple8 _T79=*_T77;_T1F= & _T77->f2;_T78= (void**)_T1F;}{void**argType=(void**)_T78;_T20= argType;_T21= ctx;_T22= loc;_T23= te;_T24= ctxt;_T25= ctxt;_T26= argType;_T27= *_T26;_T28= 
Cyc_Toc_typ_to_c(_T25,_T27);({__typeof__(Cyc_Cifc_expand_c_type(_T21,_T22,_T23,_T24,_T28))_T79=Cyc_Cifc_expand_c_type(_T21,_T22,_T23,_T24,_T28);*_T20= _T79;});_T29= args;
args= _T29->tl;}}goto _TL16;_TL18: _T2A= finfo;
# 172
_T2A->tvars= 0;_T2B= finfo;
_T2B->effect= 0;_T2C= ctyp;
return _T2C;}}case 4: _T2D= ctyp;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2D;_T2E= ctyp;_T2F= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2E;_T30= & _T2F->f1;_T76= (struct Cyc_Absyn_PtrInfo*)_T30;}{struct Cyc_Absyn_PtrInfo*pinfo=_T76;_T31= pinfo;_T32= ctx;_T33= loc;_T34= te;_T35= ctxt;_T36= ctxt;_T37= pinfo;_T38= _T37->elt_type;_T39= 
# 180
Cyc_Toc_typ_to_c(_T36,_T38);({__typeof__(Cyc_Cifc_expand_c_type(_T32,_T33,_T34,_T35,_T39))_T77=Cyc_Cifc_expand_c_type(_T32,_T33,_T34,_T35,_T39);_T31->elt_type= _T77;});_T3A= ctyp;
return _T3A;}case 5: _T3B= ctyp;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3B;_T3C= ctyp;_T3D= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3C;_T3E= & _T3D->f1;_T76= (struct Cyc_Absyn_ArrayInfo*)_T3E;}{struct Cyc_Absyn_ArrayInfo*ainfo=(struct Cyc_Absyn_ArrayInfo*)_T76;
# 183
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);_T3F= ainfo;_T40= ctx;_T41= loc;_T42= te;_T43= ctxt;_T44= ctxt;_T45= ainfo;_T46= _T45->elt_type;_T47= 
# 187
Cyc_Toc_typ_to_c(_T44,_T46);({__typeof__(Cyc_Cifc_expand_c_type(_T40,_T41,_T42,_T43,_T47))_T77=Cyc_Cifc_expand_c_type(_T40,_T41,_T42,_T43,_T47);_T3F->elt_type= _T77;});_T48= ctyp;
return _T48;}case 7: _T49= ctyp;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T49;_T75= _T77->f1;_T74= _T77->f2;_T73= _T77->f3;}{enum Cyc_Absyn_AggrKind knd=_T75;intptr_t is_tuple=_T74;struct Cyc_List_List*flst=_T73;_T4A= is_tuple;
# 193
if(!_T4A)goto _TL19;
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);
_TL1E: if(flst!=0)goto _TL1C;else{goto _TL1D;}
_TL1C: _T4B= flst;_T4C= _T4B->hd;_T4D= (struct Cyc_Absyn_Aggrfield*)_T4C;{void**elt_type=& _T4D->type;_T4E= elt_type;_T4F= ctx;_T50= loc;_T51= te;_T52= ctxt;_T53= ctxt;_T54= elt_type;_T55= *_T54;_T56= 
Cyc_Toc_typ_to_c(_T53,_T55);({__typeof__(Cyc_Cifc_expand_c_type(_T4F,_T50,_T51,_T52,_T56))_T77=Cyc_Cifc_expand_c_type(_T4F,_T50,_T51,_T52,_T56);*_T4E= _T77;});_T57= flst;
flst= _T57->tl;}_T58= 
# 195
_check_null(flst);flst= _T58->tl;goto _TL1E;_TL1D: goto _TL1A;_TL19: _TL1A: _T59= ctyp;
# 201
return _T59;}case 10: _T5A= ctyp;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T5A;_T72= _T77->f1;_T71= _T77->f2;}{struct Cyc_Absyn_TypeDecl*td=_T72;void**tptr=_T71;_T5B= ctyp;
# 206
return _T5B;}case 9: _T5C= ctyp;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T5C;_T70= _T77->f1;}{struct Cyc_Absyn_Exp*e=_T70;_T5D= ctyp;
# 211
return _T5D;}case 11: _T5E= ctyp;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T5E;_T70= _T77->f1;}{struct Cyc_Absyn_Exp*e=_T70;_T5F= ctyp;
# 216
return _T5F;}case 0: _T60= ctyp;
# 221
return _T60;case 1: _T61= ctyp;
# 226
return _T61;case 2: _T62= ctyp;
# 231
return _T62;case 12: _T63= ctyp;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T63;_T6F= _T77->f1;}{struct Cyc_Absyn_Vardecl*vd=_T6F;
# 236
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);_T64= vd;_T65= ctx;_T66= loc;_T67= te;_T68= ctxt;_T69= ctxt;_T6A= vd;_T6B= _T6A->type;_T6C= 
Cyc_Toc_typ_to_c(_T69,_T6B);({__typeof__(Cyc_Cifc_expand_c_type(_T65,_T66,_T67,_T68,_T6C))_T77=Cyc_Cifc_expand_c_type(_T65,_T66,_T67,_T68,_T6C);_T64->type= _T77;});_T6D= ctyp;
return _T6D;}default: _T6E= ctyp;
# 240
return _T6E;};}
# 244
static intptr_t Cyc_Cifc_is_boxed_kind(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;intptr_t _T9;intptr_t _TA;intptr_t _TB;void*_TC;void*_TD;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TE;struct Cyc_Absyn_PtrInfo*_TF;struct Cyc_Absyn_PtrInfo*_T10;struct Cyc_Absyn_PtrAtts _T11;int*_T12;int _T13;void*_T14;void*_T15;int*_T16;int _T17;intptr_t _T18;intptr_t _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;void*_T1C;intptr_t _T1D;intptr_t _T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_List_List*_T20;void*_T21;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T4= _T22->f1;_T21= (void*)_T4;_T20= _T22->f2;}{void*tc=_T21;struct Cyc_List_List*ts=_T20;{enum Cyc_Absyn_Size_of _T22;_T5= tc;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 1: _T8= tc;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T23=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T8;_T22= _T23->f2;}{enum Cyc_Absyn_Size_of sz=_T22;_T9= 
# 250
Cyc_Tcutil_is_word_size(sz);return _T9;}case 4: _TA= (intptr_t)1;
# 252
return _TA;default: _TB= (intptr_t)0;
# 254
return _TB;};}goto _LL0;}case 4: _TC= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T22=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TC;_TD= t;_TE= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD;_TF= & _TE->f1;_T21= (struct Cyc_Absyn_PtrInfo*)_TF;}{struct Cyc_Absyn_PtrInfo*pi=(struct Cyc_Absyn_PtrInfo*)_T21;_T10= pi;_T11= _T10->ptr_atts;{
# 258
void*_T22=_T11.bounds;void*_T23;_T12= (int*)_T22;_T13= *_T12;if(_T13!=0)goto _TL21;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T24=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T22;_T14= _T24->f1;_T23= (void*)_T14;}{void*tc=_T23;_T15= tc;_T16= (int*)_T15;_T17= *_T16;if(_T17!=14)goto _TL23;_T18= (intptr_t)0;
# 262
return _T18;_TL23: _T19= (intptr_t)1;
# 264
return _T19;;}goto _TL22;_TL21: _T1A= 
# 267
_tag_fat("ptrbound_t must have an AppType",sizeof(char),32U);_T1B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1A,_T1B);_TL22:;}goto _LL0;}case 9: _T1C= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T22=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T1C;_T1F= _T22->f1;}{struct Cyc_Absyn_Exp*e=_T1F;_T1D= (intptr_t)1;
# 271
return _T1D;}default: _T1E= (intptr_t)0;
# 273
return _T1E;}_LL0:;}
# 278
static intptr_t Cyc_Cifc_check_fntype_kinds(struct Cyc_Tc_TcContext*,uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_Toc_TocContext*,void*,void*);
# 284
static intptr_t Cyc_Cifc_c_types_ok(struct Cyc_Tc_TcContext*ctx,uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Toc_TocContext*ctxt,void*ctyp,void*cyctyp){intptr_t _T0;intptr_t _T1;intptr_t _T2;intptr_t _T3;int _T4;intptr_t _T5;intptr_t _T6;intptr_t _T7;
struct Cyc_Absyn_Tqual tq;
# 287
void*ctyp_cp=Cyc_Tcutil_copy_type(ctyp);
void*utyp_cp=Cyc_Tcutil_copy_type(cyctyp);
# 290
void*c_typ=Cyc_Toc_typ_to_c(ctxt,ctyp_cp);
void*u_typ=Cyc_Toc_typ_to_c(ctxt,utyp_cp);_T0= 
# 298
Cyc_Unify_unify(c_typ,u_typ);if(_T0)goto _TL25;else{goto _TL27;}
# 300
_TL27: c_typ= Cyc_Cifc_expand_c_type(ctx,loc,te,ctxt,c_typ);
u_typ= Cyc_Cifc_expand_c_type(ctx,loc,te,ctxt,u_typ);_T1= 
Cyc_Unify_unify(c_typ,u_typ);if(_T1)goto _TL28;else{goto _TL2A;}
# 305
_TL2A: _T2= Cyc_Tcutil_is_function_type(c_typ);if(!_T2)goto _TL2B;_T3= 
Cyc_Cifc_check_fntype_kinds(ctx,loc,te,ctxt,c_typ,u_typ);return _T3;_TL2B: _T5= 
Cyc_Cifc_is_boxed_kind(c_typ);if(!_T5)goto _TL2D;_T4= Cyc_Cifc_is_boxed_kind(u_typ);goto _TL2E;_TL2D: _T4= 0;_TL2E: _T6= (intptr_t)_T4;return _T6;_TL28: goto _TL26;_TL25: _TL26: _T7= (intptr_t)1;
# 310
return _T7;}struct _tuple13{void*f0;void*f1;};
# 326 "cyclone/library/compiler/cifc.cyc"
static intptr_t Cyc_Cifc_check_fntype_kinds(struct Cyc_Tc_TcContext*ctx,uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Toc_TocContext*ctxt,void*c_typ,void*u_typ){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct Cyc_Tc_TcContext*_T9;uintptr_t _TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Toc_TocContext*_TC;struct Cyc_Absyn_FnInfo _TD;void*_TE;struct Cyc_Absyn_FnInfo _TF;void*_T10;intptr_t _T11;struct Cyc_Absyn_FnInfo _T12;struct Cyc_Absyn_FnInfo _T13;struct Cyc_List_List*_T14;uintptr_t _T15;intptr_t _T16;struct Cyc_List_List*_T17;uintptr_t _T18;intptr_t _T19;struct Cyc_Tc_TcContext*_T1A;uintptr_t _T1B;struct Cyc_Tcenv_Tenv*_T1C;struct Cyc_Toc_TocContext*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _tuple8*_T20;struct _tuple8 _T21;void*_T22;struct Cyc_List_List*_T23;void*_T24;struct _tuple8*_T25;struct _tuple8 _T26;void*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;intptr_t _T2A;intptr_t _T2B;{struct _tuple13 _T2C;
_T2C.f0= c_typ;_T2C.f1= u_typ;_T0= _T2C;}{struct _tuple13 _T2C=_T0;struct Cyc_Absyn_FnInfo _T2D;struct Cyc_Absyn_FnInfo _T2E;_T1= _T2C.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=6)goto _TL2F;_T4= _T2C.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=6)goto _TL31;_T7= _T2C.f0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T7;_T2E= _T2F->f1;}_T8= _T2C.f1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8;_T2D= _T2F->f1;}{struct Cyc_Absyn_FnInfo cfi=_T2E;struct Cyc_Absyn_FnInfo ufi=_T2D;_T9= ctx;_TA= loc;_TB= te;_TC= ctxt;_TD= cfi;_TE= _TD.ret_type;_TF= ufi;_T10= _TF.ret_type;{
# 329
intptr_t typesOk=Cyc_Cifc_c_types_ok(_T9,_TA,_TB,_TC,_TE,_T10);_T11= typesOk;
if(!_T11)goto _TL33;_T12= cfi;{
struct Cyc_List_List*ca=_T12.args;_T13= ufi;{
struct Cyc_List_List*ua=_T13.args;
_TL35: _T14= ca;_T15= (uintptr_t)_T14;if(_T15)goto _TL38;else{goto _TL37;}_TL38: _T16= typesOk;if(_T16)goto _TL36;else{goto _TL37;}
_TL36: _T17= ua;_T18= (uintptr_t)_T17;if(_T18)goto _TL39;else{goto _TL3B;}
_TL3B: _T19= (intptr_t)0;return _T19;_TL39: _T1A= ctx;_T1B= loc;_T1C= te;_T1D= ctxt;_T1E= ca;_T1F= _T1E->hd;_T20= (struct _tuple8*)_T1F;_T21= *_T20;_T22= _T21.f2;_T23= ua;_T24= _T23->hd;_T25= (struct _tuple8*)_T24;_T26= *_T25;_T27= _T26.f2;
typesOk= Cyc_Cifc_c_types_ok(_T1A,_T1B,_T1C,_T1D,_T22,_T27);_T28= ca;
ca= _T28->tl;_T29= ua;
ua= _T29->tl;goto _TL35;_TL37:;}}goto _TL34;_TL33: _TL34: _T2A= typesOk;
# 341
return _T2A;goto _LL0;}}_TL31: goto _LL3;_TL2F: _LL3: _T2B= (intptr_t)0;
# 344
return _T2B;_LL0:;}}struct _tuple14{struct Cyc_Absyn_AggrdeclImpl*f0;struct Cyc_Absyn_AggrdeclImpl*f1;};
# 351
void Cyc_Cifc_merge_sys_user_decl(struct Cyc_Tc_TcContext*ctx,uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Toc_TocContext*ctxt,intptr_t is_buildlib,struct Cyc_Absyn_Decl*user_decl,struct Cyc_Absyn_Decl*c_decl){struct _tuple13 _T0;struct Cyc_Absyn_Decl*_T1;struct Cyc_Absyn_Decl*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;struct Cyc_Tc_TcContext*_TB;uintptr_t _TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_Toc_TocContext*_TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;struct Cyc_Absyn_Vardecl*_T11;void*_T12;intptr_t _T13;intptr_t _T14;uintptr_t _T15;intptr_t _T16;struct Cyc_Absyn_Vardecl*_T17;struct _tuple0*_T18;struct _fat_ptr _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct Cyc_Absyn_Vardecl*_T1B;void*_T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc_Absyn_Vardecl*_T1E;void*_T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;intptr_t _T22;struct Cyc_Absyn_Vardecl*_T23;struct Cyc_List_List*_T24;struct Cyc_Absyn_Vardecl*_T25;struct Cyc_Absyn_Vardecl*_T26;struct Cyc_List_List*_T27;struct Cyc_Absyn_Vardecl*_T28;struct Cyc_List_List*_T29;struct Cyc_Absyn_Vardecl*_T2A;struct Cyc_Absyn_Vardecl*_T2B;struct Cyc_Absyn_Vardecl*_T2C;struct Cyc_Absyn_Vardecl*_T2D;void*_T2E;int*_T2F;int _T30;void*_T31;void*_T32;struct Cyc_Absyn_Vardecl*_T33;void*_T34;intptr_t _T35;intptr_t _T36;uintptr_t _T37;intptr_t _T38;struct Cyc_Absyn_Vardecl*_T39;struct _tuple0*_T3A;struct _fat_ptr _T3B;intptr_t _T3C;struct Cyc_Absyn_Fndecl*_T3D;void*_T3E;struct Cyc_Absyn_Fndecl*_T3F;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T40;struct Cyc_Absyn_Fndecl*_T41;struct Cyc_Tc_TcContext*_T42;uintptr_t _T43;struct Cyc_Tcenv_Tenv*_T44;struct Cyc_Toc_TocContext*_T45;void*_T46;struct Cyc_Absyn_Vardecl*_T47;void*_T48;intptr_t _T49;intptr_t _T4A;uintptr_t _T4B;intptr_t _T4C;struct Cyc_Absyn_Vardecl*_T4D;struct _tuple0*_T4E;struct _fat_ptr _T4F;struct Cyc_String_pa_PrintArg_struct _T50;struct Cyc_String_pa_PrintArg_struct _T51;struct Cyc_Absyn_Vardecl*_T52;void*_T53;struct _fat_ptr _T54;struct _fat_ptr _T55;intptr_t _T56;struct Cyc_Absyn_Vardecl*_T57;int*_T58;int _T59;struct Cyc_Absyn_FnInfo _T5A;struct Cyc_Tc_TcContext*_T5B;uintptr_t _T5C;struct Cyc_Tcenv_Tenv*_T5D;struct Cyc_Absyn_Vardecl*_T5E;void*_T5F;struct Cyc_Absyn_Fndecl*_T60;struct Cyc_Absyn_FnInfo _T61;struct Cyc_List_List*_T62;struct Cyc_Absyn_FnInfo _T63;struct Cyc_List_List*_T64;struct Cyc_Absyn_Fndecl*_T65;struct Cyc_Absyn_FnInfo _T66;struct Cyc_List_List*_T67;struct Cyc_Absyn_Fndecl*_T68;struct Cyc_Warn_String_Warn_Warg_struct _T69;uintptr_t _T6A;struct _fat_ptr _T6B;void*_T6C;int*_T6D;int _T6E;void*_T6F;void*_T70;struct Cyc_Absyn_Aggrdecl*_T71;enum Cyc_Absyn_Scope _T72;int _T73;struct Cyc_Absyn_Aggrdecl*_T74;enum Cyc_Absyn_Scope _T75;int _T76;intptr_t _T77;uintptr_t _T78;intptr_t _T79;struct Cyc_Absyn_Aggrdecl*_T7A;struct _tuple0*_T7B;struct _fat_ptr _T7C;intptr_t _T7D;struct Cyc_Absyn_Aggrdecl*_T7E;struct Cyc_Absyn_AggrdeclImpl*_T7F;intptr_t _T80;uintptr_t _T81;intptr_t _T82;struct Cyc_Absyn_Aggrdecl*_T83;struct _tuple0*_T84;struct _fat_ptr _T85;intptr_t _T86;struct Cyc_Absyn_Aggrdecl*_T87;struct Cyc_Absyn_AggrdeclImpl*_T88;intptr_t _T89;uintptr_t _T8A;intptr_t _T8B;struct Cyc_Absyn_Aggrdecl*_T8C;struct _tuple0*_T8D;struct _fat_ptr _T8E;intptr_t _T8F;struct Cyc_Absyn_Decl*_T90;struct Cyc_Absyn_Decl*_T91;struct _tuple14 _T92;struct Cyc_Absyn_Aggrdecl*_T93;struct Cyc_Absyn_Aggrdecl*_T94;struct Cyc_Absyn_AggrdeclImpl*_T95;struct Cyc_Absyn_AggrdeclImpl*_T96;struct Cyc_Absyn_AggrdeclImpl*_T97;struct Cyc_Absyn_AggrdeclImpl*_T98;struct Cyc_List_List**_T99;struct Cyc_Absyn_AggrdeclImpl*_T9A;struct Cyc_List_List**_T9B;struct Cyc_Absyn_AggrdeclImpl*_T9C;struct Cyc_List_List**_T9D;struct Cyc_Absyn_AggrdeclImpl*_T9E;intptr_t _T9F;intptr_t _TA0;uintptr_t _TA1;intptr_t _TA2;struct Cyc_Absyn_Aggrdecl*_TA3;struct _tuple0*_TA4;struct _fat_ptr _TA5;intptr_t _TA6;struct Cyc_List_List*_TA7;void*_TA8;struct Cyc_List_List*_TA9;struct Cyc_Absyn_Aggrfield*_TAA;struct _fat_ptr*_TAB;struct Cyc_Tc_TcContext*_TAC;uintptr_t _TAD;struct Cyc_Tcenv_Tenv*_TAE;struct Cyc_Toc_TocContext*_TAF;struct Cyc_Absyn_Aggrfield*_TB0;void*_TB1;struct Cyc_Absyn_Aggrfield*_TB2;void*_TB3;intptr_t _TB4;intptr_t _TB5;uintptr_t _TB6;intptr_t _TB7;struct Cyc_Absyn_Aggrdecl*_TB8;struct _tuple0*_TB9;struct _fat_ptr _TBA;struct Cyc_String_pa_PrintArg_struct _TBB;struct Cyc_Absyn_Aggrfield*_TBC;void*_TBD;struct Cyc_String_pa_PrintArg_struct _TBE;struct Cyc_Absyn_Aggrfield*_TBF;struct _fat_ptr*_TC0;struct Cyc_String_pa_PrintArg_struct _TC1;struct Cyc_Absyn_Aggrfield*_TC2;void*_TC3;struct _fat_ptr _TC4;struct _fat_ptr _TC5;intptr_t _TC6;struct Cyc_Absyn_Aggrfield*_TC7;struct Cyc_Absyn_Exp*_TC8;intptr_t _TC9;uintptr_t _TCA;intptr_t _TCB;struct Cyc_Absyn_Aggrdecl*_TCC;struct _tuple0*_TCD;struct _fat_ptr _TCE;struct Cyc_String_pa_PrintArg_struct _TCF;struct Cyc_Absyn_Aggrfield*_TD0;void*_TD1;struct _fat_ptr _TD2;struct _fat_ptr _TD3;intptr_t _TD4;struct Cyc_Absyn_Aggrfield*_TD5;struct Cyc_List_List*_TD6;struct Cyc_Absyn_Aggrfield*_TD7;struct Cyc_Absyn_Aggrfield*_TD8;struct Cyc_List_List*_TD9;struct Cyc_Absyn_Aggrfield*_TDA;struct Cyc_List_List*_TDB;struct Cyc_Absyn_Aggrfield*_TDC;struct Cyc_Absyn_Aggrfield*_TDD;struct Cyc_Absyn_Aggrfield*_TDE;struct Cyc_Absyn_Aggrfield*_TDF;struct Cyc_Absyn_Aggrfield*_TE0;struct Cyc_Absyn_Aggrfield*_TE1;struct Cyc_List_List*_TE2;struct Cyc_Absyn_Aggrdecl*_TE3;struct Cyc_List_List*_TE4;struct Cyc_Absyn_Aggrdecl*_TE5;struct Cyc_Absyn_Aggrdecl*_TE6;struct Cyc_List_List*_TE7;uintptr_t _TE8;struct Cyc_List_List**_TE9;struct Cyc_List_List*_TEA;uintptr_t _TEB;struct Cyc_List_List**_TEC;struct Cyc_List_List*_TED;uintptr_t _TEE;struct Cyc_List_List**_TEF;struct Cyc_List_List*_TF0;struct Cyc_List_List*_TF1;void*_TF2;struct Cyc_Absyn_Aggrfield*_TF3;struct _fat_ptr*_TF4;intptr_t _TF5;uintptr_t _TF6;intptr_t _TF7;struct Cyc_Absyn_Aggrdecl*_TF8;struct _tuple0*_TF9;struct _fat_ptr _TFA;struct Cyc_String_pa_PrintArg_struct _TFB;struct Cyc_List_List*_TFC;void*_TFD;struct Cyc_Absyn_Aggrfield*_TFE;struct _fat_ptr*_TFF;struct _fat_ptr _T100;struct _fat_ptr _T101;intptr_t _T102;struct Cyc_List_List*_T103;struct Cyc_Core_Impossible_exn_struct*_T104;void*_T105;void*_T106;int*_T107;int _T108;void*_T109;void*_T10A;intptr_t _T10B;uintptr_t _T10C;intptr_t _T10D;struct Cyc_Absyn_Enumdecl*_T10E;struct _tuple0*_T10F;struct _fat_ptr _T110;intptr_t _T111;void*_T112;int*_T113;int _T114;void*_T115;void*_T116;struct Cyc_Absyn_Typedefdecl*_T117;void*_T118;intptr_t _T119;uintptr_t _T11A;intptr_t _T11B;struct Cyc_Absyn_Typedefdecl*_T11C;struct _tuple0*_T11D;struct _fat_ptr _T11E;intptr_t _T11F;struct Cyc_Absyn_Typedefdecl*_T120;void*_T121;intptr_t _T122;uintptr_t _T123;intptr_t _T124;struct Cyc_Absyn_Typedefdecl*_T125;struct _tuple0*_T126;struct _fat_ptr _T127;intptr_t _T128;struct Cyc_Absyn_Decl*_T129;struct Cyc_Absyn_Decl*_T12A;struct Cyc_Tc_TcContext*_T12B;uintptr_t _T12C;struct Cyc_Tcenv_Tenv*_T12D;struct Cyc_Toc_TocContext*_T12E;struct Cyc_Absyn_Typedefdecl*_T12F;void*_T130;struct Cyc_Absyn_Typedefdecl*_T131;void*_T132;intptr_t _T133;intptr_t _T134;uintptr_t _T135;intptr_t _T136;struct Cyc_Absyn_Typedefdecl*_T137;struct _tuple0*_T138;struct _fat_ptr _T139;struct Cyc_String_pa_PrintArg_struct _T13A;struct Cyc_Absyn_Typedefdecl*_T13B;void*_T13C;struct Cyc_String_pa_PrintArg_struct _T13D;struct Cyc_Absyn_Typedefdecl*_T13E;void*_T13F;struct _fat_ptr _T140;struct _fat_ptr _T141;intptr_t _T142;struct Cyc_Absyn_Typedefdecl*_T143;struct Cyc_Absyn_Typedefdecl*_T144;struct Cyc_Absyn_Typedefdecl*_T145;struct Cyc_Absyn_Typedefdecl*_T146;struct Cyc_Absyn_Typedefdecl*_T147;struct Cyc_Absyn_Typedefdecl*_T148;struct Cyc_Absyn_Typedefdecl*_T149;struct Cyc_List_List*_T14A;struct Cyc_Absyn_Typedefdecl*_T14B;struct Cyc_Absyn_Typedefdecl*_T14C;struct Cyc_List_List*_T14D;struct Cyc_Absyn_Typedefdecl*_T14E;struct Cyc_List_List*_T14F;intptr_t _T150;struct Cyc_String_pa_PrintArg_struct _T151;struct Cyc_List_List*_T152;struct Cyc_Absyn_Decl*_T153;struct _fat_ptr _T154;struct Cyc___cycFILE*_T155;struct _fat_ptr _T156;struct _fat_ptr _T157;struct Cyc_Warn_String_Warn_Warg_struct _T158;struct Cyc_Warn_String_Warn_Warg_struct _T159;struct Cyc_List_List*_T15A;struct Cyc_Absyn_Decl*_T15B;struct _fat_ptr _T15C;uintptr_t _T15D;struct _fat_ptr _T15E;{struct _tuple13 _T15F;_T1= c_decl;
_T15F.f0= _T1->r;_T2= user_decl;_T15F.f1= _T2->r;_T0= _T15F;}{struct _tuple13 _T15F=_T0;struct Cyc_Absyn_Typedefdecl*_T160;struct Cyc_Absyn_Typedefdecl*_T161;struct Cyc_Absyn_Enumdecl*_T162;struct Cyc_Absyn_Enumdecl*_T163;struct Cyc_Absyn_Aggrdecl*_T164;struct Cyc_Absyn_Aggrdecl*_T165;struct Cyc_Absyn_Fndecl*_T166;struct Cyc_Absyn_Vardecl*_T167;struct Cyc_Absyn_Vardecl*_T168;_T3= _T15F.f0;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: _T6= _T15F.f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=0)goto _TL3D;_T9= _T15F.f0;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T169=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T9;_T168= _T169->f1;}_TA= _T15F.f1;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T169=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TA;_T167= _T169->f1;}{struct Cyc_Absyn_Vardecl*cd=_T168;struct Cyc_Absyn_Vardecl*ud=_T167;_TB= ctx;_TC= loc;_TD= te;_TE= ctxt;_TF= cd;_T10= _TF->type;_T11= ud;_T12= _T11->type;_T13= 
# 354
Cyc_Cifc_c_types_ok(_TB,_TC,_TD,_TE,_T10,_T12);if(_T13)goto _TL3F;else{goto _TL41;}
_TL41: _TL42: _T14= (intptr_t)0;_T15= loc;_T16= is_buildlib;_T17= cd;_T18= _T17->name;{struct Cyc_String_pa_PrintArg_struct _T169;_T169.tag= 0;_T1B= ud;_T1C= _T1B->type;({__typeof__(Cyc_Absynpp_typ2string(_T1C))_T16A=Cyc_Absynpp_typ2string(_T1C);_T169.f1= _T16A;});_T1A= _T169;}{struct Cyc_String_pa_PrintArg_struct _T169=_T1A;{struct Cyc_String_pa_PrintArg_struct _T16A;_T16A.tag= 0;_T1E= cd;_T1F= _T1E->type;({__typeof__(Cyc_Absynpp_typ2string(_T1F))_T16B=Cyc_Absynpp_typ2string(_T1F);_T16A.f1= _T16B;});_T1D= _T16A;}{struct Cyc_String_pa_PrintArg_struct _T16A=_T1D;void*_T16B[2];_T16B[0]= & _T169;_T16B[1]= & _T16A;_T20= _tag_fat(": type %s != %s",sizeof(char),16U);_T21= _tag_fat(_T16B,sizeof(void*),2);_T19= Cyc_aprintf(_T20,_T21);}}Cyc_Cifc_fail_merge(_T14,_T15,_T16,_T18,_T19);_T22= (intptr_t)0;if(_T22)goto _TL44;else{goto _TL46;}_TL46: return;_TL44: if(0)goto _TL42;else{goto _TL43;}_TL43: goto _TL40;
# 360
_TL3F: _T23= ud;_T24= _T23->attributes;if(_T24==0)goto _TL47;_T25= cd;_T26= cd;_T27= _T26->attributes;_T28= ud;_T29= _T28->attributes;
({__typeof__(Cyc_Atts_merge_attributes(_T27,_T29))_T169=Cyc_Atts_merge_attributes(_T27,_T29);_T25->attributes= _T169;});goto _TL48;_TL47: _TL48: _T2A= cd;_T2B= ud;
_T2A->type= _T2B->type;_T2C= cd;_T2D= ud;
_T2C->tq= _T2D->tq;_TL40: goto _LL0;}_TL3D: goto _LLB;case 1: _T2E= _T15F.f1;_T2F= (int*)_T2E;_T30= *_T2F;if(_T30!=0)goto _TL49;_T31= _T15F.f0;{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T169=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T31;_T166= _T169->f1;}_T32= _T15F.f1;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T169=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T32;_T168= _T169->f1;}{struct Cyc_Absyn_Fndecl*cd=_T166;struct Cyc_Absyn_Vardecl*ud=_T168;_T33= ud;_T34= _T33->type;_T35= 
# 368
Cyc_Tcutil_is_function_type(_T34);if(_T35)goto _TL4B;else{goto _TL4D;}
_TL4D: _TL4E: _T36= (intptr_t)0;_T37= loc;_T38= is_buildlib;_T39= ud;_T3A= _T39->name;_T3B= _tag_fat(": type must be a function type to match decl\n",sizeof(char),46U);Cyc_Cifc_fail_merge(_T36,_T37,_T38,_T3A,_T3B);_T3C= (intptr_t)0;if(_T3C)goto _TL50;else{goto _TL52;}_TL52: return;_TL50: if(0)goto _TL4E;else{goto _TL4F;}_TL4F: goto _TL4C;_TL4B: _TL4C: {
# 371
void*cdtype;_T3D= cd;_T3E= _T3D->cached_type;
if(_T3E==0)goto _TL53;_T3F= cd;
cdtype= _T3F->cached_type;goto _TL54;
# 375
_TL53:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T169=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T169->tag= 6;_T41= cd;_T169->f1= _T41->i;_T40= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T169;}cdtype= (void*)_T40;_TL54: _T42= ctx;_T43= loc;_T44= te;_T45= ctxt;_T46= cdtype;_T47= ud;_T48= _T47->type;_T49= 
Cyc_Cifc_c_types_ok(_T42,_T43,_T44,_T45,_T46,_T48);if(_T49)goto _TL55;else{goto _TL57;}
_TL57: _TL58: _T4A= (intptr_t)0;_T4B= loc;_T4C= is_buildlib;_T4D= ud;_T4E= _T4D->name;{struct Cyc_String_pa_PrintArg_struct _T169;_T169.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(cdtype))_T16A=Cyc_Absynpp_typ2string(cdtype);_T169.f1= _T16A;});_T50= _T169;}{struct Cyc_String_pa_PrintArg_struct _T169=_T50;{struct Cyc_String_pa_PrintArg_struct _T16A;_T16A.tag= 0;_T52= ud;_T53= _T52->type;({__typeof__(Cyc_Absynpp_typ2string(_T53))_T16B=Cyc_Absynpp_typ2string(_T53);_T16A.f1= _T16B;});_T51= _T16A;}{struct Cyc_String_pa_PrintArg_struct _T16A=_T51;void*_T16B[2];_T16B[0]= & _T169;_T16B[1]= & _T16A;_T54= _tag_fat(": type %s != %s",sizeof(char),16U);_T55= _tag_fat(_T16B,sizeof(void*),2);_T4F= Cyc_aprintf(_T54,_T55);}}Cyc_Cifc_fail_merge(_T4A,_T4B,_T4C,_T4E,_T4F);_T56= (intptr_t)0;if(_T56)goto _TL5A;else{goto _TL5C;}_TL5C: return;_TL5A: if(0)goto _TL58;else{goto _TL59;}_TL59: goto _TL56;
# 382
_TL55: _T57= ud;{void*_T169=_T57->type;struct Cyc_Absyn_FnInfo _T16A;_T58= (int*)_T169;_T59= *_T58;if(_T59!=6)goto _TL5D;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T16B=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T169;_T16A= _T16B->f1;}{struct Cyc_Absyn_FnInfo fi=_T16A;_T5A= fi;{
# 384
struct Cyc_List_List*old_tvars=_T5A.tvars;_T5B= ctx;_T5C= loc;_T5D= te;_T5E= ud;_T5F= _T5E->type;
Cyc_Tctyp_check_valid_toplevel_type(_T5B,_T5C,_T5D,_T5F);_T60= cd;_T61= _T60->i;_T62= _T61.attributes;
if(_T62==0)goto _TL5F;_T63= fi;_T64= _T63.attributes;_T65= cd;_T66= _T65->i;_T67= _T66.attributes;
({__typeof__(Cyc_Atts_merge_attributes(_T64,_T67))_T16B=Cyc_Atts_merge_attributes(_T64,_T67);fi.attributes= _T16B;});goto _TL60;_TL5F: _TL60: _T68= cd;
_T68->i= fi;goto _LLD;}}_TL5D:{struct Cyc_Warn_String_Warn_Warg_struct _T16B;_T16B.tag= 0;
# 391
({__typeof__(_tag_fat("oops!\n",sizeof(char),7U))_T16C=_tag_fat("oops!\n",sizeof(char),7U);_T16B.f1= _T16C;});_T69= _T16B;}{struct Cyc_Warn_String_Warn_Warg_struct _T16B=_T69;void*_T16C[1];_T16C[0]= & _T16B;_T6A= (uintptr_t)0U;_T6B= _tag_fat(_T16C,sizeof(void*),1);Cyc_Warn_err2(_T6A,_T6B);}_LLD:;}_TL56: goto _LL0;}}_TL49: goto _LLB;case 5: _T6C= _T15F.f1;_T6D= (int*)_T6C;_T6E= *_T6D;if(_T6E!=5)goto _TL61;_T6F= _T15F.f0;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T169=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T6F;_T165= _T169->f1;}_T70= _T15F.f1;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T169=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T70;_T164= _T169->f1;}{struct Cyc_Absyn_Aggrdecl*cd=_T165;struct Cyc_Absyn_Aggrdecl*ud=_T164;_T71= ud;_T72= _T71->sc;_T73= (int)_T72;_T74= cd;_T75= _T74->sc;_T76= (int)_T75;
# 402
if(_T73==_T76)goto _TL63;
_TL65: _T77= (intptr_t)1;_T78= loc;_T79= is_buildlib;_T7A= cd;_T7B= _T7A->name;_T7C= _tag_fat(": scopes don't match (ignoring)",sizeof(char),32U);Cyc_Cifc_fail_merge(_T77,_T78,_T79,_T7B,_T7C);_T7D= (intptr_t)1;if(_T7D)goto _TL67;else{goto _TL69;}_TL69: return;_TL67: if(0)goto _TL65;else{goto _TL66;}_TL66: goto _TL64;_TL63: _TL64: _T7E= ud;_T7F= _T7E->impl;
# 405
if(_T7F!=0)goto _TL6A;
_TL6C: _T80= (intptr_t)0;_T81= loc;_T82= is_buildlib;_T83= cd;_T84= _T83->name;_T85= _tag_fat(": no user definition",sizeof(char),21U);Cyc_Cifc_fail_merge(_T80,_T81,_T82,_T84,_T85);_T86= (intptr_t)0;if(_T86)goto _TL6E;else{goto _TL70;}_TL70: return;_TL6E: if(0)goto _TL6C;else{goto _TL6D;}_TL6D: goto _TL6B;_TL6A: _TL6B: _T87= cd;_T88= _T87->impl;
if(_T88!=0)goto _TL71;
_TL73: _T89= (intptr_t)1;_T8A= loc;_T8B= is_buildlib;_T8C= cd;_T8D= _T8C->name;_T8E= _tag_fat(": no definition for system version",sizeof(char),35U);Cyc_Cifc_fail_merge(_T89,_T8A,_T8B,_T8D,_T8E);_T8F= (intptr_t)1;if(_T8F)goto _TL75;else{goto _TL77;}_TL77: return;_TL75: if(0)goto _TL73;else{goto _TL74;}_TL74: _T90= c_decl;_T91= user_decl;
_T90->r= _T91->r;
return;_TL71:{struct _tuple14 _T169;_T93= cd;
# 412
_T169.f0= _T93->impl;_T94= ud;_T169.f1= _T94->impl;_T92= _T169;}{struct _tuple14 _T169=_T92;struct Cyc_List_List*_T16A;intptr_t _T16B;struct Cyc_List_List*_T16C;struct Cyc_List_List*_T16D;struct Cyc_List_List*_T16E;void*_T16F;struct Cyc_List_List*_T170;void*_T171;void*_T172;_T95= _T169.f0;if(_T95==0)goto _TL78;_T96= _T169.f1;if(_T96==0)goto _TL7A;_T97= _T169.f0;{struct Cyc_Absyn_AggrdeclImpl _T173=*_T97;_T98= _T169.f0;_T99= & _T98->exist_vars;_T172= (struct Cyc_List_List**)_T99;_T9A= _T169.f0;_T9B= & _T9A->qual_bnd;_T171= (struct Cyc_List_List**)_T9B;_T170= _T173.fields;_T9C= _T169.f0;_T9D= & _T9C->effconstr;_T16F= (struct Cyc_List_List**)_T9D;}_T9E= _T169.f1;{struct Cyc_Absyn_AggrdeclImpl _T173=*_T9E;_T16E= _T173.exist_vars;_T16D= _T173.qual_bnd;_T16C= _T173.fields;_T16B= _T173.tagged;_T16A= _T173.effconstr;}{struct Cyc_List_List**tvarsC=(struct Cyc_List_List**)_T172;struct Cyc_List_List**qbC=(struct Cyc_List_List**)_T171;struct Cyc_List_List*cfields=_T170;struct Cyc_List_List**effcC=(struct Cyc_List_List**)_T16F;struct Cyc_List_List*tvars=_T16E;struct Cyc_List_List*qb=_T16D;struct Cyc_List_List*ufields=_T16C;intptr_t tagged=_T16B;struct Cyc_List_List*effc=_T16A;_T9F= tagged;
# 415
if(!_T9F)goto _TL7C;
_TL7E: _TA0= (intptr_t)0;_TA1= loc;_TA2= is_buildlib;_TA3= cd;_TA4= _TA3->name;_TA5= _tag_fat(": user @tagged annotation not allowed (ignoring)",sizeof(char),49U);Cyc_Cifc_fail_merge(_TA0,_TA1,_TA2,_TA4,_TA5);_TA6= (intptr_t)0;if(_TA6)goto _TL80;else{goto _TL82;}_TL82: return;_TL80: if(0)goto _TL7E;else{goto _TL7F;}_TL7F: goto _TL7D;_TL7C: _TL7D: {
# 418
struct Cyc_List_List*x=cfields;
# 420
_TL83: if(x!=0)goto _TL84;else{goto _TL85;}
_TL84: _TA7= x;_TA8= _TA7->hd;{struct Cyc_Absyn_Aggrfield*cfield=(struct Cyc_Absyn_Aggrfield*)_TA8;_TA9= ufields;_TAA= cfield;_TAB= _TAA->name;{
struct Cyc_Absyn_Aggrfield*ufield=Cyc_Absyn_lookup_field(_TA9,_TAB);
# 424
if(ufield==0)goto _TL86;_TAC= ctx;_TAD= loc;_TAE= te;_TAF= ctxt;_TB0= cfield;_TB1= _TB0->type;_TB2= ufield;_TB3= _TB2->type;_TB4= 
# 428
Cyc_Cifc_c_types_ok(_TAC,_TAD,_TAE,_TAF,_TB1,_TB3);if(_TB4)goto _TL88;else{goto _TL8A;}
_TL8A: _TL8B: _TB5= (intptr_t)0;_TB6= loc;_TB7= is_buildlib;_TB8= cd;_TB9= _TB8->name;{struct Cyc_String_pa_PrintArg_struct _T173;_T173.tag= 0;_TBC= ufield;_TBD= _TBC->type;({__typeof__(Cyc_Absynpp_typ2string(_TBD))_T174=Cyc_Absynpp_typ2string(_TBD);_T173.f1= _T174;});_TBB= _T173;}{struct Cyc_String_pa_PrintArg_struct _T173=_TBB;{struct Cyc_String_pa_PrintArg_struct _T174;_T174.tag= 0;_TBF= cfield;_TC0= _TBF->name;_T174.f1= *_TC0;_TBE= _T174;}{struct Cyc_String_pa_PrintArg_struct _T174=_TBE;{struct Cyc_String_pa_PrintArg_struct _T175;_T175.tag= 0;_TC2= cfield;_TC3= _TC2->type;({__typeof__(Cyc_Absynpp_typ2string(_TC3))_T176=Cyc_Absynpp_typ2string(_TC3);_T175.f1= _T176;});_TC1= _T175;}{struct Cyc_String_pa_PrintArg_struct _T175=_TC1;void*_T176[3];_T176[0]= & _T173;_T176[1]= & _T174;_T176[2]= & _T175;_TC4= _tag_fat(": type %s of user definition of field %s != %s",sizeof(char),47U);_TC5= _tag_fat(_T176,sizeof(void*),3);_TBA= Cyc_aprintf(_TC4,_TC5);}}}Cyc_Cifc_fail_merge(_TB5,_TB6,_TB7,_TB9,_TBA);_TC6= (intptr_t)0;if(_TC6)goto _TL8D;else{goto _TL8F;}_TL8F: return;_TL8D: if(0)goto _TL8B;else{goto _TL8C;}_TL8C: goto _TL89;
# 435
_TL88: _TC7= ufield;_TC8= _TC7->width;if(_TC8==0)goto _TL90;
_TL92: _TC9= (intptr_t)1;_TCA= loc;_TCB= is_buildlib;_TCC= cd;_TCD= _TCC->name;{struct Cyc_String_pa_PrintArg_struct _T173;_T173.tag= 0;_TD0= ufield;_TD1= _TD0->type;({__typeof__(Cyc_Absynpp_typ2string(_TD1))_T174=Cyc_Absynpp_typ2string(_TD1);_T173.f1= _T174;});_TCF= _T173;}{struct Cyc_String_pa_PrintArg_struct _T173=_TCF;void*_T174[1];_T174[0]= & _T173;_TD2= _tag_fat(": ignoring width of user definition of field %s",sizeof(char),48U);_TD3= _tag_fat(_T174,sizeof(void*),1);_TCE= Cyc_aprintf(_TD2,_TD3);}Cyc_Cifc_fail_merge(_TC9,_TCA,_TCB,_TCD,_TCE);_TD4= (intptr_t)1;if(_TD4)goto _TL94;else{goto _TL96;}_TL96: return;_TL94: if(0)goto _TL92;else{goto _TL93;}_TL93: goto _TL91;_TL90: _TL91: _TD5= ufield;_TD6= _TD5->attributes;
# 440
if(_TD6==0)goto _TL97;_TD7= cfield;_TD8= cfield;_TD9= _TD8->attributes;_TDA= ufield;_TDB= _TDA->attributes;
({__typeof__(
Cyc_Atts_merge_attributes(_TD9,_TDB))_T173=Cyc_Atts_merge_attributes(_TD9,_TDB);
# 441
_TD7->attributes= _T173;});goto _TL98;_TL97: _TL98: _TDC= cfield;_TDD= ufield;
# 445
_TDC->type= _TDD->type;_TDE= cfield;_TDF= ufield;
_TDE->tq= _TDF->tq;_TE0= cfield;_TE1= ufield;
_TE0->requires_clause= _TE1->requires_clause;_TL89: goto _TL87;_TL86: _TL87: _TE2= x;
# 450
x= _TE2->tl;}}goto _TL83;_TL85: _TE3= ud;_TE4= _TE3->tvs;
# 454
if(_TE4==0)goto _TL99;_TE5= cd;_TE6= ud;
_TE5->tvs= _TE6->tvs;goto _TL9A;_TL99: _TL9A: _TE7= tvars;_TE8= (uintptr_t)_TE7;
if(!_TE8)goto _TL9B;_TE9= tvarsC;
*_TE9= tvars;goto _TL9C;_TL9B: _TL9C: _TEA= effc;_TEB= (uintptr_t)_TEA;
if(!_TEB)goto _TL9D;_TEC= effcC;
*_TEC= effc;goto _TL9E;_TL9D: _TL9E: _TED= qb;_TEE= (uintptr_t)_TED;
if(!_TEE)goto _TL9F;_TEF= qbC;
*_TEF= qb;goto _TLA0;_TL9F: _TLA0:
# 464
 x= ufields;{
intptr_t missing_fields=(intptr_t)0;
_TLA1: if(x!=0)goto _TLA2;else{goto _TLA3;}
_TLA2: _TF0= cfields;_TF1= x;_TF2= _TF1->hd;_TF3= (struct Cyc_Absyn_Aggrfield*)_TF2;_TF4= _TF3->name;{struct Cyc_Absyn_Aggrfield*cfield=Cyc_Absyn_lookup_field(_TF0,_TF4);
if(cfield!=0)goto _TLA4;
missing_fields= (intptr_t)1;
_TLA6: _TF5= (intptr_t)1;_TF6= loc;_TF7= is_buildlib;_TF8= cd;_TF9= _TF8->name;{struct Cyc_String_pa_PrintArg_struct _T173;_T173.tag= 0;_TFC= x;_TFD= _TFC->hd;_TFE= (struct Cyc_Absyn_Aggrfield*)_TFD;_TFF= _TFE->name;_T173.f1= *_TFF;_TFB= _T173;}{struct Cyc_String_pa_PrintArg_struct _T173=_TFB;void*_T174[1];_T174[0]= & _T173;_T100= _tag_fat(": no definition of field %s in system version",sizeof(char),46U);_T101= _tag_fat(_T174,sizeof(void*),1);_TFA= Cyc_aprintf(_T100,_T101);}Cyc_Cifc_fail_merge(_TF5,_TF6,_TF7,_TF9,_TFA);_T102= (intptr_t)1;if(_T102)goto _TLA8;else{goto _TLAA;}_TLAA: return;_TLA8: if(0)goto _TLA6;else{goto _TLA7;}_TLA7: goto _TLA5;_TLA4: _TLA5: _T103= x;
# 473
x= _T103->tl;}goto _TLA1;_TLA3: goto _LL12;}}}_TL7A: goto _LL15;_TL78: _LL15:{struct Cyc_Core_Impossible_exn_struct*_T173=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T173->tag= Cyc_Core_Impossible;
# 477
({__typeof__(_tag_fat("Internal Error: NULL cases not possible",sizeof(char),40U))_T174=_tag_fat("Internal Error: NULL cases not possible",sizeof(char),40U);_T173->f1= _T174;});_T104= (struct Cyc_Core_Impossible_exn_struct*)_T173;}_T105= (void*)_T104;_rethrow(_T105);_LL12:;}goto _LL0;}_TL61: goto _LLB;case 7: _T106= _T15F.f1;_T107= (int*)_T106;_T108= *_T107;if(_T108!=7)goto _TLAB;_T109= _T15F.f0;{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T169=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T109;_T163= _T169->f1;}_T10A= _T15F.f1;{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T169=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T10A;_T162= _T169->f1;}{struct Cyc_Absyn_Enumdecl*cd=_T163;struct Cyc_Absyn_Enumdecl*ud=_T162;
# 482
_TLAD: _T10B= (intptr_t)0;_T10C= loc;_T10D= is_buildlib;_T10E= cd;_T10F= _T10E->name;_T110= _tag_fat(": enum merging not currently supported",sizeof(char),39U);Cyc_Cifc_fail_merge(_T10B,_T10C,_T10D,_T10F,_T110);_T111= (intptr_t)0;if(_T111)goto _TLAF;else{goto _TLB1;}_TLB1: return;_TLAF: if(0)goto _TLAD;else{goto _TLAE;}_TLAE:;}goto _TLAC;_TLAB: goto _LLB;_TLAC:;case 8: _T112= _T15F.f1;_T113= (int*)_T112;_T114= *_T113;if(_T114!=8)goto _TLB2;_T115= _T15F.f0;{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T169=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T115;_T161= _T169->f1;}_T116= _T15F.f1;{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T169=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T116;_T160= _T169->f1;}{struct Cyc_Absyn_Typedefdecl*cd=_T161;struct Cyc_Absyn_Typedefdecl*ud=_T160;_T117= ud;_T118= _T117->defn;
# 485
if(_T118!=0)goto _TLB4;
_TLB6: _T119= (intptr_t)0;_T11A= loc;_T11B= is_buildlib;_T11C= cd;_T11D= _T11C->name;_T11E= _tag_fat(": no user definition",sizeof(char),21U);Cyc_Cifc_fail_merge(_T119,_T11A,_T11B,_T11D,_T11E);_T11F= (intptr_t)0;if(_T11F)goto _TLB8;else{goto _TLBA;}_TLBA: return;_TLB8: if(0)goto _TLB6;else{goto _TLB7;}_TLB7: goto _TLB5;_TLB4: _TLB5: _T120= cd;_T121= _T120->defn;
if(_T121!=0)goto _TLBB;
_TLBD: _T122= (intptr_t)1;_T123= loc;_T124= is_buildlib;_T125= cd;_T126= _T125->name;_T127= _tag_fat(": no definition for system version",sizeof(char),35U);Cyc_Cifc_fail_merge(_T122,_T123,_T124,_T126,_T127);_T128= (intptr_t)1;if(_T128)goto _TLBF;else{goto _TLC1;}_TLC1: return;_TLBF: if(0)goto _TLBD;else{goto _TLBE;}_TLBE: _T129= c_decl;_T12A= user_decl;
_T129->r= _T12A->r;
return;_TLBB: _T12B= ctx;_T12C= loc;_T12D= te;_T12E= ctxt;_T12F= cd;_T130= _T12F->defn;_T131= ud;_T132= _T131->defn;_T133= 
# 493
Cyc_Cifc_c_types_ok(_T12B,_T12C,_T12D,_T12E,_T130,_T132);if(_T133)goto _TLC2;else{goto _TLC4;}
_TLC4: _TLC5: _T134= (intptr_t)0;_T135= loc;_T136= is_buildlib;_T137= cd;_T138= _T137->name;{struct Cyc_String_pa_PrintArg_struct _T169;_T169.tag= 0;_T13B= ud;_T13C= _T13B->defn;({__typeof__(Cyc_Absynpp_typ2string(_T13C))_T16A=Cyc_Absynpp_typ2string(_T13C);_T169.f1= _T16A;});_T13A= _T169;}{struct Cyc_String_pa_PrintArg_struct _T169=_T13A;{struct Cyc_String_pa_PrintArg_struct _T16A;_T16A.tag= 0;_T13E= cd;_T13F= _T13E->defn;({__typeof__(Cyc_Absynpp_typ2string(_T13F))_T16B=Cyc_Absynpp_typ2string(_T13F);_T16A.f1= _T16B;});_T13D= _T16A;}{struct Cyc_String_pa_PrintArg_struct _T16A=_T13D;void*_T16B[2];_T16B[0]= & _T169;_T16B[1]= & _T16A;_T140= _tag_fat(": type definition %s of user definition != %s",sizeof(char),46U);_T141= _tag_fat(_T16B,sizeof(void*),2);_T139= Cyc_aprintf(_T140,_T141);}}Cyc_Cifc_fail_merge(_T134,_T135,_T136,_T138,_T139);_T142= (intptr_t)0;if(_T142)goto _TLC7;else{goto _TLC9;}_TLC9: return;_TLC7: if(0)goto _TLC5;else{goto _TLC6;}_TLC6: goto _TLC3;
# 499
_TLC2: _T143= cd;_T144= ud;_T143->tvs= _T144->tvs;_T145= cd;_T146= ud;
_T145->defn= _T146->defn;_T147= cd;_T148= ud;
_T147->tq= _T148->tq;_T149= ud;_T14A= _T149->atts;
if(_T14A==0)goto _TLCA;_T14B= cd;_T14C= cd;_T14D= _T14C->atts;_T14E= ud;_T14F= _T14E->atts;
({__typeof__(Cyc_Atts_merge_attributes(_T14D,_T14F))_T169=Cyc_Atts_merge_attributes(_T14D,_T14F);_T14B->atts= _T169;});goto _TLCB;_TLCA: _TLCB: _TLC3: goto _LL0;}_TLB2: goto _LLB;default: _LLB: _T150= is_buildlib;
# 509
if(!_T150)goto _TLCC;{struct Cyc_String_pa_PrintArg_struct _T169;_T169.tag= 0;{void*_T16A[1];_T153= user_decl;_T16A[0]= (void*)_T153;_T154= _tag_fat(_T16A,sizeof(void*),1);_T152= Cyc_List_list(_T154);}
# 511
({__typeof__(Cyc_Absynpp_decllist2string(_T152))_T16A=Cyc_Absynpp_decllist2string(_T152);_T169.f1= _T16A;});_T151= _T169;}{struct Cyc_String_pa_PrintArg_struct _T169=_T151;void*_T16A[1];_T16A[0]= & _T169;_T155= Cyc_stderr;_T156= 
# 510
_tag_fat("Error in .cys file: bad (or unsupported) user-defined type %s\n",sizeof(char),63U);_T157= _tag_fat(_T16A,sizeof(void*),1);Cyc_fprintf(_T155,_T156,_T157);}goto _TLCD;
# 513
_TLCC:{struct Cyc_Warn_String_Warn_Warg_struct _T169;_T169.tag= 0;({__typeof__(_tag_fat("bad (or unsupported) user-defined type %s",sizeof(char),42U))_T16A=_tag_fat("bad (or unsupported) user-defined type %s",sizeof(char),42U);_T169.f1= _T16A;});_T158= _T169;}{struct Cyc_Warn_String_Warn_Warg_struct _T169=_T158;{struct Cyc_Warn_String_Warn_Warg_struct _T16A;_T16A.tag= 0;{void*_T16B[1];_T15B= user_decl;_T16B[0]= (void*)_T15B;_T15C= _tag_fat(_T16B,sizeof(void*),1);_T15A= Cyc_List_list(_T15C);}
({__typeof__(Cyc_Absynpp_decllist2string(_T15A))_T16B=Cyc_Absynpp_decllist2string(_T15A);_T16A.f1= _T16B;});_T159= _T16A;}{struct Cyc_Warn_String_Warn_Warg_struct _T16A=_T159;void*_T16B[2];_T16B[0]= & _T169;_T16B[1]= & _T16A;_T15D= loc;_T15E= _tag_fat(_T16B,sizeof(void*),2);Cyc_Warn_err2(_T15D,_T15E);}}_TLCD:
 return;}_LL0:;}}
# 519
static intptr_t Cyc_Cifc_contains_type_vars(struct Cyc_Absyn_Decl*ud){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;struct Cyc_Absyn_Aggrdecl*_T3;struct Cyc_List_List*_T4;int _T5;intptr_t _T6;intptr_t _T7;_T0= ud;{
void*_T8=_T0->r;struct Cyc_Absyn_Aggrdecl*_T9;_T1= (int*)_T8;_T2= *_T1;if(_T2!=5)goto _TLCE;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TA=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T8;_T9= _TA->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T9;_T3= ad;_T4= _T3->tvs;_T5= _T4!=0;_T6= (intptr_t)_T5;
# 522
return _T6;}_TLCE: goto _LL0;_LL0:;}_T7= (intptr_t)0;
# 526
return _T7;}
# 529
static struct Cyc_Absyn_Decl*Cyc_Cifc_make_abstract_decl(struct Cyc_Absyn_Decl*ud){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;struct Cyc_Absyn_Aggrdecl*_T3;struct Cyc_Absyn_Aggrdecl*_T4;struct Cyc_Absyn_Aggrdecl*_T5;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T6;void*_T7;struct Cyc_Absyn_Decl*_T8;uintptr_t _T9;struct Cyc_Absyn_Decl*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;_T0= ud;{
void*_TD=_T0->r;struct Cyc_Absyn_Aggrdecl*_TE;_T1= (int*)_TD;_T2= *_T1;if(_T2!=5)goto _TLD0;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TF=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TD;_TE= _TF->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TE;
# 532
struct Cyc_Absyn_Aggrdecl*absad;absad= _cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_T3= absad;_T4= ad;*_T3= *_T4;_T5= absad;
_T5->impl= 0;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TF=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_TF->tag= 5;
_TF->f1= absad;_T6= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TF;}_T7= (void*)_T6;_T8= ud;_T9= _T8->loc;{struct Cyc_Absyn_Decl*nd=Cyc_Absyn_new_decl(_T7,_T9);_TA= nd;
return _TA;}}_TLD0: _TB= 
# 537
_tag_fat("Only aggrdecls",sizeof(char),15U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);;}}
# 542
static intptr_t Cyc_Cifc_kindbound_subsumed(void*kb1,void*kb2){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;int*_T5;int _T6;void*_T7;intptr_t _T8;intptr_t _T9;void*_TA;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_TB;struct Cyc_Core_Opt*_TC;void*_TD;struct Cyc_Core_Opt*_TE;void*_TF;void*_T10;int*_T11;int _T12;void*_T13;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T14;struct Cyc_Core_Opt*_T15;void*_T16;struct Cyc_Core_Opt*_T17;void*_T18;intptr_t _T19;intptr_t _T1A;intptr_t _T1B;void*_T1C;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T1D;struct Cyc_Core_Opt*_T1E;void*_T1F;struct Cyc_Core_Opt*_T20;void*_T21;void*_T22;int*_T23;int _T24;void*_T25;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T26;struct Cyc_Core_Opt*_T27;void*_T28;struct Cyc_Core_Opt*_T29;void*_T2A;int _T2B;intptr_t _T2C;intptr_t _T2D;intptr_t _T2E;void*_T2F;void*_T30;int*_T31;int _T32;void*_T33;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T34;struct Cyc_Core_Opt*_T35;void*_T36;intptr_t _T37;intptr_t _T38;struct Cyc_Absyn_Kind*_T39;void*_T3A;_T0= kb1;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= kb1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T3B=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T3;_T3A= _T3B->f1;}{struct Cyc_Absyn_Kind*k1=_T3A;struct Cyc_Absyn_Kind*_T3B;_T4= kb2;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TLD3;_T7= kb2;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T3C=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T7;_T3B= _T3C->f1;}{struct Cyc_Absyn_Kind*k2=_T3B;_T8= 
# 547
Cyc_Kinds_kind_eq(k1,k2);return _T8;}_TLD3: _T9= (intptr_t)0;
# 549
return _T9;;}case 1: _TA= kb1;_TB= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_TA;_TC= _TB->f1;if(_TC==0)goto _TLD5;_TD= kb1;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T3B=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_TD;_TE= _T3B->f1;{struct Cyc_Core_Opt _T3C=*_TE;_TF= _T3C.v;_T3A= (void*)_TF;}}{void*kbb1=_T3A;void*_T3B;_T10= kb2;_T11= (int*)_T10;_T12= *_T11;if(_T12!=1)goto _TLD7;_T13= kb2;_T14= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T13;_T15= _T14->f1;if(_T15==0)goto _TLD9;_T16= kb2;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T3C=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T16;_T17= _T3C->f1;{struct Cyc_Core_Opt _T3D=*_T17;_T18= _T3D.v;_T3B= (void*)_T18;}}{void*kbb2=_T3B;_T19= 
# 554
Cyc_Cifc_kindbound_subsumed(kbb1,kbb2);return _T19;}_TLD9: goto _LL13;_TLD7: _LL13: _T1A= (intptr_t)1;
# 556
return _T1A;;}goto _TLD6;_TLD5: _T1B= (intptr_t)1;
# 559
return _T1B;_TLD6:;default: _T1C= kb1;_T1D= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1C;_T1E= _T1D->f1;if(_T1E==0)goto _TLDB;_T1F= kb1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3B=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1F;_T20= _T3B->f1;{struct Cyc_Core_Opt _T3C=*_T20;_T21= _T3C.v;_T3A= (void*)_T21;}_T39= _T3B->f2;}{void*kbb1=_T3A;struct Cyc_Absyn_Kind*k1=_T39;struct Cyc_Absyn_Kind*_T3B;void*_T3C;_T22= kb2;_T23= (int*)_T22;_T24= *_T23;if(_T24!=2)goto _TLDD;_T25= kb2;_T26= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T25;_T27= _T26->f1;if(_T27==0)goto _TLDF;_T28= kb2;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3D=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T28;_T29= _T3D->f1;{struct Cyc_Core_Opt _T3E=*_T29;_T2A= _T3E.v;_T3C= (void*)_T2A;}_T3B= _T3D->f2;}{void*kbb2=_T3C;struct Cyc_Absyn_Kind*k2=_T3B;_T2C= 
# 563
Cyc_Kinds_kind_eq(k1,k2);if(!_T2C)goto _TLE1;_T2B= Cyc_Cifc_kindbound_subsumed(kbb1,kbb2);goto _TLE2;_TLE1: _T2B= 0;_TLE2: _T2D= (intptr_t)_T2B;return _T2D;}_TLDF: goto _LL18;_TLDD: _LL18: _T2E= (intptr_t)0;
# 565
return _T2E;;}goto _TLDC;_TLDB: _T2F= kb1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3B=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2F;_T39= _T3B->f2;}{struct Cyc_Absyn_Kind*k1=_T39;struct Cyc_Absyn_Kind*_T3B;_T30= kb2;_T31= (int*)_T30;_T32= *_T31;if(_T32!=2)goto _TLE3;_T33= kb2;_T34= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T33;_T35= _T34->f1;if(_T35!=0)goto _TLE5;_T36= kb2;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3C=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T36;_T3B= _T3C->f2;}{struct Cyc_Absyn_Kind*k2=_T3B;_T37= 
# 570
Cyc_Kinds_kind_eq(k1,k2);return _T37;}_TLE5: goto _LL1D;_TLE3: _LL1D: _T38= (intptr_t)0;
# 572
return _T38;;}_TLDC:;};}
# 577
static intptr_t Cyc_Cifc_find_and_remove(struct Cyc_List_List**lst,void*kind){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;uintptr_t _T2;struct Cyc_List_List*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_Tvar*_T8;void*_T9;void*_TA;intptr_t _TB;struct Cyc_List_List*_TC;uintptr_t _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List**_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;intptr_t _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_List_List*_T18;intptr_t _T19;_T0= lst;{
struct Cyc_List_List*cur=*_T0;
# 580
struct Cyc_List_List*prev=0;
_TLE7: _T1= cur;_T2= (uintptr_t)_T1;if(_T2)goto _TLE8;else{goto _TLE9;}
_TLE8: _T3= cur;{void*t=_T3->hd;{struct Cyc_Absyn_Tvar*_T1A;_T4= t;_T5= (int*)_T4;_T6= *_T5;if(_T6!=2)goto _TLEA;_T7= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T1B=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T7;_T1A= _T1B->f1;}{struct Cyc_Absyn_Tvar*tv=_T1A;_T8= tv;_T9= _T8->kind;_TA= kind;_TB= 
# 585
Cyc_Cifc_kindbound_subsumed(_T9,_TA);if(!_TB)goto _TLEC;_TC= prev;_TD= (uintptr_t)_TC;
if(!_TD)goto _TLEE;_TE= prev;_TF= cur;
_TE->tl= _TF->tl;goto _TLEF;
# 589
_TLEE: _T10= lst;_T11= cur;*_T10= _T11->tl;_TLEF: _T12= cur;
_T12->tl= 0;_T13= (intptr_t)1;
return _T13;_TLEC: goto _LL0;}_TLEA:{struct Cyc_String_pa_PrintArg_struct _T1B;_T1B.tag= 0;
# 595
({__typeof__(Cyc_Absynpp_typ2string(t))_T1C=Cyc_Absynpp_typ2string(t);_T1B.f1= _T1C;});_T14= _T1B;}{struct Cyc_String_pa_PrintArg_struct _T1B=_T14;{struct Cyc_String_pa_PrintArg_struct _T1C;_T1C.tag= 0;
({__typeof__(Cyc_Cifc_get_type_kind(t))_T1D=Cyc_Cifc_get_type_kind(t);_T1C.f1= _T1D;});_T15= _T1C;}{struct Cyc_String_pa_PrintArg_struct _T1C=_T15;void*_T1D[2];_T1D[0]= & _T1B;_T1D[1]= & _T1C;_T16= 
# 595
_tag_fat("expects a VarType list only -- got %s(%s)",sizeof(char),42U);_T17= _tag_fat(_T1D,sizeof(void*),2);Cyc_Warn_impos(_T16,_T17);}}_LL0:;}
# 598
prev= cur;_T18= cur;
cur= _T18->tl;}goto _TLE7;_TLE9: _T19= (intptr_t)0;
# 601
return _T19;}}
# 604
static struct Cyc_List_List*Cyc_Cifc_get_tvar_difference(struct Cyc_List_List*tvs,struct Cyc_List_List*remove){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List**_T4;struct Cyc_Absyn_Tvar*_T5;void*_T6;intptr_t _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;
struct Cyc_List_List*ret=0;
_TLF0: _T0= tvs;_T1= (uintptr_t)_T0;if(_T1)goto _TLF1;else{goto _TLF2;}
_TLF1: _T2= tvs;_T3= _T2->hd;{struct Cyc_Absyn_Tvar*can=(struct Cyc_Absyn_Tvar*)_T3;_T4= & remove;_T5= can;_T6= _T5->kind;_T7= 
Cyc_Cifc_find_and_remove(_T4,_T6);if(_T7)goto _TLF3;else{goto _TLF5;}
_TLF5:{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));_TB->hd= can;_TB->tl= ret;_T8= (struct Cyc_List_List*)_TB;}ret= _T8;goto _TLF4;_TLF3: _TLF4: _T9= tvs;
tvs= _T9->tl;}goto _TLF0;_TLF2: _TA= ret;
# 612
return _TA;}static char Cyc_Cifc_Contains_nontvar[17U]="Contains_nontvar";struct Cyc_Cifc_Contains_nontvar_exn_struct{char*tag;};
# 616
static struct Cyc_Cifc_Contains_nontvar_exn_struct Cyc_Cifc_Contains_nontvar_val={Cyc_Cifc_Contains_nontvar};
# 618
static struct Cyc_List_List*Cyc_Cifc_extract_tvars(struct Cyc_List_List*ts){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_List_List*_T7;struct Cyc_Cifc_Contains_nontvar_exn_struct*_T8;struct Cyc_Cifc_Contains_nontvar_exn_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;
struct Cyc_List_List*res=0;
_TLF6: _T0= ts;_T1= (uintptr_t)_T0;if(_T1)goto _TLF7;else{goto _TLF8;}
_TLF7: _T2= ts;{void*t=_T2->hd;{struct Cyc_Absyn_Tvar*_TC;_T3= t;_T4= (int*)_T3;_T5= *_T4;if(_T5!=2)goto _TLF9;_T6= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T6;_TC= _TD->f1;}{struct Cyc_Absyn_Tvar*tv=_TC;{struct Cyc_List_List*_TD=_cycalloc(sizeof(struct Cyc_List_List));
# 624
_TD->hd= tv;_TD->tl= res;_T7= (struct Cyc_List_List*)_TD;}res= _T7;goto _LL0;}_TLF9: _T8= & Cyc_Cifc_Contains_nontvar_val;_T9= (struct Cyc_Cifc_Contains_nontvar_exn_struct*)_T8;_rethrow(_T9);_LL0:;}_TA= ts;
# 629
ts= _TA->tl;}goto _TLF6;_TLF8: _TB= res;
# 631
return _TB;}
# 634
static void*Cyc_Cifc_instantiate_tvar(uintptr_t loc,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Kind*_T3;enum Cyc_Absyn_KindQual _T4;int _T5;struct Cyc_Absyn_Kind*_T6;enum Cyc_Absyn_KindQual _T7;int _T8;void*_T9;struct Cyc_Absyn_Tqual _TA;void*_TB;struct Cyc_Absyn_Kind*_TC;enum Cyc_Absyn_KindQual _TD;int _TE;void*_TF;void*_T10;struct Cyc_Absyn_Tqual _T11;void*_T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;uintptr_t _T15;struct _fat_ptr _T16;void*_T17;_T0= tv;{
void*_T18=_T0->kind;struct Cyc_Absyn_Kind*_T19;_T1= (int*)_T18;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T1A=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T18;_T19= _T1A->f1;}{struct Cyc_Absyn_Kind*k=_T19;_T19= k;goto _LL4;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T1A=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T18;_T19= _T1A->f2;}_LL4: {struct Cyc_Absyn_Kind*k=_T19;_T3= k;_T4= _T3->kind;_T5= (int)_T4;
# 639
if(_T5==2)goto _TLFE;else{goto _TLFF;}_TLFF: _T6= k;_T7= _T6->kind;_T8= (int)_T7;if(_T8==0)goto _TLFE;else{goto _TLFC;}
_TLFE: _T9= Cyc_Absyn_void_type;_TA= Cyc_Absyn_empty_tqual(loc);_TB= Cyc_Absyn_cstar_type(_T9,_TA);return _TB;
_TLFC: _TC= k;_TD= _TC->kind;_TE= (int)_TD;if(_TE!=3)goto _TL100;_TF= Cyc_Absyn_heap_rgn_type;
return _TF;_TL100: goto _LL0;}default: _T10= Cyc_Absyn_void_type;_T11= 
# 645
Cyc_Absyn_empty_tqual(loc);_T12= Cyc_Absyn_cstar_type(_T10,_T11);return _T12;}_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;
# 647
({__typeof__(_tag_fat("Unable to instantiate tvar ",sizeof(char),28U))_T19=_tag_fat("Unable to instantiate tvar ",sizeof(char),28U);_T18.f1= _T19;});_T13= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;({__typeof__(Cyc_Absynpp_tvar2string(tv))_T1A=Cyc_Absynpp_tvar2string(tv);_T19.f1= _T1A;});_T14= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T14;void*_T1A[2];_T1A[0]= & _T18;_T1A[1]= & _T19;_T15= loc;_T16= _tag_fat(_T1A,sizeof(void*),2);Cyc_Warn_err2(_T15,_T16);}}_T17= Cyc_Absyn_void_type;
return _T17;}struct _tuple15{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};struct _try_envF4{int exit;struct Cyc_List_List**v0;struct Cyc_List_List***v1;};static void _try_bodyF4(void*env_void){void*_T0;struct _try_envF4*_T1;struct Cyc_List_List**_T2;struct _try_envF4*_T3;struct Cyc_List_List***_T4;struct Cyc_List_List**_T5;struct Cyc_List_List*_T6;_T0= env_void;{struct _try_envF4*env=(struct _try_envF4*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= *_T5;
# 687
({__typeof__(Cyc_Cifc_extract_tvars(_T6))_T7=Cyc_Cifc_extract_tvars(_T6);*_T2= _T7;});_pop_handler();}}
# 659
static struct _tuple15*Cyc_Cifc_update_tvars(struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*tv_ovrs,void*t,struct Cyc_Absyn_Decl*enclosing_decl,intptr_t instantiate){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;struct Cyc_List_List**_T7;void*_T8;int*_T9;int _TA;void*_TB;union Cyc_Absyn_AggrInfo _TC;struct _union_AggrInfo_KnownAggr _TD;unsigned _TE;union Cyc_Absyn_AggrInfo _TF;struct _union_AggrInfo_KnownAggr _T10;struct Cyc_Absyn_Aggrdecl**_T11;struct Cyc_Absyn_Aggrdecl*_T12;struct Cyc_Absyn_Decl*_T13;uintptr_t _T14;struct Cyc_Absyn_Decl*_T15;int*_T16;int _T17;void(*_T18)(void*env_void);struct _try_envF4*_T19;int _T1A;void*_T1B;char**_T1C;char*_T1D;char*_T1E;struct Cyc_List_List**_T1F;struct Cyc_Absyn_Aggrdecl*_T20;struct Cyc_List_List*_T21;uintptr_t _T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_List_List**_T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T27;struct Cyc_List_List**_T28;intptr_t _T29;intptr_t _T2A;struct Cyc_List_List**_T2B;struct Cyc_List_List*_T2C;struct Cyc_Absyn_Decl*_T2D;uintptr_t _T2E;struct Cyc_Absyn_Tvar*_T2F;struct Cyc_List_List**_T30;struct Cyc_Absyn_Tvar*_T31;struct Cyc_Absyn_Tvar*_T32;struct _fat_ptr*_T33;struct _fat_ptr _T34;struct Cyc_Int_pa_PrintArg_struct _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct Cyc_Absyn_Tvar*_T38;struct Cyc_List_List*_T39;struct Cyc_List_List**_T3A;struct Cyc_List_List*_T3B;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3C;struct Cyc_List_List**_T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List**_T3F;struct Cyc_List_List**_T40;struct Cyc_List_List*_T41;struct _tuple15*_T42;intptr_t _T43;intptr_t _T44;struct _tuple15*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;union Cyc_Absyn_AggrInfo _T48;struct _union_AggrInfo_UnknownAggr _T49;void*_T4A;void*_T4B;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4C;struct Cyc_Absyn_PtrInfo*_T4D;struct Cyc_Tcenv_Tenv*_T4E;struct Cyc_List_List*_T4F;struct Cyc_Absyn_PtrInfo*_T50;void*_T51;struct Cyc_Absyn_Decl*_T52;intptr_t _T53;struct _tuple15*_T54;void*_T55;intptr_t _T56;struct Cyc_Tcenv_Tenv*_T57;struct Cyc_List_List*_T58;struct Cyc_Absyn_FnInfo _T59;void*_T5A;struct Cyc_Absyn_Decl*_T5B;intptr_t _T5C;struct Cyc_Absyn_FnInfo _T5D;struct Cyc_List_List*_T5E;uintptr_t _T5F;struct Cyc_List_List*_T60;void*_T61;struct _tuple15*_T62;uintptr_t _T63;struct _tuple15*_T64;struct _tuple15 _T65;struct Cyc_List_List*_T66;uintptr_t _T67;struct _tuple15*_T68;struct _tuple15 _T69;struct Cyc_List_List*_T6A;struct Cyc_List_List*_T6B;struct _tuple15*_T6C;struct _tuple15 _T6D;struct Cyc_List_List*_T6E;uintptr_t _T6F;struct _tuple15*_T70;struct _tuple15 _T71;struct Cyc_List_List*_T72;struct Cyc_List_List*_T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;uintptr_t _T76;struct Cyc_List_List*_T77;uintptr_t _T78;struct _tuple15*_T79;void*_T7A;void*_T7B;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T7C;struct Cyc_Absyn_ArrayInfo*_T7D;struct Cyc_Tcenv_Tenv*_T7E;struct Cyc_List_List*_T7F;struct Cyc_Absyn_ArrayInfo*_T80;void*_T81;struct Cyc_Absyn_Decl*_T82;intptr_t _T83;struct _tuple15*_T84;{struct Cyc_Absyn_FnInfo _T85;void*_T86;void*_T87;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T4= _T88->f1;_T87= (void*)_T4;_T5= t;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5;_T7= & _T6->f2;_T86= (struct Cyc_List_List**)_T7;}{void*tc=_T87;struct Cyc_List_List**ts=(struct Cyc_List_List**)_T86;{union Cyc_Absyn_AggrInfo _T88;_T8= tc;_T9= (int*)_T8;_TA= *_T9;if(_TA!=24)goto _TL103;_TB= tc;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T89=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TB;_T88= _T89->f1;}{union Cyc_Absyn_AggrInfo ai=_T88;struct _tuple2 _T89;struct Cyc_Absyn_Aggrdecl*_T8A;_TC= ai;_TD= _TC.KnownAggr;_TE= _TD.tag;if(_TE!=2)goto _TL105;_TF= ai;_T10= _TF.KnownAggr;_T11= _T10.val;{struct Cyc_Absyn_Aggrdecl*_T8B=*_T11;_T8A= _T8B;}{struct Cyc_Absyn_Aggrdecl*ad=_T8A;_T12= ad;{
# 670
struct _tuple0*_T8B=_T12->name;struct _fat_ptr*_T8C;union Cyc_Absyn_Nmspace _T8D;{struct _tuple0 _T8E=*_T8B;_T8D= _T8E.f0;_T8C= _T8E.f1;}{union Cyc_Absyn_Nmspace ns=_T8D;struct _fat_ptr*name=_T8C;
# 675
struct Cyc_Absyn_Decl*ovd=Cyc_Absyn_lookup_decl(tv_ovrs,name);_T13= ovd;_T14= (uintptr_t)_T13;
if(!_T14)goto _TL107;_T15= ovd;{
# 682
void*_T8E=_T15->r;struct Cyc_Absyn_Aggrdecl*_T8F;_T16= (int*)_T8E;_T17= *_T16;if(_T17!=5)goto _TL109;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T90=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T8E;_T8F= _T90->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T8F;
# 684
struct Cyc_List_List*removed_tvars=0;{struct _try_envF4 _T90;_T90.exit= 0;_T90.v0= & removed_tvars;_T90.v1= & ts;_T18= _try_bodyF4;_T19= & _T90;_T1A= _cyc_try(_T18,_T19);if(!_T1A)goto _TL10B;_T1B= Cyc_Core_get_exn_thrown();{void*_T91=(void*)_T1B;void*_T92;_T1C= (char**)_T91;_T1D= *_T1C;_T1E= Cyc_Cifc_Contains_nontvar;if(_T1D!=_T1E)goto _TL10D;
# 692
return 0;_TL10D: _T92= _T91;{void*exn=_T92;_rethrow(exn);};}goto _TL10C;_TL10B: _TL10C:;}_T1F= ts;
# 694
*_T1F= 0;{
struct Cyc_List_List*added_tvars=0;_T20= ad;{
struct Cyc_List_List*tvs=_T20->tvs;
_TL10F: _T21= tvs;_T22= (uintptr_t)_T21;if(_T22)goto _TL110;else{goto _TL111;}
_TL110: _T23= tvs;_T24= _T23->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T24;
if(enclosing_decl!=ovd)goto _TL112;_T25= ts;{struct Cyc_List_List*_T90=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T91=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T91->tag= 2;
# 701
_T91->f1= tv;_T27= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T91;}_T90->hd= (void*)_T27;_T28= ts;_T90->tl= *_T28;_T26= (struct Cyc_List_List*)_T90;}*_T25= _T26;goto _TL113;
# 703
_TL112: _T29= instantiate;if(_T29)goto _TL116;else{goto _TL117;}_TL117: _T2A= Cyc_Cifc_opt_inst_tvar;if(_T2A)goto _TL116;else{goto _TL114;}
# 706
_TL116: _T2B= ts;{struct Cyc_List_List*_T90=_cycalloc(sizeof(struct Cyc_List_List));_T2D= enclosing_decl;_T2E= _T2D->loc;_T2F= tv;({__typeof__(Cyc_Cifc_instantiate_tvar(_T2E,_T2F))_T91=Cyc_Cifc_instantiate_tvar(_T2E,_T2F);_T90->hd= _T91;});_T30= ts;_T90->tl= *_T30;_T2C= (struct Cyc_List_List*)_T90;}*_T2B= _T2C;goto _TL115;
# 709
_TL114:{struct Cyc_Absyn_Tvar*tvcpy;tvcpy= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T31= tvcpy;_T32= tv;*_T31= *_T32;{
struct _fat_ptr*tvn;tvn= _cycalloc(sizeof(struct _fat_ptr));_T33= tvn;{struct Cyc_Int_pa_PrintArg_struct _T90;_T90.tag= 1;Cyc_Cifc_glob_tvar_id= Cyc_Cifc_glob_tvar_id + 1;_T90.f1= Cyc_Cifc_glob_tvar_id;_T35= _T90;}{struct Cyc_Int_pa_PrintArg_struct _T90=_T35;void*_T91[1];_T91[0]= & _T90;_T36= _tag_fat("`ovr_%d",sizeof(char),8U);_T37= _tag_fat(_T91,sizeof(void*),1);_T34= Cyc_aprintf(_T36,_T37);}*_T33= _T34;_T38= tvcpy;
_T38->name= tvn;{struct Cyc_List_List*_T90=_cycalloc(sizeof(struct Cyc_List_List));
_T90->hd= tvcpy;_T90->tl= added_tvars;_T39= (struct Cyc_List_List*)_T90;}added_tvars= _T39;_T3A= ts;{struct Cyc_List_List*_T90=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T91=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T91->tag= 2;
_T91->f1= tvcpy;_T3C= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T91;}_T90->hd= (void*)_T3C;_T3D= ts;_T90->tl= *_T3D;_T3B= (struct Cyc_List_List*)_T90;}*_T3A= _T3B;}}_TL115: _TL113: _T3E= tvs;
# 716
tvs= _T3E->tl;}goto _TL10F;_TL111: _T3F= ts;_T40= ts;_T41= *_T40;
# 718
({__typeof__(Cyc_List_imp_rev(_T41))_T90=Cyc_List_imp_rev(_T41);*_T3F= _T90;});
# 720
if(enclosing_decl==ovd)goto _TL11A;else{goto _TL11C;}_TL11C: _T43= Cyc_Cifc_opt_inst_tvar;if(_T43)goto _TL11A;else{goto _TL11B;}_TL11B: _T44= instantiate;if(_T44)goto _TL11A;else{goto _TL118;}_TL11A: _T42= 0;goto _TL119;_TL118:{struct _tuple15*_T90=_cycalloc(sizeof(struct _tuple15));
# 722
_T90->f0= added_tvars;_T90->f1= removed_tvars;_T45= (struct _tuple15*)_T90;}_T42= _T45;_TL119:
# 720
 return _T42;}}}_TL109: _T46= 
# 724
_tag_fat("ovd must be an aggr type",sizeof(char),25U);_T47= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T46,_T47);;}goto _TL108;
# 727
_TL107: return 0;_TL108:;}}}goto _TL106;_TL105: _T48= ai;_T49= _T48.UnknownAggr;_T89= _T49.val;{struct _tuple2 ua=_T89;
# 729
return 0;}_TL106:;}goto _TL104;_TL103: goto _LLB;_TL104: _LLB:;}
# 734
return 0;}case 4: _T4A= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4A;_T4B= t;_T4C= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4B;_T4D= & _T4C->f1;_T87= (struct Cyc_Absyn_PtrInfo*)_T4D;}{struct Cyc_Absyn_PtrInfo*pi=_T87;_T4E= te;_T4F= tv_ovrs;_T50= pi;_T51= _T50->elt_type;_T52= enclosing_decl;_T53= instantiate;_T54= 
# 736
Cyc_Cifc_update_tvars(_T4E,_T4F,_T51,_T52,_T53);return _T54;}case 6: _T55= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T55;_T85= _T88->f1;}{struct Cyc_Absyn_FnInfo fi=_T85;
# 739
struct Cyc_List_List*added_tvars=0;
struct Cyc_List_List*removed_tvars=0;_T56= Cyc_Cifc_opt_inst_tvar;
# 742
if(!_T56)goto _TL11D;_T57= te;_T58= tv_ovrs;_T59= fi;_T5A= _T59.ret_type;_T5B= enclosing_decl;_T5C= instantiate;
Cyc_Cifc_update_tvars(_T57,_T58,_T5A,_T5B,_T5C);goto _TL11E;_TL11D: _TL11E: _T5D= fi;{
struct Cyc_List_List*argit=_T5D.args;
_TL11F: _T5E= argit;_T5F= (uintptr_t)_T5E;if(_T5F)goto _TL120;else{goto _TL121;}
_TL120: _T60= argit;_T61= _T60->hd;{struct _tuple8*_T88=(struct _tuple8*)_T61;void*_T89;{struct _tuple8 _T8A=*_T88;_T89= _T8A.f2;}{void*at=_T89;
struct _tuple15*ar_tup=Cyc_Cifc_update_tvars(te,tv_ovrs,at,enclosing_decl,instantiate);_T62= ar_tup;_T63= (uintptr_t)_T62;
if(!_T63)goto _TL122;_T64= ar_tup;_T65= *_T64;_T66= _T65.f0;_T67= (uintptr_t)_T66;
if(!_T67)goto _TL124;_T68= ar_tup;_T69= *_T68;_T6A= _T69.f0;_T6B= added_tvars;
added_tvars= Cyc_List_append(_T6A,_T6B);goto _TL125;_TL124: _TL125: _T6C= ar_tup;_T6D= *_T6C;_T6E= _T6D.f1;_T6F= (uintptr_t)_T6E;
if(!_T6F)goto _TL126;_T70= ar_tup;_T71= *_T70;_T72= _T71.f1;_T73= removed_tvars;
removed_tvars= Cyc_List_append(_T72,_T73);goto _TL127;_TL126: _TL127: goto _TL123;_TL122: _TL123: _T74= argit;
# 754
argit= _T74->tl;}}goto _TL11F;_TL121: _T75= added_tvars;_T76= (uintptr_t)_T75;
# 756
if(_T76)goto _TL12A;else{goto _TL12B;}_TL12B: _T77= removed_tvars;_T78= (uintptr_t)_T77;if(_T78)goto _TL12A;else{goto _TL128;}
_TL12A:{struct _tuple15*_T88=_cycalloc(sizeof(struct _tuple15));_T88->f0= added_tvars;_T88->f1= removed_tvars;_T79= (struct _tuple15*)_T88;}return _T79;_TL128:
 return 0;}}case 5: _T7A= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T7A;_T7B= t;_T7C= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T7B;_T7D= & _T7C->f1;_T87= (struct Cyc_Absyn_ArrayInfo*)_T7D;}{struct Cyc_Absyn_ArrayInfo*ai=(struct Cyc_Absyn_ArrayInfo*)_T87;_T7E= te;_T7F= tv_ovrs;_T80= ai;_T81= _T80->elt_type;_T82= enclosing_decl;_T83= instantiate;_T84= 
# 760
Cyc_Cifc_update_tvars(_T7E,_T7F,_T81,_T82,_T83);return _T84;}default:
# 762
 return 0;};}
# 764
return 0;}struct _try_env104{int exit;struct Cyc_Absyn_FnInfo**v0;struct Cyc_Absyn_Tvar**v1;};static void _try_body104(void*env_void){void*_T0;struct _try_env104*_T1;struct Cyc_Absyn_FnInfo**_T2;struct Cyc_Absyn_FnInfo*_T3;struct _try_env104*_T4;struct Cyc_Absyn_FnInfo**_T5;struct Cyc_Absyn_FnInfo*_T6;struct Cyc_List_List*_T7;struct _try_env104*_T8;struct Cyc_Absyn_Tvar**_T9;struct Cyc_Absyn_Tvar*_TA;void*_TB;_T0= env_void;{struct _try_env104*env=(struct _try_env104*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v0;_T6= *_T5;_T7= _T6->tvars;_T8= env;_T9= _T8->v1;_TA= *_T9;_TB= (void*)_TA;
# 789
({__typeof__(Cyc_List_delete(_T7,_TB))_TC=Cyc_List_delete(_T7,_TB);_T3->tvars= _TC;});_pop_handler();}}
# 767
static intptr_t Cyc_Cifc_update_fninfo_usage(uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*tv_ovrs,struct Cyc_Absyn_FnInfo*fi,struct Cyc_Absyn_Decl*enclosing_decl){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_List_List*_T1;struct Cyc_Absyn_FnInfo*_T2;void*_T3;struct Cyc_Absyn_Decl*_T4;intptr_t _T5;struct Cyc_Absyn_FnInfo*_T6;struct Cyc_List_List*_T7;struct _tuple15*_T8;uintptr_t _T9;struct _tuple15*_TA;struct _tuple15 _TB;struct Cyc_List_List*_TC;struct _tuple15*_TD;uintptr_t _TE;struct _tuple15*_TF;struct _tuple15 _T10;struct Cyc_List_List*_T11;uintptr_t _T12;struct Cyc_List_List*_T13;void*_T14;void**_T15;struct Cyc_Tcenv_Tenv*_T16;struct Cyc_List_List*_T17;void**_T18;void*_T19;struct Cyc_Absyn_Decl*_T1A;intptr_t _T1B;struct _tuple15*_T1C;uintptr_t _T1D;struct _tuple15*_T1E;struct _tuple15 _T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;struct _tuple15*_T22;struct _tuple15 _T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;uintptr_t _T28;struct Cyc_List_List*_T29;void*_T2A;void(*_T2B)(void*env_void);struct _try_env104*_T2C;int _T2D;void*_T2E;char**_T2F;char*_T30;char*_T31;struct Cyc_String_pa_PrintArg_struct _T32;uintptr_t _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;uintptr_t _T38;struct Cyc_Absyn_FnInfo*_T39;struct Cyc_List_List*_T3A;struct Cyc_Absyn_FnInfo*_T3B;struct Cyc_List_List*_T3C;struct Cyc_Absyn_FnInfo*_T3D;intptr_t _T3E;_T0= te;_T1= tv_ovrs;_T2= 
# 769
_check_null(fi);_T3= _T2->ret_type;_T4= enclosing_decl;_T5= (intptr_t)0;{struct _tuple15*ad=Cyc_Cifc_update_tvars(_T0,_T1,_T3,_T4,_T5);_T6= fi;{
# 771
struct Cyc_List_List*argit=_T6->args;_T8= ad;_T9= (uintptr_t)_T8;
# 773
if(!_T9)goto _TL12C;_TA= ad;_TB= *_TA;_T7= _TB.f0;goto _TL12D;_TL12C: _T7= 0;_TL12D: {struct Cyc_List_List*added_tvars=_T7;_TD= ad;_TE= (uintptr_t)_TD;
if(!_TE)goto _TL12E;_TF= ad;_T10= *_TF;_TC= _T10.f1;goto _TL12F;_TL12E: _TC= 0;_TL12F: {struct Cyc_List_List*removed_tvars=_TC;
intptr_t change=(intptr_t)0;
_TL130: _T11= argit;_T12= (uintptr_t)_T11;if(_T12)goto _TL131;else{goto _TL132;}
_TL131: _T13= argit;_T14= _T13->hd;{struct _tuple8*_T3F=(struct _tuple8*)_T14;void*_T40;{struct _tuple8 _T41=*_T3F;_T15= & _T3F->f2;_T40= (void**)_T15;}{void**at=(void**)_T40;_T16= te;_T17= tv_ovrs;_T18= at;_T19= *_T18;_T1A= enclosing_decl;_T1B= (intptr_t)0;{
struct _tuple15*ad=Cyc_Cifc_update_tvars(_T16,_T17,_T19,_T1A,_T1B);_T1C= ad;_T1D= (uintptr_t)_T1C;
if(!_T1D)goto _TL133;_T1E= ad;_T1F= *_T1E;_T20= _T1F.f0;_T21= added_tvars;
added_tvars= Cyc_List_append(_T20,_T21);_T22= ad;_T23= *_T22;_T24= _T23.f1;_T25= removed_tvars;
removed_tvars= Cyc_List_append(_T24,_T25);goto _TL134;_TL133: _TL134: _T26= argit;
# 783
argit= _T26->tl;}}}goto _TL130;_TL132:
# 785
 _TL135: _T27= removed_tvars;_T28= (uintptr_t)_T27;if(_T28)goto _TL136;else{goto _TL137;}
_TL136: change= (intptr_t)1;_T29= removed_tvars;_T2A= _T29->hd;{
struct Cyc_Absyn_Tvar*rtv=(struct Cyc_Absyn_Tvar*)_T2A;{struct _try_env104 _T3F;_T3F.exit= 0;_T3F.v0= & fi;_T3F.v1= & rtv;_T2B= _try_body104;_T2C= & _T3F;_T2D= _cyc_try(_T2B,_T2C);if(!_T2D)goto _TL138;_T2E= Cyc_Core_get_exn_thrown();{void*_T40=(void*)_T2E;void*_T41;_T2F= (char**)_T40;_T30= *_T2F;_T31= Cyc_Core_Not_found;if(_T30!=_T31)goto _TL13A;{struct Cyc_String_pa_PrintArg_struct _T42;_T42.tag= 0;
# 792
({__typeof__(Cyc_Absynpp_tvar2string(rtv))_T43=Cyc_Absynpp_tvar2string(rtv);_T42.f1= _T43;});_T32= _T42;}{struct Cyc_String_pa_PrintArg_struct _T42=_T32;void*_T43[1];_T43[0]= & _T42;_T33= loc;_T34= _tag_fat("Removed tvar %s not found",sizeof(char),26U);_T35= _tag_fat(_T43,sizeof(void*),1);Cyc_Warn_warn(_T33,_T34,_T35);}goto _LL3;_TL13A: _T41= _T40;{void*exn=_T41;_rethrow(exn);}_LL3:;}goto _TL139;_TL138: _TL139:;}_T36= removed_tvars;
# 795
removed_tvars= _T36->tl;}goto _TL135;_TL137: _T37= added_tvars;_T38= (uintptr_t)_T37;
# 797
if(!_T38)goto _TL13C;
change= (intptr_t)1;_T39= fi;_T3A= added_tvars;_T3B= fi;_T3C= _T3B->tvars;
({__typeof__(Cyc_List_append(_T3A,_T3C))_T3F=Cyc_List_append(_T3A,_T3C);_T39->tvars= _T3F;});goto _TL13D;_TL13C: _TL13D: _T3D= fi;
# 802
_T3D->effect= 0;_T3E= change;
return _T3E;}}}}}
# 806
static struct Cyc_List_List*Cyc_Cifc_remove_cur(struct Cyc_List_List*head,struct Cyc_List_List*cur,struct Cyc_List_List*prev){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;_T0= prev;_T1= (uintptr_t)_T0;
# 808
if(!_T1)goto _TL13E;_T2= prev;_T3= 
_check_null(cur);_T2->tl= _T3->tl;goto _TL13F;
# 811
_TL13E: _T4= _check_null(cur);head= _T4->tl;_TL13F: _T5= head;
# 815
return _T5;}
# 818
static int Cyc_Cifc_decl_name_cmp(struct Cyc_Absyn_Decl*a,struct Cyc_Absyn_Decl*b){int _T0;int _T1;struct _fat_ptr*_T2;uintptr_t _T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;int _T8;
struct _fat_ptr*na=Cyc_Absyn_decl_name(a);
struct _fat_ptr*nb=Cyc_Absyn_decl_name(b);_T0= na==0;_T1= nb==0;
# 822
if(!(_T0 ^ _T1))goto _TL140;
return 1;_TL140: _T2= na;_T3= (uintptr_t)_T2;
if(!_T3)goto _TL142;_T4= na;_T5= *_T4;_T6= 
_check_null(nb);_T7= *_T6;_T8= Cyc_strcmp(_T5,_T7);return _T8;_TL142:
 return 1;}
# 829
static void Cyc_Cifc_deconstruct_type(void*t){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;struct Cyc___cycFILE*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_List_List*_TC;uintptr_t _TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_List_List*_T10;struct Cyc___cycFILE*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct Cyc___cycFILE*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc___cycFILE*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;void*_T1A;struct Cyc_String_pa_PrintArg_struct _T1B;struct Cyc_Absyn_Tvar*_T1C;void*_T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;void*_T21;void*_T22;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T23;struct Cyc_Absyn_PtrInfo*_T24;struct Cyc___cycFILE*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc_Absyn_PtrInfo*_T28;void*_T29;struct Cyc___cycFILE*_T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2F;struct Cyc_Absyn_FnInfo*_T30;struct Cyc___cycFILE*_T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_Absyn_FnInfo*_T34;struct Cyc_List_List*_T35;uintptr_t _T36;struct Cyc_String_pa_PrintArg_struct _T37;struct Cyc_List_List*_T38;void*_T39;struct Cyc_Absyn_Tvar*_T3A;struct Cyc___cycFILE*_T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_FnInfo*_T3F;struct Cyc_List_List*_T40;uintptr_t _T41;struct Cyc_List_List*_T42;void*_T43;struct Cyc___cycFILE*_T44;struct _fat_ptr _T45;struct _fat_ptr _T46;struct Cyc_List_List*_T47;struct Cyc___cycFILE*_T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;void*_T4B;void*_T4C;struct Cyc___cycFILE*_T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;struct Cyc_List_List*_T50;uintptr_t _T51;struct Cyc_String_pa_PrintArg_struct _T52;struct Cyc_List_List*_T53;void*_T54;struct Cyc___cycFILE*_T55;struct _fat_ptr _T56;struct _fat_ptr _T57;struct Cyc_List_List*_T58;void*_T59;uintptr_t _T5A;struct Cyc_String_pa_PrintArg_struct _T5B;struct Cyc___cycFILE*_T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct Cyc___cycFILE*_T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct Cyc___cycFILE*_T62;struct _fat_ptr _T63;struct _fat_ptr _T64;struct Cyc___cycFILE*_T65;struct _fat_ptr _T66;struct _fat_ptr _T67;struct Cyc___cycFILE*_T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;{struct Cyc_String_pa_PrintArg_struct _T6B;_T6B.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t))_T6C=Cyc_Absynpp_typ2string(t);_T6B.f1= _T6C;});_T0= _T6B;}{struct Cyc_String_pa_PrintArg_struct _T6B=_T0;void*_T6C[1];_T6C[0]= & _T6B;_T1= Cyc_stderr;_T2= _tag_fat("Type is %s\n",sizeof(char),12U);_T3= _tag_fat(_T6C,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}{struct Cyc_Absyn_Typedefdecl*_T6B;struct _tuple0*_T6C;struct Cyc_List_List*_T6D;void*_T6E;_T4= t;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: _T7= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T8= _T6F->f1;_T6E= (void*)_T8;_T6D= _T6F->f2;}{void*tc=_T6E;struct Cyc_List_List*ts=_T6D;_T9= Cyc_stderr;_TA= 
# 833
_tag_fat("Got AppType ... <\n",sizeof(char),19U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T9,_TA,_TB);
# 835
_TL145: _TC= ts;_TD= (uintptr_t)_TC;if(_TD)goto _TL146;else{goto _TL147;}
_TL146: _TE= ts;_TF= _TE->hd;Cyc_Cifc_deconstruct_type(_TF);_T10= ts;
ts= _T10->tl;goto _TL145;_TL147: _T11= Cyc_stderr;_T12= 
# 839
_tag_fat(">\n",sizeof(char),3U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T11,_T12,_T13);goto _LL0;}case 3: _T14= Cyc_stderr;_T15= 
# 842
_tag_fat("Got Cvar\n",sizeof(char),10U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T14,_T15,_T16);goto _LL0;case 1: _T17= Cyc_stderr;_T18= 
# 845
_tag_fat("Got Evar\n",sizeof(char),10U);_T19= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T17,_T18,_T19);goto _LL0;case 2: _T1A= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T6F=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1A;_T6E= _T6F->f1;}{struct Cyc_Absyn_Tvar*tv=_T6E;{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;_T1C= tv;_T1D= _T1C->kind;
# 848
({__typeof__(Cyc_Absynpp_kindbound2string(_T1D))_T70=Cyc_Absynpp_kindbound2string(_T1D);_T6F.f1= _T70;});_T1B= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_T1B;void*_T70[1];_T70[0]= & _T6F;_T1E= Cyc_stderr;_T1F= _tag_fat("Got VarType -- kindbnd is %s\n",sizeof(char),30U);_T20= _tag_fat(_T70,sizeof(void*),1);Cyc_fprintf(_T1E,_T1F,_T20);}goto _LL0;}case 4: _T21= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6F=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T21;_T22= t;_T23= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T22;_T24= & _T23->f1;_T6E= (struct Cyc_Absyn_PtrInfo*)_T24;}{struct Cyc_Absyn_PtrInfo*pi=_T6E;_T25= Cyc_stderr;_T26= 
# 851
_tag_fat("Got PointerType\n",sizeof(char),17U);_T27= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T25,_T26,_T27);_T28= pi;_T29= _T28->elt_type;
Cyc_Cifc_deconstruct_type(_T29);goto _LL0;}case 5: _T2A= Cyc_stderr;_T2B= 
# 855
_tag_fat("Got ArrayType\n",sizeof(char),15U);_T2C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2A,_T2B,_T2C);goto _LL0;case 6: _T2D= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T6F=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T2D;_T2E= t;_T2F= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T2E;_T30= & _T2F->f1;_T6E= (struct Cyc_Absyn_FnInfo*)_T30;}{struct Cyc_Absyn_FnInfo*fi=_T6E;_T31= Cyc_stderr;_T32= 
# 858
_tag_fat("Got FnType\n",sizeof(char),12U);_T33= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T31,_T32,_T33);_T34= fi;{
struct Cyc_List_List*tvit=_T34->tvars;
_TL148: _T35= tvit;_T36= (uintptr_t)_T35;if(_T36)goto _TL149;else{goto _TL14A;}
_TL149:{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;_T38= tvit;_T39= _T38->hd;_T3A= (struct Cyc_Absyn_Tvar*)_T39;({__typeof__(Cyc_Absynpp_tvar2string(_T3A))_T70=Cyc_Absynpp_tvar2string(_T3A);_T6F.f1= _T70;});_T37= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_T37;void*_T70[1];_T70[0]= & _T6F;_T3B= Cyc_stderr;_T3C= _tag_fat("tvar(%s), ",sizeof(char),11U);_T3D= _tag_fat(_T70,sizeof(void*),1);Cyc_fprintf(_T3B,_T3C,_T3D);}_T3E= tvit;
tvit= _T3E->tl;goto _TL148;_TL14A: _T3F= fi;{
# 864
struct Cyc_List_List*argit=_T3F->args;
_TL14B: _T40= argit;_T41= (uintptr_t)_T40;if(_T41)goto _TL14C;else{goto _TL14D;}
_TL14C: _T42= argit;_T43= _T42->hd;{struct _tuple8*_T6F=(struct _tuple8*)_T43;void*_T70;{struct _tuple8 _T71=*_T6F;_T70= _T71.f2;}{void*t=_T70;_T44= Cyc_stderr;_T45= 
_tag_fat("Arg::",sizeof(char),6U);_T46= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T44,_T45,_T46);
Cyc_Cifc_deconstruct_type(t);_T47= argit;
argit= _T47->tl;}}goto _TL14B;_TL14D: goto _LL0;}}}case 7: _T48= Cyc_stderr;_T49= 
# 873
_tag_fat("Got AnonAggrType\n",sizeof(char),18U);_T4A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T48,_T49,_T4A);goto _LL0;case 8: _T4B= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T6F=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T4B;_T6C= _T6F->f1;_T6D= _T6F->f2;_T6B= _T6F->f3;_T4C= _T6F->f4;_T6E= (void*)_T4C;}{struct _tuple0*n=_T6C;struct Cyc_List_List*ts=_T6D;struct Cyc_Absyn_Typedefdecl*d=_T6B;void*topt=_T6E;_T4D= Cyc_stderr;_T4E= 
# 876
_tag_fat("Got TypedefType\n",sizeof(char),17U);_T4F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4D,_T4E,_T4F);
_TL14E: _T50= ts;_T51= (uintptr_t)_T50;if(_T51)goto _TL14F;else{goto _TL150;}
_TL14F:{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;_T53= ts;_T54= _T53->hd;({__typeof__(Cyc_Absynpp_typ2string(_T54))_T70=Cyc_Absynpp_typ2string(_T54);_T6F.f1= _T70;});_T52= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_T52;void*_T70[1];_T70[0]= & _T6F;_T55= Cyc_stderr;_T56= _tag_fat("Types(i) = %s\n",sizeof(char),15U);_T57= _tag_fat(_T70,sizeof(void*),1);Cyc_fprintf(_T55,_T56,_T57);}_T58= ts;
ts= _T58->tl;goto _TL14E;_TL150: _T59= topt;_T5A= (uintptr_t)_T59;
# 881
if(!_T5A)goto _TL151;{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(topt))_T70=Cyc_Absynpp_typ2string(topt);_T6F.f1= _T70;});_T5B= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_T5B;void*_T70[1];_T70[0]= & _T6F;_T5C= Cyc_stderr;_T5D= _tag_fat("topt = %s\n",sizeof(char),11U);_T5E= _tag_fat(_T70,sizeof(void*),1);Cyc_fprintf(_T5C,_T5D,_T5E);}goto _TL152;_TL151: _TL152: goto _LL0;}case 9: _T5F= Cyc_stderr;_T60= 
# 885
_tag_fat("Got ValueofType\n",sizeof(char),17U);_T61= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5F,_T60,_T61);goto _LL0;case 10: _T62= Cyc_stderr;_T63= 
# 888
_tag_fat("Got TypeDeclType\n",sizeof(char),18U);_T64= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T62,_T63,_T64);goto _LL0;case 11: _T65= Cyc_stderr;_T66= 
# 891
_tag_fat("Got TypeofType\n",sizeof(char),16U);_T67= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T65,_T66,_T67);goto _LL0;default: _T68= Cyc_stderr;_T69= 
# 894
_tag_fat("Got SubsetType\n",sizeof(char),16U);_T6A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T68,_T69,_T6A);goto _LL0;}_LL0:;}}
# 899
static struct _tuple15*Cyc_Cifc_add_tvars_to_type(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Decl*encloser,void*t,struct Cyc_List_List*tv_ovrs){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Decl*_T8;intptr_t _T9;struct _tuple15*_TA;void*_TB;void*_TC;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD;struct Cyc_Absyn_PtrInfo*_TE;struct Cyc_Tcenv_Tenv*_TF;struct Cyc_Absyn_Decl*_T10;struct Cyc_Absyn_PtrInfo*_T11;void*_T12;struct Cyc_List_List*_T13;struct _tuple15*_T14;void*_T15;void*_T16;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T17;struct Cyc_Absyn_FnInfo*_T18;struct Cyc_Absyn_FnInfo*_T19;struct Cyc_List_List*_T1A;struct Cyc_Absyn_Decl*_T1B;uintptr_t _T1C;struct Cyc_Tcenv_Tenv*_T1D;struct Cyc_List_List*_T1E;struct Cyc_Absyn_FnInfo*_T1F;struct Cyc_Absyn_Decl*_T20;intptr_t _T21;struct _tuple15*_T22;struct Cyc_Absyn_FnInfo*_T23;void*_T24;void*_T25;void*_T26;{struct Cyc_Absyn_Typedefdecl*_T27;struct _tuple0*_T28;intptr_t _T29;enum Cyc_Absyn_AggrKind _T2A;struct Cyc_List_List*_T2B;void*_T2C;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T4= _T2D->f1;_T2C= (void*)_T4;_T2B= _T2D->f2;}{void*tc=_T2C;struct Cyc_List_List*ts=_T2B;_T5= te;_T6= tv_ovrs;_T7= t;_T8= encloser;_T9= (intptr_t)0;_TA= 
# 903
Cyc_Cifc_update_tvars(_T5,_T6,_T7,_T8,_T9);return _TA;}case 4: _TB= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB;_TC= t;_TD= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TC;_TE= & _TD->f1;_T2C= (struct Cyc_Absyn_PtrInfo*)_TE;}{struct Cyc_Absyn_PtrInfo*pi=_T2C;_TF= te;_T10= encloser;_T11= pi;_T12= _T11->elt_type;_T13= tv_ovrs;_T14= 
# 905
Cyc_Cifc_add_tvars_to_type(_TF,_T10,_T12,_T13);return _T14;}case 5: goto _LL0;case 6: _T15= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T15;_T16= t;_T17= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T16;_T18= & _T17->f1;_T2C= (struct Cyc_Absyn_FnInfo*)_T18;}{struct Cyc_Absyn_FnInfo*fi=_T2C;_T19= fi;_T1A= _T19->tvars;{
# 909
struct Cyc_List_List*old_tvars=Cyc_List_copy(_T1A);_T1B= encloser;_T1C= _T1B->loc;_T1D= te;_T1E= tv_ovrs;_T1F= fi;_T20= encloser;{
intptr_t changed=Cyc_Cifc_update_fninfo_usage(_T1C,_T1D,_T1E,_T1F,_T20);_T21= changed;
if(!_T21)goto _TL154;{struct _tuple15*_T2D=_cycalloc(sizeof(struct _tuple15));_T23= fi;
_T2D->f0= _T23->tvars;_T2D->f1= old_tvars;_T22= (struct _tuple15*)_T2D;}return _T22;_TL154: goto _LL0;}}}case 7: _T24= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T24;_T2A= _T2D->f1;_T29= _T2D->f2;_T2B= _T2D->f3;}{enum Cyc_Absyn_AggrKind knd=_T2A;intptr_t is_tuple=_T29;struct Cyc_List_List*flst=_T2B;goto _LL0;}case 8: _T25= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T25;_T28= _T2D->f1;_T2B= _T2D->f2;_T27= _T2D->f3;_T26= _T2D->f4;_T2C= (void*)_T26;}{struct _tuple0*n=_T28;struct Cyc_List_List*ts=_T2B;struct Cyc_Absyn_Typedefdecl*d=_T27;void*topt=_T2C;goto _LL0;}case 10: goto _LL0;default:
# 932 "cyclone/library/compiler/cifc.cyc"
 return 0;}_LL0:;}
# 934
return 0;}extern int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);int  __attribute__((weak )) Cyc_Absyn_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Absyn_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Absyn_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_tvar_cmp__entry,(void(*)(void))Cyc_Absyn_tvar_cmp};
# 937
static intptr_t Cyc_Cifc_update_typedef_decl(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Decl*encloser,struct Cyc_List_List*tv_ovrs){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_Absyn_Decl*_T4;struct Cyc_Absyn_Typedefdecl*_T5;void*_T6;void*_T7;struct Cyc_List_List*_T8;struct _tuple15*_T9;struct Cyc_List_List*_TA;uintptr_t _TB;struct Cyc_Absyn_Typedefdecl*_TC;const struct _CycFn*_TD;struct Cyc_Absyn_Typedefdecl*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_Absyn_Tvar*_T12;void*_T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_Typedefdecl*_T15;struct Cyc_Absyn_Typedefdecl*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;intptr_t _T1B;
intptr_t opt_inst_tvar_sav=Cyc_Cifc_opt_inst_tvar;
# 940
Cyc_Cifc_opt_inst_tvar= (intptr_t)0;{
intptr_t changed=(intptr_t)0;_T0= encloser;{
void*_T1C=_T0->r;struct Cyc_Absyn_Typedefdecl*_T1D;_T1= (int*)_T1C;_T2= *_T1;if(_T2!=8)goto _TL156;{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T1E=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T1C;_T1D= _T1E->f1;}{struct Cyc_Absyn_Typedefdecl*td_decl=_T1D;_T3= te;_T4= encloser;_T5= td_decl;_T6= _T5->defn;_T7= 
# 944
_check_null(_T6);_T8= tv_ovrs;{struct _tuple15*new_old_tvars=Cyc_Cifc_add_tvars_to_type(_T3,_T4,_T7,_T8);{struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;if(new_old_tvars==0)goto _TL158;_T9= new_old_tvars;{struct _tuple15 _T20=*_T9;_T1F= _T20.f0;_T1E= _T20.f1;}{struct Cyc_List_List*nt=_T1F;struct Cyc_List_List*ot=_T1E;
# 947
_TL15A: _TA= ot;_TB= (uintptr_t)_TA;if(_TB)goto _TL15B;else{goto _TL15C;}
_TL15B: _TC= td_decl;_TD= & Cyc_Absyn_tvar_cmp__fn;_TE= td_decl;_TF= _TE->tvs;_T10= ot;_T11= _T10->hd;_T12= (struct Cyc_Absyn_Tvar*)_T11;_T13= (void*)_T12;({__typeof__(Cyc_List_delete_cmp(_TD,_TF,_T13))_T20=Cyc_List_delete_cmp(_TD,_TF,_T13);_TC->tvs= _T20;});_T14= ot;
ot= _T14->tl;goto _TL15A;_TL15C: _T15= td_decl;_T16= td_decl;_T17= _T16->tvs;_T18= nt;
# 951
({__typeof__(Cyc_List_append(_T17,_T18))_T20=Cyc_List_append(_T17,_T18);_T15->tvs= _T20;});
changed= (intptr_t)1;goto _LL5;}_TL158: goto _LL5;_LL5:;}goto _LL0;}}_TL156: _T19= 
# 959
_tag_fat("expect only a typedef_d",sizeof(char),24U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T19,_T1A);_LL0:;}
# 961
Cyc_Cifc_opt_inst_tvar= opt_inst_tvar_sav;_T1B= changed;
return _T1B;}}struct _try_env16B{int exit;struct Cyc_Absyn_Aggrdecl**v0;struct Cyc_Absyn_Tvar**v1;};static void _try_body16B(void*env_void){void*_T0;struct _try_env16B*_T1;struct Cyc_Absyn_Aggrdecl**_T2;struct Cyc_Absyn_Aggrdecl*_T3;struct _try_env16B*_T4;struct Cyc_Absyn_Aggrdecl**_T5;struct Cyc_Absyn_Aggrdecl*_T6;struct Cyc_List_List*_T7;struct _try_env16B*_T8;struct Cyc_Absyn_Tvar**_T9;struct Cyc_Absyn_Tvar*_TA;void*_TB;_T0= env_void;{struct _try_env16B*env=(struct _try_env16B*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v0;_T6= *_T5;_T7= _T6->tvs;_T8= env;_T9= _T8->v1;_TA= *_T9;_TB= (void*)_TA;
# 1049 "cyclone/library/compiler/cifc.cyc"
({__typeof__(Cyc_List_delete(_T7,_TB))_TC=Cyc_List_delete(_T7,_TB);_T3->tvs= _TC;});_pop_handler();}}static int Cyc_Cifc_decl_name_cmp(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Decl*);static int Cyc_Cifc_decl_name_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Cifc_decl_name_cmp((struct Cyc_Absyn_Decl*)a0,(struct Cyc_Absyn_Decl*)a1);}static const struct _CycFn Cyc_Cifc_decl_name_cmp__fn={(void(*)(void))Cyc_Cifc_decl_name_cmp__entry,(void(*)(void))Cyc_Cifc_decl_name_cmp};struct _try_env16F{int exit;struct Cyc_List_List**v0;struct Cyc_Absyn_Decl**v1;};static void _try_body16F(void*env_void){void*_T0;struct _try_env16F*_T1;struct Cyc_List_List**_T2;const struct _CycFn*_T3;struct _try_env16F*_T4;struct Cyc_List_List**_T5;struct Cyc_List_List*_T6;struct _try_env16F*_T7;struct Cyc_Absyn_Decl**_T8;struct Cyc_Absyn_Decl*_T9;void*_TA;_T0= env_void;{struct _try_env16F*env=(struct _try_env16F*)_T0;_T1= env;_T2= _T1->v0;_T3= & Cyc_Cifc_decl_name_cmp__fn;_T4= env;_T5= _T4->v0;_T6= *_T5;_T7= env;_T8= _T7->v1;_T9= *_T8;_TA= (void*)_T9;
# 1061
({__typeof__(Cyc_List_delete_cmp(_T3,_T6,_TA))_TB=Cyc_List_delete_cmp(_T3,_T6,_TA);*_T2= _TB;});_pop_handler();}}
# 970 "cyclone/library/compiler/cifc.cyc"
static struct Cyc_List_List*Cyc_Cifc_update_usages(uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*in_tv_ovrs,struct Cyc_List_List*dsmm){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Decl*_T4;int*_T5;unsigned _T6;struct Cyc_Absyn_Vardecl*_T7;int*_T8;unsigned _T9;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TA;struct Cyc_Absyn_FnInfo*_TB;void*_TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_List_List*_TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;struct Cyc_Absyn_Decl*_T11;intptr_t _T12;struct _tuple15*_T13;int _T14;struct Cyc_Absyn_PtrInfo _T15;struct Cyc_Absyn_ArrayInfo _T16;struct Cyc_Tcenv_Tenv*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Absyn_Decl*_T1A;intptr_t _T1B;struct _tuple15*_T1C;int _T1D;uintptr_t _T1E;struct Cyc_Tcenv_Tenv*_T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_Fndecl*_T21;struct Cyc_Absyn_FnInfo*_T22;struct Cyc_Absyn_FnInfo*_T23;struct Cyc_Absyn_Decl*_T24;struct Cyc_Absyn_Aggrdecl*_T25;struct Cyc_Absyn_AggrdeclImpl*_T26;uintptr_t _T27;struct Cyc_Absyn_Aggrdecl*_T28;struct Cyc_Absyn_AggrdeclImpl*_T29;struct Cyc_List_List*_T2A;uintptr_t _T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_Tcenv_Tenv*_T2E;struct Cyc_List_List*_T2F;struct Cyc_Absyn_Aggrfield*_T30;void*_T31;struct Cyc_Absyn_Decl*_T32;intptr_t _T33;struct _tuple15*_T34;uintptr_t _T35;struct _tuple15*_T36;struct _tuple15 _T37;struct Cyc_List_List*_T38;uintptr_t _T39;struct _tuple15*_T3A;struct _tuple15 _T3B;struct Cyc_List_List*_T3C;uintptr_t _T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List*_T3F;uintptr_t _T40;struct Cyc_List_List*_T41;void*_T42;void(*_T43)(void*env_void);struct _try_env16B*_T44;int _T45;void*_T46;char**_T47;char*_T48;char*_T49;struct Cyc_String_pa_PrintArg_struct _T4A;uintptr_t _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct Cyc_List_List*_T4E;struct Cyc_List_List*_T4F;uintptr_t _T50;struct Cyc_Absyn_Aggrdecl*_T51;struct Cyc_List_List*_T52;struct Cyc_Absyn_Aggrdecl*_T53;struct Cyc_List_List*_T54;void(*_T55)(void*env_void);struct _try_env16F*_T56;int _T57;void*_T58;char**_T59;char*_T5A;char*_T5B;struct Cyc_List_List*_T5C;intptr_t _T5D;struct Cyc_List_List*_T5E;struct Cyc_Absyn_Aggrdecl*_T5F;struct Cyc_Absyn_Decl*_T60;uintptr_t _T61;struct Cyc_Absyn_Decl*_T62;int*_T63;int _T64;struct Cyc_Absyn_Aggrdecl*_T65;struct Cyc_List_List*_T66;uintptr_t _T67;struct Cyc_List_List*_T68;void*_T69;struct Cyc_Absyn_Tvar*_T6A;struct Cyc_Absyn_Tvar*_T6B;struct _fat_ptr*_T6C;struct _fat_ptr _T6D;struct Cyc_Int_pa_PrintArg_struct _T6E;struct _fat_ptr _T6F;struct _fat_ptr _T70;struct Cyc_Absyn_Tvar*_T71;struct Cyc_Absyn_Aggrdecl*_T72;struct Cyc_List_List*_T73;struct Cyc_Absyn_Aggrdecl*_T74;struct Cyc_List_List*_T75;struct Cyc_Absyn_Aggrdecl*_T76;struct Cyc_Absyn_Aggrdecl*_T77;struct Cyc_List_List*_T78;struct _fat_ptr _T79;struct _fat_ptr _T7A;struct Cyc_List_List*_T7B;intptr_t _T7C;intptr_t _T7D;unsigned _T7E;struct Cyc_String_pa_PrintArg_struct _T7F;struct Cyc___cycFILE*_T80;struct _fat_ptr _T81;struct _fat_ptr _T82;struct Cyc_Warn_String_Warn_Warg_struct _T83;uintptr_t _T84;struct _fat_ptr _T85;struct Cyc_List_List*_T86;
# 972
unsigned niter=0U;
# 974
struct Cyc_List_List*abs_decls=0;
intptr_t some_change=(intptr_t)0;
struct Cyc_List_List*tv_ovrs=in_tv_ovrs;
struct Cyc_List_List*dsm=Cyc_List_copy(dsmm);
struct Cyc_List_List*changed_decls=0;
# 980
_TL15D: changed_decls= 0;{
struct Cyc_List_List*ds=dsm;
struct Cyc_List_List*prev=0;
some_change= (intptr_t)0;
_TL15F: _T0= ds;_T1= (uintptr_t)_T0;if(_T1)goto _TL160;else{goto _TL161;}
_TL160:{intptr_t changed=(intptr_t)0;_T2= ds;_T3= _T2->hd;{
struct Cyc_Absyn_Decl*d=(struct Cyc_Absyn_Decl*)_T3;
struct _fat_ptr*dname=Cyc_Absyn_decl_name(d);_T4= d;{
# 992
void*_T87=_T4->r;struct Cyc_Absyn_Typedefdecl*_T88;struct Cyc_Absyn_Aggrdecl*_T89;struct Cyc_Absyn_Fndecl*_T8A;struct Cyc_Absyn_Vardecl*_T8B;_T5= (int*)_T87;_T6= *_T5;switch(_T6){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T8C=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T87;_T8B= _T8C->f1;}{struct Cyc_Absyn_Vardecl*vd=_T8B;_T7= vd;{
# 994
void*_T8C=_T7->type;struct Cyc_List_List*_T8D;void*_T8E;_T8= (int*)_T8C;_T9= *_T8;switch(_T9){case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T8F=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8C;_TA= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8C;_TB= & _TA->f1;_T8E= (struct Cyc_Absyn_FnInfo*)_TB;}{struct Cyc_Absyn_FnInfo*fi=_T8E;
# 996
changed= Cyc_Cifc_update_fninfo_usage(loc,te,tv_ovrs,fi,d);goto _LLB;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8C;_TC= _T8F->f1;_T8E= (void*)_TC;_T8D= _T8F->f2;}{void*tc=_T8E;struct Cyc_List_List*ts=_T8D;_TD= te;_TE= tv_ovrs;_TF= vd;_T10= _TF->type;_T11= d;_T12= (intptr_t)1;_T13= 
# 1008 "cyclone/library/compiler/cifc.cyc"
Cyc_Cifc_update_tvars(_TD,_TE,_T10,_T11,_T12);_T14= _T13!=0;changed= (intptr_t)_T14;goto _LLB;}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8F=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8C;_T15= _T8F->f1;_T8E= _T15.elt_type;}{void*et=_T8E;_T8E= et;goto _LL13;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T8F=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T8C;_T16= _T8F->f1;_T8E= _T16.elt_type;}_LL13: {void*et=_T8E;_T17= te;_T18= tv_ovrs;_T19= et;_T1A= d;_T1B= (intptr_t)1;_T1C= 
# 1013
Cyc_Cifc_update_tvars(_T17,_T18,_T19,_T1A,_T1B);_T1D= _T1C!=0;changed= (intptr_t)_T1D;goto _LLB;}default: goto _LLB;}_LLB:;}goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T8C=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T87;_T8A= _T8C->f1;}{struct Cyc_Absyn_Fndecl*fd=_T8A;_T1E= loc;_T1F= te;_T20= tv_ovrs;_T21= fd;_T22= & _T21->i;_T23= (struct Cyc_Absyn_FnInfo*)_T22;_T24= d;
# 1020
changed= Cyc_Cifc_update_fninfo_usage(_T1E,_T1F,_T20,_T23,_T24);goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T8C=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T87;_T89= _T8C->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T89;_T25= ad;_T26= _T25->impl;_T27= (uintptr_t)_T26;
# 1028
if(!_T27)goto _TL164;_T28= ad;_T29= _T28->impl;{
struct Cyc_List_List*fit=_T29->fields;
struct Cyc_List_List*added_tvars=0;
struct Cyc_List_List*removed_tvars=0;
_TL166: _T2A= fit;_T2B= (uintptr_t)_T2A;if(_T2B)goto _TL167;else{goto _TL168;}
_TL167: _T2C= fit;_T2D= _T2C->hd;{struct Cyc_Absyn_Aggrfield*fld=(struct Cyc_Absyn_Aggrfield*)_T2D;_T2E= te;_T2F= tv_ovrs;_T30= fld;_T31= _T30->type;_T32= d;_T33= (intptr_t)0;{
struct _tuple15*tvtup=Cyc_Cifc_update_tvars(_T2E,_T2F,_T31,_T32,_T33);_T34= tvtup;_T35= (uintptr_t)_T34;
if(!_T35)goto _TL169;
changed= (intptr_t)1;_T36= tvtup;_T37= *_T36;{
struct Cyc_List_List*ad=_T37.f0;_T38= ad;_T39= (uintptr_t)_T38;
if(!_T39)goto _TL16B;
added_tvars= Cyc_List_append(ad,added_tvars);goto _TL16C;_TL16B: _TL16C: _T3A= tvtup;_T3B= *_T3A;{
struct Cyc_List_List*rm=_T3B.f1;_T3C= rm;_T3D= (uintptr_t)_T3C;
if(!_T3D)goto _TL16D;
removed_tvars= Cyc_List_append(rm,removed_tvars);goto _TL16E;_TL16D: _TL16E:;}}goto _TL16A;_TL169: _TL16A: _T3E= fit;
# 1044
fit= _T3E->tl;}}goto _TL166;_TL168:
# 1046
 _TL16F: _T3F= removed_tvars;_T40= (uintptr_t)_T3F;if(_T40)goto _TL170;else{goto _TL171;}
_TL170: _T41= removed_tvars;_T42= _T41->hd;{struct Cyc_Absyn_Tvar*rtv=(struct Cyc_Absyn_Tvar*)_T42;{struct _try_env16B _T8C;_T8C.exit= 0;_T8C.v0= & ad;_T8C.v1= & rtv;_T43= _try_body16B;_T44= & _T8C;_T45= _cyc_try(_T43,_T44);if(!_T45)goto _TL172;_T46= Cyc_Core_get_exn_thrown();{void*_T8D=(void*)_T46;void*_T8E;_T47= (char**)_T8D;_T48= *_T47;_T49= Cyc_Core_Not_found;if(_T48!=_T49)goto _TL174;{struct Cyc_String_pa_PrintArg_struct _T8F;_T8F.tag= 0;
# 1052
({__typeof__(Cyc_Absynpp_tvar2string(rtv))_T90=Cyc_Absynpp_tvar2string(rtv);_T8F.f1= _T90;});_T4A= _T8F;}{struct Cyc_String_pa_PrintArg_struct _T8F=_T4A;void*_T90[1];_T90[0]= & _T8F;_T4B= loc;_T4C= _tag_fat("Removed tvar %s not found",sizeof(char),26U);_T4D= _tag_fat(_T90,sizeof(void*),1);Cyc_Warn_warn(_T4B,_T4C,_T4D);}goto _LL16;_TL174: _T8E= _T8D;{void*exn=_T8E;_rethrow(exn);}_LL16:;}goto _TL173;_TL172: _TL173:;}_T4E= removed_tvars;
# 1055
removed_tvars= _T4E->tl;}goto _TL16F;_TL171: _T4F= added_tvars;_T50= (uintptr_t)_T4F;
# 1057
if(!_T50)goto _TL176;_T51= ad;_T52= added_tvars;_T53= ad;_T54= _T53->tvs;
({__typeof__(Cyc_List_append(_T52,_T54))_T8C=Cyc_List_append(_T52,_T54);_T51->tvs= _T8C;});{
struct Cyc_Absyn_Decl*absdecl=Cyc_Cifc_make_abstract_decl(d);{struct _try_env16F _T8C;_T8C.exit= 0;_T8C.v0= & abs_decls;_T8C.v1= & absdecl;_T55= _try_body16F;_T56= & _T8C;_T57= _cyc_try(_T55,_T56);if(!_T57)goto _TL178;_T58= Cyc_Core_get_exn_thrown();{void*_T8D=(void*)_T58;void*_T8E;_T59= (char**)_T8D;_T5A= *_T59;_T5B= Cyc_Core_Not_found;if(_T5A!=_T5B)goto _TL17A;goto _LL1B;_TL17A: _T8E= _T8D;{void*exn=_T8E;_rethrow(exn);}_LL1B:;}goto _TL179;_TL178: _TL179:;}{struct Cyc_List_List*_T8C=_cycalloc(sizeof(struct Cyc_List_List));
# 1066
_T8C->hd= absdecl;_T8C->tl= abs_decls;_T5C= (struct Cyc_List_List*)_T8C;}abs_decls= _T5C;}goto _TL177;_TL176: _TL177: _T5D= changed;
# 1068
if(!_T5D)goto _TL17C;{struct Cyc_List_List*_T8C=_cycalloc(sizeof(struct Cyc_List_List));
_T8C->hd= d;_T8C->tl= changed_decls;_T5E= (struct Cyc_List_List*)_T8C;}changed_decls= _T5E;goto _TL17D;_TL17C: _TL17D:;}goto _TL165;
# 1072
_TL164: _T5F= ad;{struct _tuple0*_T8C=_T5F->name;struct _fat_ptr*_T8D;{struct _tuple0 _T8E=*_T8C;_T8D= _T8E.f1;}{struct _fat_ptr*name=_T8D;
struct Cyc_Absyn_Decl*ovd=Cyc_Absyn_lookup_decl(tv_ovrs,name);_T60= ovd;_T61= (uintptr_t)_T60;
if(!_T61)goto _TL17E;
changed= (intptr_t)1;_T62= ovd;{
void*_T8E=_T62->r;struct Cyc_Absyn_Aggrdecl*_T8F;_T63= (int*)_T8E;_T64= *_T63;if(_T64!=5)goto _TL180;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T90=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T8E;_T8F= _T90->f1;}{struct Cyc_Absyn_Aggrdecl*ovd_ad=_T8F;
# 1078
struct Cyc_List_List*added_tvars=0;_T65= ovd_ad;{
struct Cyc_List_List*tvs=_T65->tvs;
_TL182: _T66= tvs;_T67= (uintptr_t)_T66;if(_T67)goto _TL183;else{goto _TL184;}
_TL183: _T68= tvs;_T69= _T68->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T69;
struct Cyc_Absyn_Tvar*tvcpy;tvcpy= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T6A= tvcpy;_T6B= tv;*_T6A= *_T6B;{
struct _fat_ptr*tvn;tvn= _cycalloc(sizeof(struct _fat_ptr));_T6C= tvn;{struct Cyc_Int_pa_PrintArg_struct _T90;_T90.tag= 1;Cyc_Cifc_glob_tvar_id= Cyc_Cifc_glob_tvar_id + 1;_T90.f1= Cyc_Cifc_glob_tvar_id;_T6E= _T90;}{struct Cyc_Int_pa_PrintArg_struct _T90=_T6E;void*_T91[1];_T91[0]= & _T90;_T6F= _tag_fat("`ovr_%d",sizeof(char),8U);_T70= _tag_fat(_T91,sizeof(void*),1);_T6D= Cyc_aprintf(_T6F,_T70);}*_T6C= _T6D;_T71= tvcpy;
_T71->name= tvn;_T72= ad;{struct Cyc_List_List*_T90=_cycalloc(sizeof(struct Cyc_List_List));
_T90->hd= tvcpy;_T74= ad;_T90->tl= _T74->tvs;_T73= (struct Cyc_List_List*)_T90;}_T72->tvs= _T73;_T75= tvs;
tvs= _T75->tl;}}goto _TL182;_TL184: _T76= ad;_T77= ad;_T78= _T77->tvs;
# 1088
({__typeof__(Cyc_List_imp_rev(_T78))_T90=Cyc_List_imp_rev(_T78);_T76->tvs= _T90;});goto _LL23;}}_TL180: _T79= 
# 1091
_tag_fat("ovd must be an aggr type",sizeof(char),25U);_T7A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T79,_T7A);_LL23:;}goto _TL17F;_TL17E: _TL17F:;}}_TL165: goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T8C=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T87;_T88= _T8C->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T88;
# 1112 "cyclone/library/compiler/cifc.cyc"
changed= Cyc_Cifc_update_typedef_decl(te,d,tv_ovrs);goto _LL0;}default: goto _LL0;}_LL0:;}
# 1118
prev= ds;_T7B= ds;
ds= _T7B->tl;_T7C= changed;
if(!_T7C)goto _TL185;
some_change= (intptr_t)1;goto _TL186;_TL185: _TL186:;}}goto _TL15F;_TL161:
# 1123
 tv_ovrs= changed_decls;}_T7D= some_change;
# 979 "cyclone/library/compiler/cifc.cyc"
if(_T7D)goto _TL187;else{goto _TL15E;}_TL187:
# 1124 "cyclone/library/compiler/cifc.cyc"
 niter= niter + 1;_T7E= niter;
# 979 "cyclone/library/compiler/cifc.cyc"
if(_T7E < 10U)goto _TL15D;else{goto _TL15E;}_TL15E:
# 1126 "cyclone/library/compiler/cifc.cyc"
 if(niter < 10U)goto _TL188;{struct Cyc_String_pa_PrintArg_struct _T87;_T87.tag= 0;
# 1130
({__typeof__(Cyc_Absynpp_decllist2string(changed_decls))_T88=Cyc_Absynpp_decllist2string(changed_decls);_T87.f1= _T88;});_T7F= _T87;}{struct Cyc_String_pa_PrintArg_struct _T87=_T7F;void*_T88[1];_T88[0]= & _T87;_T80= Cyc_stderr;_T81= 
# 1129
_tag_fat("Suspected mutually recursive structs involving the following decls\n %s",sizeof(char),71U);_T82= _tag_fat(_T88,sizeof(void*),1);Cyc_fprintf(_T80,_T81,_T82);}{struct Cyc_Warn_String_Warn_Warg_struct _T87;_T87.tag= 0;
# 1131
({__typeof__(_tag_fat("Suspected mutually recursive structs -- abandoning cifc",sizeof(char),56U))_T88=_tag_fat("Suspected mutually recursive structs -- abandoning cifc",sizeof(char),56U);_T87.f1= _T88;});_T83= _T87;}{struct Cyc_Warn_String_Warn_Warg_struct _T87=_T83;void*_T88[1];_T88[0]= & _T87;_T84= loc;_T85= _tag_fat(_T88,sizeof(void*),1);Cyc_Warn_err2(_T84,_T85);}goto _TL189;_TL188: _TL189: _T86= abs_decls;
# 1134
return _T86;}
# 1137
static void Cyc_Cifc_i_clear_vartype_ids(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Tvar*_T4;void*_T5;struct Cyc_List_List*_T6;uintptr_t _T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_PtrInfo _TC;void*_TD;void*_TE;struct Cyc_Absyn_ArrayInfo _TF;void*_T10;void*_T11;struct Cyc_Absyn_FnInfo _T12;void*_T13;struct Cyc_Absyn_FnInfo _T14;struct Cyc_List_List*_T15;uintptr_t _T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_List_List*_T19;void*_T1A;void*_T1B;struct Cyc_List_List*_T1C;uintptr_t _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_FnInfo _T21;struct Cyc_Absyn_ArrayInfo _T22;struct Cyc_Absyn_PtrInfo _T23;struct Cyc_List_List*_T24;void*_T25;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3;_T25= _T26->f1;}{struct Cyc_Absyn_Tvar*tv=_T25;_T4= tv;
# 1140
_T4->identity= - 1;goto _LL0;}case 0: _T5= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5;_T24= _T26->f2;}{struct Cyc_List_List*ts=_T24;
# 1143
_TL18B: _T6= ts;_T7= (uintptr_t)_T6;if(_T7)goto _TL18C;else{goto _TL18D;}
_TL18C: _T8= ts;_T9= _T8->hd;Cyc_Cifc_i_clear_vartype_ids(_T9);_TA= ts;
ts= _TA->tl;goto _TL18B;_TL18D: goto _LL0;}case 4: _TB= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB;_T23= _T26->f1;}{struct Cyc_Absyn_PtrInfo pi=_T23;_TC= pi;_TD= _TC.elt_type;
# 1149
Cyc_Cifc_i_clear_vartype_ids(_TD);goto _LL0;}case 5: _TE= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TE;_T22= _T26->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T22;_TF= ai;_T10= _TF.elt_type;
# 1152
Cyc_Cifc_i_clear_vartype_ids(_T10);goto _LL0;}case 6: _T11= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T11;_T21= _T26->f1;}{struct Cyc_Absyn_FnInfo fi=_T21;_T12= fi;_T13= _T12.ret_type;
# 1155
Cyc_Cifc_i_clear_vartype_ids(_T13);_T14= fi;{
struct Cyc_List_List*argit=_T14.args;
_TL18E: _T15= argit;_T16= (uintptr_t)_T15;if(_T16)goto _TL18F;else{goto _TL190;}
_TL18F: _T17= argit;_T18= _T17->hd;{struct _tuple8*_T26=(struct _tuple8*)_T18;void*_T27;{struct _tuple8 _T28=*_T26;_T27= _T28.f2;}{void*at=_T27;
Cyc_Cifc_i_clear_vartype_ids(at);_T19= argit;
argit= _T19->tl;}}goto _TL18E;_TL190: goto _LL0;}}case 8: _T1A= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T1A;_T24= _T26->f2;_T1B= _T26->f4;_T25= (void*)_T1B;}{struct Cyc_List_List*ts=_T24;void*to=_T25;
# 1170
_TL191: _T1C= ts;_T1D= (uintptr_t)_T1C;if(_T1D)goto _TL192;else{goto _TL193;}
_TL192: _T1E= ts;_T1F= _T1E->hd;Cyc_Cifc_i_clear_vartype_ids(_T1F);_T20= ts;
ts= _T20->tl;goto _TL191;_TL193: goto _LL0;}default: goto _LL0;}_LL0:;}
# 1185
static void Cyc_Cifc_clear_vartype_ids(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Vardecl*_T3;void*_T4;struct Cyc_Absyn_Fndecl*_T5;struct Cyc_Absyn_FnInfo _T6;void*_T7;struct Cyc_Absyn_Fndecl*_T8;struct Cyc_Absyn_FnInfo _T9;struct Cyc_List_List*_TA;uintptr_t _TB;struct Cyc_List_List*_TC;void*_TD;struct _tuple8*_TE;struct _tuple8 _TF;void*_T10;struct Cyc_Absyn_Fndecl*_T11;_T0= d;{
void*_T12=_T0->r;struct Cyc_Absyn_Typedefdecl*_T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_Absyn_Fndecl*_T15;struct Cyc_Absyn_Vardecl*_T16;_T1= (int*)_T12;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T17=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T12;_T16= _T17->f1;}{struct Cyc_Absyn_Vardecl*vd=_T16;_T3= vd;_T4= _T3->type;
# 1188
Cyc_Cifc_i_clear_vartype_ids(_T4);goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T17=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T12;_T15= _T17->f1;}{struct Cyc_Absyn_Fndecl*fd=_T15;_T5= fd;_T6= _T5->i;_T7= _T6.ret_type;
# 1191
Cyc_Cifc_i_clear_vartype_ids(_T7);_T8= fd;_T9= _T8->i;{
struct Cyc_List_List*ai=_T9.args;
_TL195: _TA= ai;_TB= (uintptr_t)_TA;if(_TB)goto _TL196;else{goto _TL197;}
_TL196: _TC= ai;_TD= _TC->hd;_TE= (struct _tuple8*)_TD;_TF= *_TE;_T10= _TF.f2;Cyc_Cifc_i_clear_vartype_ids(_T10);goto _TL195;_TL197: _T11= fd;
_T11->i.tvars= 0;goto _LL0;}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T17=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T12;_T14= _T17->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T14;goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T17=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T12;_T13= _T17->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T13;goto _LL0;}default: goto _LL0;}_LL0:;}}
# 1210
static intptr_t Cyc_Cifc_eq(void*a,void*b){int _T0;intptr_t _T1;_T0= a==b;_T1= (intptr_t)_T0;return _T1;}static intptr_t Cyc_Cifc_eq(void*,void*);static void*Cyc_Cifc_eq__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Cifc_eq(a0,a1));}static const struct _CycFn Cyc_Cifc_eq__fn={(void(*)(void))Cyc_Cifc_eq__entry,(void(*)(void))Cyc_Cifc_eq};
# 1212
static intptr_t Cyc_Cifc_decl_not_present(struct Cyc_List_List*l,struct Cyc_Absyn_Decl*a){const struct _CycFn*_T0;struct Cyc_Absyn_Decl*_T1;void*_T2;struct Cyc_List_List*_T3;intptr_t _T4;int _T5;intptr_t _T6;_T0= & Cyc_Cifc_eq__fn;_T1= a;_T2= (void*)_T1;_T3= l;_T4= Cyc_List_exists_c(_T0,_T2,_T3);_T5= !_T4;_T6= (intptr_t)_T5;return _T6;}static intptr_t Cyc_Cifc_decl_not_present(struct Cyc_List_List*,struct Cyc_Absyn_Decl*);static void*Cyc_Cifc_decl_not_present__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Cifc_decl_not_present((struct Cyc_List_List*)a0,(struct Cyc_Absyn_Decl*)a1));}static const struct _CycFn Cyc_Cifc_decl_not_present__fn={(void(*)(void))Cyc_Cifc_decl_not_present__entry,(void(*)(void))Cyc_Cifc_decl_not_present};
# 1214
void Cyc_Cifc_user_overrides(struct Cyc_Tc_TcContext*ctx,struct Cyc_Toc_TocContext*ctxt,uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List**ds,struct Cyc_List_List*ovrs){struct Cyc_List_List*_T0;void*_T1;struct _fat_ptr*_T2;uintptr_t _T3;struct Cyc_Absyn_Decl*_T4;uintptr_t _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;struct _fat_ptr*_TA;struct Cyc_Absyn_Decl*_TB;uintptr_t _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct _fat_ptr*_TE;struct Cyc_Absyn_Decl*_TF;uintptr_t _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_List_List*_T13;struct Cyc_Tc_TcContext*_T14;uintptr_t _T15;struct Cyc_Tcenv_Tenv*_T16;struct Cyc_Toc_TocContext*_T17;intptr_t _T18;struct Cyc_Absyn_Decl*_T19;struct Cyc_Absyn_Decl*_T1A;intptr_t _T1B;intptr_t _T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;const struct _CycFn*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_List_List**_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;uintptr_t _T28;struct Cyc_List_List**_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List**_T2B;struct Cyc_List_List*_T2C;
struct Cyc_List_List*type_overrides=0;
struct Cyc_List_List*overriden_decls=0;
struct Cyc_List_List*abs_decls=0;{
struct Cyc_List_List*x=ovrs;_TL19B: if(x!=0)goto _TL199;else{goto _TL19A;}
_TL199: _T0= x;_T1= _T0->hd;{struct Cyc_Absyn_Decl*ud=(struct Cyc_Absyn_Decl*)_T1;
struct _fat_ptr*un=Cyc_Absyn_decl_name(ud);_T2= un;_T3= (uintptr_t)_T2;
if(_T3)goto _TL19C;else{goto _TL19E;}
_TL19E: _T4= ud;_T5= _T4->loc;_T6= _tag_fat("Overriding decl without a name\n",sizeof(char),32U);_T7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T5,_T6,_T7);goto _TL19D;
# 1224
_TL19C: _T8= _check_null(ds);_T9= *_T8;_TA= un;{struct Cyc_Absyn_Decl*d=Cyc_Cifc_lookup_concrete_decl(_T9,_TA);_TB= d;_TC= (uintptr_t)_TB;
if(_TC)goto _TL19F;else{goto _TL1A1;}
_TL1A1:{struct Cyc_String_pa_PrintArg_struct _T2D;_T2D.tag= 0;_TE= un;_T2D.f1= *_TE;_TD= _T2D;}{struct Cyc_String_pa_PrintArg_struct _T2D=_TD;void*_T2E[1];_T2E[0]= & _T2D;_TF= ud;_T10= _TF->loc;_T11= _tag_fat("%s is overridden but not defined",sizeof(char),33U);_T12= _tag_fat(_T2E,sizeof(void*),1);Cyc_Warn_warn(_T10,_T11,_T12);}goto _TL1A0;
# 1228
_TL19F:{struct Cyc_List_List*_T2D=_cycalloc(sizeof(struct Cyc_List_List));_T2D->hd= d;_T2D->tl= overriden_decls;_T13= (struct Cyc_List_List*)_T2D;}overriden_decls= _T13;{
intptr_t pre_tvars_d=Cyc_Cifc_contains_type_vars(d);_T14= ctx;_T15= loc;_T16= te;_T17= ctxt;_T18= (intptr_t)0;_T19= ud;_T1A= d;
Cyc_Cifc_merge_sys_user_decl(_T14,_T15,_T16,_T17,_T18,_T19,_T1A);
Cyc_Cifc_clear_vartype_ids(ud);_T1B= 
Cyc_Cifc_contains_type_vars(ud);if(!_T1B)goto _TL1A2;_T1C= pre_tvars_d;if(_T1C)goto _TL1A2;else{goto _TL1A4;}
_TL1A4:{struct Cyc_List_List*_T2D=_cycalloc(sizeof(struct Cyc_List_List));({__typeof__(Cyc_Cifc_make_abstract_decl(ud))_T2E=Cyc_Cifc_make_abstract_decl(ud);_T2D->hd= _T2E;});_T2D->tl= abs_decls;_T1D= (struct Cyc_List_List*)_T2D;}abs_decls= _T1D;{struct Cyc_List_List*_T2D=_cycalloc(sizeof(struct Cyc_List_List));
_T2D->hd= d;_T2D->tl= type_overrides;_T1E= (struct Cyc_List_List*)_T2D;}type_overrides= _T1E;goto _TL1A3;_TL1A2: _TL1A3:;}_TL1A0:;}_TL19D:;}_T1F= x;
# 1218
x= _T1F->tl;goto _TL19B;_TL19A:;}_T20= & Cyc_Cifc_decl_not_present__fn;_T21= overriden_decls;_T22= (void*)_T21;_T23= 
# 1242
_check_null(ds);_T24= *_T23;{struct Cyc_List_List*unoverriden_decls=Cyc_List_filter_c(_T20,_T22,_T24);_T25= abs_decls;_T26= 
Cyc_Cifc_update_usages(loc,te,type_overrides,unoverriden_decls);abs_decls= Cyc_List_append(_T25,_T26);_T27= abs_decls;_T28= (uintptr_t)_T27;
if(!_T28)goto _TL1A5;_T29= ds;_T2A= abs_decls;_T2B= ds;_T2C= *_T2B;
({__typeof__(Cyc_List_append(_T2A,_T2C))_T2D=Cyc_List_append(_T2A,_T2C);*_T29= _T2D;});goto _TL1A6;_TL1A5: _TL1A6:;}}
