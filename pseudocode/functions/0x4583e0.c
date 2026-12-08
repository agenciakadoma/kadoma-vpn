// rea decompile_all
// name: FUN_004583e0
// address: 0x4583e0
// body: available
// range: 0x4583e0-0x458634 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_004583e0(QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  char cVar2;
  QTypedArrayData<unsigned_short> *pQVar3;
  int iVar4;
  QString *pQVar5;
  QString *pQVar6;
  int iVar7;
  QString local_2c [4];
  undefined4 local_28;
  QString *local_24;
  int local_20;
  int local_1c;
  QTypedArrayData<unsigned_short> *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059bf63;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  local_8 = 0;
  local_24 = param_2;
  local_18 = QString::fromAscii_helper("```",3);
  local_8 = 1;
  local_28 = CONCAT22(local_28._2_2_,10);
  pQVar3 = QString::fromAscii_helper("",0);
  pQVar6 = local_24;
  *(QTypedArrayData<unsigned_short> **)param_1 = pQVar3;
  local_20 = 0;
  local_1c = QString::indexOf(local_24,(QString *)&local_18,0,1);
  uVar1 = local_28;
  iVar4 = 0;
  if (local_1c != -1) {
    do {
      iVar4 = local_1c - local_20;
      pQVar5 = (QString *)QString::mid(pQVar6,(int)&local_28,local_20);
      local_8._0_1_ = 2;
      QString::append(param_1,pQVar5);
      local_8 = CONCAT31(local_8._1_3_,1);
      QString::~QString((QString *)&local_28);
      iVar4 = FUN_00458c90(pQVar6,local_1c,iVar4);
      iVar7 = -iVar4 + 2;
      if (1 < iVar4) {
        iVar7 = -iVar4 + 3;
      }
      if (0 < iVar7) {
        do {
          QString::append(param_1,uVar1);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      QString::append(param_1,(QString *)&local_18);
      pQVar6 = local_24;
      local_20 = QString::indexOf(local_24,(QString *)&local_18,local_1c + 3,1);
      if (local_20 == -1) {
        cVar2 = FUN_0045aa30(pQVar6,local_1c + 3,0);
        if (cVar2 != '\0') {
          QString::append(param_1,uVar1);
        }
        local_20 = local_1c;
      }
      else {
        cVar2 = FUN_0045aa30(pQVar6,local_1c + 3,0);
        if (cVar2 != '\0') {
          QString::append(param_1,uVar1);
        }
        iVar4 = local_20 - (local_1c + 3);
        pQVar6 = (QString *)QString::mid(local_24,(int)local_2c,local_1c + 3);
        local_8._0_1_ = 3;
        QString::append(param_1,pQVar6);
        local_8 = CONCAT31(local_8._1_3_,1);
        QString::~QString(local_2c);
        QString::append(param_1,(QString *)&local_18);
        cVar2 = FUN_0045aa30(local_24,local_20 + 3,0,iVar4);
        if (cVar2 != '\0') {
          QString::append(param_1,uVar1);
        }
        pQVar6 = local_24;
      }
      local_20 = local_20 + 3;
      local_1c = QString::indexOf(pQVar6,(QString *)&local_18,local_20,1);
    } while (local_1c != -1);
    local_1c = -1;
    iVar4 = local_20;
  }
  pQVar6 = (QString *)QString::mid(pQVar6,(int)local_2c,iVar4);
  local_8 = CONCAT31(local_8._1_3_,4);
  QString::append(param_1,pQVar6);
  QString::~QString(local_2c);
  QString::~QString((QString *)&local_18);
  ExceptionList = local_10;
  return param_1;
}

