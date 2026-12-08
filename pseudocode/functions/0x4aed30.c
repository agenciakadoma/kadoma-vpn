// rea decompile_all
// name: FUN_004aed30
// address: 0x4aed30
// body: available
// range: 0x4aed30-0x4aee45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004aed30(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  QTypedArrayData<unsigned_short> *pQVar6;
  char *pcVar7;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 local_4c [32];
  undefined1 *local_2c;
  undefined1 *local_28;
  undefined **local_24;
  QString local_20 [4];
  undefined **local_1c [2];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined **local_8;
  
  local_8 = (undefined **)0xffffffff;
  puStack_c = &LAB_005a802f;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 6);
  ExceptionList = &local_10;
  uStack_64 = 0x4aed6c;
  QObject::QObject((QObject *)local_1c,(QObject *)0x0);
  local_1c[0] = CRadminIntegration::vftable;
  local_8 = (undefined **)0x0;
  puVar2 = (undefined4 *)FUN_0056bfe0();
  uStack_64 = *puVar2;
  uStack_68 = &local_24;
  iVar3 = FUN_0056bc90();
  local_28 = (undefined1 *)&uStack_68;
  QString::QString((QString *)&uStack_68,(QString *)(iVar3 + 4));
  local_2c = local_4c + -0x20;
  QString::QString((QString *)(local_4c + -0x20),(QString *)&DAT_0112dfc0);
  uVar4 = FUN_0057f8d0();
  FUN_0056bf00(local_4c);
  local_8._0_1_ = 4;
  pcVar5 = (char *)FUN_0052e1f0(uVar4);
  if (pcVar5 == (char *)0x0) {
    iVar3 = -1;
  }
  else {
    pcVar7 = pcVar5;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar3 = (int)pcVar7 - (int)(pcVar5 + 1);
  }
  pQVar6 = QString::fromAscii_helper(pcVar5,iVar3);
  local_8 = (undefined **)CONCAT31(local_8._1_3_,5);
  FUN_004d76f0(param_2,pQVar6,uVar4);
  FUN_0052e070();
  local_24 = FamRT::CUniversalString::vftable;
  QString::~QString(local_20);
  QObject::~QObject((QObject *)local_1c);
  ExceptionList = local_10;
  return;
}

