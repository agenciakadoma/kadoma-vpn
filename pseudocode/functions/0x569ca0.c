// rea decompile_all
// name: FUN_00569ca0
// address: 0x569ca0
// body: available
// range: 0x569ca0-0x569e75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00569ca0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  
  if ((param_1 != 0) && (cVar1 = FUN_0056a2b0(), cVar1 != '\0')) {
    FUN_00533ff0(0x1352,0);
    uVar2 = FUN_00569f10(0);
    iVar3 = FUN_005336d0(&DAT_01000380,*in_ECX,uVar2);
    if (iVar3 != 0) {
      if ((in_ECX[1] != 0 || in_ECX[2] != 0) &&
         (iVar3 = FUN_00533740(0x20001e1,in_ECX[1],in_ECX[2],0), iVar3 == 0)) {
        return 0;
      }
      if ((in_ECX[3] != 0 || in_ECX[4] != 0) &&
         (((*in_ECX != 9 || (in_ECX[0x11] != 3)) &&
          (iVar3 = FUN_00533740(0x2000381,in_ECX[3],in_ECX[4],0), iVar3 == 0)))) {
        return 0;
      }
      piVar4 = in_ECX + 5;
      piVar5 = &DAT_010b9828;
      uVar6 = 0xc;
      do {
        if (*piVar4 != *piVar5) {
          iVar3 = FUN_00533280(0xd000309,in_ECX + 5,0);
          if (iVar3 == 0) {
            return 0;
          }
          break;
        }
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
        bVar7 = 3 < uVar6;
        uVar6 = uVar6 - 4;
      } while (bVar7);
      if ((in_ECX[9] != 0) && (iVar3 = FUN_005336d0(&DAT_01000384,in_ECX[9],0), iVar3 == 0)) {
        return 0;
      }
      piVar4 = (int *)in_ECX[0xb];
      if (piVar4 != (int *)0x0) {
        while ((piVar4 != in_ECX + 0xb && (piVar4 + 2 != (int *)0x0))) {
          iVar3 = FUN_00533740(0x2000383,piVar4[2],piVar4[3],0);
          if (iVar3 == 0) {
            return 0;
          }
          if ((piVar4 == (int *)0x0) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) break;
        }
      }
      cVar1 = FUN_0052dfb0();
      if ((cVar1 == '\0') && (iVar3 = FUN_00533830(0xe000386,in_ECX + 0xe), iVar3 == 0)) {
        return 0;
      }
      if ((in_ECX[0x10] != -1) && (iVar3 = FUN_005336d0(&DAT_01000385,in_ECX[0x10],0), iVar3 == 0))
      {
        return 0;
      }
      if ((in_ECX[0x11] != -1) && (iVar3 = FUN_005336d0(&DAT_01000397,in_ECX[0x11],0), iVar3 == 0))
      {
        return 0;
      }
      if (((char)in_ECX[0x12] != '\0') &&
         (iVar3 = FUN_00532fc0(0xb00039e,(char)in_ECX[0x12],0), iVar3 == 0)) {
        return 0;
      }
      if ((in_ECX[0x13] == -1) || (iVar3 = FUN_005336d0(&DAT_010003c2,in_ECX[0x13],0), iVar3 != 0))
      {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}

