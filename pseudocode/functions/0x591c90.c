// rea decompile_all
// name: FUN_00591c90
// address: 0x591c90
// body: available
// range: 0x591c90-0x591dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00591c90(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  int extraout_EDX;
  
  iVar3 = param_1;
  if (*(int *)(in_ECX + 8) == *(int *)(param_1 + 8)) {
    bVar4 = phmap::container_internal::operator!=
                      ((BitMask<unsigned___int64,8,3> *)(in_ECX + 0xc),
                       (BitMask<unsigned___int64,8,3> *)(param_1 + 0xc));
    if (!bVar4) {
      cVar5 = FUN_005659c0(param_1 + 0x30);
      if ((cVar5 == '\0') && (*(int *)(in_ECX + 0x14) == *(int *)(param_1 + 0x14))) {
        piVar1 = (int *)(param_1 + 0x18);
        piVar2 = (int *)(in_ECX + 0x18);
        LOCK();
        iVar8 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        LOCK();
        iVar7 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar8 == iVar7) {
          piVar1 = (int *)(in_ECX + 0x1c);
          LOCK();
          iVar8 = *piVar1;
          *piVar1 = *piVar1;
          UNLOCK();
          piVar1 = (int *)(param_1 + 0x1c);
          LOCK();
          iVar7 = *piVar1;
          *piVar1 = *piVar1;
          UNLOCK();
          if ((((iVar8 == iVar7) && (*(int *)(in_ECX + 0x20) == *(int *)(param_1 + 0x20))) &&
              (*(int *)(in_ECX + 0x24) == *(int *)(param_1 + 0x24))) &&
             (param_1._3_1_ = 0, *(int *)(in_ECX + 0x28) == *(int *)(iVar3 + 0x28)))
          goto LAB_00591d1c;
        }
      }
    }
  }
  param_1._3_1_ = 1;
LAB_00591d1c:
  FUN_00591fe0(*(undefined4 *)(iVar3 + 8));
  uVar6 = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(iVar3 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = uVar6;
  uVar6 = FUN_00565ed0(iVar3 + 0x30);
  if ((char)uVar6 == '\0') {
    return uVar6;
  }
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(iVar3 + 0x14);
  LOCK();
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(in_ECX + 0x18) = 0;
  UNLOCK();
  iVar7 = FUN_004e1660();
  FUN_004e1660();
  piVar1 = (int *)(in_ECX + 0x18);
  iVar8 = 0;
  LOCK();
  if (*piVar1 == 0) {
    *piVar1 = 999999;
  }
  else {
    iVar8 = *piVar1;
  }
  UNLOCK();
  if (iVar8 == 0) {
    LOCK();
    iVar8 = *(int *)(in_ECX + 0x1c);
    *(int *)(in_ECX + 0x1c) = iVar7;
    UNLOCK();
    LOCK();
    *piVar1 = extraout_EDX;
    UNLOCK();
  }
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar3 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar3 + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(iVar3 + 0x28);
  return CONCAT31((int3)((uint)iVar8 >> 8),param_1._3_1_);
}

