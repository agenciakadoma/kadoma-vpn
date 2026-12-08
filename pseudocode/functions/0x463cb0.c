// rea decompile_all
// name: FUN_00463cb0
// address: 0x463cb0
// body: available
// range: 0x463cb0-0x463fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_00463cb0(QString *param_1,QString param_2,int param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  QArrayData *pQVar3;
  QJsonArray *pQVar4;
  int iVar5;
  QJsonValueRef *pQVar6;
  QJsonValue *pQVar7;
  int in_ECX;
  int iVar8;
  undefined1 *puVar9;
  QString local_4c [16];
  undefined1 local_3c [8];
  undefined4 local_34;
  QTypedArrayData<unsigned_short> *local_30;
  char local_29;
  QJsonArray local_28 [8];
  QJsonObject local_20 [8];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar8 = param_3;
  puStack_c = &LAB_0059e05e;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_30 = (QTypedArrayData<unsigned_short> *)param_1;
  local_18 = param_4;
  local_34 = 0;
  local_8 = 0;
  if (param_3 < 0) goto LAB_00463f87;
  bVar1 = operator==(&param_2,(QString *)&DAT_0112ddb8);
  if (bVar1) {
    local_18 = 0;
    FUN_00464680();
    if (iVar8 < *(int *)(local_18 + 4)) {
      QString::QString(param_1,(QString *)(*(int *)(local_18 + 0xc) + iVar8 * 4 + local_18));
      FUN_0045f8f0();
    }
    else {
      QString::QString(param_1);
      FUN_0045f8f0();
    }
    goto LAB_00463f8f;
  }
  bVar1 = operator==(&param_2,(QString *)&DAT_0112ddbc);
  if (bVar1) {
    if (iVar8 < *(int *)(*(int *)(in_ECX + 0x50) + 4)) {
      piVar2 = (int *)FUN_00433ea0();
      if ((*piVar2 != 1) && (*piVar2 != 0)) {
        if ((*(uint *)(*(int *)(in_ECX + 0x50) + 8) & 0x7fffffff) == 0) {
          pQVar3 = QArrayData::allocate();
          *(QArrayData **)(in_ECX + 0x50) = pQVar3;
        }
        else {
          FUN_00464510();
        }
      }
      QString::QString(param_1,(QString *)
                               (*(int *)(*(int *)(in_ECX + 0x50) + 0xc) + iVar8 * 4 +
                               *(int *)(in_ECX + 0x50)));
      goto LAB_00463f8f;
    }
  }
  else {
    pQVar4 = (QJsonArray *)FUN_0045fc00();
    iVar5 = QJsonArray::size(pQVar4);
    if (iVar8 < iVar5) {
      puVar9 = local_3c;
      pQVar4 = (QJsonArray *)FUN_0045fc00();
      pQVar6 = (QJsonValueRef *)QJsonArray::operator[](pQVar4,(int)puVar9);
      QJsonValueRef::toObject(pQVar6);
      local_8._0_1_ = 1;
      local_30 = QString::fromAscii_helper("types",5);
      local_8 = CONCAT31(local_8._1_3_,2);
      local_34 = 2;
      bVar1 = QJsonObject::contains(local_20,(QString *)&local_30);
      iVar8 = local_18;
      if ((!bVar1) || (local_29 = '\x01', local_18 == -1)) {
        local_29 = '\0';
      }
      local_8 = 1;
      QString::~QString((QString *)&local_30);
      if (local_29 == '\0') {
        local_30 = QString::fromAscii_helper("code",4);
        local_8._0_1_ = 8;
        pQVar7 = (QJsonValue *)QJsonObject::value(local_20,local_4c);
        local_8 = CONCAT31(local_8._1_3_,9);
        QJsonValue::toString(pQVar7);
        FUN_00460e90(param_1);
        QJsonValue::~QJsonValue((QJsonValue *)local_4c);
        QString::~QString((QString *)&local_30);
        QJsonObject::~QJsonObject(local_20);
        goto LAB_00463f8f;
      }
      local_30 = QString::fromAscii_helper("types",5);
      local_8._0_1_ = 3;
      pQVar7 = (QJsonValue *)QJsonObject::value(local_20,local_4c);
      local_8._0_1_ = 4;
      QJsonValue::toArray(pQVar7);
      QJsonValue::~QJsonValue((QJsonValue *)local_4c);
      local_8 = CONCAT31(local_8._1_3_,7);
      QString::~QString((QString *)&local_30);
      if (iVar8 < 0) {
LAB_00463f26:
        QString::QString(param_1);
      }
      else {
        iVar5 = QJsonArray::size(local_28);
        if (iVar5 <= iVar8) goto LAB_00463f26;
        pQVar6 = (QJsonValueRef *)QJsonArray::operator[](local_28,(int)local_3c);
        QJsonValueRef::toString(pQVar6);
        FUN_00460e90(param_1,iVar8);
      }
      QJsonArray::~QJsonArray(local_28);
      QJsonObject::~QJsonObject(local_20);
      goto LAB_00463f8f;
    }
  }
LAB_00463f87:
  QString::QString(param_1);
LAB_00463f8f:
  QString::~QString(&param_2);
  ExceptionList = local_10;
  return param_1;
}

