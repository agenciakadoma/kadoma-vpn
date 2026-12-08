// rea decompile_all
// name: FUN_004caa50
// address: 0x4caa50
// body: available
// range: 0x4caa50-0x4caba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004caa50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  QChar aQStack_32 [10];
  QString local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aba27;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == 0) {
    if (param_2 != 0) {
      FUN_005951ba();
    }
  }
  else if (param_1 == 1) {
    iVar1 = **(int **)(*(int *)(param_2 + 8) + 0xf4);
    FUN_00567f50();
    (**(code **)(iVar1 + 0x2c))();
    piVar5 = (int *)(*(int *)(iVar4 + 8) + 0x280);
    iVar2 = 0;
    LOCK();
    iVar1 = *piVar5;
    if (iVar1 == 0) {
      *piVar5 = 0;
    }
    else {
      iVar2 = iVar1;
    }
    UNLOCK();
    if (iVar2 != 0) {
      piVar5 = (int *)(*(int *)(iVar4 + 8) + 0x280);
      LOCK();
      if (*piVar5 == 0) {
        *piVar5 = 0;
      }
      UNLOCK();
      puVar3 = (ushort *)FUN_00587770();
      QMetaObject::tr((QMetaObject *)&DAT_0111ada8,(char *)&param_1,
                      "Connecting via your configured proxy (%1)",0);
      local_14 = CONCAT31(local_14._1_3_,0x20);
      local_8 = 0;
      QChar::QChar(aQStack_32 + -6,local_14);
      uVar6 = 0;
      if (puVar3 == (ushort *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = QtPrivate::qustrlen(puVar3);
      }
      uVar6 = QString::arg((QString *)&param_1,local_18,iVar4,puVar3,uVar6);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_004f8900(uVar6);
      QString::~QString(local_18);
      QString::~QString((QString *)&param_1);
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

