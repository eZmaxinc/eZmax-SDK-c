#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "custom_documenttypechecklist_response.h"



static custom_documenttypechecklist_response_t *custom_documenttypechecklist_response_create_internal(
    int *pki_documenttypechecklist_id,
    int *fki_documenttype_id,
    int *fki_adjustment_id,
    int *fki_agent_id,
    int *fki_bankaccount_id,
    int *fki_broker_id,
    int *fki_buyercontract_id,
    int *fki_commissionadvance_id,
    int *fki_communication_id,
    int *fki_customer_id,
    int *fki_customertemplate_id,
    int *fki_deposit_id,
    int *fki_deposittransitcheque_id,
    int *fki_disclosure_id,
    int *fki_electronicfundstransfer_id,
    int *fki_employee_id,
    int *fki_externalbroker_id,
    int *fki_ezsignfolder_id,
    int *fki_folder_id,
    int *fki_inscription_id,
    int *fki_inscriptionnotauthenticated_id,
    int *fki_inscriptiontemp_id,
    int *fki_invoice_id,
    int *fki_lead_id,
    int *fki_notary_id,
    int *fki_officetaxreport_id,
    int *fki_otherincome_id,
    int *fki_paymentpreparation_id,
    int *fki_purchase_id,
    int *fki_reconciliation_id,
    int *fki_rejectedoffertopurchase_id,
    int *fki_salary_id,
    int *fki_supplier_id,
    int *fki_tranqcontract_id,
    ezmax_api_definition__full_field_e_documenttypechecklist_status__e e_documenttypechecklist_status,
    char *t_documenttypechecklist_comment
    ) {
    custom_documenttypechecklist_response_t *custom_documenttypechecklist_response_local_var = malloc(sizeof(custom_documenttypechecklist_response_t));
    if (!custom_documenttypechecklist_response_local_var) {
        return NULL;
    }
    memset(custom_documenttypechecklist_response_local_var, 0, sizeof(custom_documenttypechecklist_response_t));
    custom_documenttypechecklist_response_local_var->_library_owned = 1;
    custom_documenttypechecklist_response_local_var->pki_documenttypechecklist_id = pki_documenttypechecklist_id;
    custom_documenttypechecklist_response_local_var->fki_documenttype_id = fki_documenttype_id;
    custom_documenttypechecklist_response_local_var->fki_adjustment_id = fki_adjustment_id;
    custom_documenttypechecklist_response_local_var->fki_agent_id = fki_agent_id;
    custom_documenttypechecklist_response_local_var->fki_bankaccount_id = fki_bankaccount_id;
    custom_documenttypechecklist_response_local_var->fki_broker_id = fki_broker_id;
    custom_documenttypechecklist_response_local_var->fki_buyercontract_id = fki_buyercontract_id;
    custom_documenttypechecklist_response_local_var->fki_commissionadvance_id = fki_commissionadvance_id;
    custom_documenttypechecklist_response_local_var->fki_communication_id = fki_communication_id;
    custom_documenttypechecklist_response_local_var->fki_customer_id = fki_customer_id;
    custom_documenttypechecklist_response_local_var->fki_customertemplate_id = fki_customertemplate_id;
    custom_documenttypechecklist_response_local_var->fki_deposit_id = fki_deposit_id;
    custom_documenttypechecklist_response_local_var->fki_deposittransitcheque_id = fki_deposittransitcheque_id;
    custom_documenttypechecklist_response_local_var->fki_disclosure_id = fki_disclosure_id;
    custom_documenttypechecklist_response_local_var->fki_electronicfundstransfer_id = fki_electronicfundstransfer_id;
    custom_documenttypechecklist_response_local_var->fki_employee_id = fki_employee_id;
    custom_documenttypechecklist_response_local_var->fki_externalbroker_id = fki_externalbroker_id;
    custom_documenttypechecklist_response_local_var->fki_ezsignfolder_id = fki_ezsignfolder_id;
    custom_documenttypechecklist_response_local_var->fki_folder_id = fki_folder_id;
    custom_documenttypechecklist_response_local_var->fki_inscription_id = fki_inscription_id;
    custom_documenttypechecklist_response_local_var->fki_inscriptionnotauthenticated_id = fki_inscriptionnotauthenticated_id;
    custom_documenttypechecklist_response_local_var->fki_inscriptiontemp_id = fki_inscriptiontemp_id;
    custom_documenttypechecklist_response_local_var->fki_invoice_id = fki_invoice_id;
    custom_documenttypechecklist_response_local_var->fki_lead_id = fki_lead_id;
    custom_documenttypechecklist_response_local_var->fki_notary_id = fki_notary_id;
    custom_documenttypechecklist_response_local_var->fki_officetaxreport_id = fki_officetaxreport_id;
    custom_documenttypechecklist_response_local_var->fki_otherincome_id = fki_otherincome_id;
    custom_documenttypechecklist_response_local_var->fki_paymentpreparation_id = fki_paymentpreparation_id;
    custom_documenttypechecklist_response_local_var->fki_purchase_id = fki_purchase_id;
    custom_documenttypechecklist_response_local_var->fki_reconciliation_id = fki_reconciliation_id;
    custom_documenttypechecklist_response_local_var->fki_rejectedoffertopurchase_id = fki_rejectedoffertopurchase_id;
    custom_documenttypechecklist_response_local_var->fki_salary_id = fki_salary_id;
    custom_documenttypechecklist_response_local_var->fki_supplier_id = fki_supplier_id;
    custom_documenttypechecklist_response_local_var->fki_tranqcontract_id = fki_tranqcontract_id;
    custom_documenttypechecklist_response_local_var->e_documenttypechecklist_status = e_documenttypechecklist_status;
    custom_documenttypechecklist_response_local_var->t_documenttypechecklist_comment = t_documenttypechecklist_comment;
    return custom_documenttypechecklist_response_local_var;
}

__attribute__((deprecated)) custom_documenttypechecklist_response_t *custom_documenttypechecklist_response_create(
    int *pki_documenttypechecklist_id,
    int *fki_documenttype_id,
    int *fki_adjustment_id,
    int *fki_agent_id,
    int *fki_bankaccount_id,
    int *fki_broker_id,
    int *fki_buyercontract_id,
    int *fki_commissionadvance_id,
    int *fki_communication_id,
    int *fki_customer_id,
    int *fki_customertemplate_id,
    int *fki_deposit_id,
    int *fki_deposittransitcheque_id,
    int *fki_disclosure_id,
    int *fki_electronicfundstransfer_id,
    int *fki_employee_id,
    int *fki_externalbroker_id,
    int *fki_ezsignfolder_id,
    int *fki_folder_id,
    int *fki_inscription_id,
    int *fki_inscriptionnotauthenticated_id,
    int *fki_inscriptiontemp_id,
    int *fki_invoice_id,
    int *fki_lead_id,
    int *fki_notary_id,
    int *fki_officetaxreport_id,
    int *fki_otherincome_id,
    int *fki_paymentpreparation_id,
    int *fki_purchase_id,
    int *fki_reconciliation_id,
    int *fki_rejectedoffertopurchase_id,
    int *fki_salary_id,
    int *fki_supplier_id,
    int *fki_tranqcontract_id,
    ezmax_api_definition__full_field_e_documenttypechecklist_status__e e_documenttypechecklist_status,
    char *t_documenttypechecklist_comment
    ) {
    int *pki_documenttypechecklist_id_copy = NULL;
    if (pki_documenttypechecklist_id) {
        pki_documenttypechecklist_id_copy = malloc(sizeof(int));
        if (pki_documenttypechecklist_id_copy) *pki_documenttypechecklist_id_copy = *pki_documenttypechecklist_id;
    }
    int *fki_documenttype_id_copy = NULL;
    if (fki_documenttype_id) {
        fki_documenttype_id_copy = malloc(sizeof(int));
        if (fki_documenttype_id_copy) *fki_documenttype_id_copy = *fki_documenttype_id;
    }
    int *fki_adjustment_id_copy = NULL;
    if (fki_adjustment_id) {
        fki_adjustment_id_copy = malloc(sizeof(int));
        if (fki_adjustment_id_copy) *fki_adjustment_id_copy = *fki_adjustment_id;
    }
    int *fki_agent_id_copy = NULL;
    if (fki_agent_id) {
        fki_agent_id_copy = malloc(sizeof(int));
        if (fki_agent_id_copy) *fki_agent_id_copy = *fki_agent_id;
    }
    int *fki_bankaccount_id_copy = NULL;
    if (fki_bankaccount_id) {
        fki_bankaccount_id_copy = malloc(sizeof(int));
        if (fki_bankaccount_id_copy) *fki_bankaccount_id_copy = *fki_bankaccount_id;
    }
    int *fki_broker_id_copy = NULL;
    if (fki_broker_id) {
        fki_broker_id_copy = malloc(sizeof(int));
        if (fki_broker_id_copy) *fki_broker_id_copy = *fki_broker_id;
    }
    int *fki_buyercontract_id_copy = NULL;
    if (fki_buyercontract_id) {
        fki_buyercontract_id_copy = malloc(sizeof(int));
        if (fki_buyercontract_id_copy) *fki_buyercontract_id_copy = *fki_buyercontract_id;
    }
    int *fki_commissionadvance_id_copy = NULL;
    if (fki_commissionadvance_id) {
        fki_commissionadvance_id_copy = malloc(sizeof(int));
        if (fki_commissionadvance_id_copy) *fki_commissionadvance_id_copy = *fki_commissionadvance_id;
    }
    int *fki_communication_id_copy = NULL;
    if (fki_communication_id) {
        fki_communication_id_copy = malloc(sizeof(int));
        if (fki_communication_id_copy) *fki_communication_id_copy = *fki_communication_id;
    }
    int *fki_customer_id_copy = NULL;
    if (fki_customer_id) {
        fki_customer_id_copy = malloc(sizeof(int));
        if (fki_customer_id_copy) *fki_customer_id_copy = *fki_customer_id;
    }
    int *fki_customertemplate_id_copy = NULL;
    if (fki_customertemplate_id) {
        fki_customertemplate_id_copy = malloc(sizeof(int));
        if (fki_customertemplate_id_copy) *fki_customertemplate_id_copy = *fki_customertemplate_id;
    }
    int *fki_deposit_id_copy = NULL;
    if (fki_deposit_id) {
        fki_deposit_id_copy = malloc(sizeof(int));
        if (fki_deposit_id_copy) *fki_deposit_id_copy = *fki_deposit_id;
    }
    int *fki_deposittransitcheque_id_copy = NULL;
    if (fki_deposittransitcheque_id) {
        fki_deposittransitcheque_id_copy = malloc(sizeof(int));
        if (fki_deposittransitcheque_id_copy) *fki_deposittransitcheque_id_copy = *fki_deposittransitcheque_id;
    }
    int *fki_disclosure_id_copy = NULL;
    if (fki_disclosure_id) {
        fki_disclosure_id_copy = malloc(sizeof(int));
        if (fki_disclosure_id_copy) *fki_disclosure_id_copy = *fki_disclosure_id;
    }
    int *fki_electronicfundstransfer_id_copy = NULL;
    if (fki_electronicfundstransfer_id) {
        fki_electronicfundstransfer_id_copy = malloc(sizeof(int));
        if (fki_electronicfundstransfer_id_copy) *fki_electronicfundstransfer_id_copy = *fki_electronicfundstransfer_id;
    }
    int *fki_employee_id_copy = NULL;
    if (fki_employee_id) {
        fki_employee_id_copy = malloc(sizeof(int));
        if (fki_employee_id_copy) *fki_employee_id_copy = *fki_employee_id;
    }
    int *fki_externalbroker_id_copy = NULL;
    if (fki_externalbroker_id) {
        fki_externalbroker_id_copy = malloc(sizeof(int));
        if (fki_externalbroker_id_copy) *fki_externalbroker_id_copy = *fki_externalbroker_id;
    }
    int *fki_ezsignfolder_id_copy = NULL;
    if (fki_ezsignfolder_id) {
        fki_ezsignfolder_id_copy = malloc(sizeof(int));
        if (fki_ezsignfolder_id_copy) *fki_ezsignfolder_id_copy = *fki_ezsignfolder_id;
    }
    int *fki_folder_id_copy = NULL;
    if (fki_folder_id) {
        fki_folder_id_copy = malloc(sizeof(int));
        if (fki_folder_id_copy) *fki_folder_id_copy = *fki_folder_id;
    }
    int *fki_inscription_id_copy = NULL;
    if (fki_inscription_id) {
        fki_inscription_id_copy = malloc(sizeof(int));
        if (fki_inscription_id_copy) *fki_inscription_id_copy = *fki_inscription_id;
    }
    int *fki_inscriptionnotauthenticated_id_copy = NULL;
    if (fki_inscriptionnotauthenticated_id) {
        fki_inscriptionnotauthenticated_id_copy = malloc(sizeof(int));
        if (fki_inscriptionnotauthenticated_id_copy) *fki_inscriptionnotauthenticated_id_copy = *fki_inscriptionnotauthenticated_id;
    }
    int *fki_inscriptiontemp_id_copy = NULL;
    if (fki_inscriptiontemp_id) {
        fki_inscriptiontemp_id_copy = malloc(sizeof(int));
        if (fki_inscriptiontemp_id_copy) *fki_inscriptiontemp_id_copy = *fki_inscriptiontemp_id;
    }
    int *fki_invoice_id_copy = NULL;
    if (fki_invoice_id) {
        fki_invoice_id_copy = malloc(sizeof(int));
        if (fki_invoice_id_copy) *fki_invoice_id_copy = *fki_invoice_id;
    }
    int *fki_lead_id_copy = NULL;
    if (fki_lead_id) {
        fki_lead_id_copy = malloc(sizeof(int));
        if (fki_lead_id_copy) *fki_lead_id_copy = *fki_lead_id;
    }
    int *fki_notary_id_copy = NULL;
    if (fki_notary_id) {
        fki_notary_id_copy = malloc(sizeof(int));
        if (fki_notary_id_copy) *fki_notary_id_copy = *fki_notary_id;
    }
    int *fki_officetaxreport_id_copy = NULL;
    if (fki_officetaxreport_id) {
        fki_officetaxreport_id_copy = malloc(sizeof(int));
        if (fki_officetaxreport_id_copy) *fki_officetaxreport_id_copy = *fki_officetaxreport_id;
    }
    int *fki_otherincome_id_copy = NULL;
    if (fki_otherincome_id) {
        fki_otherincome_id_copy = malloc(sizeof(int));
        if (fki_otherincome_id_copy) *fki_otherincome_id_copy = *fki_otherincome_id;
    }
    int *fki_paymentpreparation_id_copy = NULL;
    if (fki_paymentpreparation_id) {
        fki_paymentpreparation_id_copy = malloc(sizeof(int));
        if (fki_paymentpreparation_id_copy) *fki_paymentpreparation_id_copy = *fki_paymentpreparation_id;
    }
    int *fki_purchase_id_copy = NULL;
    if (fki_purchase_id) {
        fki_purchase_id_copy = malloc(sizeof(int));
        if (fki_purchase_id_copy) *fki_purchase_id_copy = *fki_purchase_id;
    }
    int *fki_reconciliation_id_copy = NULL;
    if (fki_reconciliation_id) {
        fki_reconciliation_id_copy = malloc(sizeof(int));
        if (fki_reconciliation_id_copy) *fki_reconciliation_id_copy = *fki_reconciliation_id;
    }
    int *fki_rejectedoffertopurchase_id_copy = NULL;
    if (fki_rejectedoffertopurchase_id) {
        fki_rejectedoffertopurchase_id_copy = malloc(sizeof(int));
        if (fki_rejectedoffertopurchase_id_copy) *fki_rejectedoffertopurchase_id_copy = *fki_rejectedoffertopurchase_id;
    }
    int *fki_salary_id_copy = NULL;
    if (fki_salary_id) {
        fki_salary_id_copy = malloc(sizeof(int));
        if (fki_salary_id_copy) *fki_salary_id_copy = *fki_salary_id;
    }
    int *fki_supplier_id_copy = NULL;
    if (fki_supplier_id) {
        fki_supplier_id_copy = malloc(sizeof(int));
        if (fki_supplier_id_copy) *fki_supplier_id_copy = *fki_supplier_id;
    }
    int *fki_tranqcontract_id_copy = NULL;
    if (fki_tranqcontract_id) {
        fki_tranqcontract_id_copy = malloc(sizeof(int));
        if (fki_tranqcontract_id_copy) *fki_tranqcontract_id_copy = *fki_tranqcontract_id;
    }
    custom_documenttypechecklist_response_t *result = custom_documenttypechecklist_response_create_internal (
        pki_documenttypechecklist_id_copy,
        fki_documenttype_id_copy,
        fki_adjustment_id_copy,
        fki_agent_id_copy,
        fki_bankaccount_id_copy,
        fki_broker_id_copy,
        fki_buyercontract_id_copy,
        fki_commissionadvance_id_copy,
        fki_communication_id_copy,
        fki_customer_id_copy,
        fki_customertemplate_id_copy,
        fki_deposit_id_copy,
        fki_deposittransitcheque_id_copy,
        fki_disclosure_id_copy,
        fki_electronicfundstransfer_id_copy,
        fki_employee_id_copy,
        fki_externalbroker_id_copy,
        fki_ezsignfolder_id_copy,
        fki_folder_id_copy,
        fki_inscription_id_copy,
        fki_inscriptionnotauthenticated_id_copy,
        fki_inscriptiontemp_id_copy,
        fki_invoice_id_copy,
        fki_lead_id_copy,
        fki_notary_id_copy,
        fki_officetaxreport_id_copy,
        fki_otherincome_id_copy,
        fki_paymentpreparation_id_copy,
        fki_purchase_id_copy,
        fki_reconciliation_id_copy,
        fki_rejectedoffertopurchase_id_copy,
        fki_salary_id_copy,
        fki_supplier_id_copy,
        fki_tranqcontract_id_copy,
        e_documenttypechecklist_status,
        t_documenttypechecklist_comment
        );
    if (!result) {
        free(pki_documenttypechecklist_id_copy);
        free(fki_documenttype_id_copy);
        free(fki_adjustment_id_copy);
        free(fki_agent_id_copy);
        free(fki_bankaccount_id_copy);
        free(fki_broker_id_copy);
        free(fki_buyercontract_id_copy);
        free(fki_commissionadvance_id_copy);
        free(fki_communication_id_copy);
        free(fki_customer_id_copy);
        free(fki_customertemplate_id_copy);
        free(fki_deposit_id_copy);
        free(fki_deposittransitcheque_id_copy);
        free(fki_disclosure_id_copy);
        free(fki_electronicfundstransfer_id_copy);
        free(fki_employee_id_copy);
        free(fki_externalbroker_id_copy);
        free(fki_ezsignfolder_id_copy);
        free(fki_folder_id_copy);
        free(fki_inscription_id_copy);
        free(fki_inscriptionnotauthenticated_id_copy);
        free(fki_inscriptiontemp_id_copy);
        free(fki_invoice_id_copy);
        free(fki_lead_id_copy);
        free(fki_notary_id_copy);
        free(fki_officetaxreport_id_copy);
        free(fki_otherincome_id_copy);
        free(fki_paymentpreparation_id_copy);
        free(fki_purchase_id_copy);
        free(fki_reconciliation_id_copy);
        free(fki_rejectedoffertopurchase_id_copy);
        free(fki_salary_id_copy);
        free(fki_supplier_id_copy);
        free(fki_tranqcontract_id_copy);
    }
    return result;
}

void custom_documenttypechecklist_response_free(custom_documenttypechecklist_response_t *custom_documenttypechecklist_response) {
    if(NULL == custom_documenttypechecklist_response){
        return ;
    }
    if(custom_documenttypechecklist_response->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "custom_documenttypechecklist_response_free");
        return ;
    }
    listEntry_t *listEntry;
    if (custom_documenttypechecklist_response->pki_documenttypechecklist_id) {
        free(custom_documenttypechecklist_response->pki_documenttypechecklist_id);
        custom_documenttypechecklist_response->pki_documenttypechecklist_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_documenttype_id) {
        free(custom_documenttypechecklist_response->fki_documenttype_id);
        custom_documenttypechecklist_response->fki_documenttype_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_adjustment_id) {
        free(custom_documenttypechecklist_response->fki_adjustment_id);
        custom_documenttypechecklist_response->fki_adjustment_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_agent_id) {
        free(custom_documenttypechecklist_response->fki_agent_id);
        custom_documenttypechecklist_response->fki_agent_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_bankaccount_id) {
        free(custom_documenttypechecklist_response->fki_bankaccount_id);
        custom_documenttypechecklist_response->fki_bankaccount_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_broker_id) {
        free(custom_documenttypechecklist_response->fki_broker_id);
        custom_documenttypechecklist_response->fki_broker_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_buyercontract_id) {
        free(custom_documenttypechecklist_response->fki_buyercontract_id);
        custom_documenttypechecklist_response->fki_buyercontract_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_commissionadvance_id) {
        free(custom_documenttypechecklist_response->fki_commissionadvance_id);
        custom_documenttypechecklist_response->fki_commissionadvance_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_communication_id) {
        free(custom_documenttypechecklist_response->fki_communication_id);
        custom_documenttypechecklist_response->fki_communication_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_customer_id) {
        free(custom_documenttypechecklist_response->fki_customer_id);
        custom_documenttypechecklist_response->fki_customer_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_customertemplate_id) {
        free(custom_documenttypechecklist_response->fki_customertemplate_id);
        custom_documenttypechecklist_response->fki_customertemplate_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_deposit_id) {
        free(custom_documenttypechecklist_response->fki_deposit_id);
        custom_documenttypechecklist_response->fki_deposit_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_deposittransitcheque_id) {
        free(custom_documenttypechecklist_response->fki_deposittransitcheque_id);
        custom_documenttypechecklist_response->fki_deposittransitcheque_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_disclosure_id) {
        free(custom_documenttypechecklist_response->fki_disclosure_id);
        custom_documenttypechecklist_response->fki_disclosure_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_electronicfundstransfer_id) {
        free(custom_documenttypechecklist_response->fki_electronicfundstransfer_id);
        custom_documenttypechecklist_response->fki_electronicfundstransfer_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_employee_id) {
        free(custom_documenttypechecklist_response->fki_employee_id);
        custom_documenttypechecklist_response->fki_employee_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_externalbroker_id) {
        free(custom_documenttypechecklist_response->fki_externalbroker_id);
        custom_documenttypechecklist_response->fki_externalbroker_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_ezsignfolder_id) {
        free(custom_documenttypechecklist_response->fki_ezsignfolder_id);
        custom_documenttypechecklist_response->fki_ezsignfolder_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_folder_id) {
        free(custom_documenttypechecklist_response->fki_folder_id);
        custom_documenttypechecklist_response->fki_folder_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_inscription_id) {
        free(custom_documenttypechecklist_response->fki_inscription_id);
        custom_documenttypechecklist_response->fki_inscription_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_inscriptionnotauthenticated_id) {
        free(custom_documenttypechecklist_response->fki_inscriptionnotauthenticated_id);
        custom_documenttypechecklist_response->fki_inscriptionnotauthenticated_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_inscriptiontemp_id) {
        free(custom_documenttypechecklist_response->fki_inscriptiontemp_id);
        custom_documenttypechecklist_response->fki_inscriptiontemp_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_invoice_id) {
        free(custom_documenttypechecklist_response->fki_invoice_id);
        custom_documenttypechecklist_response->fki_invoice_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_lead_id) {
        free(custom_documenttypechecklist_response->fki_lead_id);
        custom_documenttypechecklist_response->fki_lead_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_notary_id) {
        free(custom_documenttypechecklist_response->fki_notary_id);
        custom_documenttypechecklist_response->fki_notary_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_officetaxreport_id) {
        free(custom_documenttypechecklist_response->fki_officetaxreport_id);
        custom_documenttypechecklist_response->fki_officetaxreport_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_otherincome_id) {
        free(custom_documenttypechecklist_response->fki_otherincome_id);
        custom_documenttypechecklist_response->fki_otherincome_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_paymentpreparation_id) {
        free(custom_documenttypechecklist_response->fki_paymentpreparation_id);
        custom_documenttypechecklist_response->fki_paymentpreparation_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_purchase_id) {
        free(custom_documenttypechecklist_response->fki_purchase_id);
        custom_documenttypechecklist_response->fki_purchase_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_reconciliation_id) {
        free(custom_documenttypechecklist_response->fki_reconciliation_id);
        custom_documenttypechecklist_response->fki_reconciliation_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_rejectedoffertopurchase_id) {
        free(custom_documenttypechecklist_response->fki_rejectedoffertopurchase_id);
        custom_documenttypechecklist_response->fki_rejectedoffertopurchase_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_salary_id) {
        free(custom_documenttypechecklist_response->fki_salary_id);
        custom_documenttypechecklist_response->fki_salary_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_supplier_id) {
        free(custom_documenttypechecklist_response->fki_supplier_id);
        custom_documenttypechecklist_response->fki_supplier_id = NULL;
    }
    if (custom_documenttypechecklist_response->fki_tranqcontract_id) {
        free(custom_documenttypechecklist_response->fki_tranqcontract_id);
        custom_documenttypechecklist_response->fki_tranqcontract_id = NULL;
    }
    if (custom_documenttypechecklist_response->t_documenttypechecklist_comment) {
        free(custom_documenttypechecklist_response->t_documenttypechecklist_comment);
        custom_documenttypechecklist_response->t_documenttypechecklist_comment = NULL;
    }
    free(custom_documenttypechecklist_response);
}

cJSON *custom_documenttypechecklist_response_convertToJSON(custom_documenttypechecklist_response_t *custom_documenttypechecklist_response) {
    cJSON *item = cJSON_CreateObject();

    // custom_documenttypechecklist_response->pki_documenttypechecklist_id
    if (!custom_documenttypechecklist_response->pki_documenttypechecklist_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "pkiDocumenttypechecklistID", *custom_documenttypechecklist_response->pki_documenttypechecklist_id) == NULL) {
    goto fail; //Numeric
    }


    // custom_documenttypechecklist_response->fki_documenttype_id
    if(custom_documenttypechecklist_response->fki_documenttype_id) {
    if(cJSON_AddNumberToObject(item, "fkiDocumenttypeID", *custom_documenttypechecklist_response->fki_documenttype_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_adjustment_id
    if(custom_documenttypechecklist_response->fki_adjustment_id) {
    if(cJSON_AddNumberToObject(item, "fkiAdjustmentID", *custom_documenttypechecklist_response->fki_adjustment_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_agent_id
    if(custom_documenttypechecklist_response->fki_agent_id) {
    if(cJSON_AddNumberToObject(item, "fkiAgentID", *custom_documenttypechecklist_response->fki_agent_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_bankaccount_id
    if(custom_documenttypechecklist_response->fki_bankaccount_id) {
    if(cJSON_AddNumberToObject(item, "fkiBankaccountID", *custom_documenttypechecklist_response->fki_bankaccount_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_broker_id
    if(custom_documenttypechecklist_response->fki_broker_id) {
    if(cJSON_AddNumberToObject(item, "fkiBrokerID", *custom_documenttypechecklist_response->fki_broker_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_buyercontract_id
    if(custom_documenttypechecklist_response->fki_buyercontract_id) {
    if(cJSON_AddNumberToObject(item, "fkiBuyercontractID", *custom_documenttypechecklist_response->fki_buyercontract_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_commissionadvance_id
    if(custom_documenttypechecklist_response->fki_commissionadvance_id) {
    if(cJSON_AddNumberToObject(item, "fkiCommissionadvanceID", *custom_documenttypechecklist_response->fki_commissionadvance_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_communication_id
    if(custom_documenttypechecklist_response->fki_communication_id) {
    if(cJSON_AddNumberToObject(item, "fkiCommunicationID", *custom_documenttypechecklist_response->fki_communication_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_customer_id
    if(custom_documenttypechecklist_response->fki_customer_id) {
    if(cJSON_AddNumberToObject(item, "fkiCustomerID", *custom_documenttypechecklist_response->fki_customer_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_customertemplate_id
    if(custom_documenttypechecklist_response->fki_customertemplate_id) {
    if(cJSON_AddNumberToObject(item, "fkiCustomertemplateID", *custom_documenttypechecklist_response->fki_customertemplate_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_deposit_id
    if(custom_documenttypechecklist_response->fki_deposit_id) {
    if(cJSON_AddNumberToObject(item, "fkiDepositID", *custom_documenttypechecklist_response->fki_deposit_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_deposittransitcheque_id
    if(custom_documenttypechecklist_response->fki_deposittransitcheque_id) {
    if(cJSON_AddNumberToObject(item, "fkiDeposittransitchequeID", *custom_documenttypechecklist_response->fki_deposittransitcheque_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_disclosure_id
    if(custom_documenttypechecklist_response->fki_disclosure_id) {
    if(cJSON_AddNumberToObject(item, "fkiDisclosureID", *custom_documenttypechecklist_response->fki_disclosure_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_electronicfundstransfer_id
    if(custom_documenttypechecklist_response->fki_electronicfundstransfer_id) {
    if(cJSON_AddNumberToObject(item, "fkiElectronicfundstransferID", *custom_documenttypechecklist_response->fki_electronicfundstransfer_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_employee_id
    if(custom_documenttypechecklist_response->fki_employee_id) {
    if(cJSON_AddNumberToObject(item, "fkiEmployeeID", *custom_documenttypechecklist_response->fki_employee_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_externalbroker_id
    if(custom_documenttypechecklist_response->fki_externalbroker_id) {
    if(cJSON_AddNumberToObject(item, "fkiExternalbrokerID", *custom_documenttypechecklist_response->fki_externalbroker_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_ezsignfolder_id
    if(custom_documenttypechecklist_response->fki_ezsignfolder_id) {
    if(cJSON_AddNumberToObject(item, "fkiEzsignfolderID", *custom_documenttypechecklist_response->fki_ezsignfolder_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_folder_id
    if(custom_documenttypechecklist_response->fki_folder_id) {
    if(cJSON_AddNumberToObject(item, "fkiFolderID", *custom_documenttypechecklist_response->fki_folder_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_inscription_id
    if(custom_documenttypechecklist_response->fki_inscription_id) {
    if(cJSON_AddNumberToObject(item, "fkiInscriptionID", *custom_documenttypechecklist_response->fki_inscription_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_inscriptionnotauthenticated_id
    if(custom_documenttypechecklist_response->fki_inscriptionnotauthenticated_id) {
    if(cJSON_AddNumberToObject(item, "fkiInscriptionnotauthenticatedID", *custom_documenttypechecklist_response->fki_inscriptionnotauthenticated_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_inscriptiontemp_id
    if(custom_documenttypechecklist_response->fki_inscriptiontemp_id) {
    if(cJSON_AddNumberToObject(item, "fkiInscriptiontempID", *custom_documenttypechecklist_response->fki_inscriptiontemp_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_invoice_id
    if(custom_documenttypechecklist_response->fki_invoice_id) {
    if(cJSON_AddNumberToObject(item, "fkiInvoiceID", *custom_documenttypechecklist_response->fki_invoice_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_lead_id
    if(custom_documenttypechecklist_response->fki_lead_id) {
    if(cJSON_AddNumberToObject(item, "fkiLeadID", *custom_documenttypechecklist_response->fki_lead_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_notary_id
    if(custom_documenttypechecklist_response->fki_notary_id) {
    if(cJSON_AddNumberToObject(item, "fkiNotaryID", *custom_documenttypechecklist_response->fki_notary_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_officetaxreport_id
    if(custom_documenttypechecklist_response->fki_officetaxreport_id) {
    if(cJSON_AddNumberToObject(item, "fkiOfficetaxreportID", *custom_documenttypechecklist_response->fki_officetaxreport_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_otherincome_id
    if(custom_documenttypechecklist_response->fki_otherincome_id) {
    if(cJSON_AddNumberToObject(item, "fkiOtherincomeID", *custom_documenttypechecklist_response->fki_otherincome_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_paymentpreparation_id
    if(custom_documenttypechecklist_response->fki_paymentpreparation_id) {
    if(cJSON_AddNumberToObject(item, "fkiPaymentpreparationID", *custom_documenttypechecklist_response->fki_paymentpreparation_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_purchase_id
    if(custom_documenttypechecklist_response->fki_purchase_id) {
    if(cJSON_AddNumberToObject(item, "fkiPurchaseID", *custom_documenttypechecklist_response->fki_purchase_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_reconciliation_id
    if(custom_documenttypechecklist_response->fki_reconciliation_id) {
    if(cJSON_AddNumberToObject(item, "fkiReconciliationID", *custom_documenttypechecklist_response->fki_reconciliation_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_rejectedoffertopurchase_id
    if(custom_documenttypechecklist_response->fki_rejectedoffertopurchase_id) {
    if(cJSON_AddNumberToObject(item, "fkiRejectedoffertopurchaseID", *custom_documenttypechecklist_response->fki_rejectedoffertopurchase_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_salary_id
    if(custom_documenttypechecklist_response->fki_salary_id) {
    if(cJSON_AddNumberToObject(item, "fkiSalaryID", *custom_documenttypechecklist_response->fki_salary_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_supplier_id
    if(custom_documenttypechecklist_response->fki_supplier_id) {
    if(cJSON_AddNumberToObject(item, "fkiSupplierID", *custom_documenttypechecklist_response->fki_supplier_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->fki_tranqcontract_id
    if(custom_documenttypechecklist_response->fki_tranqcontract_id) {
    if(cJSON_AddNumberToObject(item, "fkiTranqcontractID", *custom_documenttypechecklist_response->fki_tranqcontract_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // custom_documenttypechecklist_response->e_documenttypechecklist_status
    if (ezmax_api_definition__full_field_e_documenttypechecklist_status__NULL == custom_documenttypechecklist_response->e_documenttypechecklist_status) {
        goto fail;
    }
    cJSON *e_documenttypechecklist_status_local_JSON = field_e_documenttypechecklist_status_convertToJSON(custom_documenttypechecklist_response->e_documenttypechecklist_status);
    if(e_documenttypechecklist_status_local_JSON == NULL) {
        goto fail; // custom
    }
    cJSON_AddItemToObject(item, "eDocumenttypechecklistStatus", e_documenttypechecklist_status_local_JSON);
    if(item->child == NULL) {
        goto fail;
    }


    // custom_documenttypechecklist_response->t_documenttypechecklist_comment
    if(custom_documenttypechecklist_response->t_documenttypechecklist_comment) {
    if(cJSON_AddStringToObject(item, "tDocumenttypechecklistComment", custom_documenttypechecklist_response->t_documenttypechecklist_comment) == NULL) {
    goto fail; //String
    }
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

custom_documenttypechecklist_response_t *custom_documenttypechecklist_response_parseFromJSON(cJSON *custom_documenttypechecklist_responseJSON){

    custom_documenttypechecklist_response_t *custom_documenttypechecklist_response_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->pki_documenttypechecklist_id
    int *pki_documenttypechecklist_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_documenttype_id
    int *fki_documenttype_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_adjustment_id
    int *fki_adjustment_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_agent_id
    int *fki_agent_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_bankaccount_id
    int *fki_bankaccount_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_broker_id
    int *fki_broker_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_buyercontract_id
    int *fki_buyercontract_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_commissionadvance_id
    int *fki_commissionadvance_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_communication_id
    int *fki_communication_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_customer_id
    int *fki_customer_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_customertemplate_id
    int *fki_customertemplate_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_deposit_id
    int *fki_deposit_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_deposittransitcheque_id
    int *fki_deposittransitcheque_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_disclosure_id
    int *fki_disclosure_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_electronicfundstransfer_id
    int *fki_electronicfundstransfer_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_employee_id
    int *fki_employee_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_externalbroker_id
    int *fki_externalbroker_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_ezsignfolder_id
    int *fki_ezsignfolder_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_folder_id
    int *fki_folder_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_inscription_id
    int *fki_inscription_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_inscriptionnotauthenticated_id
    int *fki_inscriptionnotauthenticated_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_inscriptiontemp_id
    int *fki_inscriptiontemp_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_invoice_id
    int *fki_invoice_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_lead_id
    int *fki_lead_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_notary_id
    int *fki_notary_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_officetaxreport_id
    int *fki_officetaxreport_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_otherincome_id
    int *fki_otherincome_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_paymentpreparation_id
    int *fki_paymentpreparation_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_purchase_id
    int *fki_purchase_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_reconciliation_id
    int *fki_reconciliation_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_rejectedoffertopurchase_id
    int *fki_rejectedoffertopurchase_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_salary_id
    int *fki_salary_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_supplier_id
    int *fki_supplier_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->fki_tranqcontract_id
    int *fki_tranqcontract_id_local_var = NULL;

    // define the local variable for custom_documenttypechecklist_response->e_documenttypechecklist_status
    ezmax_api_definition__full_field_e_documenttypechecklist_status__e e_documenttypechecklist_status_local_nonprim = 0;

    char *t_documenttypechecklist_comment_local_str = NULL;

    // custom_documenttypechecklist_response->pki_documenttypechecklist_id
    cJSON *pki_documenttypechecklist_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "pkiDocumenttypechecklistID");
    if (cJSON_IsNull(pki_documenttypechecklist_id)) {
        pki_documenttypechecklist_id = NULL;
    }
    if (!pki_documenttypechecklist_id) {
        goto end;
    }

    
    if(!cJSON_IsNumber(pki_documenttypechecklist_id))
    {
    goto end; //Numeric
    }
    pki_documenttypechecklist_id_local_var = malloc(sizeof(int));
    if(!pki_documenttypechecklist_id_local_var)
    {
        goto end;
    }
    *pki_documenttypechecklist_id_local_var = pki_documenttypechecklist_id->valuedouble;

    // custom_documenttypechecklist_response->fki_documenttype_id
    cJSON *fki_documenttype_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiDocumenttypeID");
    if (cJSON_IsNull(fki_documenttype_id)) {
        fki_documenttype_id = NULL;
    }
    if (fki_documenttype_id) { 
    if(!cJSON_IsNumber(fki_documenttype_id))
    {
    goto end; //Numeric
    }
    fki_documenttype_id_local_var = malloc(sizeof(int));
    if(!fki_documenttype_id_local_var)
    {
        goto end;
    }
    *fki_documenttype_id_local_var = fki_documenttype_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_adjustment_id
    cJSON *fki_adjustment_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiAdjustmentID");
    if (cJSON_IsNull(fki_adjustment_id)) {
        fki_adjustment_id = NULL;
    }
    if (fki_adjustment_id) { 
    if(!cJSON_IsNumber(fki_adjustment_id))
    {
    goto end; //Numeric
    }
    fki_adjustment_id_local_var = malloc(sizeof(int));
    if(!fki_adjustment_id_local_var)
    {
        goto end;
    }
    *fki_adjustment_id_local_var = fki_adjustment_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_agent_id
    cJSON *fki_agent_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiAgentID");
    if (cJSON_IsNull(fki_agent_id)) {
        fki_agent_id = NULL;
    }
    if (fki_agent_id) { 
    if(!cJSON_IsNumber(fki_agent_id))
    {
    goto end; //Numeric
    }
    fki_agent_id_local_var = malloc(sizeof(int));
    if(!fki_agent_id_local_var)
    {
        goto end;
    }
    *fki_agent_id_local_var = fki_agent_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_bankaccount_id
    cJSON *fki_bankaccount_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiBankaccountID");
    if (cJSON_IsNull(fki_bankaccount_id)) {
        fki_bankaccount_id = NULL;
    }
    if (fki_bankaccount_id) { 
    if(!cJSON_IsNumber(fki_bankaccount_id))
    {
    goto end; //Numeric
    }
    fki_bankaccount_id_local_var = malloc(sizeof(int));
    if(!fki_bankaccount_id_local_var)
    {
        goto end;
    }
    *fki_bankaccount_id_local_var = fki_bankaccount_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_broker_id
    cJSON *fki_broker_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiBrokerID");
    if (cJSON_IsNull(fki_broker_id)) {
        fki_broker_id = NULL;
    }
    if (fki_broker_id) { 
    if(!cJSON_IsNumber(fki_broker_id))
    {
    goto end; //Numeric
    }
    fki_broker_id_local_var = malloc(sizeof(int));
    if(!fki_broker_id_local_var)
    {
        goto end;
    }
    *fki_broker_id_local_var = fki_broker_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_buyercontract_id
    cJSON *fki_buyercontract_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiBuyercontractID");
    if (cJSON_IsNull(fki_buyercontract_id)) {
        fki_buyercontract_id = NULL;
    }
    if (fki_buyercontract_id) { 
    if(!cJSON_IsNumber(fki_buyercontract_id))
    {
    goto end; //Numeric
    }
    fki_buyercontract_id_local_var = malloc(sizeof(int));
    if(!fki_buyercontract_id_local_var)
    {
        goto end;
    }
    *fki_buyercontract_id_local_var = fki_buyercontract_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_commissionadvance_id
    cJSON *fki_commissionadvance_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiCommissionadvanceID");
    if (cJSON_IsNull(fki_commissionadvance_id)) {
        fki_commissionadvance_id = NULL;
    }
    if (fki_commissionadvance_id) { 
    if(!cJSON_IsNumber(fki_commissionadvance_id))
    {
    goto end; //Numeric
    }
    fki_commissionadvance_id_local_var = malloc(sizeof(int));
    if(!fki_commissionadvance_id_local_var)
    {
        goto end;
    }
    *fki_commissionadvance_id_local_var = fki_commissionadvance_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_communication_id
    cJSON *fki_communication_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiCommunicationID");
    if (cJSON_IsNull(fki_communication_id)) {
        fki_communication_id = NULL;
    }
    if (fki_communication_id) { 
    if(!cJSON_IsNumber(fki_communication_id))
    {
    goto end; //Numeric
    }
    fki_communication_id_local_var = malloc(sizeof(int));
    if(!fki_communication_id_local_var)
    {
        goto end;
    }
    *fki_communication_id_local_var = fki_communication_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_customer_id
    cJSON *fki_customer_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiCustomerID");
    if (cJSON_IsNull(fki_customer_id)) {
        fki_customer_id = NULL;
    }
    if (fki_customer_id) { 
    if(!cJSON_IsNumber(fki_customer_id))
    {
    goto end; //Numeric
    }
    fki_customer_id_local_var = malloc(sizeof(int));
    if(!fki_customer_id_local_var)
    {
        goto end;
    }
    *fki_customer_id_local_var = fki_customer_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_customertemplate_id
    cJSON *fki_customertemplate_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiCustomertemplateID");
    if (cJSON_IsNull(fki_customertemplate_id)) {
        fki_customertemplate_id = NULL;
    }
    if (fki_customertemplate_id) { 
    if(!cJSON_IsNumber(fki_customertemplate_id))
    {
    goto end; //Numeric
    }
    fki_customertemplate_id_local_var = malloc(sizeof(int));
    if(!fki_customertemplate_id_local_var)
    {
        goto end;
    }
    *fki_customertemplate_id_local_var = fki_customertemplate_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_deposit_id
    cJSON *fki_deposit_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiDepositID");
    if (cJSON_IsNull(fki_deposit_id)) {
        fki_deposit_id = NULL;
    }
    if (fki_deposit_id) { 
    if(!cJSON_IsNumber(fki_deposit_id))
    {
    goto end; //Numeric
    }
    fki_deposit_id_local_var = malloc(sizeof(int));
    if(!fki_deposit_id_local_var)
    {
        goto end;
    }
    *fki_deposit_id_local_var = fki_deposit_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_deposittransitcheque_id
    cJSON *fki_deposittransitcheque_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiDeposittransitchequeID");
    if (cJSON_IsNull(fki_deposittransitcheque_id)) {
        fki_deposittransitcheque_id = NULL;
    }
    if (fki_deposittransitcheque_id) { 
    if(!cJSON_IsNumber(fki_deposittransitcheque_id))
    {
    goto end; //Numeric
    }
    fki_deposittransitcheque_id_local_var = malloc(sizeof(int));
    if(!fki_deposittransitcheque_id_local_var)
    {
        goto end;
    }
    *fki_deposittransitcheque_id_local_var = fki_deposittransitcheque_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_disclosure_id
    cJSON *fki_disclosure_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiDisclosureID");
    if (cJSON_IsNull(fki_disclosure_id)) {
        fki_disclosure_id = NULL;
    }
    if (fki_disclosure_id) { 
    if(!cJSON_IsNumber(fki_disclosure_id))
    {
    goto end; //Numeric
    }
    fki_disclosure_id_local_var = malloc(sizeof(int));
    if(!fki_disclosure_id_local_var)
    {
        goto end;
    }
    *fki_disclosure_id_local_var = fki_disclosure_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_electronicfundstransfer_id
    cJSON *fki_electronicfundstransfer_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiElectronicfundstransferID");
    if (cJSON_IsNull(fki_electronicfundstransfer_id)) {
        fki_electronicfundstransfer_id = NULL;
    }
    if (fki_electronicfundstransfer_id) { 
    if(!cJSON_IsNumber(fki_electronicfundstransfer_id))
    {
    goto end; //Numeric
    }
    fki_electronicfundstransfer_id_local_var = malloc(sizeof(int));
    if(!fki_electronicfundstransfer_id_local_var)
    {
        goto end;
    }
    *fki_electronicfundstransfer_id_local_var = fki_electronicfundstransfer_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_employee_id
    cJSON *fki_employee_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiEmployeeID");
    if (cJSON_IsNull(fki_employee_id)) {
        fki_employee_id = NULL;
    }
    if (fki_employee_id) { 
    if(!cJSON_IsNumber(fki_employee_id))
    {
    goto end; //Numeric
    }
    fki_employee_id_local_var = malloc(sizeof(int));
    if(!fki_employee_id_local_var)
    {
        goto end;
    }
    *fki_employee_id_local_var = fki_employee_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_externalbroker_id
    cJSON *fki_externalbroker_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiExternalbrokerID");
    if (cJSON_IsNull(fki_externalbroker_id)) {
        fki_externalbroker_id = NULL;
    }
    if (fki_externalbroker_id) { 
    if(!cJSON_IsNumber(fki_externalbroker_id))
    {
    goto end; //Numeric
    }
    fki_externalbroker_id_local_var = malloc(sizeof(int));
    if(!fki_externalbroker_id_local_var)
    {
        goto end;
    }
    *fki_externalbroker_id_local_var = fki_externalbroker_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_ezsignfolder_id
    cJSON *fki_ezsignfolder_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiEzsignfolderID");
    if (cJSON_IsNull(fki_ezsignfolder_id)) {
        fki_ezsignfolder_id = NULL;
    }
    if (fki_ezsignfolder_id) { 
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
    }

    // custom_documenttypechecklist_response->fki_folder_id
    cJSON *fki_folder_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiFolderID");
    if (cJSON_IsNull(fki_folder_id)) {
        fki_folder_id = NULL;
    }
    if (fki_folder_id) { 
    if(!cJSON_IsNumber(fki_folder_id))
    {
    goto end; //Numeric
    }
    fki_folder_id_local_var = malloc(sizeof(int));
    if(!fki_folder_id_local_var)
    {
        goto end;
    }
    *fki_folder_id_local_var = fki_folder_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_inscription_id
    cJSON *fki_inscription_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiInscriptionID");
    if (cJSON_IsNull(fki_inscription_id)) {
        fki_inscription_id = NULL;
    }
    if (fki_inscription_id) { 
    if(!cJSON_IsNumber(fki_inscription_id))
    {
    goto end; //Numeric
    }
    fki_inscription_id_local_var = malloc(sizeof(int));
    if(!fki_inscription_id_local_var)
    {
        goto end;
    }
    *fki_inscription_id_local_var = fki_inscription_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_inscriptionnotauthenticated_id
    cJSON *fki_inscriptionnotauthenticated_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiInscriptionnotauthenticatedID");
    if (cJSON_IsNull(fki_inscriptionnotauthenticated_id)) {
        fki_inscriptionnotauthenticated_id = NULL;
    }
    if (fki_inscriptionnotauthenticated_id) { 
    if(!cJSON_IsNumber(fki_inscriptionnotauthenticated_id))
    {
    goto end; //Numeric
    }
    fki_inscriptionnotauthenticated_id_local_var = malloc(sizeof(int));
    if(!fki_inscriptionnotauthenticated_id_local_var)
    {
        goto end;
    }
    *fki_inscriptionnotauthenticated_id_local_var = fki_inscriptionnotauthenticated_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_inscriptiontemp_id
    cJSON *fki_inscriptiontemp_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiInscriptiontempID");
    if (cJSON_IsNull(fki_inscriptiontemp_id)) {
        fki_inscriptiontemp_id = NULL;
    }
    if (fki_inscriptiontemp_id) { 
    if(!cJSON_IsNumber(fki_inscriptiontemp_id))
    {
    goto end; //Numeric
    }
    fki_inscriptiontemp_id_local_var = malloc(sizeof(int));
    if(!fki_inscriptiontemp_id_local_var)
    {
        goto end;
    }
    *fki_inscriptiontemp_id_local_var = fki_inscriptiontemp_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_invoice_id
    cJSON *fki_invoice_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiInvoiceID");
    if (cJSON_IsNull(fki_invoice_id)) {
        fki_invoice_id = NULL;
    }
    if (fki_invoice_id) { 
    if(!cJSON_IsNumber(fki_invoice_id))
    {
    goto end; //Numeric
    }
    fki_invoice_id_local_var = malloc(sizeof(int));
    if(!fki_invoice_id_local_var)
    {
        goto end;
    }
    *fki_invoice_id_local_var = fki_invoice_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_lead_id
    cJSON *fki_lead_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiLeadID");
    if (cJSON_IsNull(fki_lead_id)) {
        fki_lead_id = NULL;
    }
    if (fki_lead_id) { 
    if(!cJSON_IsNumber(fki_lead_id))
    {
    goto end; //Numeric
    }
    fki_lead_id_local_var = malloc(sizeof(int));
    if(!fki_lead_id_local_var)
    {
        goto end;
    }
    *fki_lead_id_local_var = fki_lead_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_notary_id
    cJSON *fki_notary_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiNotaryID");
    if (cJSON_IsNull(fki_notary_id)) {
        fki_notary_id = NULL;
    }
    if (fki_notary_id) { 
    if(!cJSON_IsNumber(fki_notary_id))
    {
    goto end; //Numeric
    }
    fki_notary_id_local_var = malloc(sizeof(int));
    if(!fki_notary_id_local_var)
    {
        goto end;
    }
    *fki_notary_id_local_var = fki_notary_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_officetaxreport_id
    cJSON *fki_officetaxreport_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiOfficetaxreportID");
    if (cJSON_IsNull(fki_officetaxreport_id)) {
        fki_officetaxreport_id = NULL;
    }
    if (fki_officetaxreport_id) { 
    if(!cJSON_IsNumber(fki_officetaxreport_id))
    {
    goto end; //Numeric
    }
    fki_officetaxreport_id_local_var = malloc(sizeof(int));
    if(!fki_officetaxreport_id_local_var)
    {
        goto end;
    }
    *fki_officetaxreport_id_local_var = fki_officetaxreport_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_otherincome_id
    cJSON *fki_otherincome_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiOtherincomeID");
    if (cJSON_IsNull(fki_otherincome_id)) {
        fki_otherincome_id = NULL;
    }
    if (fki_otherincome_id) { 
    if(!cJSON_IsNumber(fki_otherincome_id))
    {
    goto end; //Numeric
    }
    fki_otherincome_id_local_var = malloc(sizeof(int));
    if(!fki_otherincome_id_local_var)
    {
        goto end;
    }
    *fki_otherincome_id_local_var = fki_otherincome_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_paymentpreparation_id
    cJSON *fki_paymentpreparation_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiPaymentpreparationID");
    if (cJSON_IsNull(fki_paymentpreparation_id)) {
        fki_paymentpreparation_id = NULL;
    }
    if (fki_paymentpreparation_id) { 
    if(!cJSON_IsNumber(fki_paymentpreparation_id))
    {
    goto end; //Numeric
    }
    fki_paymentpreparation_id_local_var = malloc(sizeof(int));
    if(!fki_paymentpreparation_id_local_var)
    {
        goto end;
    }
    *fki_paymentpreparation_id_local_var = fki_paymentpreparation_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_purchase_id
    cJSON *fki_purchase_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiPurchaseID");
    if (cJSON_IsNull(fki_purchase_id)) {
        fki_purchase_id = NULL;
    }
    if (fki_purchase_id) { 
    if(!cJSON_IsNumber(fki_purchase_id))
    {
    goto end; //Numeric
    }
    fki_purchase_id_local_var = malloc(sizeof(int));
    if(!fki_purchase_id_local_var)
    {
        goto end;
    }
    *fki_purchase_id_local_var = fki_purchase_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_reconciliation_id
    cJSON *fki_reconciliation_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiReconciliationID");
    if (cJSON_IsNull(fki_reconciliation_id)) {
        fki_reconciliation_id = NULL;
    }
    if (fki_reconciliation_id) { 
    if(!cJSON_IsNumber(fki_reconciliation_id))
    {
    goto end; //Numeric
    }
    fki_reconciliation_id_local_var = malloc(sizeof(int));
    if(!fki_reconciliation_id_local_var)
    {
        goto end;
    }
    *fki_reconciliation_id_local_var = fki_reconciliation_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_rejectedoffertopurchase_id
    cJSON *fki_rejectedoffertopurchase_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiRejectedoffertopurchaseID");
    if (cJSON_IsNull(fki_rejectedoffertopurchase_id)) {
        fki_rejectedoffertopurchase_id = NULL;
    }
    if (fki_rejectedoffertopurchase_id) { 
    if(!cJSON_IsNumber(fki_rejectedoffertopurchase_id))
    {
    goto end; //Numeric
    }
    fki_rejectedoffertopurchase_id_local_var = malloc(sizeof(int));
    if(!fki_rejectedoffertopurchase_id_local_var)
    {
        goto end;
    }
    *fki_rejectedoffertopurchase_id_local_var = fki_rejectedoffertopurchase_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_salary_id
    cJSON *fki_salary_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiSalaryID");
    if (cJSON_IsNull(fki_salary_id)) {
        fki_salary_id = NULL;
    }
    if (fki_salary_id) { 
    if(!cJSON_IsNumber(fki_salary_id))
    {
    goto end; //Numeric
    }
    fki_salary_id_local_var = malloc(sizeof(int));
    if(!fki_salary_id_local_var)
    {
        goto end;
    }
    *fki_salary_id_local_var = fki_salary_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_supplier_id
    cJSON *fki_supplier_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiSupplierID");
    if (cJSON_IsNull(fki_supplier_id)) {
        fki_supplier_id = NULL;
    }
    if (fki_supplier_id) { 
    if(!cJSON_IsNumber(fki_supplier_id))
    {
    goto end; //Numeric
    }
    fki_supplier_id_local_var = malloc(sizeof(int));
    if(!fki_supplier_id_local_var)
    {
        goto end;
    }
    *fki_supplier_id_local_var = fki_supplier_id->valuedouble;
    }

    // custom_documenttypechecklist_response->fki_tranqcontract_id
    cJSON *fki_tranqcontract_id = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "fkiTranqcontractID");
    if (cJSON_IsNull(fki_tranqcontract_id)) {
        fki_tranqcontract_id = NULL;
    }
    if (fki_tranqcontract_id) { 
    if(!cJSON_IsNumber(fki_tranqcontract_id))
    {
    goto end; //Numeric
    }
    fki_tranqcontract_id_local_var = malloc(sizeof(int));
    if(!fki_tranqcontract_id_local_var)
    {
        goto end;
    }
    *fki_tranqcontract_id_local_var = fki_tranqcontract_id->valuedouble;
    }

    // custom_documenttypechecklist_response->e_documenttypechecklist_status
    cJSON *e_documenttypechecklist_status = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "eDocumenttypechecklistStatus");
    if (cJSON_IsNull(e_documenttypechecklist_status)) {
        e_documenttypechecklist_status = NULL;
    }
    if (!e_documenttypechecklist_status) {
        goto end;
    }

    
    e_documenttypechecklist_status_local_nonprim = field_e_documenttypechecklist_status_parseFromJSON(e_documenttypechecklist_status); //custom

    // custom_documenttypechecklist_response->t_documenttypechecklist_comment
    cJSON *t_documenttypechecklist_comment = cJSON_GetObjectItemCaseSensitive(custom_documenttypechecklist_responseJSON, "tDocumenttypechecklistComment");
    if (cJSON_IsNull(t_documenttypechecklist_comment)) {
        t_documenttypechecklist_comment = NULL;
    }
    if (t_documenttypechecklist_comment) { 
    if(!cJSON_IsString(t_documenttypechecklist_comment) && !cJSON_IsNull(t_documenttypechecklist_comment))
    {
    goto end; //String
    }
    }


    if (t_documenttypechecklist_comment && !cJSON_IsNull(t_documenttypechecklist_comment)) t_documenttypechecklist_comment_local_str = strdup(t_documenttypechecklist_comment->valuestring);

    custom_documenttypechecklist_response_local_var = custom_documenttypechecklist_response_create_internal (
        pki_documenttypechecklist_id_local_var,
        fki_documenttype_id_local_var,
        fki_adjustment_id_local_var,
        fki_agent_id_local_var,
        fki_bankaccount_id_local_var,
        fki_broker_id_local_var,
        fki_buyercontract_id_local_var,
        fki_commissionadvance_id_local_var,
        fki_communication_id_local_var,
        fki_customer_id_local_var,
        fki_customertemplate_id_local_var,
        fki_deposit_id_local_var,
        fki_deposittransitcheque_id_local_var,
        fki_disclosure_id_local_var,
        fki_electronicfundstransfer_id_local_var,
        fki_employee_id_local_var,
        fki_externalbroker_id_local_var,
        fki_ezsignfolder_id_local_var,
        fki_folder_id_local_var,
        fki_inscription_id_local_var,
        fki_inscriptionnotauthenticated_id_local_var,
        fki_inscriptiontemp_id_local_var,
        fki_invoice_id_local_var,
        fki_lead_id_local_var,
        fki_notary_id_local_var,
        fki_officetaxreport_id_local_var,
        fki_otherincome_id_local_var,
        fki_paymentpreparation_id_local_var,
        fki_purchase_id_local_var,
        fki_reconciliation_id_local_var,
        fki_rejectedoffertopurchase_id_local_var,
        fki_salary_id_local_var,
        fki_supplier_id_local_var,
        fki_tranqcontract_id_local_var,
        e_documenttypechecklist_status_local_nonprim,
        t_documenttypechecklist_comment_local_str
        );

    if (!custom_documenttypechecklist_response_local_var) {
        goto end;
    }

    return custom_documenttypechecklist_response_local_var;
end:
    if (pki_documenttypechecklist_id_local_var) {
        free(pki_documenttypechecklist_id_local_var);
        pki_documenttypechecklist_id_local_var = NULL;
    }
    if (fki_documenttype_id_local_var) {
        free(fki_documenttype_id_local_var);
        fki_documenttype_id_local_var = NULL;
    }
    if (fki_adjustment_id_local_var) {
        free(fki_adjustment_id_local_var);
        fki_adjustment_id_local_var = NULL;
    }
    if (fki_agent_id_local_var) {
        free(fki_agent_id_local_var);
        fki_agent_id_local_var = NULL;
    }
    if (fki_bankaccount_id_local_var) {
        free(fki_bankaccount_id_local_var);
        fki_bankaccount_id_local_var = NULL;
    }
    if (fki_broker_id_local_var) {
        free(fki_broker_id_local_var);
        fki_broker_id_local_var = NULL;
    }
    if (fki_buyercontract_id_local_var) {
        free(fki_buyercontract_id_local_var);
        fki_buyercontract_id_local_var = NULL;
    }
    if (fki_commissionadvance_id_local_var) {
        free(fki_commissionadvance_id_local_var);
        fki_commissionadvance_id_local_var = NULL;
    }
    if (fki_communication_id_local_var) {
        free(fki_communication_id_local_var);
        fki_communication_id_local_var = NULL;
    }
    if (fki_customer_id_local_var) {
        free(fki_customer_id_local_var);
        fki_customer_id_local_var = NULL;
    }
    if (fki_customertemplate_id_local_var) {
        free(fki_customertemplate_id_local_var);
        fki_customertemplate_id_local_var = NULL;
    }
    if (fki_deposit_id_local_var) {
        free(fki_deposit_id_local_var);
        fki_deposit_id_local_var = NULL;
    }
    if (fki_deposittransitcheque_id_local_var) {
        free(fki_deposittransitcheque_id_local_var);
        fki_deposittransitcheque_id_local_var = NULL;
    }
    if (fki_disclosure_id_local_var) {
        free(fki_disclosure_id_local_var);
        fki_disclosure_id_local_var = NULL;
    }
    if (fki_electronicfundstransfer_id_local_var) {
        free(fki_electronicfundstransfer_id_local_var);
        fki_electronicfundstransfer_id_local_var = NULL;
    }
    if (fki_employee_id_local_var) {
        free(fki_employee_id_local_var);
        fki_employee_id_local_var = NULL;
    }
    if (fki_externalbroker_id_local_var) {
        free(fki_externalbroker_id_local_var);
        fki_externalbroker_id_local_var = NULL;
    }
    if (fki_ezsignfolder_id_local_var) {
        free(fki_ezsignfolder_id_local_var);
        fki_ezsignfolder_id_local_var = NULL;
    }
    if (fki_folder_id_local_var) {
        free(fki_folder_id_local_var);
        fki_folder_id_local_var = NULL;
    }
    if (fki_inscription_id_local_var) {
        free(fki_inscription_id_local_var);
        fki_inscription_id_local_var = NULL;
    }
    if (fki_inscriptionnotauthenticated_id_local_var) {
        free(fki_inscriptionnotauthenticated_id_local_var);
        fki_inscriptionnotauthenticated_id_local_var = NULL;
    }
    if (fki_inscriptiontemp_id_local_var) {
        free(fki_inscriptiontemp_id_local_var);
        fki_inscriptiontemp_id_local_var = NULL;
    }
    if (fki_invoice_id_local_var) {
        free(fki_invoice_id_local_var);
        fki_invoice_id_local_var = NULL;
    }
    if (fki_lead_id_local_var) {
        free(fki_lead_id_local_var);
        fki_lead_id_local_var = NULL;
    }
    if (fki_notary_id_local_var) {
        free(fki_notary_id_local_var);
        fki_notary_id_local_var = NULL;
    }
    if (fki_officetaxreport_id_local_var) {
        free(fki_officetaxreport_id_local_var);
        fki_officetaxreport_id_local_var = NULL;
    }
    if (fki_otherincome_id_local_var) {
        free(fki_otherincome_id_local_var);
        fki_otherincome_id_local_var = NULL;
    }
    if (fki_paymentpreparation_id_local_var) {
        free(fki_paymentpreparation_id_local_var);
        fki_paymentpreparation_id_local_var = NULL;
    }
    if (fki_purchase_id_local_var) {
        free(fki_purchase_id_local_var);
        fki_purchase_id_local_var = NULL;
    }
    if (fki_reconciliation_id_local_var) {
        free(fki_reconciliation_id_local_var);
        fki_reconciliation_id_local_var = NULL;
    }
    if (fki_rejectedoffertopurchase_id_local_var) {
        free(fki_rejectedoffertopurchase_id_local_var);
        fki_rejectedoffertopurchase_id_local_var = NULL;
    }
    if (fki_salary_id_local_var) {
        free(fki_salary_id_local_var);
        fki_salary_id_local_var = NULL;
    }
    if (fki_supplier_id_local_var) {
        free(fki_supplier_id_local_var);
        fki_supplier_id_local_var = NULL;
    }
    if (fki_tranqcontract_id_local_var) {
        free(fki_tranqcontract_id_local_var);
        fki_tranqcontract_id_local_var = NULL;
    }
    if (e_documenttypechecklist_status_local_nonprim) {
        e_documenttypechecklist_status_local_nonprim = 0;
    }
    if (t_documenttypechecklist_comment_local_str) {
        free(t_documenttypechecklist_comment_local_str);
        t_documenttypechecklist_comment_local_str = NULL;
    }
    return NULL;

}
