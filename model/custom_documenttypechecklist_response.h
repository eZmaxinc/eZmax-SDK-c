/*
 * custom_documenttypechecklist_response.h
 *
 * Generic Documenttypechecklist Response
 */

#ifndef _custom_documenttypechecklist_response_H_
#define _custom_documenttypechecklist_response_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct custom_documenttypechecklist_response_t custom_documenttypechecklist_response_t;

#include "field_e_documenttypechecklist_status.h"



typedef struct custom_documenttypechecklist_response_t {
    int *pki_documenttypechecklist_id; //numeric
    int *fki_documenttype_id; //numeric
    int *fki_adjustment_id; //numeric
    int *fki_agent_id; //numeric
    int *fki_bankaccount_id; //numeric
    int *fki_broker_id; //numeric
    int *fki_buyercontract_id; //numeric
    int *fki_commissionadvance_id; //numeric
    int *fki_communication_id; //numeric
    int *fki_customer_id; //numeric
    int *fki_customertemplate_id; //numeric
    int *fki_deposit_id; //numeric
    int *fki_deposittransitcheque_id; //numeric
    int *fki_disclosure_id; //numeric
    int *fki_electronicfundstransfer_id; //numeric
    int *fki_employee_id; //numeric
    int *fki_externalbroker_id; //numeric
    int *fki_ezsignfolder_id; //numeric
    int *fki_folder_id; //numeric
    int *fki_inscription_id; //numeric
    int *fki_inscriptionnotauthenticated_id; //numeric
    int *fki_inscriptiontemp_id; //numeric
    int *fki_invoice_id; //numeric
    int *fki_lead_id; //numeric
    int *fki_notary_id; //numeric
    int *fki_officetaxreport_id; //numeric
    int *fki_otherincome_id; //numeric
    int *fki_paymentpreparation_id; //numeric
    int *fki_purchase_id; //numeric
    int *fki_reconciliation_id; //numeric
    int *fki_rejectedoffertopurchase_id; //numeric
    int *fki_salary_id; //numeric
    int *fki_supplier_id; //numeric
    int *fki_tranqcontract_id; //numeric
    ezmax_api_definition__full_field_e_documenttypechecklist_status__e e_documenttypechecklist_status; //referenced enum
    char *t_documenttypechecklist_comment; // string

    int _library_owned; // Is the library responsible for freeing this object?
} custom_documenttypechecklist_response_t;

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
);

void custom_documenttypechecklist_response_free(custom_documenttypechecklist_response_t *custom_documenttypechecklist_response);

custom_documenttypechecklist_response_t *custom_documenttypechecklist_response_parseFromJSON(cJSON *custom_documenttypechecklist_responseJSON);

cJSON *custom_documenttypechecklist_response_convertToJSON(custom_documenttypechecklist_response_t *custom_documenttypechecklist_response);

#endif /* _custom_documenttypechecklist_response_H_ */

