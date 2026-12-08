// rea decompile_all
// name: FUN_00435040
// address: 0x435040
// body: available
// range: 0x435040-0x435171 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00435040(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_24;
  int local_20;
  int local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059778e;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  if (param_1 == 0) {
    return 0;
  }
  ExceptionList = &local_10;
  uVar2 = FUN_00435cb0(param_1,local_14);
  FUN_00435c20(local_18,uVar2);
  local_8 = 0;
  FUN_00436f90();
  iVar3 = FUN_00437440(local_18);
  if (iVar3 == 0) {
    local_24 = iVar3;
    FUN_00436f90();
    local_1c = CONCAT31(local_1c._1_3_,1);
    iVar5 = *(int *)(DAT_0112dc14 + 0xc);
    iVar4 = DAT_0112dc14 + 8;
    if (iVar5 != 0) {
      do {
        local_20 = iVar5;
        bVar1 = operator<((QString *)(iVar5 + 0xc),local_18);
        if (bVar1) {
          iVar4 = *(int *)(iVar5 + 8);
          local_1c = (uint)local_1c._1_3_ << 8;
        }
        else {
          local_1c = CONCAT31(local_1c._1_3_,1);
          iVar4 = *(int *)(iVar5 + 4);
          iVar3 = iVar5;
        }
        iVar5 = iVar4;
      } while (iVar4 != 0);
      if ((iVar3 != 0) && (bVar1 = operator<(local_18,(QString *)(iVar3 + 0xc)), !bVar1)) {
        *(undefined4 *)(iVar3 + 0x10) = 0;
        goto LAB_00435140;
      }
      iVar4 = local_20;
    }
    iVar3 = FUN_00436da0(local_18,&local_24,iVar4,local_1c);
  }
LAB_00435140:
  *(undefined4 *)(iVar3 + 0x10) = uVar2;
  QString::~QString(local_18);
  ExceptionList = local_10;
  return 1;
}

