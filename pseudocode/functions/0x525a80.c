// rea decompile_all
// name: FUN_00525a80
// address: 0x525a80
// body: available
// range: 0x525a80-0x525c01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00525a80(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  uint *puVar8;
  uint *puVar7;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  
  iVar10 = param_1[0x14];
  uVar13 = *(uint *)(iVar10 + 4 + param_2 * 0x14);
  puVar1 = (undefined4 *)(iVar10 + param_2 * 0x14);
  iVar12 = 0;
  bVar6 = false;
  puVar2 = (uint *)(iVar10 + (param_2 + 1) * 0x14);
  bVar5 = false;
  if ((uint)param_1[1] <= uVar13) {
    return;
  }
  iVar10 = *param_1;
  do {
    bVar3 = *(byte *)(iVar10 + uVar13);
    if ((((bVar3 < 0x41) || (0x5a < bVar3)) && ((bVar3 < 0x61 || (0x7a < bVar3)))) &&
       (((bVar3 < 0x30 || (0x39 < bVar3)) && (bVar3 != 0x2d)))) {
      if (bVar3 == 0x2e) {
        iVar12 = iVar12 + 1;
        bVar5 = bVar6;
        bVar6 = false;
      }
      else {
        if (bVar3 != 0x5f) break;
        bVar6 = true;
      }
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 < (uint)param_1[1]);
  iVar11 = 0;
  if (uVar13 <= (uint)puVar1[1]) {
    return;
  }
  iVar14 = 0;
  if (*(char *)(iVar10 + -1 + uVar13) == '.') {
    uVar13 = uVar13 - 1;
    iVar12 = iVar12 + -1;
    if (uVar13 <= (uint)puVar1[1]) {
      return;
    }
  }
  if (iVar12 == 0) {
    return;
  }
  if (bVar5) {
    return;
  }
  if (bVar6) {
    return;
  }
  puVar7 = puVar2;
  do {
    do {
      puVar8 = puVar7;
      puVar7 = puVar8 + 5;
    } while ((char)puVar8[9] == 'D');
  } while ((*(byte *)((int)puVar8 + 0x25) & 0x10) == 0);
  for (; (((uVar13 < *puVar7 && (cVar4 = *(char *)(iVar10 + uVar13), cVar4 != '<')) &&
          (((cVar4 != ' ' && ((cVar4 != '\t' && (cVar4 != '\v')))) && (cVar4 != '\f')))) &&
         ((cVar4 != '\r' && (cVar4 != '\n')))); uVar13 = uVar13 + 1) {
    if (cVar4 == '(') {
      iVar11 = iVar11 + 1;
    }
    else if (cVar4 == ')') {
      if (iVar11 < 1) {
        iVar14 = iVar14 + 1;
      }
      else {
        iVar11 = iVar11 + -1;
      }
    }
  }
  do {
    while( true ) {
      iVar10 = *param_1;
      cVar4 = *(char *)(iVar10 + -1 + uVar13);
      if (cVar4 != '\0') break;
LAB_00525bc5:
      if ((*(char *)(iVar10 + -1 + uVar13) != ')') || (iVar14 < 1)) {
        puVar1[1] = *puVar1;
        *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(puVar1 + 4);
        *puVar2 = uVar13;
        puVar2[1] = uVar13;
        FUN_0052c2f0(param_1,0,param_2,param_2 + 1);
        return;
      }
      uVar13 = uVar13 - 1;
      iVar14 = iVar14 + -1;
    }
    pcVar9 = strchr("?!.,:*_~",(int)cVar4);
    if (pcVar9 == (char *)0x0) {
      iVar10 = *param_1;
      goto LAB_00525bc5;
    }
    uVar13 = uVar13 - 1;
  } while( true );
}

