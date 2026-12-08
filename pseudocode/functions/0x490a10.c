// rea decompile_all
// name: FUN_00490a10
// address: 0x490a10
// body: available
// range: 0x490a10-0x490aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00490a10(void)

{
  TimerType TVar1;
  QSlotObjectBase *pQVar2;
  QObject *in_ECX;
  uint extraout_EDX;
  uint uVar3;
  undefined4 uVar4;
  
  QWidget::hide(*(QWidget **)(in_ECX + 0xe0));
  if ((in_ECX[0x144] == (QObject)0x0) || (*(int *)(in_ECX + 0x14c) != 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = extraout_EDX & 0xffffff00;
  }
  (**(code **)(**(int **)(in_ECX + 0xdc) + 0x2c))(uVar3);
  (**(code **)(**(int **)(in_ECX + 0xec) + 0x2c))(in_ECX[0x144] == (QObject)0x0);
  if ((in_ECX[0x144] == (QObject)0x0) || (*(int *)(in_ECX + 0x14c) == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  (**(code **)(**(int **)(in_ECX + 0xe8) + 0x2c))(uVar4);
  if ((in_ECX[0x144] == (QObject)0x0) || (*(int *)(in_ECX + 0x14c) != 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  (**(code **)(**(int **)(in_ECX + 0xf0) + 0x2c))(uVar4);
  TVar1 = QTimer::defaultTypeFor(0);
  pQVar2 = (QSlotObjectBase *)FUN_0059547c(0xc);
  if (pQVar2 == (QSlotObjectBase *)0x0) {
    QTimer::singleShotImpl(0,TVar1,in_ECX,(QSlotObjectBase *)0x0);
    return;
  }
  *(undefined4 *)pQVar2 = 1;
  *(code **)(pQVar2 + 4) = FUN_00490c30;
  *(QObject **)(pQVar2 + 8) = in_ECX;
  QTimer::singleShotImpl(0,TVar1,in_ECX,pQVar2);
  return;
}

