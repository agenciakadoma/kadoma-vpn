// rea decompile_all
// name: FUN_0050eed0
// address: 0x50eed0
// body: available
// range: 0x50eed0-0x50f0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x50f060 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0050eed0(undefined4 param_1,undefined4 param_2,QString param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  ushort *puVar3;
  QString *pQVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uStack_8c;
  QString *pQStack_88;
  QTypedArrayData<unsigned_short> **ppQStack_84;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  undefined3 uStack_7b;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  QChar aQStack_5e [6];
  int local_4c;
  uint local_38;
  QString local_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  QTypedArrayData<unsigned_short> *local_28;
  QTypedArrayData<unsigned_short> *local_24;
  QTypedArrayData<unsigned_short> *local_20 [2];
  undefined4 local_15;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b4342;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_30 = param_1;
  local_2c = param_1;
  local_11 = param_4;
  local_8 = 0;
  puVar3 = (ushort *)QString::toStdWString(&param_3);
  local_8._0_1_ = 1;
  if (7 < *(uint *)(puVar3 + 10)) {
    puVar3 = *(ushort **)puVar3;
  }
  local_28 = QString::fromAscii_helper("discord.gg/",0xb);
  pcVar7 = "https://";
  local_8._0_1_ = 2;
  if (local_11 == '\0') {
    pcVar7 = "";
  }
  pcVar6 = pcVar7;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_24 = QString::fromAscii_helper(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
  local_8._0_1_ = 3;
  puStack_74 = (undefined4 *)0x50ef75;
  local_20[0] = QString::fromAscii_helper("%1%2%3",6);
  local_15._0_1_ = 0x20;
  local_8._0_1_ = 4;
  QChar::QChar(aQStack_5e + -6);
  puStack_74 = &local_2c;
  uStack_78 = 0x50efa3;
  pQVar4 = (QString *)QString::arg((QString *)local_20);
  local_15._0_1_ = 0x20;
  uStack_7c = 0x20;
  uStack_7b = local_15._1_3_;
  local_8._0_1_ = 5;
  uStack_80 = 0x50efb9;
  QChar::QChar((QChar *)&uStack_78);
  uStack_80 = 0;
  ppQStack_84 = &local_28;
  pQStack_88 = local_34;
  uStack_8c = 0x50efc7;
  pQVar4 = (QString *)QString::arg(pQVar4);
  local_15 = CONCAT31(local_15._1_3_,0x20);
  local_8 = CONCAT31(local_8._1_3_,6);
  QChar::QChar((QChar *)&uStack_8c,local_15);
  uVar9 = 0;
  if (puVar3 == (ushort *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = QtPrivate::qustrlen(puVar3);
  }
  uVar2 = local_30;
  QString::arg(pQVar4,local_30,iVar5,puVar3,uVar9);
  QString::~QString(local_34);
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)local_20);
  QString::~QString((QString *)&local_24);
  QString::~QString((QString *)&local_28);
  if (7 < local_38) {
    uVar8 = local_38 * 2 + 2;
    iVar5 = local_4c;
    if (0xfff < uVar8) {
      iVar5 = *(int *)(local_4c + -4);
      uVar8 = local_38 * 2 + 0x25;
      if (0x1f < (local_4c - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar5,uVar8);
  }
  QString::~QString(&param_3);
  ExceptionList = local_10;
  return uVar2;
}

