#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "ezsigndocument_get_object_v1_response_m_payload.h"



static ezsigndocument_get_object_v1_response_m_payload_t *ezsigndocument_get_object_v1_response_m_payload_create_internal(
    int *pki_ezsigndocument_id,
    int *fki_ezsignfolder_id,
    int *fki_ezsignfoldersignerassociation_id_declinedtosign,
    int *fki_ezsigntemplate_id,
    char *s_ezsigntemplate_description,
    char *dt_ezsigndocument_duedate,
    char *dt_ezsignform_completed,
    int *fki_language_id,
    char *s_ezsigndocument_name,
    ezmax_api_definition__full_field_e_ezsigndocument_step__e e_ezsigndocument_step,
    char *dt_ezsigndocument_firstsend,
    char *dt_ezsigndocument_lastsend,
    int *i_ezsigndocument_order,
    int *i_ezsigndocument_pagetotal,
    int *i_ezsigndocument_signaturesigned,
    int *i_ezsigndocument_signaturetotal,
    int *i_ezsigndocument_formfieldtotal,
    char *s_ezsigndocument_md5initial,
    char *t_ezsigndocument_declinedtosignreason,
    char *s_ezsigndocument_md5signed,
    int *b_ezsigndocument_ezsignform,
    int *b_ezsigndocument_hassignedsignatures,
    int *b_ezsigndocument_sendtoged,
    common_audit_t *obj_audit,
    char *s_ezsigndocument_externalid,
    int *i_ezsigndocument_ezsignsignatureattachmenttotal,
    int *i_ezsigndocument_ezsigndiscussiontotal,
    ezmax_api_definition__full_computed_e_ezsigndocument_steptype__e e_ezsigndocument_steptype,
    int *i_ezsigndocument_stepformtotal,
    int *i_ezsigndocument_stepformcurrent,
    int *i_ezsigndocument_stepsignaturetotal,
    int *i_ezsigndocument_stepsignature_current,
    list_t *a_obj_ezsignfoldersignerassociationstatus,
    list_t *a_obj_ezsigndocumentdependency
    ) {
    ezsigndocument_get_object_v1_response_m_payload_t *ezsigndocument_get_object_v1_response_m_payload_local_var = malloc(sizeof(ezsigndocument_get_object_v1_response_m_payload_t));
    if (!ezsigndocument_get_object_v1_response_m_payload_local_var) {
        return NULL;
    }
    memset(ezsigndocument_get_object_v1_response_m_payload_local_var, 0, sizeof(ezsigndocument_get_object_v1_response_m_payload_t));
    ezsigndocument_get_object_v1_response_m_payload_local_var->_library_owned = 1;
    ezsigndocument_get_object_v1_response_m_payload_local_var->pki_ezsigndocument_id = pki_ezsigndocument_id;
    ezsigndocument_get_object_v1_response_m_payload_local_var->fki_ezsignfolder_id = fki_ezsignfolder_id;
    ezsigndocument_get_object_v1_response_m_payload_local_var->fki_ezsignfoldersignerassociation_id_declinedtosign = fki_ezsignfoldersignerassociation_id_declinedtosign;
    ezsigndocument_get_object_v1_response_m_payload_local_var->fki_ezsigntemplate_id = fki_ezsigntemplate_id;
    ezsigndocument_get_object_v1_response_m_payload_local_var->s_ezsigntemplate_description = s_ezsigntemplate_description;
    ezsigndocument_get_object_v1_response_m_payload_local_var->dt_ezsigndocument_duedate = dt_ezsigndocument_duedate;
    ezsigndocument_get_object_v1_response_m_payload_local_var->dt_ezsignform_completed = dt_ezsignform_completed;
    ezsigndocument_get_object_v1_response_m_payload_local_var->fki_language_id = fki_language_id;
    ezsigndocument_get_object_v1_response_m_payload_local_var->s_ezsigndocument_name = s_ezsigndocument_name;
    ezsigndocument_get_object_v1_response_m_payload_local_var->e_ezsigndocument_step = e_ezsigndocument_step;
    ezsigndocument_get_object_v1_response_m_payload_local_var->dt_ezsigndocument_firstsend = dt_ezsigndocument_firstsend;
    ezsigndocument_get_object_v1_response_m_payload_local_var->dt_ezsigndocument_lastsend = dt_ezsigndocument_lastsend;
    ezsigndocument_get_object_v1_response_m_payload_local_var->i_ezsigndocument_order = i_ezsigndocument_order;
    ezsigndocument_get_object_v1_response_m_payload_local_var->i_ezsigndocument_pagetotal = i_ezsigndocument_pagetotal;
    ezsigndocument_get_object_v1_response_m_payload_local_var->i_ezsigndocument_signaturesigned = i_ezsigndocument_signaturesigned;
    ezsigndocument_get_object_v1_response_m_payload_local_var->i_ezsigndocument_signaturetotal = i_ezsigndocument_signaturetotal;
    ezsigndocument_get_object_v1_response_m_payload_local_var->i_ezsigndocument_formfieldtotal = i_ezsigndocument_formfieldtotal;
    ezsigndocument_get_object_v1_response_m_payload_local_var->s_ezsigndocument_md5initial = s_ezsigndocument_md5initial;
    ezsigndocument_get_object_v1_response_m_payload_local_var->t_ezsigndocument_declinedtosignreason = t_ezsigndocument_declinedtosignreason;
    ezsigndocument_get_object_v1_response_m_payload_local_var->s_ezsigndocument_md5signed = s_ezsigndocument_md5signed;
    ezsigndocument_get_object_v1_response_m_payload_local_var->b_ezsigndocument_ezsignform = b_ezsigndocument_ezsignform;
    ezsigndocument_get_object_v1_response_m_payload_local_var->b_ezsigndocument_hassignedsignatures = b_ezsigndocument_hassignedsignatures;
    ezsigndocument_get_object_v1_response_m_payload_local_var->b_ezsigndocument_sendtoged = b_ezsigndocument_sendtoged;
    ezsigndocument_get_object_v1_response_m_payload_local_var->obj_audit = obj_audit;
    ezsigndocument_get_object_v1_response_m_payload_local_var->s_ezsigndocument_externalid = s_ezsigndocument_externalid;
    ezsigndocument_get_object_v1_response_m_payload_local_var->i_ezsigndocument_ezsignsignatureattachmenttotal = i_ezsigndocument_ezsignsignatureattachmenttotal;
    ezsigndocument_get_object_v1_response_m_payload_local_var->i_ezsigndocument_ezsigndiscussiontotal = i_ezsigndocument_ezsigndiscussiontotal;
    ezsigndocument_get_object_v1_response_m_payload_local_var->e_ezsigndocument_steptype = e_ezsigndocument_steptype;
    ezsigndocument_get_object_v1_response_m_payload_local_var->i_ezsigndocument_stepformtotal = i_ezsigndocument_stepformtotal;
    ezsigndocument_get_object_v1_response_m_payload_local_var->i_ezsigndocument_stepformcurrent = i_ezsigndocument_stepformcurrent;
    ezsigndocument_get_object_v1_response_m_payload_local_var->i_ezsigndocument_stepsignaturetotal = i_ezsigndocument_stepsignaturetotal;
    ezsigndocument_get_object_v1_response_m_payload_local_var->i_ezsigndocument_stepsignature_current = i_ezsigndocument_stepsignature_current;
    ezsigndocument_get_object_v1_response_m_payload_local_var->a_obj_ezsignfoldersignerassociationstatus = a_obj_ezsignfoldersignerassociationstatus;
    ezsigndocument_get_object_v1_response_m_payload_local_var->a_obj_ezsigndocumentdependency = a_obj_ezsigndocumentdependency;
    return ezsigndocument_get_object_v1_response_m_payload_local_var;
}

__attribute__((deprecated)) ezsigndocument_get_object_v1_response_m_payload_t *ezsigndocument_get_object_v1_response_m_payload_create(
    int *pki_ezsigndocument_id,
    int *fki_ezsignfolder_id,
    int *fki_ezsignfoldersignerassociation_id_declinedtosign,
    int *fki_ezsigntemplate_id,
    char *s_ezsigntemplate_description,
    char *dt_ezsigndocument_duedate,
    char *dt_ezsignform_completed,
    int *fki_language_id,
    char *s_ezsigndocument_name,
    ezmax_api_definition__full_field_e_ezsigndocument_step__e e_ezsigndocument_step,
    char *dt_ezsigndocument_firstsend,
    char *dt_ezsigndocument_lastsend,
    int *i_ezsigndocument_order,
    int *i_ezsigndocument_pagetotal,
    int *i_ezsigndocument_signaturesigned,
    int *i_ezsigndocument_signaturetotal,
    int *i_ezsigndocument_formfieldtotal,
    char *s_ezsigndocument_md5initial,
    char *t_ezsigndocument_declinedtosignreason,
    char *s_ezsigndocument_md5signed,
    int *b_ezsigndocument_ezsignform,
    int *b_ezsigndocument_hassignedsignatures,
    int *b_ezsigndocument_sendtoged,
    common_audit_t *obj_audit,
    char *s_ezsigndocument_externalid,
    int *i_ezsigndocument_ezsignsignatureattachmenttotal,
    int *i_ezsigndocument_ezsigndiscussiontotal,
    ezmax_api_definition__full_computed_e_ezsigndocument_steptype__e e_ezsigndocument_steptype,
    int *i_ezsigndocument_stepformtotal,
    int *i_ezsigndocument_stepformcurrent,
    int *i_ezsigndocument_stepsignaturetotal,
    int *i_ezsigndocument_stepsignature_current,
    list_t *a_obj_ezsignfoldersignerassociationstatus,
    list_t *a_obj_ezsigndocumentdependency
    ) {
    int *pki_ezsigndocument_id_copy = NULL;
    if (pki_ezsigndocument_id) {
        pki_ezsigndocument_id_copy = malloc(sizeof(int));
        if (pki_ezsigndocument_id_copy) *pki_ezsigndocument_id_copy = *pki_ezsigndocument_id;
    }
    int *fki_ezsignfolder_id_copy = NULL;
    if (fki_ezsignfolder_id) {
        fki_ezsignfolder_id_copy = malloc(sizeof(int));
        if (fki_ezsignfolder_id_copy) *fki_ezsignfolder_id_copy = *fki_ezsignfolder_id;
    }
    int *fki_ezsignfoldersignerassociation_id_declinedtosign_copy = NULL;
    if (fki_ezsignfoldersignerassociation_id_declinedtosign) {
        fki_ezsignfoldersignerassociation_id_declinedtosign_copy = malloc(sizeof(int));
        if (fki_ezsignfoldersignerassociation_id_declinedtosign_copy) *fki_ezsignfoldersignerassociation_id_declinedtosign_copy = *fki_ezsignfoldersignerassociation_id_declinedtosign;
    }
    int *fki_ezsigntemplate_id_copy = NULL;
    if (fki_ezsigntemplate_id) {
        fki_ezsigntemplate_id_copy = malloc(sizeof(int));
        if (fki_ezsigntemplate_id_copy) *fki_ezsigntemplate_id_copy = *fki_ezsigntemplate_id;
    }
    int *fki_language_id_copy = NULL;
    if (fki_language_id) {
        fki_language_id_copy = malloc(sizeof(int));
        if (fki_language_id_copy) *fki_language_id_copy = *fki_language_id;
    }
    int *i_ezsigndocument_order_copy = NULL;
    if (i_ezsigndocument_order) {
        i_ezsigndocument_order_copy = malloc(sizeof(int));
        if (i_ezsigndocument_order_copy) *i_ezsigndocument_order_copy = *i_ezsigndocument_order;
    }
    int *i_ezsigndocument_pagetotal_copy = NULL;
    if (i_ezsigndocument_pagetotal) {
        i_ezsigndocument_pagetotal_copy = malloc(sizeof(int));
        if (i_ezsigndocument_pagetotal_copy) *i_ezsigndocument_pagetotal_copy = *i_ezsigndocument_pagetotal;
    }
    int *i_ezsigndocument_signaturesigned_copy = NULL;
    if (i_ezsigndocument_signaturesigned) {
        i_ezsigndocument_signaturesigned_copy = malloc(sizeof(int));
        if (i_ezsigndocument_signaturesigned_copy) *i_ezsigndocument_signaturesigned_copy = *i_ezsigndocument_signaturesigned;
    }
    int *i_ezsigndocument_signaturetotal_copy = NULL;
    if (i_ezsigndocument_signaturetotal) {
        i_ezsigndocument_signaturetotal_copy = malloc(sizeof(int));
        if (i_ezsigndocument_signaturetotal_copy) *i_ezsigndocument_signaturetotal_copy = *i_ezsigndocument_signaturetotal;
    }
    int *i_ezsigndocument_formfieldtotal_copy = NULL;
    if (i_ezsigndocument_formfieldtotal) {
        i_ezsigndocument_formfieldtotal_copy = malloc(sizeof(int));
        if (i_ezsigndocument_formfieldtotal_copy) *i_ezsigndocument_formfieldtotal_copy = *i_ezsigndocument_formfieldtotal;
    }
    int *b_ezsigndocument_ezsignform_copy = NULL;
    if (b_ezsigndocument_ezsignform) {
        b_ezsigndocument_ezsignform_copy = malloc(sizeof(int));
        if (b_ezsigndocument_ezsignform_copy) *b_ezsigndocument_ezsignform_copy = *b_ezsigndocument_ezsignform;
    }
    int *b_ezsigndocument_hassignedsignatures_copy = NULL;
    if (b_ezsigndocument_hassignedsignatures) {
        b_ezsigndocument_hassignedsignatures_copy = malloc(sizeof(int));
        if (b_ezsigndocument_hassignedsignatures_copy) *b_ezsigndocument_hassignedsignatures_copy = *b_ezsigndocument_hassignedsignatures;
    }
    int *b_ezsigndocument_sendtoged_copy = NULL;
    if (b_ezsigndocument_sendtoged) {
        b_ezsigndocument_sendtoged_copy = malloc(sizeof(int));
        if (b_ezsigndocument_sendtoged_copy) *b_ezsigndocument_sendtoged_copy = *b_ezsigndocument_sendtoged;
    }
    int *i_ezsigndocument_ezsignsignatureattachmenttotal_copy = NULL;
    if (i_ezsigndocument_ezsignsignatureattachmenttotal) {
        i_ezsigndocument_ezsignsignatureattachmenttotal_copy = malloc(sizeof(int));
        if (i_ezsigndocument_ezsignsignatureattachmenttotal_copy) *i_ezsigndocument_ezsignsignatureattachmenttotal_copy = *i_ezsigndocument_ezsignsignatureattachmenttotal;
    }
    int *i_ezsigndocument_ezsigndiscussiontotal_copy = NULL;
    if (i_ezsigndocument_ezsigndiscussiontotal) {
        i_ezsigndocument_ezsigndiscussiontotal_copy = malloc(sizeof(int));
        if (i_ezsigndocument_ezsigndiscussiontotal_copy) *i_ezsigndocument_ezsigndiscussiontotal_copy = *i_ezsigndocument_ezsigndiscussiontotal;
    }
    int *i_ezsigndocument_stepformtotal_copy = NULL;
    if (i_ezsigndocument_stepformtotal) {
        i_ezsigndocument_stepformtotal_copy = malloc(sizeof(int));
        if (i_ezsigndocument_stepformtotal_copy) *i_ezsigndocument_stepformtotal_copy = *i_ezsigndocument_stepformtotal;
    }
    int *i_ezsigndocument_stepformcurrent_copy = NULL;
    if (i_ezsigndocument_stepformcurrent) {
        i_ezsigndocument_stepformcurrent_copy = malloc(sizeof(int));
        if (i_ezsigndocument_stepformcurrent_copy) *i_ezsigndocument_stepformcurrent_copy = *i_ezsigndocument_stepformcurrent;
    }
    int *i_ezsigndocument_stepsignaturetotal_copy = NULL;
    if (i_ezsigndocument_stepsignaturetotal) {
        i_ezsigndocument_stepsignaturetotal_copy = malloc(sizeof(int));
        if (i_ezsigndocument_stepsignaturetotal_copy) *i_ezsigndocument_stepsignaturetotal_copy = *i_ezsigndocument_stepsignaturetotal;
    }
    int *i_ezsigndocument_stepsignature_current_copy = NULL;
    if (i_ezsigndocument_stepsignature_current) {
        i_ezsigndocument_stepsignature_current_copy = malloc(sizeof(int));
        if (i_ezsigndocument_stepsignature_current_copy) *i_ezsigndocument_stepsignature_current_copy = *i_ezsigndocument_stepsignature_current;
    }
    ezsigndocument_get_object_v1_response_m_payload_t *result = ezsigndocument_get_object_v1_response_m_payload_create_internal (
        pki_ezsigndocument_id_copy,
        fki_ezsignfolder_id_copy,
        fki_ezsignfoldersignerassociation_id_declinedtosign_copy,
        fki_ezsigntemplate_id_copy,
        s_ezsigntemplate_description,
        dt_ezsigndocument_duedate,
        dt_ezsignform_completed,
        fki_language_id_copy,
        s_ezsigndocument_name,
        e_ezsigndocument_step,
        dt_ezsigndocument_firstsend,
        dt_ezsigndocument_lastsend,
        i_ezsigndocument_order_copy,
        i_ezsigndocument_pagetotal_copy,
        i_ezsigndocument_signaturesigned_copy,
        i_ezsigndocument_signaturetotal_copy,
        i_ezsigndocument_formfieldtotal_copy,
        s_ezsigndocument_md5initial,
        t_ezsigndocument_declinedtosignreason,
        s_ezsigndocument_md5signed,
        b_ezsigndocument_ezsignform_copy,
        b_ezsigndocument_hassignedsignatures_copy,
        b_ezsigndocument_sendtoged_copy,
        obj_audit,
        s_ezsigndocument_externalid,
        i_ezsigndocument_ezsignsignatureattachmenttotal_copy,
        i_ezsigndocument_ezsigndiscussiontotal_copy,
        e_ezsigndocument_steptype,
        i_ezsigndocument_stepformtotal_copy,
        i_ezsigndocument_stepformcurrent_copy,
        i_ezsigndocument_stepsignaturetotal_copy,
        i_ezsigndocument_stepsignature_current_copy,
        a_obj_ezsignfoldersignerassociationstatus,
        a_obj_ezsigndocumentdependency
        );
    if (!result) {
        free(pki_ezsigndocument_id_copy);
        free(fki_ezsignfolder_id_copy);
        free(fki_ezsignfoldersignerassociation_id_declinedtosign_copy);
        free(fki_ezsigntemplate_id_copy);
        free(fki_language_id_copy);
        free(i_ezsigndocument_order_copy);
        free(i_ezsigndocument_pagetotal_copy);
        free(i_ezsigndocument_signaturesigned_copy);
        free(i_ezsigndocument_signaturetotal_copy);
        free(i_ezsigndocument_formfieldtotal_copy);
        free(b_ezsigndocument_ezsignform_copy);
        free(b_ezsigndocument_hassignedsignatures_copy);
        free(b_ezsigndocument_sendtoged_copy);
        free(i_ezsigndocument_ezsignsignatureattachmenttotal_copy);
        free(i_ezsigndocument_ezsigndiscussiontotal_copy);
        free(i_ezsigndocument_stepformtotal_copy);
        free(i_ezsigndocument_stepformcurrent_copy);
        free(i_ezsigndocument_stepsignaturetotal_copy);
        free(i_ezsigndocument_stepsignature_current_copy);
    }
    return result;
}

void ezsigndocument_get_object_v1_response_m_payload_free(ezsigndocument_get_object_v1_response_m_payload_t *ezsigndocument_get_object_v1_response_m_payload) {
    if(NULL == ezsigndocument_get_object_v1_response_m_payload){
        return ;
    }
    if(ezsigndocument_get_object_v1_response_m_payload->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "ezsigndocument_get_object_v1_response_m_payload_free");
        return ;
    }
    listEntry_t *listEntry;
    if (ezsigndocument_get_object_v1_response_m_payload->pki_ezsigndocument_id) {
        free(ezsigndocument_get_object_v1_response_m_payload->pki_ezsigndocument_id);
        ezsigndocument_get_object_v1_response_m_payload->pki_ezsigndocument_id = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfolder_id) {
        free(ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfolder_id);
        ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfolder_id = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfoldersignerassociation_id_declinedtosign) {
        free(ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfoldersignerassociation_id_declinedtosign);
        ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfoldersignerassociation_id_declinedtosign = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->fki_ezsigntemplate_id) {
        free(ezsigndocument_get_object_v1_response_m_payload->fki_ezsigntemplate_id);
        ezsigndocument_get_object_v1_response_m_payload->fki_ezsigntemplate_id = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->s_ezsigntemplate_description) {
        free(ezsigndocument_get_object_v1_response_m_payload->s_ezsigntemplate_description);
        ezsigndocument_get_object_v1_response_m_payload->s_ezsigntemplate_description = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_duedate) {
        free(ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_duedate);
        ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_duedate = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->dt_ezsignform_completed) {
        free(ezsigndocument_get_object_v1_response_m_payload->dt_ezsignform_completed);
        ezsigndocument_get_object_v1_response_m_payload->dt_ezsignform_completed = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->fki_language_id) {
        free(ezsigndocument_get_object_v1_response_m_payload->fki_language_id);
        ezsigndocument_get_object_v1_response_m_payload->fki_language_id = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_name) {
        free(ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_name);
        ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_name = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_firstsend) {
        free(ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_firstsend);
        ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_firstsend = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_lastsend) {
        free(ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_lastsend);
        ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_lastsend = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_order) {
        free(ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_order);
        ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_order = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_pagetotal) {
        free(ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_pagetotal);
        ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_pagetotal = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturesigned) {
        free(ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturesigned);
        ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturesigned = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturetotal) {
        free(ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturetotal);
        ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturetotal = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_formfieldtotal) {
        free(ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_formfieldtotal);
        ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_formfieldtotal = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5initial) {
        free(ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5initial);
        ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5initial = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->t_ezsigndocument_declinedtosignreason) {
        free(ezsigndocument_get_object_v1_response_m_payload->t_ezsigndocument_declinedtosignreason);
        ezsigndocument_get_object_v1_response_m_payload->t_ezsigndocument_declinedtosignreason = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5signed) {
        free(ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5signed);
        ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5signed = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_ezsignform) {
        free(ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_ezsignform);
        ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_ezsignform = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_hassignedsignatures) {
        free(ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_hassignedsignatures);
        ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_hassignedsignatures = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_sendtoged) {
        free(ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_sendtoged);
        ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_sendtoged = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->obj_audit) {
        common_audit_free(ezsigndocument_get_object_v1_response_m_payload->obj_audit);
        ezsigndocument_get_object_v1_response_m_payload->obj_audit = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_externalid) {
        free(ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_externalid);
        ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_externalid = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsignsignatureattachmenttotal) {
        free(ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsignsignatureattachmenttotal);
        ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsignsignatureattachmenttotal = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsigndiscussiontotal) {
        free(ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsigndiscussiontotal);
        ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsigndiscussiontotal = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformtotal) {
        free(ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformtotal);
        ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformtotal = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformcurrent) {
        free(ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformcurrent);
        ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformcurrent = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignaturetotal) {
        free(ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignaturetotal);
        ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignaturetotal = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignature_current) {
        free(ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignature_current);
        ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignature_current = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsignfoldersignerassociationstatus) {
        list_ForEach(listEntry, ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsignfoldersignerassociationstatus) {
            custom_ezsignfoldersignerassociationstatus_response_free(listEntry->data);
        }
        list_freeList(ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsignfoldersignerassociationstatus);
        ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsignfoldersignerassociationstatus = NULL;
    }
    if (ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsigndocumentdependency) {
        list_ForEach(listEntry, ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsigndocumentdependency) {
            ezsigndocumentdependency_response_free(listEntry->data);
        }
        list_freeList(ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsigndocumentdependency);
        ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsigndocumentdependency = NULL;
    }
    free(ezsigndocument_get_object_v1_response_m_payload);
}

cJSON *ezsigndocument_get_object_v1_response_m_payload_convertToJSON(ezsigndocument_get_object_v1_response_m_payload_t *ezsigndocument_get_object_v1_response_m_payload) {
    cJSON *item = cJSON_CreateObject();

    // ezsigndocument_get_object_v1_response_m_payload->pki_ezsigndocument_id
    if (!ezsigndocument_get_object_v1_response_m_payload->pki_ezsigndocument_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "pkiEzsigndocumentID", *ezsigndocument_get_object_v1_response_m_payload->pki_ezsigndocument_id) == NULL) {
    goto fail; //Numeric
    }


    // ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfolder_id
    if (!ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfolder_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "fkiEzsignfolderID", *ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfolder_id) == NULL) {
    goto fail; //Numeric
    }


    // ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfoldersignerassociation_id_declinedtosign
    if(ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfoldersignerassociation_id_declinedtosign) {
    if(cJSON_AddNumberToObject(item, "fkiEzsignfoldersignerassociationIDDeclinedtosign", *ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfoldersignerassociation_id_declinedtosign) == NULL) {
    goto fail; //Numeric
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->fki_ezsigntemplate_id
    if(ezsigndocument_get_object_v1_response_m_payload->fki_ezsigntemplate_id) {
    if(cJSON_AddNumberToObject(item, "fkiEzsigntemplateID", *ezsigndocument_get_object_v1_response_m_payload->fki_ezsigntemplate_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->s_ezsigntemplate_description
    if(ezsigndocument_get_object_v1_response_m_payload->s_ezsigntemplate_description) {
    if(cJSON_AddStringToObject(item, "sEzsigntemplateDescription", ezsigndocument_get_object_v1_response_m_payload->s_ezsigntemplate_description) == NULL) {
    goto fail; //String
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_duedate
    if (!ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_duedate) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "dtEzsigndocumentDuedate", ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_duedate) == NULL) {
    goto fail; //String
    }


    // ezsigndocument_get_object_v1_response_m_payload->dt_ezsignform_completed
    if(ezsigndocument_get_object_v1_response_m_payload->dt_ezsignform_completed) {
    if(cJSON_AddStringToObject(item, "dtEzsignformCompleted", ezsigndocument_get_object_v1_response_m_payload->dt_ezsignform_completed) == NULL) {
    goto fail; //String
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->fki_language_id
    if(ezsigndocument_get_object_v1_response_m_payload->fki_language_id) {
    if(cJSON_AddNumberToObject(item, "fkiLanguageID", *ezsigndocument_get_object_v1_response_m_payload->fki_language_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_name
    if (!ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_name) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "sEzsigndocumentName", ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_name) == NULL) {
    goto fail; //String
    }


    // ezsigndocument_get_object_v1_response_m_payload->e_ezsigndocument_step
    if (ezmax_api_definition__full_field_e_ezsigndocument_step__NULL == ezsigndocument_get_object_v1_response_m_payload->e_ezsigndocument_step) {
        goto fail;
    }
    cJSON *e_ezsigndocument_step_local_JSON = field_e_ezsigndocument_step_convertToJSON(ezsigndocument_get_object_v1_response_m_payload->e_ezsigndocument_step);
    if(e_ezsigndocument_step_local_JSON == NULL) {
        goto fail; // custom
    }
    cJSON_AddItemToObject(item, "eEzsigndocumentStep", e_ezsigndocument_step_local_JSON);
    if(item->child == NULL) {
        goto fail;
    }


    // ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_firstsend
    if(ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_firstsend) {
    if(cJSON_AddStringToObject(item, "dtEzsigndocumentFirstsend", ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_firstsend) == NULL) {
    goto fail; //String
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_lastsend
    if(ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_lastsend) {
    if(cJSON_AddStringToObject(item, "dtEzsigndocumentLastsend", ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_lastsend) == NULL) {
    goto fail; //String
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_order
    if (!ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_order) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "iEzsigndocumentOrder", *ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_order) == NULL) {
    goto fail; //Numeric
    }


    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_pagetotal
    if (!ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_pagetotal) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "iEzsigndocumentPagetotal", *ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_pagetotal) == NULL) {
    goto fail; //Numeric
    }


    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturesigned
    if (!ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturesigned) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "iEzsigndocumentSignaturesigned", *ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturesigned) == NULL) {
    goto fail; //Numeric
    }


    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturetotal
    if (!ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturetotal) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "iEzsigndocumentSignaturetotal", *ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturetotal) == NULL) {
    goto fail; //Numeric
    }


    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_formfieldtotal
    if (!ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_formfieldtotal) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "iEzsigndocumentFormfieldtotal", *ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_formfieldtotal) == NULL) {
    goto fail; //Numeric
    }


    // ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5initial
    if(ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5initial) {
    if(cJSON_AddStringToObject(item, "sEzsigndocumentMD5initial", ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5initial) == NULL) {
    goto fail; //String
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->t_ezsigndocument_declinedtosignreason
    if(ezsigndocument_get_object_v1_response_m_payload->t_ezsigndocument_declinedtosignreason) {
    if(cJSON_AddStringToObject(item, "tEzsigndocumentDeclinedtosignreason", ezsigndocument_get_object_v1_response_m_payload->t_ezsigndocument_declinedtosignreason) == NULL) {
    goto fail; //String
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5signed
    if(ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5signed) {
    if(cJSON_AddStringToObject(item, "sEzsigndocumentMD5signed", ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5signed) == NULL) {
    goto fail; //String
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_ezsignform
    if(ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_ezsignform) {
    if(cJSON_AddBoolToObject(item, "bEzsigndocumentEzsignform", *ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_ezsignform) == NULL) {
    goto fail; //Bool
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_hassignedsignatures
    if(ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_hassignedsignatures) {
    if(cJSON_AddBoolToObject(item, "bEzsigndocumentHassignedsignatures", *ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_hassignedsignatures) == NULL) {
    goto fail; //Bool
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_sendtoged
    if(ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_sendtoged) {
    if(cJSON_AddBoolToObject(item, "bEzsigndocumentSendtoged", *ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_sendtoged) == NULL) {
    goto fail; //Bool
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->obj_audit
    if(ezsigndocument_get_object_v1_response_m_payload->obj_audit) {
    cJSON *obj_audit_local_JSON = common_audit_convertToJSON(ezsigndocument_get_object_v1_response_m_payload->obj_audit);
    if(obj_audit_local_JSON == NULL) {
    goto fail; //model
    }
    cJSON_AddItemToObject(item, "objAudit", obj_audit_local_JSON);
    if(item->child == NULL) {
    goto fail;
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_externalid
    if(ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_externalid) {
    if(cJSON_AddStringToObject(item, "sEzsigndocumentExternalid", ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_externalid) == NULL) {
    goto fail; //String
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsignsignatureattachmenttotal
    if (!ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsignsignatureattachmenttotal) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "iEzsigndocumentEzsignsignatureattachmenttotal", *ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsignsignatureattachmenttotal) == NULL) {
    goto fail; //Numeric
    }


    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsigndiscussiontotal
    if (!ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsigndiscussiontotal) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "iEzsigndocumentEzsigndiscussiontotal", *ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsigndiscussiontotal) == NULL) {
    goto fail; //Numeric
    }


    // ezsigndocument_get_object_v1_response_m_payload->e_ezsigndocument_steptype
    if (ezmax_api_definition__full_computed_e_ezsigndocument_steptype__NULL == ezsigndocument_get_object_v1_response_m_payload->e_ezsigndocument_steptype) {
        goto fail;
    }
    cJSON *e_ezsigndocument_steptype_local_JSON = computed_e_ezsigndocument_steptype_convertToJSON(ezsigndocument_get_object_v1_response_m_payload->e_ezsigndocument_steptype);
    if(e_ezsigndocument_steptype_local_JSON == NULL) {
        goto fail; // custom
    }
    cJSON_AddItemToObject(item, "eEzsigndocumentSteptype", e_ezsigndocument_steptype_local_JSON);
    if(item->child == NULL) {
        goto fail;
    }


    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformtotal
    if (!ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformtotal) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "iEzsigndocumentStepformtotal", *ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformtotal) == NULL) {
    goto fail; //Numeric
    }


    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformcurrent
    if (!ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformcurrent) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "iEzsigndocumentStepformcurrent", *ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformcurrent) == NULL) {
    goto fail; //Numeric
    }


    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignaturetotal
    if (!ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignaturetotal) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "iEzsigndocumentStepsignaturetotal", *ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignaturetotal) == NULL) {
    goto fail; //Numeric
    }


    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignature_current
    if (!ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignature_current) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "iEzsigndocumentStepsignatureCurrent", *ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignature_current) == NULL) {
    goto fail; //Numeric
    }


    // ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsignfoldersignerassociationstatus
    if (!ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsignfoldersignerassociationstatus) {
        goto fail;
    }
    cJSON *a_obj_ezsignfoldersignerassociationstatus = cJSON_AddArrayToObject(item, "a_objEzsignfoldersignerassociationstatus");
    if(a_obj_ezsignfoldersignerassociationstatus == NULL) {
    goto fail; //nonprimitive container
    }

    listEntry_t *a_obj_ezsignfoldersignerassociationstatusListEntry;
    if (ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsignfoldersignerassociationstatus) {
    list_ForEach(a_obj_ezsignfoldersignerassociationstatusListEntry, ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsignfoldersignerassociationstatus) {
    cJSON *itemLocal = custom_ezsignfoldersignerassociationstatus_response_convertToJSON(a_obj_ezsignfoldersignerassociationstatusListEntry->data);
    if(itemLocal == NULL) {
    goto fail;
    }
    cJSON_AddItemToArray(a_obj_ezsignfoldersignerassociationstatus, itemLocal);
    }
    }


    // ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsigndocumentdependency
    if(ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsigndocumentdependency) {
    cJSON *a_obj_ezsigndocumentdependency = cJSON_AddArrayToObject(item, "a_objEzsigndocumentdependency");
    if(a_obj_ezsigndocumentdependency == NULL) {
    goto fail; //nonprimitive container
    }

    listEntry_t *a_obj_ezsigndocumentdependencyListEntry;
    if (ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsigndocumentdependency) {
    list_ForEach(a_obj_ezsigndocumentdependencyListEntry, ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsigndocumentdependency) {
    cJSON *itemLocal = ezsigndocumentdependency_response_convertToJSON(a_obj_ezsigndocumentdependencyListEntry->data);
    if(itemLocal == NULL) {
    goto fail;
    }
    cJSON_AddItemToArray(a_obj_ezsigndocumentdependency, itemLocal);
    }
    }
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

ezsigndocument_get_object_v1_response_m_payload_t *ezsigndocument_get_object_v1_response_m_payload_parseFromJSON(cJSON *ezsigndocument_get_object_v1_response_m_payloadJSON){

    ezsigndocument_get_object_v1_response_m_payload_t *ezsigndocument_get_object_v1_response_m_payload_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->pki_ezsigndocument_id
    int *pki_ezsigndocument_id_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfolder_id
    int *fki_ezsignfolder_id_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfoldersignerassociation_id_declinedtosign
    int *fki_ezsignfoldersignerassociation_id_declinedtosign_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->fki_ezsigntemplate_id
    int *fki_ezsigntemplate_id_local_var = NULL;

    char *s_ezsigntemplate_description_local_str = NULL;

    char *dt_ezsigndocument_duedate_local_str = NULL;

    char *dt_ezsignform_completed_local_str = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->fki_language_id
    int *fki_language_id_local_var = NULL;

    char *s_ezsigndocument_name_local_str = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->e_ezsigndocument_step
    ezmax_api_definition__full_field_e_ezsigndocument_step__e e_ezsigndocument_step_local_nonprim = 0;

    char *dt_ezsigndocument_firstsend_local_str = NULL;

    char *dt_ezsigndocument_lastsend_local_str = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_order
    int *i_ezsigndocument_order_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_pagetotal
    int *i_ezsigndocument_pagetotal_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturesigned
    int *i_ezsigndocument_signaturesigned_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturetotal
    int *i_ezsigndocument_signaturetotal_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_formfieldtotal
    int *i_ezsigndocument_formfieldtotal_local_var = NULL;

    char *s_ezsigndocument_md5initial_local_str = NULL;

    char *t_ezsigndocument_declinedtosignreason_local_str = NULL;

    char *s_ezsigndocument_md5signed_local_str = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_ezsignform
    int *b_ezsigndocument_ezsignform_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_hassignedsignatures
    int *b_ezsigndocument_hassignedsignatures_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_sendtoged
    int *b_ezsigndocument_sendtoged_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->obj_audit
    common_audit_t *obj_audit_local_nonprim = NULL;

    char *s_ezsigndocument_externalid_local_str = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsignsignatureattachmenttotal
    int *i_ezsigndocument_ezsignsignatureattachmenttotal_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsigndiscussiontotal
    int *i_ezsigndocument_ezsigndiscussiontotal_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->e_ezsigndocument_steptype
    ezmax_api_definition__full_computed_e_ezsigndocument_steptype__e e_ezsigndocument_steptype_local_nonprim = 0;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformtotal
    int *i_ezsigndocument_stepformtotal_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformcurrent
    int *i_ezsigndocument_stepformcurrent_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignaturetotal
    int *i_ezsigndocument_stepsignaturetotal_local_var = NULL;

    // define the local variable for ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignature_current
    int *i_ezsigndocument_stepsignature_current_local_var = NULL;

    // define the local list for ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsignfoldersignerassociationstatus
    list_t *a_obj_ezsignfoldersignerassociationstatusList = NULL;

    // define the local list for ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsigndocumentdependency
    list_t *a_obj_ezsigndocumentdependencyList = NULL;

    // ezsigndocument_get_object_v1_response_m_payload->pki_ezsigndocument_id
    cJSON *pki_ezsigndocument_id = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "pkiEzsigndocumentID");
    if (cJSON_IsNull(pki_ezsigndocument_id)) {
        pki_ezsigndocument_id = NULL;
    }
    if (!pki_ezsigndocument_id) {
        goto end;
    }

    
    if(!cJSON_IsNumber(pki_ezsigndocument_id))
    {
    goto end; //Numeric
    }
    pki_ezsigndocument_id_local_var = malloc(sizeof(int));
    if(!pki_ezsigndocument_id_local_var)
    {
        goto end;
    }
    *pki_ezsigndocument_id_local_var = pki_ezsigndocument_id->valuedouble;

    // ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfolder_id
    cJSON *fki_ezsignfolder_id = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "fkiEzsignfolderID");
    if (cJSON_IsNull(fki_ezsignfolder_id)) {
        fki_ezsignfolder_id = NULL;
    }
    if (!fki_ezsignfolder_id) {
        goto end;
    }

    
    if(!cJSON_IsNumber(fki_ezsignfolder_id))
    {
    goto end; //Numeric
    }
    fki_ezsignfolder_id_local_var = malloc(sizeof(int));
    if(!fki_ezsignfolder_id_local_var)
    {
        goto end;
    }
    *fki_ezsignfolder_id_local_var = fki_ezsignfolder_id->valuedouble;

    // ezsigndocument_get_object_v1_response_m_payload->fki_ezsignfoldersignerassociation_id_declinedtosign
    cJSON *fki_ezsignfoldersignerassociation_id_declinedtosign = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "fkiEzsignfoldersignerassociationIDDeclinedtosign");
    if (cJSON_IsNull(fki_ezsignfoldersignerassociation_id_declinedtosign)) {
        fki_ezsignfoldersignerassociation_id_declinedtosign = NULL;
    }
    if (fki_ezsignfoldersignerassociation_id_declinedtosign) { 
    if(!cJSON_IsNumber(fki_ezsignfoldersignerassociation_id_declinedtosign))
    {
    goto end; //Numeric
    }
    fki_ezsignfoldersignerassociation_id_declinedtosign_local_var = malloc(sizeof(int));
    if(!fki_ezsignfoldersignerassociation_id_declinedtosign_local_var)
    {
        goto end;
    }
    *fki_ezsignfoldersignerassociation_id_declinedtosign_local_var = fki_ezsignfoldersignerassociation_id_declinedtosign->valuedouble;
    }

    // ezsigndocument_get_object_v1_response_m_payload->fki_ezsigntemplate_id
    cJSON *fki_ezsigntemplate_id = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "fkiEzsigntemplateID");
    if (cJSON_IsNull(fki_ezsigntemplate_id)) {
        fki_ezsigntemplate_id = NULL;
    }
    if (fki_ezsigntemplate_id) { 
    if(!cJSON_IsNumber(fki_ezsigntemplate_id))
    {
    goto end; //Numeric
    }
    fki_ezsigntemplate_id_local_var = malloc(sizeof(int));
    if(!fki_ezsigntemplate_id_local_var)
    {
        goto end;
    }
    *fki_ezsigntemplate_id_local_var = fki_ezsigntemplate_id->valuedouble;
    }

    // ezsigndocument_get_object_v1_response_m_payload->s_ezsigntemplate_description
    cJSON *s_ezsigntemplate_description = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "sEzsigntemplateDescription");
    if (cJSON_IsNull(s_ezsigntemplate_description)) {
        s_ezsigntemplate_description = NULL;
    }
    if (s_ezsigntemplate_description) { 
    if(!cJSON_IsString(s_ezsigntemplate_description) && !cJSON_IsNull(s_ezsigntemplate_description))
    {
    goto end; //String
    }
    }

    // ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_duedate
    cJSON *dt_ezsigndocument_duedate = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "dtEzsigndocumentDuedate");
    if (cJSON_IsNull(dt_ezsigndocument_duedate)) {
        dt_ezsigndocument_duedate = NULL;
    }
    if (!dt_ezsigndocument_duedate) {
        goto end;
    }

    
    if(!cJSON_IsString(dt_ezsigndocument_duedate))
    {
    goto end; //String
    }

    // ezsigndocument_get_object_v1_response_m_payload->dt_ezsignform_completed
    cJSON *dt_ezsignform_completed = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "dtEzsignformCompleted");
    if (cJSON_IsNull(dt_ezsignform_completed)) {
        dt_ezsignform_completed = NULL;
    }
    if (dt_ezsignform_completed) { 
    if(!cJSON_IsString(dt_ezsignform_completed) && !cJSON_IsNull(dt_ezsignform_completed))
    {
    goto end; //String
    }
    }

    // ezsigndocument_get_object_v1_response_m_payload->fki_language_id
    cJSON *fki_language_id = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "fkiLanguageID");
    if (cJSON_IsNull(fki_language_id)) {
        fki_language_id = NULL;
    }
    if (fki_language_id) { 
    if(!cJSON_IsNumber(fki_language_id))
    {
    goto end; //Numeric
    }
    fki_language_id_local_var = malloc(sizeof(int));
    if(!fki_language_id_local_var)
    {
        goto end;
    }
    *fki_language_id_local_var = fki_language_id->valuedouble;
    }

    // ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_name
    cJSON *s_ezsigndocument_name = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "sEzsigndocumentName");
    if (cJSON_IsNull(s_ezsigndocument_name)) {
        s_ezsigndocument_name = NULL;
    }
    if (!s_ezsigndocument_name) {
        goto end;
    }

    
    if(!cJSON_IsString(s_ezsigndocument_name))
    {
    goto end; //String
    }

    // ezsigndocument_get_object_v1_response_m_payload->e_ezsigndocument_step
    cJSON *e_ezsigndocument_step = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "eEzsigndocumentStep");
    if (cJSON_IsNull(e_ezsigndocument_step)) {
        e_ezsigndocument_step = NULL;
    }
    if (!e_ezsigndocument_step) {
        goto end;
    }

    
    e_ezsigndocument_step_local_nonprim = field_e_ezsigndocument_step_parseFromJSON(e_ezsigndocument_step); //custom

    // ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_firstsend
    cJSON *dt_ezsigndocument_firstsend = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "dtEzsigndocumentFirstsend");
    if (cJSON_IsNull(dt_ezsigndocument_firstsend)) {
        dt_ezsigndocument_firstsend = NULL;
    }
    if (dt_ezsigndocument_firstsend) { 
    if(!cJSON_IsString(dt_ezsigndocument_firstsend) && !cJSON_IsNull(dt_ezsigndocument_firstsend))
    {
    goto end; //String
    }
    }

    // ezsigndocument_get_object_v1_response_m_payload->dt_ezsigndocument_lastsend
    cJSON *dt_ezsigndocument_lastsend = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "dtEzsigndocumentLastsend");
    if (cJSON_IsNull(dt_ezsigndocument_lastsend)) {
        dt_ezsigndocument_lastsend = NULL;
    }
    if (dt_ezsigndocument_lastsend) { 
    if(!cJSON_IsString(dt_ezsigndocument_lastsend) && !cJSON_IsNull(dt_ezsigndocument_lastsend))
    {
    goto end; //String
    }
    }

    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_order
    cJSON *i_ezsigndocument_order = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "iEzsigndocumentOrder");
    if (cJSON_IsNull(i_ezsigndocument_order)) {
        i_ezsigndocument_order = NULL;
    }
    if (!i_ezsigndocument_order) {
        goto end;
    }

    
    if(!cJSON_IsNumber(i_ezsigndocument_order))
    {
    goto end; //Numeric
    }
    i_ezsigndocument_order_local_var = malloc(sizeof(int));
    if(!i_ezsigndocument_order_local_var)
    {
        goto end;
    }
    *i_ezsigndocument_order_local_var = i_ezsigndocument_order->valuedouble;

    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_pagetotal
    cJSON *i_ezsigndocument_pagetotal = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "iEzsigndocumentPagetotal");
    if (cJSON_IsNull(i_ezsigndocument_pagetotal)) {
        i_ezsigndocument_pagetotal = NULL;
    }
    if (!i_ezsigndocument_pagetotal) {
        goto end;
    }

    
    if(!cJSON_IsNumber(i_ezsigndocument_pagetotal))
    {
    goto end; //Numeric
    }
    i_ezsigndocument_pagetotal_local_var = malloc(sizeof(int));
    if(!i_ezsigndocument_pagetotal_local_var)
    {
        goto end;
    }
    *i_ezsigndocument_pagetotal_local_var = i_ezsigndocument_pagetotal->valuedouble;

    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturesigned
    cJSON *i_ezsigndocument_signaturesigned = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "iEzsigndocumentSignaturesigned");
    if (cJSON_IsNull(i_ezsigndocument_signaturesigned)) {
        i_ezsigndocument_signaturesigned = NULL;
    }
    if (!i_ezsigndocument_signaturesigned) {
        goto end;
    }

    
    if(!cJSON_IsNumber(i_ezsigndocument_signaturesigned))
    {
    goto end; //Numeric
    }
    i_ezsigndocument_signaturesigned_local_var = malloc(sizeof(int));
    if(!i_ezsigndocument_signaturesigned_local_var)
    {
        goto end;
    }
    *i_ezsigndocument_signaturesigned_local_var = i_ezsigndocument_signaturesigned->valuedouble;

    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_signaturetotal
    cJSON *i_ezsigndocument_signaturetotal = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "iEzsigndocumentSignaturetotal");
    if (cJSON_IsNull(i_ezsigndocument_signaturetotal)) {
        i_ezsigndocument_signaturetotal = NULL;
    }
    if (!i_ezsigndocument_signaturetotal) {
        goto end;
    }

    
    if(!cJSON_IsNumber(i_ezsigndocument_signaturetotal))
    {
    goto end; //Numeric
    }
    i_ezsigndocument_signaturetotal_local_var = malloc(sizeof(int));
    if(!i_ezsigndocument_signaturetotal_local_var)
    {
        goto end;
    }
    *i_ezsigndocument_signaturetotal_local_var = i_ezsigndocument_signaturetotal->valuedouble;

    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_formfieldtotal
    cJSON *i_ezsigndocument_formfieldtotal = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "iEzsigndocumentFormfieldtotal");
    if (cJSON_IsNull(i_ezsigndocument_formfieldtotal)) {
        i_ezsigndocument_formfieldtotal = NULL;
    }
    if (!i_ezsigndocument_formfieldtotal) {
        goto end;
    }

    
    if(!cJSON_IsNumber(i_ezsigndocument_formfieldtotal))
    {
    goto end; //Numeric
    }
    i_ezsigndocument_formfieldtotal_local_var = malloc(sizeof(int));
    if(!i_ezsigndocument_formfieldtotal_local_var)
    {
        goto end;
    }
    *i_ezsigndocument_formfieldtotal_local_var = i_ezsigndocument_formfieldtotal->valuedouble;

    // ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5initial
    cJSON *s_ezsigndocument_md5initial = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "sEzsigndocumentMD5initial");
    if (cJSON_IsNull(s_ezsigndocument_md5initial)) {
        s_ezsigndocument_md5initial = NULL;
    }
    if (s_ezsigndocument_md5initial) { 
    if(!cJSON_IsString(s_ezsigndocument_md5initial) && !cJSON_IsNull(s_ezsigndocument_md5initial))
    {
    goto end; //String
    }
    }

    // ezsigndocument_get_object_v1_response_m_payload->t_ezsigndocument_declinedtosignreason
    cJSON *t_ezsigndocument_declinedtosignreason = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "tEzsigndocumentDeclinedtosignreason");
    if (cJSON_IsNull(t_ezsigndocument_declinedtosignreason)) {
        t_ezsigndocument_declinedtosignreason = NULL;
    }
    if (t_ezsigndocument_declinedtosignreason) { 
    if(!cJSON_IsString(t_ezsigndocument_declinedtosignreason) && !cJSON_IsNull(t_ezsigndocument_declinedtosignreason))
    {
    goto end; //String
    }
    }

    // ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_md5signed
    cJSON *s_ezsigndocument_md5signed = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "sEzsigndocumentMD5signed");
    if (cJSON_IsNull(s_ezsigndocument_md5signed)) {
        s_ezsigndocument_md5signed = NULL;
    }
    if (s_ezsigndocument_md5signed) { 
    if(!cJSON_IsString(s_ezsigndocument_md5signed) && !cJSON_IsNull(s_ezsigndocument_md5signed))
    {
    goto end; //String
    }
    }

    // ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_ezsignform
    cJSON *b_ezsigndocument_ezsignform = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "bEzsigndocumentEzsignform");
    if (cJSON_IsNull(b_ezsigndocument_ezsignform)) {
        b_ezsigndocument_ezsignform = NULL;
    }
    if (b_ezsigndocument_ezsignform) { 
    if(!cJSON_IsBool(b_ezsigndocument_ezsignform))
    {
    goto end; //Bool
    }
    b_ezsigndocument_ezsignform_local_var = malloc(sizeof(int));
    if(!b_ezsigndocument_ezsignform_local_var)
    {
        goto end;
    }
    *b_ezsigndocument_ezsignform_local_var = b_ezsigndocument_ezsignform->valueint;
    }

    // ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_hassignedsignatures
    cJSON *b_ezsigndocument_hassignedsignatures = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "bEzsigndocumentHassignedsignatures");
    if (cJSON_IsNull(b_ezsigndocument_hassignedsignatures)) {
        b_ezsigndocument_hassignedsignatures = NULL;
    }
    if (b_ezsigndocument_hassignedsignatures) { 
    if(!cJSON_IsBool(b_ezsigndocument_hassignedsignatures))
    {
    goto end; //Bool
    }
    b_ezsigndocument_hassignedsignatures_local_var = malloc(sizeof(int));
    if(!b_ezsigndocument_hassignedsignatures_local_var)
    {
        goto end;
    }
    *b_ezsigndocument_hassignedsignatures_local_var = b_ezsigndocument_hassignedsignatures->valueint;
    }

    // ezsigndocument_get_object_v1_response_m_payload->b_ezsigndocument_sendtoged
    cJSON *b_ezsigndocument_sendtoged = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "bEzsigndocumentSendtoged");
    if (cJSON_IsNull(b_ezsigndocument_sendtoged)) {
        b_ezsigndocument_sendtoged = NULL;
    }
    if (b_ezsigndocument_sendtoged) { 
    if(!cJSON_IsBool(b_ezsigndocument_sendtoged))
    {
    goto end; //Bool
    }
    b_ezsigndocument_sendtoged_local_var = malloc(sizeof(int));
    if(!b_ezsigndocument_sendtoged_local_var)
    {
        goto end;
    }
    *b_ezsigndocument_sendtoged_local_var = b_ezsigndocument_sendtoged->valueint;
    }

    // ezsigndocument_get_object_v1_response_m_payload->obj_audit
    cJSON *obj_audit = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "objAudit");
    if (cJSON_IsNull(obj_audit)) {
        obj_audit = NULL;
    }
    if (obj_audit) { 
    obj_audit_local_nonprim = common_audit_parseFromJSON(obj_audit); //nonprimitive
    }

    // ezsigndocument_get_object_v1_response_m_payload->s_ezsigndocument_externalid
    cJSON *s_ezsigndocument_externalid = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "sEzsigndocumentExternalid");
    if (cJSON_IsNull(s_ezsigndocument_externalid)) {
        s_ezsigndocument_externalid = NULL;
    }
    if (s_ezsigndocument_externalid) { 
    if(!cJSON_IsString(s_ezsigndocument_externalid) && !cJSON_IsNull(s_ezsigndocument_externalid))
    {
    goto end; //String
    }
    }

    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsignsignatureattachmenttotal
    cJSON *i_ezsigndocument_ezsignsignatureattachmenttotal = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "iEzsigndocumentEzsignsignatureattachmenttotal");
    if (cJSON_IsNull(i_ezsigndocument_ezsignsignatureattachmenttotal)) {
        i_ezsigndocument_ezsignsignatureattachmenttotal = NULL;
    }
    if (!i_ezsigndocument_ezsignsignatureattachmenttotal) {
        goto end;
    }

    
    if(!cJSON_IsNumber(i_ezsigndocument_ezsignsignatureattachmenttotal))
    {
    goto end; //Numeric
    }
    i_ezsigndocument_ezsignsignatureattachmenttotal_local_var = malloc(sizeof(int));
    if(!i_ezsigndocument_ezsignsignatureattachmenttotal_local_var)
    {
        goto end;
    }
    *i_ezsigndocument_ezsignsignatureattachmenttotal_local_var = i_ezsigndocument_ezsignsignatureattachmenttotal->valuedouble;

    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_ezsigndiscussiontotal
    cJSON *i_ezsigndocument_ezsigndiscussiontotal = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "iEzsigndocumentEzsigndiscussiontotal");
    if (cJSON_IsNull(i_ezsigndocument_ezsigndiscussiontotal)) {
        i_ezsigndocument_ezsigndiscussiontotal = NULL;
    }
    if (!i_ezsigndocument_ezsigndiscussiontotal) {
        goto end;
    }

    
    if(!cJSON_IsNumber(i_ezsigndocument_ezsigndiscussiontotal))
    {
    goto end; //Numeric
    }
    i_ezsigndocument_ezsigndiscussiontotal_local_var = malloc(sizeof(int));
    if(!i_ezsigndocument_ezsigndiscussiontotal_local_var)
    {
        goto end;
    }
    *i_ezsigndocument_ezsigndiscussiontotal_local_var = i_ezsigndocument_ezsigndiscussiontotal->valuedouble;

    // ezsigndocument_get_object_v1_response_m_payload->e_ezsigndocument_steptype
    cJSON *e_ezsigndocument_steptype = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "eEzsigndocumentSteptype");
    if (cJSON_IsNull(e_ezsigndocument_steptype)) {
        e_ezsigndocument_steptype = NULL;
    }
    if (!e_ezsigndocument_steptype) {
        goto end;
    }

    
    e_ezsigndocument_steptype_local_nonprim = computed_e_ezsigndocument_steptype_parseFromJSON(e_ezsigndocument_steptype); //custom

    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformtotal
    cJSON *i_ezsigndocument_stepformtotal = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "iEzsigndocumentStepformtotal");
    if (cJSON_IsNull(i_ezsigndocument_stepformtotal)) {
        i_ezsigndocument_stepformtotal = NULL;
    }
    if (!i_ezsigndocument_stepformtotal) {
        goto end;
    }

    
    if(!cJSON_IsNumber(i_ezsigndocument_stepformtotal))
    {
    goto end; //Numeric
    }
    i_ezsigndocument_stepformtotal_local_var = malloc(sizeof(int));
    if(!i_ezsigndocument_stepformtotal_local_var)
    {
        goto end;
    }
    *i_ezsigndocument_stepformtotal_local_var = i_ezsigndocument_stepformtotal->valuedouble;

    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepformcurrent
    cJSON *i_ezsigndocument_stepformcurrent = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "iEzsigndocumentStepformcurrent");
    if (cJSON_IsNull(i_ezsigndocument_stepformcurrent)) {
        i_ezsigndocument_stepformcurrent = NULL;
    }
    if (!i_ezsigndocument_stepformcurrent) {
        goto end;
    }

    
    if(!cJSON_IsNumber(i_ezsigndocument_stepformcurrent))
    {
    goto end; //Numeric
    }
    i_ezsigndocument_stepformcurrent_local_var = malloc(sizeof(int));
    if(!i_ezsigndocument_stepformcurrent_local_var)
    {
        goto end;
    }
    *i_ezsigndocument_stepformcurrent_local_var = i_ezsigndocument_stepformcurrent->valuedouble;

    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignaturetotal
    cJSON *i_ezsigndocument_stepsignaturetotal = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "iEzsigndocumentStepsignaturetotal");
    if (cJSON_IsNull(i_ezsigndocument_stepsignaturetotal)) {
        i_ezsigndocument_stepsignaturetotal = NULL;
    }
    if (!i_ezsigndocument_stepsignaturetotal) {
        goto end;
    }

    
    if(!cJSON_IsNumber(i_ezsigndocument_stepsignaturetotal))
    {
    goto end; //Numeric
    }
    i_ezsigndocument_stepsignaturetotal_local_var = malloc(sizeof(int));
    if(!i_ezsigndocument_stepsignaturetotal_local_var)
    {
        goto end;
    }
    *i_ezsigndocument_stepsignaturetotal_local_var = i_ezsigndocument_stepsignaturetotal->valuedouble;

    // ezsigndocument_get_object_v1_response_m_payload->i_ezsigndocument_stepsignature_current
    cJSON *i_ezsigndocument_stepsignature_current = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "iEzsigndocumentStepsignatureCurrent");
    if (cJSON_IsNull(i_ezsigndocument_stepsignature_current)) {
        i_ezsigndocument_stepsignature_current = NULL;
    }
    if (!i_ezsigndocument_stepsignature_current) {
        goto end;
    }

    
    if(!cJSON_IsNumber(i_ezsigndocument_stepsignature_current))
    {
    goto end; //Numeric
    }
    i_ezsigndocument_stepsignature_current_local_var = malloc(sizeof(int));
    if(!i_ezsigndocument_stepsignature_current_local_var)
    {
        goto end;
    }
    *i_ezsigndocument_stepsignature_current_local_var = i_ezsigndocument_stepsignature_current->valuedouble;

    // ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsignfoldersignerassociationstatus
    cJSON *a_obj_ezsignfoldersignerassociationstatus = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "a_objEzsignfoldersignerassociationstatus");
    if (cJSON_IsNull(a_obj_ezsignfoldersignerassociationstatus)) {
        a_obj_ezsignfoldersignerassociationstatus = NULL;
    }
    if (!a_obj_ezsignfoldersignerassociationstatus) {
        goto end;
    }

    
    cJSON *a_obj_ezsignfoldersignerassociationstatus_local_nonprimitive = NULL;
    if(!cJSON_IsArray(a_obj_ezsignfoldersignerassociationstatus)){
        goto end; //nonprimitive container
    }

    a_obj_ezsignfoldersignerassociationstatusList = list_createList();

    cJSON_ArrayForEach(a_obj_ezsignfoldersignerassociationstatus_local_nonprimitive,a_obj_ezsignfoldersignerassociationstatus )
    {
        if(!cJSON_IsObject(a_obj_ezsignfoldersignerassociationstatus_local_nonprimitive)){
            goto end;
        }
        custom_ezsignfoldersignerassociationstatus_response_t *a_obj_ezsignfoldersignerassociationstatusItem = custom_ezsignfoldersignerassociationstatus_response_parseFromJSON(a_obj_ezsignfoldersignerassociationstatus_local_nonprimitive);

        list_addElement(a_obj_ezsignfoldersignerassociationstatusList, a_obj_ezsignfoldersignerassociationstatusItem);
    }

    // ezsigndocument_get_object_v1_response_m_payload->a_obj_ezsigndocumentdependency
    cJSON *a_obj_ezsigndocumentdependency = cJSON_GetObjectItemCaseSensitive(ezsigndocument_get_object_v1_response_m_payloadJSON, "a_objEzsigndocumentdependency");
    if (cJSON_IsNull(a_obj_ezsigndocumentdependency)) {
        a_obj_ezsigndocumentdependency = NULL;
    }
    if (a_obj_ezsigndocumentdependency) { 
    cJSON *a_obj_ezsigndocumentdependency_local_nonprimitive = NULL;
    if(!cJSON_IsArray(a_obj_ezsigndocumentdependency)){
        goto end; //nonprimitive container
    }

    a_obj_ezsigndocumentdependencyList = list_createList();

    cJSON_ArrayForEach(a_obj_ezsigndocumentdependency_local_nonprimitive,a_obj_ezsigndocumentdependency )
    {
        if(!cJSON_IsObject(a_obj_ezsigndocumentdependency_local_nonprimitive)){
            goto end;
        }
        ezsigndocumentdependency_response_t *a_obj_ezsigndocumentdependencyItem = ezsigndocumentdependency_response_parseFromJSON(a_obj_ezsigndocumentdependency_local_nonprimitive);

        list_addElement(a_obj_ezsigndocumentdependencyList, a_obj_ezsigndocumentdependencyItem);
    }
    }


    if (s_ezsigntemplate_description && !cJSON_IsNull(s_ezsigntemplate_description)) s_ezsigntemplate_description_local_str = strdup(s_ezsigntemplate_description->valuestring);
    if (dt_ezsigndocument_duedate && !cJSON_IsNull(dt_ezsigndocument_duedate)) dt_ezsigndocument_duedate_local_str = strdup(dt_ezsigndocument_duedate->valuestring);
    if (dt_ezsignform_completed && !cJSON_IsNull(dt_ezsignform_completed)) dt_ezsignform_completed_local_str = strdup(dt_ezsignform_completed->valuestring);
    if (s_ezsigndocument_name && !cJSON_IsNull(s_ezsigndocument_name)) s_ezsigndocument_name_local_str = strdup(s_ezsigndocument_name->valuestring);
    if (dt_ezsigndocument_firstsend && !cJSON_IsNull(dt_ezsigndocument_firstsend)) dt_ezsigndocument_firstsend_local_str = strdup(dt_ezsigndocument_firstsend->valuestring);
    if (dt_ezsigndocument_lastsend && !cJSON_IsNull(dt_ezsigndocument_lastsend)) dt_ezsigndocument_lastsend_local_str = strdup(dt_ezsigndocument_lastsend->valuestring);
    if (s_ezsigndocument_md5initial && !cJSON_IsNull(s_ezsigndocument_md5initial)) s_ezsigndocument_md5initial_local_str = strdup(s_ezsigndocument_md5initial->valuestring);
    if (t_ezsigndocument_declinedtosignreason && !cJSON_IsNull(t_ezsigndocument_declinedtosignreason)) t_ezsigndocument_declinedtosignreason_local_str = strdup(t_ezsigndocument_declinedtosignreason->valuestring);
    if (s_ezsigndocument_md5signed && !cJSON_IsNull(s_ezsigndocument_md5signed)) s_ezsigndocument_md5signed_local_str = strdup(s_ezsigndocument_md5signed->valuestring);
    if (s_ezsigndocument_externalid && !cJSON_IsNull(s_ezsigndocument_externalid)) s_ezsigndocument_externalid_local_str = strdup(s_ezsigndocument_externalid->valuestring);

    ezsigndocument_get_object_v1_response_m_payload_local_var = ezsigndocument_get_object_v1_response_m_payload_create_internal (
        pki_ezsigndocument_id_local_var,
        fki_ezsignfolder_id_local_var,
        fki_ezsignfoldersignerassociation_id_declinedtosign_local_var,
        fki_ezsigntemplate_id_local_var,
        s_ezsigntemplate_description_local_str,
        dt_ezsigndocument_duedate_local_str,
        dt_ezsignform_completed_local_str,
        fki_language_id_local_var,
        s_ezsigndocument_name_local_str,
        e_ezsigndocument_step_local_nonprim,
        dt_ezsigndocument_firstsend_local_str,
        dt_ezsigndocument_lastsend_local_str,
        i_ezsigndocument_order_local_var,
        i_ezsigndocument_pagetotal_local_var,
        i_ezsigndocument_signaturesigned_local_var,
        i_ezsigndocument_signaturetotal_local_var,
        i_ezsigndocument_formfieldtotal_local_var,
        s_ezsigndocument_md5initial_local_str,
        t_ezsigndocument_declinedtosignreason_local_str,
        s_ezsigndocument_md5signed_local_str,
        b_ezsigndocument_ezsignform_local_var,
        b_ezsigndocument_hassignedsignatures_local_var,
        b_ezsigndocument_sendtoged_local_var,
        obj_audit ? obj_audit_local_nonprim : NULL,
        s_ezsigndocument_externalid_local_str,
        i_ezsigndocument_ezsignsignatureattachmenttotal_local_var,
        i_ezsigndocument_ezsigndiscussiontotal_local_var,
        e_ezsigndocument_steptype_local_nonprim,
        i_ezsigndocument_stepformtotal_local_var,
        i_ezsigndocument_stepformcurrent_local_var,
        i_ezsigndocument_stepsignaturetotal_local_var,
        i_ezsigndocument_stepsignature_current_local_var,
        a_obj_ezsignfoldersignerassociationstatusList,
        a_obj_ezsigndocumentdependency ? a_obj_ezsigndocumentdependencyList : NULL
        );

    if (!ezsigndocument_get_object_v1_response_m_payload_local_var) {
        goto end;
    }

    return ezsigndocument_get_object_v1_response_m_payload_local_var;
end:
    if (pki_ezsigndocument_id_local_var) {
        free(pki_ezsigndocument_id_local_var);
        pki_ezsigndocument_id_local_var = NULL;
    }
    if (fki_ezsignfolder_id_local_var) {
        free(fki_ezsignfolder_id_local_var);
        fki_ezsignfolder_id_local_var = NULL;
    }
    if (fki_ezsignfoldersignerassociation_id_declinedtosign_local_var) {
        free(fki_ezsignfoldersignerassociation_id_declinedtosign_local_var);
        fki_ezsignfoldersignerassociation_id_declinedtosign_local_var = NULL;
    }
    if (fki_ezsigntemplate_id_local_var) {
        free(fki_ezsigntemplate_id_local_var);
        fki_ezsigntemplate_id_local_var = NULL;
    }
    if (s_ezsigntemplate_description_local_str) {
        free(s_ezsigntemplate_description_local_str);
        s_ezsigntemplate_description_local_str = NULL;
    }
    if (dt_ezsigndocument_duedate_local_str) {
        free(dt_ezsigndocument_duedate_local_str);
        dt_ezsigndocument_duedate_local_str = NULL;
    }
    if (dt_ezsignform_completed_local_str) {
        free(dt_ezsignform_completed_local_str);
        dt_ezsignform_completed_local_str = NULL;
    }
    if (fki_language_id_local_var) {
        free(fki_language_id_local_var);
        fki_language_id_local_var = NULL;
    }
    if (s_ezsigndocument_name_local_str) {
        free(s_ezsigndocument_name_local_str);
        s_ezsigndocument_name_local_str = NULL;
    }
    if (e_ezsigndocument_step_local_nonprim) {
        e_ezsigndocument_step_local_nonprim = 0;
    }
    if (dt_ezsigndocument_firstsend_local_str) {
        free(dt_ezsigndocument_firstsend_local_str);
        dt_ezsigndocument_firstsend_local_str = NULL;
    }
    if (dt_ezsigndocument_lastsend_local_str) {
        free(dt_ezsigndocument_lastsend_local_str);
        dt_ezsigndocument_lastsend_local_str = NULL;
    }
    if (i_ezsigndocument_order_local_var) {
        free(i_ezsigndocument_order_local_var);
        i_ezsigndocument_order_local_var = NULL;
    }
    if (i_ezsigndocument_pagetotal_local_var) {
        free(i_ezsigndocument_pagetotal_local_var);
        i_ezsigndocument_pagetotal_local_var = NULL;
    }
    if (i_ezsigndocument_signaturesigned_local_var) {
        free(i_ezsigndocument_signaturesigned_local_var);
        i_ezsigndocument_signaturesigned_local_var = NULL;
    }
    if (i_ezsigndocument_signaturetotal_local_var) {
        free(i_ezsigndocument_signaturetotal_local_var);
        i_ezsigndocument_signaturetotal_local_var = NULL;
    }
    if (i_ezsigndocument_formfieldtotal_local_var) {
        free(i_ezsigndocument_formfieldtotal_local_var);
        i_ezsigndocument_formfieldtotal_local_var = NULL;
    }
    if (s_ezsigndocument_md5initial_local_str) {
        free(s_ezsigndocument_md5initial_local_str);
        s_ezsigndocument_md5initial_local_str = NULL;
    }
    if (t_ezsigndocument_declinedtosignreason_local_str) {
        free(t_ezsigndocument_declinedtosignreason_local_str);
        t_ezsigndocument_declinedtosignreason_local_str = NULL;
    }
    if (s_ezsigndocument_md5signed_local_str) {
        free(s_ezsigndocument_md5signed_local_str);
        s_ezsigndocument_md5signed_local_str = NULL;
    }
    if (b_ezsigndocument_ezsignform_local_var) {
        free(b_ezsigndocument_ezsignform_local_var);
        b_ezsigndocument_ezsignform_local_var = NULL;
    }
    if (b_ezsigndocument_hassignedsignatures_local_var) {
        free(b_ezsigndocument_hassignedsignatures_local_var);
        b_ezsigndocument_hassignedsignatures_local_var = NULL;
    }
    if (b_ezsigndocument_sendtoged_local_var) {
        free(b_ezsigndocument_sendtoged_local_var);
        b_ezsigndocument_sendtoged_local_var = NULL;
    }
    if (obj_audit_local_nonprim) {
        common_audit_free(obj_audit_local_nonprim);
        obj_audit_local_nonprim = NULL;
    }
    if (s_ezsigndocument_externalid_local_str) {
        free(s_ezsigndocument_externalid_local_str);
        s_ezsigndocument_externalid_local_str = NULL;
    }
    if (i_ezsigndocument_ezsignsignatureattachmenttotal_local_var) {
        free(i_ezsigndocument_ezsignsignatureattachmenttotal_local_var);
        i_ezsigndocument_ezsignsignatureattachmenttotal_local_var = NULL;
    }
    if (i_ezsigndocument_ezsigndiscussiontotal_local_var) {
        free(i_ezsigndocument_ezsigndiscussiontotal_local_var);
        i_ezsigndocument_ezsigndiscussiontotal_local_var = NULL;
    }
    if (e_ezsigndocument_steptype_local_nonprim) {
        e_ezsigndocument_steptype_local_nonprim = 0;
    }
    if (i_ezsigndocument_stepformtotal_local_var) {
        free(i_ezsigndocument_stepformtotal_local_var);
        i_ezsigndocument_stepformtotal_local_var = NULL;
    }
    if (i_ezsigndocument_stepformcurrent_local_var) {
        free(i_ezsigndocument_stepformcurrent_local_var);
        i_ezsigndocument_stepformcurrent_local_var = NULL;
    }
    if (i_ezsigndocument_stepsignaturetotal_local_var) {
        free(i_ezsigndocument_stepsignaturetotal_local_var);
        i_ezsigndocument_stepsignaturetotal_local_var = NULL;
    }
    if (i_ezsigndocument_stepsignature_current_local_var) {
        free(i_ezsigndocument_stepsignature_current_local_var);
        i_ezsigndocument_stepsignature_current_local_var = NULL;
    }
    if (a_obj_ezsignfoldersignerassociationstatusList) {
        listEntry_t *listEntry = NULL;
        list_ForEach(listEntry, a_obj_ezsignfoldersignerassociationstatusList) {
            custom_ezsignfoldersignerassociationstatus_response_free(listEntry->data);
            listEntry->data = NULL;
        }
        list_freeList(a_obj_ezsignfoldersignerassociationstatusList);
        a_obj_ezsignfoldersignerassociationstatusList = NULL;
    }
    if (a_obj_ezsigndocumentdependencyList) {
        listEntry_t *listEntry = NULL;
        list_ForEach(listEntry, a_obj_ezsigndocumentdependencyList) {
            ezsigndocumentdependency_response_free(listEntry->data);
            listEntry->data = NULL;
        }
        list_freeList(a_obj_ezsigndocumentdependencyList);
        a_obj_ezsigndocumentdependencyList = NULL;
    }
    return NULL;

}
