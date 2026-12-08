// rea decompile_all
// name: FUN_004c4330
// address: 0x4c4330
// body: available
// range: 0x4c4330-0x4c446b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004c4330(QByteArray *param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  QByteArray *pQVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  int local_1c;
  QByteArray local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aab0e;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  if (param_2 == 0) {
    piVar2 = (int *)FUN_00433ea0(&DAT_01130160,local_14);
    iVar5 = *piVar2;
    if (iVar5 == 0) {
      pcVar3 = QMetaObject::className((QMetaObject *)&DAT_010a3b90);
      QByteArray::QByteArray(local_18);
      pcVar8 = pcVar3;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      local_8 = iVar5;
      QByteArray::reserve(local_18,(int)(pcVar8 + (0x12 - (int)(pcVar3 + 1))));
      pcVar9 = "EComplaintReason";
      pcVar8 = "::";
      pQVar4 = QByteArray::append(local_18,pcVar3);
      pQVar4 = QByteArray::append(pQVar4,pcVar8);
      QByteArray::append(pQVar4,pcVar9);
      iVar5 = FUN_004c4330(local_18,0xffffffff,1);
      local_1c = iVar5;
      puVar6 = (undefined4 *)FUN_0043aea0(&DAT_01130160);
      uVar7 = FUN_0043aeb0(&local_1c);
      *puVar6 = uVar7;
      local_8 = 0xffffffff;
      QByteArray::~QByteArray(local_18);
    }
    if (iVar5 != -1) {
      QMetaType::registerNormalizedTypedef(param_1,iVar5);
      ExceptionList = local_10;
      return;
    }
  }
  uVar7 = 0x114;
  if (param_3 == 0) {
    uVar7 = 0x14;
  }
  QMetaType::registerNormalizedType(param_1,&DAT_004c59c0,FUN_004c53a0,4,uVar7,&DAT_010a3b90);
  ExceptionList = local_10;
  return;
}

