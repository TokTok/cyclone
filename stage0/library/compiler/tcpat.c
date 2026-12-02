#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 108 "./cyclone/library/std/core.h"
void*Cyc_Core_snd(struct _tuple0*);
# 166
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
# 173
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 191
extern struct Cyc_List_List*Cyc_List_rappend(struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple1{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple1 Cyc_List_split(struct Cyc_List_List*);
# 374
extern struct Cyc_List_List*Cyc_List_tabulate_c(int,const struct _CycFn*,void*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 66
extern struct _fat_ptr Cyc_strconcat_l(struct Cyc_List_List*);struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple2{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{long print_const: 1;long q_volatile: 1;long q_restrict: 1;long real_const: 1;unsigned loc;};
# 170
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U};
# 180
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 186
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 210 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 217
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple2*name;long is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};
# 350
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_KnownDatatype(struct Cyc_Absyn_Datatypedecl**);struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple2*datatype_name;struct _tuple2*field_name;long is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple3{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple3 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};
# 365
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_KnownDatatypefield(struct Cyc_Absyn_Datatypedecl*,struct Cyc_Absyn_Datatypefield*);struct _tuple4{enum Cyc_Absyn_AggrKind f0;struct _tuple2*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple4 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 373
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;long f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;long f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;long f4;};struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct{int tag;enum Cyc_Absyn_Sign f1;int f2;};struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct{int tag;char f1;};struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 854
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;long tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;long expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple2*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;long is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple2*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_Core_Opt*fields;};
# 1049
int Cyc_Absyn_qvar_cmp(struct _tuple2*,struct _tuple2*);
# 1063
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(unsigned);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1070
void*Cyc_Absyn_compress(void*);
# 1083
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1085
void*Cyc_Absyn_wildtyp(struct Cyc_Core_Opt*);
# 1088
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uint_type;
# 1090
extern void*Cyc_Absyn_sint_type;
# 1093
void*Cyc_Absyn_gen_float_type(unsigned);
# 1099
extern void*Cyc_Absyn_al_qual_type;
# 1103
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1105
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);extern void*Cyc_Absyn_enum_type(struct _tuple2*,struct Cyc_Absyn_Enumdecl*);
# 1117
struct Cyc_Absyn_FieldName_Absyn_Designator_struct*Cyc_Absyn_tuple_field_designator(int);
# 1133
void*Cyc_Absyn_bounds_one (void);
# 1139
void*Cyc_Absyn_pointer_type(struct Cyc_Absyn_PtrInfo);
# 1164
void*Cyc_Absyn_datatype_type(union Cyc_Absyn_DatatypeInfo,struct Cyc_List_List*);
void*Cyc_Absyn_datatype_field_type(union Cyc_Absyn_DatatypeFieldInfo,struct Cyc_List_List*);
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1235
struct Cyc_Absyn_Exp*Cyc_Absyn_address_exp(struct Cyc_Absyn_Exp*,unsigned);
# 1239
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrmember_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);
# 1263
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(unsigned);
# 1347
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 69 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
struct _fat_ptr Cyc_Absynpp_stmt2string(struct Cyc_Absyn_Stmt*);
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple2*);
# 75
struct _fat_ptr Cyc_Absynpp_pat2string(struct Cyc_Absyn_Pat*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Set_Set;
# 53 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_rempty(struct _RegionHandle*,const struct _CycFn*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 95
extern int Cyc_Set_cardinality(struct Cyc_Set_Set*);
# 98
extern long Cyc_Set_is_empty(struct Cyc_Set_Set*);
# 101
extern long Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 138
extern void*Cyc_Set_choose(struct Cyc_Set_Set*);struct _tuple13{unsigned f0;long f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple13 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
# 33
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
# 61 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_mko;
# 63
extern struct Cyc_Core_Opt Cyc_Kinds_eko;
# 66
extern struct Cyc_Core_Opt Cyc_Kinds_aqko;
# 97 "cyclone/library/compiler/kinds.h"
void*Cyc_Kinds_compress_kb(void*);
# 101
long Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 17 "cyclone/library/compiler/subtype.h"
long Cyc_Subtype_subtype(unsigned,struct Cyc_List_List*,void*,void*);struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;long allow_valueof: 1;long in_extern_c_include: 1;long in_tempest: 1;long tempest_generalize: 1;long in_extern_c_inc_repeat: 1;};
# 98 "cyclone/library/compiler/tcenv.h"
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
struct Cyc_Core_Opt*Cyc_Tcenv_lookup_opt_type_vars(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_type_vars(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*);
# 141
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_aquals_bound(struct Cyc_Tcenv_Tenv*,void*,void*);
# 144
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_region(struct Cyc_Tcenv_Tenv*,void*,long,long);
# 147
void Cyc_Tcenv_check_effect_accessible_nodelay(struct Cyc_Tcenv_Tenv*,unsigned,void*);struct Cyc_Tc_TcContext{long debug;struct _fat_ptr tc_msg;};
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
# 33
struct Cyc_Absyn_PtrInfo Cyc_Tcexp_fresh_pointer_type(struct Cyc_Tcenv_Tenv*);struct Cyc_Tcpat_TcPatResult{struct _tuple1*tvars_and_effconstr_opt;struct Cyc_List_List*patvars;struct Cyc_List_List*aquals_bounds;};struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct{int tag;};struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct{int tag;};struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct{int tag;unsigned f1;};struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct{int tag;int f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct{int tag;void*f1;struct _fat_ptr*f2;int f3;};struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;};struct Cyc_Tcpat_Dummy_Tcpat_Access_struct{int tag;};struct Cyc_Tcpat_Deref_Tcpat_Access_struct{int tag;void*f1;};struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;unsigned f3;void*f4;};struct Cyc_Tcpat_AggrField_Tcpat_Access_struct{int tag;void*f1;long f2;struct _fat_ptr*f3;void*f4;};struct _union_PatOrWhere_pattern{int tag;struct Cyc_Absyn_Pat*val;};struct _union_PatOrWhere_where_clause{int tag;struct Cyc_Absyn_Exp*val;};union Cyc_Tcpat_PatOrWhere{struct _union_PatOrWhere_pattern pattern;struct _union_PatOrWhere_where_clause where_clause;};struct Cyc_Tcpat_PathNode{union Cyc_Tcpat_PatOrWhere orig_pat;void*access;};struct Cyc_Tcpat_Rhs{long used;unsigned pat_loc;struct Cyc_Absyn_Stmt*rhs;};struct Cyc_Tcpat_Failure_Tcpat_Decision_struct{int tag;void*f1;};struct Cyc_Tcpat_Success_Tcpat_Decision_struct{int tag;struct Cyc_Tcpat_Rhs*f1;};struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;void*f3;};
# 48 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_Absyn_Kind*,long,long,void*);
# 35 "cyclone/library/compiler/tcutil.h"
long Cyc_Tcutil_is_arithmetic_type(void*);
# 41
long Cyc_Tcutil_is_pointer_type(void*);
long Cyc_Tcutil_is_array_type(void*);
# 48
long Cyc_Tcutil_is_nullable_pointer_type(void*,long);
# 95
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(long,struct Cyc_Absyn_Exp*);
# 99
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
# 106
long Cyc_Tcutil_coerce_assign(struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
# 131
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 134
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*,struct Cyc_List_List*,void*);
# 137
struct Cyc_List_List*Cyc_Tcutil_rsubst_effconstr(struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple16{struct Cyc_List_List*f0;struct _RegionHandle*f1;};struct _tuple17{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 160
struct _tuple17*Cyc_Tcutil_r_make_inst_var(struct _tuple16*,struct Cyc_Absyn_Tvar*);
# 166
void Cyc_Tcutil_check_unique_vars(struct Cyc_List_List*,unsigned,struct _fat_ptr);
# 174
struct Cyc_List_List*Cyc_Tcutil_resolve_aggregate_designators(struct _RegionHandle*,unsigned,struct Cyc_List_List*,enum Cyc_Absyn_AggrKind,struct Cyc_List_List*);
# 185
long Cyc_Tcutil_is_noalias_qual(void*,long);
# 193
long Cyc_Tcutil_is_noalias_path(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 198
long Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_List_List*,void*);
# 208
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(void*);
# 219
long Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 239
void*Cyc_Tcutil_promote_array(void*,void*,void*,long);
# 246
long Cyc_Tcutil_force_type2bool(long,void*);
# 249
void*Cyc_Tcutil_any_bool(struct Cyc_List_List*);
# 29 "cyclone/library/compiler/unify.h"
long Cyc_Unify_unify(void*,void*);
# 32
long Cyc_Unify_unify_and_constrain(unsigned,void*,void*);
# 41 "cyclone/library/compiler/warn.h"
void Cyc_Warn_warn(unsigned,struct _fat_ptr,struct _fat_ptr);
# 46
void Cyc_Warn_err(unsigned,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple2*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Aggrdecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Warn_Tvar_Warn_Warg_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Warn_KindBound_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Kind_Warn_Warg_struct{int tag;struct Cyc_Absyn_Kind*f1;};
# 79
void Cyc_Warn_err2(unsigned,struct _fat_ptr);
void Cyc_Warn_warn2(unsigned,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 48 "cyclone/library/compiler/tcpat.cyc"
static void Cyc_Tcpat_resolve_pat(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T3;void*_T4;long _T5;long _T6;int _T7;int _T8;unsigned _T9;unsigned _TA;struct Cyc_Absyn_Aggrfield*_TB;struct Cyc_Absyn_Aggrfield*_TC;struct Cyc_Absyn_Aggrfield*_TD;struct Cyc_Core_Opt*_TE;struct Cyc_Core_Opt*_TF;struct Cyc_Core_Opt*_T10;struct Cyc_Absyn_Aggrfield*_T11;struct Cyc_Absyn_Aggrfield*_T12;struct Cyc_Absyn_Aggrfield*_T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T15;struct Cyc_Absyn_Pat*_T16;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Absyn_Pat*_T19;unsigned _T1A;struct _fat_ptr _T1B;void**_T1C;void*_T1D;void*_T1E;int*_T1F;unsigned _T20;void*_T21;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22;void*_T23;int*_T24;int _T25;struct Cyc_Absyn_Pat*_T26;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T27;struct Cyc_Absyn_Pat*_T28;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct Cyc_Warn_Typ_Warn_Warg_struct _T2B;void**_T2C;struct Cyc_Absyn_Pat*_T2D;unsigned _T2E;struct _fat_ptr _T2F;void*_T30;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T31;struct Cyc_List_List**_T32;int*_T33;unsigned _T34;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T35;void*_T36;int*_T37;int _T38;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T39;void*_T3A;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T3B;union Cyc_Absyn_AggrInfo _T3C;struct _union_AggrInfo_KnownAggr _T3D;unsigned _T3E;void*_T3F;union Cyc_Absyn_AggrInfo _T40;struct _union_AggrInfo_KnownAggr _T41;struct Cyc_Absyn_Aggrdecl**_T42;struct Cyc_Absyn_Aggrdecl*_T43;struct Cyc_Absyn_AggrdeclImpl*_T44;struct Cyc_Warn_String_Warn_Warg_struct _T45;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T46;struct Cyc_Absyn_Pat*_T47;unsigned _T48;struct _fat_ptr _T49;struct Cyc_Absyn_Pat*_T4A;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T4B;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T4C;struct Cyc_Absyn_Aggrdecl*_T4D;struct Cyc_Absyn_AggrdeclImpl*_T4E;struct Cyc_List_List*_T4F;int _T50;struct Cyc_List_List**_T51;struct Cyc_List_List*_T52;int _T53;struct Cyc_Warn_String_Warn_Warg_struct _T54;struct Cyc_Absyn_Pat*_T55;unsigned _T56;struct _fat_ptr _T57;struct Cyc_Absyn_Aggrdecl*_T58;struct Cyc_Absyn_AggrdeclImpl*_T59;struct Cyc_Absyn_AggrdeclImpl*_T5A;struct Cyc_List_List*_T5B;struct Cyc_List_List**_T5C;struct Cyc_List_List*_T5D;struct Cyc_List_List*_T5E;struct Cyc_List_List**_T5F;struct Cyc_List_List*_T60;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T61;void*_T62;struct Cyc_List_List**_T63;struct Cyc_List_List**_T64;struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;struct Cyc_Warn_String_Warn_Warg_struct _T67;struct Cyc_Warn_Typ_Warn_Warg_struct _T68;struct _fat_ptr _T69;long _T6A;struct Cyc_Warn_String_Warn_Warg_struct _T6B;struct Cyc_Absyn_Pat*_T6C;unsigned _T6D;struct _fat_ptr _T6E;struct Cyc_Absyn_Pat*_T6F;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T70;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T71;long _T72;struct Cyc_String_pa_PrintArg_struct _T73;struct Cyc_Absyn_Pat*_T74;unsigned _T75;struct _fat_ptr _T76;struct _fat_ptr _T77;struct Cyc_Absyn_Pat*_T78;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T79;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T7A;struct Cyc_Absyn_Pat*_T7B;struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T7C;unsigned _T7D;struct Cyc_Warn_String_Warn_Warg_struct _T7E;struct _fat_ptr _T7F;struct Cyc_Warn_String_Warn_Warg_struct _T80;struct _fat_ptr _T81;_T0= p;{
void*_T82=_T0->r;struct Cyc_Absyn_Exp*_T83;struct Cyc_List_List*_T84;long _T85;void*_T86;void*_T87;long _T88;_T1= (int*)_T82;_T2= *_T1;switch(_T2){case 6: _T3= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T82;_T4= _T3->f1;if(_T4!=0)goto _TL1;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T89=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T82;_T88= _T89->f2;_T87= _T89->f3;_T86= _T89->f4;_T85= _T89->f5;}{long is_tuple=_T88;struct Cyc_List_List*exist_ts=_T87;struct Cyc_List_List*dps=_T86;long dots=_T85;
# 51
if(topt!=0)goto _TL3;_T5= is_tuple;
if(!_T5)goto _TL5;_T6= dots;if(_T6)goto _TL5;else{goto _TL7;}
_TL7:{struct Cyc_List_List*fields=0;_T7= 
Cyc_List_length(dps);{unsigned n=(unsigned)_T7;{
int i=0;_TLB: _T8= i;_T9= (unsigned)_T8;_TA= n;if(_T9 < _TA)goto _TL9;else{goto _TLA;}
_TL9:{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T89=Cyc_Absyn_tuple_field_designator(i);struct _fat_ptr*_T8A;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T8B=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T89;_T8A= _T8B->f1;}{struct _fat_ptr*n=_T8A;
struct Cyc_Absyn_Aggrfield*f;f= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_TB= f;
_TB->name= n;_TC= f;({__typeof__(Cyc_Absyn_empty_tqual(0U))_T8B=Cyc_Absyn_empty_tqual(0U);_TC->tq= _T8B;});_TD= f;_TE= & Cyc_Kinds_mko;_TF= (struct Cyc_Core_Opt*)_TE;_T10= Cyc_Tcenv_lookup_opt_type_vars(te);({__typeof__(Cyc_Absyn_new_evar(_TF,_T10))_T8B=Cyc_Absyn_new_evar(_TF,_T10);_TD->type= _T8B;});_T11= f;
_T11->width= 0;_T12= f;_T12->attributes= 0;_T13= f;_T13->requires_clause= 0;{struct Cyc_List_List*_T8B=_cycalloc(sizeof(struct Cyc_List_List));
_T8B->hd= f;_T8B->tl= fields;_T14= (struct Cyc_List_List*)_T8B;}fields= _T14;}}
# 55
i= i + 1;goto _TLB;_TLA:;}
# 62
fields= Cyc_List_imp_rev(fields);{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T89=_cycalloc(sizeof(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct));_T89->tag= 7;
_T89->f1= 0U;_T89->f2= is_tuple;_T89->f3= fields;_T15= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T89;}{void*t=(void*)_T15;_T16= p;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T89=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_T89->tag= 6;
_T89->f1= t;_T89->f2= is_tuple;_T89->f3= exist_ts;_T89->f4= dps;_T89->f5= dots;_T17= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T89;}_T16->r= (void*)_T17;}}}goto _TL6;
# 66
_TL5:{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;({__typeof__(_tag_fat("cannot determine pattern type",sizeof(char),30U))_T8A=_tag_fat("cannot determine pattern type",sizeof(char),30U);_T89.f1= _T8A;});_T18= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T18;void*_T8A[1];_T8A[0]= & _T89;_T19= p;_T1A= _T19->loc;_T1B= _tag_fat(_T8A,sizeof(void*),1);Cyc_Warn_err2(_T1A,_T1B);}_TL6: goto _TL4;
# 68
_TL3: _T1C= topt;_T1D= *_T1C;{void*type=Cyc_Absyn_compress(_T1D);_T1E= type;_T1F= (int*)_T1E;_T20= *_T1F;switch(_T20){case 0: _T21= type;_T22= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T23= _T22->f1;_T24= (int*)_T23;_T25= *_T24;if(_T25!=24)goto _TLD;_T26= p;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T89=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_T89->tag= 6;
# 71
_T89->f1= type;_T89->f2= is_tuple;_T89->f3= exist_ts;_T89->f4= dps;_T89->f5= dots;_T27= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T89;}_T26->r= (void*)_T27;
Cyc_Tcpat_resolve_pat(ctx,te,topt,p);goto _LL10;_TLD: goto _LL15;case 7: _T28= p;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T89=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_T89->tag= 6;
# 75
_T89->f1= type;_T89->f2= is_tuple;_T89->f3= exist_ts;_T89->f4= dps;_T89->f5= dots;_T29= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T89;}_T28->r= (void*)_T29;
Cyc_Tcpat_resolve_pat(ctx,te,topt,p);goto _LL10;default: _LL15:{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;
# 79
({__typeof__(_tag_fat("pattern expects aggregate type instead of ",sizeof(char),43U))_T8A=_tag_fat("pattern expects aggregate type instead of ",sizeof(char),43U);_T89.f1= _T8A;});_T2A= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T2A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T8A;_T8A.tag= 2;_T2C= topt;_T8A.f1= *_T2C;_T2B= _T8A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T8A=_T2B;void*_T8B[2];_T8B[0]= & _T89;_T8B[1]= & _T8A;_T2D= p;_T2E= _T2D->loc;_T2F= _tag_fat(_T8B,sizeof(void*),2);Cyc_Warn_err2(_T2E,_T2F);}}goto _LL10;}_LL10:;}_TL4:
# 83
 return;}_TL1:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T89=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T82;_T30= _T89->f1;_T87= (void*)_T30;_T88= _T89->f2;_T31= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T82;_T32= & _T31->f3;_T86= (struct Cyc_List_List**)_T32;_T84= _T89->f4;_T85= _T89->f5;}{void*topt=_T87;long is_tuple=_T88;struct Cyc_List_List**exist_ts=(struct Cyc_List_List**)_T86;struct Cyc_List_List*dps=_T84;long dots=_T85;
# 86
void*_T89=Cyc_Absyn_compress(topt);struct Cyc_Absyn_Aggrdecl**_T8A;_T33= (int*)_T89;_T34= *_T33;switch(_T34){case 0: _T35= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T89;_T36= _T35->f1;_T37= (int*)_T36;_T38= *_T37;if(_T38!=24)goto _TL10;_T39= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T89;_T3A= _T39->f1;_T3B= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3A;_T3C= _T3B->f1;_T3D= _T3C.KnownAggr;_T3E= _T3D.tag;if(_T3E!=2)goto _TL12;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T89;_T3F= _T8B->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T8C=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3F;_T40= _T8C->f1;_T41= _T40.KnownAggr;_T8A= _T41.val;}}{struct Cyc_Absyn_Aggrdecl**adp=_T8A;_T42= adp;{
# 88
struct Cyc_Absyn_Aggrdecl*ad=*_T42;_T43= ad;_T44= _T43->impl;
if(_T44!=0)goto _TL14;{struct Cyc_Warn_String_Warn_Warg_struct _T8B;_T8B.tag= 0;
({__typeof__(_tag_fat("can't destructure an abstract",sizeof(char),30U))_T8C=_tag_fat("can't destructure an abstract",sizeof(char),30U);_T8B.f1= _T8C;});_T45= _T8B;}{struct Cyc_Warn_String_Warn_Warg_struct _T8B=_T45;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T8C;_T8C.tag= 6;_T8C.f1= ad;_T46= _T8C;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T8C=_T46;void*_T8D[2];_T8D[0]= & _T8B;_T8D[1]= & _T8C;_T47= p;_T48= _T47->loc;_T49= _tag_fat(_T8D,sizeof(void*),2);Cyc_Warn_err2(_T48,_T49);}}_T4A= p;_T4B= & Cyc_Absyn_Wild_p_val;_T4C= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T4B;
_T4A->r= (void*)_T4C;
return;_TL14: _T4D= ad;_T4E= _T4D->impl;_T4F= _T4E->exist_vars;_T50= 
# 94
Cyc_List_length(_T4F);_T51= exist_ts;_T52= *_T51;_T53= Cyc_List_length(_T52);{int more_exists=_T50 - _T53;
if(more_exists >= 0)goto _TL16;{struct Cyc_Warn_String_Warn_Warg_struct _T8B;_T8B.tag= 0;
({__typeof__(_tag_fat("too many existential type variables in pattern",sizeof(char),47U))_T8C=_tag_fat("too many existential type variables in pattern",sizeof(char),47U);_T8B.f1= _T8C;});_T54= _T8B;}{struct Cyc_Warn_String_Warn_Warg_struct _T8B=_T54;void*_T8C[1];_T8C[0]= & _T8B;_T55= p;_T56= _T55->loc;_T57= _tag_fat(_T8C,sizeof(void*),1);Cyc_Warn_err2(_T56,_T57);}{
struct Cyc_List_List**ts=exist_ts;_T58= ad;_T59= _T58->impl;_T5A= 
_check_null(_T59);_T5B= _T5A->exist_vars;{int n=Cyc_List_length(_T5B);_TL1B: if(n!=0)goto _TL19;else{goto _TL1A;}
_TL19: _T5C= ts;_T5D= *_T5C;_T5E= _check_null(_T5D);ts= & _T5E->tl;
# 98
n= n + -1;goto _TL1B;_TL1A:;}_T5F= ts;
# 100
*_T5F= 0;}goto _TL17;
_TL16: if(more_exists <= 0)goto _TL1C;{
# 103
struct Cyc_List_List*new_ts=0;
_TL21: if(more_exists!=0)goto _TL1F;else{goto _TL20;}
_TL1F:{struct Cyc_List_List*_T8B=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T8C=_cycalloc(sizeof(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct));_T8C->tag= 1;_T8C->f1= 0;_T61= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T8C;}_T62= (void*)_T61;({__typeof__(Cyc_Tcutil_new_tvar(_T62))_T8C=Cyc_Tcutil_new_tvar(_T62);_T8B->hd= _T8C;});_T8B->tl= new_ts;_T60= (struct Cyc_List_List*)_T8B;}new_ts= _T60;
# 104
more_exists= more_exists + -1;goto _TL21;_TL20: _T63= exist_ts;_T64= exist_ts;_T65= *_T64;_T66= new_ts;
# 106
({__typeof__(Cyc_List_imp_append(_T65,_T66))_T8B=Cyc_List_imp_append(_T65,_T66);*_T63= _T8B;});}goto _TL1D;_TL1C: _TL1D: _TL17:
# 108
 return;}}}_TL12: goto _LL1C;_TL10: goto _LL1C;case 7:
# 110
 return;default: _LL1C:{struct Cyc_Warn_String_Warn_Warg_struct _T8B;_T8B.tag= 0;
# 112
({__typeof__(_tag_fat("resolve_pat unknown aggrtype ",sizeof(char),30U))_T8C=_tag_fat("resolve_pat unknown aggrtype ",sizeof(char),30U);_T8B.f1= _T8C;});_T67= _T8B;}{struct Cyc_Warn_String_Warn_Warg_struct _T8B=_T67;{struct Cyc_Warn_Typ_Warn_Warg_struct _T8C;_T8C.tag= 2;_T8C.f1= topt;_T68= _T8C;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T8C=_T68;void*_T8D[2];_T8D[0]= & _T8B;_T8D[1]= & _T8C;_T69= _tag_fat(_T8D,sizeof(void*),2);Cyc_Warn_impos2(_T69);}}};};case 16:{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T89=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T82;_T83= _T89->f1;}{struct Cyc_Absyn_Exp*e=_T83;
# 115
Cyc_Tcexp_tcExp(ctx,te,0,e);_T6A= 
Cyc_Tcutil_is_const_exp(e);if(_T6A)goto _TL22;else{goto _TL24;}
_TL24:{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;({__typeof__(_tag_fat("non-constant expression in case pattern",sizeof(char),40U))_T8A=_tag_fat("non-constant expression in case pattern",sizeof(char),40U);_T89.f1= _T8A;});_T6B= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T6B;void*_T8A[1];_T8A[0]= & _T89;_T6C= p;_T6D= _T6C->loc;_T6E= _tag_fat(_T8A,sizeof(void*),1);Cyc_Warn_err2(_T6D,_T6E);}_T6F= p;_T70= & Cyc_Absyn_Wild_p_val;_T71= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T70;
_T6F->r= (void*)_T71;
return;_TL22: {
# 121
struct _tuple13 _T89=Cyc_Evexp_eval_const_uint_exp(e);long _T8A;unsigned _T8B;_T8B= _T89.f0;_T8A= _T89.f1;{unsigned i=_T8B;long known=_T8A;_T72= known;
if(_T72)goto _TL25;else{goto _TL27;}
_TL27:{struct Cyc_String_pa_PrintArg_struct _T8C;_T8C.tag= 0;
# 126
({__typeof__(Cyc_Absynpp_exp2string(e))_T8D=Cyc_Absynpp_exp2string(e);_T8C.f1= _T8D;});_T73= _T8C;}{struct Cyc_String_pa_PrintArg_struct _T8C=_T73;void*_T8D[1];_T8D[0]= & _T8C;_T74= p;_T75= _T74->loc;_T76= 
# 125
_tag_fat("cannot evaluate expression at compile time\nWe suggest using x && x == %s instead",sizeof(char),81U);_T77= _tag_fat(_T8D,sizeof(void*),1);Cyc_Warn_err(_T75,_T76,_T77);}_T78= p;_T79= & Cyc_Absyn_Wild_p_val;_T7A= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T79;
# 127
_T78->r= (void*)_T7A;
return;_TL25: _T7B= p;{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T8C=_cycalloc(sizeof(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct));_T8C->tag= 9;
# 130
_T8C->f1= 2U;_T7D= i;_T8C->f2= (int)_T7D;_T7C= (struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T8C;}_T7B->r= (void*)_T7C;
return;}}}case 14:{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;
# 134
({__typeof__(_tag_fat("resolve_pat UnknownId_p",sizeof(char),24U))_T8A=_tag_fat("resolve_pat UnknownId_p",sizeof(char),24U);_T89.f1= _T8A;});_T7E= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T7E;void*_T8A[1];_T8A[0]= & _T89;_T7F= _tag_fat(_T8A,sizeof(void*),1);Cyc_Warn_impos2(_T7F);}case 15:{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;
# 136
({__typeof__(_tag_fat("resolve_pat UnknownCall_p",sizeof(char),26U))_T8A=_tag_fat("resolve_pat UnknownCall_p",sizeof(char),26U);_T89.f1= _T8A;});_T80= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T80;void*_T8A[1];_T8A[0]= & _T89;_T81= _tag_fat(_T8A,sizeof(void*),1);Cyc_Warn_impos2(_T81);}default:
# 139
 return;};}}
# 143
static struct Cyc_Absyn_Pat*Cyc_Tcpat_wild_pat(unsigned loc){struct Cyc_Absyn_Pat*_T0;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T1;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T2;{struct Cyc_Absyn_Pat*_T3=_cycalloc(sizeof(struct Cyc_Absyn_Pat));_T3->loc= loc;_T3->topt= 0;_T1= & Cyc_Absyn_Wild_p_val;_T2= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T1;_T3->r= (void*)_T2;_T0= (struct Cyc_Absyn_Pat*)_T3;}return _T0;}struct _tuple18{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
static struct _tuple18*Cyc_Tcpat_wild_dlp(unsigned loc){struct _tuple18*_T0;{struct _tuple18*_T1=_cycalloc(sizeof(struct _tuple18));_T1->f0= 0;({__typeof__(Cyc_Tcpat_wild_pat(loc))_T2=Cyc_Tcpat_wild_pat(loc);_T1->f1= _T2;});_T0= (struct _tuple18*)_T1;}return _T0;}
# 146
static struct Cyc_List_List*Cyc_Tcpat_remove_dots(struct Cyc_List_List*earlier,int num_pats,int num_fields,const struct _CycFn*f,unsigned loc,struct _fat_ptr msg_str){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct Cyc_Warn_String_Warn_Warg_struct _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;unsigned _T3;struct _fat_ptr _T4;int _T5;int _T6;struct Cyc_List_List*_T7;void*_T8;void(*_T9)(void);void*(*_TA)(const struct _CycFn*self,void*);unsigned _TB;long _TC;void*_TD;struct Cyc_List_List*_TE;
# 148
if(num_pats < num_fields)goto _TL28;{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;
({__typeof__(_tag_fat("unnecessary ... in ",sizeof(char),20U))_T10=_tag_fat("unnecessary ... in ",sizeof(char),20U);_TF.f1= _T10;});_T0= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_T0;{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;_T10.f1= msg_str;_T1= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_T1;{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;({__typeof__(_tag_fat(" pattern",sizeof(char),9U))_T12=_tag_fat(" pattern",sizeof(char),9U);_T11.f1= _T12;});_T2= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_T2;void*_T12[3];_T12[0]= & _TF;_T12[1]= & _T10;_T12[2]= & _T11;_T3= loc;_T4= _tag_fat(_T12,sizeof(void*),3);Cyc_Warn_warn2(_T3,_T4);}}}goto _TL29;_TL28: _TL29: {
struct Cyc_List_List*new_ps=0;{
int i=0;_TL2D: _T5= i;_T6= num_fields - num_pats;if(_T5 < _T6)goto _TL2B;else{goto _TL2C;}
_TL2B:{struct Cyc_List_List*_TF=_cycalloc(sizeof(struct Cyc_List_List));{const struct _CycFn*_T10=f;_T9= _T10->call;_TA= (void*(*)(const struct _CycFn*self,void*))_T9;_TB= loc;_TC= (long)_TB;_TD= (void*)_TC;_T8= _TA(_T10,_TD);}_TF->hd= _T8;_TF->tl= new_ps;_T7= (struct Cyc_List_List*)_TF;}new_ps= _T7;
# 151
i= i + 1;goto _TL2D;_TL2C:;}_TE= 
# 153
Cyc_List_imp_append(earlier,new_ps);return _TE;}}
# 155
static struct _fat_ptr*Cyc_Tcpat_get_name(struct Cyc_Absyn_Vardecl*vd){struct Cyc_Absyn_Vardecl*_T0;struct _tuple2*_T1;struct _tuple2 _T2;struct _fat_ptr*_T3;_T0= vd;_T1= _T0->name;_T2= *_T1;_T3= _T2.f1;return _T3;}
static void*Cyc_Tcpat_any_type(struct Cyc_List_List*s,void**topt){void*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;void**_T4;
if(topt!=0)goto _TL2E;_T1= & Cyc_Kinds_mko;_T2= (struct Cyc_Core_Opt*)_T1;{struct Cyc_Core_Opt*_T5=_cycalloc(sizeof(struct Cyc_Core_Opt));_T5->v= s;_T3= (struct Cyc_Core_Opt*)_T5;}_T0= Cyc_Absyn_new_evar(_T2,_T3);goto _TL2F;_TL2E: _T4= topt;_T0= *_T4;_TL2F: return _T0;}
# 159
static void*Cyc_Tcpat_num_type(void**topt,void*numt){void*_T0;void**_T1;void*_T2;long _T3;void**_T4;void*_T5;int*_T6;int _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;unsigned _TB;void**_TC;void*_TD;void*_TE;
# 163
if(topt!=0)goto _TL30;_T0= numt;
return _T0;_TL30: _T1= topt;_T2= *_T1;_T3= 
Cyc_Tcutil_is_arithmetic_type(_T2);if(!_T3)goto _TL32;_T4= topt;_T5= *_T4;
return _T5;_TL32: {
void*_TF=Cyc_Absyn_compress(numt);_T6= (int*)_TF;_T7= *_T6;if(_T7!=0)goto _TL34;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 19: goto _LL4;case 20: _LL4: _TC= topt;_TD= *_TC;
# 170
return _TD;default: goto _LL5;}goto _TL35;_TL34: _LL5: _TE= numt;
# 172
return _TE;_TL35:;}}struct _tuple19{struct Cyc_Absyn_Vardecl**f0;struct Cyc_Absyn_Exp*f1;};
# 176
static void Cyc_Tcpat_set_vd(struct Cyc_Absyn_Vardecl**vd,struct Cyc_Absyn_Exp*e,struct Cyc_List_List**v_result_ptr,void*t){struct Cyc_Absyn_Vardecl**_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Absyn_Vardecl**_T2;struct Cyc_Absyn_Vardecl*_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct _tuple19*_T6;struct Cyc_List_List**_T7;
# 178
if(vd==0)goto _TL37;_T0= vd;_T1= *_T0;
_T1->type= t;_T2= vd;_T3= *_T2;
({__typeof__(Cyc_Absyn_empty_tqual(0U))_T8=Cyc_Absyn_empty_tqual(0U);_T3->tq= _T8;});goto _TL38;_TL37: _TL38: _T4= v_result_ptr;{struct Cyc_List_List*_T8=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple19*_T9=_cycalloc(sizeof(struct _tuple19));
# 182
_T9->f0= vd;_T9->f1= e;_T6= (struct _tuple19*)_T9;}_T8->hd= _T6;_T7= v_result_ptr;_T8->tl= *_T7;_T5= (struct Cyc_List_List*)_T8;}*_T4= _T5;}
# 184
static struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_combine_results(struct Cyc_Tcpat_TcPatResult res1,struct Cyc_Tcpat_TcPatResult res2){struct Cyc_Tcpat_TcPatResult _T0;struct Cyc_Tcpat_TcPatResult _T1;struct Cyc_Tcpat_TcPatResult _T2;struct Cyc_Tcpat_TcPatResult _T3;struct Cyc_Tcpat_TcPatResult _T4;struct Cyc_Tcpat_TcPatResult _T5;struct Cyc_Tcpat_TcPatResult _T6;struct _tuple1*_T7;struct _tuple1*_T8;struct Cyc_Tcpat_TcPatResult _T9;struct _tuple1*_TA;struct _tuple1*_TB;struct _tuple1 _TC;struct Cyc_List_List*_TD;struct _tuple1*_TE;struct _tuple1 _TF;struct Cyc_List_List*_T10;struct _tuple1*_T11;struct _tuple1 _T12;struct Cyc_List_List*_T13;struct _tuple1*_T14;struct _tuple1 _T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct _tuple1*_T19;_T0= res1;_T19= _T0.tvars_and_effconstr_opt;_T1= res1;_T18= _T1.patvars;_T2= res1;_T17= _T2.aquals_bounds;{struct _tuple1*p1=_T19;struct Cyc_List_List*vs1=_T18;struct Cyc_List_List*aq1=_T17;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct _tuple1*_T1C;_T3= res2;_T1C= _T3.tvars_and_effconstr_opt;_T4= res2;_T1B= _T4.patvars;_T5= res2;_T1A= _T5.aquals_bounds;{struct _tuple1*p2=_T1C;struct Cyc_List_List*vs2=_T1B;struct Cyc_List_List*aq2=_T1A;
# 188
struct Cyc_List_List*aq=Cyc_List_append(aq1,aq2);
if(p1!=0)goto _TL39;if(p2!=0)goto _TL39;{struct Cyc_Tcpat_TcPatResult _T1D;
_T1D.tvars_and_effconstr_opt= 0;({__typeof__(Cyc_List_append(vs1,vs2))_T1E=Cyc_List_append(vs1,vs2);_T1D.patvars= _T1E;});_T1D.aquals_bounds= aq;_T6= _T1D;}return _T6;_TL39:
 if(p1!=0)goto _TL3B;{struct _tuple1*_T1D=_cycalloc(sizeof(struct _tuple1));
_T1D->f0= 0;_T1D->f1= 0;_T7= (struct _tuple1*)_T1D;}p1= _T7;goto _TL3C;_TL3B: _TL3C:
 if(p2!=0)goto _TL3D;{struct _tuple1*_T1D=_cycalloc(sizeof(struct _tuple1));
_T1D->f0= 0;_T1D->f1= 0;_T8= (struct _tuple1*)_T1D;}p2= _T8;goto _TL3E;_TL3D: _TL3E:{struct Cyc_Tcpat_TcPatResult _T1D;{struct _tuple1*_T1E=_cycalloc(sizeof(struct _tuple1));_TB= p1;_TC= *_TB;_TD= _TC.f0;_TE= p2;_TF= *_TE;_T10= _TF.f0;
# 196
({__typeof__(Cyc_List_append(_TD,_T10))_T1F=Cyc_List_append(_TD,_T10);_T1E->f0= _T1F;});_T11= p1;_T12= *_T11;_T13= _T12.f1;_T14= p2;_T15= *_T14;_T16= _T15.f1;({__typeof__(Cyc_List_append(_T13,_T16))_T1F=Cyc_List_append(_T13,_T16);_T1E->f1= _T1F;});_TA= (struct _tuple1*)_T1E;}_T1D.tvars_and_effconstr_opt= _TA;
({__typeof__(Cyc_List_append(vs1,vs2))_T1E=Cyc_List_append(vs1,vs2);_T1D.patvars= _T1E;});_T1D.aquals_bounds= aq;_T9= _T1D;}
# 196
return _T9;}}}
# 201
static void*Cyc_Tcpat_pat_promote_array(struct Cyc_Tcenv_Tenv*te,void*t,void*rgn_opt){void*_T0;long _T1;void*_T2;void*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;void*_T7;_T1= 
Cyc_Tcutil_is_array_type(t);if(!_T1)goto _TL3F;_T2= t;
if(rgn_opt!=0)goto _TL41;_T4= & Cyc_Kinds_eko;_T5= (struct Cyc_Core_Opt*)_T4;{struct Cyc_Core_Opt*_T8=_cycalloc(sizeof(struct Cyc_Core_Opt));
({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T9=Cyc_Tcenv_lookup_type_vars(te);_T8->v= _T9;});_T6= (struct Cyc_Core_Opt*)_T8;}_T3= Cyc_Absyn_new_evar(_T5,_T6);goto _TL42;_TL41: _T3= rgn_opt;_TL42: _T7= Cyc_Absyn_al_qual_type;_T0= 
# 202
Cyc_Tcutil_promote_array(_T2,_T3,_T7,0);goto _TL40;_TL3F: _T0= t;_TL40: return _T0;}struct _tuple20{struct Cyc_Absyn_Tvar*f0;long f1;};
# 212
static struct _tuple20*Cyc_Tcpat_add_false(struct Cyc_Absyn_Tvar*tv){struct _tuple20*_T0;{struct _tuple20*_T1=_cycalloc(sizeof(struct _tuple20));_T1->f0= tv;_T1->f1= 0;_T0= (struct _tuple20*)_T1;}return _T0;}static struct _tuple20*Cyc_Tcpat_add_false(struct Cyc_Absyn_Tvar*);static void*Cyc_Tcpat_add_false__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_add_false((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Tcpat_add_false__fn={(void(*)(void))Cyc_Tcpat_add_false__entry,(void(*)(void))Cyc_Tcpat_add_false};static struct _tuple18*Cyc_Tcpat_wild_dlp(unsigned);static void*Cyc_Tcpat_wild_dlp__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_wild_dlp((unsigned)((long)a0));}static const struct _CycFn Cyc_Tcpat_wild_dlp__fn={(void(*)(void))Cyc_Tcpat_wild_dlp__entry,(void(*)(void))Cyc_Tcpat_wild_dlp};struct _tuple21{struct Cyc_Absyn_Aggrfield*f0;struct Cyc_Absyn_Pat*f1;};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};extern struct _tuple17*Cyc_Tcutil_r_make_inst_var(struct _tuple16*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_r_make_inst_var__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_r_make_inst_var((struct _tuple16*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_r_make_inst_var__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_r_make_inst_var__entry,(void(*)(void))Cyc_Tcutil_r_make_inst_var};static struct Cyc_Absyn_Pat*Cyc_Tcpat_wild_pat(unsigned);static void*Cyc_Tcpat_wild_pat__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_wild_pat((unsigned)((long)a0));}static const struct _CycFn Cyc_Tcpat_wild_pat__fn={(void(*)(void))Cyc_Tcpat_wild_pat__entry,(void(*)(void))Cyc_Tcpat_wild_pat};struct _tuple22{struct Cyc_Absyn_Tqual f0;void*f1;};
# 214
static struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_tcPatRec(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,void**topt,void*rgn_pat,long allow_ref_pat,struct Cyc_Absyn_Exp*access_exp){struct Cyc_Tcpat_TcPatResult _T0;struct Cyc_Absyn_Pat*_T1;int*_T2;unsigned _T3;struct Cyc_List_List*_T4;void**_T5;struct Cyc_Absyn_Vardecl*_T6;struct _fat_ptr*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;int _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Absyn_Pat*_T11;unsigned _T12;struct _fat_ptr _T13;struct Cyc_Absyn_Pat*_T14;void*_T15;int*_T16;int _T17;long _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Absyn_Pat*_T1A;unsigned _T1B;struct _fat_ptr _T1C;struct Cyc_Absyn_Kind*_T1D;struct Cyc_Absyn_Kind*_T1E;struct Cyc_Absyn_Kind*_T1F;long _T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct Cyc_Absyn_Pat*_T22;unsigned _T23;struct _fat_ptr _T24;struct Cyc_Absyn_Vardecl**_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_List_List**_T27;void*_T28;struct Cyc_Absyn_Pat*_T29;unsigned _T2A;struct Cyc_Tcenv_Tenv*_T2B;struct Cyc_List_List*_T2C;struct Cyc_Absyn_Tvar*_T2D;struct _fat_ptr _T2E;struct Cyc_Tcpat_TcPatResult _T2F;struct _tuple1*_T30;struct _tuple1*_T31;struct Cyc_Tcpat_TcPatResult _T32;struct _tuple1*_T33;struct Cyc_Tcpat_TcPatResult _T34;struct _tuple1*_T35;struct _tuple1 _T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct _tuple20*_T39;struct Cyc_Tc_TcContext*_T3A;struct Cyc_Absyn_Pat*_T3B;unsigned _T3C;struct Cyc_Tcenv_Tenv*_T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_Kind*_T3F;struct Cyc_Absyn_Kind*_T40;struct Cyc_Absyn_Vardecl*_T41;void*_T42;struct Cyc_Absyn_Vardecl*_T43;int*_T44;int _T45;struct Cyc_Absyn_PtrInfo _T46;struct Cyc_Absyn_PtrAtts _T47;void*_T48;void*_T49;long _T4A;struct Cyc_Warn_String_Warn_Warg_struct _T4B;struct Cyc_Warn_Typ_Warn_Warg_struct _T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;struct Cyc_Warn_Typ_Warn_Warg_struct _T4E;struct Cyc_Absyn_Pat*_T4F;unsigned _T50;struct _fat_ptr _T51;struct Cyc_List_List*_T52;void**_T53;int*_T54;int _T55;long _T56;struct Cyc_Warn_String_Warn_Warg_struct _T57;struct Cyc_Absyn_Pat*_T58;unsigned _T59;struct _fat_ptr _T5A;struct Cyc_Absyn_Kind*_T5B;struct Cyc_Absyn_Kind*_T5C;struct Cyc_Absyn_Kind*_T5D;long _T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;struct Cyc_Absyn_Pat*_T60;unsigned _T61;struct _fat_ptr _T62;struct Cyc_Absyn_Vardecl**_T63;struct Cyc_Absyn_Exp*_T64;struct Cyc_List_List**_T65;struct Cyc_Absyn_Vardecl*_T66;void*_T67;struct Cyc_Absyn_Pat*_T68;void*_T69;long _T6A;struct Cyc_Warn_String_Warn_Warg_struct _T6B;struct Cyc_Absyn_Pat*_T6C;unsigned _T6D;struct _fat_ptr _T6E;struct Cyc_List_List*_T6F;void*_T70;long _T71;struct Cyc_Warn_String_Warn_Warg_struct _T72;struct Cyc_Absyn_Pat*_T73;unsigned _T74;struct _fat_ptr _T75;struct Cyc_Absyn_Exp*_T76;unsigned long long _T77;struct Cyc_Absyn_Exp*_T78;struct Cyc_Absyn_Vardecl**_T79;struct Cyc_Absyn_Exp*_T7A;struct Cyc_List_List**_T7B;void*_T7C;struct Cyc_Absyn_Vardecl**_T7D;struct Cyc_Absyn_Exp*_T7E;struct Cyc_List_List**_T7F;struct Cyc_Absyn_Vardecl*_T80;void*_T81;struct Cyc_Absyn_Pat*_T82;unsigned _T83;struct Cyc_Tcenv_Tenv*_T84;struct Cyc_List_List*_T85;struct Cyc_Absyn_Tvar*_T86;struct _fat_ptr _T87;struct Cyc_Tcpat_TcPatResult _T88;struct _tuple1*_T89;struct _tuple1*_T8A;struct Cyc_Tcpat_TcPatResult _T8B;struct _tuple1*_T8C;struct Cyc_List_List*_T8D;struct _tuple20*_T8E;struct Cyc_Tcpat_TcPatResult _T8F;struct _tuple1*_T90;struct _tuple1 _T91;struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T92;enum Cyc_Absyn_Sign _T93;void**_T94;int _T95;unsigned _T96;void*_T97;void**_T98;struct Cyc_Absyn_Enumdecl*_T99;struct _tuple2*_T9A;struct Cyc_Absyn_Enumdecl*_T9B;void*_T9C;void*_T9D;void**_T9E;void*_T9F;int*_TA0;int _TA1;void**_TA2;void**_TA3;void*_TA4;int*_TA5;int _TA6;struct Cyc_Absyn_PtrInfo _TA7;struct Cyc_Absyn_PtrInfo _TA8;struct Cyc_Absyn_Tqual _TA9;struct Cyc_Core_Opt*_TAA;struct Cyc_Core_Opt*_TAB;struct Cyc_Core_Opt*_TAC;struct Cyc_Absyn_Exp*_TAD;unsigned long long _TAE;struct Cyc_Tcpat_TcPatResult _TAF;struct Cyc_Tcpat_TcPatResult _TB0;struct Cyc_Absyn_Pat*_TB1;void*_TB2;void*_TB3;int*_TB4;int _TB5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB6;void*_TB7;int*_TB8;int _TB9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBA;void*_TBB;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TBC;union Cyc_Absyn_DatatypeFieldInfo _TBD;struct _union_DatatypeFieldInfo_KnownDatatypefield _TBE;unsigned _TBF;void*_TC0;union Cyc_Absyn_DatatypeFieldInfo _TC1;struct _union_DatatypeFieldInfo_KnownDatatypefield _TC2;struct _tuple3 _TC3;union Cyc_Absyn_DatatypeFieldInfo _TC4;struct _union_DatatypeFieldInfo_KnownDatatypefield _TC5;struct _tuple3 _TC6;int*_TC7;int _TC8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC9;void*_TCA;int*_TCB;int _TCC;struct Cyc_Absyn_Datatypedecl**_TCD;union Cyc_Absyn_DatatypeInfo _TCE;struct Cyc_List_List*_TCF;struct Cyc_Absyn_Pat*_TD0;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD1;long _TD2;struct Cyc_List_List*_TD3;struct Cyc_List_List*_TD4;struct Cyc_Core_Opt*_TD5;struct Cyc_Core_Opt*_TD6;struct Cyc_Core_Opt*_TD7;struct Cyc_Absyn_Pat*_TD8;void*_TD9;struct Cyc_Absyn_Tqual _TDA;long _TDB;struct Cyc_Absyn_Exp*_TDC;unsigned long long _TDD;struct Cyc_Absyn_Exp*_TDE;struct Cyc_Absyn_Pat*_TDF;void*_TE0;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_TE1;struct Cyc_List_List**_TE2;struct Cyc_List_List**_TE3;struct Cyc_Core_Opt*_TE4;int*_TE5;unsigned _TE6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE7;void*_TE8;int*_TE9;int _TEA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TEB;void*_TEC;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TED;union Cyc_Absyn_AggrInfo _TEE;struct _union_AggrInfo_KnownAggr _TEF;unsigned _TF0;void*_TF1;struct _union_AggrInfo_KnownAggr _TF2;struct Cyc_Absyn_Aggrdecl**_TF3;struct Cyc_Absyn_Aggrdecl*_TF4;struct Cyc_Absyn_AggrdeclImpl*_TF5;struct Cyc_Warn_String_Warn_Warg_struct _TF6;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TF7;struct Cyc_Absyn_Pat*_TF8;unsigned _TF9;struct _fat_ptr _TFA;struct Cyc_Core_Opt*_TFB;struct Cyc_Absyn_Aggrdecl*_TFC;enum Cyc_Absyn_AggrKind _TFD;int _TFE;struct Cyc_Absyn_Aggrdecl*_TFF;struct Cyc_Absyn_AggrdeclImpl*_T100;long _T101;void**_T102;void*_T103;struct Cyc_Absyn_Kind*_T104;struct Cyc_Absyn_Kind*_T105;struct Cyc_Absyn_Kind*_T106;struct Cyc_Absyn_Aggrdecl*_T107;struct Cyc_Absyn_AggrdeclImpl*_T108;struct Cyc_Absyn_AggrdeclImpl*_T109;struct Cyc_List_List*_T10A;void*_T10B;struct Cyc_List_List*_T10C;void*_T10D;struct Cyc_List_List*_T10E;struct Cyc_Absyn_Tvar*_T10F;void*_T110;struct Cyc_Absyn_Tvar*_T111;void*_T112;void*_T113;int*_T114;unsigned _T115;void*_T116;void*_T117;struct Cyc_Warn_String_Warn_Warg_struct _T118;struct _fat_ptr _T119;void*_T11A;int*_T11B;unsigned _T11C;void*_T11D;long _T11E;struct Cyc_Warn_String_Warn_Warg_struct _T11F;struct Cyc_Warn_Tvar_Warn_Warg_struct _T120;struct Cyc_Warn_String_Warn_Warg_struct _T121;struct Cyc_Warn_KindBound_Warn_Warg_struct _T122;struct Cyc_Warn_String_Warn_Warg_struct _T123;struct Cyc_Warn_Kind_Warn_Warg_struct _T124;struct Cyc_Absyn_Pat*_T125;unsigned _T126;struct _fat_ptr _T127;void*_T128;void*_T129;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T12A;struct Cyc_Core_Opt**_T12B;void*_T12C;void*_T12D;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T12E;struct Cyc_Core_Opt**_T12F;struct Cyc_Core_Opt**_T130;struct Cyc_Core_Opt*_T131;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T132;struct Cyc_List_List*_T133;struct _RegionHandle*_T134;struct Cyc_List_List*_T135;struct Cyc_Absyn_Pat*_T136;unsigned _T137;struct Cyc_Tcenv_Tenv*_T138;struct Cyc_List_List*_T139;struct _tuple16 _T13A;struct _RegionHandle*_T13B;const struct _CycFn*_T13C;struct _tuple16*_T13D;void*_T13E;struct Cyc_Absyn_Aggrdecl*_T13F;struct Cyc_List_List*_T140;struct _RegionHandle*_T141;struct _RegionHandle*_T142;struct Cyc_Absyn_Aggrdecl*_T143;struct Cyc_Absyn_AggrdeclImpl*_T144;struct Cyc_Absyn_AggrdeclImpl*_T145;struct Cyc_List_List*_T146;struct Cyc_List_List*_T147;const struct _CycFn*_T148;struct Cyc_List_List*_T149;const struct _CycFn*_T14A;struct Cyc_List_List*_T14B;struct Cyc_Absyn_Aggrdecl*_T14C;struct Cyc_Absyn_AggrdeclImpl*_T14D;struct Cyc_Absyn_AggrdeclImpl*_T14E;struct Cyc_List_List*_T14F;struct Cyc_Tcpat_TcPatResult _T150;struct _tuple1*_T151;struct _tuple1*_T152;struct Cyc_Tcpat_TcPatResult _T153;struct _tuple1*_T154;struct Cyc_Tcpat_TcPatResult _T155;struct _tuple1*_T156;struct _tuple1 _T157;struct Cyc_List_List*_T158;const struct _CycFn*_T159;struct Cyc_List_List*_T15A;struct Cyc_List_List*_T15B;struct _RegionHandle*_T15C;struct Cyc_List_List*_T15D;struct Cyc_Absyn_Aggrdecl*_T15E;struct Cyc_Absyn_AggrdeclImpl*_T15F;struct Cyc_Absyn_AggrdeclImpl*_T160;struct Cyc_List_List*_T161;struct Cyc_Tcpat_TcPatResult _T162;struct _tuple1*_T163;struct Cyc_Tcpat_TcPatResult _T164;struct _tuple1*_T165;struct _tuple1 _T166;struct Cyc_List_List*_T167;struct Cyc_List_List*_T168;struct Cyc_Absyn_Aggrdecl*_T169;struct Cyc_Absyn_AggrdeclImpl*_T16A;struct Cyc_Absyn_AggrdeclImpl*_T16B;struct _tuple0 _T16C;struct _RegionHandle*_T16D;struct Cyc_List_List*_T16E;struct Cyc_List_List*_T16F;void*_T170;struct _tuple0*_T171;struct _tuple0 _T172;void*_T173;struct _RegionHandle*_T174;struct Cyc_List_List*_T175;struct Cyc_List_List*_T176;void*_T177;struct _tuple0*_T178;struct _tuple0 _T179;void*_T17A;struct Cyc_List_List*_T17B;struct _tuple0*_T17C;struct Cyc_List_List*_T17D;struct Cyc_Absyn_Aggrdecl**_T17E;union Cyc_Absyn_AggrInfo _T17F;struct Cyc_List_List*_T180;long _T181;struct Cyc_Absyn_Aggrdecl*_T182;enum Cyc_Absyn_AggrKind _T183;int _T184;struct Cyc_Absyn_Pat*_T185;unsigned _T186;struct _fat_ptr _T187;struct _fat_ptr _T188;long _T189;struct Cyc_List_List**_T18A;struct Cyc_List_List*_T18B;int _T18C;struct Cyc_Absyn_Aggrdecl*_T18D;struct Cyc_Absyn_AggrdeclImpl*_T18E;struct Cyc_Absyn_AggrdeclImpl*_T18F;struct Cyc_List_List*_T190;int _T191;const struct _CycFn*_T192;struct Cyc_Absyn_Pat*_T193;unsigned _T194;struct _fat_ptr _T195;struct Cyc_List_List**_T196;struct _RegionHandle*_T197;struct Cyc_Absyn_Pat*_T198;unsigned _T199;struct Cyc_List_List*_T19A;struct Cyc_Absyn_Aggrdecl*_T19B;enum Cyc_Absyn_AggrKind _T19C;struct Cyc_Absyn_Aggrdecl*_T19D;struct Cyc_Absyn_AggrdeclImpl*_T19E;struct Cyc_Absyn_AggrdeclImpl*_T19F;struct Cyc_List_List*_T1A0;struct Cyc_List_List*_T1A1;void*_T1A2;struct _RegionHandle*_T1A3;struct Cyc_List_List*_T1A4;struct Cyc_Absyn_Aggrfield*_T1A5;void*_T1A6;struct Cyc_Absyn_Exp*_T1A7;unsigned long long _T1A8;struct Cyc_Absyn_Exp*_T1A9;struct Cyc_Absyn_Aggrfield*_T1AA;struct _fat_ptr*_T1AB;struct Cyc_Tcpat_TcPatResult _T1AC;struct Cyc_Tc_TcContext*_T1AD;struct Cyc_Tcenv_Tenv*_T1AE;struct Cyc_Absyn_Pat*_T1AF;void**_T1B0;void*_T1B1;long _T1B2;struct Cyc_Absyn_Exp*_T1B3;struct Cyc_Tcpat_TcPatResult _T1B4;struct Cyc_Absyn_Pat*_T1B5;unsigned _T1B6;struct Cyc_Absyn_Pat*_T1B7;void*_T1B8;void*_T1B9;void*_T1BA;long _T1BB;struct Cyc_Warn_String_Warn_Warg_struct _T1BC;struct Cyc_Warn_String_Warn_Warg_struct _T1BD;struct Cyc_Absyn_Aggrfield*_T1BE;struct _fat_ptr*_T1BF;struct Cyc_Warn_String_Warn_Warg_struct _T1C0;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T1C1;struct Cyc_Warn_String_Warn_Warg_struct _T1C2;struct Cyc_Warn_Typ_Warn_Warg_struct _T1C3;struct Cyc_Warn_String_Warn_Warg_struct _T1C4;struct Cyc_Warn_Typ_Warn_Warg_struct _T1C5;struct Cyc_Absyn_Pat*_T1C6;void*_T1C7;struct Cyc_Absyn_Pat*_T1C8;unsigned _T1C9;struct _fat_ptr _T1CA;struct Cyc_Absyn_Exp*_T1CB;unsigned long long _T1CC;struct Cyc_Absyn_Exp*_T1CD;struct Cyc_Absyn_Pat*_T1CE;struct Cyc_List_List*_T1CF;struct Cyc_Warn_String_Warn_Warg_struct _T1D0;struct Cyc_Absyn_Pat*_T1D1;unsigned _T1D2;struct _fat_ptr _T1D3;long _T1D4;enum Cyc_Absyn_AggrKind _T1D5;int _T1D6;struct Cyc_Absyn_Pat*_T1D7;unsigned _T1D8;struct _fat_ptr _T1D9;struct _fat_ptr _T1DA;long _T1DB;struct Cyc_List_List**_T1DC;struct Cyc_List_List*_T1DD;int _T1DE;int _T1DF;const struct _CycFn*_T1E0;struct Cyc_Absyn_Pat*_T1E1;unsigned _T1E2;struct _fat_ptr _T1E3;long _T1E4;struct Cyc_List_List**_T1E5;struct _RegionHandle*_T1E6;struct Cyc_Absyn_Pat*_T1E7;unsigned _T1E8;struct Cyc_List_List*_T1E9;enum Cyc_Absyn_AggrKind _T1EA;struct Cyc_List_List*_T1EB;struct Cyc_List_List*_T1EC;void*_T1ED;struct Cyc_Absyn_Aggrfield*_T1EE;struct Cyc_Absyn_Exp*_T1EF;unsigned long long _T1F0;struct Cyc_Absyn_Exp*_T1F1;struct Cyc_Absyn_Aggrfield*_T1F2;struct _fat_ptr*_T1F3;struct Cyc_Tcpat_TcPatResult _T1F4;struct Cyc_Tc_TcContext*_T1F5;struct Cyc_Tcenv_Tenv*_T1F6;struct Cyc_Absyn_Pat*_T1F7;void**_T1F8;void*_T1F9;long _T1FA;struct Cyc_Absyn_Exp*_T1FB;struct Cyc_Tcpat_TcPatResult _T1FC;struct Cyc_Absyn_Pat*_T1FD;unsigned _T1FE;struct Cyc_Absyn_Pat*_T1FF;void*_T200;void*_T201;void*_T202;long _T203;struct Cyc_Warn_String_Warn_Warg_struct _T204;struct Cyc_Warn_String_Warn_Warg_struct _T205;struct Cyc_Absyn_Aggrfield*_T206;struct _fat_ptr*_T207;struct Cyc_Warn_String_Warn_Warg_struct _T208;struct Cyc_Warn_Typ_Warn_Warg_struct _T209;struct Cyc_Warn_String_Warn_Warg_struct _T20A;struct Cyc_Warn_Typ_Warn_Warg_struct _T20B;struct Cyc_Absyn_Pat*_T20C;void*_T20D;struct Cyc_Absyn_Pat*_T20E;unsigned _T20F;struct _fat_ptr _T210;struct Cyc_Absyn_Exp*_T211;unsigned long long _T212;struct Cyc_Absyn_Exp*_T213;struct Cyc_Absyn_Pat*_T214;struct Cyc_List_List*_T215;struct Cyc_Warn_String_Warn_Warg_struct _T216;struct _fat_ptr _T217;struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T218;struct Cyc_List_List**_T219;struct Cyc_List_List**_T21A;struct Cyc_Absyn_Datatypefield*_T21B;struct _tuple16 _T21C;const struct _CycFn*_T21D;struct _tuple16*_T21E;void*_T21F;struct Cyc_Absyn_Datatypedecl*_T220;struct Cyc_List_List*_T221;const struct _CycFn*_T222;struct Cyc_List_List*_T223;union Cyc_Absyn_DatatypeFieldInfo _T224;struct Cyc_List_List*_T225;long _T226;struct Cyc_List_List**_T227;struct Cyc_List_List*_T228;int _T229;int _T22A;const struct _CycFn*_T22B;struct Cyc_Absyn_Pat*_T22C;unsigned _T22D;struct _fat_ptr _T22E;struct Cyc_List_List**_T22F;struct Cyc_List_List*_T230;void*_T231;struct Cyc_List_List*_T232;struct Cyc_List_List*_T233;void*_T234;struct _tuple22*_T235;struct _tuple22 _T236;void*_T237;struct Cyc_Absyn_Exp*_T238;unsigned long long _T239;struct Cyc_Absyn_Exp*_T23A;struct Cyc_List_List**_T23B;void*_T23C;struct Cyc_Tcpat_TcPatResult _T23D;struct Cyc_Tc_TcContext*_T23E;struct Cyc_Tcenv_Tenv*_T23F;struct Cyc_Absyn_Pat*_T240;void**_T241;void*_T242;long _T243;struct Cyc_Tcpat_TcPatResult _T244;struct Cyc_Absyn_Pat*_T245;unsigned _T246;struct Cyc_Absyn_Pat*_T247;void*_T248;void*_T249;void*_T24A;long _T24B;struct Cyc_Warn_Qvar_Warn_Warg_struct _T24C;struct Cyc_Absyn_Datatypefield*_T24D;struct Cyc_Warn_String_Warn_Warg_struct _T24E;struct Cyc_Warn_Typ_Warn_Warg_struct _T24F;struct Cyc_Warn_String_Warn_Warg_struct _T250;struct Cyc_Warn_Typ_Warn_Warg_struct _T251;struct Cyc_Absyn_Pat*_T252;void*_T253;struct Cyc_Absyn_Pat*_T254;unsigned _T255;struct _fat_ptr _T256;struct Cyc_List_List*_T257;struct Cyc_List_List*_T258;struct Cyc_Warn_String_Warn_Warg_struct _T259;struct Cyc_Warn_Qvar_Warn_Warg_struct _T25A;struct Cyc_Absyn_Datatypefield*_T25B;struct Cyc_Absyn_Pat*_T25C;unsigned _T25D;struct _fat_ptr _T25E;struct Cyc_Warn_String_Warn_Warg_struct _T25F;struct Cyc_Warn_Qvar_Warn_Warg_struct _T260;struct Cyc_Absyn_Datatypefield*_T261;struct Cyc_Absyn_Pat*_T262;unsigned _T263;struct _fat_ptr _T264;struct Cyc_Core_Opt*_T265;struct Cyc_Absyn_Pat*_T266;struct Cyc_Tcpat_TcPatResult _T267;
# 216
Cyc_Tcpat_resolve_pat(ctx,te,topt,p);{
void*t;{struct Cyc_Tcpat_TcPatResult _T268;
_T268.tvars_and_effconstr_opt= 0;_T268.patvars= 0;_T268.aquals_bounds= 0;_T0= _T268;}{struct Cyc_Tcpat_TcPatResult res=_T0;_T1= p;{
# 221
void*_T268=_T1->r;struct Cyc_Absyn_Datatypefield*_T269;struct Cyc_Absyn_Datatypedecl*_T26A;long _T26B;struct Cyc_List_List*_T26C;long _T26D;void*_T26E;void*_T26F;_T2= (int*)_T268;_T3= *_T2;switch(_T3){case 0: _T4= 
# 223
Cyc_Tcenv_lookup_type_vars(te);_T5= topt;t= Cyc_Tcpat_any_type(_T4,_T5);goto _LL0;case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T270=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T268;_T26F= _T270->f1;_T26E= _T270->f2;}{struct Cyc_Absyn_Vardecl*vd=_T26F;struct Cyc_Absyn_Pat*p2=_T26E;_T6= vd;{
# 228
struct _tuple2*_T270=_T6->name;struct _fat_ptr _T271;{struct _tuple2 _T272=*_T270;_T7= _T272.f1;{struct _fat_ptr _T273=*_T7;_T271= _T273;}}{struct _fat_ptr v=_T271;_T8= v;_T9= 
_tag_fat("true",sizeof(char),5U);_TA= Cyc_strcmp(_T8,_T9);if(_TA==0)goto _TL46;else{goto _TL47;}_TL47: _TB= v;_TC= _tag_fat("false",sizeof(char),6U);_TD= Cyc_strcmp(_TB,_TC);if(_TD==0)goto _TL46;else{goto _TL44;}
_TL46:{struct Cyc_Warn_String_Warn_Warg_struct _T272;_T272.tag= 0;({__typeof__(_tag_fat("you probably do not want to use ",sizeof(char),33U))_T273=_tag_fat("you probably do not want to use ",sizeof(char),33U);_T272.f1= _T273;});_TE= _T272;}{struct Cyc_Warn_String_Warn_Warg_struct _T272=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T273;_T273.tag= 0;_T273.f1= v;_TF= _T273;}{struct Cyc_Warn_String_Warn_Warg_struct _T273=_TF;{struct Cyc_Warn_String_Warn_Warg_struct _T274;_T274.tag= 0;({__typeof__(_tag_fat(" as a local variable",sizeof(char),21U))_T275=_tag_fat(" as a local variable",sizeof(char),21U);_T274.f1= _T275;});_T10= _T274;}{struct Cyc_Warn_String_Warn_Warg_struct _T274=_T10;void*_T275[3];_T275[0]= & _T272;_T275[1]= & _T273;_T275[2]= & _T274;_T11= p;_T12= _T11->loc;_T13= _tag_fat(_T275,sizeof(void*),3);Cyc_Warn_warn2(_T12,_T13);}}}goto _TL45;_TL44: _TL45:
 res= Cyc_Tcpat_tcPatRec(ctx,te,p2,topt,rgn_pat,allow_ref_pat,access_exp);_T14= p2;_T15= _T14->topt;
t= _check_null(_T15);{
# 235
void*_T272=Cyc_Absyn_compress(t);_T16= (int*)_T272;_T17= *_T16;if(_T17!=5)goto _TL48;
# 237
if(rgn_pat==0)goto _TL4C;else{goto _TL4D;}_TL4D: _T18= allow_ref_pat;if(_T18)goto _TL4A;else{goto _TL4C;}
_TL4C:{struct Cyc_Warn_String_Warn_Warg_struct _T273;_T273.tag= 0;({__typeof__(_tag_fat("array reference would point into unknown/unallowed region",sizeof(char),58U))_T274=_tag_fat("array reference would point into unknown/unallowed region",sizeof(char),58U);_T273.f1= _T274;});_T19= _T273;}{struct Cyc_Warn_String_Warn_Warg_struct _T273=_T19;void*_T274[1];_T274[0]= & _T273;_T1A= p;_T1B= _T1A->loc;_T1C= _tag_fat(_T274,sizeof(void*),1);Cyc_Warn_err2(_T1B,_T1C);}goto _TL4B;_TL4A: _TL4B: goto _LL28;_TL48: _T1D= 
# 241
Cyc_Tcutil_type_kind(t);_T1E= & Cyc_Kinds_mk;_T1F= (struct Cyc_Absyn_Kind*)_T1E;_T20= Cyc_Kinds_kind_leq(_T1D,_T1F);if(_T20)goto _TL4E;else{goto _TL50;}
_TL50:{struct Cyc_Warn_String_Warn_Warg_struct _T273;_T273.tag= 0;({__typeof__(_tag_fat("pattern would point to an abstract member",sizeof(char),42U))_T274=_tag_fat("pattern would point to an abstract member",sizeof(char),42U);_T273.f1= _T274;});_T21= _T273;}{struct Cyc_Warn_String_Warn_Warg_struct _T273=_T21;void*_T274[1];_T274[0]= & _T273;_T22= p;_T23= _T22->loc;_T24= _tag_fat(_T274,sizeof(void*),1);Cyc_Warn_err2(_T23,_T24);}goto _TL4F;_TL4E: _TL4F: goto _LL28;_LL28:;}{struct Cyc_Absyn_Vardecl**_T272=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl*));
# 245
*_T272= vd;_T25= (struct Cyc_Absyn_Vardecl**)_T272;}_T26= access_exp;_T27= & res.patvars;_T28= Cyc_Tcpat_pat_promote_array(te,t,rgn_pat);Cyc_Tcpat_set_vd(_T25,_T26,_T27,_T28);goto _LL0;}}}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T270=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T268;_T26F= _T270->f1;_T26E= _T270->f2;}{struct Cyc_Absyn_Tvar*tv=_T26F;struct Cyc_Absyn_Vardecl*vd=_T26E;_T29= p;_T2A= _T29->loc;_T2B= te;{void*_T270[1];_T2D= tv;_T270[0]= (void*)_T2D;_T2E= _tag_fat(_T270,sizeof(void*),1);_T2C= Cyc_List_list(_T2E);}{
# 248
struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_add_type_vars(_T2A,_T2B,_T2C);_T2F= res;_T30= _T2F.tvars_and_effconstr_opt;
if(_T30!=0)goto _TL51;{struct _tuple1*_T270=_cycalloc(sizeof(struct _tuple1));
_T270->f0= 0;_T270->f1= 0;_T31= (struct _tuple1*)_T270;}res.tvars_and_effconstr_opt= _T31;goto _TL52;_TL51: _TL52: _T32= res;_T33= _T32.tvars_and_effconstr_opt;_T34= res;_T35= _T34.tvars_and_effconstr_opt;_T36= *_T35;_T37= _T36.f0;{struct Cyc_List_List*_T270=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple20*_T271=_cycalloc(sizeof(struct _tuple20));
# 252
_T271->f0= tv;_T271->f1= 1;_T39= (struct _tuple20*)_T271;}_T270->hd= _T39;_T270->tl= 0;_T38= (struct Cyc_List_List*)_T270;}
# 251
({__typeof__(
Cyc_List_append(_T37,_T38))_T270=Cyc_List_append(_T37,_T38);
# 251
(*_T33).f0= _T270;});_T3A= ctx;_T3B= p;_T3C= _T3B->loc;_T3D= te2;_T3E= 
# 253
Cyc_Tcenv_lookup_type_vars(te2);_T3F= & Cyc_Kinds_mk;_T40= (struct Cyc_Absyn_Kind*)_T3F;_T41= vd;_T42= _T41->type;Cyc_Tctyp_check_type(_T3A,_T3C,_T3D,_T3E,_T40,1,0,_T42);_T43= vd;{
void*_T270=_T43->type;void*_T271;_T44= (int*)_T270;_T45= *_T44;if(_T45!=4)goto _TL53;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T272=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T270;_T46= _T272->f1;_T47= _T46.ptr_atts;_T271= _T47.eff;}{void*eff=_T271;
# 257
void*atv=Cyc_Absyn_var_type(tv);_T48= eff;_T49= 
Cyc_Absyn_var_type(tv);_T4A= Cyc_Unify_unify(_T48,_T49);if(_T4A)goto _TL55;else{goto _TL57;}
_TL57:{struct Cyc_Warn_String_Warn_Warg_struct _T272;_T272.tag= 0;({__typeof__(_tag_fat("Mismatched effect variables in alias pattern:",sizeof(char),46U))_T273=_tag_fat("Mismatched effect variables in alias pattern:",sizeof(char),46U);_T272.f1= _T273;});_T4B= _T272;}{struct Cyc_Warn_String_Warn_Warg_struct _T272=_T4B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T273;_T273.tag= 2;_T273.f1= eff;_T4C= _T273;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T273=_T4C;{struct Cyc_Warn_String_Warn_Warg_struct _T274;_T274.tag= 0;({__typeof__(_tag_fat(", ",sizeof(char),3U))_T275=_tag_fat(", ",sizeof(char),3U);_T274.f1= _T275;});_T4D= _T274;}{struct Cyc_Warn_String_Warn_Warg_struct _T274=_T4D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T275;_T275.tag= 2;_T275.f1= atv;_T4E= _T275;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T275=_T4E;void*_T276[4];_T276[0]= & _T272;_T276[1]= & _T273;_T276[2]= & _T274;_T276[3]= & _T275;_T4F= p;_T50= _T4F->loc;_T51= _tag_fat(_T276,sizeof(void*),4);Cyc_Warn_err2(_T50,_T51);}}}}goto _TL56;_TL55: _TL56: goto _LL2D;}_TL53: goto _LL2D;_LL2D:;}_T52= 
# 266
Cyc_Tcenv_lookup_type_vars(te);_T53= topt;t= Cyc_Tcpat_any_type(_T52,_T53);{
void*_T270=Cyc_Absyn_compress(t);_T54= (int*)_T270;_T55= *_T54;if(_T55!=5)goto _TL58;
# 269
if(rgn_pat==0)goto _TL5C;else{goto _TL5D;}_TL5D: _T56= allow_ref_pat;if(_T56)goto _TL5A;else{goto _TL5C;}
_TL5C:{struct Cyc_Warn_String_Warn_Warg_struct _T271;_T271.tag= 0;({__typeof__(_tag_fat("array reference would point into unknown/unallowed region",sizeof(char),58U))_T272=_tag_fat("array reference would point into unknown/unallowed region",sizeof(char),58U);_T271.f1= _T272;});_T57= _T271;}{struct Cyc_Warn_String_Warn_Warg_struct _T271=_T57;void*_T272[1];_T272[0]= & _T271;_T58= p;_T59= _T58->loc;_T5A= _tag_fat(_T272,sizeof(void*),1);Cyc_Warn_err2(_T59,_T5A);}goto _TL5B;_TL5A: _TL5B: goto _LL32;_TL58: _T5B= 
# 273
Cyc_Tcutil_type_kind(t);_T5C= & Cyc_Kinds_mk;_T5D= (struct Cyc_Absyn_Kind*)_T5C;_T5E= Cyc_Kinds_kind_leq(_T5B,_T5D);if(_T5E)goto _TL5E;else{goto _TL60;}
_TL60:{struct Cyc_Warn_String_Warn_Warg_struct _T271;_T271.tag= 0;({__typeof__(_tag_fat("pattern would point to an abstract member",sizeof(char),42U))_T272=_tag_fat("pattern would point to an abstract member",sizeof(char),42U);_T271.f1= _T272;});_T5F= _T271;}{struct Cyc_Warn_String_Warn_Warg_struct _T271=_T5F;void*_T272[1];_T272[0]= & _T271;_T60= p;_T61= _T60->loc;_T62= _tag_fat(_T272,sizeof(void*),1);Cyc_Warn_err2(_T61,_T62);}goto _TL5F;_TL5E: _TL5F: goto _LL32;_LL32:;}{struct Cyc_Absyn_Vardecl**_T270=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl*));
# 277
*_T270= vd;_T63= (struct Cyc_Absyn_Vardecl**)_T270;}_T64= access_exp;_T65= & res.patvars;_T66= vd;_T67= _T66->type;Cyc_Tcpat_set_vd(_T63,_T64,_T65,_T67);goto _LL0;}}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T270=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T268;_T26F= _T270->f1;_T26E= _T270->f2;}{struct Cyc_Absyn_Vardecl*vd=_T26F;struct Cyc_Absyn_Pat*p2=_T26E;
# 281
res= Cyc_Tcpat_tcPatRec(ctx,te,p2,topt,rgn_pat,allow_ref_pat,access_exp);_T68= p2;_T69= _T68->topt;
t= _check_null(_T69);_T6A= allow_ref_pat;
if(_T6A)goto _TL64;else{goto _TL63;}_TL64: if(rgn_pat==0)goto _TL63;else{goto _TL61;}
_TL63:{struct Cyc_Warn_String_Warn_Warg_struct _T270;_T270.tag= 0;({__typeof__(_tag_fat("* pattern would point into an unknown/unallowed region",sizeof(char),55U))_T271=_tag_fat("* pattern would point into an unknown/unallowed region",sizeof(char),55U);_T270.f1= _T271;});_T6B= _T270;}{struct Cyc_Warn_String_Warn_Warg_struct _T270=_T6B;void*_T271[1];_T271[0]= & _T270;_T6C= p;_T6D= _T6C->loc;_T6E= _tag_fat(_T271,sizeof(void*),1);Cyc_Warn_err2(_T6D,_T6E);}goto _LL0;
# 286
_TL61: _T6F= Cyc_Tcenv_curr_aquals_bounds(te);_T70= t;_T71= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T6F,_T70);if(!_T71)goto _TL65;{struct Cyc_Warn_String_Warn_Warg_struct _T270;_T270.tag= 0;
({__typeof__(_tag_fat("* pattern cannot take the address of an alias-free path",sizeof(char),56U))_T271=_tag_fat("* pattern cannot take the address of an alias-free path",sizeof(char),56U);_T270.f1= _T271;});_T72= _T270;}{struct Cyc_Warn_String_Warn_Warg_struct _T270=_T72;void*_T271[1];_T271[0]= & _T270;_T73= p;_T74= _T73->loc;_T75= _tag_fat(_T271,sizeof(void*),1);Cyc_Warn_err2(_T74,_T75);}goto _TL66;_TL65: _TL66: {
struct Cyc_Absyn_Exp*new_access_exp=0;
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);
pi.elt_type= t;
pi.ptr_atts.eff= rgn_pat;
pi.ptr_atts.nullable= Cyc_Absyn_false_type;{
void*t2=Cyc_Absyn_pointer_type(pi);_T76= access_exp;_T77= (unsigned long long)_T76;
if(!_T77)goto _TL67;
new_access_exp= Cyc_Absyn_address_exp(access_exp,0U);_T78= new_access_exp;
_T78->topt= t2;goto _TL68;_TL67: _TL68:{struct Cyc_Absyn_Vardecl**_T270=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl*));
# 298
*_T270= vd;_T79= (struct Cyc_Absyn_Vardecl**)_T270;}_T7A= new_access_exp;_T7B= & res.patvars;_T7C= t2;Cyc_Tcpat_set_vd(_T79,_T7A,_T7B,_T7C);goto _LL0;}}}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T270=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T268;_T26F= _T270->f1;_T26E= _T270->f2;}{struct Cyc_Absyn_Tvar*tv=_T26F;struct Cyc_Absyn_Vardecl*vd=_T26E;{struct Cyc_Absyn_Vardecl**_T270=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl*));
# 304
*_T270= vd;_T7D= (struct Cyc_Absyn_Vardecl**)_T270;}_T7E= access_exp;_T7F= & res.patvars;_T80= vd;_T81= _T80->type;Cyc_Tcpat_set_vd(_T7D,_T7E,_T7F,_T81);_T82= p;_T83= _T82->loc;_T84= te;{void*_T270[1];_T86= tv;_T270[0]= (void*)_T86;_T87= _tag_fat(_T270,sizeof(void*),1);_T85= Cyc_List_list(_T87);}
# 308
Cyc_Tcenv_add_type_vars(_T83,_T84,_T85);_T88= res;_T89= _T88.tvars_and_effconstr_opt;
if(_T89!=0)goto _TL69;{struct _tuple1*_T270=_cycalloc(sizeof(struct _tuple1));
_T270->f0= 0;_T270->f1= 0;_T8A= (struct _tuple1*)_T270;}res.tvars_and_effconstr_opt= _T8A;goto _TL6A;_TL69: _TL6A: _T8B= res;_T8C= _T8B.tvars_and_effconstr_opt;{struct Cyc_List_List*_T270=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple20*_T271=_cycalloc(sizeof(struct _tuple20));
# 312
_T271->f0= tv;_T271->f1= 0;_T8E= (struct _tuple20*)_T271;}_T270->hd= _T8E;_T8F= res;_T90= _T8F.tvars_and_effconstr_opt;_T91= *_T90;_T270->tl= _T91.f0;_T8D= (struct Cyc_List_List*)_T270;}
# 311
(*_T8C).f0= _T8D;
# 313
t= Cyc_Absyn_uint_type;goto _LL0;}case 9: _T92= (struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T268;_T93= _T92->f1;if(_T93!=Cyc_Absyn_Unsigned)goto _TL6B;
# 317
t= Cyc_Tcpat_num_type(topt,Cyc_Absyn_uint_type);goto _LL0;_TL6B:
# 320
 t= Cyc_Tcpat_num_type(topt,Cyc_Absyn_sint_type);goto _LL0;case 10:
# 323
 t= Cyc_Tcpat_num_type(topt,Cyc_Absyn_char_type);goto _LL0;case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T270=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T268;_T26D= _T270->f2;}{int i=_T26D;_T94= topt;_T95= i;_T96= (unsigned)_T95;_T97= 
# 326
Cyc_Absyn_gen_float_type(_T96);t= Cyc_Tcpat_num_type(_T94,_T97);goto _LL0;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T270=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T268;_T26F= _T270->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T26F;_T98= topt;_T99= ed;_T9A= _T99->name;_T9B= ed;_T9C= 
# 329
Cyc_Absyn_enum_type(_T9A,_T9B);t= Cyc_Tcpat_num_type(_T98,_T9C);goto _LL0;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T270=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T268;_T9D= _T270->f1;_T26F= (void*)_T9D;}{void*tenum=_T26F;
# 332
t= Cyc_Tcpat_num_type(topt,tenum);goto _LL0;}case 8:
# 335
 if(topt==0)goto _TL6D;_T9E= topt;_T9F= *_T9E;{
void*_T270=Cyc_Absyn_compress(_T9F);_TA0= (int*)_T270;_TA1= *_TA0;if(_TA1!=4)goto _TL6F;_TA2= topt;
# 338
t= *_TA2;goto tcpat_end;_TL6F: goto _LL37;_LL37:;}goto _TL6E;_TL6D: _TL6E: {
# 343
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);
pi.ptr_atts.nullable= Cyc_Absyn_true_type;
t= Cyc_Absyn_pointer_type(pi);goto _LL0;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T270=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T268;_T26F= _T270->f1;}{struct Cyc_Absyn_Pat*p2=_T26F;
# 351
void*inner_typ=Cyc_Absyn_void_type;
void**inner_topt=0;
long elt_const=0;
if(topt==0)goto _TL71;_TA3= topt;_TA4= *_TA3;{
void*_T270=Cyc_Absyn_compress(_TA4);struct Cyc_Absyn_Tqual _T271;void*_T272;_TA5= (int*)_T270;_TA6= *_TA5;if(_TA6!=4)goto _TL73;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T273=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T270;_TA7= _T273->f1;_T272= _TA7.elt_type;_TA8= _T273->f1;_T271= _TA8.elt_tq;}{void*elt_typ=_T272;struct Cyc_Absyn_Tqual elt_tq=_T271;
# 357
inner_typ= elt_typ;
inner_topt= & inner_typ;_TA9= elt_tq;
elt_const= _TA9.real_const;goto _LL3C;}_TL73: goto _LL3C;_LL3C:;}goto _TL72;_TL71: _TL72: _TAA= & Cyc_Kinds_eko;_TAB= (struct Cyc_Core_Opt*)_TAA;_TAC= 
# 368
Cyc_Tcenv_lookup_opt_type_vars(te);{void*ptr_rgn=Cyc_Absyn_new_evar(_TAB,_TAC);
struct Cyc_Absyn_Exp*new_access_exp=0;_TAD= access_exp;_TAE= (unsigned long long)_TAD;
if(!_TAE)goto _TL75;
new_access_exp= Cyc_Absyn_deref_exp(access_exp,0U);goto _TL76;_TL75: _TL76: _TAF= res;_TB0= 
Cyc_Tcpat_tcPatRec(ctx,te,p2,inner_topt,ptr_rgn,1,new_access_exp);res= Cyc_Tcpat_combine_results(_TAF,_TB0);_TB1= p2;_TB2= _TB1->topt;_TB3= 
# 377
_check_null(_TB2);{void*_T270=Cyc_Absyn_compress(_TB3);struct Cyc_List_List*_T271;struct Cyc_Absyn_Datatypefield*_T272;struct Cyc_Absyn_Datatypedecl*_T273;_TB4= (int*)_T270;_TB5= *_TB4;if(_TB5!=0)goto _TL77;_TB6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T270;_TB7= _TB6->f1;_TB8= (int*)_TB7;_TB9= *_TB8;if(_TB9!=23)goto _TL79;_TBA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T270;_TBB= _TBA->f1;_TBC= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TBB;_TBD= _TBC->f1;_TBE= _TBD.KnownDatatypefield;_TBF= _TBE.tag;if(_TBF!=2)goto _TL7B;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T274=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T270;_TC0= _T274->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T275=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TC0;_TC1= _T275->f1;_TC2= _TC1.KnownDatatypefield;_TC3= _TC2.val;_T273= _TC3.f0;_TC4= _T275->f1;_TC5= _TC4.KnownDatatypefield;_TC6= _TC5.val;_T272= _TC6.f1;}_T271= _T274->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T273;struct Cyc_Absyn_Datatypefield*tuf=_T272;struct Cyc_List_List*targs=_T271;{
# 381
void*_T274=Cyc_Absyn_compress(inner_typ);_TC7= (int*)_T274;_TC8= *_TC7;if(_TC8!=0)goto _TL7D;_TC9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T274;_TCA= _TC9->f1;_TCB= (int*)_TCA;_TCC= *_TCB;if(_TCC!=23)goto _TL7F;goto DONT_PROMOTE;_TL7F: goto _LL49;_TL7D: _LL49: goto _LL46;_LL46:;}{struct Cyc_Absyn_Datatypedecl**_T274=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl*));
# 388
*_T274= tud;_TCD= (struct Cyc_Absyn_Datatypedecl**)_T274;}_TCE= Cyc_Absyn_KnownDatatype(_TCD);_TCF= targs;{void*new_type=Cyc_Absyn_datatype_type(_TCE,_TCF);_TD0= p2;
# 390
_TD0->topt= new_type;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T274=_cycalloc(sizeof(struct Cyc_Absyn_PointerType_Absyn_Type_struct));_T274->tag= 4;
_T274->f1.elt_type= new_type;_TD2= elt_const;if(!_TD2)goto _TL81;({__typeof__(Cyc_Absyn_const_tqual(0U))_T275=Cyc_Absyn_const_tqual(0U);_T274->f1.elt_tq= _T275;});goto _TL82;_TL81:({__typeof__(Cyc_Absyn_empty_tqual(0U))_T275=Cyc_Absyn_empty_tqual(0U);_T274->f1.elt_tq= _T275;});_TL82:
 _T274->f1.ptr_atts.eff= ptr_rgn;_TD3= Cyc_Tcenv_lookup_type_vars(te);({__typeof__(Cyc_Tcutil_any_bool(_TD3))_T275=Cyc_Tcutil_any_bool(_TD3);_T274->f1.ptr_atts.nullable= _T275;});({__typeof__(Cyc_Absyn_bounds_one())_T275=Cyc_Absyn_bounds_one();_T274->f1.ptr_atts.bounds= _T275;});
_T274->f1.ptr_atts.zero_term= Cyc_Absyn_false_type;_T274->f1.ptr_atts.ptrloc= 0;_TD4= Cyc_Tcenv_lookup_type_vars(te);({__typeof__(Cyc_Tcutil_any_bool(_TD4))_T275=Cyc_Tcutil_any_bool(_TD4);_T274->f1.ptr_atts.autoreleased= _T275;});_TD5= & Cyc_Kinds_aqko;_TD6= (struct Cyc_Core_Opt*)_TD5;_TD7= 
Cyc_Tcenv_lookup_opt_type_vars(te);({__typeof__(Cyc_Absyn_new_evar(_TD6,_TD7))_T275=Cyc_Absyn_new_evar(_TD6,_TD7);_T274->f1.ptr_atts.aqual= _T275;});_TD1= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T274;}
# 391
t= (void*)_TD1;goto _LL41;}}_TL7B: goto _LL44;_TL79: goto _LL44;_TL77: _LL44:
# 397
 DONT_PROMOTE:{
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);_TD8= p2;_TD9= _TD8->topt;
({__typeof__(_check_null(_TD9))_T274=_check_null(_TD9);pi.elt_type= _T274;});_TDB= elt_const;
if(!_TDB)goto _TL83;_TDA= Cyc_Absyn_const_tqual(0U);goto _TL84;_TL83: _TDA= Cyc_Absyn_empty_tqual(0U);_TL84: pi.elt_tq= _TDA;
pi.ptr_atts.eff= ptr_rgn;
t= Cyc_Absyn_pointer_type(pi);}_LL41:;}_TDC= new_access_exp;_TDD= (unsigned long long)_TDC;
# 404
if(!_TDD)goto _TL85;_TDE= new_access_exp;_TDF= p2;
_TDE->topt= _TDF->topt;goto _TL86;_TL85: _TL86: goto _LL0;}}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T270=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T268;_TE0= _T270->f1;_T26F= (void*)_TE0;_T26D= _T270->f2;_T26C= _T270->f3;_TE1= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T268;_TE2= & _TE1->f4;_T26E= (struct Cyc_List_List**)_TE2;_T26B= _T270->f5;}{void*atype=_T26F;long is_tuple=_T26D;struct Cyc_List_List*exist_ts=_T26C;struct Cyc_List_List**dps_p=(struct Cyc_List_List**)_T26E;long dots=_T26B;_TE3= dps_p;{
# 409
struct Cyc_List_List*dps=*_TE3;
if(atype!=0)goto _TL87;_TE4= 
# 412
Cyc_Tcenv_lookup_opt_type_vars(te);t= Cyc_Absyn_wildtyp(_TE4);goto _LL0;_TL87:
# 415
 t= atype;{
void*_T270=Cyc_Absyn_compress(t);struct Cyc_List_List*_T271;long _T272;enum Cyc_Absyn_AggrKind _T273;struct Cyc_Absyn_Aggrdecl*_T274;union Cyc_Absyn_AggrInfo _T275;_TE5= (int*)_T270;_TE6= *_TE5;switch(_TE6){case 0: _TE7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T270;_TE8= _TE7->f1;_TE9= (int*)_TE8;_TEA= *_TE9;if(_TEA!=24)goto _TL8A;_TEB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T270;_TEC= _TEB->f1;_TED= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TEC;_TEE= _TED->f1;_TEF= _TEE.KnownAggr;_TF0= _TEF.tag;if(_TF0!=2)goto _TL8C;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T276=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T270;_TF1= _T276->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T277=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TF1;_T275= _T277->f1;_TF2= _T275.KnownAggr;_TF3= _TF2.val;{struct Cyc_Absyn_Aggrdecl*_T278=*_TF3;_T274= _T278;}}}{union Cyc_Absyn_AggrInfo ainfo=_T275;struct Cyc_Absyn_Aggrdecl*ad=_T274;_TF4= ad;_TF5= _TF4->impl;
# 418
if(_TF5!=0)goto _TL8E;{struct Cyc_Warn_String_Warn_Warg_struct _T276;_T276.tag= 0;
({__typeof__(_tag_fat("can't destructure abstract ",sizeof(char),28U))_T277=_tag_fat("can't destructure abstract ",sizeof(char),28U);_T276.f1= _T277;});_TF6= _T276;}{struct Cyc_Warn_String_Warn_Warg_struct _T276=_TF6;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T277;_T277.tag= 6;_T277.f1= ad;_TF7= _T277;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T277=_TF7;void*_T278[2];_T278[0]= & _T276;_T278[1]= & _T277;_TF8= p;_TF9= _TF8->loc;_TFA= _tag_fat(_T278,sizeof(void*),2);Cyc_Warn_err2(_TF9,_TFA);}}_TFB= 
Cyc_Tcenv_lookup_opt_type_vars(te);t= Cyc_Absyn_wildtyp(_TFB);goto _LL4B;_TL8E: _TFC= ad;_TFD= _TFC->kind;_TFE= (int)_TFD;
# 425
if(_TFE!=1)goto _TL90;_TFF= ad;_T100= _TFF->impl;_T101= _T100->tagged;if(!_T101)goto _TL90;
allow_ref_pat= 0;goto _TL91;_TL90: _TL91:
 if(exist_ts==0)goto _TL92;
# 431
if(topt==0)goto _TL96;else{goto _TL97;}_TL97: _T102= topt;_T103= *_T102;_T104= Cyc_Tcutil_type_kind(_T103);_T105= & Cyc_Kinds_ak;_T106= (struct Cyc_Absyn_Kind*)_T105;if(_T104!=_T106)goto _TL96;else{goto _TL94;}
_TL96: allow_ref_pat= 0;goto _TL95;_TL94: _TL95: goto _TL93;_TL92: _TL93:{struct _RegionHandle _T276=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T276;_push_region(rgn);{
# 438
struct Cyc_List_List*var_tvs=0;_T107= ad;_T108= _T107->impl;_T109= 
_check_null(_T108);{struct Cyc_List_List*u=_T109->exist_vars;{
struct Cyc_List_List*t=exist_ts;_TL9B: if(t!=0)goto _TL99;else{goto _TL9A;}
_TL99: _T10A= t;_T10B= _T10A->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T10B;_T10C= 
_check_null(u);_T10D= _T10C->hd;{struct Cyc_Absyn_Tvar*uv=(struct Cyc_Absyn_Tvar*)_T10D;_T10E= u;
u= _T10E->tl;_T10F= tv;_T110= _T10F->kind;{
void*kb1=Cyc_Kinds_compress_kb(_T110);_T111= uv;_T112= _T111->kind;{
void*kb2=Cyc_Kinds_compress_kb(_T112);
struct Cyc_Absyn_Kind*k2;{struct Cyc_Absyn_Kind*_T277;_T113= kb2;_T114= (int*)_T113;_T115= *_T114;switch(_T115){case 2: _T116= kb2;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T278=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T116;_T277= _T278->f2;}{struct Cyc_Absyn_Kind*k=_T277;_T277= k;goto _LL56;}case 0: _T117= kb2;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T278=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T117;_T277= _T278->f1;}_LL56: {struct Cyc_Absyn_Kind*k=_T277;
# 451
k2= k;goto _LL52;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T278;_T278.tag= 0;
# 454
({__typeof__(_tag_fat("unconstrained existential tyvar in aggregate",sizeof(char),45U))_T279=_tag_fat("unconstrained existential tyvar in aggregate",sizeof(char),45U);_T278.f1= _T279;});_T118= _T278;}{struct Cyc_Warn_String_Warn_Warg_struct _T278=_T118;void*_T279[1];_T279[0]= & _T278;_T119= _tag_fat(_T279,sizeof(void*),1);Cyc_Warn_impos2(_T119);}}_LL52:;}{struct Cyc_Absyn_Kind*_T277;void*_T278;_T11A= kb1;_T11B= (int*)_T11A;_T11C= *_T11B;switch(_T11C){case 0: _T11D= kb1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T279=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T11D;_T278= _T279->f1;}{struct Cyc_Absyn_Kind*k1=_T278;_T11E= 
# 459
Cyc_Kinds_kind_leq(k2,k1);if(_T11E)goto _TL9E;else{goto _TLA0;}
_TLA0:{struct Cyc_Warn_String_Warn_Warg_struct _T279;_T279.tag= 0;({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T27A=_tag_fat("type variable ",sizeof(char),15U);_T279.f1= _T27A;});_T11F= _T279;}{struct Cyc_Warn_String_Warn_Warg_struct _T279=_T11F;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T27A;_T27A.tag= 7;_T27A.f1= tv;_T120= _T27A;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T27A=_T120;{struct Cyc_Warn_String_Warn_Warg_struct _T27B;_T27B.tag= 0;({__typeof__(_tag_fat(" has kind ",sizeof(char),11U))_T27C=_tag_fat(" has kind ",sizeof(char),11U);_T27B.f1= _T27C;});_T121= _T27B;}{struct Cyc_Warn_String_Warn_Warg_struct _T27B=_T121;{struct Cyc_Warn_KindBound_Warn_Warg_struct _T27C;_T27C.tag= 8;_T27C.f1= kb1;_T122= _T27C;}{struct Cyc_Warn_KindBound_Warn_Warg_struct _T27C=_T122;{struct Cyc_Warn_String_Warn_Warg_struct _T27D;_T27D.tag= 0;
({__typeof__(_tag_fat(" but must have at least kind ",sizeof(char),30U))_T27E=_tag_fat(" but must have at least kind ",sizeof(char),30U);_T27D.f1= _T27E;});_T123= _T27D;}{struct Cyc_Warn_String_Warn_Warg_struct _T27D=_T123;{struct Cyc_Warn_Kind_Warn_Warg_struct _T27E;_T27E.tag= 9;_T27E.f1= k2;_T124= _T27E;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T27E=_T124;void*_T27F[6];_T27F[0]= & _T279;_T27F[1]= & _T27A;_T27F[2]= & _T27B;_T27F[3]= & _T27C;_T27F[4]= & _T27D;_T27F[5]= & _T27E;_T125= p;_T126= _T125->loc;_T127= _tag_fat(_T27F,sizeof(void*),6);Cyc_Warn_err2(_T126,_T127);}}}}}}goto _TL9F;_TL9E: _TL9F: goto _LL59;}case 2: _T128= kb1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T279=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T128;_T129= kb1;_T12A= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T129;_T12B= & _T12A->f1;_T278= (struct Cyc_Core_Opt**)_T12B;_T277= _T279->f2;}{struct Cyc_Core_Opt**f=_T278;struct Cyc_Absyn_Kind*k=_T277;_T278= f;goto _LL5F;}default: _T12C= kb1;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T279=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T12C;_T12D= kb1;_T12E= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T12D;_T12F= & _T12E->f1;_T278= (struct Cyc_Core_Opt**)_T12F;}_LL5F: {struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T278;_T130= f;{struct Cyc_Core_Opt*_T279=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 466
_T279->v= kb2;_T131= (struct Cyc_Core_Opt*)_T279;}*_T130= _T131;goto _LL59;}}_LL59:;}{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T277=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T277->tag= 2;
# 469
_T277->f1= tv;_T132= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T277;}{void*vartype=(void*)_T132;_T134= rgn;{struct Cyc_List_List*_T277=_region_malloc(_T134,0U,sizeof(struct Cyc_List_List));
_T277->hd= vartype;_T277->tl= var_tvs;_T133= (struct Cyc_List_List*)_T277;}var_tvs= _T133;}}}}}_T135= t;
# 440
t= _T135->tl;goto _TL9B;_TL9A:;}
# 486
var_tvs= Cyc_List_imp_rev(var_tvs);_T136= p;_T137= _T136->loc;_T138= te;_T139= exist_ts;{
# 488
struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_add_type_vars(_T137,_T138,_T139);{struct _tuple16 _T277;
# 490
({__typeof__(Cyc_Tcenv_lookup_type_vars(te2))_T278=Cyc_Tcenv_lookup_type_vars(te2);_T277.f0= _T278;});_T277.f1= rgn;_T13A= _T277;}{struct _tuple16 env=_T13A;_T13B= rgn;_T13C= & Cyc_Tcutil_r_make_inst_var__fn;_T13D= & env;_T13E= (void*)_T13D;_T13F= ad;_T140= _T13F->tvs;{
struct Cyc_List_List*all_inst=Cyc_List_rmap_c(_T13B,_T13C,_T13E,_T140);_T141= rgn;_T142= rgn;_T143= ad;_T144= _T143->impl;_T145= 
_check_null(_T144);_T146= _T145->exist_vars;_T147= var_tvs;{struct Cyc_List_List*exist_inst=Cyc_List_rzip(_T141,_T142,_T146,_T147);_T148= & Cyc_Core_snd__fn;_T149= all_inst;{
struct Cyc_List_List*all_typs=Cyc_List_map(_T148,_T149);_T14A= & Cyc_Core_snd__fn;_T14B= exist_inst;{
struct Cyc_List_List*exist_typs=Cyc_List_map(_T14A,_T14B);
struct Cyc_List_List*inst=Cyc_List_rappend(rgn,all_inst,exist_inst);
# 497
if(exist_ts!=0)goto _TLA3;else{goto _TLA4;}_TLA4: _T14C= ad;_T14D= _T14C->impl;_T14E= 
_check_null(_T14D);_T14F= _T14E->effconstr;
# 497
if(_T14F!=0)goto _TLA3;else{goto _TLA1;}
# 499
_TLA3: _T150= res;_T151= _T150.tvars_and_effconstr_opt;if(_T151!=0)goto _TLA5;{struct _tuple1*_T277=_cycalloc(sizeof(struct _tuple1));
_T277->f0= 0;_T277->f1= 0;_T152= (struct _tuple1*)_T277;}res.tvars_and_effconstr_opt= _T152;goto _TLA6;_TLA5: _TLA6: _T153= res;_T154= _T153.tvars_and_effconstr_opt;_T155= res;_T156= _T155.tvars_and_effconstr_opt;_T157= *_T156;_T158= _T157.f0;_T159= & Cyc_Tcpat_add_false__fn;_T15A= exist_ts;_T15B= 
# 502
Cyc_List_map(_T159,_T15A);
# 501
({__typeof__(
Cyc_List_append(_T158,_T15B))_T277=Cyc_List_append(_T158,_T15B);
# 501
(*_T154).f0= _T277;});_T15C= rgn;_T15D= inst;_T15E= ad;_T15F= _T15E->impl;_T160= 
# 506
_check_null(_T15F);_T161= _T160->effconstr;{struct Cyc_List_List*ec_inst=Cyc_Tcutil_rsubst_effconstr(_T15C,_T15D,_T161);_T162= res;_T163= _T162.tvars_and_effconstr_opt;_T164= res;_T165= _T164.tvars_and_effconstr_opt;_T166= *_T165;_T167= _T166.f1;_T168= ec_inst;
# 508
({__typeof__(
Cyc_List_append(_T167,_T168))_T277=Cyc_List_append(_T167,_T168);
# 508
(*_T163).f1= _T277;});{
# 510
struct Cyc_List_List*aqb_inst=0;_T169= ad;_T16A= _T169->impl;_T16B= 
_check_null(_T16A);{struct Cyc_List_List*aqb=_T16B->qual_bnd;_TLAA: if(aqb!=0)goto _TLA8;else{goto _TLA9;}
_TLA8:{struct _tuple0 _T277;_T16D= rgn;_T16E= inst;_T16F= aqb;_T170= _T16F->hd;_T171= (struct _tuple0*)_T170;_T172= *_T171;_T173= _T172.f0;
({__typeof__(Cyc_Tcutil_rsubstitute(_T16D,_T16E,_T173))_T278=Cyc_Tcutil_rsubstitute(_T16D,_T16E,_T173);_T277.f0= _T278;});_T174= rgn;_T175= inst;_T176= aqb;_T177= _T176->hd;_T178= (struct _tuple0*)_T177;_T179= *_T178;_T17A= _T179.f1;({__typeof__(Cyc_Tcutil_rsubstitute(_T174,_T175,_T17A))_T278=Cyc_Tcutil_rsubstitute(_T174,_T175,_T17A);_T277.f1= _T278;});_T16C= _T277;}{
# 512
struct _tuple0 _T277=_T16C;void*_T278;void*_T279;_T279= _T277.f0;_T278= _T277.f1;{void*tv=_T279;void*b=_T278;{struct Cyc_List_List*_T27A=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T27B=_cycalloc(sizeof(struct _tuple0));
# 514
_T27B->f0= tv;_T27B->f1= b;_T17C= (struct _tuple0*)_T27B;}_T27A->hd= _T17C;_T27A->tl= aqb_inst;_T17B= (struct Cyc_List_List*)_T27A;}aqb_inst= _T17B;}}_T17D= aqb;
# 511
aqb= _T17D->tl;goto _TLAA;_TLA9:;}
# 516
aqb_inst= Cyc_List_imp_rev(aqb_inst);
res.aquals_bounds= aqb_inst;}}goto _TLA2;_TLA1: _TLA2:{struct Cyc_Absyn_Aggrdecl**_T277=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
# 521
*_T277= ad;_T17E= (struct Cyc_Absyn_Aggrdecl**)_T277;}_T17F= Cyc_Absyn_KnownAggr(_T17E);_T180= all_typs;t= Cyc_Absyn_aggr_type(_T17F,_T180);_T181= dots;
if(!_T181)goto _TLAB;_T182= ad;_T183= _T182->kind;_T184= (int)_T183;if(_T184!=1)goto _TLAB;_T185= p;_T186= _T185->loc;_T187= 
_tag_fat("`...' pattern not allowed in union pattern",sizeof(char),43U);_T188= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T186,_T187,_T188);goto _TLAC;
_TLAB: _T189= dots;if(!_T189)goto _TLAD;_T18A= dps_p;_T18B= dps;_T18C= 
Cyc_List_length(dps);_T18D= ad;_T18E= _T18D->impl;_T18F= _check_null(_T18E);_T190= _T18F->fields;_T191= Cyc_List_length(_T190);_T192= & Cyc_Tcpat_wild_dlp__fn;_T193= p;_T194= _T193->loc;_T195= 
_tag_fat("struct",sizeof(char),7U);
# 525
({__typeof__(Cyc_Tcpat_remove_dots(_T18B,_T18C,_T191,_T192,_T194,_T195))_T277=Cyc_Tcpat_remove_dots(_T18B,_T18C,_T191,_T192,_T194,_T195);*_T18A= _T277;});_T196= dps_p;
# 527
dps= *_T196;goto _TLAE;_TLAD: _TLAE: _TLAC: _T197= rgn;_T198= p;_T199= _T198->loc;_T19A= dps;_T19B= ad;_T19C= _T19B->kind;_T19D= ad;_T19E= _T19D->impl;_T19F= 
# 530
_check_null(_T19E);_T1A0= _T19F->fields;{
# 529
struct Cyc_List_List*fields=
Cyc_Tcutil_resolve_aggregate_designators(_T197,_T199,_T19A,_T19C,_T1A0);
_TLB2: if(fields!=0)goto _TLB0;else{goto _TLB1;}
_TLB0: _T1A1= fields;_T1A2= _T1A1->hd;{struct _tuple21*_T277=(struct _tuple21*)_T1A2;struct Cyc_Absyn_Pat*_T278;struct Cyc_Absyn_Aggrfield*_T279;{struct _tuple21 _T27A=*_T277;_T279= _T27A.f0;_T278= _T27A.f1;}{struct Cyc_Absyn_Aggrfield*field=_T279;struct Cyc_Absyn_Pat*pat=_T278;_T1A3= rgn;_T1A4= inst;_T1A5= field;_T1A6= _T1A5->type;{
void*inst_fieldtyp=Cyc_Tcutil_rsubstitute(_T1A3,_T1A4,_T1A6);
# 535
struct Cyc_Absyn_Exp*new_access_exp=0;_T1A7= access_exp;_T1A8= (unsigned long long)_T1A7;
if(!_T1A8)goto _TLB3;_T1A9= access_exp;_T1AA= field;_T1AB= _T1AA->name;
new_access_exp= Cyc_Absyn_aggrmember_exp(_T1A9,_T1AB,0U);goto _TLB4;_TLB3: _TLB4: _T1AC= res;_T1AD= ctx;_T1AE= te2;_T1AF= pat;_T1B0= & inst_fieldtyp;_T1B1= rgn_pat;_T1B2= allow_ref_pat;_T1B3= new_access_exp;_T1B4= 
# 539
Cyc_Tcpat_tcPatRec(_T1AD,_T1AE,_T1AF,_T1B0,_T1B1,_T1B2,_T1B3);
# 538
res= Cyc_Tcpat_combine_results(_T1AC,_T1B4);_T1B5= p;_T1B6= _T1B5->loc;_T1B7= pat;_T1B8= _T1B7->topt;_T1B9= 
# 543
_check_null(_T1B8);_T1BA= inst_fieldtyp;_T1BB= Cyc_Unify_unify_and_constrain(_T1B6,_T1B9,_T1BA);if(_T1BB)goto _TLB5;else{goto _TLB7;}
_TLB7:{struct Cyc_Warn_String_Warn_Warg_struct _T27A;_T27A.tag= 0;({__typeof__(_tag_fat("field ",sizeof(char),7U))_T27B=_tag_fat("field ",sizeof(char),7U);_T27A.f1= _T27B;});_T1BC= _T27A;}{struct Cyc_Warn_String_Warn_Warg_struct _T27A=_T1BC;{struct Cyc_Warn_String_Warn_Warg_struct _T27B;_T27B.tag= 0;_T1BE= field;_T1BF= _T1BE->name;_T27B.f1= *_T1BF;_T1BD= _T27B;}{struct Cyc_Warn_String_Warn_Warg_struct _T27B=_T1BD;{struct Cyc_Warn_String_Warn_Warg_struct _T27C;_T27C.tag= 0;({__typeof__(_tag_fat(" of ",sizeof(char),5U))_T27D=_tag_fat(" of ",sizeof(char),5U);_T27C.f1= _T27D;});_T1C0= _T27C;}{struct Cyc_Warn_String_Warn_Warg_struct _T27C=_T1C0;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T27D;_T27D.tag= 6;_T27D.f1= ad;_T1C1= _T27D;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T27D=_T1C1;{struct Cyc_Warn_String_Warn_Warg_struct _T27E;_T27E.tag= 0;({__typeof__(_tag_fat(" pattern expects type ",sizeof(char),23U))_T27F=_tag_fat(" pattern expects type ",sizeof(char),23U);_T27E.f1= _T27F;});_T1C2= _T27E;}{struct Cyc_Warn_String_Warn_Warg_struct _T27E=_T1C2;{struct Cyc_Warn_Typ_Warn_Warg_struct _T27F;_T27F.tag= 2;
_T27F.f1= inst_fieldtyp;_T1C3= _T27F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T27F=_T1C3;{struct Cyc_Warn_String_Warn_Warg_struct _T280;_T280.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T281=_tag_fat(" != ",sizeof(char),5U);_T280.f1= _T281;});_T1C4= _T280;}{struct Cyc_Warn_String_Warn_Warg_struct _T280=_T1C4;{struct Cyc_Warn_Typ_Warn_Warg_struct _T281;_T281.tag= 2;_T1C6= pat;_T1C7= _T1C6->topt;({__typeof__(_check_null(_T1C7))_T282=_check_null(_T1C7);_T281.f1= _T282;});_T1C5= _T281;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T281=_T1C5;void*_T282[8];_T282[0]= & _T27A;_T282[1]= & _T27B;_T282[2]= & _T27C;_T282[3]= & _T27D;_T282[4]= & _T27E;_T282[5]= & _T27F;_T282[6]= & _T280;_T282[7]= & _T281;_T1C8= p;_T1C9= _T1C8->loc;_T1CA= _tag_fat(_T282,sizeof(void*),8);Cyc_Warn_err2(_T1C9,_T1CA);}}}}}}}}goto _TLB6;_TLB5: _TLB6: _T1CB= new_access_exp;_T1CC= (unsigned long long)_T1CB;
if(!_T1CC)goto _TLB8;_T1CD= new_access_exp;_T1CE= pat;
_T1CD->topt= _T1CE->topt;goto _TLB9;_TLB8: _TLB9:;}}}_T1CF= fields;
# 531
fields= _T1CF->tl;goto _TLB2;_TLB1:;}}}}}}}}}_pop_region();}goto _LL4B;}_TL8C: goto _LL50;_TL8A: goto _LL50;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T276=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T270;_T273= _T276->f1;_T272= _T276->f2;_T271= _T276->f3;}{enum Cyc_Absyn_AggrKind ak=_T273;long is_tuple=_T272;struct Cyc_List_List*afs=_T271;
# 553
if(exist_ts==0)goto _TLBA;{struct Cyc_Warn_String_Warn_Warg_struct _T276;_T276.tag= 0;
({__typeof__(_tag_fat("bad existentially-bound type variables",sizeof(char),39U))_T277=_tag_fat("bad existentially-bound type variables",sizeof(char),39U);_T276.f1= _T277;});_T1D0= _T276;}{struct Cyc_Warn_String_Warn_Warg_struct _T276=_T1D0;void*_T277[1];_T277[0]= & _T276;_T1D1= p;_T1D2= _T1D1->loc;_T1D3= _tag_fat(_T277,sizeof(void*),1);Cyc_Warn_err2(_T1D2,_T1D3);}goto _TLBB;_TLBA: _TLBB: _T1D4= dots;
if(!_T1D4)goto _TLBC;_T1D5= ak;_T1D6= (int)_T1D5;if(_T1D6!=1)goto _TLBC;_T1D7= p;_T1D8= _T1D7->loc;_T1D9= 
_tag_fat("`...' patterns not allowed in union pattern",sizeof(char),44U);_T1DA= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T1D8,_T1D9,_T1DA);goto _TLBD;
_TLBC: _T1DB= dots;if(!_T1DB)goto _TLBE;_T1DC= dps_p;_T1DD= dps;_T1DE= 
Cyc_List_length(dps);_T1DF= Cyc_List_length(afs);_T1E0= & Cyc_Tcpat_wild_dlp__fn;_T1E1= p;_T1E2= _T1E1->loc;_T1E4= is_tuple;
if(!_T1E4)goto _TLC0;_T1E3= _tag_fat("tuple",sizeof(char),6U);goto _TLC1;_TLC0: _T1E3= _tag_fat("struct",sizeof(char),7U);_TLC1:
# 558
({__typeof__(Cyc_Tcpat_remove_dots(_T1DD,_T1DE,_T1DF,_T1E0,_T1E2,_T1E3))_T276=Cyc_Tcpat_remove_dots(_T1DD,_T1DE,_T1DF,_T1E0,_T1E2,_T1E3);*_T1DC= _T276;});_T1E5= dps_p;
# 560
dps= *_T1E5;goto _TLBF;_TLBE: _TLBF: _TLBD:{struct _RegionHandle _T276=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T276;_push_region(rgn);_T1E6= rgn;_T1E7= p;_T1E8= _T1E7->loc;_T1E9= dps;_T1EA= ak;_T1EB= afs;{
# 564
struct Cyc_List_List*fields=
Cyc_Tcutil_resolve_aggregate_designators(_T1E6,_T1E8,_T1E9,_T1EA,_T1EB);
_TLC5: if(fields!=0)goto _TLC3;else{goto _TLC4;}
_TLC3: _T1EC= fields;_T1ED= _T1EC->hd;{struct _tuple21*_T277=(struct _tuple21*)_T1ED;struct Cyc_Absyn_Pat*_T278;struct Cyc_Absyn_Aggrfield*_T279;{struct _tuple21 _T27A=*_T277;_T279= _T27A.f0;_T278= _T27A.f1;}{struct Cyc_Absyn_Aggrfield*field=_T279;struct Cyc_Absyn_Pat*pat=_T278;_T1EE= field;{
void*fieldtyp=_T1EE->type;
struct Cyc_Absyn_Exp*new_access_exp=0;_T1EF= access_exp;_T1F0= (unsigned long long)_T1EF;
if(!_T1F0)goto _TLC6;_T1F1= access_exp;_T1F2= field;_T1F3= _T1F2->name;
new_access_exp= Cyc_Absyn_aggrmember_exp(_T1F1,_T1F3,0U);goto _TLC7;_TLC6: _TLC7: _T1F4= res;_T1F5= ctx;_T1F6= te;_T1F7= pat;_T1F8= & fieldtyp;_T1F9= rgn_pat;_T1FA= allow_ref_pat;_T1FB= new_access_exp;_T1FC= 
# 573
Cyc_Tcpat_tcPatRec(_T1F5,_T1F6,_T1F7,_T1F8,_T1F9,_T1FA,_T1FB);
# 572
res= Cyc_Tcpat_combine_results(_T1F4,_T1FC);_T1FD= p;_T1FE= _T1FD->loc;_T1FF= pat;_T200= _T1FF->topt;_T201= 
# 577
_check_null(_T200);_T202= fieldtyp;_T203= Cyc_Unify_unify_and_constrain(_T1FE,_T201,_T202);if(_T203)goto _TLC8;else{goto _TLCA;}
_TLCA:{struct Cyc_Warn_String_Warn_Warg_struct _T27A;_T27A.tag= 0;({__typeof__(_tag_fat("field ",sizeof(char),7U))_T27B=_tag_fat("field ",sizeof(char),7U);_T27A.f1= _T27B;});_T204= _T27A;}{struct Cyc_Warn_String_Warn_Warg_struct _T27A=_T204;{struct Cyc_Warn_String_Warn_Warg_struct _T27B;_T27B.tag= 0;_T206= field;_T207= _T206->name;_T27B.f1= *_T207;_T205= _T27B;}{struct Cyc_Warn_String_Warn_Warg_struct _T27B=_T205;{struct Cyc_Warn_String_Warn_Warg_struct _T27C;_T27C.tag= 0;({__typeof__(_tag_fat(" pattern expects type ",sizeof(char),23U))_T27D=_tag_fat(" pattern expects type ",sizeof(char),23U);_T27C.f1= _T27D;});_T208= _T27C;}{struct Cyc_Warn_String_Warn_Warg_struct _T27C=_T208;{struct Cyc_Warn_Typ_Warn_Warg_struct _T27D;_T27D.tag= 2;_T27D.f1= fieldtyp;_T209= _T27D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T27D=_T209;{struct Cyc_Warn_String_Warn_Warg_struct _T27E;_T27E.tag= 0;
({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T27F=_tag_fat(" != ",sizeof(char),5U);_T27E.f1= _T27F;});_T20A= _T27E;}{struct Cyc_Warn_String_Warn_Warg_struct _T27E=_T20A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T27F;_T27F.tag= 2;_T20C= pat;_T20D= _T20C->topt;({__typeof__(_check_null(_T20D))_T280=_check_null(_T20D);_T27F.f1= _T280;});_T20B= _T27F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T27F=_T20B;void*_T280[6];_T280[0]= & _T27A;_T280[1]= & _T27B;_T280[2]= & _T27C;_T280[3]= & _T27D;_T280[4]= & _T27E;_T280[5]= & _T27F;_T20E= p;_T20F= _T20E->loc;_T210= _tag_fat(_T280,sizeof(void*),6);Cyc_Warn_err2(_T20F,_T210);}}}}}}goto _TLC9;_TLC8: _TLC9: _T211= new_access_exp;_T212= (unsigned long long)_T211;
if(!_T212)goto _TLCB;_T213= new_access_exp;_T214= pat;
_T213->topt= _T214->topt;goto _TLCC;_TLCB: _TLCC:;}}}_T215= fields;
# 566
fields= _T215->tl;goto _TLC5;_TLC4:;}_pop_region();}goto _LL4B;}default: _LL50:{struct Cyc_Warn_String_Warn_Warg_struct _T276;_T276.tag= 0;
# 586
({__typeof__(_tag_fat("bad type in tcpat",sizeof(char),18U))_T277=_tag_fat("bad type in tcpat",sizeof(char),18U);_T276.f1= _T277;});_T216= _T276;}{struct Cyc_Warn_String_Warn_Warg_struct _T276=_T216;void*_T277[1];_T277[0]= & _T276;_T217= _tag_fat(_T277,sizeof(void*),1);Cyc_Warn_impos2(_T217);}}_LL4B:;}goto _LL0;}}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T270=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T268;_T26A= _T270->f1;_T269= _T270->f2;_T218= (struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T268;_T219= & _T218->f3;_T26F= (struct Cyc_List_List**)_T219;_T26D= _T270->f4;}{struct Cyc_Absyn_Datatypedecl*tud=_T26A;struct Cyc_Absyn_Datatypefield*tuf=_T269;struct Cyc_List_List**ps_p=(struct Cyc_List_List**)_T26F;long dots=_T26D;_T21A= ps_p;{
# 591
struct Cyc_List_List*ps=*_T21A;_T21B= tuf;{
struct Cyc_List_List*tqts=_T21B->typs;{struct _tuple16 _T270;
# 594
({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T271=Cyc_Tcenv_lookup_type_vars(te);_T270.f0= _T271;});_T270.f1= Cyc_Core_heap_region;_T21C= _T270;}{struct _tuple16 env=_T21C;_T21D= & Cyc_Tcutil_r_make_inst_var__fn;_T21E= & env;_T21F= (void*)_T21E;_T220= tud;_T221= _T220->tvs;{
struct Cyc_List_List*inst=Cyc_List_map_c(_T21D,_T21F,_T221);_T222= & Cyc_Core_snd__fn;_T223= inst;{
struct Cyc_List_List*all_typs=Cyc_List_map(_T222,_T223);_T224= 
Cyc_Absyn_KnownDatatypefield(tud,tuf);_T225= all_typs;t= Cyc_Absyn_datatype_field_type(_T224,_T225);_T226= dots;
if(!_T226)goto _TLCD;_T227= ps_p;_T228= ps;_T229= 
Cyc_List_length(ps);_T22A= Cyc_List_length(tqts);_T22B= & Cyc_Tcpat_wild_pat__fn;_T22C= p;_T22D= _T22C->loc;_T22E= _tag_fat("datatype field",sizeof(char),15U);({__typeof__(Cyc_Tcpat_remove_dots(_T228,_T229,_T22A,_T22B,_T22D,_T22E))_T270=Cyc_Tcpat_remove_dots(_T228,_T229,_T22A,_T22B,_T22D,_T22E);*_T227= _T270;});_T22F= ps_p;
ps= *_T22F;goto _TLCE;_TLCD: _TLCE:
# 602
 _TLD2: if(ps!=0)goto _TLD3;else{goto _TLD1;}_TLD3: if(tqts!=0)goto _TLD0;else{goto _TLD1;}
_TLD0: _T230= ps;_T231= _T230->hd;{struct Cyc_Absyn_Pat*p2=(struct Cyc_Absyn_Pat*)_T231;_T232= inst;_T233= tqts;_T234= _T233->hd;_T235= (struct _tuple22*)_T234;_T236= *_T235;_T237= _T236.f1;{
# 606
void*field_typ=Cyc_Tcutil_substitute(_T232,_T237);_T238= access_exp;_T239= (unsigned long long)_T238;
# 609
if(!_T239)goto _TLD4;_T23A= access_exp;_T23B= & res.patvars;_T23C= Cyc_Absyn_char_type;
Cyc_Tcpat_set_vd(0,_T23A,_T23B,_T23C);goto _TLD5;_TLD4: _TLD5: _T23D= res;_T23E= ctx;_T23F= te;_T240= p2;_T241= & field_typ;_T242= rgn_pat;_T243= allow_ref_pat;_T244= 
Cyc_Tcpat_tcPatRec(_T23E,_T23F,_T240,_T241,_T242,_T243,0);res= Cyc_Tcpat_combine_results(_T23D,_T244);_T245= p2;_T246= _T245->loc;_T247= p2;_T248= _T247->topt;_T249= 
# 615
_check_null(_T248);_T24A= field_typ;_T24B= Cyc_Unify_unify_and_constrain(_T246,_T249,_T24A);if(_T24B)goto _TLD6;else{goto _TLD8;}
_TLD8:{struct Cyc_Warn_Qvar_Warn_Warg_struct _T270;_T270.tag= 1;_T24D= tuf;_T270.f1= _T24D->name;_T24C= _T270;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T270=_T24C;{struct Cyc_Warn_String_Warn_Warg_struct _T271;_T271.tag= 0;({__typeof__(_tag_fat(" expects argument type ",sizeof(char),24U))_T272=_tag_fat(" expects argument type ",sizeof(char),24U);_T271.f1= _T272;});_T24E= _T271;}{struct Cyc_Warn_String_Warn_Warg_struct _T271=_T24E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T272;_T272.tag= 2;_T272.f1= field_typ;_T24F= _T272;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T272=_T24F;{struct Cyc_Warn_String_Warn_Warg_struct _T273;_T273.tag= 0;({__typeof__(_tag_fat(" not ",sizeof(char),6U))_T274=_tag_fat(" not ",sizeof(char),6U);_T273.f1= _T274;});_T250= _T273;}{struct Cyc_Warn_String_Warn_Warg_struct _T273=_T250;{struct Cyc_Warn_Typ_Warn_Warg_struct _T274;_T274.tag= 2;_T252= p2;_T253= _T252->topt;
({__typeof__(_check_null(_T253))_T275=_check_null(_T253);_T274.f1= _T275;});_T251= _T274;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T274=_T251;void*_T275[5];_T275[0]= & _T270;_T275[1]= & _T271;_T275[2]= & _T272;_T275[3]= & _T273;_T275[4]= & _T274;_T254= p2;_T255= _T254->loc;_T256= _tag_fat(_T275,sizeof(void*),5);Cyc_Warn_err2(_T255,_T256);}}}}}goto _TLD7;_TLD6: _TLD7:;}}_T257= ps;
# 602
ps= _T257->tl;_T258= tqts;tqts= _T258->tl;goto _TLD2;_TLD1:
# 619
 if(ps==0)goto _TLD9;{struct Cyc_Warn_String_Warn_Warg_struct _T270;_T270.tag= 0;
({__typeof__(_tag_fat("too many arguments for datatype constructor ",sizeof(char),45U))_T271=_tag_fat("too many arguments for datatype constructor ",sizeof(char),45U);_T270.f1= _T271;});_T259= _T270;}{struct Cyc_Warn_String_Warn_Warg_struct _T270=_T259;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T271;_T271.tag= 1;_T25B= tuf;_T271.f1= _T25B->name;_T25A= _T271;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T271=_T25A;void*_T272[2];_T272[0]= & _T270;_T272[1]= & _T271;_T25C= p;_T25D= _T25C->loc;_T25E= _tag_fat(_T272,sizeof(void*),2);Cyc_Warn_err2(_T25D,_T25E);}}goto _TLDA;_TLD9: _TLDA:
 if(tqts==0)goto _TLDB;{struct Cyc_Warn_String_Warn_Warg_struct _T270;_T270.tag= 0;
({__typeof__(_tag_fat("too few arguments for datatype constructor ",sizeof(char),44U))_T271=_tag_fat("too few arguments for datatype constructor ",sizeof(char),44U);_T270.f1= _T271;});_T25F= _T270;}{struct Cyc_Warn_String_Warn_Warg_struct _T270=_T25F;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T271;_T271.tag= 1;_T261= tuf;_T271.f1= _T261->name;_T260= _T271;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T271=_T260;void*_T272[2];_T272[0]= & _T270;_T272[1]= & _T271;_T262= p;_T263= _T262->loc;_T264= _tag_fat(_T272,sizeof(void*),2);Cyc_Warn_err2(_T263,_T264);}}goto _TLDC;_TLDB: _TLDC: goto _LL0;}}}}}}case 14: goto _LL22;case 16: _LL22: goto _LL24;default: _LL24: _T265= 
# 628
Cyc_Tcenv_lookup_opt_type_vars(te);t= Cyc_Absyn_wildtyp(_T265);goto _LL0;}_LL0:;}
# 631
tcpat_end: _T266= p;
_T266->topt= t;_T267= res;
return _T267;}}}static struct _fat_ptr*Cyc_Tcpat_get_name(struct Cyc_Absyn_Vardecl*);static void*Cyc_Tcpat_get_name__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_get_name((struct Cyc_Absyn_Vardecl*)a0);}static const struct _CycFn Cyc_Tcpat_get_name__fn={(void(*)(void))Cyc_Tcpat_get_name__entry,(void(*)(void))Cyc_Tcpat_get_name};
# 636
struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_tcPat(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,void**topt,struct Cyc_Absyn_Exp*pat_var_exp){struct Cyc_Tcpat_TcPatResult _T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Vardecl**_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Vardecl**_T8;struct Cyc_List_List*_T9;const struct _CycFn*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_Absyn_Pat*_TD;unsigned _TE;struct _fat_ptr _TF;struct Cyc_Tcpat_TcPatResult _T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Absyn_Exp**_T13;struct Cyc_Absyn_Exp**_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Exp**_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Exp**_T19;struct Cyc_Absyn_Exp**_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_List_List*_T1C;struct Cyc_Tcpat_TcPatResult _T1D;
struct Cyc_Tcpat_TcPatResult ans=Cyc_Tcpat_tcPatRec(ctx,te,p,topt,0,0,pat_var_exp);_T0= ans;_T1= _T0.patvars;{
# 639
struct _tuple1 _T1E=Cyc_List_split(_T1);struct Cyc_List_List*_T1F;_T1F= _T1E.f0;{struct Cyc_List_List*vs1=_T1F;
struct Cyc_List_List*vs=0;{
struct Cyc_List_List*x=vs1;_TLE0: if(x!=0)goto _TLDE;else{goto _TLDF;}
_TLDE: _T2= x;_T3= _T2->hd;_T4= (struct Cyc_Absyn_Vardecl**)_T3;if(_T4==0)goto _TLE1;{struct Cyc_List_List*_T20=_cycalloc(sizeof(struct Cyc_List_List));_T6= x;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Vardecl**)_T7;
_T20->hd= *_T8;_T20->tl= vs;_T5= (struct Cyc_List_List*)_T20;}vs= _T5;goto _TLE2;_TLE1: _TLE2: _T9= x;
# 641
x= _T9->tl;goto _TLE0;_TLDF:;}_TA= & Cyc_Tcpat_get_name__fn;_TB= vs;_TC= 
# 644
Cyc_List_map(_TA,_TB);_TD= p;_TE= _TD->loc;_TF= _tag_fat("pattern contains a repeated variable",sizeof(char),37U);Cyc_Tcutil_check_unique_vars(_TC,_TE,_TF);_T10= ans;{
# 648
struct Cyc_List_List*x=_T10.patvars;_TLE6: if(x!=0)goto _TLE4;else{goto _TLE5;}
_TLE4: _T11= x;_T12= _T11->hd;{struct _tuple19*_T20=(struct _tuple19*)_T12;void*_T21;struct Cyc_Absyn_Vardecl**_T22;{struct _tuple19 _T23=*_T20;_T22= _T23.f0;_T13= & _T20->f1;_T21= (struct Cyc_Absyn_Exp**)_T13;}{struct Cyc_Absyn_Vardecl**vdopt=_T22;struct Cyc_Absyn_Exp**expopt=(struct Cyc_Absyn_Exp**)_T21;_T14= expopt;_T15= *_T14;
if(_T15==0)goto _TLE7;_T16= expopt;_T17= *_T16;_T18= pat_var_exp;if(_T17==_T18)goto _TLE7;_T19= expopt;_T1A= expopt;_T1B= *_T1A;
({__typeof__(Cyc_Tcutil_deep_copy_exp(1,_T1B))_T23=Cyc_Tcutil_deep_copy_exp(1,_T1B);*_T19= _T23;});goto _TLE8;_TLE7: _TLE8:;}}_T1C= x;
# 648
x= _T1C->tl;goto _TLE6;_TLE5:;}_T1D= ans;
# 653
return _T1D;}}}
# 659
static long Cyc_Tcpat_try_alias_coerce(struct Cyc_Tcenv_Tenv*tenv,void*old_type,void*new_type,struct Cyc_Absyn_Exp*initializer,struct Cyc_List_List*assump){struct _tuple0 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrAtts _T10;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T11;struct Cyc_Absyn_PtrInfo _T12;struct Cyc_Absyn_PtrAtts _T13;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T14;struct Cyc_Absyn_PtrInfo _T15;struct Cyc_Absyn_PtrAtts _T16;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T17;struct Cyc_Absyn_PtrInfo _T18;struct Cyc_Absyn_PtrAtts _T19;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1A;struct Cyc_Absyn_PtrInfo _T1B;struct Cyc_Absyn_PtrAtts _T1C;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1D;struct Cyc_Absyn_PtrInfo _T1E;struct Cyc_Absyn_PtrAtts _T1F;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T20;struct Cyc_Absyn_PtrInfo _T21;struct Cyc_Absyn_PtrAtts _T22;int _T23;struct Cyc_Absyn_Exp*_T24;unsigned _T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T27;void*_T28;void*_T29;long _T2A;struct Cyc_List_List*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2D;void*_T2E;{struct _tuple0 _T2F;
# 661
({__typeof__(Cyc_Absyn_compress(old_type))_T30=Cyc_Absyn_compress(old_type);_T2F.f0= _T30;});({__typeof__(Cyc_Absyn_compress(new_type))_T30=Cyc_Absyn_compress(new_type);_T2F.f1= _T30;});_T0= _T2F;}{struct _tuple0 _T2F=_T0;struct Cyc_Absyn_PtrInfo _T30;struct Cyc_Absyn_PtrInfo _T31;_T1= _T2F.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=4)goto _TLE9;_T4= _T2F.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=4)goto _TLEB;_T7= _T2F.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T31= _T32->f1;}_T8= _T2F.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T30= _T32->f1;}{struct Cyc_Absyn_PtrInfo pold=_T31;struct Cyc_Absyn_PtrInfo pnew=_T30;
# 663
struct Cyc_Absyn_PointerType_Absyn_Type_struct*ptry;ptry= _cycalloc(sizeof(struct Cyc_Absyn_PointerType_Absyn_Type_struct));_T9= ptry;_T9->tag= 4;_TA= ptry;_TB= pold;
_TA->f1.elt_type= _TB.elt_type;_TC= ptry;_TD= pnew;_TC->f1.elt_tq= _TD.elt_tq;_TE= ptry;_TF= pold;_T10= _TF.ptr_atts;
_TE->f1.ptr_atts.eff= _T10.eff;_T11= ptry;_T12= pnew;_T13= _T12.ptr_atts;_T11->f1.ptr_atts.nullable= _T13.nullable;_T14= ptry;_T15= pnew;_T16= _T15.ptr_atts;_T14->f1.ptr_atts.bounds= _T16.bounds;_T17= ptry;_T18= pnew;_T19= _T18.ptr_atts;
_T17->f1.ptr_atts.zero_term= _T19.zero_term;_T1A= ptry;_T1B= pold;_T1C= _T1B.ptr_atts;_T1A->f1.ptr_atts.ptrloc= _T1C.ptrloc;_T1D= ptry;_T1E= pnew;_T1F= _T1E.ptr_atts;_T1D->f1.ptr_atts.autoreleased= _T1F.autoreleased;_T20= ptry;_T21= pold;_T22= _T21.ptr_atts;
_T20->f1.ptr_atts.aqual= _T22.aqual;_T24= initializer;_T25= _T24->loc;_T26= assump;_T27= ptry;_T28= (void*)_T27;_T29= new_type;_T2A= 
Cyc_Subtype_subtype(_T25,_T26,_T28,_T29);if(!_T2A)goto _TLED;_T2B= 
Cyc_Tcenv_curr_aquals_bounds(tenv);_T2C= initializer;_T2D= ptry;_T2E= (void*)_T2D;_T23= Cyc_Tcutil_coerce_assign(_T2B,_T2C,_T2E);goto _TLEE;_TLED: _T23= 0;_TLEE:
# 668
 return _T23;}_TLEB: goto _LL3;_TLE9: _LL3:
# 671
 return 0;;}}
# 679
static void Cyc_Tcpat_check_alias_coercion(struct Cyc_Tcenv_Tenv*tenv,unsigned loc,void*old_type,struct Cyc_Absyn_Tvar*tv,void*new_type,struct Cyc_Absyn_Exp*initializer){struct _tuple0 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrAtts _T9;struct Cyc_Absyn_PtrInfo _TA;struct Cyc_Absyn_PtrAtts _TB;void*_TC;void*_TD;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TE;void**_TF;struct Cyc_List_List*_T10;struct _tuple0*_T11;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T12;void**_T13;int*_T14;int _T15;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16;void*_T17;int*_T18;int _T19;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;int*_T20;int _T21;struct Cyc_List_List*_T22;void**_T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;unsigned _T25;struct _fat_ptr _T26;long _T27;struct _tuple0 _T28;void*_T29;int*_T2A;int _T2B;void*_T2C;int*_T2D;int _T2E;void*_T2F;void*_T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;unsigned _T32;struct _fat_ptr _T33;struct Cyc_Warn_String_Warn_Warg_struct _T34;struct Cyc_Warn_Typ_Warn_Warg_struct _T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct Cyc_Warn_Typ_Warn_Warg_struct _T37;unsigned _T38;struct _fat_ptr _T39;
# 681
struct Cyc_List_List*assump=0;{struct _tuple0 _T3A;
({__typeof__(Cyc_Absyn_compress(old_type))_T3B=Cyc_Absyn_compress(old_type);_T3A.f0= _T3B;});({__typeof__(Cyc_Absyn_compress(new_type))_T3B=Cyc_Absyn_compress(new_type);_T3A.f1= _T3B;});_T0= _T3A;}{struct _tuple0 _T3A=_T0;void*_T3B;void*_T3C;void*_T3D;_T1= _T3A.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=4)goto _TLEF;_T4= _T3A.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=4)goto _TLF1;_T7= _T3A.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T8= _T3E->f1;_T9= _T8.ptr_atts;_T3D= _T9.eff;_TA= _T3E->f1;_TB= _TA.ptr_atts;_T3C= _TB.aqual;}_TC= _T3A.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TC;_TD= _T3A.f1;_TE= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD;_TF= & _TE->f1.ptr_atts.aqual;_T3B= (void**)_TF;}{void*oldrgn=_T3D;void*aq_old=_T3C;void**aq_new=(void**)_T3B;{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T3F=_cycalloc(sizeof(struct _tuple0));
# 685
_T3F->f0= oldrgn;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T40=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T40->tag= 2;_T40->f1= tv;_T12= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T40;}_T3F->f1= (void*)_T12;_T11= (struct _tuple0*)_T3F;}_T3E->hd= _T11;_T3E->tl= 0;_T10= (struct Cyc_List_List*)_T3E;}assump= _T10;_T13= aq_new;{
void*_T3E=*_T13;struct Cyc_List_List*_T3F;_T14= (int*)_T3E;_T15= *_T14;if(_T15!=0)goto _TLF3;_T16= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3E;_T17= _T16->f1;_T18= (int*)_T17;_T19= *_T18;if(_T19!=17)goto _TLF5;_T1A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3E;_T1B= _T1A->f2;if(_T1B==0)goto _TLF7;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3E;_T1D= _T1C->f2;_T1E= (struct Cyc_List_List*)_T1D;_T1F= _T1E->hd;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=1)goto _TLF9;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T40=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3E;_T22= _T40->f2;{struct Cyc_List_List _T41=*_T22;_T3F= _T41.tl;}}{struct Cyc_List_List*bnd=_T3F;_T23= aq_new;
# 688
*_T23= Cyc_Absyn_al_qual_type;goto _LL5;}_TLF9: goto _LL8;_TLF7: goto _LL8;_TLF5: goto _LL8;_TLF3: _LL8: goto _LL5;_LL5:;}goto _LL0;}_TLF1: goto _LL3;_TLEF: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;
# 696
({__typeof__(_tag_fat("alias requires pointer type",sizeof(char),28U))_T3F=_tag_fat("alias requires pointer type",sizeof(char),28U);_T3E.f1= _T3F;});_T24= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_T24;void*_T3F[1];_T3F[0]= & _T3E;_T25= loc;_T26= _tag_fat(_T3F,sizeof(void*),1);Cyc_Warn_err2(_T25,_T26);}goto _LL0;_LL0:;}_T27= 
# 700
Cyc_Subtype_subtype(loc,assump,old_type,new_type);if(!_T27)goto _TLFB;{struct _tuple0 _T3A;
# 717
({__typeof__(Cyc_Absyn_compress(old_type))_T3B=Cyc_Absyn_compress(old_type);_T3A.f0= _T3B;});({__typeof__(Cyc_Absyn_compress(new_type))_T3B=Cyc_Absyn_compress(new_type);_T3A.f1= _T3B;});_T28= _T3A;}{struct _tuple0 _T3A=_T28;struct Cyc_Absyn_PtrInfo _T3B;struct Cyc_Absyn_PtrInfo _T3C;_T29= _T3A.f0;_T2A= (int*)_T29;_T2B= *_T2A;if(_T2B!=4)goto _TLFD;_T2C= _T3A.f1;_T2D= (int*)_T2C;_T2E= *_T2D;if(_T2E!=4)goto _TLFF;_T2F= _T3A.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2F;_T3C= _T3D->f1;}_T30= _T3A.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T30;_T3B= _T3D->f1;}{struct Cyc_Absyn_PtrInfo pold=_T3C;struct Cyc_Absyn_PtrInfo pnew=_T3B;goto _LLA;}_TLFF: goto _LLD;_TLFD: _LLD:{struct Cyc_Warn_String_Warn_Warg_struct _T3D;_T3D.tag= 0;
# 721
({__typeof__(_tag_fat("alias requires pointer type",sizeof(char),28U))_T3E=_tag_fat("alias requires pointer type",sizeof(char),28U);_T3D.f1= _T3E;});_T31= _T3D;}{struct Cyc_Warn_String_Warn_Warg_struct _T3D=_T31;void*_T3E[1];_T3E[0]= & _T3D;_T32= loc;_T33= _tag_fat(_T3E,sizeof(void*),1);Cyc_Warn_err2(_T32,_T33);}goto _LLA;_LLA:;}goto _TLFC;
# 725
_TLFB:{struct Cyc_Warn_String_Warn_Warg_struct _T3A;_T3A.tag= 0;({__typeof__(_tag_fat("cannot alias value of type ",sizeof(char),28U))_T3B=_tag_fat("cannot alias value of type ",sizeof(char),28U);_T3A.f1= _T3B;});_T34= _T3A;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A=_T34;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B;_T3B.tag= 2;_T3B.f1= old_type;_T35= _T3B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B=_T35;{struct Cyc_Warn_String_Warn_Warg_struct _T3C;_T3C.tag= 0;({__typeof__(_tag_fat(" to type ",sizeof(char),10U))_T3D=_tag_fat(" to type ",sizeof(char),10U);_T3C.f1= _T3D;});_T36= _T3C;}{struct Cyc_Warn_String_Warn_Warg_struct _T3C=_T36;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3D;_T3D.tag= 2;_T3D.f1= new_type;_T37= _T3D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3D=_T37;void*_T3E[4];_T3E[0]= & _T3A;_T3E[1]= & _T3B;_T3E[2]= & _T3C;_T3E[3]= & _T3D;_T38= loc;_T39= _tag_fat(_T3E,sizeof(void*),4);Cyc_Warn_err2(_T38,_T39);}}}}_TLFC:;}
# 731
void Cyc_Tcpat_check_pat_regions_rec(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,long did_noalias_deref,struct Cyc_List_List*patvars){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Pat*_T3;void*_T4;int*_T5;int _T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrAtts _T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Absyn_Pat*_TC;unsigned _TD;void*_TE;struct Cyc_Tcenv_Tenv*_TF;struct Cyc_Absyn_Pat*_T10;long _T11;struct Cyc_List_List*_T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct _fat_ptr _T14;void*_T15;struct Cyc_Tcenv_Tenv*_T16;struct Cyc_List_List*_T17;void*_T18;struct _tuple18*_T19;struct _tuple18 _T1A;struct Cyc_Absyn_Pat*_T1B;long _T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_Tcenv_Tenv*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Pat*_T22;long _T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;void*_T27;struct Cyc_Absyn_Vardecl**_T28;struct Cyc_Absyn_Vardecl*_T29;struct Cyc_Absyn_Vardecl*_T2A;struct Cyc_Absyn_Exp*_T2B;int*_T2C;int _T2D;struct Cyc_List_List*_T2E;struct Cyc_Absyn_Exp*_T2F;void*_T30;void*_T31;long _T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Absyn_Pat*_T34;unsigned _T35;struct _fat_ptr _T36;struct Cyc_Warn_String_Warn_Warg_struct _T37;struct _fat_ptr _T38;struct Cyc_List_List*_T39;struct Cyc_Absyn_Pat*_T3A;int*_T3B;int _T3C;long _T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct Cyc_Absyn_Pat*_T3F;unsigned _T40;struct _fat_ptr _T41;struct Cyc_List_List*_T42;void*_T43;struct Cyc_Absyn_Vardecl**_T44;struct Cyc_Absyn_Vardecl*_T45;struct Cyc_Absyn_Vardecl*_T46;struct Cyc_Warn_String_Warn_Warg_struct _T47;struct Cyc_Absyn_Pat*_T48;unsigned _T49;struct _fat_ptr _T4A;struct Cyc_Absyn_Pat*_T4B;unsigned _T4C;struct Cyc_Tcenv_Tenv*_T4D;struct Cyc_List_List*_T4E;struct Cyc_Absyn_Tvar*_T4F;struct _fat_ptr _T50;struct Cyc_Tcenv_Tenv*_T51;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T52;void*_T53;struct Cyc_Tcenv_Tenv*_T54;struct Cyc_Absyn_Pat*_T55;unsigned _T56;struct Cyc_Absyn_Exp*_T57;void*_T58;void*_T59;struct Cyc_Absyn_Tvar*_T5A;struct Cyc_Absyn_Vardecl*_T5B;void*_T5C;struct Cyc_Absyn_Exp*_T5D;struct Cyc_List_List*_T5E;_T0= p;{
# 733
void*_T5F=_T0->r;struct Cyc_Absyn_Tvar*_T60;struct Cyc_Absyn_Pat*_T61;struct Cyc_Absyn_Vardecl*_T62;struct Cyc_List_List*_T63;struct Cyc_List_List*_T64;long _T65;void*_T66;_T1= (int*)_T5F;_T2= *_T1;switch(_T2){case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T67=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T5F;_T66= _T67->f1;}{struct Cyc_Absyn_Pat*p2=_T66;_T3= p;_T4= _T3->topt;{
# 735
void*_T67=_check_null(_T4);void*_T68;void*_T69;_T5= (int*)_T67;_T6= *_T5;if(_T6!=4)goto _TL102;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6A=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T67;_T7= _T6A->f1;_T8= _T7.ptr_atts;_T69= _T8.eff;_T9= _T6A->f1;_TA= _T9.ptr_atts;_T68= _TA.aqual;}{void*rt=_T69;void*aq=_T68;_TB= te;_TC= p;_TD= _TC->loc;_TE= rt;
# 737
Cyc_Tcenv_check_effect_accessible_nodelay(_TB,_TD,_TE);_TF= te;_T10= p2;_T11= 
Cyc_Tcutil_is_noalias_qual(aq,0);_T12= patvars;Cyc_Tcpat_check_pat_regions_rec(_TF,_T10,_T11,_T12);
return;}_TL102:{struct Cyc_Warn_String_Warn_Warg_struct _T6A;_T6A.tag= 0;
# 741
({__typeof__(_tag_fat("check_pat_regions: bad pointer type",sizeof(char),36U))_T6B=_tag_fat("check_pat_regions: bad pointer type",sizeof(char),36U);_T6A.f1= _T6B;});_T13= _T6A;}{struct Cyc_Warn_String_Warn_Warg_struct _T6A=_T13;void*_T6B[1];_T6B[0]= & _T6A;_T14= _tag_fat(_T6B,sizeof(void*),1);Cyc_Warn_impos2(_T14);};}}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T67=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T5F;_T15= _T67->f1;_T66= (void*)_T15;_T65= _T67->f2;_T64= _T67->f3;_T63= _T67->f4;}{void*ai=_T66;long is_tuple=_T65;struct Cyc_List_List*exist_ts=_T64;struct Cyc_List_List*dps=_T63;
# 744
_TL107: if(dps!=0)goto _TL105;else{goto _TL106;}
_TL105: _T16= te;_T17= dps;_T18= _T17->hd;_T19= (struct _tuple18*)_T18;_T1A= *_T19;_T1B= _T1A.f1;_T1C= did_noalias_deref;_T1D= patvars;Cyc_Tcpat_check_pat_regions_rec(_T16,_T1B,_T1C,_T1D);_T1E= dps;
# 744
dps= _T1E->tl;goto _TL107;_TL106:
# 746
 return;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T67=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T5F;_T64= _T67->f3;}{struct Cyc_List_List*ps=_T64;
# 749
did_noalias_deref= 0;
_TL10B: if(ps!=0)goto _TL109;else{goto _TL10A;}
_TL109: _T1F= te;_T20= ps;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Pat*)_T21;_T23= did_noalias_deref;_T24= patvars;Cyc_Tcpat_check_pat_regions_rec(_T1F,_T22,_T23,_T24);_T25= ps;
# 750
ps= _T25->tl;goto _TL10B;_TL10A:
# 752
 return;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T67=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T5F;_T62= _T67->f1;_T61= _T67->f2;}{struct Cyc_Absyn_Vardecl*vd=_T62;struct Cyc_Absyn_Pat*p2=_T61;{
# 754
struct Cyc_List_List*x=patvars;_TL10F: if(x!=0)goto _TL10D;else{goto _TL10E;}
_TL10D: _T26= x;_T27= _T26->hd;{struct _tuple19*_T67=(struct _tuple19*)_T27;struct Cyc_Absyn_Exp*_T68;struct Cyc_Absyn_Vardecl**_T69;{struct _tuple19 _T6A=*_T67;_T69= _T6A.f0;_T68= _T6A.f1;}{struct Cyc_Absyn_Vardecl**vdopt=_T69;struct Cyc_Absyn_Exp*eopt=_T68;
# 760
if(vdopt==0)goto _TL110;_T28= vdopt;_T29= *_T28;_T2A= vd;if(_T29!=_T2A)goto _TL110;if(eopt==0)goto _TL110;_T2B= eopt;{
void*_T6A=_T2B->r;struct Cyc_Absyn_Exp*_T6B;_T2C= (int*)_T6A;_T2D= *_T2C;if(_T2D!=15)goto _TL112;{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T6C=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T6A;_T6B= _T6C->f1;}{struct Cyc_Absyn_Exp*e=_T6B;_T2E= 
# 763
Cyc_Tcenv_curr_aquals_bounds(te);_T2F= e;_T30= _T2F->topt;_T31= _check_null(_T30);_T32= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T2E,_T31);if(!_T32)goto _TL114;{struct Cyc_Warn_String_Warn_Warg_struct _T6C;_T6C.tag= 0;
({__typeof__(_tag_fat("reference pattern not allowed on alias-free pointers",sizeof(char),53U))_T6D=_tag_fat("reference pattern not allowed on alias-free pointers",sizeof(char),53U);_T6C.f1= _T6D;});_T33= _T6C;}{struct Cyc_Warn_String_Warn_Warg_struct _T6C=_T33;void*_T6D[1];_T6D[0]= & _T6C;_T34= p;_T35= _T34->loc;_T36= _tag_fat(_T6D,sizeof(void*),1);Cyc_Warn_err2(_T35,_T36);}goto _TL115;_TL114: _TL115: goto _LL17;}_TL112:{struct Cyc_Warn_String_Warn_Warg_struct _T6C;_T6C.tag= 0;
# 767
({__typeof__(_tag_fat("check_pat_regions: bad reference access exp",sizeof(char),44U))_T6D=_tag_fat("check_pat_regions: bad reference access exp",sizeof(char),44U);_T6C.f1= _T6D;});_T37= _T6C;}{struct Cyc_Warn_String_Warn_Warg_struct _T6C=_T37;void*_T6D[1];_T6D[0]= & _T6C;_T38= _tag_fat(_T6D,sizeof(void*),1);Cyc_Warn_impos2(_T38);}_LL17:;}goto _TL10E;_TL110:;}}_T39= x;
# 754
x= _T39->tl;goto _TL10F;_TL10E:;}
# 772
Cyc_Tcpat_check_pat_regions_rec(te,p2,did_noalias_deref,patvars);
return;}case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T67=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T5F;_T62= _T67->f1;_T61= _T67->f2;}{struct Cyc_Absyn_Vardecl*vd=_T62;struct Cyc_Absyn_Pat*p2=_T61;_T3A= p;{
# 775
void*_T67=_T3A->topt;if(_T67==0)goto _TL116;_T3B= (int*)_T67;_T3C= *_T3B;if(_T3C!=5)goto _TL118;_T3D= did_noalias_deref;
# 777
if(_T3D)goto _TL11A;else{goto _TL11C;}
_TL11C: goto _LL1C;_TL11A:{struct Cyc_Warn_String_Warn_Warg_struct _T68;_T68.tag= 0;
({__typeof__(_tag_fat("pattern to array would create alias of no-alias pointer",sizeof(char),56U))_T69=_tag_fat("pattern to array would create alias of no-alias pointer",sizeof(char),56U);_T68.f1= _T69;});_T3E= _T68;}{struct Cyc_Warn_String_Warn_Warg_struct _T68=_T3E;void*_T69[1];_T69[0]= & _T68;_T3F= p;_T40= _T3F->loc;_T41= _tag_fat(_T69,sizeof(void*),1);Cyc_Warn_err2(_T40,_T41);}
return;_TL118: goto _LL1F;_TL116: _LL1F: goto _LL1C;_LL1C:;}
# 784
Cyc_Tcpat_check_pat_regions_rec(te,p2,did_noalias_deref,patvars);
return;}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T67=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T5F;_T60= _T67->f1;_T62= _T67->f2;}{struct Cyc_Absyn_Tvar*tv=_T60;struct Cyc_Absyn_Vardecl*vd=_T62;{
# 787
struct Cyc_List_List*x=patvars;_TL120: if(x!=0)goto _TL11E;else{goto _TL11F;}
_TL11E: _T42= x;_T43= _T42->hd;{struct _tuple19*_T67=(struct _tuple19*)_T43;struct Cyc_Absyn_Exp*_T68;struct Cyc_Absyn_Vardecl**_T69;{struct _tuple19 _T6A=*_T67;_T69= _T6A.f0;_T68= _T6A.f1;}{struct Cyc_Absyn_Vardecl**vdopt=_T69;struct Cyc_Absyn_Exp*eopt=_T68;
# 791
if(vdopt==0)goto _TL121;_T44= vdopt;_T45= *_T44;_T46= vd;if(_T45!=_T46)goto _TL121;
if(eopt!=0)goto _TL123;{struct Cyc_Warn_String_Warn_Warg_struct _T6A;_T6A.tag= 0;
({__typeof__(_tag_fat("cannot alias pattern expression in datatype",sizeof(char),44U))_T6B=_tag_fat("cannot alias pattern expression in datatype",sizeof(char),44U);_T6A.f1= _T6B;});_T47= _T6A;}{struct Cyc_Warn_String_Warn_Warg_struct _T6A=_T47;void*_T6B[1];_T6B[0]= & _T6A;_T48= p;_T49= _T48->loc;_T4A= _tag_fat(_T6B,sizeof(void*),1);Cyc_Warn_err2(_T49,_T4A);}goto _TL124;
# 795
_TL123: _T4B= p;_T4C= _T4B->loc;_T4D= te;{void*_T6A[1];_T4F= tv;_T6A[0]= (void*)_T4F;_T50= _tag_fat(_T6A,sizeof(void*),1);_T4E= Cyc_List_list(_T50);}{struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_add_type_vars(_T4C,_T4D,_T4E);_T51= te2;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T6A=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T6A->tag= 2;
_T6A->f1= tv;_T52= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T6A;}_T53= (void*)_T52;te2= Cyc_Tcenv_add_region(_T51,_T53,0,0);_T54= te2;_T55= p;_T56= _T55->loc;_T57= eopt;_T58= _T57->topt;_T59= 
# 798
_check_null(_T58);_T5A= tv;_T5B= vd;_T5C= _T5B->type;_T5D= eopt;Cyc_Tcpat_check_alias_coercion(_T54,_T56,_T59,_T5A,_T5C,_T5D);}_TL124: goto _TL11F;_TL121:;}}_T5E= x;
# 787
x= _T5E->tl;goto _TL120;_TL11F:;}goto _LL0;}default:
# 805
 return;}_LL0:;}}
# 820
void Cyc_Tcpat_check_pat_regions(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,struct Cyc_Tcpat_TcPatResult*pat_res){struct Cyc_Tcpat_TcPatResult*_T0;struct Cyc_Tcpat_TcPatResult*_T1;struct Cyc_List_List*_T2;void*_T3;int*_T4;int _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;int*_T8;int _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Exp*_TE;void*_TF;void*_T10;long _T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_Exp*_T13;long _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Absyn_Pat*_T17;unsigned _T18;struct _fat_ptr _T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1B;struct Cyc_Absyn_Vardecl**_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct Cyc_Absyn_Pat*_T1F;unsigned _T20;struct _fat_ptr _T21;struct Cyc_List_List*_T22;_T0= pat_res;{
struct Cyc_List_List*patvars=_T0->patvars;
Cyc_Tcpat_check_pat_regions_rec(te,p,0,patvars);{struct Cyc_List_List*_T23;_T1= pat_res;{struct Cyc_Tcpat_TcPatResult _T24=*_T1;_T23= _T24.aquals_bounds;}{struct Cyc_List_List*aqb=_T23;
# 825
_TL128: if(aqb!=0)goto _TL126;else{goto _TL127;}
_TL126: _T2= aqb;_T3= _T2->hd;{struct _tuple0*_T24=(struct _tuple0*)_T3;void*_T25;void*_T26;{struct _tuple0 _T27=*_T24;_T26= _T27.f0;_T25= _T27.f1;}{void*tv=_T26;void*b=_T25;
void*_T27=Cyc_Absyn_compress(tv);_T4= (int*)_T27;_T5= *_T4;if(_T5!=0)goto _TL129;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=15)goto _TL12B;
# 829
te= Cyc_Tcenv_add_aquals_bound(te,tv,b);goto _LL6;_TL12B: goto _LL9;_TL129: _LL9: goto _LL6;_LL6:;}}_TA= aqb;
# 825
aqb= _TA->tl;goto _TL128;_TL127: {
# 835
struct Cyc_List_List*x=patvars;_TL130: if(x!=0)goto _TL12E;else{goto _TL12F;}
_TL12E: _TB= x;_TC= _TB->hd;{struct _tuple19*_T24=(struct _tuple19*)_TC;struct Cyc_Absyn_Exp*_T25;struct Cyc_Absyn_Vardecl**_T26;{struct _tuple19 _T27=*_T24;_T26= _T27.f0;_T25= _T27.f1;}{struct Cyc_Absyn_Vardecl**vdopt=_T26;struct Cyc_Absyn_Exp*eopt=_T25;
if(eopt==0)goto _TL131;{
struct Cyc_Absyn_Exp*e=eopt;_TD= 
Cyc_Tcenv_curr_aquals_bounds(te);_TE= e;_TF= _TE->topt;_T10= _check_null(_TF);_T11= Cyc_Tcutil_is_noalias_pointer_or_aggr(_TD,_T10);if(!_T11)goto _TL133;_T12= 
Cyc_Tcenv_curr_aquals_bounds(te);_T13= e;_T14= Cyc_Tcutil_is_noalias_path(_T12,_T13);
# 839
if(_T14)goto _TL133;else{goto _TL135;}
# 842
_TL135: if(vdopt!=0)goto _TL136;{struct Cyc_Warn_String_Warn_Warg_struct _T27;_T27.tag= 0;
({__typeof__(_tag_fat("pattern dereferences an alias-free-pointer ",sizeof(char),44U))_T28=_tag_fat("pattern dereferences an alias-free-pointer ",sizeof(char),44U);_T27.f1= _T28;});_T15= _T27;}{struct Cyc_Warn_String_Warn_Warg_struct _T27=_T15;{struct Cyc_Warn_String_Warn_Warg_struct _T28;_T28.tag= 0;
({__typeof__(_tag_fat("from a non-unique path",sizeof(char),23U))_T29=_tag_fat("from a non-unique path",sizeof(char),23U);_T28.f1= _T29;});_T16= _T28;}{struct Cyc_Warn_String_Warn_Warg_struct _T28=_T16;void*_T29[2];_T29[0]= & _T27;_T29[1]= & _T28;_T17= p;_T18= _T17->loc;_T19= _tag_fat(_T29,sizeof(void*),2);Cyc_Warn_err2(_T18,_T19);}}goto _TL137;
# 846
_TL136:{struct Cyc_Warn_String_Warn_Warg_struct _T27;_T27.tag= 0;({__typeof__(_tag_fat("pattern for variable ",sizeof(char),22U))_T28=_tag_fat("pattern for variable ",sizeof(char),22U);_T27.f1= _T28;});_T1A= _T27;}{struct Cyc_Warn_String_Warn_Warg_struct _T27=_T1A;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T28;_T28.tag= 1;_T1C= vdopt;_T1D= *_T1C;_T28.f1= _T1D->name;_T1B= _T28;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T28=_T1B;{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
({__typeof__(_tag_fat(" dereferences an alias-free-pointer from a non-unique path",sizeof(char),59U))_T2A=_tag_fat(" dereferences an alias-free-pointer from a non-unique path",sizeof(char),59U);_T29.f1= _T2A;});_T1E= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T1E;void*_T2A[3];_T2A[0]= & _T27;_T2A[1]= & _T28;_T2A[2]= & _T29;_T1F= p;_T20= _T1F->loc;_T21= _tag_fat(_T2A,sizeof(void*),3);Cyc_Warn_err2(_T20,_T21);}}}_TL137: goto _TL134;_TL133: _TL134:;}goto _TL132;_TL131: _TL132:;}}_T22= x;
# 835
x= _T22->tl;goto _TL130;_TL12F:;}}}}}
# 893
struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct Cyc_Tcpat_EqNull_val={1};
struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct Cyc_Tcpat_NeqNull_val={2};
# 902
struct Cyc_Tcpat_Dummy_Tcpat_Access_struct Cyc_Tcpat_Dummy_val={0};struct _union_Name_value_Name_v{int tag;struct _fat_ptr val;};struct _union_Name_value_Int_v{int tag;int val;};union Cyc_Tcpat_Name_value{struct _union_Name_value_Name_v Name_v;struct _union_Name_value_Int_v Int_v;};
# 918
union Cyc_Tcpat_Name_value Cyc_Tcpat_Name_v(struct _fat_ptr s){union Cyc_Tcpat_Name_value _T0;{union Cyc_Tcpat_Name_value _T1;_T1.Name_v.tag= 1U;_T1.Name_v.val= s;_T0= _T1;}return _T0;}
union Cyc_Tcpat_Name_value Cyc_Tcpat_Int_v(int i){union Cyc_Tcpat_Name_value _T0;{union Cyc_Tcpat_Name_value _T1;_T1.Int_v.tag= 2U;_T1.Int_v.val= i;_T0= _T1;}return _T0;}struct Cyc_Tcpat_Con_s{union Cyc_Tcpat_Name_value name;int arity;int*span;union Cyc_Tcpat_PatOrWhere orig_pat;};struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct{int tag;};struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct{int tag;struct Cyc_Tcpat_Con_s*f1;struct Cyc_List_List*f2;};
# 935
static int Cyc_Tcpat_compare_con(struct Cyc_Tcpat_Con_s*c1,struct Cyc_Tcpat_Con_s*c2){struct Cyc_Tcpat_Con_s*_T0;struct _union_Name_value_Name_v _T1;unsigned _T2;struct _union_Name_value_Name_v _T3;struct Cyc_Tcpat_Con_s*_T4;struct _union_Name_value_Name_v _T5;unsigned _T6;struct _union_Name_value_Name_v _T7;int _T8;int _T9;struct _union_Name_value_Int_v _TA;struct Cyc_Tcpat_Con_s*_TB;struct _union_Name_value_Name_v _TC;unsigned _TD;struct _union_Name_value_Int_v _TE;int _TF;_T0= c1;{
union Cyc_Tcpat_Name_value _T10=_T0->name;int _T11;struct _fat_ptr _T12;_T1= _T10.Name_v;_T2= _T1.tag;if(_T2!=1)goto _TL138;_T3= _T10.Name_v;_T12= _T3.val;{struct _fat_ptr n1=_T12;_T4= c2;{
# 938
union Cyc_Tcpat_Name_value _T13=_T4->name;struct _fat_ptr _T14;_T5= _T13.Name_v;_T6= _T5.tag;if(_T6!=1)goto _TL13A;_T7= _T13.Name_v;_T14= _T7.val;{struct _fat_ptr n2=_T14;_T8= 
# 940
Cyc_strcmp(n1,n2);return _T8;}_TL13A: _T9= - 1;
# 942
return _T9;;}}goto _TL139;_TL138: _TA= _T10.Int_v;_T11= _TA.val;{int i1=_T11;_TB= c2;{
# 945
union Cyc_Tcpat_Name_value _T13=_TB->name;int _T14;_TC= _T13.Name_v;_TD= _TC.tag;if(_TD!=1)goto _TL13C;
# 947
return 1;_TL13C: _TE= _T13.Int_v;_T14= _TE.val;{int i2=_T14;_TF= i1 - i2;
# 949
return _TF;};}}_TL139:;}}static int Cyc_Tcpat_compare_con(struct Cyc_Tcpat_Con_s*,struct Cyc_Tcpat_Con_s*);static void*Cyc_Tcpat_compare_con__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcpat_compare_con((struct Cyc_Tcpat_Con_s*)a0,(struct Cyc_Tcpat_Con_s*)a1));}static const struct _CycFn Cyc_Tcpat_compare_con__fn={(void(*)(void))Cyc_Tcpat_compare_con__entry,(void(*)(void))Cyc_Tcpat_compare_con};
# 955
static struct Cyc_Set_Set*Cyc_Tcpat_empty_con_set (void){struct _RegionHandle*_T0;const struct _CycFn*_T1;struct Cyc_Set_Set*_T2;_T0= Cyc_Core_heap_region;_T1= & Cyc_Tcpat_compare_con__fn;_T2= Cyc_Set_rempty(_T0,_T1);return _T2;}
# 957
static int Cyc_Tcpat_one_opt=1;
static int Cyc_Tcpat_two_opt=2;
static int Cyc_Tcpat_twofiftysix_opt=256;
# 961
static unsigned Cyc_Tcpat_datatype_tag_number(struct Cyc_Absyn_Datatypedecl*td,struct _tuple2*name){struct Cyc_Absyn_Datatypedecl*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;void*_T3;struct _tuple2*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Datatypefield*_T7;struct _tuple2*_T8;int _T9;struct Cyc_List_List*_TA;unsigned _TB;
unsigned ans=0U;_T0= td;_T1= _T0->fields;_T2= 
_check_null(_T1);_T3= _T2->v;{struct Cyc_List_List*fs=(struct Cyc_List_List*)_T3;
_TL13E: _T4= name;_T5= _check_null(fs);_T6= _T5->hd;_T7= (struct Cyc_Absyn_Datatypefield*)_T6;_T8= _T7->name;_T9= Cyc_Absyn_qvar_cmp(_T4,_T8);if(_T9!=0)goto _TL13F;else{goto _TL140;}
_TL13F: ans= ans + 1;_TA= fs;
fs= _TA->tl;goto _TL13E;_TL140: _TB= ans;
# 968
return _TB;}}
# 971
static int Cyc_Tcpat_get_member_offset(struct Cyc_Absyn_Aggrdecl*ad,struct _fat_ptr*f){struct Cyc_Absyn_Aggrdecl*_T0;struct Cyc_Absyn_AggrdeclImpl*_T1;struct Cyc_Absyn_AggrdeclImpl*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;int _TA;int _TB;struct Cyc_List_List*_TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct _fat_ptr*_TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct _fat_ptr _T11;
int i=1;_T0= ad;_T1= _T0->impl;_T2= 
_check_null(_T1);{struct Cyc_List_List*fields=_T2->fields;_TL144: if(fields!=0)goto _TL142;else{goto _TL143;}
_TL142: _T3= fields;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Aggrfield*)_T4;_T6= _T5->name;_T7= *_T6;_T8= f;_T9= *_T8;_TA= Cyc_strcmp(_T7,_T9);if(_TA!=0)goto _TL145;_TB= i;
return _TB;_TL145: _TC= fields;
# 973
fields= _TC->tl;i= i + 1;goto _TL144;_TL143:;}{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;
# 976
({__typeof__(_tag_fat("get_member_offset ",sizeof(char),19U))_T13=_tag_fat("get_member_offset ",sizeof(char),19U);_T12.f1= _T13;});_TD= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_TD;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;_TF= f;_T13.f1= *_TF;_TE= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T14;_T14.tag= 0;({__typeof__(_tag_fat(" failed",sizeof(char),8U))_T15=_tag_fat(" failed",sizeof(char),8U);_T14.f1= _T15;});_T10= _T14;}{struct Cyc_Warn_String_Warn_Warg_struct _T14=_T10;void*_T15[3];_T15[0]= & _T12;_T15[1]= & _T13;_T15[2]= & _T14;_T11= _tag_fat(_T15,sizeof(void*),3);Cyc_Warn_impos2(_T11);}}}}
# 979
static void*Cyc_Tcpat_get_pat_test(union Cyc_Tcpat_PatOrWhere pw){union Cyc_Tcpat_PatOrWhere _T0;struct _union_PatOrWhere_where_clause _T1;unsigned _T2;union Cyc_Tcpat_PatOrWhere _T3;struct _union_PatOrWhere_where_clause _T4;struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T5;void*_T6;union Cyc_Tcpat_PatOrWhere _T7;struct _union_PatOrWhere_pattern _T8;struct Cyc_Absyn_Pat*_T9;int*_TA;unsigned _TB;union Cyc_Tcpat_PatOrWhere _TC;void*_TD;struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct*_TE;struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct*_TF;void*_T10;struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T11;int _T12;void*_T13;struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T14;char _T15;void*_T16;struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*_T17;void*_T18;struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T19;void*_T1A;void*_T1B;struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T1C;void*_T1D;struct Cyc_Absyn_Pat*_T1E;void*_T1F;void*_T20;long _T21;struct Cyc_Absyn_Pat*_T22;void*_T23;void*_T24;long _T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct _fat_ptr _T27;struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct*_T28;struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct*_T29;void*_T2A;struct Cyc_Absyn_Datatypedecl*_T2B;long _T2C;struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*_T2D;void*_T2E;struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T2F;struct Cyc_Absyn_Datatypedecl*_T30;struct Cyc_Absyn_Datatypefield*_T31;struct _tuple2*_T32;unsigned _T33;void*_T34;void*_T35;void*_T36;int*_T37;int _T38;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T39;void*_T3A;int*_T3B;int _T3C;void*_T3D;struct Cyc_Absyn_Aggrdecl*_T3E;struct Cyc_Absyn_AggrdeclImpl*_T3F;struct Cyc_Absyn_AggrdeclImpl*_T40;long _T41;struct Cyc_Warn_String_Warn_Warg_struct _T42;struct _fat_ptr _T43;struct Cyc_List_List*_T44;void*_T45;struct _tuple18*_T46;struct _tuple18 _T47;struct Cyc_List_List*_T48;struct Cyc_List_List*_T49;int*_T4A;int _T4B;struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T4C;void*_T4D;struct Cyc_Warn_String_Warn_Warg_struct _T4E;struct _fat_ptr _T4F;struct Cyc_Warn_String_Warn_Warg_struct _T50;struct _fat_ptr _T51;struct Cyc_Warn_String_Warn_Warg_struct _T52;struct _fat_ptr _T53;struct Cyc_Absyn_Pat*_T54;struct Cyc_Absyn_Exp*_T55;_T0= pw;_T1= _T0.where_clause;_T2= _T1.tag;if(_T2!=2)goto _TL147;_T3= pw;_T4= _T3.where_clause;_T55= _T4.val;{struct Cyc_Absyn_Exp*e=_T55;{struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T56=_cycalloc(sizeof(struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct));_T56->tag= 0;
# 982
_T56->f1= e;_T5= (struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T56;}_T6= (void*)_T5;return _T6;}_TL147: _T7= pw;_T8= _T7.pattern;_T54= _T8.val;{struct Cyc_Absyn_Pat*p=_T54;_T9= p;{
# 984
void*_T56=_T9->r;struct Cyc_List_List*_T57;struct Cyc_Absyn_Datatypefield*_T58;struct Cyc_Absyn_Enumfield*_T59;struct _fat_ptr _T5A;char _T5B;int _T5C;enum Cyc_Absyn_Sign _T5D;void*_T5E;_TA= (int*)_T56;_TB= *_TA;switch(_TB){case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T5F=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T56;_T5E= _T5F->f2;}{struct Cyc_Absyn_Pat*p1=_T5E;_T5E= p1;goto _LL9;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T5F=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T56;_T5E= _T5F->f2;}_LL9: {struct Cyc_Absyn_Pat*p1=_T5E;{union Cyc_Tcpat_PatOrWhere _T5F;_T5F.pattern.tag= 1U;
# 988
_T5F.pattern.val= p1;_TC= _T5F;}_TD= Cyc_Tcpat_get_pat_test(_TC);return _TD;}case 8: _TE= & Cyc_Tcpat_EqNull_val;_TF= (struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct*)_TE;_T10= (void*)_TF;
# 990
return _T10;case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T5F=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T56;_T5D= _T5F->f1;_T5C= _T5F->f2;}{enum Cyc_Absyn_Sign s=_T5D;int i=_T5C;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T5F=_cycalloc(sizeof(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct));_T5F->tag= 6;_T12= i;
# 992
_T5F->f1= (unsigned)_T12;_T11= (struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_T5F;}_T13= (void*)_T11;return _T13;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_T5F=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T56;_T5B= _T5F->f1;}{char c=_T5B;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T5F=_cycalloc(sizeof(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct));_T5F->tag= 6;_T15= c;
# 994
_T5F->f1= (unsigned)_T15;_T14= (struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_T5F;}_T16= (void*)_T14;return _T16;}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T5F=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T56;_T5A= _T5F->f1;_T5C= _T5F->f2;}{struct _fat_ptr f=_T5A;int i=_T5C;{struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*_T5F=_cycalloc(sizeof(struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct));_T5F->tag= 5;
# 996
_T5F->f1= f;_T5F->f2= i;_T17= (struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*)_T5F;}_T18= (void*)_T17;return _T18;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T5F=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T56;_T5E= _T5F->f1;_T59= _T5F->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T5E;struct Cyc_Absyn_Enumfield*ef=_T59;{struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T5F=_cycalloc(sizeof(struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct));_T5F->tag= 3;
# 998
_T5F->f1= ed;_T5F->f2= ef;_T19= (struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*)_T5F;}_T1A= (void*)_T19;return _T1A;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T5F=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T56;_T1B= _T5F->f1;_T5E= (void*)_T1B;_T59= _T5F->f2;}{void*t=_T5E;struct Cyc_Absyn_Enumfield*ef=_T59;{struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T5F=_cycalloc(sizeof(struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct));_T5F->tag= 4;
# 1000
_T5F->f1= t;_T5F->f2= ef;_T1C= (struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*)_T5F;}_T1D= (void*)_T1C;return _T1D;}case 5: _T1E= p;_T1F= _T1E->topt;_T20= 
# 1002
_check_null(_T1F);_T21= Cyc_Tcutil_is_pointer_type(_T20);if(_T21)goto _TL14D;else{goto _TL14C;}_TL14D: _T22= p;_T23= _T22->topt;_T24= 
_check_null(_T23);_T25= Cyc_Tcutil_is_nullable_pointer_type(_T24,0);
# 1002
if(_T25)goto _TL14A;else{goto _TL14C;}
# 1004
_TL14C:{struct Cyc_Warn_String_Warn_Warg_struct _T5F;_T5F.tag= 0;({__typeof__(_tag_fat("non-null pointer type or non-pointer type in pointer pattern",sizeof(char),61U))_T60=_tag_fat("non-null pointer type or non-pointer type in pointer pattern",sizeof(char),61U);_T5F.f1= _T60;});_T26= _T5F;}{struct Cyc_Warn_String_Warn_Warg_struct _T5F=_T26;void*_T60[1];_T60[0]= & _T5F;_T27= _tag_fat(_T60,sizeof(void*),1);Cyc_Warn_impos2(_T27);}goto _TL14B;_TL14A: _TL14B: _T28= & Cyc_Tcpat_NeqNull_val;_T29= (struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct*)_T28;_T2A= (void*)_T29;
return _T2A;case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T5F=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T56;_T5E= _T5F->f1;_T58= _T5F->f2;}{struct Cyc_Absyn_Datatypedecl*ddecl=_T5E;struct Cyc_Absyn_Datatypefield*df=_T58;_T2B= ddecl;_T2C= _T2B->is_extensible;
# 1007
if(!_T2C)goto _TL14E;{struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*_T5F=_cycalloc(sizeof(struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct));_T5F->tag= 9;
_T5F->f1= ddecl;_T5F->f2= df;_T2D= (struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*)_T5F;}_T2E= (void*)_T2D;return _T2E;_TL14E:{struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T5F=_cycalloc(sizeof(struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct));_T5F->tag= 7;_T30= ddecl;_T31= df;_T32= _T31->name;_T33= 
Cyc_Tcpat_datatype_tag_number(_T30,_T32);_T5F->f1= (int)_T33;_T5F->f2= ddecl;_T5F->f3= df;_T2F= (struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*)_T5F;}_T34= (void*)_T2F;return _T34;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T5F=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T56;_T35= _T5F->f1;_T5E= (void*)_T35;_T57= _T5F->f4;}_T36= (void*)_T5E;if(_T36==0)goto _TL150;{void*atype=_T5E;struct Cyc_List_List*dlps=_T57;
# 1011
void*_T5F=Cyc_Absyn_compress(atype);union Cyc_Absyn_AggrInfo _T60;_T37= (int*)_T5F;_T38= *_T37;if(_T38!=0)goto _TL152;_T39= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5F;_T3A= _T39->f1;_T3B= (int*)_T3A;_T3C= *_T3B;if(_T3C!=24)goto _TL154;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5F;_T3D= _T61->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T62=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3D;_T60= _T62->f1;}}{union Cyc_Absyn_AggrInfo info=_T60;
# 1013
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T3E= ad;_T3F= _T3E->impl;_T40= 
_check_null(_T3F);_T41= _T40->tagged;if(_T41)goto _TL156;else{goto _TL158;}
_TL158:{struct Cyc_Warn_String_Warn_Warg_struct _T61;_T61.tag= 0;({__typeof__(_tag_fat("non-tagged aggregate in pattern test",sizeof(char),37U))_T62=_tag_fat("non-tagged aggregate in pattern test",sizeof(char),37U);_T61.f1= _T62;});_T42= _T61;}{struct Cyc_Warn_String_Warn_Warg_struct _T61=_T42;void*_T62[1];_T62[0]= & _T61;_T43= _tag_fat(_T62,sizeof(void*),1);Cyc_Warn_impos2(_T43);}goto _TL157;_TL156: _TL157: _T44= 
_check_null(dlps);_T45= _T44->hd;_T46= (struct _tuple18*)_T45;_T47= *_T46;_T48= _T47.f0;_T49= _check_null(_T48);{void*_T61=_T49->hd;struct _fat_ptr*_T62;_T4A= (int*)_T61;_T4B= *_T4A;if(_T4B!=1)goto _TL159;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T63=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T61;_T62= _T63->f1;}{struct _fat_ptr*f=_T62;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T63=_cycalloc(sizeof(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct));_T63->tag= 8;
# 1018
_T63->f1= atype;_T63->f2= f;({__typeof__(Cyc_Tcpat_get_member_offset(ad,f))_T64=Cyc_Tcpat_get_member_offset(ad,f);_T63->f3= _T64;});_T4C= (struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_T63;}_T4D= (void*)_T4C;return _T4D;}_TL159:{struct Cyc_Warn_String_Warn_Warg_struct _T63;_T63.tag= 0;
# 1020
({__typeof__(_tag_fat("no field name in tagged union pattern",sizeof(char),38U))_T64=_tag_fat("no field name in tagged union pattern",sizeof(char),38U);_T63.f1= _T64;});_T4E= _T63;}{struct Cyc_Warn_String_Warn_Warg_struct _T63=_T4E;void*_T64[1];_T64[0]= & _T63;_T4F= _tag_fat(_T64,sizeof(void*),1);Cyc_Warn_impos2(_T4F);};}}goto _TL155;_TL154: goto _LL21;_TL155: goto _TL153;_TL152: _LL21:{struct Cyc_Warn_String_Warn_Warg_struct _T61;_T61.tag= 0;
# 1023
({__typeof__(_tag_fat("non-tagged aggregate in pattern test",sizeof(char),37U))_T62=_tag_fat("non-tagged aggregate in pattern test",sizeof(char),37U);_T61.f1= _T62;});_T50= _T61;}{struct Cyc_Warn_String_Warn_Warg_struct _T61=_T50;void*_T62[1];_T62[0]= & _T61;_T51= _tag_fat(_T62,sizeof(void*),1);Cyc_Warn_impos2(_T51);}_TL153:;}goto _TL151;_TL150: goto _LL1C;_TL151:;default: _LL1C:{struct Cyc_Warn_String_Warn_Warg_struct _T5F;_T5F.tag= 0;
# 1026
({__typeof__(_tag_fat("non-test pattern in pattern test",sizeof(char),33U))_T60=_tag_fat("non-test pattern in pattern test",sizeof(char),33U);_T5F.f1= _T60;});_T52= _T5F;}{struct Cyc_Warn_String_Warn_Warg_struct _T5F=_T52;void*_T60[1];_T60[0]= & _T5F;_T53= _tag_fat(_T60,sizeof(void*),1);Cyc_Warn_impos2(_T53);}};}};}
# 1031
static union Cyc_Tcpat_PatOrWhere Cyc_Tcpat_pw(struct Cyc_Absyn_Pat*p){union Cyc_Tcpat_PatOrWhere _T0;{union Cyc_Tcpat_PatOrWhere _T1;_T1.pattern.tag= 1U;_T1.pattern.val= p;_T0= _T1;}return _T0;}
# 1033
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_null_con(struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;struct _fat_ptr _T1;{struct Cyc_Tcpat_Con_s*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= _tag_fat("NULL",sizeof(char),5U);({__typeof__(Cyc_Tcpat_Name_v(_T1))_T3=Cyc_Tcpat_Name_v(_T1);_T2->name= _T3;});_T2->arity= 0;_T2->span= & Cyc_Tcpat_two_opt;({__typeof__(Cyc_Tcpat_pw(p))_T3=Cyc_Tcpat_pw(p);_T2->orig_pat= _T3;});_T0= (struct Cyc_Tcpat_Con_s*)_T2;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_null_ptr_con(struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;struct _fat_ptr _T1;{struct Cyc_Tcpat_Con_s*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= _tag_fat("&",sizeof(char),2U);({__typeof__(Cyc_Tcpat_Name_v(_T1))_T3=Cyc_Tcpat_Name_v(_T1);_T2->name= _T3;});_T2->arity= 1;_T2->span= & Cyc_Tcpat_two_opt;({__typeof__(Cyc_Tcpat_pw(p))_T3=Cyc_Tcpat_pw(p);_T2->orig_pat= _T3;});_T0= (struct Cyc_Tcpat_Con_s*)_T2;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_ptr_con(struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;struct _fat_ptr _T1;{struct Cyc_Tcpat_Con_s*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= _tag_fat("&",sizeof(char),2U);({__typeof__(Cyc_Tcpat_Name_v(_T1))_T3=Cyc_Tcpat_Name_v(_T1);_T2->name= _T3;});_T2->arity= 1;_T2->span= & Cyc_Tcpat_one_opt;({__typeof__(Cyc_Tcpat_pw(p))_T3=Cyc_Tcpat_pw(p);_T2->orig_pat= _T3;});_T0= (struct Cyc_Tcpat_Con_s*)_T2;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_int_con(int i,union Cyc_Tcpat_PatOrWhere p){struct Cyc_Tcpat_Con_s*_T0;{struct Cyc_Tcpat_Con_s*_T1=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));({__typeof__(Cyc_Tcpat_Int_v(i))_T2=Cyc_Tcpat_Int_v(i);_T1->name= _T2;});_T1->arity= 0;_T1->span= 0;_T1->orig_pat= p;_T0= (struct Cyc_Tcpat_Con_s*)_T1;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_float_con(struct _fat_ptr f,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;{struct Cyc_Tcpat_Con_s*_T1=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));({__typeof__(Cyc_Tcpat_Name_v(f))_T2=Cyc_Tcpat_Name_v(f);_T1->name= _T2;});_T1->arity= 0;_T1->span= 0;({__typeof__(Cyc_Tcpat_pw(p))_T2=Cyc_Tcpat_pw(p);_T1->orig_pat= _T2;});_T0= (struct Cyc_Tcpat_Con_s*)_T1;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_char_con(char c,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;char _T1;int _T2;{struct Cyc_Tcpat_Con_s*_T3=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= c;_T2= (int)_T1;({__typeof__(Cyc_Tcpat_Int_v(_T2))_T4=Cyc_Tcpat_Int_v(_T2);_T3->name= _T4;});_T3->arity= 0;_T3->span= & Cyc_Tcpat_twofiftysix_opt;({__typeof__(Cyc_Tcpat_pw(p))_T4=Cyc_Tcpat_pw(p);_T3->orig_pat= _T4;});_T0= (struct Cyc_Tcpat_Con_s*)_T3;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_tuple_con(int i,union Cyc_Tcpat_PatOrWhere p){struct Cyc_Tcpat_Con_s*_T0;struct _fat_ptr _T1;{struct Cyc_Tcpat_Con_s*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= _tag_fat("$",sizeof(char),2U);({__typeof__(Cyc_Tcpat_Name_v(_T1))_T3=Cyc_Tcpat_Name_v(_T1);_T2->name= _T3;});_T2->arity= i;_T2->span= & Cyc_Tcpat_one_opt;_T2->orig_pat= p;_T0= (struct Cyc_Tcpat_Con_s*)_T2;}return _T0;}
# 1042
static void*Cyc_Tcpat_null_pat(struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;void*_T1;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T2->tag= 1;({__typeof__(Cyc_Tcpat_null_con(p))_T3=Cyc_Tcpat_null_con(p);_T2->f1= _T3;});_T2->f2= 0;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Tcpat_int_pat(int i,union Cyc_Tcpat_PatOrWhere p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;void*_T1;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T2->tag= 1;({__typeof__(Cyc_Tcpat_int_con(i,p))_T3=Cyc_Tcpat_int_con(i,p);_T2->f1= _T3;});_T2->f2= 0;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Tcpat_char_pat(char c,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;void*_T1;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T2->tag= 1;({__typeof__(Cyc_Tcpat_char_con(c,p))_T3=Cyc_Tcpat_char_con(c,p);_T2->f1= _T3;});_T2->f2= 0;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Tcpat_float_pat(struct _fat_ptr f,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;void*_T1;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T2->tag= 1;({__typeof__(Cyc_Tcpat_float_con(f,p))_T3=Cyc_Tcpat_float_con(f,p);_T2->f1= _T3;});_T2->f2= 0;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Tcpat_null_ptr_pat(void*p,struct Cyc_Absyn_Pat*p0){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;struct Cyc_List_List*_T1;void*_T2;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T3=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T3->tag= 1;
({__typeof__(Cyc_Tcpat_null_ptr_con(p0))_T4=Cyc_Tcpat_null_ptr_con(p0);_T3->f1= _T4;});{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));_T4->hd= p;_T4->tl= 0;_T1= (struct Cyc_List_List*)_T4;}_T3->f2= _T1;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T3;}_T2= (void*)_T0;return _T2;}
# 1049
static void*Cyc_Tcpat_ptr_pat(void*p,struct Cyc_Absyn_Pat*p0){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;struct Cyc_List_List*_T1;void*_T2;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T3=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T3->tag= 1;
({__typeof__(Cyc_Tcpat_ptr_con(p0))_T4=Cyc_Tcpat_ptr_con(p0);_T3->f1= _T4;});{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));_T4->hd= p;_T4->tl= 0;_T1= (struct Cyc_List_List*)_T4;}_T3->f2= _T1;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T3;}_T2= (void*)_T0;return _T2;}
# 1052
static void*Cyc_Tcpat_tuple_pat(struct Cyc_List_List*ss,union Cyc_Tcpat_PatOrWhere p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;int _T1;union Cyc_Tcpat_PatOrWhere _T2;void*_T3;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T4=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T4->tag= 1;_T1= 
Cyc_List_length(ss);_T2= p;({__typeof__(Cyc_Tcpat_tuple_con(_T1,_T2))_T5=Cyc_Tcpat_tuple_con(_T1,_T2);_T4->f1= _T5;});_T4->f2= ss;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T4;}_T3= (void*)_T0;return _T3;}
# 1055
static void*Cyc_Tcpat_con_pat(struct _fat_ptr con_name,int*span,struct Cyc_List_List*ps,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;struct Cyc_Tcpat_Con_s*_T1;struct Cyc_Tcpat_Con_s*_T2;struct Cyc_Tcpat_Con_s*_T3;struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T4;void*_T5;
# 1057
struct Cyc_Tcpat_Con_s*c;c= _cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T0= c;({__typeof__(Cyc_Tcpat_Name_v(con_name))_T6=Cyc_Tcpat_Name_v(con_name);_T0->name= _T6;});_T1= c;({__typeof__(Cyc_List_length(ps))_T6=Cyc_List_length(ps);_T1->arity= _T6;});_T2= c;_T2->span= span;_T3= c;({__typeof__(Cyc_Tcpat_pw(p))_T6=Cyc_Tcpat_pw(p);_T3->orig_pat= _T6;});{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T6=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T6->tag= 1;
_T6->f1= c;_T6->f2= ps;_T4= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T6;}_T5= (void*)_T4;return _T5;}static void*Cyc_Tcpat_compile_pat(struct Cyc_Absyn_Pat*);static void*Cyc_Tcpat_compile_pat__entry(const struct _CycFn*self,void*a0){return Cyc_Tcpat_compile_pat((struct Cyc_Absyn_Pat*)a0);}static const struct _CycFn Cyc_Tcpat_compile_pat__fn={(void(*)(void))Cyc_Tcpat_compile_pat__entry,(void(*)(void))Cyc_Tcpat_compile_pat};
# 1062
static void*Cyc_Tcpat_compile_pat(struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_T3;int _T4;union Cyc_Tcpat_PatOrWhere _T5;struct Cyc_Absyn_Pat*_T6;void*_T7;void*_T8;int*_T9;int _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrAtts _TC;void*_TD;long _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct _fat_ptr _T10;struct Cyc_Absyn_Pat*_T11;void*_T12;void*_T13;int*_T14;int _T15;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16;void*_T17;int*_T18;unsigned _T19;int*_T1A;struct Cyc_Absyn_Datatypedecl*_T1B;long _T1C;int*_T1D;struct Cyc_Absyn_Datatypedecl*_T1E;struct Cyc_Core_Opt*_T1F;struct Cyc_Core_Opt*_T20;void*_T21;struct Cyc_List_List*_T22;struct Cyc_Warn_String_Warn_Warg_struct _T23;struct _fat_ptr _T24;struct Cyc_Absyn_Datatypefield*_T25;struct _tuple2*_T26;struct _tuple2 _T27;struct _fat_ptr*_T28;struct _fat_ptr _T29;int*_T2A;const struct _CycFn*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Pat*_T2E;void*_T2F;void*_T30;int*_T31;unsigned _T32;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T33;void*_T34;int*_T35;int _T36;void*_T37;struct Cyc_Absyn_Aggrdecl*_T38;struct Cyc_Absyn_Aggrdecl*_T39;struct Cyc_Absyn_AggrdeclImpl*_T3A;struct Cyc_Absyn_AggrdeclImpl*_T3B;struct Cyc_Absyn_Aggrdecl*_T3C;struct Cyc_Absyn_AggrdeclImpl*_T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct _fat_ptr _T3F;enum Cyc_Absyn_AggrKind _T40;int _T41;struct Cyc_List_List*_T42;void*_T43;struct Cyc_Absyn_Aggrfield*_T44;struct _fat_ptr*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;int _T48;long _T49;struct Cyc_List_List*_T4A;void*_T4B;struct Cyc_List_List*_T4C;struct Cyc_List_List*_T4D;void*_T4E;int*_T4F;int _T50;struct Cyc_List_List*_T51;struct Cyc_List_List*_T52;struct Cyc_List_List*_T53;struct Cyc_List_List*_T54;void*_T55;struct _fat_ptr*_T56;struct Cyc_List_List*_T57;void*_T58;struct Cyc_Absyn_Aggrfield*_T59;struct _fat_ptr*_T5A;int _T5B;struct Cyc_List_List*_T5C;struct Cyc_Warn_String_Warn_Warg_struct _T5D;struct _fat_ptr _T5E;struct Cyc_List_List*_T5F;long _T60;struct Cyc_Warn_String_Warn_Warg_struct _T61;struct _fat_ptr _T62;struct Cyc_List_List*_T63;struct Cyc_List_List*_T64;union Cyc_Tcpat_PatOrWhere _T65;long _T66;struct Cyc_Warn_String_Warn_Warg_struct _T67;struct Cyc_Absyn_Pat*_T68;unsigned _T69;struct _fat_ptr _T6A;int*_T6B;struct Cyc_List_List*_T6C;struct Cyc_List_List*_T6D;struct _tuple18*_T6E;struct _tuple18*_T6F;struct Cyc_List_List*_T70;struct Cyc_List_List*_T71;struct Cyc_List_List*_T72;struct _tuple18*_T73;struct _tuple18*_T74;struct Cyc_List_List*_T75;struct Cyc_List_List*_T76;void*_T77;int*_T78;int _T79;struct Cyc_List_List*_T7A;struct Cyc_List_List*_T7B;struct _tuple18*_T7C;struct _tuple18*_T7D;struct Cyc_List_List*_T7E;struct Cyc_List_List*_T7F;struct Cyc_List_List*_T80;struct Cyc_List_List*_T81;struct Cyc_List_List*_T82;struct Cyc_List_List*_T83;struct Cyc_List_List*_T84;void*_T85;struct _tuple18*_T86;struct Cyc_List_List*_T87;void*_T88;struct _fat_ptr*_T89;struct _fat_ptr _T8A;int*_T8B;struct Cyc_List_List*_T8C;struct Cyc_Absyn_Pat*_T8D;struct Cyc_Warn_String_Warn_Warg_struct _T8E;struct _fat_ptr _T8F;struct Cyc_Absyn_Enumfield*_T90;struct _tuple2*_T91;struct _tuple2 _T92;struct _fat_ptr*_T93;struct _fat_ptr _T94;struct Cyc_Absyn_Pat*_T95;struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_T96;void*_T97;
void*s;_T0= p;{
void*_T98=_T0->r;struct Cyc_Absyn_Enumfield*_T99;struct Cyc_List_List*_T9A;struct Cyc_Absyn_Datatypefield*_T9B;void*_T9C;struct _fat_ptr _T9D;char _T9E;int _T9F;enum Cyc_Absyn_Sign _TA0;_T1= (int*)_T98;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 2: _LL4: goto _LL6;case 4: _LL6:{struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_TA1=_cycalloc(sizeof(struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct));
# 1068
_TA1->tag= 0;_T3= (struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*)_TA1;}s= (void*)_T3;goto _LL0;case 8:
# 1071
 s= Cyc_Tcpat_null_pat(p);goto _LL0;case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_TA1=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T98;_TA0= _TA1->f1;_T9F= _TA1->f2;}{enum Cyc_Absyn_Sign sn=_TA0;int i=_T9F;_T4= i;_T5= 
# 1074
Cyc_Tcpat_pw(p);s= Cyc_Tcpat_int_pat(_T4,_T5);goto _LL0;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_TA1=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T98;_T9E= _TA1->f1;}{char c=_T9E;
# 1077
s= Cyc_Tcpat_char_pat(c,p);goto _LL0;}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_TA1=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T98;_T9D= _TA1->f1;}{struct _fat_ptr f=_T9D;
# 1080
s= Cyc_Tcpat_float_pat(f,p);goto _LL0;}case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_TA1=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T98;_T9C= _TA1->f2;}{struct Cyc_Absyn_Pat*p2=_T9C;
# 1083
s= Cyc_Tcpat_compile_pat(p2);goto _LL0;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_TA1=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T98;_T9C= _TA1->f2;}{struct Cyc_Absyn_Pat*p2=_T9C;
# 1086
s= Cyc_Tcpat_compile_pat(p2);goto _LL0;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_TA1=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T98;_T9C= _TA1->f1;}{struct Cyc_Absyn_Pat*pp=_T9C;_T6= p;_T7= _T6->topt;_T8= 
# 1089
_check_null(_T7);{void*_TA1=Cyc_Absyn_compress(_T8);void*_TA2;_T9= (int*)_TA1;_TA= *_T9;if(_TA!=4)goto _TL15C;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA3=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA1;_TB= _TA3->f1;_TC= _TB.ptr_atts;_TA2= _TC.nullable;}{void*n=_TA2;
# 1091
long is_nullable=Cyc_Tcutil_force_type2bool(0,n);
void*ss=Cyc_Tcpat_compile_pat(pp);_TE= is_nullable;
if(!_TE)goto _TL15E;_TD= Cyc_Tcpat_null_ptr_pat(ss,p);goto _TL15F;_TL15E: _TD= Cyc_Tcpat_ptr_pat(ss,p);_TL15F: s= _TD;goto _LL23;}_TL15C:{struct Cyc_Warn_String_Warn_Warg_struct _TA3;_TA3.tag= 0;
# 1096
({__typeof__(_tag_fat("expecting pointertype for pattern!",sizeof(char),35U))_TA4=_tag_fat("expecting pointertype for pattern!",sizeof(char),35U);_TA3.f1= _TA4;});_TF= _TA3;}{struct Cyc_Warn_String_Warn_Warg_struct _TA3=_TF;void*_TA4[1];_TA4[0]= & _TA3;_T10= _tag_fat(_TA4,sizeof(void*),1);Cyc_Warn_impos2(_T10);}_LL23:;}goto _LL0;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_TA1=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T98;_T9C= _TA1->f1;_T9B= _TA1->f2;_T9A= _TA1->f3;}{struct Cyc_Absyn_Datatypedecl*tud=_T9C;struct Cyc_Absyn_Datatypefield*tuf=_T9B;struct Cyc_List_List*ps=_T9A;
# 1100
int*span;_T11= p;_T12= _T11->topt;_T13= 
_check_null(_T12);{void*_TA1=Cyc_Absyn_compress(_T13);_T14= (int*)_TA1;_T15= *_T14;if(_T15!=0)goto _TL160;_T16= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA1;_T17= _T16->f1;_T18= (int*)_T17;_T19= *_T18;switch(_T19){case 22: _T1B= tud;_T1C= _T1B->is_extensible;
# 1103
if(!_T1C)goto _TL163;_T1A= 0;goto _TL164;_TL163:{int*_TA2=_cycalloc_atomic(sizeof(int));_T1E= tud;_T1F= _T1E->fields;_T20= _check_null(_T1F);_T21= _T20->v;_T22= (struct Cyc_List_List*)_T21;({__typeof__(Cyc_List_length(_T22))_TA3=Cyc_List_length(_T22);*_TA2= _TA3;});_T1D= (int*)_TA2;}_T1A= _T1D;_TL164: span= _T1A;goto _LL28;case 23:
# 1106
 span= & Cyc_Tcpat_one_opt;goto _LL28;default: goto _LL2D;}goto _TL161;_TL160: _LL2D:{struct Cyc_Warn_String_Warn_Warg_struct _TA2;_TA2.tag= 0;
# 1109
({__typeof__(_tag_fat("void datatype pattern has bad type",sizeof(char),35U))_TA3=_tag_fat("void datatype pattern has bad type",sizeof(char),35U);_TA2.f1= _TA3;});_T23= _TA2;}{struct Cyc_Warn_String_Warn_Warg_struct _TA2=_T23;void*_TA3[1];_TA3[0]= & _TA2;_T24= _tag_fat(_TA3,sizeof(void*),1);Cyc_Warn_impos2(_T24);}_TL161: _LL28:;}_T25= tuf;_T26= _T25->name;_T27= *_T26;_T28= _T27.f1;_T29= *_T28;_T2A= span;_T2B= & Cyc_Tcpat_compile_pat__fn;_T2C= ps;_T2D= 
# 1111
Cyc_List_map(_T2B,_T2C);_T2E= p;s= Cyc_Tcpat_con_pat(_T29,_T2A,_T2D,_T2E);goto _LL0;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_TA1=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T98;_T2F= _TA1->f1;_T9C= (void*)_T2F;_T9A= _TA1->f4;}{void*atype=_T9C;struct Cyc_List_List*dlps=_T9A;
# 1115
struct Cyc_List_List*fields;
enum Cyc_Absyn_AggrKind aggr_kind;
long is_tagged=0;_T30= 
_check_null(atype);{void*_TA1=Cyc_Absyn_compress(_T30);struct Cyc_List_List*_TA2;enum Cyc_Absyn_AggrKind _TA3;union Cyc_Absyn_AggrInfo _TA4;_T31= (int*)_TA1;_T32= *_T31;switch(_T32){case 0: _T33= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA1;_T34= _T33->f1;_T35= (int*)_T34;_T36= *_T35;if(_T36!=24)goto _TL166;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA5=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA1;_T37= _TA5->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TA6=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T37;_TA4= _TA6->f1;}}{union Cyc_Absyn_AggrInfo ainfo=_TA4;
# 1120
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(ainfo);_T38= ad;
aggr_kind= _T38->kind;_T39= ad;_T3A= _T39->impl;_T3B= 
_check_null(_T3A);fields= _T3B->fields;_T3C= ad;_T3D= _T3C->impl;
is_tagged= _T3D->tagged;goto _LL2F;}_TL166: goto _LL34;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TA5=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TA1;_TA3= _TA5->f1;_TA2= _TA5->f3;}{enum Cyc_Absyn_AggrKind ak=_TA3;struct Cyc_List_List*fs=_TA2;
# 1126
aggr_kind= ak;
fields= fs;goto _LL2F;}default: _LL34:{struct Cyc_Warn_String_Warn_Warg_struct _TA5;_TA5.tag= 0;
# 1130
({__typeof__(_tag_fat("bad type on aggr pattern",sizeof(char),25U))_TA6=_tag_fat("bad type on aggr pattern",sizeof(char),25U);_TA5.f1= _TA6;});_T3E= _TA5;}{struct Cyc_Warn_String_Warn_Warg_struct _TA5=_T3E;void*_TA6[1];_TA6[0]= & _TA5;_T3F= _tag_fat(_TA6,sizeof(void*),1);Cyc_Warn_impos2(_T3F);}}_LL2F:;}_T40= aggr_kind;_T41= (int)_T40;
# 1134
if(_T41!=0)goto _TL168;{
struct Cyc_List_List*ps=0;
_TL16D: if(fields!=0)goto _TL16B;else{goto _TL16C;}
# 1138
_TL16B: _T42= fields;_T43= _T42->hd;_T44= (struct Cyc_Absyn_Aggrfield*)_T43;_T45= _T44->name;_T46= *_T45;_T47= _tag_fat("",sizeof(char),1U);_T48= Cyc_strcmp(_T46,_T47);{long found=_T48==0;{
struct Cyc_List_List*dlps0=dlps;_TL171: _T49= found;if(_T49)goto _TL170;else{goto _TL172;}_TL172: if(dlps0!=0)goto _TL16F;else{goto _TL170;}
_TL16F: _T4A= dlps0;_T4B= _T4A->hd;{struct _tuple18*_TA1=(struct _tuple18*)_T4B;struct Cyc_Absyn_Pat*_TA2;struct Cyc_List_List*_TA3;{struct _tuple18 _TA4=*_TA1;_TA3= _TA4.f0;_TA2= _TA4.f1;}{struct Cyc_List_List*dl=_TA3;struct Cyc_Absyn_Pat*sub_pat=_TA2;struct _fat_ptr*_TA4;if(dl==0)goto _TL173;_T4C= dl;_T4D= (struct Cyc_List_List*)_T4C;_T4E= _T4D->hd;_T4F= (int*)_T4E;_T50= *_T4F;if(_T50!=1)goto _TL175;_T51= dl;_T52= (struct Cyc_List_List*)_T51;_T53= _T52->tl;if(_T53!=0)goto _TL177;_T54= dl;{struct Cyc_List_List _TA5=*_T54;_T55= _TA5.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TA6=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T55;_TA4= _TA6->f1;}}{struct _fat_ptr*f=_TA4;_T56= f;_T57= fields;_T58= _T57->hd;_T59= (struct Cyc_Absyn_Aggrfield*)_T58;_T5A= _T59->name;_T5B= 
# 1143
Cyc_strptrcmp(_T56,_T5A);if(_T5B!=0)goto _TL179;{struct Cyc_List_List*_TA5=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_Tcpat_compile_pat(sub_pat))_TA6=Cyc_Tcpat_compile_pat(sub_pat);_TA5->hd= _TA6;});_TA5->tl= ps;_T5C= (struct Cyc_List_List*)_TA5;}ps= _T5C;
found= 1;goto _TL17A;_TL179: _TL17A: goto _LL39;}_TL177: goto _LL3C;_TL175: goto _LL3C;_TL173: _LL3C:{struct Cyc_Warn_String_Warn_Warg_struct _TA5;_TA5.tag= 0;
# 1149
({__typeof__(_tag_fat("bad designator(s)",sizeof(char),18U))_TA6=_tag_fat("bad designator(s)",sizeof(char),18U);_TA5.f1= _TA6;});_T5D= _TA5;}{struct Cyc_Warn_String_Warn_Warg_struct _TA5=_T5D;void*_TA6[1];_TA6[0]= & _TA5;_T5E= _tag_fat(_TA6,sizeof(void*),1);Cyc_Warn_impos2(_T5E);}_LL39:;}}_T5F= dlps0;
# 1139
dlps0= _T5F->tl;goto _TL171;_TL170:;}_T60= found;
# 1152
if(_T60)goto _TL17B;else{goto _TL17D;}
_TL17D:{struct Cyc_Warn_String_Warn_Warg_struct _TA1;_TA1.tag= 0;({__typeof__(_tag_fat("bad designator",sizeof(char),15U))_TA2=_tag_fat("bad designator",sizeof(char),15U);_TA1.f1= _TA2;});_T61= _TA1;}{struct Cyc_Warn_String_Warn_Warg_struct _TA1=_T61;void*_TA2[1];_TA2[0]= & _TA1;_T62= _tag_fat(_TA2,sizeof(void*),1);Cyc_Warn_impos2(_T62);}goto _TL17C;_TL17B: _TL17C:;}_T63= fields;
# 1136
fields= _T63->tl;goto _TL16D;_TL16C: _T64= 
# 1155
Cyc_List_imp_rev(ps);_T65= Cyc_Tcpat_pw(p);s= Cyc_Tcpat_tuple_pat(_T64,_T65);}goto _TL169;
# 1158
_TL168: _T66= is_tagged;if(_T66)goto _TL17E;else{goto _TL180;}
_TL180:{struct Cyc_Warn_String_Warn_Warg_struct _TA1;_TA1.tag= 0;({__typeof__(_tag_fat("patterns on untagged unions not yet supported.",sizeof(char),47U))_TA2=_tag_fat("patterns on untagged unions not yet supported.",sizeof(char),47U);_TA1.f1= _TA2;});_T67= _TA1;}{struct Cyc_Warn_String_Warn_Warg_struct _TA1=_T67;void*_TA2[1];_TA2[0]= & _TA1;_T68= p;_T69= _T68->loc;_T6A= _tag_fat(_TA2,sizeof(void*),1);Cyc_Warn_err2(_T69,_T6A);}goto _TL17F;_TL17E: _TL17F:{
int*span;span= _cycalloc_atomic(sizeof(int));_T6B= span;({__typeof__(Cyc_List_length(fields))_TA1=Cyc_List_length(fields);*_T6B= _TA1;});{struct Cyc_Absyn_Pat*_TA1;struct _fat_ptr*_TA2;if(dlps==0)goto _TL181;_T6C= dlps;_T6D= (struct Cyc_List_List*)_T6C;_T6E= _T6D->hd;_T6F= (struct _tuple18*)_T6E;_T70= _T6F->f0;if(_T70==0)goto _TL183;_T71= dlps;_T72= (struct Cyc_List_List*)_T71;_T73= _T72->hd;_T74= (struct _tuple18*)_T73;_T75= _T74->f0;_T76= (struct Cyc_List_List*)_T75;_T77= _T76->hd;_T78= (int*)_T77;_T79= *_T78;if(_T79!=1)goto _TL185;_T7A= dlps;_T7B= (struct Cyc_List_List*)_T7A;_T7C= _T7B->hd;_T7D= (struct _tuple18*)_T7C;_T7E= _T7D->f0;_T7F= (struct Cyc_List_List*)_T7E;_T80= _T7F->tl;if(_T80!=0)goto _TL187;_T81= dlps;_T82= (struct Cyc_List_List*)_T81;_T83= _T82->tl;if(_T83!=0)goto _TL189;_T84= dlps;{struct Cyc_List_List _TA3=*_T84;_T85= _TA3.hd;_T86= (struct _tuple18*)_T85;{struct _tuple18 _TA4=*_T86;_T87= _TA4.f0;{struct Cyc_List_List _TA5=*_T87;_T88= _TA5.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TA6=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T88;_TA2= _TA6->f1;}}_TA1= _TA4.f1;}}{struct _fat_ptr*f=_TA2;struct Cyc_Absyn_Pat*p2=_TA1;_T89= f;_T8A= *_T89;_T8B= span;{struct Cyc_List_List*_TA3=_cycalloc(sizeof(struct Cyc_List_List));
# 1163
({__typeof__(Cyc_Tcpat_compile_pat(p2))_TA4=Cyc_Tcpat_compile_pat(p2);_TA3->hd= _TA4;});_TA3->tl= 0;_T8C= (struct Cyc_List_List*)_TA3;}_T8D= p;s= Cyc_Tcpat_con_pat(_T8A,_T8B,_T8C,_T8D);goto _LL3E;}_TL189: goto _LL41;_TL187: goto _LL41;_TL185: goto _LL41;_TL183: goto _LL41;_TL181: _LL41:{struct Cyc_Warn_String_Warn_Warg_struct _TA3;_TA3.tag= 0;
# 1166
({__typeof__(_tag_fat("bad union pattern",sizeof(char),18U))_TA4=_tag_fat("bad union pattern",sizeof(char),18U);_TA3.f1= _TA4;});_T8E= _TA3;}{struct Cyc_Warn_String_Warn_Warg_struct _TA3=_T8E;void*_TA4[1];_TA4[0]= & _TA3;_T8F= _tag_fat(_TA4,sizeof(void*),1);Cyc_Warn_impos2(_T8F);}_LL3E:;}}_TL169: goto _LL0;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_TA1=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T98;_T99= _TA1->f2;}{struct Cyc_Absyn_Enumfield*ef=_T99;_T99= ef;goto _LL1C;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_TA1=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T98;_T99= _TA1->f2;}_LL1C: {struct Cyc_Absyn_Enumfield*ef=_T99;_T90= ef;_T91= _T90->name;_T92= *_T91;_T93= _T92.f1;_T94= *_T93;_T95= p;
# 1179
s= Cyc_Tcpat_con_pat(_T94,0,0,_T95);goto _LL0;}case 14: goto _LL20;case 15: _LL20: goto _LL22;default: _LL22:{struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_TA1=_cycalloc(sizeof(struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct));
# 1185
_TA1->tag= 0;_T96= (struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*)_TA1;}s= (void*)_T96;}_LL0:;}_T97= s;
# 1187
return _T97;}struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct{int tag;struct Cyc_Tcpat_Con_s*f1;struct Cyc_List_List*f2;};struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct{int tag;struct Cyc_Set_Set*f1;};
# 1212
static long Cyc_Tcpat_same_access(void*a1,void*a2){struct _tuple0 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;int _T6;void*_T7;int*_T8;int _T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;int _TF;void*_T10;int*_T11;int _T12;void*_T13;void*_T14;int _T15;int _T16;{struct _tuple0 _T17;
_T17.f0= a1;_T17.f1= a2;_T0= _T17;}{struct _tuple0 _T17=_T0;struct _fat_ptr*_T18;long _T19;struct _fat_ptr*_T1A;long _T1B;unsigned _T1C;struct Cyc_Absyn_Datatypefield*_T1D;unsigned _T1E;struct Cyc_Absyn_Datatypefield*_T1F;_T1= _T17.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= _T17.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL18C;
# 1215
return 1;_TL18C: goto _LL9;case 1: _T7= _T17.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=1)goto _TL18E;
# 1217
return 1;_TL18E: goto _LL9;case 2: _TA= _T17.f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=2)goto _TL190;_TD= _T17.f0;{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T20=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_TD;_T1F= _T20->f2;_T1E= _T20->f3;}_TE= _T17.f1;{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T20=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_TE;_T1D= _T20->f2;_T1C= _T20->f3;}{struct Cyc_Absyn_Datatypefield*df1=_T1F;unsigned i1=_T1E;struct Cyc_Absyn_Datatypefield*df2=_T1D;unsigned i2=_T1C;
# 1219
if(df1!=df2)goto _TL192;_TF= i1==i2;goto _TL193;_TL192: _TF= 0;_TL193: return _TF;}_TL190: goto _LL9;default: _T10= _T17.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=3)goto _TL194;_T13= _T17.f0;{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T20=(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T13;_T1B= _T20->f2;_T1A= _T20->f3;}_T14= _T17.f1;{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T20=(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T14;_T19= _T20->f2;_T18= _T20->f3;}{long b1=_T1B;struct _fat_ptr*f1=_T1A;long b2=_T19;struct _fat_ptr*f2=_T18;
# 1221
if(b1!=b2)goto _TL196;_T16= Cyc_strptrcmp(f1,f2);_T15= _T16==0;goto _TL197;_TL196: _T15= 0;_TL197: return _T15;}_TL194: _LL9:
# 1223
 return 0;};}}
# 1227
static long Cyc_Tcpat_same_path(struct Cyc_List_List*p1,struct Cyc_List_List*p2){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Tcpat_PathNode*_T2;void*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Tcpat_PathNode*_T6;void*_T7;long _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;
_TL19B: if(p1!=0)goto _TL19C;else{goto _TL19A;}_TL19C: if(p2!=0)goto _TL199;else{goto _TL19A;}
_TL199: _T0= p1;_T1= _T0->hd;_T2= (struct Cyc_Tcpat_PathNode*)_T1;_T3= _T2->access;_T4= p2;_T5= _T4->hd;_T6= (struct Cyc_Tcpat_PathNode*)_T5;_T7= _T6->access;_T8= Cyc_Tcpat_same_access(_T3,_T7);if(_T8)goto _TL19D;else{goto _TL19F;}
_TL19F: return 0;_TL19D: _T9= p1;
# 1228
p1= _T9->tl;_TA= p2;p2= _TA->tl;goto _TL19B;_TL19A:
# 1231
 if(p1==p2)goto _TL1A0;
return 0;_TL1A0:
 return 1;}
# 1236
static void*Cyc_Tcpat_ifeq(struct Cyc_List_List*access,struct Cyc_Tcpat_Con_s*con,void*d1,void*d2){struct Cyc_Tcpat_Con_s*_T0;union Cyc_Tcpat_PatOrWhere _T1;void*_T2;int*_T3;int _T4;void*_T5;void*_T6;long _T7;struct Cyc_Tcpat_Con_s*_T8;union Cyc_Tcpat_PatOrWhere _T9;struct _union_PatOrWhere_pattern _TA;unsigned _TB;unsigned _TC;int _TD;struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_TE;struct Cyc_List_List*_TF;struct _tuple0*_T10;void*_T11;struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T12;struct Cyc_List_List*_T13;struct _tuple0*_T14;void*_T15;_T0= con;_T1= _T0->orig_pat;{
void*test=Cyc_Tcpat_get_pat_test(_T1);void*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;_T2= d2;_T3= (int*)_T2;_T4= *_T3;if(_T4!=2)goto _TL1A2;_T5= d2;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T19=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T5;_T18= _T19->f1;_T17= _T19->f2;_T6= _T19->f3;_T16= (void*)_T6;}{struct Cyc_List_List*access2=_T18;struct Cyc_List_List*switch_clauses=_T17;void*default_decision=_T16;_T7= 
# 1240
Cyc_Tcpat_same_path(access,access2);if(!_T7)goto _TL1A4;_T8= con;_T9= _T8->orig_pat;_TA= _T9.pattern;_TB= _TA.tag;_TC= _TB==1;_TD= (int)_TC;if(!_TD)goto _TL1A4;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T19=_cycalloc(sizeof(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct));_T19->tag= 2;
_T19->f1= access2;{struct Cyc_List_List*_T1A=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T1B=_cycalloc(sizeof(struct _tuple0));_T1B->f0= test;_T1B->f1= d1;_T10= (struct _tuple0*)_T1B;}_T1A->hd= _T10;_T1A->tl= switch_clauses;_TF= (struct Cyc_List_List*)_T1A;}_T19->f2= _TF;_T19->f3= default_decision;_TE= (struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T19;}_T11= (void*)_TE;return _T11;_TL1A4: goto _LL4;}_TL1A2: _LL4:{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T19=_cycalloc(sizeof(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct));_T19->tag= 2;
# 1244
_T19->f1= access;{struct Cyc_List_List*_T1A=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T1B=_cycalloc(sizeof(struct _tuple0));_T1B->f0= test;_T1B->f1= d1;_T14= (struct _tuple0*)_T1B;}_T1A->hd= _T14;_T1A->tl= 0;_T13= (struct Cyc_List_List*)_T1A;}_T19->f2= _T13;_T19->f3= d2;_T12= (struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T19;}_T15= (void*)_T12;return _T15;;}}struct _tuple23{struct Cyc_List_List*f0;struct Cyc_List_List*f1;struct Cyc_List_List*f2;};
# 1255
enum Cyc_Tcpat_Answer{Cyc_Tcpat_Yes =0U,Cyc_Tcpat_No =1U,Cyc_Tcpat_Maybe =2U};
# 1258
static void Cyc_Tcpat_print_tab(int i){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;
_TL1A9: if(i!=0)goto _TL1A7;else{goto _TL1A8;}
_TL1A7: _T0= Cyc_stderr;_T1= _tag_fat(" ",sizeof(char),2U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);
# 1259
i= i + -1;goto _TL1A9;_TL1A8:;}
# 1262
static void Cyc_Tcpat_print_con(struct Cyc_Tcpat_Con_s*c){struct Cyc_Tcpat_Con_s*_T0;struct _union_Name_value_Name_v _T1;unsigned _T2;struct _union_Name_value_Name_v _T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _union_Name_value_Int_v _T8;struct Cyc_Int_pa_PrintArg_struct _T9;int _TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;_T0= c;{
union Cyc_Tcpat_Name_value _TE=_T0->name;int _TF;struct _fat_ptr _T10;_T1= _TE.Name_v;_T2= _T1.tag;if(_T2!=1)goto _TL1AA;_T3= _TE.Name_v;_T10= _T3.val;{struct _fat_ptr s=_T10;{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;
# 1265
_T11.f1= s;_T4= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_T4;void*_T12[1];_T12[0]= & _T11;_T5= Cyc_stderr;_T6= _tag_fat("%s",sizeof(char),3U);_T7= _tag_fat(_T12,sizeof(void*),1);Cyc_fprintf(_T5,_T6,_T7);}goto _LL0;}_TL1AA: _T8= _TE.Int_v;_TF= _T8.val;{int i=_TF;{struct Cyc_Int_pa_PrintArg_struct _T11;_T11.tag= 1;_TA= i;
# 1268
_T11.f1= (unsigned long)_TA;_T9= _T11;}{struct Cyc_Int_pa_PrintArg_struct _T11=_T9;void*_T12[1];_T12[0]= & _T11;_TB= Cyc_stderr;_TC= _tag_fat("%d",sizeof(char),3U);_TD= _tag_fat(_T12,sizeof(void*),1);Cyc_fprintf(_TB,_TC,_TD);}goto _LL0;}_LL0:;}}
# 1273
static void Cyc_Tcpat_print_access(void*a){void*_T0;int*_T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;void*_T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc_Absyn_Datatypefield*_TB;struct _tuple2*_TC;struct Cyc_Int_pa_PrintArg_struct _TD;unsigned _TE;int _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;void*_T13;long _T14;struct Cyc___cycFILE*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_String_pa_PrintArg_struct _T18;struct _fat_ptr*_T19;struct Cyc___cycFILE*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct _fat_ptr*_T1D;long _T1E;unsigned _T1F;struct Cyc_Absyn_Datatypefield*_T20;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= Cyc_stderr;_T4= 
# 1276
_tag_fat("DUMMY",sizeof(char),6U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;case 1: _T6= Cyc_stderr;_T7= 
# 1279
_tag_fat("*",sizeof(char),2U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;case 2: _T9= a;{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T21=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T9;_T20= _T21->f2;_T1F= _T21->f3;}{struct Cyc_Absyn_Datatypefield*f=_T20;unsigned i=_T1F;{struct Cyc_String_pa_PrintArg_struct _T21;_T21.tag= 0;_TB= f;_TC= _TB->name;
# 1282
({__typeof__(Cyc_Absynpp_qvar2string(_TC))_T22=Cyc_Absynpp_qvar2string(_TC);_T21.f1= _T22;});_TA= _T21;}{struct Cyc_String_pa_PrintArg_struct _T21=_TA;{struct Cyc_Int_pa_PrintArg_struct _T22;_T22.tag= 1;_TE= i;_TF= (int)_TE;_T22.f1= (unsigned long)_TF;_TD= _T22;}{struct Cyc_Int_pa_PrintArg_struct _T22=_TD;void*_T23[2];_T23[0]= & _T21;_T23[1]= & _T22;_T10= Cyc_stderr;_T11= _tag_fat("%s[%d]",sizeof(char),7U);_T12= _tag_fat(_T23,sizeof(void*),2);Cyc_fprintf(_T10,_T11,_T12);}}goto _LL0;}default: _T13= a;{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T21=(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T13;_T1E= _T21->f2;_T1D= _T21->f3;}{long tagged=_T1E;struct _fat_ptr*f=_T1D;_T14= tagged;
# 1285
if(!_T14)goto _TL1AD;_T15= Cyc_stderr;_T16= 
_tag_fat(".tagunion",sizeof(char),10U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T15,_T16,_T17);goto _TL1AE;_TL1AD: _TL1AE:{struct Cyc_String_pa_PrintArg_struct _T21;_T21.tag= 0;_T19= f;
_T21.f1= *_T19;_T18= _T21;}{struct Cyc_String_pa_PrintArg_struct _T21=_T18;void*_T22[1];_T22[0]= & _T21;_T1A= Cyc_stderr;_T1B= _tag_fat(".%s",sizeof(char),4U);_T1C= _tag_fat(_T22,sizeof(void*),1);Cyc_fprintf(_T1A,_T1B,_T1C);}goto _LL0;}}_LL0:;}
# 1292
static void Cyc_Tcpat_print_pat_test(void*p){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;void*_T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc___cycFILE*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;void*_T14;void*_T15;struct Cyc_String_pa_PrintArg_struct _T16;struct Cyc_Absyn_Enumfield*_T17;struct _tuple2*_T18;struct Cyc___cycFILE*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;void*_T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;void*_T21;struct Cyc_Int_pa_PrintArg_struct _T22;unsigned _T23;int _T24;struct Cyc___cycFILE*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;void*_T28;struct Cyc_Int_pa_PrintArg_struct _T29;int _T2A;struct Cyc___cycFILE*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;void*_T2E;struct Cyc_String_pa_PrintArg_struct _T2F;struct _fat_ptr*_T30;struct Cyc_Int_pa_PrintArg_struct _T31;int _T32;struct Cyc___cycFILE*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;void*_T36;struct Cyc_String_pa_PrintArg_struct _T37;struct Cyc_Absyn_Datatypefield*_T38;struct _tuple2*_T39;struct Cyc___cycFILE*_T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;struct Cyc_Absyn_Datatypefield*_T3D;struct _fat_ptr*_T3E;int _T3F;unsigned _T40;struct _fat_ptr _T41;struct Cyc_Absyn_Enumfield*_T42;struct Cyc_Absyn_Exp*_T43;_T0= p;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= p;_T4= (struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T3;_T5= _T4->f1;if(_T5!=0)goto _TL1B0;_T6= Cyc_stderr;_T7= 
# 1295
_tag_fat("where(NULL)",sizeof(char),12U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;_TL1B0: _T9= p;{struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T44=(struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T9;_T43= _T44->f1;}{struct Cyc_Absyn_Exp*e=_T43;{struct Cyc_String_pa_PrintArg_struct _T44;_T44.tag= 0;
# 1298
({__typeof__(Cyc_Absynpp_exp2string(e))_T45=Cyc_Absynpp_exp2string(e);_T44.f1= _T45;});_TA= _T44;}{struct Cyc_String_pa_PrintArg_struct _T44=_TA;void*_T45[1];_T45[0]= & _T44;_TB= Cyc_stderr;_TC= _tag_fat("where(%s)",sizeof(char),10U);_TD= _tag_fat(_T45,sizeof(void*),1);Cyc_fprintf(_TB,_TC,_TD);}goto _LL0;}case 1: _TE= Cyc_stderr;_TF= 
# 1301
_tag_fat("NULL",sizeof(char),5U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TE,_TF,_T10);goto _LL0;case 2: _T11= Cyc_stderr;_T12= 
# 1304
_tag_fat("NOT-NULL:",sizeof(char),10U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T11,_T12,_T13);goto _LL0;case 4: _T14= p;{struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T44=(struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*)_T14;_T42= _T44->f2;}{struct Cyc_Absyn_Enumfield*ef=_T42;_T42= ef;goto _LLC;}case 3: _T15= p;{struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T44=(struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*)_T15;_T42= _T44->f2;}_LLC: {struct Cyc_Absyn_Enumfield*ef=_T42;{struct Cyc_String_pa_PrintArg_struct _T44;_T44.tag= 0;_T17= ef;_T18= _T17->name;
# 1309
({__typeof__(Cyc_Absynpp_qvar2string(_T18))_T45=Cyc_Absynpp_qvar2string(_T18);_T44.f1= _T45;});_T16= _T44;}{struct Cyc_String_pa_PrintArg_struct _T44=_T16;void*_T45[1];_T45[0]= & _T44;_T19= Cyc_stderr;_T1A= _tag_fat("%s",sizeof(char),3U);_T1B= _tag_fat(_T45,sizeof(void*),1);Cyc_fprintf(_T19,_T1A,_T1B);}goto _LL0;}case 5: _T1C= p;{struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*_T44=(struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*)_T1C;_T41= _T44->f1;}{struct _fat_ptr s=_T41;{struct Cyc_String_pa_PrintArg_struct _T44;_T44.tag= 0;
# 1312
_T44.f1= s;_T1D= _T44;}{struct Cyc_String_pa_PrintArg_struct _T44=_T1D;void*_T45[1];_T45[0]= & _T44;_T1E= Cyc_stderr;_T1F= _tag_fat("%s",sizeof(char),3U);_T20= _tag_fat(_T45,sizeof(void*),1);Cyc_fprintf(_T1E,_T1F,_T20);}goto _LL0;}case 6: _T21= p;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T44=(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_T21;_T40= _T44->f1;}{unsigned i=_T40;{struct Cyc_Int_pa_PrintArg_struct _T44;_T44.tag= 1;_T23= i;_T24= (int)_T23;
# 1315
_T44.f1= (unsigned long)_T24;_T22= _T44;}{struct Cyc_Int_pa_PrintArg_struct _T44=_T22;void*_T45[1];_T45[0]= & _T44;_T25= Cyc_stderr;_T26= _tag_fat("%d",sizeof(char),3U);_T27= _tag_fat(_T45,sizeof(void*),1);Cyc_fprintf(_T25,_T26,_T27);}goto _LL0;}case 7: _T28= p;{struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T44=(struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*)_T28;_T3F= _T44->f1;}{int i=_T3F;{struct Cyc_Int_pa_PrintArg_struct _T44;_T44.tag= 1;_T2A= i;
# 1318
_T44.f1= (unsigned long)_T2A;_T29= _T44;}{struct Cyc_Int_pa_PrintArg_struct _T44=_T29;void*_T45[1];_T45[0]= & _T44;_T2B= Cyc_stderr;_T2C= _tag_fat("datatypetag(%d)",sizeof(char),16U);_T2D= _tag_fat(_T45,sizeof(void*),1);Cyc_fprintf(_T2B,_T2C,_T2D);}goto _LL0;}case 8: _T2E= p;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T44=(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_T2E;_T3E= _T44->f2;_T3F= _T44->f3;}{struct _fat_ptr*f=_T3E;int i=_T3F;{struct Cyc_String_pa_PrintArg_struct _T44;_T44.tag= 0;_T30= f;
# 1321
_T44.f1= *_T30;_T2F= _T44;}{struct Cyc_String_pa_PrintArg_struct _T44=_T2F;{struct Cyc_Int_pa_PrintArg_struct _T45;_T45.tag= 1;_T32= i;_T45.f1= (unsigned long)_T32;_T31= _T45;}{struct Cyc_Int_pa_PrintArg_struct _T45=_T31;void*_T46[2];_T46[0]= & _T44;_T46[1]= & _T45;_T33= Cyc_stderr;_T34= _tag_fat("uniontag[%s](%d)",sizeof(char),17U);_T35= _tag_fat(_T46,sizeof(void*),2);Cyc_fprintf(_T33,_T34,_T35);}}goto _LL0;}default: _T36= p;{struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*_T44=(struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*)_T36;_T3D= _T44->f2;}{struct Cyc_Absyn_Datatypefield*f=_T3D;{struct Cyc_String_pa_PrintArg_struct _T44;_T44.tag= 0;_T38= f;_T39= _T38->name;
# 1324
({__typeof__(Cyc_Absynpp_qvar2string(_T39))_T45=Cyc_Absynpp_qvar2string(_T39);_T44.f1= _T45;});_T37= _T44;}{struct Cyc_String_pa_PrintArg_struct _T44=_T37;void*_T45[1];_T45[0]= & _T44;_T3A= Cyc_stderr;_T3B= _tag_fat("datatypefield(%s)",sizeof(char),18U);_T3C= _tag_fat(_T45,sizeof(void*),1);Cyc_fprintf(_T3A,_T3B,_T3C);}}}_LL0:;}
# 1328
static void Cyc_Tcpat_print_rhs(struct Cyc_Tcpat_Rhs*r){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc_Tcpat_Rhs*_T1;struct Cyc_Absyn_Stmt*_T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;{struct Cyc_String_pa_PrintArg_struct _T6;_T6.tag= 0;_T1= r;_T2= _T1->rhs;({__typeof__(Cyc_Absynpp_stmt2string(_T2))_T7=Cyc_Absynpp_stmt2string(_T2);_T6.f1= _T7;});_T0= _T6;}{struct Cyc_String_pa_PrintArg_struct _T6=_T0;void*_T7[1];_T7[0]= & _T6;_T3= Cyc_stderr;_T4= _tag_fat("%s",sizeof(char),3U);_T5= _tag_fat(_T7,sizeof(void*),1);Cyc_fprintf(_T3,_T4,_T5);}}
# 1330
static void Cyc_Tcpat_print_dec_tree(void*d,int tab){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;void*_TD;void*_TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Tcpat_PathNode*_T14;void*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc___cycFILE*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_List_List*_T1B;struct Cyc___cycFILE*_T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;struct Cyc_List_List*_T1F;void*_T20;struct _tuple0*_T21;struct Cyc___cycFILE*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc___cycFILE*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;void*_T28;int _T29;struct Cyc_List_List*_T2A;struct Cyc___cycFILE*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;void*_T2E;int _T2F;struct Cyc___cycFILE*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;void*_T35;_T0= d;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= d;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T36=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T3;_T35= _T36->f1;}{struct Cyc_Tcpat_Rhs*rhs=_T35;
# 1333
Cyc_Tcpat_print_tab(tab);_T4= Cyc_stderr;_T5= 
_tag_fat("Success(",sizeof(char),9U);_T6= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4,_T5,_T6);
Cyc_Tcpat_print_rhs(rhs);_T7= Cyc_stderr;_T8= 
_tag_fat(")\n",sizeof(char),3U);_T9= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T7,_T8,_T9);goto _LL0;}case 0: _TA= Cyc_stderr;_TB= 
# 1339
_tag_fat("Failure\n",sizeof(char),9U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA,_TB,_TC);goto _LL0;default: _TD= d;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T36=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_TD;_T34= _T36->f1;_T33= _T36->f2;_TE= _T36->f3;_T35= (void*)_TE;}{struct Cyc_List_List*a=_T34;struct Cyc_List_List*cases=_T33;void*def=_T35;
# 1342
Cyc_Tcpat_print_tab(tab);_TF= Cyc_stderr;_T10= 
_tag_fat("Switch[",sizeof(char),8U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TF,_T10,_T11);
_TL1B6: if(a!=0)goto _TL1B4;else{goto _TL1B5;}
_TL1B4: _T12= a;_T13= _T12->hd;_T14= (struct Cyc_Tcpat_PathNode*)_T13;_T15= _T14->access;Cyc_Tcpat_print_access(_T15);_T16= a;_T17= _T16->tl;
if(_T17==0)goto _TL1B7;_T18= Cyc_stderr;_T19= 
_tag_fat(",",sizeof(char),2U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T18,_T19,_T1A);goto _TL1B8;_TL1B7: _TL1B8: _T1B= a;
# 1344
a= _T1B->tl;goto _TL1B6;_TL1B5: _T1C= Cyc_stderr;_T1D= 
# 1349
_tag_fat("] {\n",sizeof(char),5U);_T1E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1C,_T1D,_T1E);
_TL1BC: if(cases!=0)goto _TL1BA;else{goto _TL1BB;}
_TL1BA: _T1F= cases;_T20= _T1F->hd;_T21= (struct _tuple0*)_T20;{struct _tuple0 _T36=*_T21;void*_T37;void*_T38;_T38= _T36.f0;_T37= _T36.f1;{void*pt=_T38;void*d=_T37;
Cyc_Tcpat_print_tab(tab);_T22= Cyc_stderr;_T23= 
_tag_fat("case ",sizeof(char),6U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T22,_T23,_T24);
Cyc_Tcpat_print_pat_test(pt);_T25= Cyc_stderr;_T26= 
_tag_fat(":\n",sizeof(char),3U);_T27= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T25,_T26,_T27);_T28= d;_T29= tab + 7;
Cyc_Tcpat_print_dec_tree(_T28,_T29);}}_T2A= cases;
# 1350
cases= _T2A->tl;goto _TL1BC;_TL1BB:
# 1358
 Cyc_Tcpat_print_tab(tab);_T2B= Cyc_stderr;_T2C= 
_tag_fat("default:\n",sizeof(char),10U);_T2D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2B,_T2C,_T2D);_T2E= def;_T2F= tab + 7;
Cyc_Tcpat_print_dec_tree(_T2E,_T2F);
Cyc_Tcpat_print_tab(tab);_T30= Cyc_stderr;_T31= 
_tag_fat("}\n",sizeof(char),3U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T30,_T31,_T32);}}_LL0:;}
# 1366
void Cyc_Tcpat_print_decision_tree(void*d){Cyc_Tcpat_print_dec_tree(d,0);}
# 1372
static void*Cyc_Tcpat_add_neg(void*td,struct Cyc_Tcpat_Con_s*c){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T4;struct Cyc_Set_Set*_T5;struct Cyc_Tcpat_Con_s*_T6;void*_T7;void*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_Set_Set*_TB;_T0= td;_T1= (int*)_T0;_T2= *_T1;if(_T2!=1)goto _TL1BD;_T3= td;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_TC=(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T3;_TB= _TC->f1;}{struct Cyc_Set_Set*cs=_TB;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_TC=_cycalloc(sizeof(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct));_TC->tag= 1;_T5= cs;_T6= c;_T7= (void*)_T6;
# 1382
({__typeof__(Cyc_Set_insert(_T5,_T7))_TD=Cyc_Set_insert(_T5,_T7);_TC->f1= _TD;});_T4= (struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_TC;}_T8= (void*)_T4;return _T8;}_TL1BD:{struct Cyc_Warn_String_Warn_Warg_struct _TC;_TC.tag= 0;
# 1384
({__typeof__(_tag_fat("add_neg called when td is Positive",sizeof(char),35U))_TD=_tag_fat("add_neg called when td is Positive",sizeof(char),35U);_TC.f1= _TD;});_T9= _TC;}{struct Cyc_Warn_String_Warn_Warg_struct _TC=_T9;void*_TD[1];_TD[0]= & _TC;_TA= _tag_fat(_TD,sizeof(void*),1);Cyc_Warn_impos2(_TA);};}
# 1390
static enum Cyc_Tcpat_Answer Cyc_Tcpat_static_match(struct Cyc_Tcpat_Con_s*c,void*td){void*_T0;int*_T1;int _T2;void*_T3;enum Cyc_Tcpat_Answer _T4;int _T5;void*_T6;struct Cyc_Set_Set*_T7;struct Cyc_Tcpat_Con_s*_T8;void*_T9;long _TA;struct Cyc_Tcpat_Con_s*_TB;int*_TC;struct Cyc_Tcpat_Con_s*_TD;int*_TE;int _TF;int _T10;int _T11;struct Cyc_Set_Set*_T12;struct Cyc_Tcpat_Con_s*_T13;_T0= td;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1BF;_T3= td;{struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_T14=(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*)_T3;_T13= _T14->f1;}{struct Cyc_Tcpat_Con_s*c2=_T13;_T5= 
# 1394
Cyc_Tcpat_compare_con(c,c2);if(_T5!=0)goto _TL1C1;_T4= 0U;goto _TL1C2;_TL1C1: _T4= 1U;_TL1C2: return _T4;}_TL1BF: _T6= td;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T14=(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T6;_T12= _T14->f1;}{struct Cyc_Set_Set*cs=_T12;_T7= cs;_T8= c;_T9= (void*)_T8;_TA= 
# 1398
Cyc_Set_member(_T7,_T9);if(!_TA)goto _TL1C3;
return 1U;_TL1C3: _TB= c;_TC= _TB->span;
# 1403
if(_TC==0)goto _TL1C5;_TD= c;_TE= _TD->span;_TF= *_TE;_T10= Cyc_Set_cardinality(cs);_T11= _T10 + 1;if(_TF!=_T11)goto _TL1C5;
return 0U;_TL1C5:
# 1406
 return 2U;};}struct _tuple24{struct Cyc_Tcpat_Con_s*f0;struct Cyc_List_List*f1;};
# 1414
static struct Cyc_List_List*Cyc_Tcpat_augment(struct Cyc_List_List*ctxt,void*dsc){struct Cyc_List_List*_T0;void*_T1;struct _tuple24*_T2;struct Cyc_List_List*_T3;struct _tuple24*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_Tcpat_Con_s*_T8;if(ctxt!=0)goto _TL1C7;
# 1417
return 0;_TL1C7: _T0= ctxt;{struct Cyc_List_List _T9=*_T0;_T1= _T9.hd;_T2= (struct _tuple24*)_T1;{struct _tuple24 _TA=*_T2;_T8= _TA.f0;_T7= _TA.f1;}_T6= _T9.tl;}{struct Cyc_Tcpat_Con_s*c=_T8;struct Cyc_List_List*args=_T7;struct Cyc_List_List*tl=_T6;{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple24*_TA=_cycalloc(sizeof(struct _tuple24));
# 1419
_TA->f0= c;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));_TB->hd= dsc;_TB->tl= args;_T5= (struct Cyc_List_List*)_TB;}_TA->f1= _T5;_T4= (struct _tuple24*)_TA;}_T9->hd= _T4;_T9->tl= tl;_T3= (struct Cyc_List_List*)_T9;}return _T3;};}
# 1426
static struct Cyc_List_List*Cyc_Tcpat_norm_context(struct Cyc_List_List*ctxt){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple24*_T4;struct Cyc_List_List*_T5;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_Tcpat_Con_s*_TB;if(ctxt!=0)goto _TL1C9;{struct Cyc_Warn_String_Warn_Warg_struct _TC;_TC.tag= 0;
# 1429
({__typeof__(_tag_fat("norm_context: empty context",sizeof(char),28U))_TD=_tag_fat("norm_context: empty context",sizeof(char),28U);_TC.f1= _TD;});_T0= _TC;}{struct Cyc_Warn_String_Warn_Warg_struct _TC=_T0;void*_TD[1];_TD[0]= & _TC;_T1= _tag_fat(_TD,sizeof(void*),1);Cyc_Warn_impos2(_T1);}goto _TL1CA;_TL1C9: _T2= ctxt;{struct Cyc_List_List _TC=*_T2;_T3= _TC.hd;_T4= (struct _tuple24*)_T3;{struct _tuple24 _TD=*_T4;_TB= _TD.f0;_TA= _TD.f1;}_T9= _TC.tl;}{struct Cyc_Tcpat_Con_s*c=_TB;struct Cyc_List_List*args=_TA;struct Cyc_List_List*tl=_T9;_T5= tl;{struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TC=_cycalloc(sizeof(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct));_TC->tag= 0;
# 1431
_TC->f1= c;({__typeof__(Cyc_List_rev(args))_TD=Cyc_List_rev(args);_TC->f2= _TD;});_T6= (struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*)_TC;}_T7= (void*)_T6;_T8= Cyc_Tcpat_augment(_T5,_T7);return _T8;}_TL1CA:;}
# 1440
static void*Cyc_Tcpat_build_desc(struct Cyc_List_List*ctxt,void*dsc,struct Cyc_List_List*work){struct _tuple1 _T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;void*_T8;struct _tuple24*_T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple23*_TC;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TD;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TE;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_T13;void*_T14;struct Cyc_List_List*_T15;void*_T16;{struct _tuple1 _T17;
_T17.f0= ctxt;_T17.f1= work;_T0= _T17;}{struct _tuple1 _T17=_T0;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Tcpat_Con_s*_T1C;_T1= _T17.f0;if(_T1!=0)goto _TL1CB;_T2= _T17.f1;if(_T2!=0)goto _TL1CD;_T3= dsc;
# 1443
return _T3;_TL1CD: goto _LL6;_TL1CB: _T4= _T17.f1;if(_T4!=0)goto _TL1CF;_LL6:{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;
# 1446
({__typeof__(_tag_fat("build_desc: ctxt and work don't match",sizeof(char),38U))_T1E=_tag_fat("build_desc: ctxt and work don't match",sizeof(char),38U);_T1D.f1= _T1E;});_T5= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T5;void*_T1E[1];_T1E[0]= & _T1D;_T6= _tag_fat(_T1E,sizeof(void*),1);Cyc_Warn_impos2(_T6);}goto _TL1D0;_TL1CF: _T7= _T17.f0;{struct Cyc_List_List _T1D=*_T7;_T8= _T1D.hd;_T9= (struct _tuple24*)_T8;{struct _tuple24 _T1E=*_T9;_T1C= _T1E.f0;_T1B= _T1E.f1;}_T1A= _T1D.tl;}_TA= _T17.f1;{struct Cyc_List_List _T1D=*_TA;_TB= _T1D.hd;_TC= (struct _tuple23*)_TB;{struct _tuple23 _T1E=*_TC;_T19= _T1E.f2;}_T18= _T1D.tl;}{struct Cyc_Tcpat_Con_s*c=_T1C;struct Cyc_List_List*args=_T1B;struct Cyc_List_List*rest=_T1A;struct Cyc_List_List*dargs=_T19;struct Cyc_List_List*work2=_T18;
# 1448
struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*td;td= _cycalloc(sizeof(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct));_TD= td;_TD->tag= 0;_TE= td;_TE->f1= c;_TF= td;_T10= Cyc_List_rev(args);{struct Cyc_List_List*_T1D=_cycalloc(sizeof(struct Cyc_List_List));_T1D->hd= dsc;_T1D->tl= dargs;_T11= (struct Cyc_List_List*)_T1D;}({__typeof__(Cyc_List_append(_T10,_T11))_T1D=Cyc_List_append(_T10,_T11);_TF->f2= _T1D;});_T12= rest;_T13= td;_T14= (void*)_T13;_T15= work2;_T16= 
Cyc_Tcpat_build_desc(_T12,_T14,_T15);return _T16;}_TL1D0:;}}
# 1453
static void*Cyc_Tcpat_match(void*,struct Cyc_List_List*,void*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_Tcpat_Rhs*,struct Cyc_List_List*);struct _tuple25{void*f0;struct Cyc_Tcpat_Rhs*f1;};
# 1457
static void*Cyc_Tcpat_or_match(void*dsc,struct Cyc_List_List*allmrules){struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple25*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_Tcpat_Rhs*_T7;void*_T8;if(allmrules!=0)goto _TL1D1;{struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*_T9=_cycalloc(sizeof(struct Cyc_Tcpat_Failure_Tcpat_Decision_struct));_T9->tag= 0;
# 1460
_T9->f1= dsc;_T0= (struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*)_T9;}_T1= (void*)_T0;return _T1;_TL1D1: _T2= allmrules;{struct Cyc_List_List _T9=*_T2;_T3= _T9.hd;_T4= (struct _tuple25*)_T3;{struct _tuple25 _TA=*_T4;_T8= _TA.f0;_T7= _TA.f1;}_T6= _T9.tl;}{void*pat1=_T8;struct Cyc_Tcpat_Rhs*rhs1=_T7;struct Cyc_List_List*rulerest=_T6;_T5= 
# 1462
Cyc_Tcpat_match(pat1,0,dsc,0,0,rhs1,rulerest);return _T5;};}
# 1467
static void*Cyc_Tcpat_match_compile(struct Cyc_List_List*allmrules){struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T4=_cycalloc(sizeof(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct));_T4->tag= 1;
({__typeof__(Cyc_Tcpat_empty_con_set())_T5=Cyc_Tcpat_empty_con_set();_T4->f1= _T5;});_T0= (struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T4;}_T1= (void*)_T0;_T2= allmrules;_T3= Cyc_Tcpat_or_match(_T1,_T2);return _T3;}
# 1474
static void*Cyc_Tcpat_and_match(struct Cyc_List_List*ctx,struct Cyc_List_List*work,struct Cyc_Tcpat_Rhs*right_hand_side,struct Cyc_List_List*rules){struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T0;void*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct _tuple23*_T4;struct _tuple23*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct _tuple23*_T9;struct _tuple23*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct _tuple23*_TE;struct _tuple23*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_Tcpat_Rhs*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_List_List*_T17;void*_T18;struct _tuple23*_T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct _fat_ptr _T1B;void*_T1C;void*_T1D;void*_T1E;struct _tuple23*_T1F;struct _tuple23*_T20;struct _tuple23*_T21;void*_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_Tcpat_Rhs*_T27;struct Cyc_List_List*_T28;void*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;if(work!=0)goto _TL1D3;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T2E=_cycalloc(sizeof(struct Cyc_Tcpat_Success_Tcpat_Decision_struct));_T2E->tag= 1;
# 1478
_T2E->f1= right_hand_side;_T0= (struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T2E;}_T1= (void*)_T0;return _T1;_TL1D3: _T2= work;_T3= (struct Cyc_List_List*)_T2;_T4= _T3->hd;_T5= (struct _tuple23*)_T4;_T6= _T5->f0;if(_T6!=0)goto _TL1D5;_T7= work;_T8= (struct Cyc_List_List*)_T7;_T9= _T8->hd;_TA= (struct _tuple23*)_T9;_TB= _TA->f1;if(_TB!=0)goto _TL1D7;_TC= work;_TD= (struct Cyc_List_List*)_TC;_TE= _TD->hd;_TF= (struct _tuple23*)_TE;_T10= _TF->f2;if(_T10!=0)goto _TL1D9;_T11= work;{struct Cyc_List_List _T2E=*_T11;_T2D= _T2E.tl;}{struct Cyc_List_List*workr=_T2D;_T12= 
# 1480
Cyc_Tcpat_norm_context(ctx);_T13= workr;_T14= right_hand_side;_T15= rules;_T16= Cyc_Tcpat_and_match(_T12,_T13,_T14,_T15);return _T16;}_TL1D9: goto _LL5;_TL1D7: goto _LL5;_TL1D5: _LL5: _T17= work;{struct Cyc_List_List _T2E=*_T17;_T18= _T2E.hd;_T19= (struct _tuple23*)_T18;{struct _tuple23 _T2F=*_T19;_T2D= _T2F.f0;_T2C= _T2F.f1;_T2B= _T2F.f2;}_T2A= _T2E.tl;}{struct Cyc_List_List*pats=_T2D;struct Cyc_List_List*objs=_T2C;struct Cyc_List_List*dscs=_T2B;struct Cyc_List_List*workr=_T2A;
# 1482
if(pats==0)goto _TL1DD;else{goto _TL1DF;}_TL1DF: if(objs==0)goto _TL1DD;else{goto _TL1DE;}_TL1DE: if(dscs==0)goto _TL1DD;else{goto _TL1DB;}
_TL1DD:{struct Cyc_Warn_String_Warn_Warg_struct _T2E;_T2E.tag= 0;({__typeof__(_tag_fat("tcpat:and_match: malformed work frame",sizeof(char),38U))_T2F=_tag_fat("tcpat:and_match: malformed work frame",sizeof(char),38U);_T2E.f1= _T2F;});_T1A= _T2E;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E=_T1A;void*_T2F[1];_T2F[0]= & _T2E;_T1B= _tag_fat(_T2F,sizeof(void*),1);Cyc_Warn_impos2(_T1B);}goto _TL1DC;_TL1DB: _TL1DC: {
struct Cyc_List_List*_T2E=pats;struct Cyc_List_List*_T2F;void*_T30;{struct Cyc_List_List _T31=*_T2E;_T1C= _T31.hd;_T30= (void*)_T1C;_T2F= _T31.tl;}{void*pat1=_T30;struct Cyc_List_List*patr=_T2F;
struct Cyc_List_List*_T31=objs;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;{struct Cyc_List_List _T34=*_T31;_T1D= _T34.hd;_T33= (struct Cyc_List_List*)_T1D;_T32= _T34.tl;}{struct Cyc_List_List*obj1=_T33;struct Cyc_List_List*objr=_T32;
struct Cyc_List_List*_T34=dscs;struct Cyc_List_List*_T35;void*_T36;{struct Cyc_List_List _T37=*_T34;_T1E= _T37.hd;_T36= (void*)_T1E;_T35= _T37.tl;}{void*dsc1=_T36;struct Cyc_List_List*dscr=_T35;
struct _tuple23*wf;wf= _cycalloc(sizeof(struct _tuple23));_T1F= wf;_T1F->f0= patr;_T20= wf;_T20->f1= objr;_T21= wf;_T21->f2= dscr;_T22= pat1;_T23= obj1;_T24= dsc1;_T25= ctx;{struct Cyc_List_List*_T37=_cycalloc(sizeof(struct Cyc_List_List));
_T37->hd= wf;_T37->tl= workr;_T26= (struct Cyc_List_List*)_T37;}_T27= right_hand_side;_T28= rules;_T29= Cyc_Tcpat_match(_T22,_T23,_T24,_T25,_T26,_T27,_T28);return _T29;}}}}};}
# 1493
static struct Cyc_List_List*Cyc_Tcpat_getdargs(struct Cyc_Tcpat_Con_s*pcon,void*dsc){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T4;int _T5;struct Cyc_Tcpat_Con_s*_T6;int _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_Set_Set*_TD;_T0= dsc;_T1= (int*)_T0;_T2= *_T1;if(_T2!=1)goto _TL1E0;_T3= dsc;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_TE=(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T3;_TD= _TE->f1;}{struct Cyc_Set_Set*ncs=_TD;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_TE=_cycalloc(sizeof(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct));_TE->tag= 1;
# 1499
({__typeof__(Cyc_Tcpat_empty_con_set())_TF=Cyc_Tcpat_empty_con_set();_TE->f1= _TF;});_T4= (struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_TE;}{void*any=(void*)_T4;
struct Cyc_List_List*res=0;{
int i=0;_TL1E5: _T5= i;_T6= pcon;_T7= _T6->arity;if(_T5 < _T7)goto _TL1E3;else{goto _TL1E4;}
_TL1E3:{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));_TE->hd= any;_TE->tl= res;_T8= (struct Cyc_List_List*)_TE;}res= _T8;
# 1501
i= i + 1;goto _TL1E5;_TL1E4:;}_T9= res;
# 1503
return _T9;}}_TL1E0: _TA= dsc;{struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TE=(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*)_TA;_TC= _TE->f2;}{struct Cyc_List_List*dargs=_TC;_TB= dargs;
# 1505
return _TB;};}
# 1509
static void*Cyc_Tcpat_get_access(union Cyc_Tcpat_PatOrWhere pw,int i){union Cyc_Tcpat_PatOrWhere _T0;struct _union_PatOrWhere_where_clause _T1;unsigned _T2;struct Cyc_Tcpat_Dummy_Tcpat_Access_struct*_T3;struct Cyc_Tcpat_Dummy_Tcpat_Access_struct*_T4;void*_T5;union Cyc_Tcpat_PatOrWhere _T6;struct _union_PatOrWhere_pattern _T7;struct Cyc_Absyn_Pat*_T8;int*_T9;unsigned _TA;struct Cyc_Int_pa_PrintArg_struct _TB;int _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_Tcpat_Deref_Tcpat_Access_struct*_TF;struct Cyc_Absyn_Pat*_T10;void*_T11;struct Cyc_List_List*_T12;struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T13;int _T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Pat*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;int*_T1C;unsigned _T1D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1E;void*_T1F;int*_T20;int _T21;void*_T22;struct Cyc_Absyn_Aggrdecl*_T23;struct Cyc_Absyn_AggrdeclImpl*_T24;struct Cyc_Absyn_AggrdeclImpl*_T25;struct Cyc_Absyn_Aggrdecl*_T26;struct Cyc_Absyn_AggrdeclImpl*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;long _T2A;struct Cyc_List_List*_T2B;void*_T2C;struct _tuple18*_T2D;struct _tuple18 _T2E;struct Cyc_List_List*_T2F;void*_T30;int*_T31;int _T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;void*_T35;struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T36;struct Cyc_List_List*_T37;void*_T38;struct _tuple18*_T39;struct Cyc_Absyn_Pat*_T3A;void*_T3B;void*_T3C;struct Cyc_String_pa_PrintArg_struct _T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;struct Cyc_List_List*_T40;struct Cyc_List_List*_T41;void*_T42;struct Cyc_Absyn_Aggrfield*_T43;struct Cyc_List_List*_T44;void*_T45;struct _tuple18*_T46;struct Cyc_List_List*_T47;void*_T48;int*_T49;int _T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;void*_T4D;int _T4E;struct Cyc_List_List*_T4F;void*_T50;struct _tuple18*_T51;struct Cyc_Absyn_Pat*_T52;void*_T53;struct _fat_ptr _T54;struct _fat_ptr _T55;struct Cyc_List_List*_T56;struct Cyc_String_pa_PrintArg_struct _T57;struct _fat_ptr*_T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T5C;struct Cyc_List_List*_T5D;void*_T5E;struct Cyc_Absyn_Aggrfield*_T5F;void*_T60;struct Cyc_String_pa_PrintArg_struct _T61;struct _fat_ptr _T62;struct _fat_ptr _T63;struct Cyc_Absyn_Pat*_T64;_T0= pw;_T1= _T0.where_clause;_T2= _T1.tag;if(_T2!=2)goto _TL1E6;_T3= & Cyc_Tcpat_Dummy_val;_T4= (struct Cyc_Tcpat_Dummy_Tcpat_Access_struct*)_T3;_T5= (void*)_T4;
# 1512
return _T5;_TL1E6: _T6= pw;_T7= _T6.pattern;_T64= _T7.val;{struct Cyc_Absyn_Pat*p=_T64;_T8= p;{
# 1514
void*_T65=_T8->r;struct Cyc_List_List*_T66;struct Cyc_Absyn_Datatypefield*_T67;void*_T68;_T9= (int*)_T65;_TA= *_T9;switch(_TA){case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T65;_T68= _T69->f1;}{struct Cyc_Absyn_Pat*p2=_T68;
# 1516
if(i==0)goto _TL1E9;{struct Cyc_Int_pa_PrintArg_struct _T69;_T69.tag= 1;_TC= i;
_T69.f1= (unsigned long)_TC;_TB= _T69;}{struct Cyc_Int_pa_PrintArg_struct _T69=_TB;void*_T6A[1];_T6A[0]= & _T69;_TD= _tag_fat("get_access on pointer pattern with offset %d\n",sizeof(char),46U);_TE= _tag_fat(_T6A,sizeof(void*),1);Cyc_Warn_impos(_TD,_TE);}goto _TL1EA;_TL1E9: _TL1EA:{struct Cyc_Tcpat_Deref_Tcpat_Access_struct*_T69=_cycalloc(sizeof(struct Cyc_Tcpat_Deref_Tcpat_Access_struct));_T69->tag= 1;_T10= p2;
_T69->f1= _T10->topt;_TF= (struct Cyc_Tcpat_Deref_Tcpat_Access_struct*)_T69;}_T11= (void*)_TF;return _T11;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T65;_T68= _T69->f1;_T67= _T69->f2;_T66= _T69->f3;}{struct Cyc_Absyn_Datatypedecl*tud=_T68;struct Cyc_Absyn_Datatypefield*tuf=_T67;struct Cyc_List_List*args=_T66;
# 1520
int orig_i=i;
_TL1EE: if(i!=0)goto _TL1EC;else{goto _TL1ED;}
_TL1EC: _T12= 
# 1521
_check_null(args);args= _T12->tl;i= i + -1;goto _TL1EE;_TL1ED:{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T69=_cycalloc(sizeof(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct));_T69->tag= 2;
# 1523
_T69->f1= tud;_T69->f2= tuf;_T14= orig_i;_T69->f3= (unsigned)_T14;_T15= _check_null(args);_T16= _T15->hd;_T17= (struct Cyc_Absyn_Pat*)_T16;_T18= _T17->topt;({__typeof__(_check_null(_T18))_T6A=_check_null(_T18);_T69->f4= _T6A;});_T13= (struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T69;}_T19= (void*)_T13;return _T19;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T69=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T65;_T1A= _T69->f1;_T68= (void*)_T1A;_T66= _T69->f4;}{void*atype=_T68;struct Cyc_List_List*dlps=_T66;
# 1525
struct Cyc_List_List*fields;
long is_tagged=0;_T1B= 
_check_null(atype);{void*_T69=Cyc_Absyn_compress(_T1B);struct Cyc_List_List*_T6A;union Cyc_Absyn_AggrInfo _T6B;_T1C= (int*)_T69;_T1D= *_T1C;switch(_T1D){case 0: _T1E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T69;_T1F= _T1E->f1;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=24)goto _TL1F0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T69;_T22= _T6C->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T6D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T22;_T6B= _T6D->f1;}}{union Cyc_Absyn_AggrInfo ainfo=_T6B;
# 1529
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(ainfo);_T23= ad;_T24= _T23->impl;_T25= 
_check_null(_T24);is_tagged= _T25->tagged;_T26= ad;_T27= _T26->impl;
fields= _T27->fields;goto _LLE;}_TL1F0: goto _LL13;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T6C=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T69;_T6A= _T6C->f3;}{struct Cyc_List_List*fs=_T6A;
# 1534
fields= fs;goto _LLE;}default: _LL13: _T28= 
# 1537
_tag_fat("bad type in aggr pattern",sizeof(char),25U);_T29= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T28,_T29);}_LLE:;}_T2A= is_tagged;
# 1539
if(!_T2A)goto _TL1F2;_T2B= 
_check_null(dlps);_T2C= _T2B->hd;_T2D= (struct _tuple18*)_T2C;_T2E= *_T2D;{struct Cyc_List_List*_T69=_T2E.f0;struct _fat_ptr*_T6A;if(_T69==0)goto _TL1F4;_T2F= (struct Cyc_List_List*)_T69;_T30= _T2F->hd;_T31= (int*)_T30;_T32= *_T31;if(_T32!=1)goto _TL1F6;_T33= (struct Cyc_List_List*)_T69;_T34= _T33->tl;if(_T34!=0)goto _TL1F8;{struct Cyc_List_List _T6B=*_T69;_T35= _T6B.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T6C=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T35;_T6A= _T6C->f1;}}{struct _fat_ptr*f=_T6A;{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T6B=_cycalloc(sizeof(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct));_T6B->tag= 3;
# 1542
_T6B->f1= atype;_T6B->f2= is_tagged;_T6B->f3= f;_T37= dlps;_T38= _T37->hd;_T39= (struct _tuple18*)_T38;_T3A= _T39->f1;_T3B= _T3A->topt;({__typeof__(_check_null(_T3B))_T6C=_check_null(_T3B);_T6B->f4= _T6C;});_T36= (struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T6B;}_T3C= (void*)_T36;return _T3C;}_TL1F8: goto _LL18;_TL1F6: goto _LL18;_TL1F4: _LL18:{struct Cyc_String_pa_PrintArg_struct _T6B;_T6B.tag= 0;
# 1544
({__typeof__(Cyc_Absynpp_pat2string(p))_T6C=Cyc_Absynpp_pat2string(p);_T6B.f1= _T6C;});_T3D= _T6B;}{struct Cyc_String_pa_PrintArg_struct _T6B=_T3D;void*_T6C[1];_T6C[0]= & _T6B;_T3E= _tag_fat("get_access on bad aggr pattern: %s",sizeof(char),35U);_T3F= _tag_fat(_T6C,sizeof(void*),1);Cyc_Warn_impos(_T3E,_T3F);};}goto _TL1F3;_TL1F2: _TL1F3: {
# 1547
int orig_i=i;
_TL1FD: if(i!=0)goto _TL1FB;else{goto _TL1FC;}
_TL1FB: _T40= _check_null(fields);fields= _T40->tl;
# 1548
i= i + -1;goto _TL1FD;_TL1FC: _T41= 
# 1550
_check_null(fields);_T42= _T41->hd;_T43= (struct Cyc_Absyn_Aggrfield*)_T42;{struct _fat_ptr*name=_T43->name;
void*field_type=Cyc_Absyn_void_type;
_TL201: if(dlps!=0)goto _TL1FF;else{goto _TL200;}
_TL1FF: _T44= dlps;_T45= _T44->hd;_T46= (struct _tuple18*)_T45;{struct Cyc_List_List*_T69=_T46->f0;struct _fat_ptr*_T6A;if(_T69==0)goto _TL202;_T47= (struct Cyc_List_List*)_T69;_T48= _T47->hd;_T49= (int*)_T48;_T4A= *_T49;if(_T4A!=1)goto _TL204;_T4B= (struct Cyc_List_List*)_T69;_T4C= _T4B->tl;if(_T4C!=0)goto _TL206;{struct Cyc_List_List _T6B=*_T69;_T4D= _T6B.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T6C=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T4D;_T6A= _T6C->f1;}}{struct _fat_ptr*f=_T6A;_T4E= 
# 1555
Cyc_strptrcmp(f,name);if(_T4E==0)goto _TL208;goto _TL1FE;_TL208: _T4F= dlps;_T50= _T4F->hd;_T51= (struct _tuple18*)_T50;_T52= _T51->f1;_T53= _T52->topt;
# 1557
field_type= _check_null(_T53);goto _LL1A;}_TL206: goto _LL1D;_TL204: goto _LL1D;_TL202: _LL1D: _T54= 
# 1560
_tag_fat("get_access bad designator list",sizeof(char),31U);_T55= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T54,_T55);_LL1A:;}goto _TL200;_TL1FE: _T56= dlps;
# 1552
dlps= _T56->tl;goto _TL201;_TL200:
# 1564
 if(dlps!=0)goto _TL20A;{struct Cyc_String_pa_PrintArg_struct _T69;_T69.tag= 0;_T58= name;_T59= *_T58;
_T69.f1= _T59;_T57= _T69;}{struct Cyc_String_pa_PrintArg_struct _T69=_T57;void*_T6A[1];_T6A[0]= & _T69;_T5A= _tag_fat("get_access can't find field %s",sizeof(char),31U);_T5B= _tag_fat(_T6A,sizeof(void*),1);Cyc_Warn_impos(_T5A,_T5B);}goto _TL20B;_TL20A: _TL20B:{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T69=_cycalloc(sizeof(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct));_T69->tag= 3;
_T69->f1= atype;_T69->f2= is_tagged;_T5D= fields;_T5E= _T5D->hd;_T5F= (struct Cyc_Absyn_Aggrfield*)_T5E;_T69->f3= _T5F->name;_T69->f4= field_type;_T5C= (struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T69;}_T60= (void*)_T5C;return _T60;}}}default:{struct Cyc_String_pa_PrintArg_struct _T69;_T69.tag= 0;
# 1568
({__typeof__(Cyc_Absynpp_pat2string(p))_T6A=Cyc_Absynpp_pat2string(p);_T69.f1= _T6A;});_T61= _T69;}{struct Cyc_String_pa_PrintArg_struct _T69=_T61;void*_T6A[1];_T6A[0]= & _T69;_T62= _tag_fat("get_access on bad pattern: %s",sizeof(char),30U);_T63= _tag_fat(_T6A,sizeof(void*),1);Cyc_Warn_impos(_T62,_T63);}};}};}struct _tuple26{struct Cyc_List_List*f0;struct Cyc_Tcpat_Con_s*f1;};
# 1574
static struct Cyc_List_List*Cyc_Tcpat_getoarg(struct _tuple26*env,int i){struct _tuple26*_T0;struct Cyc_Tcpat_Con_s*_T1;union Cyc_Tcpat_PatOrWhere _T2;int _T3;struct Cyc_List_List*_T4;struct Cyc_Tcpat_PathNode*_T5;struct Cyc_Tcpat_Con_s*_T6;struct Cyc_Tcpat_Con_s*_T7;struct Cyc_List_List*_T8;_T0= env;{struct _tuple26 _T9=*_T0;_T8= _T9.f0;_T7= _T9.f1;}{struct Cyc_List_List*obj=_T8;struct Cyc_Tcpat_Con_s*pcon=_T7;_T1= pcon;_T2= _T1->orig_pat;_T3= i;{
# 1576
void*acc=Cyc_Tcpat_get_access(_T2,_T3);{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Tcpat_PathNode*_TA=_cycalloc(sizeof(struct Cyc_Tcpat_PathNode));_T6= pcon;
_TA->orig_pat= _T6->orig_pat;_TA->access= acc;_T5= (struct Cyc_Tcpat_PathNode*)_TA;}_T9->hd= _T5;_T9->tl= obj;_T4= (struct Cyc_List_List*)_T9;}return _T4;}}}static struct Cyc_List_List*Cyc_Tcpat_getoarg(struct _tuple26*,int);static void*Cyc_Tcpat_getoarg__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcpat_getoarg((struct _tuple26*)a0,(int)((long)a1));}static const struct _CycFn Cyc_Tcpat_getoarg__fn={(void(*)(void))Cyc_Tcpat_getoarg__entry,(void(*)(void))Cyc_Tcpat_getoarg};
# 1579
static struct Cyc_List_List*Cyc_Tcpat_getoargs(struct Cyc_Tcpat_Con_s*pcon,struct Cyc_List_List*obj){struct _tuple26 _T0;struct Cyc_Tcpat_Con_s*_T1;int _T2;const struct _CycFn*_T3;struct _tuple26*_T4;void*_T5;struct Cyc_List_List*_T6;{struct _tuple26 _T7;
_T7.f0= obj;_T7.f1= pcon;_T0= _T7;}{struct _tuple26 env=_T0;_T1= pcon;_T2= _T1->arity;_T3= & Cyc_Tcpat_getoarg__fn;_T4= & env;_T5= (void*)_T4;_T6= 
Cyc_List_tabulate_c(_T2,_T3,_T5);return _T6;}}
# 1587
static void*Cyc_Tcpat_match(void*p,struct Cyc_List_List*obj,void*dsc,struct Cyc_List_List*ctx,struct Cyc_List_List*work,struct Cyc_Tcpat_Rhs*right_hand_side,struct Cyc_List_List*rules){void*_T0;int*_T1;int _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_Tcpat_Rhs*_T5;struct Cyc_List_List*_T6;void*_T7;void*_T8;int _T9;struct Cyc_List_List*_TA;struct _tuple24*_TB;struct Cyc_List_List*_TC;struct _tuple23*_TD;struct _tuple23*_TE;struct _tuple23*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;void*_T12;void*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_List_List*_T16;struct _tuple24*_T17;struct Cyc_List_List*_T18;struct _tuple23*_T19;struct _tuple23*_T1A;struct _tuple23*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_List_List*_T24;struct Cyc_Tcpat_Con_s*_T25;_T0= p;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL20C;_T3= 
# 1591
Cyc_Tcpat_augment(ctx,dsc);_T4= work;_T5= right_hand_side;_T6= rules;_T7= Cyc_Tcpat_and_match(_T3,_T4,_T5,_T6);return _T7;_TL20C: _T8= p;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T26=(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T8;_T25= _T26->f1;_T24= _T26->f2;}{struct Cyc_Tcpat_Con_s*pcon=_T25;struct Cyc_List_List*pargs=_T24;
# 1593
enum Cyc_Tcpat_Answer _T26=Cyc_Tcpat_static_match(pcon,dsc);_T9= (int)_T26;switch(_T9){case Cyc_Tcpat_Yes:  {
# 1595
struct Cyc_List_List*ctx2;ctx2= _cycalloc(sizeof(struct Cyc_List_List));_TA= ctx2;{struct _tuple24*_T27=_cycalloc(sizeof(struct _tuple24));_T27->f0= pcon;_T27->f1= 0;_TB= (struct _tuple24*)_T27;}_TA->hd= _TB;_TC= ctx2;_TC->tl= ctx;{
struct _tuple23*work_frame;work_frame= _cycalloc(sizeof(struct _tuple23));_TD= work_frame;_TD->f0= pargs;_TE= work_frame;({__typeof__(Cyc_Tcpat_getoargs(pcon,obj))_T27=Cyc_Tcpat_getoargs(pcon,obj);_TE->f1= _T27;});_TF= work_frame;({__typeof__(Cyc_Tcpat_getdargs(pcon,dsc))_T27=Cyc_Tcpat_getdargs(pcon,dsc);_TF->f2= _T27;});{
struct Cyc_List_List*work2;work2= _cycalloc(sizeof(struct Cyc_List_List));_T10= work2;_T10->hd= work_frame;_T11= work2;_T11->tl= work;_T12= 
Cyc_Tcpat_and_match(ctx2,work2,right_hand_side,rules);return _T12;}}}case Cyc_Tcpat_No: _T13= 
# 1600
Cyc_Tcpat_build_desc(ctx,dsc,work);_T14= rules;_T15= Cyc_Tcpat_or_match(_T13,_T14);return _T15;default:  {
# 1602
struct Cyc_List_List*ctx2;ctx2= _cycalloc(sizeof(struct Cyc_List_List));_T16= ctx2;{struct _tuple24*_T27=_cycalloc(sizeof(struct _tuple24));_T27->f0= pcon;_T27->f1= 0;_T17= (struct _tuple24*)_T27;}_T16->hd= _T17;_T18= ctx2;_T18->tl= ctx;{
struct _tuple23*work_frame;work_frame= _cycalloc(sizeof(struct _tuple23));_T19= work_frame;_T19->f0= pargs;_T1A= work_frame;({__typeof__(Cyc_Tcpat_getoargs(pcon,obj))_T27=Cyc_Tcpat_getoargs(pcon,obj);_T1A->f1= _T27;});_T1B= work_frame;({__typeof__(Cyc_Tcpat_getdargs(pcon,dsc))_T27=Cyc_Tcpat_getdargs(pcon,dsc);_T1B->f2= _T27;});{
struct Cyc_List_List*work2;work2= _cycalloc(sizeof(struct Cyc_List_List));_T1C= work2;_T1C->hd= work_frame;_T1D= work2;_T1D->tl= work;{
void*s=Cyc_Tcpat_and_match(ctx2,work2,right_hand_side,rules);_T1E= ctx;_T1F= 
Cyc_Tcpat_add_neg(dsc,pcon);_T20= work;_T21= Cyc_Tcpat_build_desc(_T1E,_T1F,_T20);_T22= rules;{void*f=Cyc_Tcpat_or_match(_T21,_T22);_T23= 
Cyc_Tcpat_ifeq(obj,pcon,s,f);return _T23;}}}}}};};}
# 1617
static void Cyc_Tcpat_check_exhaust_overlap(void*d,const struct _CycFn*not_exhaust,void*env1,const struct _CycFn*rhs_appears,void*env2,long*exhaust_done){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;long*_T5;long _T6;void(*_T7)(void);void(*_T8)(const struct _CycFn*self,void*,void*);long*_T9;void*_TA;void(*_TB)(void);void(*_TC)(const struct _CycFn*self,void*,void*);void*_TD;struct Cyc_Tcpat_Rhs*_TE;void*_TF;void*_T10;void*_T11;struct Cyc_List_List*_T12;void*_T13;struct _tuple0*_T14;void*_T15;const struct _CycFn*_T16;void*_T17;const struct _CycFn*_T18;void*_T19;long*_T1A;struct Cyc_List_List*_T1B;void*_T1C;const struct _CycFn*_T1D;void*_T1E;const struct _CycFn*_T1F;void*_T20;long*_T21;struct Cyc_List_List*_T22;void*_T23;_T0= d;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= d;{struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*_T24=(struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*)_T3;_T4= _T24->f1;_T23= (void*)_T4;}{void*td=_T23;_T5= exhaust_done;_T6= *_T5;
# 1622
if(_T6)goto _TL210;else{goto _TL212;}
_TL212:{const struct _CycFn*_T24=not_exhaust;_T7= _T24->call;_T8= (void(*)(const struct _CycFn*self,void*,void*))_T7;_T8(_T24,env1,td);}_T9= exhaust_done;
*_T9= 1;goto _TL211;_TL210: _TL211: goto _LL0;}case 1: _TA= d;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T24=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_TA;_T23= _T24->f1;}{struct Cyc_Tcpat_Rhs*r=_T23;{const struct _CycFn*_T24=rhs_appears;_TB= _T24->call;_TC= (void(*)(const struct _CycFn*self,void*,void*))_TB;_TD= env2;_TE= r;_TF= (void*)_TE;_TC(_T24,_TD,_TF);}goto _LL0;}default: _T10= d;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T24=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T10;_T22= _T24->f2;_T11= _T24->f3;_T23= (void*)_T11;}{struct Cyc_List_List*cases=_T22;void*def=_T23;
# 1631
_TL216: if(cases!=0)goto _TL214;else{goto _TL215;}
_TL214: _T12= cases;_T13= _T12->hd;_T14= (struct _tuple0*)_T13;{struct _tuple0 _T24=*_T14;void*_T25;_T25= _T24.f1;{void*d=_T25;_T15= d;_T16= not_exhaust;_T17= env1;_T18= rhs_appears;_T19= env2;_T1A= exhaust_done;
Cyc_Tcpat_check_exhaust_overlap(_T15,_T16,_T17,_T18,_T19,_T1A);}}_T1B= cases;
# 1631
cases= _T1B->tl;goto _TL216;_TL215: _T1C= def;_T1D= not_exhaust;_T1E= env1;_T1F= rhs_appears;_T20= env2;_T21= exhaust_done;
# 1635
Cyc_Tcpat_check_exhaust_overlap(_T1C,_T1D,_T1E,_T1F,_T20,_T21);goto _LL0;}}_LL0:;}
# 1644
static struct _tuple25*Cyc_Tcpat_get_match(int*ctr,struct Cyc_Absyn_Switch_clause*swc){struct Cyc_Absyn_Switch_clause*_T0;struct Cyc_Absyn_Pat*_T1;struct Cyc_Tcpat_Rhs*_T2;struct Cyc_Tcpat_Rhs*_T3;struct Cyc_Absyn_Switch_clause*_T4;struct Cyc_Absyn_Pat*_T5;struct Cyc_Tcpat_Rhs*_T6;struct Cyc_Absyn_Switch_clause*_T7;struct Cyc_Absyn_Switch_clause*_T8;struct Cyc_Absyn_Exp*_T9;union Cyc_Tcpat_PatOrWhere _TA;struct Cyc_Absyn_Switch_clause*_TB;struct Cyc_List_List*_TC;int*_TD;int _TE;union Cyc_Tcpat_PatOrWhere _TF;struct _fat_ptr _T10;union Cyc_Tcpat_PatOrWhere _T11;int*_T12;int*_T13;int _T14;struct Cyc_List_List*_T15;struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_T16;struct _fat_ptr _T17;union Cyc_Tcpat_PatOrWhere _T18;struct _tuple25*_T19;_T0= swc;_T1= _T0->pattern;{
void*sp0=Cyc_Tcpat_compile_pat(_T1);
struct Cyc_Tcpat_Rhs*rhs;rhs= _cycalloc(sizeof(struct Cyc_Tcpat_Rhs));_T2= rhs;_T2->used= 0;_T3= rhs;_T4= swc;_T5= _T4->pattern;_T3->pat_loc= _T5->loc;_T6= rhs;_T7= swc;_T6->rhs= _T7->body;{
void*sp;_T8= swc;_T9= _T8->where_clause;
if(_T9==0)goto _TL217;{union Cyc_Tcpat_PatOrWhere _T1A;_T1A.where_clause.tag= 2U;_TB= swc;
_T1A.where_clause.val= _TB->where_clause;_TA= _T1A;}{union Cyc_Tcpat_PatOrWhere w=_TA;{void*_T1A[2];
_T1A[0]= sp0;_TD= ctr;_TE= *_TD;_TF= w;({__typeof__(Cyc_Tcpat_int_pat(_TE,_TF))_T1B=Cyc_Tcpat_int_pat(_TE,_TF);_T1A[1]= _T1B;});_T10= _tag_fat(_T1A,sizeof(void*),2);_TC= Cyc_List_list(_T10);}_T11= w;sp= Cyc_Tcpat_tuple_pat(_TC,_T11);_T12= ctr;_T13= ctr;_T14= *_T13;
*_T12= _T14 + 1;}goto _TL218;
# 1653
_TL217:{void*_T1A[2];_T1A[0]= sp0;{struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_T1B=_cycalloc(sizeof(struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct));_T1B->tag= 0;_T16= (struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*)_T1B;}_T1A[1]= (void*)_T16;_T17= _tag_fat(_T1A,sizeof(void*),2);_T15= Cyc_List_list(_T17);}{union Cyc_Tcpat_PatOrWhere _T1A;_T1A.where_clause.tag= 2U;_T1A.where_clause.val= 0;_T18= _T1A;}sp= Cyc_Tcpat_tuple_pat(_T15,_T18);_TL218:{struct _tuple25*_T1A=_cycalloc(sizeof(struct _tuple25));
_T1A->f0= sp;_T1A->f1= rhs;_T19= (struct _tuple25*)_T1A;}return _T19;}}}char Cyc_Tcpat_Desc2string[12U]="Desc2string";struct Cyc_Tcpat_Desc2string_exn_struct{char*tag;};
# 1659
struct Cyc_Tcpat_Desc2string_exn_struct Cyc_Tcpat_Desc2string_val={Cyc_Tcpat_Desc2string};
# 1661
static struct _fat_ptr Cyc_Tcpat_descs2string(struct Cyc_List_List*);
static struct _fat_ptr Cyc_Tcpat_desc2string(void*d){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Tcpat_Con_s*_T4;struct Cyc_Tcpat_Con_s*_T5;struct _union_PatOrWhere_where_clause _T6;unsigned _T7;struct Cyc_List_List*_T8;void*_T9;struct _fat_ptr _TA;struct _union_PatOrWhere_pattern _TB;struct Cyc_Absyn_Pat*_TC;int*_TD;unsigned _TE;struct _fat_ptr _TF;struct Cyc_Absyn_Vardecl*_T10;struct _tuple2*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct Cyc_Absyn_Vardecl*_T15;struct _tuple2*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct Cyc_Absyn_Vardecl*_T1B;struct _tuple2*_T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc_Absyn_Tvar*_T1E;struct _fat_ptr*_T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct Cyc_String_pa_PrintArg_struct _T23;struct _fat_ptr _T24;struct _fat_ptr _T25;void*_T26;void*_T27;int*_T28;unsigned _T29;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;struct Cyc_Absyn_Aggrdecl*_T2F;enum Cyc_Absyn_AggrKind _T30;int _T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct _tuple18*_T34;struct _tuple18*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct _tuple18*_T39;struct _tuple18*_T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;void*_T3D;int*_T3E;int _T3F;struct Cyc_List_List*_T40;void*_T41;struct _tuple18*_T42;struct Cyc_List_List*_T43;void*_T44;struct _fat_ptr _T45;struct Cyc_String_pa_PrintArg_struct _T46;struct Cyc_Absyn_Aggrdecl*_T47;struct _tuple2*_T48;struct Cyc_String_pa_PrintArg_struct _T49;struct _fat_ptr*_T4A;struct Cyc_String_pa_PrintArg_struct _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;struct Cyc_String_pa_PrintArg_struct _T4F;struct Cyc_Absyn_Aggrdecl*_T50;struct _tuple2*_T51;struct Cyc_String_pa_PrintArg_struct _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;long _T55;struct _fat_ptr _T56;struct Cyc_String_pa_PrintArg_struct _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct Cyc_String_pa_PrintArg_struct _T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;struct Cyc_Warn_String_Warn_Warg_struct _T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct Cyc_String_pa_PrintArg_struct _T61;struct Cyc_Absyn_Datatypefield*_T62;struct _tuple2*_T63;struct _fat_ptr _T64;struct _fat_ptr _T65;struct _fat_ptr _T66;struct Cyc_String_pa_PrintArg_struct _T67;struct Cyc_Absyn_Datatypefield*_T68;struct _tuple2*_T69;struct Cyc_String_pa_PrintArg_struct _T6A;struct _fat_ptr _T6B;struct _fat_ptr _T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;struct Cyc_Int_pa_PrintArg_struct _T6F;int _T70;struct _fat_ptr _T71;struct _fat_ptr _T72;struct _fat_ptr _T73;struct Cyc_Int_pa_PrintArg_struct _T74;char _T75;int _T76;struct _fat_ptr _T77;struct _fat_ptr _T78;struct _fat_ptr _T79;struct Cyc_Absyn_Enumfield*_T7A;struct _tuple2*_T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;struct Cyc_Tcpat_Desc2string_exn_struct*_T7E;struct Cyc_Tcpat_Desc2string_exn_struct*_T7F;void*_T80;long _T81;struct _fat_ptr _T82;void*_T83;struct Cyc_Tcpat_Con_s*_T84;union Cyc_Tcpat_PatOrWhere _T85;struct _union_PatOrWhere_where_clause _T86;unsigned _T87;unsigned _T88;int _T89;struct Cyc_Tcpat_Desc2string_exn_struct*_T8A;struct Cyc_Tcpat_Desc2string_exn_struct*_T8B;struct Cyc_Absyn_Pat*_T8C;struct Cyc_Tcpat_Con_s*_T8D;struct _union_PatOrWhere_pattern _T8E;unsigned _T8F;struct _union_PatOrWhere_pattern _T90;struct Cyc_Absyn_Pat*_T91;void*_T92;void*_T93;int*_T94;unsigned _T95;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T96;void*_T97;int*_T98;unsigned _T99;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9A;void*_T9B;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T9C;enum Cyc_Absyn_Size_of _T9D;struct Cyc_Set_Set*_T9E;int _T9F;char _TA0;struct Cyc_Absyn_Pat*_TA1;struct Cyc_Tcpat_Con_s*_TA2;void*_TA3;long _TA4;struct _fat_ptr _TA5;struct Cyc_Int_pa_PrintArg_struct _TA6;int _TA7;struct _fat_ptr _TA8;struct _fat_ptr _TA9;struct Cyc_Tcpat_Desc2string_exn_struct*_TAA;struct Cyc_Tcpat_Desc2string_exn_struct*_TAB;struct Cyc_Set_Set*_TAC;unsigned _TAD;int _TAE;struct Cyc_Tcpat_Con_s*_TAF;union Cyc_Tcpat_PatOrWhere _TB0;struct Cyc_Tcpat_Con_s*_TB1;void*_TB2;long _TB3;struct _fat_ptr _TB4;struct Cyc_Int_pa_PrintArg_struct _TB5;unsigned _TB6;int _TB7;struct _fat_ptr _TB8;struct _fat_ptr _TB9;struct Cyc_Tcpat_Desc2string_exn_struct*_TBA;struct Cyc_Tcpat_Desc2string_exn_struct*_TBB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBC;void*_TBD;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TBE;union Cyc_Absyn_DatatypeInfo _TBF;struct _union_DatatypeInfo_KnownDatatype _TC0;unsigned _TC1;void*_TC2;union Cyc_Absyn_DatatypeInfo _TC3;struct _union_DatatypeInfo_KnownDatatype _TC4;struct Cyc_Absyn_Datatypedecl**_TC5;struct Cyc_Absyn_Datatypedecl*_TC6;long _TC7;struct Cyc_Tcpat_Desc2string_exn_struct*_TC8;struct Cyc_Tcpat_Desc2string_exn_struct*_TC9;struct Cyc_Absyn_Datatypedecl*_TCA;struct Cyc_Core_Opt*_TCB;struct Cyc_Core_Opt*_TCC;void*_TCD;struct Cyc_List_List*_TCE;unsigned long long _TCF;struct Cyc_List_List*_TD0;void*_TD1;struct Cyc_Absyn_Datatypefield*_TD2;struct _tuple2*_TD3;struct _tuple2 _TD4;struct _fat_ptr*_TD5;struct Cyc_List_List*_TD6;void*_TD7;struct Cyc_Absyn_Datatypefield*_TD8;struct Cyc_Set_Set*_TD9;struct Cyc_Tcpat_Con_s*_TDA;struct Cyc_Tcpat_Con_s*_TDB;void*_TDC;long _TDD;struct _fat_ptr _TDE;int _TDF;struct _fat_ptr _TE0;struct Cyc_String_pa_PrintArg_struct _TE1;struct _fat_ptr _TE2;struct _fat_ptr _TE3;struct Cyc_List_List*_TE4;struct Cyc_Tcpat_Desc2string_exn_struct*_TE5;struct Cyc_Tcpat_Desc2string_exn_struct*_TE6;void*_TE7;struct Cyc_Absyn_Aggrdecl*_TE8;enum Cyc_Absyn_AggrKind _TE9;int _TEA;struct Cyc_Tcpat_Desc2string_exn_struct*_TEB;struct Cyc_Tcpat_Desc2string_exn_struct*_TEC;struct Cyc_Absyn_Aggrdecl*_TED;struct Cyc_Absyn_AggrdeclImpl*_TEE;struct Cyc_Absyn_AggrdeclImpl*_TEF;struct Cyc_Absyn_Aggrdecl*_TF0;struct _fat_ptr*_TF1;struct Cyc_List_List*_TF2;unsigned long long _TF3;struct Cyc_List_List*_TF4;void*_TF5;struct Cyc_Absyn_Aggrfield*_TF6;struct _fat_ptr*_TF7;struct Cyc_Set_Set*_TF8;struct Cyc_Tcpat_Con_s*_TF9;struct Cyc_Tcpat_Con_s*_TFA;void*_TFB;long _TFC;struct _fat_ptr _TFD;struct Cyc_String_pa_PrintArg_struct _TFE;struct Cyc_String_pa_PrintArg_struct _TFF;struct _fat_ptr _T100;struct _fat_ptr _T101;struct Cyc_List_List*_T102;struct Cyc_Tcpat_Desc2string_exn_struct*_T103;struct Cyc_Tcpat_Desc2string_exn_struct*_T104;struct Cyc_Absyn_PtrInfo _T105;struct Cyc_Absyn_PtrAtts _T106;long _T107;struct Cyc_Set_Set*_T108;struct Cyc_Tcpat_Con_s*_T109;void*_T10A;long _T10B;struct _fat_ptr _T10C;struct _fat_ptr _T10D;struct Cyc_Tcpat_Desc2string_exn_struct*_T10E;struct Cyc_Tcpat_Desc2string_exn_struct*_T10F;struct Cyc_Set_Set*_T110;struct Cyc_List_List*_T111;struct Cyc_Tcpat_Con_s*_T112;_T0= d;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL219;_T3= d;{struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_T113=(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*)_T3;_T112= _T113->f1;_T111= _T113->f2;}{struct Cyc_Tcpat_Con_s*c=_T112;struct Cyc_List_List*ds=_T111;_T4= c;{
# 1665
union Cyc_Tcpat_Name_value n=_T4->name;
struct Cyc_Absyn_Pat*p;_T5= c;{
union Cyc_Tcpat_PatOrWhere _T113=_T5->orig_pat;struct Cyc_Absyn_Pat*_T114;_T6= _T113.where_clause;_T7= _T6.tag;if(_T7!=2)goto _TL21B;_T8= 
# 1669
_check_null(ds);_T9= _T8->hd;_TA= Cyc_Tcpat_desc2string(_T9);return _TA;_TL21B: _TB= _T113.pattern;_T114= _TB.val;{struct Cyc_Absyn_Pat*p2=_T114;
# 1671
p= p2;goto _LL5;}_LL5:;}_TC= p;{
# 1674
void*_T113=_TC->r;struct Cyc_Absyn_Exp*_T114;struct Cyc_Absyn_Enumfield*_T115;struct _fat_ptr _T116;char _T117;int _T118;struct Cyc_Absyn_Datatypefield*_T119;struct Cyc_List_List*_T11A;struct Cyc_Absyn_Vardecl*_T11B;void*_T11C;_TD= (int*)_T113;_TE= *_TD;switch(_TE){case 0: _TF= 
# 1676
_tag_fat("_",sizeof(char),2U);return _TF;case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T11D=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T113;_T11C= _T11D->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11C;_T10= vd;_T11= _T10->name;_T12= 
# 1678
Cyc_Absynpp_qvar2string(_T11);return _T12;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T11D=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T113;_T11C= _T11D->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11C;{struct Cyc_String_pa_PrintArg_struct _T11D;_T11D.tag= 0;_T15= vd;_T16= _T15->name;
# 1680
({__typeof__(Cyc_Absynpp_qvar2string(_T16))_T11E=Cyc_Absynpp_qvar2string(_T16);_T11D.f1= _T11E;});_T14= _T11D;}{struct Cyc_String_pa_PrintArg_struct _T11D=_T14;void*_T11E[1];_T11E[0]= & _T11D;_T17= _tag_fat("*%s",sizeof(char),4U);_T18= _tag_fat(_T11E,sizeof(void*),1);_T13= Cyc_aprintf(_T17,_T18);}return _T13;}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T11D=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T113;_T11C= _T11D->f1;_T11B= _T11D->f2;}{struct Cyc_Absyn_Tvar*tv=_T11C;struct Cyc_Absyn_Vardecl*vd=_T11B;{struct Cyc_String_pa_PrintArg_struct _T11D;_T11D.tag= 0;_T1B= vd;_T1C= _T1B->name;
# 1682
({__typeof__(Cyc_Absynpp_qvar2string(_T1C))_T11E=Cyc_Absynpp_qvar2string(_T1C);_T11D.f1= _T11E;});_T1A= _T11D;}{struct Cyc_String_pa_PrintArg_struct _T11D=_T1A;{struct Cyc_String_pa_PrintArg_struct _T11E;_T11E.tag= 0;_T1E= tv;_T1F= _T1E->name;_T11E.f1= *_T1F;_T1D= _T11E;}{struct Cyc_String_pa_PrintArg_struct _T11E=_T1D;void*_T11F[2];_T11F[0]= & _T11D;_T11F[1]= & _T11E;_T20= _tag_fat("%s<`%s>",sizeof(char),8U);_T21= _tag_fat(_T11F,sizeof(void*),2);_T19= Cyc_aprintf(_T20,_T21);}}return _T19;}case 5:{struct Cyc_String_pa_PrintArg_struct _T11D;_T11D.tag= 0;
# 1684
({__typeof__(Cyc_Tcpat_descs2string(ds))_T11E=Cyc_Tcpat_descs2string(ds);_T11D.f1= _T11E;});_T23= _T11D;}{struct Cyc_String_pa_PrintArg_struct _T11D=_T23;void*_T11E[1];_T11E[0]= & _T11D;_T24= _tag_fat("&%s",sizeof(char),4U);_T25= _tag_fat(_T11E,sizeof(void*),1);_T22= Cyc_aprintf(_T24,_T25);}return _T22;case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T11D=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T113;_T26= _T11D->f1;_T11C= (void*)_T26;_T11A= _T11D->f4;}{void*atype=_T11C;struct Cyc_List_List*dlps=_T11A;_T27= 
# 1686
_check_null(atype);{void*_T11D=Cyc_Absyn_compress(_T27);long _T11E;union Cyc_Absyn_AggrInfo _T11F;_T28= (int*)_T11D;_T29= *_T28;switch(_T29){case 0: _T2A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11D;_T2B= _T2A->f1;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=24)goto _TL21F;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T120=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11D;_T2E= _T120->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T121=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2E;_T11F= _T121->f1;}}{union Cyc_Absyn_AggrInfo ainfo=_T11F;
# 1688
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(ainfo);_T2F= ad;_T30= _T2F->kind;_T31= (int)_T30;
if(_T31!=1)goto _TL221;{struct _fat_ptr*_T120;if(dlps==0)goto _TL223;_T32= dlps;_T33= (struct Cyc_List_List*)_T32;_T34= _T33->hd;_T35= (struct _tuple18*)_T34;_T36= _T35->f0;if(_T36==0)goto _TL225;_T37= dlps;_T38= (struct Cyc_List_List*)_T37;_T39= _T38->hd;_T3A= (struct _tuple18*)_T39;_T3B= _T3A->f0;_T3C= (struct Cyc_List_List*)_T3B;_T3D= _T3C->hd;_T3E= (int*)_T3D;_T3F= *_T3E;if(_T3F!=1)goto _TL227;_T40= dlps;{struct Cyc_List_List _T121=*_T40;_T41= _T121.hd;_T42= (struct _tuple18*)_T41;{struct _tuple18 _T122=*_T42;_T43= _T122.f0;{struct Cyc_List_List _T123=*_T43;_T44= _T123.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T124=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T44;_T120= _T124->f1;}}}}{struct _fat_ptr*f=_T120;{struct Cyc_String_pa_PrintArg_struct _T121;_T121.tag= 0;_T47= ad;_T48= _T47->name;
# 1692
({__typeof__(Cyc_Absynpp_qvar2string(_T48))_T122=Cyc_Absynpp_qvar2string(_T48);_T121.f1= _T122;});_T46= _T121;}{struct Cyc_String_pa_PrintArg_struct _T121=_T46;{struct Cyc_String_pa_PrintArg_struct _T122;_T122.tag= 0;_T4A= f;_T122.f1= *_T4A;_T49= _T122;}{struct Cyc_String_pa_PrintArg_struct _T122=_T49;{struct Cyc_String_pa_PrintArg_struct _T123;_T123.tag= 0;({__typeof__(Cyc_Tcpat_descs2string(ds))_T124=Cyc_Tcpat_descs2string(ds);_T123.f1= _T124;});_T4B= _T123;}{struct Cyc_String_pa_PrintArg_struct _T123=_T4B;void*_T124[3];_T124[0]= & _T121;_T124[1]= & _T122;_T124[2]= & _T123;_T4C= _tag_fat("%s{.%s = %s}",sizeof(char),13U);_T4D= _tag_fat(_T124,sizeof(void*),3);_T45= Cyc_aprintf(_T4C,_T4D);}}}return _T45;}_TL227: goto _LL33;_TL225: goto _LL33;_TL223: _LL33: goto _LL30;_LL30:;}goto _TL222;_TL221: _TL222:{struct Cyc_String_pa_PrintArg_struct _T120;_T120.tag= 0;_T50= ad;_T51= _T50->name;
# 1696
({__typeof__(Cyc_Absynpp_qvar2string(_T51))_T121=Cyc_Absynpp_qvar2string(_T51);_T120.f1= _T121;});_T4F= _T120;}{struct Cyc_String_pa_PrintArg_struct _T120=_T4F;{struct Cyc_String_pa_PrintArg_struct _T121;_T121.tag= 0;({__typeof__(Cyc_Tcpat_descs2string(ds))_T122=Cyc_Tcpat_descs2string(ds);_T121.f1= _T122;});_T52= _T121;}{struct Cyc_String_pa_PrintArg_struct _T121=_T52;void*_T122[2];_T122[0]= & _T120;_T122[1]= & _T121;_T53= _tag_fat("%s{%s}",sizeof(char),7U);_T54= _tag_fat(_T122,sizeof(void*),2);_T4E= Cyc_aprintf(_T53,_T54);}}return _T4E;}_TL21F: goto _LL2E;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T120=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T11D;_T11E= _T120->f2;}{long is_tuple=_T11E;_T55= is_tuple;
# 1698
if(!_T55)goto _TL229;{struct Cyc_String_pa_PrintArg_struct _T120;_T120.tag= 0;
({__typeof__(Cyc_Tcpat_descs2string(ds))_T121=Cyc_Tcpat_descs2string(ds);_T120.f1= _T121;});_T57= _T120;}{struct Cyc_String_pa_PrintArg_struct _T120=_T57;void*_T121[1];_T121[0]= & _T120;_T58= _tag_fat("$(%s)",sizeof(char),6U);_T59= _tag_fat(_T121,sizeof(void*),1);_T56= Cyc_aprintf(_T58,_T59);}return _T56;
# 1701
_TL229:{struct Cyc_String_pa_PrintArg_struct _T120;_T120.tag= 0;({__typeof__(Cyc_Tcpat_descs2string(ds))_T121=Cyc_Tcpat_descs2string(ds);_T120.f1= _T121;});_T5B= _T120;}{struct Cyc_String_pa_PrintArg_struct _T120=_T5B;void*_T121[1];_T121[0]= & _T120;_T5C= _tag_fat("{%s}",sizeof(char),5U);_T5D= _tag_fat(_T121,sizeof(void*),1);_T5A= Cyc_aprintf(_T5C,_T5D);}return _T5A;}default: _LL2E:{struct Cyc_Warn_String_Warn_Warg_struct _T120;_T120.tag= 0;
# 1703
({__typeof__(_tag_fat("bad type in aggr_p",sizeof(char),19U))_T121=_tag_fat("bad type in aggr_p",sizeof(char),19U);_T120.f1= _T121;});_T5E= _T120;}{struct Cyc_Warn_String_Warn_Warg_struct _T120=_T5E;void*_T121[1];_T121[0]= & _T120;_T5F= _tag_fat(_T121,sizeof(void*),1);Cyc_Warn_impos2(_T5F);}};}}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T11D=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T113;_T119= _T11D->f2;}{struct Cyc_Absyn_Datatypefield*tuf=_T119;
# 1706
if(ds!=0)goto _TL22B;{struct Cyc_String_pa_PrintArg_struct _T11D;_T11D.tag= 0;_T62= tuf;_T63= _T62->name;
({__typeof__(Cyc_Absynpp_qvar2string(_T63))_T11E=Cyc_Absynpp_qvar2string(_T63);_T11D.f1= _T11E;});_T61= _T11D;}{struct Cyc_String_pa_PrintArg_struct _T11D=_T61;void*_T11E[1];_T11E[0]= & _T11D;_T64= _tag_fat("%s",sizeof(char),3U);_T65= _tag_fat(_T11E,sizeof(void*),1);_T60= Cyc_aprintf(_T64,_T65);}return _T60;
# 1709
_TL22B:{struct Cyc_String_pa_PrintArg_struct _T11D;_T11D.tag= 0;_T68= tuf;_T69= _T68->name;({__typeof__(Cyc_Absynpp_qvar2string(_T69))_T11E=Cyc_Absynpp_qvar2string(_T69);_T11D.f1= _T11E;});_T67= _T11D;}{struct Cyc_String_pa_PrintArg_struct _T11D=_T67;{struct Cyc_String_pa_PrintArg_struct _T11E;_T11E.tag= 0;({__typeof__(Cyc_Tcpat_descs2string(ds))_T11F=Cyc_Tcpat_descs2string(ds);_T11E.f1= _T11F;});_T6A= _T11E;}{struct Cyc_String_pa_PrintArg_struct _T11E=_T6A;void*_T11F[2];_T11F[0]= & _T11D;_T11F[1]= & _T11E;_T6B= _tag_fat("%s(%s)",sizeof(char),7U);_T6C= _tag_fat(_T11F,sizeof(void*),2);_T66= Cyc_aprintf(_T6B,_T6C);}}return _T66;}case 8: _T6D= 
# 1711
_tag_fat("NULL",sizeof(char),5U);return _T6D;case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T11D=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T113;_T118= _T11D->f2;}{int i=_T118;{struct Cyc_Int_pa_PrintArg_struct _T11D;_T11D.tag= 1;_T70= i;
# 1713
_T11D.f1= (unsigned long)_T70;_T6F= _T11D;}{struct Cyc_Int_pa_PrintArg_struct _T11D=_T6F;void*_T11E[1];_T11E[0]= & _T11D;_T71= _tag_fat("%d",sizeof(char),3U);_T72= _tag_fat(_T11E,sizeof(void*),1);_T6E= Cyc_aprintf(_T71,_T72);}return _T6E;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_T11D=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T113;_T117= _T11D->f1;}{char c=_T117;{struct Cyc_Int_pa_PrintArg_struct _T11D;_T11D.tag= 1;_T75= c;_T76= (int)_T75;
# 1715
_T11D.f1= (unsigned long)_T76;_T74= _T11D;}{struct Cyc_Int_pa_PrintArg_struct _T11D=_T74;void*_T11E[1];_T11E[0]= & _T11D;_T77= _tag_fat("%d",sizeof(char),3U);_T78= _tag_fat(_T11E,sizeof(void*),1);_T73= Cyc_aprintf(_T77,_T78);}return _T73;}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T11D=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T113;_T116= _T11D->f1;_T118= _T11D->f2;}{struct _fat_ptr f=_T116;int i=_T118;_T79= f;
# 1717
return _T79;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T11D=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T113;_T115= _T11D->f2;}{struct Cyc_Absyn_Enumfield*ef=_T115;_T115= ef;goto _LL24;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T11D=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T113;_T115= _T11D->f2;}_LL24: {struct Cyc_Absyn_Enumfield*ef=_T115;_T7A= ef;_T7B= _T7A->name;_T7C= 
# 1721
Cyc_Absynpp_qvar2string(_T7B);return _T7C;}case 16:{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T11D=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T113;_T114= _T11D->f1;}{struct Cyc_Absyn_Exp*e=_T114;_T7D= 
# 1723
Cyc_Absynpp_exp2string(e);return _T7D;}default: _T7E= & Cyc_Tcpat_Desc2string_val;_T7F= (struct Cyc_Tcpat_Desc2string_exn_struct*)_T7E;_rethrow(_T7F);};}}}goto _TL21A;_TL219: _T80= d;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T113=(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T80;_T110= _T113->f1;}{struct Cyc_Set_Set*s=_T110;_T81= 
# 1728
Cyc_Set_is_empty(s);if(!_T81)goto _TL22D;_T82= 
_tag_fat("_",sizeof(char),2U);return _T82;_TL22D: _T83= Cyc_Set_choose(s);{
struct Cyc_Tcpat_Con_s*c=(struct Cyc_Tcpat_Con_s*)_T83;_T84= c;_T85= _T84->orig_pat;_T86= _T85.where_clause;_T87= _T86.tag;_T88= _T87==2;_T89= (int)_T88;
# 1733
if(!_T89)goto _TL22F;_T8A= & Cyc_Tcpat_Desc2string_val;_T8B= (struct Cyc_Tcpat_Desc2string_exn_struct*)_T8A;_rethrow(_T8B);goto _TL230;_TL22F: _TL230: _T8D= c;{union Cyc_Tcpat_PatOrWhere _T113=_T8D->orig_pat;_T8E= _T113.pattern;_T8F= _T8E.tag;if(_T8F==1)goto _TL231;_throw_match();goto _TL232;_TL231: _TL232: _T90= _T113.pattern;_T8C= _T90.val;}{
# 1735
struct Cyc_Absyn_Pat*orig_pat=_T8C;_T91= orig_pat;_T92= _T91->topt;_T93= 
_check_null(_T92);{void*_T113=Cyc_Absyn_compress(_T93);union Cyc_Absyn_AggrInfo _T114;void*_T115;_T94= (int*)_T113;_T95= *_T94;switch(_T95){case 0: _T96= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T113;_T97= _T96->f1;_T98= (int*)_T97;_T99= *_T98;switch(_T99){case 1: _T9A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T113;_T9B= _T9A->f1;_T9C= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T9B;_T9D= _T9C->f2;if(_T9D!=Cyc_Absyn_Char_sz)goto _TL235;{
# 1739
int i=0;_TL23A: if(i < 256)goto _TL238;else{goto _TL239;}
_TL238: _T9E= s;_T9F= i;_TA0= (char)_T9F;_TA1= orig_pat;_TA2= Cyc_Tcpat_char_con(_TA0,_TA1);_TA3= (void*)_TA2;_TA4= Cyc_Set_member(_T9E,_TA3);if(_TA4)goto _TL23B;else{goto _TL23D;}
_TL23D:{struct Cyc_Int_pa_PrintArg_struct _T116;_T116.tag= 1;_TA7= i;_T116.f1= (unsigned long)_TA7;_TA6= _T116;}{struct Cyc_Int_pa_PrintArg_struct _T116=_TA6;void*_T117[1];_T117[0]= & _T116;_TA8= _tag_fat("%d",sizeof(char),3U);_TA9= _tag_fat(_T117,sizeof(void*),1);_TA5= Cyc_aprintf(_TA8,_TA9);}return _TA5;_TL23B:
# 1739
 i= i + 1;goto _TL23A;_TL239:;}_TAA= & Cyc_Tcpat_Desc2string_val;_TAB= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TAA;_rethrow(_TAB);goto _TL236;_TL235:{
# 1745
unsigned i=0U;_TL241: if(i < 4294967295U)goto _TL23F;else{goto _TL240;}
_TL23F: _TAC= s;_TAD= i;_TAE= (int)_TAD;_TAF= c;_TB0= _TAF->orig_pat;_TB1= Cyc_Tcpat_int_con(_TAE,_TB0);_TB2= (void*)_TB1;_TB3= Cyc_Set_member(_TAC,_TB2);if(_TB3)goto _TL242;else{goto _TL244;}
_TL244:{struct Cyc_Int_pa_PrintArg_struct _T116;_T116.tag= 1;_TB6= i;_TB7= (int)_TB6;_T116.f1= (unsigned long)_TB7;_TB5= _T116;}{struct Cyc_Int_pa_PrintArg_struct _T116=_TB5;void*_T117[1];_T117[0]= & _T116;_TB8= _tag_fat("%d",sizeof(char),3U);_TB9= _tag_fat(_T117,sizeof(void*),1);_TB4= Cyc_aprintf(_TB8,_TB9);}return _TB4;_TL242:
# 1745
 i= i + 1;goto _TL241;_TL240:;}_TBA= & Cyc_Tcpat_Desc2string_val;_TBB= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TBA;_rethrow(_TBB);_TL236:;case 22: _TBC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T113;_TBD= _TBC->f1;_TBE= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TBD;_TBF= _TBE->f1;_TC0= _TBF.KnownDatatype;_TC1= _TC0.tag;if(_TC1!=2)goto _TL245;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T116=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T113;_TC2= _T116->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T117=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TC2;_TC3= _T117->f1;_TC4= _TC3.KnownDatatype;_TC5= _TC4.val;{struct Cyc_Absyn_Datatypedecl*_T118=*_TC5;_T115= _T118;}}}{struct Cyc_Absyn_Datatypedecl*tud=_T115;_TC6= tud;_TC7= _TC6->is_extensible;
# 1754
if(!_TC7)goto _TL247;_TC8= & Cyc_Tcpat_Desc2string_val;_TC9= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TC8;_rethrow(_TC9);goto _TL248;_TL247: _TL248: _TCA= tud;_TCB= _TCA->fields;_TCC= 
# 1756
_check_null(_TCB);_TCD= _TCC->v;{struct Cyc_List_List*fields=(struct Cyc_List_List*)_TCD;
int span=Cyc_List_length(fields);
_TL24C: _TCE= fields;_TCF= (unsigned long long)_TCE;if(_TCF)goto _TL24A;else{goto _TL24B;}
_TL24A: _TD0= fields;_TD1= _TD0->hd;_TD2= (struct Cyc_Absyn_Datatypefield*)_TD1;_TD3= _TD2->name;_TD4= *_TD3;_TD5= _TD4.f1;{struct _fat_ptr n=*_TD5;_TD6= fields;_TD7= _TD6->hd;_TD8= (struct Cyc_Absyn_Datatypefield*)_TD7;{
struct Cyc_List_List*args=_TD8->typs;_TD9= s;{struct Cyc_Tcpat_Con_s*_T116=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));
({__typeof__(Cyc_Tcpat_Name_v(n))_T117=Cyc_Tcpat_Name_v(n);_T116->name= _T117;});_T116->arity= 0;_T116->span= 0;_TDB= c;_T116->orig_pat= _TDB->orig_pat;_TDA= (struct Cyc_Tcpat_Con_s*)_T116;}_TDC= (void*)_TDA;_TDD= Cyc_Set_member(_TD9,_TDC);if(_TDD)goto _TL24D;else{goto _TL24F;}
_TL24F: _TDF= Cyc_List_length(args);if(_TDF!=0)goto _TL250;_TDE= n;goto _TL251;_TL250:{struct Cyc_String_pa_PrintArg_struct _T116;_T116.tag= 0;_T116.f1= n;_TE1= _T116;}{struct Cyc_String_pa_PrintArg_struct _T116=_TE1;void*_T117[1];_T117[0]= & _T116;_TE2= _tag_fat("%s(...)",sizeof(char),8U);_TE3= _tag_fat(_T117,sizeof(void*),1);_TE0= Cyc_aprintf(_TE2,_TE3);}_TDE= _TE0;_TL251: return _TDE;_TL24D:;}}_TE4= fields;
# 1758
fields= _TE4->tl;goto _TL24C;_TL24B: _TE5= & Cyc_Tcpat_Desc2string_val;_TE6= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TE5;_rethrow(_TE6);}}goto _TL246;_TL245: goto _LL40;_TL246:;case 24:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T116=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T113;_TE7= _T116->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T117=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TE7;_T114= _T117->f1;}}{union Cyc_Absyn_AggrInfo ainfo=_T114;
# 1766
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(ainfo);_TE8= ad;_TE9= _TE8->kind;_TEA= (int)_TE9;
if(_TEA==1)goto _TL252;_TEB= & Cyc_Tcpat_Desc2string_val;_TEC= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TEB;_rethrow(_TEC);goto _TL253;_TL252: _TL253: _TED= ad;_TEE= _TED->impl;_TEF= 
# 1769
_check_null(_TEE);{struct Cyc_List_List*fields=_TEF->fields;
int span=Cyc_List_length(fields);_TF0= ad;{
struct _tuple2*_T116=_TF0->name;struct _fat_ptr _T117;{struct _tuple2 _T118=*_T116;_TF1= _T118.f1;{struct _fat_ptr _T119=*_TF1;_T117= _T119;}}{struct _fat_ptr union_name=_T117;
_TL257: _TF2= fields;_TF3= (unsigned long long)_TF2;if(_TF3)goto _TL255;else{goto _TL256;}
_TL255: _TF4= fields;_TF5= _TF4->hd;_TF6= (struct Cyc_Absyn_Aggrfield*)_TF5;_TF7= _TF6->name;{struct _fat_ptr n=*_TF7;_TF8= s;{struct Cyc_Tcpat_Con_s*_T118=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));
({__typeof__(Cyc_Tcpat_Name_v(n))_T119=Cyc_Tcpat_Name_v(n);_T118->name= _T119;});_T118->arity= 0;_T118->span= 0;_TFA= c;_T118->orig_pat= _TFA->orig_pat;_TF9= (struct Cyc_Tcpat_Con_s*)_T118;}_TFB= (void*)_TF9;_TFC= Cyc_Set_member(_TF8,_TFB);if(_TFC)goto _TL258;else{goto _TL25A;}
_TL25A:{struct Cyc_String_pa_PrintArg_struct _T118;_T118.tag= 0;_T118.f1= union_name;_TFE= _T118;}{struct Cyc_String_pa_PrintArg_struct _T118=_TFE;{struct Cyc_String_pa_PrintArg_struct _T119;_T119.tag= 0;_T119.f1= n;_TFF= _T119;}{struct Cyc_String_pa_PrintArg_struct _T119=_TFF;void*_T11A[2];_T11A[0]= & _T118;_T11A[1]= & _T119;_T100= _tag_fat("%s{.%s = _}",sizeof(char),12U);_T101= _tag_fat(_T11A,sizeof(void*),2);_TFD= Cyc_aprintf(_T100,_T101);}}return _TFD;_TL258:;}_T102= fields;
# 1772
fields= _T102->tl;goto _TL257;_TL256: _T103= & Cyc_Tcpat_Desc2string_val;_T104= (struct Cyc_Tcpat_Desc2string_exn_struct*)_T103;_rethrow(_T104);}}}}default: goto _LL40;};case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T116=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T113;_T105= _T116->f1;_T106= _T105.ptr_atts;_T115= _T106.nullable;}{void*n=_T115;_T107= 
# 1750
Cyc_Tcutil_force_type2bool(0,n);if(!_T107)goto _TL25B;_T108= s;_T109= Cyc_Tcpat_null_con(orig_pat);_T10A= (void*)_T109;_T10B= Cyc_Set_member(_T108,_T10A);if(_T10B)goto _TL25B;else{goto _TL25D;}
_TL25D: _T10C= _tag_fat("NULL",sizeof(char),5U);return _T10C;_TL25B: _T10D= 
_tag_fat("&_",sizeof(char),3U);return _T10D;}default: _LL40: _T10E= & Cyc_Tcpat_Desc2string_val;_T10F= (struct Cyc_Tcpat_Desc2string_exn_struct*)_T10E;_rethrow(_T10F);};}}}}_TL21A:;}
# 1783
static struct _fat_ptr*Cyc_Tcpat_desc2stringptr(void*d){struct _fat_ptr*_T0;{struct _fat_ptr*_T1=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(Cyc_Tcpat_desc2string(d))_T2=Cyc_Tcpat_desc2string(d);*_T1= _T2;});_T0= (struct _fat_ptr*)_T1;}return _T0;}static struct _fat_ptr*Cyc_Tcpat_desc2stringptr(void*);static void*Cyc_Tcpat_desc2stringptr__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_desc2stringptr(a0);}static const struct _CycFn Cyc_Tcpat_desc2stringptr__fn={(void(*)(void))Cyc_Tcpat_desc2stringptr__entry,(void(*)(void))Cyc_Tcpat_desc2stringptr};
static struct _fat_ptr Cyc_Tcpat_descs2string(struct Cyc_List_List*ds){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct _fat_ptr _TA;_T0= & Cyc_Tcpat_desc2stringptr__fn;_T1= ds;{
struct Cyc_List_List*ss=Cyc_List_map(_T0,_T1);
struct _fat_ptr*comma;comma= _cycalloc(sizeof(struct _fat_ptr));_T2= comma;({__typeof__(_tag_fat(",",sizeof(char),2U))_TB=_tag_fat(",",sizeof(char),2U);*_T2= _TB;});{
struct Cyc_List_List*x=ss;_TL261: if(x!=0)goto _TL25F;else{goto _TL260;}
_TL25F: _T3= x;_T4= _T3->tl;if(_T4==0)goto _TL262;_T5= x;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));
_TB->hd= comma;_T7= x;_TB->tl= _T7->tl;_T6= (struct Cyc_List_List*)_TB;}_T5->tl= _T6;_T8= x;
x= _T8->tl;goto _TL263;_TL262: _TL263: _T9= x;
# 1787
x= _T9->tl;goto _TL261;_TL260:;}_TA= 
# 1792
Cyc_strconcat_l(ss);return _TA;}}
# 1795
static void Cyc_Tcpat_not_exhaust_err(unsigned loc,void*desc){struct _handler_cons*_T0;int _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;unsigned _T4;struct _fat_ptr _T5;void*_T6;struct Cyc_Tcpat_Desc2string_exn_struct*_T7;char*_T8;char*_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;unsigned _TB;struct _fat_ptr _TC;struct _handler_cons _TD;_T0= & _TD;_push_handler(_T0);{int _TE=0;_T1= setjmp(_TD.handler);if(!_T1)goto _TL264;_TE= 1;goto _TL265;_TL264: _TL265: if(_TE)goto _TL266;else{goto _TL268;}_TL268:{
# 1797
struct _fat_ptr s=Cyc_Tcpat_desc2string(desc);{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;
({__typeof__(_tag_fat("patterns may not be exhaustive.\n\tmissing case for ",sizeof(char),51U))_T10=_tag_fat("patterns may not be exhaustive.\n\tmissing case for ",sizeof(char),51U);_TF.f1= _T10;});_T2= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_T2;{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;_T10.f1= s;_T3= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_T3;void*_T11[2];_T11[0]= & _TF;_T11[1]= & _T10;_T4= loc;_T5= _tag_fat(_T11,sizeof(void*),2);Cyc_Warn_err2(_T4,_T5);}}}_pop_handler();goto _TL267;_TL266: _T6= Cyc_Core_get_exn_thrown();{void*_TF=(void*)_T6;void*_T10;_T7= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TF;_T8= _T7->tag;_T9= Cyc_Tcpat_Desc2string;if(_T8!=_T9)goto _TL269;{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;
# 1801
({__typeof__(_tag_fat("patterns may not be exhaustive.",sizeof(char),32U))_T12=_tag_fat("patterns may not be exhaustive.",sizeof(char),32U);_T11.f1= _T12;});_TA= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_TA;void*_T12[1];_T12[0]= & _T11;_TB= loc;_TC= _tag_fat(_T12,sizeof(void*),1);Cyc_Warn_err2(_TB,_TC);}goto _LL0;_TL269: _T10= _TF;{void*exn=_T10;_rethrow(exn);}_LL0:;}_TL267:;}}
# 1805
static void Cyc_Tcpat_rule_occurs(int dummy,struct Cyc_Tcpat_Rhs*rhs){struct Cyc_Tcpat_Rhs*_T0;_T0= rhs;_T0->used= 1;}static void Cyc_Tcpat_not_exhaust_err(unsigned,void*);static void Cyc_Tcpat_not_exhaust_err__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_not_exhaust_err((unsigned)((long)a0),a1);}static const struct _CycFn Cyc_Tcpat_not_exhaust_err__fn={(void(*)(void))Cyc_Tcpat_not_exhaust_err__entry,(void(*)(void))Cyc_Tcpat_not_exhaust_err};static void Cyc_Tcpat_rule_occurs(int,struct Cyc_Tcpat_Rhs*);static void Cyc_Tcpat_rule_occurs__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_rule_occurs((int)((long)a0),(struct Cyc_Tcpat_Rhs*)a1);}static const struct _CycFn Cyc_Tcpat_rule_occurs__fn={(void(*)(void))Cyc_Tcpat_rule_occurs__entry,(void(*)(void))Cyc_Tcpat_rule_occurs};static struct _tuple25*Cyc_Tcpat_get_match(int*,struct Cyc_Absyn_Switch_clause*);static void*Cyc_Tcpat_get_match__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcpat_get_match((int*)a0,(struct Cyc_Absyn_Switch_clause*)a1);}static const struct _CycFn Cyc_Tcpat_get_match__fn={(void(*)(void))Cyc_Tcpat_get_match__entry,(void(*)(void))Cyc_Tcpat_get_match};
# 1807
void Cyc_Tcpat_check_switch_exhaustive(unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*swcs,void**dopt){const struct _CycFn*_T0;int*_T1;void*_T2;struct Cyc_List_List*_T3;void**_T4;void*_T5;const struct _CycFn*_T6;unsigned _T7;long _T8;void*_T9;const struct _CycFn*_TA;long _TB;void*_TC;long*_TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_Tcpat_Rhs*_T10;long _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;unsigned _T13;struct _fat_ptr _T14;struct Cyc_List_List*_T15;
# 1813
int where_ctr=0;
int*env=& where_ctr;_T0= & Cyc_Tcpat_get_match__fn;_T1= env;_T2= (void*)_T1;_T3= swcs;{
struct Cyc_List_List*match_rules=Cyc_List_map_c(_T0,_T2,_T3);
void*dec_tree=Cyc_Tcpat_match_compile(match_rules);_T4= dopt;
*_T4= dec_tree;{
# 1819
long ex_done=0;_T5= dec_tree;_T6= & Cyc_Tcpat_not_exhaust_err__fn;_T7= loc;_T8= (long)_T7;_T9= (void*)_T8;_TA= & Cyc_Tcpat_rule_occurs__fn;_TB= (long)0;_TC= (void*)_TB;_TD= & ex_done;
Cyc_Tcpat_check_exhaust_overlap(_T5,_T6,_T9,_TA,_TC,_TD);
_TL26E: if(match_rules!=0)goto _TL26C;else{goto _TL26D;}
_TL26C: _TE= match_rules;_TF= _TE->hd;{struct _tuple25*_T16=(struct _tuple25*)_TF;unsigned _T17;long _T18;{struct _tuple25 _T19=*_T16;_T10= _T19.f1;{struct Cyc_Tcpat_Rhs _T1A=*_T10;_T18= _T1A.used;_T17= _T1A.pat_loc;}}{long b=_T18;unsigned loc2=_T17;_T11= b;
if(_T11)goto _TL26F;else{goto _TL271;}
_TL271:{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
# 1826
({__typeof__(_tag_fat("redundant pattern (check for misspelled constructors in earlier patterns)",sizeof(char),74U))_T1A=_tag_fat("redundant pattern (check for misspelled constructors in earlier patterns)",sizeof(char),74U);_T19.f1= _T1A;});_T12= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T12;void*_T1A[1];_T1A[0]= & _T19;_T13= loc2;_T14= _tag_fat(_T1A,sizeof(void*),1);Cyc_Warn_err2(_T13,_T14);}goto _TL26D;_TL26F:;}}_T15= match_rules;
# 1821
match_rules= _T15->tl;goto _TL26E;_TL26D:;}}}
# 1837
static void Cyc_Tcpat_not_exhaust_warn(struct _tuple13*pr,void*desc){struct _tuple13*_T0;struct _handler_cons*_T1;int _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;struct _tuple13*_T5;struct _tuple13 _T6;unsigned _T7;struct _fat_ptr _T8;void*_T9;struct Cyc_Tcpat_Desc2string_exn_struct*_TA;char*_TB;char*_TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct _tuple13*_TE;struct _tuple13 _TF;unsigned _T10;struct _fat_ptr _T11;_T0= pr;
(*_T0).f1= 0;{struct _handler_cons _T12;_T1= & _T12;_push_handler(_T1);{int _T13=0;_T2= setjmp(_T12.handler);if(!_T2)goto _TL272;_T13= 1;goto _TL273;_TL272: _TL273: if(_T13)goto _TL274;else{goto _TL276;}_TL276:{
# 1840
struct _fat_ptr s=Cyc_Tcpat_desc2string(desc);{struct Cyc_Warn_String_Warn_Warg_struct _T14;_T14.tag= 0;
({__typeof__(_tag_fat("pattern not exhaustive.\n\tmissing case for ",sizeof(char),43U))_T15=_tag_fat("pattern not exhaustive.\n\tmissing case for ",sizeof(char),43U);_T14.f1= _T15;});_T3= _T14;}{struct Cyc_Warn_String_Warn_Warg_struct _T14=_T3;{struct Cyc_Warn_String_Warn_Warg_struct _T15;_T15.tag= 0;_T15.f1= s;_T4= _T15;}{struct Cyc_Warn_String_Warn_Warg_struct _T15=_T4;void*_T16[2];_T16[0]= & _T14;_T16[1]= & _T15;_T5= pr;_T6= *_T5;_T7= _T6.f0;_T8= _tag_fat(_T16,sizeof(void*),2);Cyc_Warn_warn2(_T7,_T8);}}}_pop_handler();goto _TL275;_TL274: _T9= Cyc_Core_get_exn_thrown();{void*_T14=(void*)_T9;void*_T15;_TA= (struct Cyc_Tcpat_Desc2string_exn_struct*)_T14;_TB= _TA->tag;_TC= Cyc_Tcpat_Desc2string;if(_TB!=_TC)goto _TL277;{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;
# 1844
({__typeof__(_tag_fat("pattern not exhaustive.",sizeof(char),24U))_T17=_tag_fat("pattern not exhaustive.",sizeof(char),24U);_T16.f1= _T17;});_TD= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_TD;void*_T17[1];_T17[0]= & _T16;_TE= pr;_TF= *_TE;_T10= _TF.f0;_T11= _tag_fat(_T17,sizeof(void*),1);Cyc_Warn_warn2(_T10,_T11);}goto _LL0;_TL277: _T15= _T14;{void*exn=_T15;_rethrow(exn);}_LL0:;}_TL275:;}}}
# 1848
static void Cyc_Tcpat_dummy_fn(int i,struct Cyc_Tcpat_Rhs*rhs){return;}static void Cyc_Tcpat_not_exhaust_warn(struct _tuple13*,void*);static void Cyc_Tcpat_not_exhaust_warn__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_not_exhaust_warn((struct _tuple13*)a0,a1);}static const struct _CycFn Cyc_Tcpat_not_exhaust_warn__fn={(void(*)(void))Cyc_Tcpat_not_exhaust_warn__entry,(void(*)(void))Cyc_Tcpat_not_exhaust_warn};static void Cyc_Tcpat_dummy_fn(int,struct Cyc_Tcpat_Rhs*);static void Cyc_Tcpat_dummy_fn__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_dummy_fn((int)((long)a0),(struct Cyc_Tcpat_Rhs*)a1);}static const struct _CycFn Cyc_Tcpat_dummy_fn__fn={(void(*)(void))Cyc_Tcpat_dummy_fn__entry,(void(*)(void))Cyc_Tcpat_dummy_fn};
# 1850
long Cyc_Tcpat_check_let_pat_exhaustive(unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,void**dopt){struct Cyc_Tcpat_Rhs*_T0;struct Cyc_Tcpat_Rhs*_T1;struct Cyc_Absyn_Pat*_T2;struct Cyc_Tcpat_Rhs*_T3;struct Cyc_List_List*_T4;struct _tuple25*_T5;struct Cyc_List_List*_T6;struct _tuple13 _T7;void*_T8;const struct _CycFn*_T9;struct _tuple13*_TA;void*_TB;const struct _CycFn*_TC;long _TD;void*_TE;long*_TF;void**_T10;struct _tuple13 _T11;long _T12;
struct Cyc_Tcpat_Rhs*rhs;rhs= _cycalloc(sizeof(struct Cyc_Tcpat_Rhs));_T0= rhs;_T0->used= 0;_T1= rhs;_T2= p;_T1->pat_loc= _T2->loc;_T3= rhs;({__typeof__(Cyc_Absyn_skip_stmt(0U))_T13=Cyc_Absyn_skip_stmt(0U);_T3->rhs= _T13;});{
struct Cyc_List_List*match_rules;match_rules= _cycalloc(sizeof(struct Cyc_List_List));_T4= match_rules;{struct _tuple25*_T13=_cycalloc(sizeof(struct _tuple25));({__typeof__(Cyc_Tcpat_compile_pat(p))_T14=Cyc_Tcpat_compile_pat(p);_T13->f0= _T14;});_T13->f1= rhs;_T5= (struct _tuple25*)_T13;}_T4->hd= _T5;_T6= match_rules;_T6->tl= 0;{
void*dec_tree=Cyc_Tcpat_match_compile(match_rules);{struct _tuple13 _T13;
_T13.f0= loc;_T13.f1= 1;_T7= _T13;}{struct _tuple13 exhaust_env=_T7;
long ex_done=0;_T8= dec_tree;_T9= & Cyc_Tcpat_not_exhaust_warn__fn;_TA= & exhaust_env;_TB= (void*)_TA;_TC= & Cyc_Tcpat_dummy_fn__fn;_TD= (long)0;_TE= (void*)_TD;_TF= & ex_done;
Cyc_Tcpat_check_exhaust_overlap(_T8,_T9,_TB,_TC,_TE,_TF);_T10= dopt;
*_T10= dec_tree;_T11= exhaust_env;_T12= _T11.f1;
return _T12;}}}}
# 1864
static struct _tuple25*Cyc_Tcpat_get_match2(struct Cyc_Absyn_Switch_clause*swc){struct Cyc_Absyn_Switch_clause*_T0;struct Cyc_Absyn_Pat*_T1;struct Cyc_Absyn_Switch_clause*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;struct Cyc_Absyn_Switch_clause*_T5;struct Cyc_Absyn_Exp*_T6;unsigned _T7;struct _fat_ptr _T8;struct Cyc_Tcpat_Rhs*_T9;struct Cyc_Tcpat_Rhs*_TA;struct Cyc_Absyn_Switch_clause*_TB;struct Cyc_Absyn_Pat*_TC;struct Cyc_Tcpat_Rhs*_TD;struct Cyc_Absyn_Switch_clause*_TE;struct _tuple25*_TF;_T0= swc;_T1= _T0->pattern;{
void*sp0=Cyc_Tcpat_compile_pat(_T1);_T2= swc;_T3= _T2->where_clause;
# 1868
if(_T3==0)goto _TL279;{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;
({__typeof__(_tag_fat("&&-clauses not supported in exception handlers.",sizeof(char),48U))_T11=_tag_fat("&&-clauses not supported in exception handlers.",sizeof(char),48U);_T10.f1= _T11;});_T4= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_T4;void*_T11[1];_T11[0]= & _T10;_T5= swc;_T6= _T5->where_clause;_T7= _T6->loc;_T8= _tag_fat(_T11,sizeof(void*),1);Cyc_Warn_err2(_T7,_T8);}goto _TL27A;_TL279: _TL27A: {
# 1871
struct Cyc_Tcpat_Rhs*rhs;rhs= _cycalloc(sizeof(struct Cyc_Tcpat_Rhs));_T9= rhs;_T9->used= 0;_TA= rhs;_TB= swc;_TC= _TB->pattern;_TA->pat_loc= _TC->loc;_TD= rhs;_TE= swc;_TD->rhs= _TE->body;{struct _tuple25*_T10=_cycalloc(sizeof(struct _tuple25));
_T10->f0= sp0;_T10->f1= rhs;_TF= (struct _tuple25*)_T10;}return _TF;}}}
# 1874
static void Cyc_Tcpat_not_exhaust_err2(unsigned loc,void*d){;}static void Cyc_Tcpat_not_exhaust_err2(unsigned,void*);static void Cyc_Tcpat_not_exhaust_err2__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_not_exhaust_err2((unsigned)((long)a0),a1);}static const struct _CycFn Cyc_Tcpat_not_exhaust_err2__fn={(void(*)(void))Cyc_Tcpat_not_exhaust_err2__entry,(void(*)(void))Cyc_Tcpat_not_exhaust_err2};static struct _tuple25*Cyc_Tcpat_get_match2(struct Cyc_Absyn_Switch_clause*);static void*Cyc_Tcpat_get_match2__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_get_match2((struct Cyc_Absyn_Switch_clause*)a0);}static const struct _CycFn Cyc_Tcpat_get_match2__fn={(void(*)(void))Cyc_Tcpat_get_match2__entry,(void(*)(void))Cyc_Tcpat_get_match2};
# 1877
void Cyc_Tcpat_check_catch_overlap(unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*swcs,void**dopt){const struct _CycFn*_T0;struct Cyc_List_List*_T1;void**_T2;void*_T3;const struct _CycFn*_T4;unsigned _T5;long _T6;void*_T7;const struct _CycFn*_T8;long _T9;void*_TA;long*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_Tcpat_Rhs*_T10;long _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;unsigned _T13;struct _fat_ptr _T14;struct Cyc_List_List*_T15;_T0= & Cyc_Tcpat_get_match2__fn;_T1= swcs;{
# 1880
struct Cyc_List_List*match_rules=Cyc_List_map(_T0,_T1);
void*dec_tree=Cyc_Tcpat_match_compile(match_rules);_T2= dopt;
*_T2= dec_tree;{
long ex_done=0;_T3= dec_tree;_T4= & Cyc_Tcpat_not_exhaust_err2__fn;_T5= loc;_T6= (long)_T5;_T7= (void*)_T6;_T8= & Cyc_Tcpat_rule_occurs__fn;_T9= (long)0;_TA= (void*)_T9;_TB= & ex_done;
Cyc_Tcpat_check_exhaust_overlap(_T3,_T4,_T7,_T8,_TA,_TB);
_TL27E: if(match_rules!=0)goto _TL27C;else{goto _TL27D;}
# 1887
_TL27C: _TC= match_rules;_TD= _TC->tl;if(_TD!=0)goto _TL27F;goto _TL27D;_TL27F: _TE= match_rules;_TF= _TE->hd;{
# 1889
struct _tuple25*_T16=(struct _tuple25*)_TF;unsigned _T17;long _T18;{struct _tuple25 _T19=*_T16;_T10= _T19.f1;{struct Cyc_Tcpat_Rhs _T1A=*_T10;_T18= _T1A.used;_T17= _T1A.pat_loc;}}{long b=_T18;unsigned loc2=_T17;_T11= b;
if(_T11)goto _TL281;else{goto _TL283;}
_TL283:{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
# 1893
({__typeof__(_tag_fat("redundant pattern (check for misspelled constructors in earlier patterns)",sizeof(char),74U))_T1A=_tag_fat("redundant pattern (check for misspelled constructors in earlier patterns)",sizeof(char),74U);_T19.f1= _T1A;});_T12= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T12;void*_T1A[1];_T1A[0]= & _T19;_T13= loc2;_T14= _tag_fat(_T1A,sizeof(void*),1);Cyc_Warn_err2(_T13,_T14);}goto _TL27D;_TL281:;}}_T15= match_rules;
# 1885
match_rules= _T15->tl;goto _TL27E;_TL27D:;}}}
# 1899
long Cyc_Tcpat_has_vars(struct Cyc_Core_Opt*pat_vars){struct Cyc_Core_Opt*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple19*_T4;struct _tuple19 _T5;struct Cyc_Absyn_Vardecl**_T6;struct Cyc_List_List*_T7;_T0= 
_check_null(pat_vars);_T1= _T0->v;{struct Cyc_List_List*l=(struct Cyc_List_List*)_T1;_TL287: if(l!=0)goto _TL285;else{goto _TL286;}
_TL285: _T2= l;_T3= _T2->hd;_T4= (struct _tuple19*)_T3;_T5= *_T4;_T6= _T5.f0;if(_T6==0)goto _TL288;
return 1;_TL288: _T7= l;
# 1900
l= _T7->tl;goto _TL287;_TL286:;}
# 1903
return 0;}
