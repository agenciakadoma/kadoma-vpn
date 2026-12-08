// rea decompile_all
// name: FUN_004f9630
// address: 0x4f9630
// body: available
// range: 0x4f9630-0x4f9761 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004f9630(QString *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  QString *this;
  QString *pQVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  int local_20;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b19ce;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar5 = &local_18;
  local_14 = uVar2;
  QString::trimmed(param_1);
  local_8 = 0;
  local_20 = 0;
  iVar1 = *(int *)(local_18 + 4);
  this = (QString *)FUN_004f9770(piVar5,uVar2);
  pQVar3 = (QString *)FUN_004f9940();
  iVar4 = 0;
  if (this != pQVar3) {
    do {
      if (*(int *)(this + 0xc) != 0) {
        if ((((iVar1 == 0) || (iVar4 = QString::indexOf(this,(QString *)&local_18,0,0), iVar4 != -1)
             ) || (iVar4 = QString::indexOf(this + 4,(QString *)&local_18,0,0), iVar4 != -1)) ||
           (iVar4 = QString::indexOf(this + 8,(QString *)&local_18,0,0), iVar4 != -1)) {
          (**(code **)(**(int **)(this + 0xc) + 0x2c))(1);
          local_20 = local_20 + 1;
        }
        else {
          (**(code **)(**(int **)(this + 0xc) + 0x2c))(0);
        }
      }
      this = this + 0x1c;
    } while (this != pQVar3);
    iVar4 = local_20;
  }
  if (*(int **)(in_ECX + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x2c) + 0x2c))(iVar4 == 0);
  }
  FUN_004fa140();
  if (param_2 != '\0') {
    FUN_004f99b0();
  }
  FUN_004fa3e0();
  QString::~QString((QString *)&local_18);
  ExceptionList = local_10;
  return;
}

