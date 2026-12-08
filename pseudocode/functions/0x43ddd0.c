// rea decompile_all
// name: FUN_0043ddd0
// address: 0x43ddd0
// body: available
// range: 0x43ddd0-0x43dee9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0043ddd0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  DWORD DVar4;
  QObject *in_ECX;
  code *pcVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [16];
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  *(undefined ***)in_ECX = CChatModelItem::vftable;
  *(undefined ***)(in_ECX + 8) = CChatModelItem::vftable;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_30 = *(undefined4 *)(in_ECX + 0x10);
    local_2c = *(undefined4 *)(in_ECX + 0x14);
    local_18 = &local_30;
    local_14 = 0;
    local_10 = 8;
    local_c = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d8f00,0,2,local_28);
  }
  LOCK();
  puVar2 = *(undefined4 **)(in_ECX + 0x20);
  *(int *)(in_ECX + 0x20) = 0;
  pcVar5 = GetLastError_exref;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar2 + 1;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      DVar4 = GetLastError();
      (**(code **)*puVar2)(1);
      SetLastError(DVar4);
      pcVar5 = GetLastError_exref;
    }
  }
  LOCK();
  puVar2 = *(undefined4 **)(in_ECX + 0x1c);
  *(int *)(in_ECX + 0x1c) = 0;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar2 + 1;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      DVar4 = (*pcVar5)();
      (**(code **)*puVar2)(1);
      SetLastError(DVar4);
    }
  }
  LOCK();
  puVar2 = *(undefined4 **)(in_ECX + 0x18);
  *(int *)(in_ECX + 0x18) = 0;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar2 + 1;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      DVar4 = GetLastError();
      (**(code **)*puVar2)(1);
      SetLastError(DVar4);
    }
  }
  QStandardItem::~QStandardItem((QStandardItem *)(in_ECX + 8));
  QObject::~QObject(in_ECX);
  return;
}

