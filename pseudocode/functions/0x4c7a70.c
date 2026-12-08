// rea decompile_all
// name: FUN_004c7a70
// address: 0x4c7a70
// body: available
// range: 0x4c7a70-0x4c7bdd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004c7ad4) */
/* WARNING: Removing unreachable block (ram,0x004c7adf) */

void FUN_004c7a70(undefined4 param_1,QString param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  DWORD dwErrCode;
  undefined4 uVar4;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  QString local_1c [4];
  undefined4 local_18;
  QString local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  LOCK();
  if (param_3 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)0x0;
  }
  UNLOCK();
  if ((param_3 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x8)) {
    LOCK();
    param_3[1] = param_3[1] + 1;
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  puStack_c = &LAB_005ab139;
  uStack_48 = 0;
  local_18 = CONCAT31(local_18._1_3_,0x20);
  uStack_4c = local_18;
  uStack_7 = 0;
  local_8 = 2;
  uStack_50 = 0x4c7b10;
  QChar::QChar((QChar *)&uStack_48);
  uStack_50 = 0;
  QString::QString((QString *)&uStack_54,&param_2);
  FUN_004b34a0();
  uStack_54 = 0xffffffff;
  local_8 = 3;
  QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)local_14,
                  "You can not leave network %1 because you are the last administrator. Instead you can delete network."
                  ,0);
  local_8 = 4;
  QString::arg(local_14);
  local_8 = 5;
  uVar4 = 0xffffffff;
  QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)(local_1c + -0x44),"Delete network",0);
  _local_8 = CONCAT31(uStack_7,7);
  FUN_004c72f0(param_1,uVar4);
  QString::~QString(local_14);
  QString::~QString(local_1c);
  QString::~QString(&param_2);
  puVar3 = param_3;
  LOCK();
  param_3 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar3 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar3)();
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return;
}

