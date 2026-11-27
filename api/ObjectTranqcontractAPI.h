#include <stdlib.h>
#include <stdio.h>
#include "../include/apiClient.h"
#include "../include/list.h"
#include "../external/cJSON.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"
#include "../model/common_response_error.h"
#include "../model/object.h"
#include "../model/tranqcontract_get_communication_count_v1_response.h"
#include "../model/tranqcontract_get_communication_list_v1_response.h"
#include "../model/tranqcontract_get_communicationrecipients_v1_response.h"
#include "../model/tranqcontract_get_communicationsenders_v1_response.h"
#include "../model/tranqcontract_get_documenttypechecklist_v1_response.h"
#include "../model/tranqcontract_import_into_edm_v1_request.h"
#include "../model/tranqcontract_import_into_edm_v1_response.h"
#include "../model/tranqcontract_sync_documenttypechecklist_v1_response.h"


// Retrieve Communication count
//
// 
//
tranqcontract_get_communication_count_v1_response_t*
ObjectTranqcontractAPI_tranqcontractGetCommunicationCountV1(apiClient_t *apiClient, int *pkiTranqcontractID);


// Retrieve Communication list
//
// 
//
tranqcontract_get_communication_list_v1_response_t*
ObjectTranqcontractAPI_tranqcontractGetCommunicationListV1(apiClient_t *apiClient, int *pkiTranqcontractID);


// Retrieve Tranqcontract's Communicationrecipient
//
// 
//
tranqcontract_get_communicationrecipients_v1_response_t*
ObjectTranqcontractAPI_tranqcontractGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiTranqcontractID);


// Retrieve Tranqcontract's Communicationsender
//
// 
//
tranqcontract_get_communicationsenders_v1_response_t*
ObjectTranqcontractAPI_tranqcontractGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiTranqcontractID);


// Retrieve Document type checklist
//
tranqcontract_get_documenttypechecklist_v1_response_t*
ObjectTranqcontractAPI_tranqcontractGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiTranqcontractID);


// Import attachments into the Tranqcontract
//
// 
//
tranqcontract_import_into_edm_v1_response_t*
ObjectTranqcontractAPI_tranqcontractImportIntoEDMV1(apiClient_t *apiClient, int *pkiTranqcontractID, tranqcontract_import_into_edm_v1_request_t *tranqcontract_import_into_edm_v1_request);


// Synchronize Document type checklist
//
tranqcontract_sync_documenttypechecklist_v1_response_t*
ObjectTranqcontractAPI_tranqcontractSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiTranqcontractID, object_t *body);


